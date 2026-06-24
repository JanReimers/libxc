/*
  Generated from python/gga_exc/gga_c_lm.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_lm
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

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

static inline void hl_f(const xc_func_type *p, double rs, double zeta, double *out) {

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

static inline void lm_d(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (_t1 * POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = sqrt(_t6);
  const double _t8 = M_SQRT2;
  const double _t9 = (0.1e1 / 0.2e1)*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = my_piecewise3(_t2, 0, (0.5e1 / 0.3e1)*(POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t11 = my_piecewise3(_t5, 0, -0.5e1 / 0.3e1*(POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t12 = (0.1e1 / 0.2e1)*_t10 + (0.1e1 / 0.2e1)*_t11;
  const double _t13 = _t9/_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = my_piecewise3(_t2, 0, (0.10e2 / 0.9e1)/POW_1_3(_t1));
  const double _t15 = my_piecewise3(_t5, 0, (0.10e2 / 0.9e1)/POW_1_3(_t4));
  const double _t16 = (0.1e1 / 0.2e1)*_t14 + (0.1e1 / 0.2e1)*_t15;
  const double _t17 = pow(_t6, -0.3e1 / 0.2e1);
  const double _t18 = -_t12;
  const double _t19 = _t17*_t18;
  const double _t20 = _t12*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.10e2 / 0.27e2)/(_t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.10e2 / 0.27e2)/(_t4 * POW_1_3(_t4)));
  const double _t22 = _t19*_t8;
  const double _t23 = -_t16;
  const double _t24 = _t17*_t20;
  const double _t25 = pow(_t6, -0.5e1 / 0.2e1);
  const double _t26 = -0.3e1 / 0.2e1*_t10 - 0.3e1 / 0.2e1*_t11;
  const double _t27 = _t25*_t26;
  const double _t28 = _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t29 = _t23*_t8;
  const double _t30 = (0.3e1 / 0.2e1)*_t16;
#endif

  const double f = _t7*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t12*_t13;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t13*_t16 + _t19*_t20;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t13*_t21 + _t16*_t22 + _t23*_t24 + _t27*_t28;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t12*_t27*_t29 + _t13*((0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.40e2 / 0.81e2)/(_t4 * _t4 * POW_1_3(_t4)))) + _t17*_t29*_t30 + _t18*_t27*_t30*_t8 + (0.3e1 / 0.2e1)*_t21*_t22 - _t21*_t24 + _t25*_t28*(-0.3e1 / 0.2e1*_t14 - 0.3e1 / 0.2e1*_t15) + _t26*_t28*(-0.5e1 / 0.2e1*_t10 - 0.5e1 / 0.2e1*_t11)/pow(_t6, 0.7e1 / 0.2e1);
  out[4] = d4f_dz4;
#endif
}

static inline void lm_t1(const xc_func_type *p, double z, double xs0, double xs1, double *out) {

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

static inline void lm_t2(const xc_func_type *p, double rs, double z, double xt, double *out) {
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

static inline void lm_t1_z0(const xc_func_type *p, double xs0, double xs1, double *out) {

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

static inline void hl_f_zeta0(const xc_func_type *p, double rs, double *out) {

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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lm_params *params = (const gga_c_lm_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2*_t1/(na * POW_1_3(na));
  const double _t3 = POW_1_3(na);
  double _hc0[15];
  lm_t1_z0(p, _t2, _t2, _hc0);
  double _hc1[5];
  hl_f_zeta0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*_t3), _hc1);

  const double zk = _hc1[0] + (0.1e1 / 0.144e3)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t3*(_hc0[0] + 0.2e1*gaa*exp(-M_CBRT3*pow(M_PI, 0.1e1 / 0.6e1)*_t1*params->lm_f/pow(na, 0.7e1 / 0.6e1))/(na * na * POW_1_3(na) * POW_1_3(na)))/(M_PI * M_CBRTPI * M_CBRTPI);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lm_params *params = (const gga_c_lm_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (na * POW_1_3(na));
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = M_CBRT2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = POW_1_3(na);
  const double _t8 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t10 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t11 = M_CBRT3;
  const double _t12 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t13 = _t11*_t12*_t4*params->lm_f;
  const double _t14 = exp(-_t13/pow(na, 0.7e1 / 0.6e1));
  const double _t15 = 0.2e1*_t14/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t17 = (0.1e1 / 0.144e3)*_t7;
  const double _t19 = (0.4e1 / 0.3e1)*_t5/(na * na * POW_1_3(na));
  const double _t20 = _t10*_t9;
  const double _t21 = (0.1e1 / 0.2e1)*_t2*_t3/_t4;
  double _hc0[15];
  lm_t1_z0(p, _t6, _t6, _hc0);
  double _hc1[5];
  hl_f_zeta0(p, (0.1e1 / 0.2e1)*_t8/_t7, _hc1);
  double _hc2[15];
  lm_t1_z0(p, 0, _t6, _hc2);
  double _hc3[15];
  lm_t1_z0(p, _t6, 0, _hc3);
  const double _t16 = _t10*_t9*(_hc0[0] + _t15*gaa);
  const double _t18 = _hc1[0] + _t16*_t17;

  const double zk = _t18;
  const double dF_dna = _t18 + na*(-0.1e1 / 0.6e1*_hc1[1]*_t2*_t8 + (0.1e1 / 0.432e3)*_t16/(POW_1_3(na) * POW_1_3(na)) + _t17*_t20*(-_hc2[1]*_t19 - _hc3[5]*_t19 + (0.7e1 / 0.3e1)*_t11*_t12*_t14*pow(gaa, 0.3e1 / 0.2e1)*params->lm_f/pow(na, 0.29e2 / 0.6e1) - 0.16e2 / 0.3e1*_t14*gaa/(na * na * na * POW_1_3(na) * POW_1_3(na))));
  const double dF_dgaa = (0.1e1 / 0.144e3)*_t1*_t20*(_hc2[1]*_t21 + _hc3[5]*_t21 - _t13*_t14/pow(na, 0.23e2 / 0.6e1) + _t15);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lm_params *params = (const gga_c_lm_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (na * POW_1_3(na));
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = M_CBRT2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = POW_1_3(na);
  const double _t8 = M_CBRTPI;
  const double _t9 = POW_1_3(0.6e1)/_t8;
  const double _t10 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = M_CBRT3;
  const double _t12 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t13 = _t11*_t12*params->lm_f;
  const double _t14 = _t13*_t4;
  const double _t15 = exp(-_t14/pow(na, 0.7e1 / 0.6e1));
  const double _t16 = 0.2e1*_t10*_t15;
  const double _t17 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t18 = _t17/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t20 = (0.1e1 / 0.144e3)*_t7;
  const double _t24 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t28 = (0.4e1 / 0.3e1)*_t27;
  const double _t30 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = (0.16e2 / 0.3e1)*_t15*_t30;
  const double _t32 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t33 = pow(na, -0.29e2 / 0.6e1);
  const double _t35 = _t18*_t20;
  const double _t36 = (0.1e1 / (_t4));
  const double _t37 = _t3*_t36;
  const double _t39 = (0.1e1 / 0.2e1)*_t2;
  const double _t41 = pow(na, -0.23e2 / 0.6e1);
  const double _t44 = (0.1e1 / 0.144e3)*_t1;
  const double _t46 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t48 = gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t49 = (0.16e2 / 0.9e1)*_t48;
  const double _t51 = (0.28e2 / 0.9e1)/(na * na * na * POW_1_3(na));
  const double _t52 = _t13*_t15;
  const double _t53 = ((params->lm_f) * (params->lm_f));
  const double _t54 = _t15*_t17*_t53*_t8;
  const double _t55 = (0.2e1 / 0.3e1)*_t30;
  const double _t56 = (0.2e1 / 0.3e1)*_t27;
  const double _t57 = (0.1e1 / 0.4e1)*_t2*_t3/_t32;
  const double _t58 = (0.1e1 / (gaa));
  double _hc0[15];
  lm_t1_z0(p, _t6, _t6, _hc0);
  double _hc1[5];
  hl_f_zeta0(p, (0.1e1 / 0.2e1)*_t9/_t7, _hc1);
  double _hc2[15];
  lm_t1_z0(p, 0, _t6, _hc2);
  double _hc3[15];
  lm_t1_z0(p, _t6, 0, _hc3);
  double _hc4[15];
  lm_t1_z0(p, 0, 0, _hc4);
  const double _t19 = _t18*(_hc0[0] + _t16*gaa);
  const double _t21 = _hc1[0] + _t19*_t20;
  const double _t22 = _hc1[1]*_t9;
  const double _t23 = _t2*_t22;
  const double _t25 = _t19*_t24;
  const double _t26 = _hc2[1]*_t5;
  const double _t29 = _hc3[5]*_t5;
  const double _t34 = (0.7e1 / 0.3e1)*_t11*_t12*_t15*_t32*_t33*params->lm_f - _t26*_t28 - _t28*_t29 - _t31*gaa;
  const double _t38 = _hc2[1]*_t37;
  const double _t40 = _hc3[5]*_t37;
  const double _t42 = -_t14*_t15*_t41 + _t16 + _t38*_t39 + _t39*_t40;
  const double _t43 = _t18*_t42;
  const double _t45 = _t18*_t34;
  const double _t47 = _hc4[2]*_t46;
  const double _t50 = _hc4[9]*_t46;

  const double zk = _t21;
  const double dF_dna = _t21 + na*(-0.1e1 / 0.6e1*_t23 + (0.1e1 / 0.432e3)*_t25 + _t34*_t35);
  const double dF_dgaa = _t43*_t44;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t23 + (0.1e1 / 0.216e3)*_t25 + (0.1e1 / 0.72e2)*_t45*_t7 + na*((0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[2]*_t10/(M_CBRTPI * M_CBRTPI) - 0.1e1 / 0.648e3*_t19/(na * POW_1_3(na) * POW_1_3(na)) + (0.2e1 / 0.9e1)*_t22*_t27 + (0.1e1 / 0.216e3)*_t24*_t45 + _t35*((0.176e3 / 0.9e1)*_t15*_t48 + _t26*_t51 + _t29*_t51 - 0.35e2 / 0.2e1*_t32*_t52/pow(na, 0.35e2 / 0.6e1) + _t47*_t49 + _t49*_t50 + (0.49e2 / 0.18e2)*_t54*(gaa * gaa)/pow(na, 0.7e1)));
  const double d2F_dna_dgaa = _t35*_t42 + na*((0.1e1 / 0.432e3)*_t24*_t43 + _t35*((0.37e2 / 0.6e1)*_t11*_t12*_t15*_t33*_t4*params->lm_f - _t31 - _t38*_t56 - _t40*_t56 - _t47*_t55 - _t50*_t55 - 0.7e1 / 0.6e1*_t54*gaa/pow(na, 0.6e1)));
  const double d2F_dgaa2 = _t18*_t44*(-_hc2[1]*_t57 - _hc3[5]*_t57 + (0.1e1 / 0.4e1)*_hc4[2]*_t10*_t46*_t58 + (0.1e1 / 0.4e1)*_hc4[9]*_t10*_t46*_t58 + (0.1e1 / 0.2e1)*_t15*_t17*_t53*_t8/pow(na, 0.5e1) - 0.3e1 / 0.2e1*_t36*_t41*_t52);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lm_params *params = (const gga_c_lm_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (na * POW_1_3(na));
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = M_CBRT2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = POW_1_3(na);
  const double _t8 = M_CBRTPI;
  const double _t9 = POW_1_3(0.6e1)/_t8;
  const double _t10 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = M_CBRT3;
  const double _t12 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t13 = _t11*_t12*params->lm_f;
  const double _t14 = _t13*_t4;
  const double _t15 = exp(-_t14/pow(na, 0.7e1 / 0.6e1));
  const double _t16 = 0.2e1*_t10*_t15;
  const double _t18 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t19 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t20 = _t18*_t19;
  const double _t22 = (0.1e1 / 0.144e3)*_t7;
  const double _t26 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t29 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t30 = (0.4e1 / 0.3e1)*_t29;
  const double _t32 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t33 = (0.16e2 / 0.3e1)*_t15*_t32;
  const double _t34 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t35 = pow(na, -0.29e2 / 0.6e1);
  const double _t37 = _t20*_t22;
  const double _t38 = (0.1e1 / (_t4));
  const double _t39 = _t3*_t38;
  const double _t41 = (0.1e1 / 0.2e1)*_t2;
  const double _t43 = pow(na, -0.23e2 / 0.6e1);
  const double _t44 = _t14*_t15;
  const double _t47 = (0.1e1 / 0.144e3)*_t1;
  const double _t53 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t55 = (0.1e1 / 0.216e3)*_t26;
  const double _t56 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t58 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t59 = (0.16e2 / 0.9e1)*_t58*gaa;
  const double _t61 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t62 = (0.28e2 / 0.9e1)*_t61;
  const double _t63 = (0.176e3 / 0.9e1)*_t15*_t58;
  const double _t64 = pow(na, -0.35e2 / 0.6e1);
  const double _t65 = _t13*_t15;
  const double _t66 = pow(na, -0.7e1);
  const double _t67 = (gaa * gaa);
  const double _t68 = ((params->lm_f) * (params->lm_f));
  const double _t69 = _t15*_t18*_t68*_t8;
  const double _t70 = _t67*_t69;
  const double _t72 = (0.1e1 / 0.432e3)*_t26;
  const double _t73 = (0.2e1 / 0.3e1)*_t32;
  const double _t74 = (0.2e1 / 0.3e1)*_t29;
  const double _t75 = _t69/pow(na, 0.6e1);
  const double _t77 = (0.1e1 / (_t34));
  const double _t78 = _t3*_t77;
  const double _t80 = (0.1e1 / 0.4e1)*_t2;
  const double _t82 = (0.1e1 / (gaa));
  const double _t83 = pow(na, -0.5e1);
  const double _t84 = _t38*_t65;
  const double _t87 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t88 = (0.112e3 / 0.9e1)*_t87;
  const double _t89 = (0.280e3 / 0.27e2)/(na * na * na * na * POW_1_3(na));
  const double _t90 = sqrt(M_PI);
  const double _t91 = pow(gaa, 0.5e1 / 0.2e1);
  const double _t92 = ((params->lm_f) * (params->lm_f) * (params->lm_f));
  const double _t94 = (0.10e2 / 0.3e1)*_t58;
  const double _t95 = (0.14e2 / 0.9e1)*_t61;
  const double _t96 = _t15*_t90*_t92;
  const double _t97 = (0.1e1 / 0.3e1)*_t29;
  const double _t98 = (0.1e1 / 0.3e1)*_t32;
  const double _t99 = (0.3e1 / 0.8e1)*_t2*_t3/_t91;
  const double _t100 = (0.3e1 / 0.8e1)*_t10/_t67;
  double _hc0[15];
  lm_t1_z0(p, _t6, _t6, _hc0);
  double _hc1[5];
  hl_f_zeta0(p, (0.1e1 / 0.2e1)*_t9/_t7, _hc1);
  double _hc2[15];
  lm_t1_z0(p, 0, _t6, _hc2);
  double _hc3[15];
  lm_t1_z0(p, _t6, 0, _hc3);
  double _hc4[15];
  lm_t1_z0(p, 0, 0, _hc4);
  const double _t17 = _hc0[0] + _t16*gaa;
  const double _t21 = _t17*_t20;
  const double _t23 = _hc1[0] + _t21*_t22;
  const double _t24 = _hc1[1]*_t9;
  const double _t25 = _t2*_t24;
  const double _t27 = _t21*_t26;
  const double _t28 = _hc2[1]*_t5;
  const double _t31 = _hc3[5]*_t5;
  const double _t36 = (0.7e1 / 0.3e1)*_t11*_t12*_t15*_t34*_t35*params->lm_f - _t28*_t30 - _t30*_t31 - _t33*gaa;
  const double _t40 = _hc2[1]*_t39;
  const double _t42 = _hc3[5]*_t39;
  const double _t45 = _t16 + _t40*_t41 + _t41*_t42 - _t43*_t44;
  const double _t46 = _t20*_t45;
  const double _t48 = _t20*_t36;
  const double _t49 = (0.1e1 / 0.72e2)*_t48;
  const double _t50 = _t24*_t29;
  const double _t51 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[2]/(M_CBRTPI * M_CBRTPI);
  const double _t52 = _t10*_t51;
  const double _t54 = _t21*_t53;
  const double _t57 = _hc4[2]*_t56;
  const double _t60 = _hc4[9]*_t56;
  const double _t71 = _t28*_t62 + _t31*_t62 - 0.35e2 / 0.2e1*_t34*_t64*_t65 + _t57*_t59 + _t59*_t60 + _t63*gaa + (0.49e2 / 0.18e2)*_t66*_t70;
  const double _t76 = (0.37e2 / 0.6e1)*_t11*_t12*_t15*_t35*_t4*params->lm_f - _t33 - _t40*_t74 - _t42*_t74 - _t57*_t73 - _t60*_t73 - 0.7e1 / 0.6e1*_t75*gaa;
  const double _t79 = _hc2[1]*_t78;
  const double _t81 = _hc3[5]*_t78;
  const double _t85 = (0.1e1 / 0.4e1)*_hc4[2]*_t10*_t56*_t82 + (0.1e1 / 0.4e1)*_hc4[9]*_t10*_t56*_t82 + (0.1e1 / 0.2e1)*_t15*_t18*_t68*_t8*_t83 - 0.3e1 / 0.2e1*_t43*_t84 - _t79*_t80 - _t80*_t81;
  const double _t86 = _t20*_t85;
  const double _t93 = _t20*_t76;

  const double zk = _t23;
  const double dF_dna = _t23 + na*(-0.1e1 / 0.6e1*_t25 + (0.1e1 / 0.432e3)*_t27 + _t36*_t37);
  const double dF_dgaa = _t46*_t47;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t25 + (0.1e1 / 0.216e3)*_t27 + _t49*_t7 + na*(_t37*_t71 + _t48*_t55 + (0.2e1 / 0.9e1)*_t50 + (0.1e1 / 0.36e2)*_t52 - 0.1e1 / 0.648e3*_t54);
  const double d2F_dna_dgaa = _t37*_t45 + na*(_t37*_t76 + _t46*_t72);
  const double d2F_dgaa2 = _t47*_t86;
  const double d3F_dna3 = (0.1e1 / 0.48e2)*_t20*_t7*_t71 + _t26*_t49 + (0.2e1 / 0.3e1)*_t50 + (0.1e1 / 0.12e2)*_t52 - 0.1e1 / 0.216e3*_t54 + na*(-0.1e1 / 0.36e2*_hc1[3]/(M_PI*(na * na * na * na)) + (0.5e1 / 0.1944e4)*_t10*_t17*_t18*_t19 + (0.1e1 / 0.144e3)*_t18*_t19*_t26*_t71 + (0.1e1 / 0.144e3)*_t18*_t19*_t7*((0.13489e5 / 0.108e3)*_t11*_t12*_t15*_t34*params->lm_f/pow(na, 0.41e2 / 0.6e1) - 0.2464e4 / 0.27e2*_t15*_t87 + (0.343e3 / 0.36e2)*_t15*_t90*_t91*_t92/pow(na, 0.55e2 / 0.6e1) - _t28*_t89 - _t31*_t89 - _t57*_t88 - _t60*_t88 - 0.1421e4 / 0.36e2*_t70/pow(na, 0.8e1)) - 0.14e2 / 0.27e2*_t24*_t61 - 0.1e1 / 0.9e1*_t32*_t51 - 0.1e1 / 0.216e3*_t48*_t53);
  const double d3F_dna2_dgaa = _t46*_t55 + (0.1e1 / 0.72e2)*_t7*_t93 + na*(_t37*(-0.49e2 / 0.12e2*_t34*_t96/pow(na, 0.49e2 / 0.6e1) + _t40*_t95 + _t42*_t95 - 0.1297e4 / 0.36e2*_t44*_t64 + _t57*_t94 + _t60*_t94 + _t63 + (0.511e3 / 0.36e2)*_t66*_t69*gaa) - 0.1e1 / 0.648e3*_t46*_t53 + _t55*_t93);
  const double d3F_dna_dgaa2 = _t37*_t85 + na*(_t37*((0.23e2 / 0.4e1)*_t35*_t84 + (0.7e1 / 0.4e1)*_t4*_t96/pow(na, 0.43e2 / 0.6e1) - _t57*_t82*_t98 - _t60*_t82*_t98 - 0.17e2 / 0.4e1*_t75 + _t79*_t97 + _t81*_t97) + _t72*_t86);
  const double d3F_dgaa3 = _t20*_t47*(_hc2[1]*_t99 + _hc3[5]*_t99 - _t100*_t57 - _t100*_t60 - 0.3e1 / 0.4e1*_t38*_t96/pow(na, 0.37e2 / 0.6e1) + (0.3e1 / 0.4e1)*_t43*_t65*_t77 + (0.3e1 / 0.4e1)*_t69*_t82*_t83);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lm_params *params = (const gga_c_lm_params *)(p->params);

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
  const double _t12 = M_CBRT3;
  const double _t13 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t14 = _t12*_t13*params->lm_f;
  const double _t15 = _t14*_t4;
  const double _t16 = exp(-_t15/pow(na, 0.7e1 / 0.6e1));
  const double _t17 = 0.2e1*_t11*_t16;
  const double _t19 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t20 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t21 = _t19*_t20;
  const double _t23 = (0.1e1 / 0.144e3)*_t7;
  const double _t27 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t31 = (0.4e1 / 0.3e1)*_t30;
  const double _t33 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = (0.16e2 / 0.3e1)*_t16*_t33;
  const double _t35 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t36 = pow(na, -0.29e2 / 0.6e1);
  const double _t38 = _t21*_t23;
  const double _t39 = (0.1e1 / (_t4));
  const double _t40 = _t3*_t39;
  const double _t42 = (0.1e1 / 0.2e1)*_t2;
  const double _t44 = pow(na, -0.23e2 / 0.6e1);
  const double _t45 = _t15*_t16;
  const double _t48 = (0.1e1 / 0.144e3)*_t1;
  const double _t52 = (M_CBRTPI * M_CBRTPI);
  const double _t55 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t57 = (0.1e1 / 0.216e3)*_t27;
  const double _t58 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t61 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t62 = (0.16e2 / 0.9e1)*_t61;
  const double _t65 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t66 = (0.28e2 / 0.9e1)*_t65;
  const double _t67 = (0.176e3 / 0.9e1)*_t16*_t61;
  const double _t68 = pow(na, -0.35e2 / 0.6e1);
  const double _t69 = _t14*_t16;
  const double _t70 = _t35*_t69;
  const double _t71 = (gaa * gaa);
  const double _t72 = pow(na, -0.7e1);
  const double _t73 = ((params->lm_f) * (params->lm_f));
  const double _t74 = _t16*_t19*_t73*_t9;
  const double _t75 = _t72*_t74;
  const double _t77 = (0.1e1 / 0.432e3)*_t27;
  const double _t78 = (0.2e1 / 0.3e1)*_t33;
  const double _t79 = (0.2e1 / 0.3e1)*_t30;
  const double _t80 = _t74/pow(na, 0.6e1);
  const double _t82 = (0.1e1 / (_t35));
  const double _t83 = _t3*_t82;
  const double _t85 = (0.1e1 / 0.4e1)*_t2;
  const double _t87 = (0.1e1 / (gaa));
  const double _t88 = pow(na, -0.5e1);
  const double _t89 = _t39*_t69;
  const double _t93 = (0.1e1 / 0.48e2)*_t7;
  const double _t99 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t100 = (0.112e3 / 0.9e1)*_t99;
  const double _t101 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t102 = (0.280e3 / 0.27e2)*_t101;
  const double _t103 = (0.2464e4 / 0.27e2)*_t16*_t99;
  const double _t104 = sqrt(M_PI);
  const double _t105 = pow(gaa, 0.5e1 / 0.2e1);
  const double _t106 = pow(na, -0.55e2 / 0.6e1);
  const double _t107 = ((params->lm_f) * (params->lm_f) * (params->lm_f));
  const double _t108 = pow(na, -0.41e2 / 0.6e1);
  const double _t109 = pow(na, -0.8e1);
  const double _t110 = _t71*_t74;
  const double _t115 = (0.10e2 / 0.3e1)*_t61;
  const double _t116 = (0.14e2 / 0.9e1)*_t65;
  const double _t117 = pow(na, -0.49e2 / 0.6e1);
  const double _t118 = _t104*_t107*_t16;
  const double _t120 = (0.1e1 / 0.3e1)*_t30;
  const double _t121 = (0.1e1 / 0.3e1)*_t33;
  const double _t122 = pow(na, -0.43e2 / 0.6e1);
  const double _t123 = _t118*_t4;
  const double _t125 = (0.1e1 / (_t105));
  const double _t126 = _t125*_t3;
  const double _t128 = (0.3e1 / 0.8e1)*_t2;
  const double _t130 = (0.1e1 / (_t71));
  const double _t131 = (0.3e1 / 0.8e1)*_t11;
  const double _t132 = (0.3e1 / 0.4e1)/pow(na, 0.37e2 / 0.6e1);
  const double _t133 = _t69*_t82;
  const double _t134 = _t74*_t88;
  const double _t137 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t138 = gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t139 = (0.6832e4 / 0.81e2)*_t138;
  const double _t140 = (0.3640e4 / 0.81e2)*_t137;
  const double _t141 = (gaa * gaa * gaa);
  const double _t142 = ((params->lm_f) * (params->lm_f) * (params->lm_f) * (params->lm_f));
  const double _t143 = _t12*_t142*_t16*_t52;
  const double _t145 = (0.476e3 / 0.27e2)*_t99;
  const double _t146 = (0.140e3 / 0.27e2)*_t101;
  const double _t148 = (0.7e1 / 0.9e1)*_t65;
  const double _t149 = (0.1e1 / 0.2e1)*_t30;
  const double _t150 = (0.15e2 / 0.16e2)*_t2*_t3/pow(gaa, 0.7e1 / 0.2e1);
  const double _t151 = (0.1e1 / (_t141));
  double _hc0[15];
  lm_t1_z0(p, _t6, _t6, _hc0);
  double _hc1[5];
  hl_f_zeta0(p, (0.1e1 / 0.2e1)*_t10/_t7, _hc1);
  double _hc2[15];
  lm_t1_z0(p, 0, _t6, _hc2);
  double _hc3[15];
  lm_t1_z0(p, _t6, 0, _hc3);
  double _hc4[15];
  lm_t1_z0(p, 0, 0, _hc4);
  const double _t18 = _hc0[0] + _t17*gaa;
  const double _t22 = _t18*_t21;
  const double _t24 = _hc1[0] + _t22*_t23;
  const double _t25 = _hc1[1]*_t10;
  const double _t26 = _t2*_t25;
  const double _t28 = _t22*_t27;
  const double _t29 = _hc2[1]*_t5;
  const double _t32 = _hc3[5]*_t5;
  const double _t37 = (0.7e1 / 0.3e1)*_t12*_t13*_t16*_t35*_t36*params->lm_f - _t29*_t31 - _t31*_t32 - _t34*gaa;
  const double _t41 = _hc2[1]*_t40;
  const double _t43 = _hc3[5]*_t40;
  const double _t46 = _t17 + _t41*_t42 + _t42*_t43 - _t44*_t45;
  const double _t47 = _t21*_t46;
  const double _t49 = _t21*_t37;
  const double _t50 = (0.1e1 / 0.72e2)*_t49;
  const double _t51 = _t25*_t30;
  const double _t53 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[2]/_t52;
  const double _t54 = _t11*_t53;
  const double _t56 = _t22*_t55;
  const double _t59 = _hc4[2]*_t58;
  const double _t60 = _t59*gaa;
  const double _t63 = _hc4[9]*_t58;
  const double _t64 = _t63*gaa;
  const double _t76 = _t29*_t66 + _t32*_t66 + _t60*_t62 + _t62*_t64 + _t67*gaa - 0.35e2 / 0.2e1*_t68*_t70 + (0.49e2 / 0.18e2)*_t71*_t75;
  const double _t81 = (0.37e2 / 0.6e1)*_t12*_t13*_t16*_t36*_t4*params->lm_f - _t34 - _t41*_t79 - _t43*_t79 - _t59*_t78 - _t63*_t78 - 0.7e1 / 0.6e1*_t80*gaa;
  const double _t84 = _hc2[1]*_t83;
  const double _t86 = _hc3[5]*_t83;
  const double _t90 = (0.1e1 / 0.4e1)*_hc4[2]*_t11*_t58*_t87 + (0.1e1 / 0.4e1)*_hc4[9]*_t11*_t58*_t87 + (0.1e1 / 0.2e1)*_t16*_t19*_t73*_t88*_t9 - 0.3e1 / 0.2e1*_t44*_t89 - _t84*_t85 - _t85*_t86;
  const double _t91 = _t21*_t90;
  const double _t92 = _t21*_t76;
  const double _t94 = _hc1[3]/M_PI;
  const double _t95 = _t94/(na * na * na * na);
  const double _t96 = _t25*_t65;
  const double _t97 = _t33*_t53;
  const double _t98 = _t49*_t55;
  const double _t111 = -_t100*_t60 - _t100*_t64 - _t102*_t29 - _t102*_t32 - _t103*gaa + (0.343e3 / 0.36e2)*_t104*_t105*_t106*_t107*_t16 + (0.13489e5 / 0.108e3)*_t108*_t12*_t13*_t16*_t35*params->lm_f - 0.1421e4 / 0.36e2*_t109*_t110;
  const double _t112 = _t21*_t81;
  const double _t113 = (0.1e1 / 0.72e2)*_t112;
  const double _t114 = _t47*_t55;
  const double _t119 = _t115*_t59 + _t115*_t63 + _t116*_t41 + _t116*_t43 - 0.49e2 / 0.12e2*_t117*_t118*_t35 - 0.1297e4 / 0.36e2*_t45*_t68 + _t67 + (0.511e3 / 0.36e2)*_t75*gaa;
  const double _t124 = _t120*_t84 + _t120*_t86 - _t121*_t59*_t87 - _t121*_t63*_t87 + (0.7e1 / 0.4e1)*_t122*_t123 + (0.23e2 / 0.4e1)*_t36*_t89 - 0.17e2 / 0.4e1*_t80;
  const double _t127 = _hc2[1]*_t126;
  const double _t129 = _hc3[5]*_t126;
  const double _t135 = -_t118*_t132*_t39 + _t127*_t128 + _t128*_t129 - _t130*_t131*_t59 - _t130*_t131*_t63 + (0.3e1 / 0.4e1)*_t133*_t44 + (0.3e1 / 0.4e1)*_t134*_t87;
  const double _t136 = _t135*_t21;
  const double _t144 = _t119*_t21;
  const double _t147 = _t124*_t21;

  const double zk = _t24;
  const double dF_dna = _t24 + na*(-0.1e1 / 0.6e1*_t26 + (0.1e1 / 0.432e3)*_t28 + _t37*_t38);
  const double dF_dgaa = _t47*_t48;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t26 + (0.1e1 / 0.216e3)*_t28 + _t50*_t7 + na*(_t38*_t76 + _t49*_t57 + (0.2e1 / 0.9e1)*_t51 + (0.1e1 / 0.36e2)*_t54 - 0.1e1 / 0.648e3*_t56);
  const double d2F_dna_dgaa = _t38*_t46 + na*(_t38*_t81 + _t47*_t77);
  const double d2F_dgaa2 = _t48*_t91;
  const double d3F_dna3 = _t27*_t50 + (0.2e1 / 0.3e1)*_t51 + (0.1e1 / 0.12e2)*_t54 - 0.1e1 / 0.216e3*_t56 + _t92*_t93 + na*((0.5e1 / 0.1944e4)*_t11*_t18*_t19*_t20 + (0.1e1 / 0.144e3)*_t111*_t19*_t20*_t7 + (0.1e1 / 0.144e3)*_t19*_t20*_t27*_t76 - 0.1e1 / 0.36e2*_t95 - 0.14e2 / 0.27e2*_t96 - 0.1e1 / 0.9e1*_t97 - 0.1e1 / 0.216e3*_t98);
  const double d3F_dna2_dgaa = _t113*_t7 + _t47*_t57 + na*(_t112*_t57 - 0.1e1 / 0.648e3*_t114 + _t119*_t38);
  const double d3F_dna_dgaa2 = _t38*_t90 + na*(_t124*_t38 + _t77*_t91);
  const double d3F_dgaa3 = _t136*_t48;
  const double d4F_dna4 = (0.5e1 / 0.486e3)*_t11*_t18*_t19*_t20 + (0.1e1 / 0.36e2)*_t111*_t19*_t20*_t7 + (0.1e1 / 0.36e2)*_t19*_t20*_t27*_t76 - 0.1e1 / 0.9e1*_t95 - 0.56e2 / 0.27e2*_t96 - 0.4e1 / 0.9e1*_t97 - 0.1e1 / 0.54e2*_t98 + na*((0.1e1 / 0.216e3)*_hc1[4]*_t137*_t8/(M_PI * M_CBRTPI) + (0.140e3 / 0.81e2)*_t101*_t25 + (0.5e1 / 0.486e3)*_t11*_t49 + (0.1e1 / 0.108e3)*_t111*_t21*_t27 - 0.5e1 / 0.729e3*_t22*_t33 + _t38*(-0.24353e5 / 0.108e3*_t105*_t118/pow(na, 0.61e2 / 0.6e1) + (0.299047e6 / 0.648e3)*_t110/pow(na, 0.9e1) + (0.41888e5 / 0.81e2)*_t138*_t16 + _t139*_t59 + _t139*_t63 + _t140*_t29 + _t140*_t32 + (0.2401e4 / 0.216e3)*_t141*_t143/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)) - 0.207347e6 / 0.216e3*_t70/pow(na, 0.47e2 / 0.6e1)) + (0.40e2 / 0.81e2)*_t53*_t61 - 0.1e1 / 0.108e3*_t55*_t92 + (0.2e1 / 0.9e1)*_t88*_t94);
  const double d4F_dna3_dgaa = _t113*_t27 - 0.1e1 / 0.216e3*_t114 + _t144*_t93 + na*((0.5e1 / 0.1944e4)*_t11*_t47 - 0.1e1 / 0.216e3*_t112*_t55 + (0.1e1 / 0.144e3)*_t144*_t27 + _t38*(-_t103 + (0.2989e4 / 0.36e2)*_t104*_t106*_t107*_t16*_t35 + (0.50323e5 / 0.216e3)*_t108*_t12*_t13*_t16*_t4*params->lm_f - 0.30541e5 / 0.216e3*_t109*_t74*gaa - 0.343e3 / 0.72e2*_t143*_t71/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na)) - _t145*_t59 - _t145*_t63 - _t146*_t41 - _t146*_t43));
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.72e2)*_t147*_t7 + _t57*_t91 + na*(_t147*_t57 + _t38*((0.7e1 / 0.9e1)*_hc4[2]*_t58*_t61*_t87 + (0.7e1 / 0.9e1)*_hc4[9]*_t58*_t61*_t87 - 0.329e3 / 0.12e2*_t117*_t123 + (0.49e2 / 0.24e2)*_t12*_t142*_t16*_t52*gaa/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) - _t148*_t84 - _t148*_t86 + (0.773e3 / 0.24e2)*_t16*_t19*_t72*_t73*_t9 - 0.667e3 / 0.24e2*_t68*_t89) - 0.1e1 / 0.648e3*_t55*_t91);
  const double d4F_dna_dgaa3 = _t135*_t38 + na*(_t136*_t77 + _t38*((0.1e1 / 0.2e1)*_hc4[2]*_t130*_t33*_t58 + (0.1e1 / 0.2e1)*_hc4[9]*_t130*_t33*_t58 + (0.29e2 / 0.4e1)*_t104*_t107*_t122*_t16*_t39 - _t127*_t149 - _t129*_t149 - 0.23e2 / 0.8e1*_t133*_t36 - 0.7e1 / 0.8e1*_t143/(na * na * na * na * na * na * na * na * POW_1_3(na)) - 0.23e2 / 0.8e1*_t80*_t87));
  const double d4F_dgaa4 = _t21*_t48*(-_hc2[1]*_t150 - _hc3[5]*_t150 + (0.15e2 / 0.16e2)*_hc4[2]*_t11*_t151*_t58 + (0.15e2 / 0.16e2)*_hc4[9]*_t11*_t151*_t58 - _t118*_t132*_t82 + (0.3e1 / 0.8e1)*_t12*_t142*_t16*_t52*_t87/(na * na * na * na * na * na * na * POW_1_3(na)) - 0.9e1 / 0.8e1*_t125*_t44*_t69 - 0.9e1 / 0.8e1*_t130*_t134);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lm_params *params = (const gga_c_lm_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t4 = POW_1_3(_t1);
  const double _t5 = gaa + 0.2e1*gab + gbb;
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = 0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[35];
  lm_t1(p, _t3, sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), _hc0);
  double _hc1[15];
  hl_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*_t4), _t3, _hc1);

  const double zk = _hc1[0] + (0.1e1 / 0.144e3)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t4*(_hc0[0] + 0.2e1*M_SQRT2*_t5*exp(-M_CBRT3*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(_t5)*params->lm_f/pow(_t1, 0.7e1 / 0.6e1))/((_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))*sqrt(my_piecewise3(_t2*(-_t6 + 0.2e1*na) <= 0, _t7, _t8*(na * POW_1_3(na) * POW_1_3(na))) + my_piecewise3(_t2*(-_t6 + 0.2e1*nb) <= 0, _t7, _t8*(nb * POW_1_3(nb) * POW_1_3(nb))))))/(M_PI * M_CBRTPI * M_CBRTPI);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lm_params *params = (const gga_c_lm_params *)(p->params);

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
  const double _t12 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t13 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t14 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t15 = gaa + 0.2e1*gab + gbb;
  const double _t16 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t17 = M_SQRT2;
  const double _t18 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t19 = _t3*(-_t18 + 0.2e1*na) <= 0;
  const double _t20 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t21 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t22 = _t21*(na * POW_1_3(na) * POW_1_3(na));
  const double _t23 = (0.1e1 / (_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t24 = 0.2e1*_t23;
  const double _t25 = _t3*(-_t18 + 0.2e1*nb) <= 0;
  const double _t26 = _t21*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t27 = my_piecewise3(_t19, _t20, _t22*_t24) + my_piecewise3(_t25, _t20, _t24*_t26);
  const double _t28 = pow(_t27, -0.1e1 / 0.2e1);
  const double _t29 = M_CBRT3*pow(M_PI, 0.1e1 / 0.6e1)*params->lm_f;
  const double _t30 = sqrt(_t15)*_t29;
  const double _t31 = exp(-_t30/pow(_t2, 0.7e1 / 0.6e1));
  const double _t32 = _t17*_t28*_t31;
  const double _t33 = 0.2e1*_t16*_t32;
  const double _t35 = (0.1e1 / 0.144e3)*_t11;
  const double _t37 = _t1/(_t2 * _t2);
  const double _t38 = _t3 - _t37;
  const double _t39 = (0.10e2 / 0.3e1)*_t16;
  const double _t40 = _t26*_t39;
  const double _t41 = _t22*_t39;
  const double _t42 = 0.2e1*_t15*_t16*_t17*_t31/pow(_t27, 0.3e1 / 0.2e1);
  const double _t43 = (0.7e1 / 0.3e1)*pow(_t15, 0.3e1 / 0.2e1)*_t29*_t32/pow(_t2, 0.29e2 / 0.6e1) - 0.16e2 / 0.3e1*_t15*_t32/(_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t44 = _t13*_t14;
  const double _t45 = _t35*_t44;
  const double _t46 = (_t2 * POW_1_3(_t2));
  const double _t48 = -_t3 - _t37;
  const double _t49 = _t30*_t32/pow(_t2, 0.23e2 / 0.6e1);
  const double _t50 = _t33 - _t49;
  const double _t51 = (0.1e1 / 0.144e3)*_t44*_t46;
  double _hc0[35];
  lm_t1(p, _t4, _t7, _t10, _hc0);
  double _hc1[15];
  hl_f(p, (0.1e1 / 0.2e1)*_t12/_t11, _t4, _hc1);
  double _hc2[35];
  lm_t1(p, _t4, _t7, 0, _hc2);
  double _hc3[35];
  lm_t1(p, _t4, 0, _t10, _hc3);
  const double _t34 = _t13*_t14*(_hc0[0] + _t15*_t33);
  const double _t36 = _hc1[0] + _t34*_t35;
  const double _t47 = -0.1e1 / 0.6e1*_hc1[5]*_t12/_t46 + (0.1e1 / 0.432e3)*_t34/(POW_1_3(_t2) * POW_1_3(_t2));

  const double zk = _t36;
  const double dF_dna = _t2*(_hc1[1]*_t38 + _t45*(_hc0[15]*_t38 - 0.4e1 / 0.3e1*_hc2[5]*_t5/(na * na * POW_1_3(na)) + _t42*(-0.1e1 / 0.2e1*my_piecewise3(_t19, 0, (0.10e2 / 0.3e1)*_t21*_t23*(POW_1_3(na) * POW_1_3(na)) - _t41) - 0.1e1 / 0.2e1*my_piecewise3(_t25, 0, -_t40)) + _t43) + _t47) + _t36;
  const double dF_dnb = _t2*(_hc1[1]*_t48 + _t45*(_hc0[15]*_t48 - 0.4e1 / 0.3e1*_hc3[1]*_t8/(nb * nb * POW_1_3(nb)) + _t42*(-0.1e1 / 0.2e1*my_piecewise3(_t19, 0, -_t41) - 0.1e1 / 0.2e1*my_piecewise3(_t25, 0, (0.10e2 / 0.3e1)*_t21*_t23*(POW_1_3(nb) * POW_1_3(nb)) - _t40)) + _t43) + _t47) + _t36;
  const double dF_dgaa = _t51*((0.1e1 / 0.2e1)*_hc2[5]*_t6/_t5 + _t50);
  const double dF_dgab = _t51*(0.4e1*_t16*_t17*_t28*_t31 - 0.2e1*_t49);
  const double dF_dgbb = _t51*((0.1e1 / 0.2e1)*_hc3[1]*_t9/_t8 + _t50);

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lm_params *params = (const gga_c_lm_params *)(p->params);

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
  const double _t12 = M_CBRTPI;
  const double _t13 = POW_1_3(0.6e1)/_t12;
  const double _t14 = gaa + 0.2e1*gab + gbb;
  const double _t15 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t16 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t17 = _t3*(-_t16 + 0.2e1*na) <= 0;
  const double _t18 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = _t19*(na * POW_1_3(na) * POW_1_3(na));
  const double _t21 = (0.1e1 / (_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t22 = 0.2e1*_t21;
  const double _t23 = _t3*(-_t16 + 0.2e1*nb) <= 0;
  const double _t24 = _t19*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t25 = my_piecewise3(_t17, _t18, _t20*_t22) + my_piecewise3(_t23, _t18, _t22*_t24);
  const double _t26 = pow(_t25, -0.1e1 / 0.2e1);
  const double _t27 = M_SQRT2;
  const double _t28 = sqrt(_t14);
  const double _t29 = M_CBRT3;
  const double _t30 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t31 = _t29*_t30*params->lm_f;
  const double _t32 = _t28*_t31;
  const double _t33 = exp(-_t32/pow(_t2, 0.7e1 / 0.6e1));
  const double _t34 = _t27*_t33;
  const double _t35 = _t26*_t34;
  const double _t36 = 0.2e1*_t15*_t35;
  const double _t37 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t38 = _t37/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t40 = (0.1e1 / 0.144e3)*_t11;
  const double _t43 = (_t2 * POW_1_3(_t2));
  const double _t44 = (0.1e1 / (_t43));
  const double _t45 = (0.1e1 / 0.6e1)*_t44;
  const double _t46 = (0.1e1 / (POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t49 = (0.1e1 / (_t2 * _t2));
  const double _t50 = _t1*_t49;
  const double _t51 = _t3 - _t50;
  const double _t54 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t55 = (0.4e1 / 0.3e1)*_t54;
  const double _t56 = (0.10e2 / 0.3e1)*_t15;
  const double _t57 = _t24*_t56;
  const double _t58 = my_piecewise3(_t23, 0, -_t57);
  const double _t59 = (POW_1_3(na) * POW_1_3(na));
  const double _t60 = _t20*_t56;
  const double _t61 = my_piecewise3(_t17, 0, (0.10e2 / 0.3e1)*_t19*_t21*_t59 - _t60);
  const double _t62 = -0.1e1 / 0.2e1*_t58 - 0.1e1 / 0.2e1*_t61;
  const double _t63 = pow(_t25, -0.3e1 / 0.2e1);
  const double _t64 = _t34*_t63;
  const double _t65 = _t15*_t64;
  const double _t66 = 0.2e1*_t62*_t65;
  const double _t67 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t68 = _t35*_t67;
  const double _t69 = (0.16e2 / 0.3e1)*_t68;
  const double _t70 = pow(_t14, 0.3e1 / 0.2e1);
  const double _t71 = _t31*_t35;
  const double _t72 = _t70*_t71;
  const double _t73 = pow(_t2, -0.29e2 / 0.6e1);
  const double _t74 = (0.7e1 / 0.3e1)*_t73;
  const double _t75 = -_t14*_t69 + _t72*_t74;
  const double _t77 = _t38*_t40;
  const double _t79 = -_t3 - _t50;
  const double _t82 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t83 = (0.4e1 / 0.3e1)*_t82;
  const double _t84 = my_piecewise3(_t17, 0, -_t60);
  const double _t85 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t86 = my_piecewise3(_t23, 0, (0.10e2 / 0.3e1)*_t19*_t21*_t85 - _t57);
  const double _t87 = -0.1e1 / 0.2e1*_t84 - 0.1e1 / 0.2e1*_t86;
  const double _t88 = 0.2e1*_t65*_t87;
  const double _t91 = (0.1e1 / (_t5));
  const double _t93 = (0.1e1 / 0.2e1)*_t6;
  const double _t94 = pow(_t2, -0.23e2 / 0.6e1);
  const double _t95 = _t32*_t35;
  const double _t96 = _t94*_t95;
  const double _t97 = _t36 - _t96;
  const double _t100 = (0.1e1 / 0.144e3)*_t43;
  const double _t101 = 0.4e1*_t15*_t26*_t27*_t33 - 0.2e1*_t96;
  const double _t102 = _t100*_t38;
  const double _t103 = (0.1e1 / (_t8));
  const double _t105 = (0.1e1 / 0.2e1)*_t9;
  const double _t107 = 0.2e1*_t49;
  const double _t108 = 0.2e1*_t1/(_t2 * _t2 * _t2);
  const double _t109 = -_t107 + _t108;
  const double _t110 = _t13*_t45;
  const double _t113 = _t5*_t55;
  const double _t115 = (0.80e2 / 0.9e1)*_t67;
  const double _t116 = _t115*_t24;
  const double _t117 = (0.20e2 / 0.9e1)*_t19*_t21;
  const double _t118 = _t15*_t19*_t59;
  const double _t119 = _t115*_t20;
  const double _t120 = 0.2e1*_t14;
  const double _t121 = _t120*_t65;
  const double _t122 = _t62*_t64;
  const double _t123 = _t14*_t67;
  const double _t124 = _t122*_t123;
  const double _t125 = _t120*_t15*_t34/pow(_t25, 0.5e1 / 0.2e1);
  const double _t126 = _t125*_t62;
  const double _t127 = _t31*_t70;
  const double _t128 = _t122*_t127;
  const double _t129 = (0.14e2 / 0.3e1)*_t73;
  const double _t130 = _t14*_t35;
  const double _t131 = ((params->lm_f) * (params->lm_f));
  const double _t132 = _t12*_t131*_t37;
  const double _t133 = _t132*_t35;
  const double _t134 = (0.176e3 / 0.9e1)*_t130/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) + (0.49e2 / 0.18e2)*_t133*(_t14 * _t14)/pow(_t2, 0.7e1) - 0.35e2 / 0.2e1*_t72/pow(_t2, 0.35e2 / 0.6e1);
  const double _t138 = (0.1e1 / 0.72e2)*_t11;
  const double _t141 = _t8*_t83;
  const double _t143 = _t15*_t19*_t85;
  const double _t144 = _t64*_t87;
  const double _t145 = _t123*_t144;
  const double _t146 = -0.3e1 / 0.2e1*_t84 - 0.3e1 / 0.2e1*_t86;
  const double _t147 = _t127*_t144;
  const double _t149 = (0.1e1 / 0.432e3)*_t46;
  const double _t151 = _t107 + _t108;
  const double _t154 = _t32*_t94;
  const double _t155 = _t122*_t154;
  const double _t156 = _t130*_t132/pow(_t2, 0.6e1);
  const double _t157 = (0.7e1 / 0.6e1)*_t156;
  const double _t158 = _t157 - 0.37e2 / 0.6e1*_t26*_t27*_t28*_t29*_t30*_t33*_t73*params->lm_f + _t69;
  const double _t159 = _t101*_t77;
  const double _t160 = _t149*_t38;
  const double _t161 = _t101*_t160;
  const double _t162 = (0.7e1 / 0.3e1)*_t156 - 0.37e2 / 0.3e1*_t26*_t27*_t28*_t29*_t30*_t33*_t73*params->lm_f + (0.32e2 / 0.3e1)*_t68;
  const double _t165 = -_t157 - _t69 + (0.37e2 / 0.6e1)*_t73*_t95;
  const double _t166 = _t144*_t154;
  const double _t167 = pow(_t2, -0.5e1);
  const double _t168 = _t71*_t94/_t28;
  const double _t169 = (0.3e1 / 0.2e1)*_t168;
  const double _t170 = -0.1e1 / 0.2e1*_t12*_t131*_t167*_t26*_t27*_t33*_t37 + _t169;
  const double _t171 = _t133*_t167;
  const double _t172 = _t102*(-0.3e1*_t168 + _t171);
  double _hc0[35];
  lm_t1(p, _t4, _t7, _t10, _hc0);
  double _hc1[15];
  hl_f(p, (0.1e1 / 0.2e1)*_t13/_t11, _t4, _hc1);
  double _hc2[35];
  lm_t1(p, _t4, _t7, 0, _hc2);
  double _hc3[35];
  lm_t1(p, _t4, 0, _t10, _hc3);
  double _hc4[35];
  lm_t1(p, _t4, 0, 0, _hc4);
  const double _t39 = _t38*(_hc0[0] + _t14*_t36);
  const double _t41 = _hc1[0] + _t39*_t40;
  const double _t42 = _hc1[5]*_t13;
  const double _t47 = _t39*_t46;
  const double _t48 = -_t42*_t45 + (0.1e1 / 0.432e3)*_t47;
  const double _t52 = _hc1[1]*_t51;
  const double _t53 = _hc2[5]*_t5;
  const double _t76 = _hc0[15]*_t51 + _t14*_t66 - _t53*_t55 + _t75;
  const double _t78 = _t52 + _t76*_t77;
  const double _t80 = _hc1[1]*_t79;
  const double _t81 = _hc3[1]*_t8;
  const double _t89 = _hc0[15]*_t79 + _t14*_t88 + _t75 - _t81*_t83;
  const double _t90 = _t77*_t89 + _t80;
  const double _t92 = _hc2[5]*_t91;
  const double _t98 = _t92*_t93 + _t97;
  const double _t99 = _t38*_t98;
  const double _t104 = _hc3[1]*_t103;
  const double _t106 = _t104*_t105 + _t97;
  const double _t111 = -_hc1[6]*_t110;
  const double _t112 = -_hc1[9]*_t110;
  const double _t114 = _hc2[19]*_t113;
  const double _t135 = _t38*_t76;
  const double _t136 = _t135*_t46;
  const double _t137 = -0.1e1 / 0.648e3*_t21*_t39 + (0.2e1 / 0.9e1)*_t42/(_t2 * _t2 * POW_1_3(_t2));
  const double _t139 = -0.1e1 / 0.3e1*_t42*_t44 + (0.1e1 / 0.216e3)*_t47;
  const double _t140 = _hc1[2]*_t79 + _t111;
  const double _t142 = _hc0[25]*_t79 - _hc3[16]*_t141;
  const double _t148 = _t38*_t89;
  const double _t150 = -_t110*(_hc1[6]*_t79 + _t112) + _t137;
  const double _t152 = _t77*_t98;
  const double _t153 = _t149*_t99;
  const double _t163 = _t106*_t77;
  const double _t164 = _t106*_t160;

  const double zk = _t41;
  const double dF_dna = _t2*(_t48 + _t78) + _t41;
  const double dF_dnb = _t2*(_t48 + _t90) + _t41;
  const double dF_dgaa = _t100*_t99;
  const double dF_dgab = _t101*_t102;
  const double dF_dgbb = _t102*_t106;
  const double d2F_dna2 = _t135*_t138 + _t139 + _t2*(_hc1[1]*_t109 - _t110*(_hc1[6]*_t51 + _t112) + (0.1e1 / 0.216e3)*_t136 + _t137 + _t51*(_hc1[2]*_t51 + _t111) + _t77*(_hc0[15]*_t109 - _t113*(_hc2[19]*_t51 - _hc4[9]*_t113) + _t121*(-0.1e1 / 0.2e1*my_piecewise3(_t17, 0, _t117/POW_1_3(na) - 0.100e3 / 0.9e1*_t118 + _t119) - 0.1e1 / 0.2e1*my_piecewise3(_t23, 0, _t116)) - 0.32e2 / 0.3e1*_t124 + _t126*(-0.3e1 / 0.2e1*_t58 - 0.3e1 / 0.2e1*_t61) + _t128*_t129 + _t134 + _t51*(_hc0[25]*_t51 - _t114) + (0.28e2 / 0.9e1)*_t53/(na * na * na * POW_1_3(na)))) + 0.2e1*_t52;
  const double d2F_dna_dnb = _t139 + _t2*(_hc1[1]*_t108 + (0.1e1 / 0.432e3)*_t136 + _t140*_t51 + _t148*_t149 + _t150 + _t77*(_hc0[15]*_t108 - _t114*_t79 + _t121*(-0.1e1 / 0.2e1*my_piecewise3(_t17, 0, -0.50e2 / 0.9e1*_t118 + _t119) - 0.1e1 / 0.2e1*my_piecewise3(_t23, 0, _t116 - 0.50e2 / 0.9e1*_t143)) - 0.16e2 / 0.3e1*_t124 + _t126*_t146 + _t128*_t74 + _t134 + _t142*_t51 - 0.16e2 / 0.3e1*_t145 + _t147*_t74)) + _t78 + _t90;
  const double d2F_dnb2 = _t138*_t148 + _t139 + _t2*(_hc1[1]*_t151 + _t140*_t79 + (0.1e1 / 0.216e3)*_t148*_t46 + _t150 + _t77*(_hc0[15]*_t151 + _t121*(-0.1e1 / 0.2e1*my_piecewise3(_t17, 0, _t119) - 0.1e1 / 0.2e1*my_piecewise3(_t23, 0, _t116 + _t117/POW_1_3(nb) - 0.100e3 / 0.9e1*_t143)) + _t125*_t146*_t87 + _t129*_t147 + _t134 - _t141*(_hc3[16]*_t79 - _hc4[2]*_t141) + _t142*_t79 - 0.32e2 / 0.3e1*_t145 + (0.28e2 / 0.9e1)*_t81/(nb * nb * nb * POW_1_3(nb)))) + 0.2e1*_t80;
  const double d2F_dna_dgaa = _t152 + _t2*(_t153 + _t77*((0.1e1 / 0.2e1)*_hc2[19]*_t51*_t6*_t91 - 0.2e1 / 0.3e1*_hc4[9]/(na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.2e1*_t15*_t27*_t33*_t62*_t63 - _t155 - _t158 - 0.2e1 / 0.3e1*_t54*_t92));
  const double d2F_dna_dgab = _t159 + _t2*(_t161 + _t77*(0.4e1*_t15*_t27*_t33*_t62*_t63 - 0.2e1*_t155 - _t162));
  const double d2F_dna_dgbb = _t163 + _t2*(_t164 + _t77*(_hc3[16]*_t103*_t105*_t51 - _t155 + _t165 + _t66));
  const double d2F_dnb_dgaa = _t152 + _t2*(_t153 + _t77*(_hc2[19]*_t79*_t91*_t93 + _t165 - _t166 + _t88));
  const double d2F_dnb_dgab = _t159 + _t2*(_t161 + _t77*(0.4e1*_t15*_t27*_t33*_t63*_t87 - _t162 - 0.2e1*_t166));
  const double d2F_dnb_dgbb = _t163 + _t2*(_t164 + _t77*((0.1e1 / 0.2e1)*_hc3[16]*_t103*_t79*_t9 - 0.2e1 / 0.3e1*_hc4[2]/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.2e1 / 0.3e1*_t104*_t82 + 0.2e1*_t15*_t27*_t33*_t63*_t87 - _t158 - _t166));
  const double d2F_dgaa2 = _t102*(-0.1e1 / 0.4e1*_hc2[5]*_t6/pow(gaa, 0.3e1 / 0.2e1) + (0.1e1 / 0.4e1)*_hc4[9]/(gaa*(na * na * POW_1_3(na) * POW_1_3(na))) - _t170);
  const double d2F_dgaa_dgab = _t172;
  const double d2F_dgaa_dgbb = _t102*(-_t169 + (0.1e1 / 0.2e1)*_t171);
  const double d2F_dgab2 = _t102*(-0.6e1*_t168 + 0.2e1*_t171);
  const double d2F_dgab_dgbb = _t172;
  const double d2F_dgbb2 = _t102*(-0.1e1 / 0.4e1*_hc3[1]*_t9/pow(gbb, 0.3e1 / 0.2e1) + (0.1e1 / 0.4e1)*_hc4[2]/(gbb*(nb * nb * POW_1_3(nb) * POW_1_3(nb))) - _t170);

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lm_params *params = (const gga_c_lm_params *)(p->params);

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
  const double _t12 = M_CBRTPI;
  const double _t13 = POW_1_3(0.6e1)/_t12;
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = gaa + 0.2e1*gab + gbb;
  const double _t16 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t17 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t18 = _t3*(-_t17 + 0.2e1*na) <= 0;
  const double _t19 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t20 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t21 = _t20*(na * POW_1_3(na) * POW_1_3(na));
  const double _t22 = (0.1e1 / (_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t23 = 0.2e1*_t22;
  const double _t24 = _t3*(-_t17 + 0.2e1*nb) <= 0;
  const double _t25 = _t20*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t26 = my_piecewise3(_t18, _t19, _t21*_t23) + my_piecewise3(_t24, _t19, _t23*_t25);
  const double _t27 = pow(_t26, -0.1e1 / 0.2e1);
  const double _t28 = M_SQRT2;
  const double _t29 = sqrt(_t15);
  const double _t30 = M_CBRT3;
  const double _t31 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t32 = _t30*_t31*params->lm_f;
  const double _t33 = _t29*_t32;
  const double _t34 = exp(-_t33/pow(_t2, 0.7e1 / 0.6e1));
  const double _t35 = _t28*_t34;
  const double _t36 = _t27*_t35;
  const double _t37 = 0.2e1*_t16*_t36;
  const double _t38 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t39 = _t38/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t41 = (0.1e1 / 0.144e3)*_t11;
  const double _t44 = (_t2 * POW_1_3(_t2));
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = (0.1e1 / 0.6e1)*_t45;
  const double _t47 = (0.1e1 / (POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t50 = (0.1e1 / (_t2 * _t2));
  const double _t51 = _t1*_t50;
  const double _t52 = _t3 - _t51;
  const double _t55 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t56 = (0.4e1 / 0.3e1)*_t55;
  const double _t57 = pow(_t26, -0.3e1 / 0.2e1);
  const double _t58 = _t35*_t57;
  const double _t59 = _t16*_t58;
  const double _t60 = (0.10e2 / 0.3e1)*_t16;
  const double _t61 = _t25*_t60;
  const double _t62 = my_piecewise3(_t24, 0, -_t61);
  const double _t63 = (POW_1_3(na) * POW_1_3(na));
  const double _t64 = _t21*_t60;
  const double _t65 = my_piecewise3(_t18, 0, (0.10e2 / 0.3e1)*_t20*_t22*_t63 - _t64);
  const double _t66 = -0.1e1 / 0.2e1*_t62 - 0.1e1 / 0.2e1*_t65;
  const double _t67 = 0.2e1*_t66;
  const double _t68 = _t59*_t67;
  const double _t69 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t70 = _t36*_t69;
  const double _t71 = (0.16e2 / 0.3e1)*_t70;
  const double _t72 = pow(_t15, 0.3e1 / 0.2e1);
  const double _t73 = _t32*_t36;
  const double _t74 = _t72*_t73;
  const double _t75 = pow(_t2, -0.29e2 / 0.6e1);
  const double _t76 = (0.7e1 / 0.3e1)*_t75;
  const double _t77 = -_t15*_t71 + _t74*_t76;
  const double _t79 = _t39*_t41;
  const double _t81 = -_t3 - _t51;
  const double _t84 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t85 = (0.4e1 / 0.3e1)*_t84;
  const double _t86 = my_piecewise3(_t18, 0, -_t64);
  const double _t87 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t88 = my_piecewise3(_t24, 0, (0.10e2 / 0.3e1)*_t20*_t22*_t87 - _t61);
  const double _t89 = -0.1e1 / 0.2e1*_t86 - 0.1e1 / 0.2e1*_t88;
  const double _t90 = 0.2e1*_t59;
  const double _t91 = _t89*_t90;
  const double _t94 = (0.1e1 / (_t5));
  const double _t96 = (0.1e1 / 0.2e1)*_t6;
  const double _t97 = pow(_t2, -0.23e2 / 0.6e1);
  const double _t98 = _t33*_t36;
  const double _t99 = _t97*_t98;
  const double _t100 = _t37 - _t99;
  const double _t103 = (0.1e1 / 0.144e3)*_t44;
  const double _t104 = 0.4e1*_t16*_t27*_t28*_t34 - 0.2e1*_t99;
  const double _t105 = _t103*_t39;
  const double _t106 = (0.1e1 / (_t8));
  const double _t108 = (0.1e1 / 0.2e1)*_t9;
  const double _t111 = (0.1e1 / 0.216e3)*_t47;
  const double _t114 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t115 = (0.2e1 / 0.9e1)*_t114;
  const double _t117 = 0.2e1*_t50;
  const double _t118 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t119 = 0.2e1*_t118;
  const double _t120 = _t1*_t119;
  const double _t121 = -_t117 + _t120;
  const double _t123 = _t13*_t46;
  const double _t129 = _t5*_t56;
  const double _t134 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t135 = (0.28e2 / 0.9e1)*_t134;
  const double _t136 = (0.80e2 / 0.9e1)*_t69;
  const double _t137 = _t136*_t25;
  const double _t138 = my_piecewise3(_t24, 0, _t137);
  const double _t139 = _t20/POW_1_3(na);
  const double _t140 = (0.20e2 / 0.9e1)*_t22;
  const double _t141 = _t16*_t20*_t63;
  const double _t142 = _t136*_t21;
  const double _t143 = my_piecewise3(_t18, 0, _t139*_t140 - 0.100e3 / 0.9e1*_t141 + _t142);
  const double _t144 = -0.1e1 / 0.2e1*_t138 - 0.1e1 / 0.2e1*_t143;
  const double _t145 = _t144*_t90;
  const double _t146 = _t58*_t69;
  const double _t147 = _t146*_t66;
  const double _t148 = (0.32e2 / 0.3e1)*_t147;
  const double _t149 = -0.3e1 / 0.2e1*_t62 - 0.3e1 / 0.2e1*_t65;
  const double _t150 = pow(_t26, -0.5e1 / 0.2e1);
  const double _t151 = _t150*_t35;
  const double _t152 = _t151*_t16;
  const double _t153 = _t149*_t152;
  const double _t154 = _t153*_t67;
  const double _t155 = _t58*_t66;
  const double _t156 = _t155*_t75;
  const double _t157 = _t32*_t72;
  const double _t158 = (0.14e2 / 0.3e1)*_t157;
  const double _t159 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t160 = (0.176e3 / 0.9e1)*_t159*_t36;
  const double _t161 = pow(_t2, -0.35e2 / 0.6e1);
  const double _t162 = (0.35e2 / 0.2e1)*_t161;
  const double _t163 = (_t15 * _t15);
  const double _t164 = ((params->lm_f) * (params->lm_f));
  const double _t165 = _t12*_t164*_t38;
  const double _t166 = _t165*_t36;
  const double _t167 = _t163*_t166;
  const double _t168 = pow(_t2, -0.7e1);
  const double _t169 = (0.49e2 / 0.18e2)*_t168;
  const double _t170 = _t15*_t160 - _t162*_t74 + _t167*_t169;
  const double _t173 = (0.1e1 / 0.72e2)*_t11;
  const double _t174 = (0.1e1 / 0.3e1)*_t45;
  const double _t178 = _t8*_t85;
  const double _t180 = my_piecewise3(_t18, 0, -0.50e2 / 0.9e1*_t141 + _t142);
  const double _t181 = _t16*_t20*_t87;
  const double _t182 = my_piecewise3(_t24, 0, _t137 - 0.50e2 / 0.9e1*_t181);
  const double _t183 = -0.1e1 / 0.2e1*_t180 - 0.1e1 / 0.2e1*_t182;
  const double _t184 = _t183*_t90;
  const double _t185 = _t146*_t89;
  const double _t186 = (0.16e2 / 0.3e1)*_t185;
  const double _t187 = (0.16e2 / 0.3e1)*_t147;
  const double _t188 = -0.3e1 / 0.2e1*_t86 - 0.3e1 / 0.2e1*_t88;
  const double _t189 = _t152*_t188;
  const double _t190 = _t189*_t67;
  const double _t191 = _t58*_t89;
  const double _t192 = _t157*_t76;
  const double _t194 = (0.1e1 / 0.432e3)*_t47;
  const double _t199 = _t117 + _t120;
  const double _t204 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t205 = (0.28e2 / 0.9e1)*_t204;
  const double _t206 = my_piecewise3(_t18, 0, _t142);
  const double _t207 = _t20/POW_1_3(nb);
  const double _t208 = my_piecewise3(_t24, 0, _t137 + _t140*_t207 - 0.100e3 / 0.9e1*_t181);
  const double _t209 = -0.1e1 / 0.2e1*_t206 - 0.1e1 / 0.2e1*_t208;
  const double _t210 = _t209*_t90;
  const double _t211 = (0.32e2 / 0.3e1)*_t185;
  const double _t212 = _t15*_t89;
  const double _t213 = 0.2e1*_t189;
  const double _t214 = _t158*_t75;
  const double _t219 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t220 = (0.2e1 / 0.3e1)*_t219;
  const double _t221 = (0.2e1 / 0.3e1)*_t55;
  const double _t222 = _t33*_t97;
  const double _t223 = _t155*_t222;
  const double _t224 = pow(_t2, -0.6e1);
  const double _t225 = _t15*_t36;
  const double _t226 = _t165*_t225;
  const double _t227 = _t224*_t226;
  const double _t228 = (0.7e1 / 0.6e1)*_t227;
  const double _t229 = _t228 - 0.37e2 / 0.6e1*_t27*_t28*_t29*_t30*_t31*_t34*_t75*params->lm_f + _t71;
  const double _t232 = _t104*_t79;
  const double _t233 = _t194*_t39;
  const double _t234 = _t104*_t233;
  const double _t235 = _t222*_t58;
  const double _t236 = (0.7e1 / 0.3e1)*_t227 - 0.37e2 / 0.3e1*_t27*_t28*_t29*_t30*_t31*_t34*_t75*params->lm_f + (0.32e2 / 0.3e1)*_t70;
  const double _t237 = 0.4e1*_t16*_t28*_t34*_t57*_t66 - _t235*_t67 - _t236;
  const double _t238 = _t237*_t79;
  const double _t241 = _t106*_t108;
  const double _t243 = -_t228 - _t71 + (0.37e2 / 0.6e1)*_t75*_t98;
  const double _t246 = _t94*_t96;
  const double _t248 = _t191*_t222;
  const double _t251 = 0.4e1*_t16*_t28*_t34*_t57*_t89 - _t236 - 0.2e1*_t248;
  const double _t252 = _t251*_t79;
  const double _t253 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t254 = (0.2e1 / 0.3e1)*_t253;
  const double _t255 = (0.2e1 / 0.3e1)*_t84;
  const double _t258 = (0.1e1 / (gaa));
  const double _t259 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t260 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t262 = (0.1e1 / 0.4e1)*_t6;
  const double _t263 = pow(_t2, -0.5e1);
  const double _t264 = (0.1e1 / (_t29));
  const double _t265 = _t264*_t73;
  const double _t266 = _t265*_t97;
  const double _t267 = (0.3e1 / 0.2e1)*_t266;
  const double _t268 = -0.1e1 / 0.2e1*_t12*_t164*_t263*_t27*_t28*_t34*_t38 + _t267;
  const double _t270 = _t166*_t263;
  const double _t271 = -0.3e1*_t266 + _t270;
  const double _t272 = _t105*_t271;
  const double _t273 = -_t267 + (0.1e1 / 0.2e1)*_t270;
  const double _t274 = -0.6e1*_t266 + 0.2e1*_t270;
  const double _t275 = (0.1e1 / (gbb));
  const double _t276 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t277 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t279 = (0.1e1 / 0.4e1)*_t9;
  const double _t281 = 0.6e1*_t118;
  const double _t282 = 0.6e1*_t1/(_t2 * _t2 * _t2 * _t2);
  const double _t283 = _t281 - _t282;
  const double _t284 = _t115*_t13;
  const double _t289 = 0.2e1*_t121;
  const double _t294 = (0.1e1 / 0.144e3)*_t47;
  const double _t295 = _t135*_t5;
  const double _t302 = _t146*_t15;
  const double _t303 = _t144*_t302;
  const double _t304 = (0.880e3 / 0.27e2)*_t159;
  const double _t305 = _t25*_t304;
  const double _t306 = (0.20e2 / 0.27e2)*_t20*_t22;
  const double _t307 = _t139*_t16;
  const double _t308 = _t21*_t304;
  const double _t309 = _t15*_t90;
  const double _t310 = _t15*_t66;
  const double _t311 = _t159*_t58;
  const double _t312 = _t310*_t311;
  const double _t313 = _t151*_t69;
  const double _t314 = _t310*_t313;
  const double _t315 = _t149*_t314;
  const double _t316 = _t15*_t67;
  const double _t317 = _t152*_t316;
  const double _t318 = _t144*_t15;
  const double _t319 = _t16*_t35/pow(_t26, 0.7e1 / 0.2e1);
  const double _t320 = _t316*_t319;
  const double _t321 = _t149*_t320;
  const double _t322 = _t144*_t58;
  const double _t323 = 0.7e1*_t157*_t75;
  const double _t324 = _t157*_t161;
  const double _t325 = _t155*_t324;
  const double _t326 = _t163*_t165;
  const double _t327 = _t168*_t326;
  const double _t328 = _t155*_t327;
  const double _t329 = _t151*_t66;
  const double _t330 = _t149*_t329;
  const double _t331 = sqrt(M_PI)*_t36*((params->lm_f) * (params->lm_f) * (params->lm_f));
  const double _t332 = (0.343e3 / 0.36e2)*pow(_t15, 0.5e1 / 0.2e1)*_t331/pow(_t2, 0.55e2 / 0.6e1) - 0.1421e4 / 0.36e2*_t167/pow(_t2, 0.8e1) - 0.2464e4 / 0.27e2*_t225/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) + (0.13489e5 / 0.108e3)*_t74/pow(_t2, 0.41e2 / 0.6e1);
  const double _t333 = (0.4e1 / 0.9e1)*_t114*_t13;
  const double _t335 = _t14*_t45;
  const double _t336 = (0.1e1 / 0.48e2)*_t11;
  const double _t341 = 0.2e1*_t118 - _t282;
  const double _t348 = _t212*_t311;
  const double _t349 = _t15*_t183;
  const double _t350 = -0.5e1 / 0.2e1*_t86 - 0.5e1 / 0.2e1*_t88;
  const double _t351 = _t157*_t162;
  const double _t352 = _t169*_t326;
  const double _t353 = _t183*_t214*_t58 - 0.32e2 / 0.3e1*_t183*_t302 + _t188*_t214*_t329 - 0.32e2 / 0.3e1*_t188*_t314 + _t332;
  const double _t354 = _t1*_t118;
  const double _t355 = 0.4e1*_t354;
  const double _t358 = _t205*_t8;
  const double _t364 = _t16*_t207;
  const double _t365 = _t209*_t302;
  const double _t366 = -0.3e1 / 0.2e1*_t206 - 0.3e1 / 0.2e1*_t208;
  const double _t367 = 0.4e1*_t189;
  const double _t368 = _t188*_t212;
  const double _t369 = _t313*_t368;
  const double _t370 = _t191*_t324;
  const double _t371 = _t209*_t58;
  const double _t372 = _t191*_t327;
  const double _t373 = _t188*_t89;
  const double _t374 = _t151*_t373;
  const double _t378 = -_t281 - _t282;
  const double _t379 = 0.2e1*_t199;
  const double _t384 = (0.1e1 / 0.648e3)*_t22;
  const double _t387 = _t221*_t94;
  const double _t390 = _t144*_t235;
  const double _t391 = _t165*_t224*_t58;
  const double _t392 = _t310*_t391;
  const double _t393 = (0.7e1 / 0.3e1)*_t392;
  const double _t394 = _t156*_t33;
  const double _t395 = _t151*_t222;
  const double _t396 = _t395*_t66;
  const double _t397 = _t331*_t72/pow(_t2, 0.49e2 / 0.6e1);
  const double _t398 = (0.49e2 / 0.12e2)*_t397;
  const double _t399 = _t161*_t98;
  const double _t400 = (0.1297e4 / 0.36e2)*_t399;
  const double _t401 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t402 = _t160 + _t166*_t169*_t401 + (0.35e2 / 0.4e1)*_t168*_t226 - _t398 - _t400;
  const double _t403 = _t145 - _t148 - _t149*_t396 + _t154 - _t390 - _t393 + (0.37e2 / 0.3e1)*_t394 + _t402;
  const double _t404 = _t104*_t39;
  const double _t405 = _t111*_t404;
  const double _t406 = _t237*_t39;
  const double _t407 = -_t384*_t404;
  const double _t408 = _t395*_t67;
  const double _t409 = -0.35e2 / 0.2e1*_t12*_t15*_t164*_t168*_t27*_t28*_t34*_t38 - 0.49e2 / 0.18e2*_t12*_t164*_t168*_t27*_t28*_t34*_t38*(0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb) - 0.352e3 / 0.9e1*_t159*_t27*_t28*_t34 + (0.49e2 / 0.6e1)*_t397 + (0.1297e4 / 0.18e2)*_t399;
  const double _t414 = _t212*_t391;
  const double _t415 = (0.7e1 / 0.6e1)*_t414;
  const double _t416 = (0.7e1 / 0.6e1)*_t392;
  const double _t417 = _t183*_t235;
  const double _t418 = _t188*_t396;
  const double _t419 = (0.7e1 / 0.3e1)*_t414;
  const double _t420 = _t106*_t255;
  const double _t422 = _t191*_t33*_t75;
  const double _t424 = _t209*_t235;
  const double _t425 = _t373*_t395;
  const double _t426 = 0.2e1*_t189*_t89 + _t210 - _t211 + _t402 - _t419 + (0.37e2 / 0.3e1)*_t422 - _t424 - _t425;
  const double _t427 = _t251*_t39;
  const double _t432 = _t260*_t262;
  const double _t433 = (0.1e1 / 0.4e1)*_t258*_t259;
  const double _t434 = _t165*_t263;
  const double _t435 = _t155*_t434;
  const double _t436 = _t264*_t32*_t97;
  const double _t437 = _t155*_t436;
  const double _t438 = _t166*_t224;
  const double _t439 = _t29*_t331/pow(_t2, 0.43e2 / 0.6e1);
  const double _t440 = _t265*_t75;
  const double _t441 = -0.17e2 / 0.4e1*_t438 + (0.7e1 / 0.4e1)*_t439 + (0.23e2 / 0.4e1)*_t440;
  const double _t442 = (0.1e1 / 0.2e1)*_t435 - 0.3e1 / 0.2e1*_t437 + _t441;
  const double _t443 = _t271*_t79;
  const double _t444 = _t233*_t271;
  const double _t445 = -0.17e2 / 0.2e1*_t438 + (0.7e1 / 0.2e1)*_t439 + (0.23e2 / 0.2e1)*_t440;
  const double _t446 = _t2*(_t444 + _t79*(_t435 - 0.3e1*_t437 + _t445)) + _t443;
  const double _t447 = _t273*_t79;
  const double _t448 = _t233*_t273;
  const double _t449 = _t274*_t79;
  const double _t450 = _t233*_t274;
  const double _t451 = -0.17e2*_t438 + 0.7e1*_t439 + 0.23e2*_t440;
  const double _t454 = _t277*_t279;
  const double _t455 = (0.1e1 / 0.4e1)*_t275*_t276;
  const double _t456 = _t191*_t434;
  const double _t457 = _t191*_t436;
  const double _t458 = _t441 + (0.1e1 / 0.2e1)*_t456 - 0.3e1 / 0.2e1*_t457;
  const double _t459 = _t2*(_t444 + _t79*(_t445 + _t456 - 0.3e1*_t457)) + _t443;
  const double _t460 = _t264*_t331/pow(_t2, 0.37e2 / 0.6e1);
  const double _t461 = _t73*_t97/_t72;
  const double _t462 = _t270/_t15;
  const double _t463 = -0.3e1 / 0.4e1*_t460 + (0.3e1 / 0.4e1)*_t461 + (0.3e1 / 0.4e1)*_t462;
  const double _t464 = _t105*(-0.3e1 / 0.2e1*_t460 + (0.3e1 / 0.2e1)*_t461 + (0.3e1 / 0.2e1)*_t462);
  const double _t465 = _t105*_t463;
  const double _t466 = _t105*(-0.3e1*_t460 + 0.3e1*_t461 + 0.3e1*_t462);
  double _hc0[35];
  lm_t1(p, _t4, _t7, _t10, _hc0);
  double _hc1[15];
  hl_f(p, _t14/_t11, _t4, _hc1);
  double _hc2[35];
  lm_t1(p, _t4, _t7, 0, _hc2);
  double _hc3[35];
  lm_t1(p, _t4, 0, _t10, _hc3);
  double _hc4[35];
  lm_t1(p, _t4, 0, 0, _hc4);
  const double _t40 = _t39*(_hc0[0] + _t15*_t37);
  const double _t42 = _hc1[0] + _t40*_t41;
  const double _t43 = _hc1[5]*_t13;
  const double _t48 = _t40*_t47;
  const double _t49 = -_t43*_t46 + (0.1e1 / 0.432e3)*_t48;
  const double _t53 = _hc1[1]*_t52;
  const double _t54 = _hc2[5]*_t5;
  const double _t78 = _hc0[15]*_t52 + _t15*_t68 - _t54*_t56 + _t77;
  const double _t80 = _t53 + _t78*_t79;
  const double _t82 = _hc1[1]*_t81;
  const double _t83 = _hc3[1]*_t8;
  const double _t92 = _hc0[15]*_t81 + _t15*_t91 + _t77 - _t83*_t85;
  const double _t93 = _t79*_t92 + _t82;
  const double _t95 = _hc2[5]*_t94;
  const double _t101 = _t100 + _t95*_t96;
  const double _t102 = _t101*_t39;
  const double _t107 = _hc3[1]*_t106;
  const double _t109 = _t100 + _t107*_t108;
  const double _t110 = _t39*_t78;
  const double _t112 = _t110*_t111;
  const double _t113 = _t22*_t40;
  const double _t116 = -0.1e1 / 0.648e3*_t113 + _t115*_t43;
  const double _t122 = _hc1[1]*_t121;
  const double _t124 = -_hc1[6]*_t123;
  const double _t125 = _hc1[2]*_t52 + _t124;
  const double _t126 = _t125*_t52;
  const double _t127 = -_hc1[9]*_t123;
  const double _t128 = _hc1[6]*_t52 + _t127;
  const double _t130 = _hc2[19]*_t129;
  const double _t131 = _hc0[25]*_t52 - _t130;
  const double _t132 = _hc2[19]*_t52;
  const double _t133 = -_hc4[9]*_t129 + _t132;
  const double _t171 = _hc0[15]*_t121 - _t129*_t133 + _t131*_t52 + _t135*_t54 + _t145*_t15 - _t148*_t15 + _t15*_t154 + _t156*_t158 + _t170;
  const double _t172 = _t122 - _t123*_t128 + _t126 + _t171*_t79;
  const double _t175 = -_t174*_t43 + (0.1e1 / 0.216e3)*_t48;
  const double _t176 = _hc1[2]*_t81 + _t124;
  const double _t177 = _t176*_t52;
  const double _t179 = _hc0[25]*_t81 - _hc3[16]*_t178;
  const double _t193 = _hc0[15]*_t120 - _t130*_t81 + _t15*_t184 - _t15*_t186 - _t15*_t187 + _t15*_t190 + _t155*_t192 + _t170 + _t179*_t52 + _t191*_t192;
  const double _t195 = _t39*_t92;
  const double _t196 = _hc1[6]*_t81 + _t127;
  const double _t197 = _t116 - _t123*_t196;
  const double _t198 = _t111*_t195;
  const double _t200 = _hc1[1]*_t199;
  const double _t201 = _t176*_t81;
  const double _t202 = _hc3[16]*_t81;
  const double _t203 = -_hc4[2]*_t178 + _t202;
  const double _t215 = _hc0[15]*_t199 + _t15*_t210 - _t15*_t211 + _t170 - _t178*_t203 + _t179*_t81 + _t191*_t214 + _t205*_t83 + _t212*_t213;
  const double _t216 = _t200 + _t201 + _t215*_t79;
  const double _t217 = _t101*_t79;
  const double _t218 = _t102*_t194;
  const double _t230 = (0.1e1 / 0.2e1)*_hc2[19]*_t52*_t6*_t94 - _hc4[9]*_t220 + 0.2e1*_t16*_t28*_t34*_t57*_t66 - _t221*_t95 - _t223 - _t229;
  const double _t231 = _t230*_t79;
  const double _t239 = _t109*_t79;
  const double _t240 = _t109*_t233;
  const double _t242 = _hc3[16]*_t52;
  const double _t244 = -_t223 + _t241*_t242 + _t243 + _t68;
  const double _t245 = _t244*_t79;
  const double _t247 = _hc2[19]*_t81;
  const double _t249 = _t243 + _t246*_t247 - _t248 + _t91;
  const double _t250 = _t249*_t79;
  const double _t256 = (0.1e1 / 0.2e1)*_hc3[16]*_t106*_t81*_t9 - _hc4[2]*_t254 - _t107*_t255 + 0.2e1*_t16*_t28*_t34*_t57*_t89 - _t229 - _t248;
  const double _t257 = _t256*_t79;
  const double _t261 = _hc2[5]*_t260;
  const double _t269 = (0.1e1 / 0.4e1)*_hc4[9]*_t258*_t259 - _t261*_t262 - _t268;
  const double _t278 = _hc3[1]*_t277;
  const double _t280 = (0.1e1 / 0.4e1)*_hc4[2]*_t275*_t276 - _t268 - _t278*_t279;
  const double _t285 = _hc1[6]*_t284;
  const double _t286 = _hc1[10]*_t123;
  const double _t287 = _hc1[7]*_t52 - _t286;
  const double _t288 = -_hc1[7]*_t123;
  const double _t290 = _hc1[9]*_t284;
  const double _t291 = -_hc1[12]*_t123;
  const double _t292 = _t110*_t22;
  const double _t293 = _t171*_t39;
  const double _t296 = _hc2[19]*_t295;
  const double _t297 = _hc4[22]*_t129;
  const double _t298 = _hc2[28]*_t52;
  const double _t299 = -_t297 + _t298;
  const double _t300 = _hc2[28]*_t129;
  const double _t301 = _hc2[19]*_t121;
  const double _t334 = (0.5e1 / 0.1944e4)*_t16*_t40 - 0.14e2 / 0.27e2*_t43/(_t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t337 = _t110*_t47;
  const double _t338 = -0.1e1 / 0.216e3*_t113 + (0.2e1 / 0.3e1)*_t114*_t43;
  const double _t339 = _t193*_t39;
  const double _t340 = _t111*_t339;
  const double _t342 = _hc1[3]*_t81 + _t288;
  const double _t343 = _hc1[7]*_t81 - _t286;
  const double _t344 = -_t123*_t343 + _t285;
  const double _t345 = -_t123*(_hc1[10]*_t81 + _t291) + _t290;
  const double _t346 = _t195*_t22;
  const double _t347 = _hc0[31]*_t81 - _hc3[26]*_t178;
  const double _t356 = _hc1[1]*_t355 + _t173*_t339 + 0.2e1*_t177;
  const double _t357 = _hc1[2]*_t199 + _t342*_t81 + _t344;
  const double _t359 = _hc4[17]*_t178;
  const double _t360 = _hc3[26]*_t81 - _t359;
  const double _t361 = _hc0[25]*_t199 + _hc3[16]*_t358 - _t178*_t360 + _t347*_t81;
  const double _t362 = _hc2[19]*_t199;
  const double _t363 = _hc2[28]*(_t81 * _t81);
  const double _t375 = -_t123*(_hc1[6]*_t199 + _t343*_t81 + _t345) + _t196*_t333 + _t334;
  const double _t376 = _t195*_t47;
  const double _t377 = -_t196*_t335 + _t338;
  const double _t380 = _t215*_t39;
  const double _t381 = _hc3[16]*_t199;
  const double _t382 = _t102*_t111;
  const double _t383 = _t230*_t39;
  const double _t385 = -_t102*_t384;
  const double _t386 = _hc4[22]*_t220;
  const double _t388 = _hc2[19]*_t387;
  const double _t389 = _hc4[22]*_t52;
  const double _t410 = _t109*_t39;
  const double _t411 = _t111*_t410;
  const double _t412 = _t244*_t39;
  const double _t413 = -_t384*_t410;
  const double _t421 = -_hc3[16]*_t420 + (0.1e1 / 0.2e1)*_hc3[26]*_t106*_t81*_t9 - _hc4[17]*_t254;
  const double _t423 = _t249*_t39;
  const double _t428 = _t256*_t39;
  const double _t429 = _hc4[17]*_t81;
  const double _t430 = _t269*_t79;
  const double _t431 = _t233*_t269;
  const double _t452 = _t280*_t79;
  const double _t453 = _t233*_t280;

  const double zk = _t42;
  const double dF_dna = _t2*(_t49 + _t80) + _t42;
  const double dF_dnb = _t2*(_t49 + _t93) + _t42;
  const double dF_dgaa = _t102*_t103;
  const double dF_dgab = _t104*_t105;
  const double dF_dgbb = _t105*_t109;
  const double d2F_dna2 = _t110*_t173 + _t175 + _t2*(_t112 + _t116 + _t172) + 0.2e1*_t53;
  const double d2F_dna_dnb = _t175 + _t2*(_hc1[1]*_t120 + _t110*_t194 + _t177 + _t193*_t79 + _t194*_t195 + _t197) + _t80 + _t93;
  const double d2F_dnb2 = _t173*_t195 + _t175 + _t2*(_t197 + _t198 + _t216) + 0.2e1*_t82;
  const double d2F_dna_dgaa = _t2*(_t218 + _t231) + _t217;
  const double d2F_dna_dgab = _t2*(_t234 + _t238) + _t232;
  const double d2F_dna_dgbb = _t2*(_t240 + _t245) + _t239;
  const double d2F_dnb_dgaa = _t2*(_t218 + _t250) + _t217;
  const double d2F_dnb_dgab = _t2*(_t234 + _t252) + _t232;
  const double d2F_dnb_dgbb = _t2*(_t240 + _t257) + _t239;
  const double d2F_dgaa2 = _t105*_t269;
  const double d2F_dgaa_dgab = _t272;
  const double d2F_dgaa_dgbb = _t105*_t273;
  const double d2F_dgab2 = _t105*_t274;
  const double d2F_dgab_dgbb = _t272;
  const double d2F_dgbb2 = _t105*_t280;
  const double d3F_dna3 = 0.3e1*_t122 + 0.3e1*_t126 - _t128*_t335 + _t2*(_hc1[1]*_t283 - _t123*(_hc1[6]*_t121 - _t123*(_hc1[10]*_t52 + _t291) + _t287*_t52 + _t290) + _t125*_t289 + _t128*_t333 - 0.1e1 / 0.216e3*_t292 + _t293*_t294 + _t334 + _t52*(_hc1[2]*_t121 - _t123*_t287 + _t285 + _t52*(_hc1[3]*_t52 + _t288)) + _t79*(_hc0[15]*_t283 - _t129*(_hc4[9]*_t295 - _t297*_t52 + _t299*_t52 + _t301) + _t131*_t289 + (0.56e2 / 0.9e1)*_t133*_t134*_t5 + 0.4e1*_t153*_t318 - 0.16e2*_t303 + _t309*(-0.1e1 / 0.2e1*my_piecewise3(_t18, 0, (0.400e3 / 0.9e1)*_t20*_t63*_t69 - _t306*_t6 - 0.100e3 / 0.9e1*_t307 - _t308) - 0.1e1 / 0.2e1*my_piecewise3(_t24, 0, -_t305)) + (0.176e3 / 0.3e1)*_t312 - 0.16e2*_t315 + _t317*(-0.3e1 / 0.2e1*_t138 - 0.3e1 / 0.2e1*_t143) + _t321*(-0.5e1 / 0.2e1*_t62 - 0.5e1 / 0.2e1*_t65) + _t322*_t323 + _t323*_t330 - 0.105e3 / 0.2e1*_t325 + (0.49e2 / 0.6e1)*_t328 + _t332 + _t52*(_hc0[25]*_t121 - _t129*_t299 + _t296 + _t52*(_hc0[31]*_t52 - _t300)) - 0.280e3 / 0.27e2*_t54/(na * na * na * na * POW_1_3(na)))) + _t293*_t336 + (0.1e1 / 0.72e2)*_t337 + _t338;
  const double d3F_dna2_dnb = -_t13*_t174*_t196 + _t172 + _t198 + _t2*(_hc1[1]*_t341 + _t120*_t125 + _t121*_t176 - _t123*(_hc1[6]*_t120 + _t343*_t52 + _t345) + _t128*_t284 + _t171*_t233 + _t196*_t284 - 0.1e1 / 0.324e3*_t292 + _t334 + _t340 - 0.1e1 / 0.648e3*_t346 + _t52*(_hc1[2]*_t120 + _t342*_t52 + _t344) + _t79*(_hc0[15]*_t341 + _t120*_t131 + _t121*_t179 - _t129*(_hc2[19]*_t120 - _t297*_t81 + _t298*_t81) + 0.2e1*_t153*_t349 - _t191*_t351 + _t191*_t352 + _t192*_t322 + _t192*_t330 + _t213*_t318 + _t296*_t81 - 0.16e2 / 0.3e1*_t303 + _t309*(-0.1e1 / 0.2e1*my_piecewise3(_t18, 0, (0.800e3 / 0.27e2)*_t20*_t63*_t69 - 0.100e3 / 0.27e2*_t307 - _t308) - 0.1e1 / 0.2e1*my_piecewise3(_t24, 0, (0.400e3 / 0.27e2)*_t20*_t69*_t87 - _t305)) + (0.352e3 / 0.9e1)*_t312 - 0.16e2 / 0.3e1*_t315 + _t317*(-0.3e1 / 0.2e1*_t180 - 0.3e1 / 0.2e1*_t182) + _t321*_t350 - 0.35e2*_t325 + (0.49e2 / 0.9e1)*_t328 + (0.176e3 / 0.9e1)*_t348 + _t353 + _t52*(_hc0[25]*_t120 - _t300*_t81 + _t347*_t52))) + (0.1e1 / 0.108e3)*_t337 + _t338 + _t356;
  const double d3F_dna_dnb2 = _t112 + _t2*(-_hc1[1]*_t119 - _hc1[1]*_t282 + _t176*_t355 + _t215*_t233 - 0.1e1 / 0.648e3*_t292 + _t340 - 0.1e1 / 0.324e3*_t346 + _t357*_t52 + _t375 + _t79*(-_hc0[15]*_t119 - _hc0[15]*_t282 - _t129*(_t362 + _t363) - _t155*_t351 + _t155*_t352 + _t179*_t355 + _t188*_t320*_t350 + _t192*_t371 + _t192*_t374 + _t309*(-0.1e1 / 0.2e1*my_piecewise3(_t18, 0, (0.400e3 / 0.27e2)*_t20*_t63*_t69 - _t308) - 0.1e1 / 0.2e1*my_piecewise3(_t24, 0, (0.800e3 / 0.27e2)*_t20*_t69*_t87 - _t305 - 0.100e3 / 0.27e2*_t364)) + (0.176e3 / 0.9e1)*_t312 + _t317*_t366 + (0.352e3 / 0.9e1)*_t348 + _t349*_t367 + _t353 + _t361*_t52 - 0.16e2 / 0.3e1*_t365 - 0.16e2 / 0.3e1*_t369 - 0.35e2*_t370 + (0.49e2 / 0.9e1)*_t372)) + _t216 + _t356 + (0.1e1 / 0.108e3)*_t376 + _t377;
  const double d3F_dnb3 = _t2*(_hc1[1]*_t378 + _t176*_t379 + _t294*_t380 - 0.1e1 / 0.216e3*_t346 + _t357*_t81 + _t375 + _t79*(_hc0[15]*_t378 + _t15*_t209*_t367 + 0.2e1*_t152*_t212*_t366 - _t178*(_hc4[2]*_t358 - _t359*_t81 + _t360*_t81 + _t381) + _t179*_t379 + (0.56e2 / 0.9e1)*_t203*_t204*_t8 + _t309*(-0.1e1 / 0.2e1*my_piecewise3(_t18, 0, -_t308) - 0.1e1 / 0.2e1*my_piecewise3(_t24, 0, (0.400e3 / 0.9e1)*_t20*_t69*_t87 - _t305 - _t306*_t9 - 0.100e3 / 0.9e1*_t364)) + 0.2e1*_t319*_t350*_t368 + _t323*_t371 + _t323*_t374 + _t332 + (0.176e3 / 0.3e1)*_t348 + _t361*_t81 - 0.16e2*_t365 - 0.16e2*_t369 - 0.105e3 / 0.2e1*_t370 + (0.49e2 / 0.6e1)*_t372 - 0.280e3 / 0.27e2*_t83/(nb * nb * nb * nb * POW_1_3(nb)))) + 0.3e1*_t200 + 0.3e1*_t201 + _t336*_t380 + (0.1e1 / 0.72e2)*_t376 + _t377;
  const double d3F_dna2_dgaa = _t173*_t383 + _t2*(_t111*_t383 + _t385 + _t79*((0.14e2 / 0.9e1)*_hc4[9]/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t129*(-_hc4[9]*_t387 + _t246*_t389) - _t133*_t387 + (0.14e2 / 0.9e1)*_t134*_t95 + _t246*_t301 + _t403 + _t52*((0.1e1 / 0.2e1)*_hc2[28]*_t52*_t6*_t94 - _t386 - _t388))) + _t382;
  const double d3F_dna2_dgab = _t173*_t406 + _t2*(_t111*_t406 + _t407 + _t79*(0.4e1*_t144*_t16*_t28*_t34*_t57 - 0.64e2 / 0.3e1*_t147 + 0.4e1*_t149*_t150*_t16*_t28*_t34*_t66 - _t149*_t408 + (0.74e2 / 0.3e1)*_t28*_t29*_t30*_t31*_t34*_t57*_t66*_t75*params->lm_f - 0.2e1*_t390 - 0.14e2 / 0.3e1*_t392 - _t409)) + _t405;
  const double d3F_dna2_dgbb = _t173*_t412 + _t2*(_t111*_t412 + _t413 + _t79*(_hc3[16]*_t121*_t241 + _hc3[26]*_t241*(_t52 * _t52) + _t403)) + _t411;
  const double d3F_dna_dnb_dgaa = _t2*(_t230*_t233 + _t233*_t249 + _t385 + _t79*(_hc2[19]*_t1*_t118*_t6*_t94 + (0.1e1 / 0.2e1)*_hc2[28]*_t52*_t6*_t81*_t94 + (0.35e2 / 0.4e1)*_t12*_t15*_t164*_t168*_t27*_t28*_t34*_t38 + (0.49e2 / 0.18e2)*_t12*_t164*_t168*_t27*_t28*_t34*_t38*_t401 + 0.2e1*_t150*_t16*_t188*_t28*_t34*_t66 + (0.176e3 / 0.9e1)*_t159*_t27*_t28*_t34 + 0.2e1*_t16*_t183*_t28*_t34*_t57 - _t186 - _t187 + (0.37e2 / 0.6e1)*_t28*_t29*_t30*_t31*_t34*_t57*_t66*_t75*params->lm_f + (0.37e2 / 0.6e1)*_t28*_t29*_t30*_t31*_t34*_t57*_t75*_t89*params->lm_f - _t386*_t81 - _t388*_t81 - _t398 - _t400 - _t415 - _t416 - _t417 - _t418)) + _t231 + _t250 + _t382;
  const double d3F_dna_dnb_dgab = _t2*(_t233*_t237 + _t233*_t251 + _t407 + _t79*(-_t148 + 0.4e1*_t150*_t16*_t188*_t28*_t34*_t66 + 0.4e1*_t16*_t183*_t28*_t34*_t57 - _t188*_t408 - _t211 + (0.37e2 / 0.3e1)*_t28*_t29*_t30*_t31*_t34*_t57*_t66*_t75*params->lm_f + (0.37e2 / 0.3e1)*_t28*_t29*_t30*_t31*_t34*_t57*_t75*_t89*params->lm_f - _t393 - _t409 - 0.2e1*_t417 - _t419)) + _t238 + _t252 + _t405;
  const double d3F_dna_dnb_dgbb = _t2*(_t233*_t244 + _t233*_t256 + _t413 + _t79*(_hc3[16]*_t106*_t354*_t9 + _t184 - _t186 - _t187 + _t190 + (0.37e2 / 0.6e1)*_t394 + _t402 - _t415 - _t416 - _t417 - _t418 + _t421*_t52 + (0.37e2 / 0.6e1)*_t422)) + _t245 + _t257 + _t411;
  const double d3F_dnb2_dgaa = _t173*_t423 + _t2*(_t111*_t423 + _t385 + _t79*(_t246*_t362 + _t246*_t363 + _t426)) + _t382;
  const double d3F_dnb2_dgab = _t173*_t427 + _t2*(_t111*_t427 + _t407 + _t79*(0.4e1*_t150*_t16*_t188*_t28*_t34*_t89 + 0.4e1*_t16*_t209*_t28*_t34*_t57 - 0.64e2 / 0.3e1*_t185 + (0.74e2 / 0.3e1)*_t28*_t29*_t30*_t31*_t34*_t57*_t75*_t89*params->lm_f - _t409 - 0.14e2 / 0.3e1*_t414 - 0.2e1*_t424 - 0.2e1*_t425)) + _t405;
  const double d3F_dnb2_dgbb = _t173*_t428 + _t2*(_t111*_t428 + _t413 + _t79*((0.14e2 / 0.9e1)*_hc4[2]/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.14e2 / 0.9e1)*_t107*_t204 - _t178*(-_hc4[2]*_t420 + _t241*_t429) - _t203*_t420 + _t241*_t381 + _t421*_t81 + _t426)) + _t411;
  const double d3F_dna_dgaa2 = _t2*(_t431 + _t79*(-0.1e1 / 0.3e1*_hc4[9]*_t219*_t258 - _t132*_t432 + (0.1e1 / 0.3e1)*_t261*_t55 + _t389*_t433 + _t442)) + _t430;
  const double d3F_dna_dgaa_dgab = _t446;
  const double d3F_dna_dgaa_dgbb = _t2*(_t442*_t79 + _t448) + _t447;
  const double d3F_dna_dgab2 = _t2*(_t450 + _t79*(_t434*_t58*_t67 - 0.6e1*_t437 + _t451)) + _t449;
  const double d3F_dna_dgab_dgbb = _t446;
  const double d3F_dna_dgbb2 = _t2*(_t453 + _t79*(_hc4[17]*_t455*_t52 - _t242*_t454 + _t442)) + _t452;
  const double d3F_dnb_dgaa2 = _t2*(_t431 + _t79*(_hc4[22]*_t433*_t81 - _t247*_t432 + _t458)) + _t430;
  const double d3F_dnb_dgaa_dgab = _t459;
  const double d3F_dnb_dgaa_dgbb = _t2*(_t448 + _t458*_t79) + _t447;
  const double d3F_dnb_dgab2 = _t2*(_t450 + _t79*(_t451 + 0.2e1*_t456 - 0.6e1*_t457)) + _t449;
  const double d3F_dnb_dgab_dgbb = _t459;
  const double d3F_dnb_dgbb2 = _t2*(_t453 + _t79*(-0.1e1 / 0.3e1*_hc4[2]*_t253*_t275 - _t202*_t454 + (0.1e1 / 0.3e1)*_t278*_t84 + _t429*_t455 + _t458)) + _t452;
  const double d3F_dgaa3 = _t105*((0.3e1 / 0.8e1)*_hc2[5]*_t6/pow(gaa, 0.5e1 / 0.2e1) - 0.3e1 / 0.8e1*_hc4[9]*_t259/(gaa * gaa) + _t463);
  const double d3F_dgaa2_dgab = _t464;
  const double d3F_dgaa2_dgbb = _t465;
  const double d3F_dgaa_dgab2 = _t466;
  const double d3F_dgaa_dgab_dgbb = _t464;
  const double d3F_dgaa_dgbb2 = _t465;
  const double d3F_dgab3 = _t105*(-0.6e1*_t460 + 0.6e1*_t461 + 0.6e1*_t462);
  const double d3F_dgab2_dgbb = _t466;
  const double d3F_dgab_dgbb2 = _t464;
  const double d3F_dgbb3 = _t105*((0.3e1 / 0.8e1)*_hc3[1]*_t9/pow(gbb, 0.5e1 / 0.2e1) - 0.3e1 / 0.8e1*_hc4[2]*_t276/(gbb * gbb) + _t463);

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lm_params *params = (const gga_c_lm_params *)(p->params);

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
  const double _t20 = _t3*(-_t19 + 0.2e1*na) <= 0;
  const double _t21 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t22 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t23 = _t22*(na * POW_1_3(na) * POW_1_3(na));
  const double _t24 = (0.1e1 / (_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t25 = 0.2e1*_t24;
  const double _t26 = _t3*(-_t19 + 0.2e1*nb) <= 0;
  const double _t27 = _t22*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t28 = my_piecewise3(_t20, _t21, _t23*_t25) + my_piecewise3(_t26, _t21, _t25*_t27);
  const double _t29 = pow(_t28, -0.1e1 / 0.2e1);
  const double _t30 = M_SQRT2;
  const double _t31 = sqrt(_t17);
  const double _t32 = M_CBRT3;
  const double _t33 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t34 = _t32*_t33*params->lm_f;
  const double _t35 = _t31*_t34;
  const double _t36 = exp(-_t35/pow(_t2, 0.7e1 / 0.6e1));
  const double _t37 = _t30*_t36;
  const double _t38 = _t29*_t37;
  const double _t39 = 0.2e1*_t18*_t38;
  const double _t40 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t41 = _t40/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t43 = (0.1e1 / 0.144e3)*_t11;
  const double _t46 = (_t2 * POW_1_3(_t2));
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = (0.1e1 / 0.6e1)*_t47;
  const double _t49 = (0.1e1 / (POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t52 = (0.1e1 / (_t2 * _t2));
  const double _t53 = _t1*_t52;
  const double _t54 = _t3 - _t53;
  const double _t57 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t58 = (0.4e1 / 0.3e1)*_t57;
  const double _t59 = pow(_t28, -0.3e1 / 0.2e1);
  const double _t60 = _t37*_t59;
  const double _t61 = _t18*_t60;
  const double _t62 = (0.10e2 / 0.3e1)*_t18;
  const double _t63 = _t27*_t62;
  const double _t64 = my_piecewise3(_t26, 0, -_t63);
  const double _t65 = (POW_1_3(na) * POW_1_3(na));
  const double _t66 = _t23*_t62;
  const double _t67 = my_piecewise3(_t20, 0, (0.10e2 / 0.3e1)*_t22*_t24*_t65 - _t66);
  const double _t68 = -0.1e1 / 0.2e1*_t64 - 0.1e1 / 0.2e1*_t67;
  const double _t69 = 0.2e1*_t68;
  const double _t70 = _t61*_t69;
  const double _t71 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t72 = _t38*_t71;
  const double _t73 = (0.16e2 / 0.3e1)*_t72;
  const double _t74 = pow(_t17, 0.3e1 / 0.2e1);
  const double _t75 = _t34*_t38;
  const double _t76 = _t74*_t75;
  const double _t77 = pow(_t2, -0.29e2 / 0.6e1);
  const double _t78 = (0.7e1 / 0.3e1)*_t77;
  const double _t79 = -_t17*_t73 + _t76*_t78;
  const double _t81 = _t41*_t43;
  const double _t83 = -_t3 - _t53;
  const double _t86 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t87 = (0.4e1 / 0.3e1)*_t86;
  const double _t88 = my_piecewise3(_t20, 0, -_t66);
  const double _t89 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t90 = my_piecewise3(_t26, 0, (0.10e2 / 0.3e1)*_t22*_t24*_t89 - _t63);
  const double _t91 = -0.1e1 / 0.2e1*_t88 - 0.1e1 / 0.2e1*_t90;
  const double _t92 = 0.2e1*_t61;
  const double _t93 = _t91*_t92;
  const double _t96 = (0.1e1 / (_t5));
  const double _t98 = (0.1e1 / 0.2e1)*_t6;
  const double _t99 = pow(_t2, -0.23e2 / 0.6e1);
  const double _t100 = _t35*_t38;
  const double _t101 = _t100*_t99;
  const double _t102 = -_t101 + _t39;
  const double _t105 = (0.1e1 / 0.144e3)*_t46;
  const double _t106 = -0.2e1*_t101 + 0.4e1*_t18*_t29*_t30*_t36;
  const double _t107 = _t105*_t41;
  const double _t108 = (0.1e1 / (_t8));
  const double _t110 = (0.1e1 / 0.2e1)*_t9;
  const double _t113 = (0.1e1 / 0.216e3)*_t49;
  const double _t116 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t117 = (0.2e1 / 0.9e1)*_t116;
  const double _t119 = 0.2e1*_t52;
  const double _t120 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t121 = 0.2e1*_t120;
  const double _t122 = _t1*_t121;
  const double _t123 = -_t119 + _t122;
  const double _t125 = _t15*_t48;
  const double _t131 = _t5*_t58;
  const double _t136 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t137 = (0.28e2 / 0.9e1)*_t136;
  const double _t138 = (0.80e2 / 0.9e1)*_t71;
  const double _t139 = _t138*_t27;
  const double _t140 = my_piecewise3(_t26, 0, _t139);
  const double _t141 = _t22/POW_1_3(na);
  const double _t142 = (0.20e2 / 0.9e1)*_t24;
  const double _t143 = _t22*_t65;
  const double _t144 = _t143*_t18;
  const double _t145 = _t138*_t23;
  const double _t146 = my_piecewise3(_t20, 0, _t141*_t142 - 0.100e3 / 0.9e1*_t144 + _t145);
  const double _t147 = -0.1e1 / 0.2e1*_t140 - 0.1e1 / 0.2e1*_t146;
  const double _t148 = _t147*_t92;
  const double _t149 = _t60*_t71;
  const double _t150 = _t149*_t68;
  const double _t151 = (0.32e2 / 0.3e1)*_t150;
  const double _t152 = pow(_t28, -0.5e1 / 0.2e1);
  const double _t153 = _t152*_t37;
  const double _t154 = _t153*_t18;
  const double _t155 = -0.3e1 / 0.2e1*_t64 - 0.3e1 / 0.2e1*_t67;
  const double _t156 = _t155*_t69;
  const double _t157 = _t154*_t156;
  const double _t158 = _t60*_t68;
  const double _t159 = _t158*_t77;
  const double _t160 = _t34*_t74;
  const double _t161 = (0.14e2 / 0.3e1)*_t160;
  const double _t162 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t163 = (0.176e3 / 0.9e1)*_t162*_t38;
  const double _t164 = pow(_t2, -0.35e2 / 0.6e1);
  const double _t165 = (0.35e2 / 0.2e1)*_t164;
  const double _t166 = (_t17 * _t17);
  const double _t167 = pow(_t2, -0.7e1);
  const double _t168 = ((params->lm_f) * (params->lm_f));
  const double _t169 = _t13*_t168*_t40;
  const double _t170 = _t169*_t38;
  const double _t171 = _t167*_t170;
  const double _t172 = (0.49e2 / 0.18e2)*_t171;
  const double _t173 = _t163*_t17 - _t165*_t76 + _t166*_t172;
  const double _t176 = (0.1e1 / 0.72e2)*_t11;
  const double _t177 = (0.1e1 / 0.3e1)*_t47;
  const double _t181 = _t8*_t87;
  const double _t183 = my_piecewise3(_t20, 0, -0.50e2 / 0.9e1*_t144 + _t145);
  const double _t184 = _t22*_t89;
  const double _t185 = _t18*_t184;
  const double _t186 = my_piecewise3(_t26, 0, _t139 - 0.50e2 / 0.9e1*_t185);
  const double _t187 = -0.1e1 / 0.2e1*_t183 - 0.1e1 / 0.2e1*_t186;
  const double _t188 = _t187*_t92;
  const double _t189 = _t149*_t91;
  const double _t190 = (0.16e2 / 0.3e1)*_t189;
  const double _t191 = (0.16e2 / 0.3e1)*_t150;
  const double _t192 = -0.3e1 / 0.2e1*_t88 - 0.3e1 / 0.2e1*_t90;
  const double _t193 = _t154*_t192;
  const double _t194 = _t193*_t69;
  const double _t195 = _t60*_t91;
  const double _t196 = _t160*_t78;
  const double _t198 = (0.1e1 / 0.432e3)*_t49;
  const double _t203 = _t119 + _t122;
  const double _t208 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t209 = (0.28e2 / 0.9e1)*_t208;
  const double _t210 = my_piecewise3(_t20, 0, _t145);
  const double _t211 = _t22/POW_1_3(nb);
  const double _t212 = my_piecewise3(_t26, 0, _t139 + _t142*_t211 - 0.100e3 / 0.9e1*_t185);
  const double _t213 = -0.1e1 / 0.2e1*_t210 - 0.1e1 / 0.2e1*_t212;
  const double _t214 = _t213*_t92;
  const double _t215 = (0.32e2 / 0.3e1)*_t189;
  const double _t216 = 0.2e1*_t193;
  const double _t217 = _t216*_t91;
  const double _t218 = _t161*_t77;
  const double _t223 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t224 = (0.2e1 / 0.3e1)*_t223;
  const double _t225 = (0.2e1 / 0.3e1)*_t57;
  const double _t226 = _t35*_t99;
  const double _t227 = _t158*_t226;
  const double _t228 = pow(_t2, -0.6e1);
  const double _t229 = _t17*_t38;
  const double _t230 = _t169*_t229;
  const double _t231 = _t228*_t230;
  const double _t232 = (0.7e1 / 0.6e1)*_t231;
  const double _t233 = _t232 - 0.37e2 / 0.6e1*_t29*_t30*_t31*_t32*_t33*_t36*_t77*params->lm_f + _t73;
  const double _t236 = _t106*_t81;
  const double _t237 = _t198*_t41;
  const double _t238 = _t106*_t237;
  const double _t239 = _t226*_t60;
  const double _t240 = (0.7e1 / 0.3e1)*_t231 - 0.37e2 / 0.3e1*_t29*_t30*_t31*_t32*_t33*_t36*_t77*params->lm_f + (0.32e2 / 0.3e1)*_t72;
  const double _t241 = 0.4e1*_t18*_t30*_t36*_t59*_t68 - _t239*_t69 - _t240;
  const double _t242 = _t241*_t81;
  const double _t247 = (0.37e2 / 0.6e1)*_t100*_t77 - _t232 - _t73;
  const double _t251 = _t239*_t91;
  const double _t254 = 0.4e1*_t18*_t30*_t36*_t59*_t91 - _t240 - 0.2e1*_t251;
  const double _t255 = _t254*_t81;
  const double _t256 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t257 = (0.2e1 / 0.3e1)*_t256;
  const double _t258 = (0.2e1 / 0.3e1)*_t86;
  const double _t261 = (0.1e1 / (gaa));
  const double _t262 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t263 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t265 = (0.1e1 / 0.4e1)*_t6;
  const double _t266 = pow(_t2, -0.5e1);
  const double _t267 = (0.1e1 / (_t31));
  const double _t268 = _t267*_t75;
  const double _t269 = (0.3e1 / 0.2e1)*_t99;
  const double _t270 = _t268*_t269;
  const double _t271 = -0.1e1 / 0.2e1*_t13*_t168*_t266*_t29*_t30*_t36*_t40 + _t270;
  const double _t273 = _t170*_t266;
  const double _t274 = _t268*_t99;
  const double _t275 = _t273 - 0.3e1*_t274;
  const double _t276 = _t107*_t275;
  const double _t277 = -_t270 + (0.1e1 / 0.2e1)*_t273;
  const double _t278 = 0.2e1*_t273 - 0.6e1*_t274;
  const double _t279 = (0.1e1 / (gbb));
  const double _t280 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t281 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t283 = (0.1e1 / 0.4e1)*_t9;
  const double _t288 = (0.1e1 / 0.144e3)*_t49;
  const double _t290 = (0.4e1 / 0.9e1)*_t116;
  const double _t292 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t293 = (0.14e2 / 0.27e2)*_t292;
  const double _t296 = 0.6e1*_t120;
  const double _t297 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t298 = _t1*_t297;
  const double _t299 = 0.6e1*_t298;
  const double _t300 = _t296 - _t299;
  const double _t302 = _t117*_t15;
  const double _t310 = 0.2e1*_t123;
  const double _t315 = _t137*_t5;
  const double _t323 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t324 = (0.280e3 / 0.27e2)*_t323;
  const double _t328 = (0.56e2 / 0.9e1)*_t136;
  const double _t329 = _t147*_t149;
  const double _t330 = 0.16e2*_t329;
  const double _t331 = (0.880e3 / 0.27e2)*_t162;
  const double _t332 = _t27*_t331;
  const double _t333 = my_piecewise3(_t26, 0, -_t332);
  const double _t334 = _t22*_t24;
  const double _t335 = (0.20e2 / 0.27e2)*_t334;
  const double _t336 = _t141*_t18;
  const double _t337 = _t23*_t331;
  const double _t338 = my_piecewise3(_t20, 0, (0.400e3 / 0.9e1)*_t22*_t65*_t71 - _t335*_t6 - 0.100e3 / 0.9e1*_t336 - _t337);
  const double _t339 = -0.1e1 / 0.2e1*_t333 - 0.1e1 / 0.2e1*_t338;
  const double _t340 = _t339*_t92;
  const double _t341 = _t162*_t60;
  const double _t342 = _t341*_t68;
  const double _t343 = (0.176e3 / 0.3e1)*_t342;
  const double _t344 = _t155*_t68;
  const double _t345 = _t153*_t71;
  const double _t346 = _t344*_t345;
  const double _t347 = 0.16e2*_t346;
  const double _t348 = -0.3e1 / 0.2e1*_t140 - 0.3e1 / 0.2e1*_t146;
  const double _t349 = _t154*_t69;
  const double _t350 = _t348*_t349;
  const double _t351 = 0.4e1*_t154;
  const double _t352 = _t147*_t155;
  const double _t353 = _t351*_t352;
  const double _t354 = -0.5e1 / 0.2e1*_t64 - 0.5e1 / 0.2e1*_t67;
  const double _t355 = pow(_t28, -0.7e1 / 0.2e1);
  const double _t356 = _t355*_t37;
  const double _t357 = _t18*_t356;
  const double _t358 = _t354*_t357;
  const double _t359 = _t156*_t358;
  const double _t360 = _t147*_t60;
  const double _t361 = _t160*_t77;
  const double _t362 = 0.7e1*_t361;
  const double _t363 = _t160*_t164;
  const double _t364 = _t158*_t363;
  const double _t365 = _t166*_t169;
  const double _t366 = _t167*_t365;
  const double _t367 = _t158*_t366;
  const double _t368 = _t153*_t344;
  const double _t369 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t370 = _t369*_t38;
  const double _t371 = (0.2464e4 / 0.27e2)*_t370;
  const double _t372 = (0.343e3 / 0.36e2)*_t38;
  const double _t373 = pow(_t2, -0.55e2 / 0.6e1);
  const double _t374 = pow(_t17, 0.5e1 / 0.2e1);
  const double _t375 = sqrt(M_PI);
  const double _t376 = ((params->lm_f) * (params->lm_f) * (params->lm_f));
  const double _t377 = _t375*_t376;
  const double _t378 = _t374*_t377;
  const double _t379 = _t373*_t378;
  const double _t380 = _t166*_t170;
  const double _t381 = pow(_t2, -0.8e1);
  const double _t382 = (0.1421e4 / 0.36e2)*_t381;
  const double _t383 = pow(_t2, -0.41e2 / 0.6e1);
  const double _t384 = (0.13489e5 / 0.108e3)*_t383;
  const double _t385 = -_t17*_t371 + _t372*_t379 - _t380*_t382 + _t384*_t76;
  const double _t388 = _t16*_t47;
  const double _t389 = (0.1e1 / 0.48e2)*_t11;
  const double _t391 = (0.2e1 / 0.3e1)*_t116;
  const double _t395 = 0.2e1*_t120 - _t299;
  const double _t410 = my_piecewise3(_t26, 0, (0.400e3 / 0.27e2)*_t22*_t71*_t89 - _t332);
  const double _t411 = my_piecewise3(_t20, 0, (0.800e3 / 0.27e2)*_t22*_t65*_t71 - 0.100e3 / 0.27e2*_t336 - _t337);
  const double _t412 = -0.1e1 / 0.2e1*_t410 - 0.1e1 / 0.2e1*_t411;
  const double _t413 = _t412*_t92;
  const double _t414 = (0.16e2 / 0.3e1)*_t329;
  const double _t415 = _t341*_t91;
  const double _t416 = (0.176e3 / 0.9e1)*_t415;
  const double _t417 = (0.352e3 / 0.9e1)*_t342;
  const double _t418 = _t147*_t216;
  const double _t419 = -0.3e1 / 0.2e1*_t183 - 0.3e1 / 0.2e1*_t186;
  const double _t420 = _t349*_t419;
  const double _t421 = _t155*_t187;
  const double _t422 = 0.2e1*_t154;
  const double _t423 = _t421*_t422;
  const double _t424 = (0.16e2 / 0.3e1)*_t346;
  const double _t425 = -0.5e1 / 0.2e1*_t88 - 0.5e1 / 0.2e1*_t90;
  const double _t426 = _t357*_t425;
  const double _t427 = _t156*_t426;
  const double _t428 = _t160*_t165;
  const double _t429 = _t195*_t366;
  const double _t430 = _t149*_t187;
  const double _t431 = (0.32e2 / 0.3e1)*_t430;
  const double _t432 = _t17*_t68;
  const double _t433 = _t192*_t345;
  const double _t434 = (0.32e2 / 0.3e1)*_t433;
  const double _t435 = _t187*_t60;
  const double _t436 = _t153*_t192;
  const double _t437 = _t436*_t68;
  const double _t438 = -_t17*_t431 + _t218*_t435 + _t218*_t437 + _t385 - _t432*_t434;
  const double _t441 = 0.4e1*_t120;
  const double _t446 = _t1*_t441;
  const double _t447 = _t209*_t8;
  const double _t453 = (_t83 * _t83);
  const double _t456 = my_piecewise3(_t20, 0, (0.400e3 / 0.27e2)*_t22*_t65*_t71 - _t337);
  const double _t457 = _t18*_t211;
  const double _t458 = my_piecewise3(_t26, 0, (0.800e3 / 0.27e2)*_t22*_t71*_t89 - _t332 - 0.100e3 / 0.27e2*_t457);
  const double _t459 = -0.1e1 / 0.2e1*_t456 - 0.1e1 / 0.2e1*_t458;
  const double _t460 = _t149*_t213;
  const double _t461 = (0.16e2 / 0.3e1)*_t460;
  const double _t462 = -0.3e1 / 0.2e1*_t210 - 0.3e1 / 0.2e1*_t212;
  const double _t463 = _t192*_t351;
  const double _t464 = _t17*_t91;
  const double _t465 = _t433*_t464;
  const double _t466 = _t192*_t426;
  const double _t467 = _t195*_t363;
  const double _t468 = _t213*_t60;
  const double _t469 = _t436*_t91;
  const double _t477 = -_t296 - _t299;
  const double _t480 = 0.2e1*_t203;
  const double _t481 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t482 = (0.280e3 / 0.27e2)*_t481;
  const double _t486 = (0.56e2 / 0.9e1)*_t208;
  const double _t487 = 0.16e2*_t460;
  const double _t488 = my_piecewise3(_t20, 0, -_t337);
  const double _t489 = my_piecewise3(_t26, 0, (0.400e3 / 0.9e1)*_t22*_t71*_t89 - _t332 - _t335*_t9 - 0.100e3 / 0.9e1*_t457);
  const double _t490 = -0.1e1 / 0.2e1*_t488 - 0.1e1 / 0.2e1*_t489;
  const double _t491 = _t490*_t92;
  const double _t492 = (0.176e3 / 0.3e1)*_t415;
  const double _t493 = _t422*_t462;
  const double _t494 = _t213*_t463;
  const double _t495 = _t192*_t464;
  const double _t496 = 0.2e1*_t495;
  const double _t501 = (0.1e1 / 0.648e3)*_t24;
  const double _t505 = _t225*_t96;
  const double _t508 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t509 = (0.14e2 / 0.9e1)*_t508;
  const double _t510 = _t96*_t98;
  const double _t513 = (0.14e2 / 0.9e1)*_t136;
  const double _t514 = _t147*_t239;
  const double _t515 = _t169*_t228;
  const double _t516 = _t515*_t60;
  const double _t517 = _t432*_t516;
  const double _t518 = (0.7e1 / 0.3e1)*_t517;
  const double _t519 = _t159*_t35;
  const double _t520 = _t153*_t226;
  const double _t521 = pow(_t2, -0.49e2 / 0.6e1);
  const double _t522 = _t377*_t38;
  const double _t523 = _t522*_t74;
  const double _t524 = _t521*_t523;
  const double _t525 = (0.49e2 / 0.12e2)*_t524;
  const double _t526 = _t100*_t164;
  const double _t527 = (0.1297e4 / 0.36e2)*_t526;
  const double _t528 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t529 = _t163 + (0.35e2 / 0.4e1)*_t167*_t230 + _t172*_t528 - _t525 - _t527;
  const double _t530 = _t148 - _t151 + _t157 - _t344*_t520 - _t514 - _t518 + (0.37e2 / 0.3e1)*_t519 + _t529;
  const double _t533 = _t106*_t41;
  const double _t534 = _t113*_t533;
  const double _t535 = _t241*_t41;
  const double _t536 = -_t501*_t533;
  const double _t537 = _t113*_t535;
  const double _t538 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t539 = -0.35e2 / 0.2e1*_t13*_t167*_t168*_t17*_t29*_t30*_t36*_t40 - 0.49e2 / 0.18e2*_t13*_t167*_t168*_t29*_t30*_t36*_t40*_t538 - 0.352e3 / 0.9e1*_t162*_t29*_t30*_t36 + (0.49e2 / 0.6e1)*_t524 + (0.1297e4 / 0.18e2)*_t526;
  const double _t540 = 0.4e1*_t147*_t18*_t30*_t36*_t59 - 0.64e2 / 0.3e1*_t150 + 0.4e1*_t152*_t155*_t18*_t30*_t36*_t68 - _t156*_t520 + (0.74e2 / 0.3e1)*_t30*_t31*_t32*_t33*_t36*_t59*_t68*_t77*params->lm_f - 0.2e1*_t514 - 0.14e2 / 0.3e1*_t517 - _t539;
  const double _t541 = _t540*_t81;
  const double _t547 = (_t54 * _t54);
  const double _t548 = _t108*_t110;
  const double _t552 = _t464*_t516;
  const double _t553 = (0.7e1 / 0.6e1)*_t552;
  const double _t554 = (0.7e1 / 0.6e1)*_t517;
  const double _t555 = _t187*_t239;
  const double _t556 = _t192*_t520;
  const double _t557 = _t556*_t68;
  const double _t559 = (0.7e1 / 0.3e1)*_t552;
  const double _t560 = _t192*_t69;
  const double _t561 = -_t151 + 0.4e1*_t152*_t18*_t192*_t30*_t36*_t68 + 0.4e1*_t18*_t187*_t30*_t36*_t59 - _t215 + (0.37e2 / 0.3e1)*_t30*_t31*_t32*_t33*_t36*_t59*_t68*_t77*params->lm_f + (0.37e2 / 0.3e1)*_t30*_t31*_t32*_t33*_t36*_t59*_t77*_t91*params->lm_f - _t518 - _t520*_t560 - _t539 - 0.2e1*_t555 - _t559;
  const double _t562 = _t108*_t258;
  const double _t564 = _t1*_t120;
  const double _t566 = _t35*_t77;
  const double _t567 = _t195*_t566;
  const double _t571 = _t213*_t239;
  const double _t572 = _t556*_t91;
  const double _t573 = _t214 - _t215 + _t217 + _t529 - _t559 + (0.37e2 / 0.3e1)*_t567 - _t571 - _t572;
  const double _t576 = _t254*_t41;
  const double _t577 = _t113*_t576;
  const double _t578 = 0.4e1*_t152*_t18*_t192*_t30*_t36*_t91 + 0.4e1*_t18*_t213*_t30*_t36*_t59 - 0.64e2 / 0.3e1*_t189 + (0.74e2 / 0.3e1)*_t30*_t31*_t32*_t33*_t36*_t59*_t77*_t91*params->lm_f - _t539 - 0.14e2 / 0.3e1*_t552 - 0.2e1*_t571 - 0.2e1*_t572;
  const double _t579 = _t578*_t81;
  const double _t582 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t583 = (0.14e2 / 0.9e1)*_t582;
  const double _t586 = (0.14e2 / 0.9e1)*_t208;
  const double _t591 = (0.1e1 / 0.3e1)*_t223;
  const double _t592 = (0.1e1 / 0.3e1)*_t57;
  const double _t593 = _t263*_t265;
  const double _t594 = (0.1e1 / 0.4e1)*_t262;
  const double _t597 = _t169*_t266;
  const double _t598 = _t158*_t597;
  const double _t599 = _t267*_t34;
  const double _t600 = _t158*_t599;
  const double _t601 = _t170*_t228;
  const double _t602 = pow(_t2, -0.43e2 / 0.6e1);
  const double _t603 = _t31*_t522;
  const double _t604 = _t602*_t603;
  const double _t605 = _t268*_t77;
  const double _t606 = -0.17e2 / 0.4e1*_t601 + (0.7e1 / 0.4e1)*_t604 + (0.23e2 / 0.4e1)*_t605;
  const double _t607 = -_t269*_t600 + (0.1e1 / 0.2e1)*_t598 + _t606;
  const double _t610 = _t275*_t81;
  const double _t611 = _t237*_t275;
  const double _t612 = _t600*_t99;
  const double _t613 = -0.17e2 / 0.2e1*_t601 + (0.7e1 / 0.2e1)*_t604 + (0.23e2 / 0.2e1)*_t605;
  const double _t614 = _t598 - 0.3e1*_t612 + _t613;
  const double _t615 = _t614*_t81;
  const double _t616 = _t2*(_t611 + _t615) + _t610;
  const double _t617 = _t277*_t81;
  const double _t618 = _t237*_t277;
  const double _t619 = _t607*_t81;
  const double _t620 = _t278*_t81;
  const double _t621 = _t237*_t278;
  const double _t622 = _t597*_t60;
  const double _t623 = -0.17e2*_t601 + 0.7e1*_t604 + 0.23e2*_t605;
  const double _t624 = -0.6e1*_t612 + _t622*_t69 + _t623;
  const double _t625 = _t624*_t81;
  const double _t628 = _t281*_t283;
  const double _t629 = (0.1e1 / 0.4e1)*_t280;
  const double _t634 = _t593*_t83;
  const double _t635 = _t622*_t91;
  const double _t636 = _t195*_t599;
  const double _t637 = -_t269*_t636 + _t606 + (0.1e1 / 0.2e1)*_t635;
  const double _t640 = _t636*_t99;
  const double _t641 = _t613 + _t635 - 0.3e1*_t640;
  const double _t642 = _t641*_t81;
  const double _t643 = _t2*(_t611 + _t642) + _t610;
  const double _t644 = _t637*_t81;
  const double _t645 = _t623 + 0.2e1*_t635 - 0.6e1*_t640;
  const double _t646 = _t645*_t81;
  const double _t647 = (0.1e1 / 0.3e1)*_t256;
  const double _t648 = (0.1e1 / 0.3e1)*_t86;
  const double _t651 = (0.1e1 / (gaa * gaa));
  const double _t652 = (0.3e1 / 0.8e1)*_t262;
  const double _t653 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t655 = pow(_t2, -0.37e2 / 0.6e1);
  const double _t656 = _t267*_t522;
  const double _t657 = _t655*_t656;
  const double _t658 = (0.1e1 / (_t74));
  const double _t659 = (0.3e1 / 0.4e1)*_t658;
  const double _t660 = _t75*_t99;
  const double _t661 = (0.1e1 / (_t17));
  const double _t662 = _t273*_t661;
  const double _t663 = -0.3e1 / 0.4e1*_t657 + _t659*_t660 + (0.3e1 / 0.4e1)*_t662;
  const double _t665 = _t658*_t75;
  const double _t666 = _t269*_t665 - 0.3e1 / 0.2e1*_t657 + (0.3e1 / 0.2e1)*_t662;
  const double _t667 = _t107*_t666;
  const double _t668 = _t107*_t663;
  const double _t669 = _t658*_t660;
  const double _t670 = -0.3e1*_t657 + 0.3e1*_t662 + 0.3e1*_t669;
  const double _t671 = _t107*_t670;
  const double _t672 = -0.6e1*_t657 + 0.6e1*_t662 + 0.6e1*_t669;
  const double _t673 = (0.1e1 / (gbb * gbb));
  const double _t674 = (0.3e1 / 0.8e1)*_t280;
  const double _t675 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t678 = 0.24e2*_t297;
  const double _t679 = 0.24e2*_t1*_t266;
  const double _t680 = -_t678 + _t679;
  const double _t681 = _t15*_t293;
  const double _t684 = _t15*_t290;
  const double _t693 = 0.3e1*_t123;
  const double _t694 = 0.3e1*_t300;
  const double _t702 = (0.1e1 / 0.108e3)*_t49;
  const double _t703 = _t324*_t5;
  const double _t705 = _t328*_t5;
  const double _t715 = (0.12320e5 / 0.81e2)*_t369;
  const double _t716 = _t27*_t715;
  const double _t717 = (0.80e2 / 0.81e2)*_t334;
  const double _t718 = _t18*_t22;
  const double _t719 = _t6*_t718;
  const double _t720 = _t141*_t71;
  const double _t721 = _t143*_t162;
  const double _t722 = _t23*_t715;
  const double _t723 = _t17*_t92;
  const double _t724 = _t369*_t60;
  const double _t725 = _t432*_t724;
  const double _t726 = _t149*_t17;
  const double _t727 = _t339*_t726;
  const double _t728 = _t17*_t341;
  const double _t729 = _t147*_t728;
  const double _t730 = _t17*_t349;
  const double _t731 = _t17*_t339;
  const double _t732 = 0.6e1*_t154;
  const double _t733 = _t147*_t17;
  const double _t734 = _t17*_t345;
  const double _t735 = _t352*_t734;
  const double _t736 = _t345*_t432;
  const double _t737 = _t348*_t736;
  const double _t738 = _t17*_t344;
  const double _t739 = _t153*_t162;
  const double _t740 = (0.352e3 / 0.3e1)*_t739;
  const double _t741 = _t17*_t357;
  const double _t742 = _t156*_t741;
  const double _t743 = 0.4e1*_t432;
  const double _t744 = 0.6e1*_t17;
  const double _t745 = _t356*_t71;
  const double _t746 = _t738*_t745;
  const double _t747 = _t354*_t746;
  const double _t748 = _t158*_t379;
  const double _t749 = _t360*_t363;
  const double _t750 = _t156*_t354;
  const double _t751 = _t18*_t37/pow(_t28, 0.9e1 / 0.2e1);
  const double _t752 = _t17*_t751;
  const double _t753 = _t750*_t752;
  const double _t754 = _t365*_t381;
  const double _t755 = _t158*_t754;
  const double _t756 = _t339*_t60;
  const double _t757 = (0.28e2 / 0.3e1)*_t361;
  const double _t758 = _t360*_t366;
  const double _t759 = _t160*_t383;
  const double _t760 = _t158*_t759;
  const double _t761 = _t363*_t368;
  const double _t762 = _t153*_t68;
  const double _t763 = _t348*_t762;
  const double _t764 = _t366*_t368;
  const double _t765 = _t153*_t352;
  const double _t766 = (0.56e2 / 0.3e1)*_t361;
  const double _t767 = _t344*_t356;
  const double _t768 = _t354*_t767;
  const double _t769 = (M_CBRTPI * M_CBRTPI);
  const double _t770 = ((params->lm_f) * (params->lm_f) * (params->lm_f) * (params->lm_f));
  const double _t771 = _t32*_t769*_t770;
  const double _t772 = _t38*_t771;
  const double _t773 = (0.2401e4 / 0.216e3)*(_t17 * _t17 * _t17)*_t772/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)) + (0.299047e6 / 0.648e3)*_t380/pow(_t2, 0.9e1) + (0.41888e5 / 0.81e2)*_t229/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) - 0.207347e6 / 0.216e3*_t76/pow(_t2, 0.47e2 / 0.6e1) - 0.24353e5 / 0.108e3*_t378*_t38/pow(_t2, 0.61e2 / 0.6e1);
  const double _t777 = (0.2e1 / 0.3e1)*_t47;
  const double _t779 = (0.1e1 / 0.36e2)*_t11;
  const double _t786 = 0.12e2*_t297;
  const double _t787 = _t679 - _t786;
  const double _t794 = 0.2e1*_t395;
  const double _t804 = _t412*_t726;
  const double _t805 = _t162*_t184;
  const double _t806 = _t464*_t724;
  const double _t807 = _t419*_t736;
  const double _t808 = _t421*_t734;
  const double _t809 = _t17*_t422;
  const double _t810 = _t351*_t419;
  const double _t811 = _t17*_t412;
  const double _t812 = (0.176e3 / 0.3e1)*_t739;
  const double _t813 = _t425*_t746;
  const double _t814 = _t17*_t69;
  const double _t815 = _t17*_t421;
  const double _t816 = 0.4e1*_t426;
  const double _t817 = _t195*_t379;
  const double _t818 = -0.7e1 / 0.2e1*_t88 - 0.7e1 / 0.2e1*_t90;
  const double _t819 = _t412*_t60;
  const double _t820 = _t365*_t382;
  const double _t821 = _t160*_t384;
  const double _t822 = _t147*_t436;
  const double _t823 = _t419*_t762;
  const double _t824 = _t153*_t421;
  const double _t825 = _t425*_t767;
  const double _t826 = _t187*_t728;
  const double _t827 = _t192*_t432;
  const double _t828 = _t363*_t435;
  const double _t829 = _t366*_t435;
  const double _t830 = _t363*_t437;
  const double _t831 = _t366*_t437;
  const double _t832 = _t812*_t827 + (0.176e3 / 0.3e1)*_t826 - 0.105e3 / 0.2e1*_t828 + (0.49e2 / 0.6e1)*_t829 - 0.105e3 / 0.2e1*_t830 + (0.49e2 / 0.6e1)*_t831;
  const double _t835 = _t1*_t296;
  const double _t850 = _t211*_t71;
  const double _t851 = _t459*_t726;
  const double _t852 = _t213*_t728;
  const double _t853 = _t17*_t187;
  const double _t854 = _t433*_t853;
  const double _t855 = _t462*_t736;
  const double _t856 = (0.176e3 / 0.9e1)*_t739;
  const double _t857 = 0.2e1*_t466;
  const double _t858 = -0.5e1 / 0.2e1*_t210 - 0.5e1 / 0.2e1*_t212;
  const double _t859 = _t426*_t743;
  const double _t860 = _t425*_t745;
  const double _t861 = _t827*_t860;
  const double _t862 = _t425*_t818;
  const double _t863 = _t195*_t754;
  const double _t864 = _t459*_t60;
  const double _t865 = _t366*_t468;
  const double _t866 = _t195*_t759;
  const double _t867 = _t462*_t762;
  const double _t868 = _t187*_t436;
  const double _t869 = _t366*_t469;
  const double _t870 = _t192*_t425;
  const double _t871 = _t356*_t870;
  const double _t872 = _t68*_t871;
  const double _t877 = _t15*_t177;
  const double _t880 = 0.18e2*_t298;
  const double _t882 = _t482*_t8;
  const double _t883 = _t486*_t8;
  const double _t889 = _t718*_t9;
  const double _t890 = _t490*_t726;
  const double _t891 = -0.3e1 / 0.2e1*_t488 - 0.3e1 / 0.2e1*_t489;
  const double _t892 = _t193*_t744;
  const double _t893 = _t462*_t732;
  const double _t894 = _t17*_t213;
  const double _t895 = _t462*_t464;
  const double _t896 = _t345*_t895;
  const double _t897 = _t495*_t860;
  const double _t898 = _t751*_t862;
  const double _t899 = _t363*_t468;
  const double _t900 = _t490*_t60;
  const double _t901 = _t363*_t469;
  const double _t902 = _t462*_t91;
  const double _t903 = _t153*_t902;
  const double _t904 = _t213*_t436;
  const double _t905 = _t871*_t91;
  const double _t910 = _t678 + _t679;
  const double _t911 = 0.3e1*_t477;
  const double _t912 = 0.3e1*_t203;
  const double _t915 = (0.1e1 / 0.216e3)*_t24;
  const double _t917 = (0.1e1 / 0.72e2)*_t49;
  const double _t919 = (0.5e1 / 0.1944e4)*_t18;
  const double _t922 = _t513*_t96;
  const double _t927 = _t158*_t377;
  const double _t928 = _t521*_t74;
  const double _t929 = _t927*_t928;
  const double _t930 = (0.49e2 / 0.4e1)*_t929;
  const double _t931 = _t239*_t339;
  const double _t932 = _t516*_t733;
  const double _t933 = (0.7e1 / 0.2e1)*_t932;
  const double _t934 = _t164*_t35;
  const double _t935 = _t158*_t934;
  const double _t936 = (0.1297e4 / 0.12e2)*_t935;
  const double _t937 = _t520*_t68;
  const double _t938 = _t348*_t937;
  const double _t939 = _t352*_t520;
  const double _t940 = 0.2e1*_t939;
  const double _t941 = _t153*_t515;
  const double _t942 = _t738*_t941;
  const double _t943 = (0.7e1 / 0.2e1)*_t942;
  const double _t944 = _t226*_t356;
  const double _t945 = _t344*_t944;
  const double _t946 = _t354*_t945;
  const double _t947 = _t166/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t948 = (0.343e3 / 0.72e2)*_t772*_t947;
  const double _t949 = _t170*_t382;
  const double _t950 = _t528*_t949;
  const double _t951 = _t230*_t381;
  const double _t952 = (0.13489e5 / 0.216e3)*_t951;
  const double _t953 = -0.50323e5 / 0.216e3*_t29*_t30*_t31*_t32*_t33*_t36*_t383*params->lm_f - 0.2989e4 / 0.36e2*_t29*_t30*_t36*_t373*_t375*_t376*_t74 + _t371 + _t948 + _t950 + _t952;
  const double _t954 = -_t533*_t915;
  const double _t955 = _t41*_t540;
  const double _t956 = _t533*_t919;
  const double _t957 = _t520*_t69;
  const double _t958 = -0.50323e5 / 0.108e3*_t29*_t30*_t31*_t32*_t33*_t36*_t383*params->lm_f - 0.2989e4 / 0.18e2*_t29*_t30*_t36*_t373*_t375*_t376*_t74 + (0.4928e4 / 0.27e2)*_t370 + _t372*_t771*_t947 + _t538*_t949 + (0.13489e5 / 0.108e3)*_t951;
  const double _t963 = _t108*_t9;
  const double _t965 = _t360*_t566;
  const double _t966 = _t167*_t169;
  const double _t967 = _t528*_t966;
  const double _t968 = _t60*_t966;
  const double _t969 = _t432*_t968;
  const double _t970 = _t368*_t566;
  const double _t971 = (0.50323e5 / 0.216e3)*_t100*_t383 - _t371 + (0.2989e4 / 0.36e2)*_t373*_t523 - _t948 - _t950 - _t952;
  const double _t972 = (0.1e1 / 0.324e3)*_t24;
  const double _t973 = _t6*_t96;
  const double _t974 = _t564*_t973;
  const double _t975 = _t433*_t68;
  const double _t976 = (0.32e2 / 0.3e1)*_t975;
  const double _t977 = (0.49e2 / 0.6e1)*_t929;
  const double _t978 = _t195*_t377;
  const double _t979 = _t928*_t978;
  const double _t980 = _t239*_t412;
  const double _t981 = (0.1297e4 / 0.18e2)*_t935;
  const double _t982 = _t195*_t934;
  const double _t983 = _t516*_t853;
  const double _t984 = (0.7e1 / 0.3e1)*_t983;
  const double _t985 = _t464*_t968;
  const double _t986 = _t147*_t556;
  const double _t987 = _t421*_t520;
  const double _t988 = _t827*_t941;
  const double _t989 = (0.7e1 / 0.3e1)*_t988;
  const double _t990 = (0.49e2 / 0.9e1)*_t158*_t967 + (0.49e2 / 0.18e2)*_t195*_t967 + _t413 - _t414 + _t416 + _t417 + _t418 - _t419*_t937 + _t420 + _t423 - _t424 - _t425*_t945 + _t427 - _t431 + (0.37e2 / 0.3e1)*_t435*_t566 + (0.37e2 / 0.3e1)*_t437*_t566 - 0.7e1 / 0.6e1*_t932 - 0.7e1 / 0.6e1*_t942 + (0.37e2 / 0.6e1)*_t965 + (0.35e2 / 0.2e1)*_t969 + (0.37e2 / 0.6e1)*_t970 + _t971 - _t976 - _t977 - 0.49e2 / 0.12e2*_t979 - _t980 - _t981 - 0.1297e4 / 0.36e2*_t982 - _t984 + (0.35e2 / 0.4e1)*_t985 - _t986 - _t987 - _t989;
  const double _t994 = _t425*_t944;
  const double _t995 = -0.74e2 / 0.3e1*_t152*_t192*_t30*_t31*_t32*_t33*_t36*_t68*_t77*params->lm_f - 0.74e2 / 0.3e1*_t187*_t30*_t31*_t32*_t33*_t36*_t59*_t77*params->lm_f + (0.64e2 / 0.3e1)*_t430 + _t958 + (0.64e2 / 0.3e1)*_t975 + (0.14e2 / 0.3e1)*_t983 + (0.14e2 / 0.3e1)*_t988;
  const double _t996 = -0.35e2 / 0.2e1*_t13*_t167*_t168*_t17*_t30*_t36*_t40*_t59*_t91 - 0.352e3 / 0.9e1*_t162*_t30*_t36*_t59*_t91 + (0.49e2 / 0.6e1)*_t979 + (0.1297e4 / 0.18e2)*_t982;
  const double _t997 = _t41*_t561;
  const double _t998 = _t113*_t997 + _t956;
  const double _t999 = _t176*_t997 + _t954;
  const double _t1006 = 0.3e1*_t298;
  const double _t1007 = _t433*_t91;
  const double _t1008 = _t239*_t459;
  const double _t1009 = _t516*_t894;
  const double _t1010 = _t187*_t556;
  const double _t1011 = _t495*_t941;
  const double _t1012 = _t870*_t944;
  const double _t1013 = (0.16e2 / 0.3e1)*_t1007 + _t1008 + (0.7e1 / 0.6e1)*_t1009 + 0.2e1*_t1010 + (0.7e1 / 0.6e1)*_t1011 + _t1012*_t68 - 0.35e2 / 0.4e1*_t13*_t167*_t168*_t17*_t30*_t36*_t40*_t59*_t68 - 0.49e2 / 0.18e2*_t13*_t167*_t168*_t30*_t36*_t40*_t528*_t59*_t68 - 0.49e2 / 0.9e1*_t13*_t167*_t168*_t30*_t36*_t40*_t528*_t59*_t91 - 0.4e1*_t152*_t18*_t187*_t192*_t30*_t36 - 0.2e1*_t152*_t18*_t30*_t36*_t462*_t68 - 0.37e2 / 0.3e1*_t152*_t192*_t30*_t31*_t32*_t33*_t36*_t68*_t77*params->lm_f - 0.37e2 / 0.6e1*_t152*_t192*_t30*_t31*_t32*_t33*_t36*_t77*_t91*params->lm_f - 0.176e3 / 0.9e1*_t162*_t30*_t36*_t59*_t68 - 0.2e1*_t18*_t192*_t30*_t355*_t36*_t425*_t68 - 0.2e1*_t18*_t30*_t36*_t459*_t59 - 0.37e2 / 0.3e1*_t187*_t30*_t31*_t32*_t33*_t36*_t59*_t77*params->lm_f - 0.37e2 / 0.6e1*_t213*_t30*_t31*_t32*_t33*_t36*_t59*_t77*params->lm_f + _t431 + _t461 + _t462*_t937 + (0.49e2 / 0.12e2)*_t929 + (0.1297e4 / 0.36e2)*_t935 + _t953 + _t976 + _t984 + _t989 + _t996;
  const double _t1018 = 0.16e2*_t1007;
  const double _t1019 = (0.49e2 / 0.4e1)*_t979;
  const double _t1020 = _t239*_t490;
  const double _t1021 = (0.1297e4 / 0.12e2)*_t982;
  const double _t1022 = (0.7e1 / 0.2e1)*_t1009;
  const double _t1023 = _t520*_t902;
  const double _t1024 = _t213*_t556;
  const double _t1025 = 0.2e1*_t1024;
  const double _t1026 = (0.7e1 / 0.2e1)*_t1011;
  const double _t1027 = _t1012*_t91;
  const double _t1028 = _t41*_t578;
  const double _t1036 = _t261*_t594;
  const double _t1037 = _t158*_t515;
  const double _t1038 = (0.17e2 / 0.2e1)*_t1037;
  const double _t1039 = _t360*_t599;
  const double _t1040 = _t1039*_t269;
  const double _t1041 = _t368*_t599;
  const double _t1042 = _t1041*_t269;
  const double _t1043 = _t521*_t603;
  const double _t1044 = (0.77e2 / 0.4e1)*_t1043;
  const double _t1045 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t1046 = _t521*_t656;
  const double _t1047 = _t1046*_t528;
  const double _t1048 = (0.49e2 / 0.12e2)*_t1047;
  const double _t1049 = _t164*_t268;
  const double _t1050 = (0.667e3 / 0.24e2)*_t1049;
  const double _t1051 = _t1044 - 0.49e2 / 0.24e2*_t1045*_t17*_t29*_t30*_t32*_t36*_t769*_t770 + _t1048 + _t1050 - 0.773e3 / 0.24e2*_t13*_t167*_t168*_t29*_t30*_t36*_t40;
  const double _t1052 = _t1045*_t229*_t771;
  const double _t1053 = -0.77e2 / 0.2e1*_t1043 - 0.667e3 / 0.12e2*_t1049 + (0.49e2 / 0.12e2)*_t1052 + (0.773e3 / 0.12e2)*_t171;
  const double _t1054 = -0.49e2 / 0.6e1*_t1047 + _t1053;
  const double _t1055 = _t147*_t622;
  const double _t1056 = _t153*_t597;
  const double _t1057 = _t1056*_t344;
  const double _t1058 = _t1039*_t99;
  const double _t1059 = _t1041*_t99;
  const double _t1060 = _t31*_t602;
  const double _t1061 = _t1060*_t927;
  const double _t1062 = _t159*_t599;
  const double _t1063 = -0.17e2*_t1037 + 0.7e1*_t1061 + 0.23e2*_t1062;
  const double _t1064 = _t1055 + _t1057 - 0.3e1*_t1058 - 0.3e1*_t1059 + _t1063;
  const double _t1065 = _t275*_t41;
  const double _t1066 = -_t1065*_t501;
  const double _t1067 = _t41*_t614;
  const double _t1068 = _t1066 + _t1067*_t113;
  const double _t1069 = _t1065*_t113;
  const double _t1070 = _t1067*_t176 + _t1069;
  const double _t1071 = _t277*_t41;
  const double _t1072 = _t1071*_t113;
  const double _t1073 = _t41*_t607;
  const double _t1074 = -_t1071*_t501;
  const double _t1075 = -_t1038 + (0.7e1 / 0.2e1)*_t1061 + (0.23e2 / 0.2e1)*_t1062;
  const double _t1076 = -_t1044 - _t1048 - _t1050 + (0.49e2 / 0.24e2)*_t1052 + (0.773e3 / 0.24e2)*_t171;
  const double _t1077 = -_t1040 - _t1042 + (0.1e1 / 0.2e1)*_t1055 + (0.1e1 / 0.2e1)*_t1057 + _t1075 + _t1076;
  const double _t1078 = _t278*_t41;
  const double _t1079 = _t1078*_t113;
  const double _t1080 = _t41*_t624;
  const double _t1081 = -_t1078*_t501;
  const double _t1082 = _t1046*_t538;
  const double _t1083 = -0.77e2*_t1043 - 0.667e3 / 0.6e1*_t1049 + (0.49e2 / 0.6e1)*_t1052 - 0.49e2 / 0.6e1*_t1082 + (0.773e3 / 0.6e1)*_t171;
  const double _t1084 = _t1053 - 0.49e2 / 0.12e2*_t1082;
  const double _t1090 = (0.1e1 / 0.2e1)*_t564;
  const double _t1091 = _t187*_t622;
  const double _t1092 = _t195*_t515;
  const double _t1093 = _t1060*_t978;
  const double _t1094 = _t1056*_t192;
  const double _t1095 = _t1094*_t68;
  const double _t1096 = _t435*_t599;
  const double _t1097 = _t636*_t77;
  const double _t1098 = _t437*_t599;
  const double _t1099 = -0.17e2 / 0.4e1*_t1037 + (0.7e1 / 0.4e1)*_t1061 + (0.23e2 / 0.4e1)*_t1062 + _t1076 + (0.1e1 / 0.2e1)*_t1091 - 0.17e2 / 0.4e1*_t1092 + (0.7e1 / 0.4e1)*_t1093 + (0.1e1 / 0.2e1)*_t1095 - _t1096*_t269 + (0.23e2 / 0.4e1)*_t1097 - _t1098*_t269;
  const double _t1100 = _t1096*_t99;
  const double _t1101 = _t1098*_t99;
  const double _t1102 = (0.17e2 / 0.2e1)*_t1092;
  const double _t1103 = (0.7e1 / 0.2e1)*_t1093 + (0.23e2 / 0.2e1)*_t1097 - _t1102;
  const double _t1104 = _t1075 + _t1091 + _t1095 - 0.3e1*_t1100 - 0.3e1*_t1101 + _t1103;
  const double _t1105 = _t1066 + _t237*_t614 + _t237*_t641;
  const double _t1106 = _t1069 + _t615 + _t642;
  const double _t1107 = -0.17e2*_t1092 + 0.7e1*_t1093 + 0.23e2*_t1097;
  const double _t1110 = _t213*_t622;
  const double _t1111 = _t1094*_t91;
  const double _t1112 = _t468*_t599;
  const double _t1113 = _t1112*_t269;
  const double _t1114 = _t469*_t599;
  const double _t1115 = _t1114*_t269;
  const double _t1116 = _t1076 + _t1103 + (0.1e1 / 0.2e1)*_t1110 + (0.1e1 / 0.2e1)*_t1111 - _t1113 - _t1115;
  const double _t1117 = _t1112*_t99;
  const double _t1118 = _t1114*_t99;
  const double _t1119 = _t1107 + _t1110 + _t1111 - 0.3e1*_t1117 - 0.3e1*_t1118;
  const double _t1120 = _t41*_t641;
  const double _t1121 = _t1066 + _t1120*_t113;
  const double _t1122 = _t1069 + _t1120*_t176;
  const double _t1123 = _t41*_t637;
  const double _t1124 = _t41*_t645;
  const double _t1128 = _t651*_t652;
  const double _t1129 = _t267*_t655;
  const double _t1130 = _t1129*_t927;
  const double _t1131 = _t772/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t1132 = _t665*_t77;
  const double _t1133 = _t601*_t661;
  const double _t1134 = (0.7e1 / 0.8e1)*_t1131 + (0.23e2 / 0.8e1)*_t1132 + (0.23e2 / 0.8e1)*_t1133 - 0.29e2 / 0.4e1*_t267*_t29*_t30*_t36*_t375*_t376*_t602;
  const double _t1135 = (0.3e1 / 0.4e1)*_t1130 + _t1134 - 0.3e1 / 0.4e1*_t13*_t168*_t266*_t30*_t36*_t40*_t59*_t661*_t68 - 0.3e1 / 0.4e1*_t30*_t32*_t33*_t36*_t59*_t658*_t68*_t99*params->lm_f;
  const double _t1136 = _t666*_t81;
  const double _t1137 = _t237*_t666;
  const double _t1138 = (0.7e1 / 0.4e1)*_t1131 + (0.23e2 / 0.4e1)*_t1132 + (0.23e2 / 0.4e1)*_t1133 - 0.29e2 / 0.2e1*_t267*_t29*_t30*_t36*_t375*_t376*_t602;
  const double _t1139 = _t1136 + _t2*(_t1137 + _t81*(-0.3e1 / 0.2e1*_t1130 - _t1138 + (0.3e1 / 0.2e1)*_t13*_t168*_t266*_t30*_t36*_t40*_t59*_t661*_t68 + (0.3e1 / 0.2e1)*_t30*_t32*_t33*_t36*_t59*_t658*_t68*_t99*params->lm_f));
  const double _t1140 = _t663*_t81;
  const double _t1141 = _t237*_t663;
  const double _t1142 = _t1140 + _t2*(-_t1135*_t81 + _t1141);
  const double _t1143 = _t670*_t81;
  const double _t1144 = _t237*_t670;
  const double _t1145 = (0.7e1 / 0.2e1)*_t1131 + (0.23e2 / 0.2e1)*_t1132 + (0.23e2 / 0.2e1)*_t1133 - 0.29e2*_t267*_t29*_t30*_t36*_t375*_t376*_t602;
  const double _t1146 = _t1143 + _t2*(_t1144 + _t81*(-0.3e1*_t1130 - _t1145 + 0.3e1*_t13*_t168*_t266*_t30*_t36*_t40*_t59*_t661*_t68 + 0.3e1*_t30*_t32*_t33*_t36*_t59*_t658*_t68*_t99*params->lm_f));
  const double _t1147 = _t672*_t81;
  const double _t1148 = _t237*_t672;
  const double _t1149 = 0.7e1*_t1131 + 0.23e2*_t1132 + 0.23e2*_t1133 - 0.58e2*_t267*_t29*_t30*_t36*_t375*_t376*_t602;
  const double _t1152 = _t673*_t674;
  const double _t1153 = _t1129*_t978;
  const double _t1154 = _t1134 + (0.3e1 / 0.4e1)*_t1153 - 0.3e1 / 0.4e1*_t13*_t168*_t266*_t30*_t36*_t40*_t59*_t661*_t91 - 0.3e1 / 0.4e1*_t30*_t32*_t33*_t36*_t59*_t658*_t91*_t99*params->lm_f;
  const double _t1155 = _t1136 + _t2*(_t1137 + _t81*(-_t1138 - 0.3e1 / 0.2e1*_t1153 + (0.3e1 / 0.2e1)*_t13*_t168*_t266*_t30*_t36*_t40*_t59*_t661*_t91 + (0.3e1 / 0.2e1)*_t30*_t32*_t33*_t36*_t59*_t658*_t91*_t99*params->lm_f));
  const double _t1156 = _t1140 + _t2*(_t1141 - _t1154*_t81);
  const double _t1157 = _t1143 + _t2*(_t1144 + _t81*(-_t1145 - 0.3e1*_t1153 + 0.3e1*_t13*_t168*_t266*_t30*_t36*_t40*_t59*_t661*_t91 + 0.3e1*_t30*_t32*_t33*_t36*_t59*_t658*_t91*_t99*params->lm_f));
  const double _t1158 = _t522*_t655;
  const double _t1159 = _t660/_t374;
  const double _t1160 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t1161 = _t273/_t166;
  const double _t1162 = _t1158*_t659 + (0.9e1 / 0.8e1)*_t1159 - 0.3e1 / 0.8e1*_t1160*_t29*_t30*_t32*_t36*_t661*_t769*_t770 + (0.9e1 / 0.8e1)*_t1161;
  const double _t1163 = _t1158*_t658;
  const double _t1164 = _t107*(-0.9e1 / 0.4e1*_t1159 + (0.3e1 / 0.4e1)*_t1160*_t29*_t30*_t32*_t36*_t661*_t769*_t770 - 0.9e1 / 0.4e1*_t1161 - 0.3e1 / 0.2e1*_t1163);
  const double _t1165 = -_t107*_t1162;
  const double _t1166 = _t107*(-0.9e1 / 0.2e1*_t1159 + (0.3e1 / 0.2e1)*_t1160*_t29*_t30*_t32*_t36*_t661*_t769*_t770 - 0.9e1 / 0.2e1*_t1161 - 0.3e1*_t1163);
  const double _t1167 = _t107*(-0.9e1*_t1159 + 0.3e1*_t1160*_t29*_t30*_t32*_t36*_t661*_t769*_t770 - 0.9e1*_t1161 - 0.6e1*_t1163);
  double _hc0[35];
  lm_t1(p, _t4, _t7, _t10, _hc0);
  double _hc1[15];
  hl_f(p, _t16/_t11, _t4, _hc1);
  double _hc2[35];
  lm_t1(p, _t4, _t7, 0, _hc2);
  double _hc3[35];
  lm_t1(p, _t4, 0, _t10, _hc3);
  double _hc4[35];
  lm_t1(p, _t4, 0, 0, _hc4);
  const double _t42 = _t41*(_hc0[0] + _t17*_t39);
  const double _t44 = _hc1[0] + _t42*_t43;
  const double _t45 = _hc1[5]*_t15;
  const double _t50 = _t42*_t49;
  const double _t51 = -_t45*_t48 + (0.1e1 / 0.432e3)*_t50;
  const double _t55 = _hc1[1]*_t54;
  const double _t56 = _hc2[5]*_t5;
  const double _t80 = _hc0[15]*_t54 + _t17*_t70 - _t56*_t58 + _t79;
  const double _t82 = _t55 + _t80*_t81;
  const double _t84 = _hc1[1]*_t83;
  const double _t85 = _hc3[1]*_t8;
  const double _t94 = _hc0[15]*_t83 + _t17*_t93 + _t79 - _t85*_t87;
  const double _t95 = _t81*_t94 + _t84;
  const double _t97 = _hc2[5]*_t96;
  const double _t103 = _t102 + _t97*_t98;
  const double _t104 = _t103*_t41;
  const double _t109 = _hc3[1]*_t108;
  const double _t111 = _t102 + _t109*_t110;
  const double _t112 = _t41*_t80;
  const double _t114 = _t112*_t113;
  const double _t115 = _t24*_t42;
  const double _t118 = -0.1e1 / 0.648e3*_t115 + _t117*_t45;
  const double _t124 = _hc1[1]*_t123;
  const double _t126 = -_hc1[6]*_t125;
  const double _t127 = _hc1[2]*_t54 + _t126;
  const double _t128 = _t127*_t54;
  const double _t129 = -_hc1[9]*_t125;
  const double _t130 = _hc1[6]*_t54 + _t129;
  const double _t132 = _hc2[19]*_t131;
  const double _t133 = _hc0[25]*_t54 - _t132;
  const double _t134 = _hc2[19]*_t54;
  const double _t135 = -_hc4[9]*_t131 + _t134;
  const double _t174 = _hc0[15]*_t123 - _t131*_t135 + _t133*_t54 + _t137*_t56 + _t148*_t17 - _t151*_t17 + _t157*_t17 + _t159*_t161 + _t173;
  const double _t175 = _t124 - _t125*_t130 + _t128 + _t174*_t81;
  const double _t178 = -_t177*_t45 + (0.1e1 / 0.216e3)*_t50;
  const double _t179 = _hc1[2]*_t83 + _t126;
  const double _t180 = _t179*_t54;
  const double _t182 = _hc0[25]*_t83 - _hc3[16]*_t181;
  const double _t197 = _hc0[15]*_t122 - _t132*_t83 + _t158*_t196 + _t17*_t188 - _t17*_t190 - _t17*_t191 + _t17*_t194 + _t173 + _t182*_t54 + _t195*_t196;
  const double _t199 = _t41*_t94;
  const double _t200 = _hc1[6]*_t83 + _t129;
  const double _t201 = _t118 - _t125*_t200;
  const double _t202 = _t113*_t199;
  const double _t204 = _hc1[1]*_t203;
  const double _t205 = _t179*_t83;
  const double _t206 = _hc3[16]*_t83;
  const double _t207 = -_hc4[2]*_t181 + _t206;
  const double _t219 = _hc0[15]*_t203 + _t17*_t214 - _t17*_t215 + _t17*_t217 + _t173 - _t181*_t207 + _t182*_t83 + _t195*_t218 + _t209*_t85;
  const double _t220 = _t204 + _t205 + _t219*_t81;
  const double _t221 = _t103*_t81;
  const double _t222 = _t104*_t198;
  const double _t234 = (0.1e1 / 0.2e1)*_hc2[19]*_t54*_t6*_t96 - _hc4[9]*_t224 + 0.2e1*_t18*_t30*_t36*_t59*_t68 - _t225*_t97 - _t227 - _t233;
  const double _t235 = _t234*_t81;
  const double _t243 = _t111*_t81;
  const double _t244 = _t111*_t237;
  const double _t245 = _hc3[16]*_t108;
  const double _t246 = _t110*_t245;
  const double _t248 = -_t227 + _t246*_t54 + _t247 + _t70;
  const double _t249 = _t248*_t81;
  const double _t250 = _hc2[19]*_t96;
  const double _t252 = _t247 + _t250*_t83*_t98 - _t251 + _t93;
  const double _t253 = _t252*_t81;
  const double _t259 = (0.1e1 / 0.2e1)*_hc3[16]*_t108*_t83*_t9 - _hc4[2]*_t257 - _t109*_t258 + 0.2e1*_t18*_t30*_t36*_t59*_t91 - _t233 - _t251;
  const double _t260 = _t259*_t81;
  const double _t264 = _hc2[5]*_t263;
  const double _t272 = (0.1e1 / 0.4e1)*_hc4[9]*_t261*_t262 - _t264*_t265 - _t271;
  const double _t282 = _hc3[1]*_t281;
  const double _t284 = (0.1e1 / 0.4e1)*_hc4[2]*_t279*_t280 - _t271 - _t282*_t283;
  const double _t285 = _t112*_t24;
  const double _t286 = -0.1e1 / 0.216e3*_t285;
  const double _t287 = _t174*_t41;
  const double _t289 = _t130*_t15;
  const double _t291 = _t289*_t290;
  const double _t294 = _t18*_t42;
  const double _t295 = -_t293*_t45 + (0.5e1 / 0.1944e4)*_t294;
  const double _t301 = _hc1[1]*_t300;
  const double _t303 = _hc1[6]*_t302;
  const double _t304 = _hc1[10]*_t125;
  const double _t305 = _hc1[7]*_t54 - _t304;
  const double _t306 = -_hc1[7]*_t125;
  const double _t307 = _hc1[3]*_t54 + _t306;
  const double _t308 = _hc1[2]*_t123 - _t125*_t305 + _t303 + _t307*_t54;
  const double _t309 = _t308*_t54;
  const double _t311 = _hc1[9]*_t302;
  const double _t312 = -_hc1[12]*_t125;
  const double _t313 = _hc1[10]*_t54 + _t312;
  const double _t314 = _hc1[6]*_t123 - _t125*_t313 + _t305*_t54 + _t311;
  const double _t316 = _hc2[19]*_t315;
  const double _t317 = _hc4[22]*_t131;
  const double _t318 = _hc2[28]*_t54;
  const double _t319 = -_t317 + _t318;
  const double _t320 = _hc2[28]*_t131;
  const double _t321 = _hc0[31]*_t54 - _t320;
  const double _t322 = _hc0[25]*_t123 - _t131*_t319 + _t316 + _t321*_t54;
  const double _t325 = _hc2[19]*_t123;
  const double _t326 = _hc4[9]*_t315 - _t317*_t54 + _t319*_t54 + _t325;
  const double _t327 = _t135*_t5;
  const double _t386 = _hc0[15]*_t300 - _t131*_t326 + _t133*_t310 - _t17*_t330 + _t17*_t340 + _t17*_t343 - _t17*_t347 + _t17*_t350 + _t17*_t353 + _t17*_t359 + _t322*_t54 - _t324*_t56 + _t327*_t328 + _t360*_t362 + _t362*_t368 - 0.105e3 / 0.2e1*_t364 + (0.49e2 / 0.6e1)*_t367 + _t385;
  const double _t387 = -_t125*_t314 + _t127*_t310 + _t301 + _t309 + _t386*_t81;
  const double _t390 = _t112*_t49;
  const double _t392 = -0.1e1 / 0.216e3*_t115 + _t391*_t45;
  const double _t393 = _t197*_t41;
  const double _t394 = _t113*_t393;
  const double _t396 = _hc1[1]*_t395;
  const double _t397 = _hc1[3]*_t83 + _t306;
  const double _t398 = _hc1[7]*_t83 - _t304;
  const double _t399 = -_t125*_t398 + _t303;
  const double _t400 = _hc1[2]*_t122 + _t397*_t54 + _t399;
  const double _t401 = _t400*_t54;
  const double _t402 = _t123*_t179;
  const double _t403 = _hc1[10]*_t83 + _t312;
  const double _t404 = -_t125*_t403 + _t311;
  const double _t405 = _hc1[6]*_t122 + _t398*_t54 + _t404;
  const double _t406 = _t199*_t24;
  const double _t407 = _hc0[31]*_t83 - _hc3[26]*_t181;
  const double _t408 = _hc0[25]*_t122 - _t320*_t83 + _t407*_t54;
  const double _t409 = _hc2[19]*_t122 - _t317*_t83 + _t318*_t83;
  const double _t439 = _hc0[15]*_t395 + _t122*_t133 + _t123*_t182 - _t131*_t409 + _t17*_t413 - _t17*_t414 + _t17*_t416 + _t17*_t417 + _t17*_t418 + _t17*_t420 + _t17*_t423 - _t17*_t424 + _t17*_t427 - _t195*_t428 + _t196*_t360 + _t196*_t368 + _t316*_t83 - 0.35e2*_t364 + (0.49e2 / 0.9e1)*_t367 + _t408*_t54 + (0.49e2 / 0.18e2)*_t429 + _t438;
  const double _t440 = _t15*_t200;
  const double _t442 = _hc1[1]*_t441;
  const double _t443 = _t1*_t442 + _t176*_t393 + 0.2e1*_t180;
  const double _t444 = _hc1[2]*_t203 + _t397*_t83 + _t399;
  const double _t445 = _t444*_t54;
  const double _t448 = _hc4[17]*_t181;
  const double _t449 = _hc3[26]*_t83;
  const double _t450 = -_t448 + _t449;
  const double _t451 = _hc0[25]*_t203 + _hc3[16]*_t447 - _t181*_t450 + _t407*_t83;
  const double _t452 = _hc2[19]*_t203;
  const double _t454 = _hc2[28]*_t453;
  const double _t455 = _t452 + _t454;
  const double _t470 = -_hc0[15]*_t121 - _hc0[15]*_t299 - _t131*_t455 - _t158*_t428 + _t17*_t187*_t463 + (0.176e3 / 0.9e1)*_t17*_t342 + _t17*_t349*_t462 + (0.352e3 / 0.9e1)*_t17*_t415 + _t17*_t459*_t92 - _t17*_t461 + _t17*_t466*_t69 + _t182*_t446 + _t196*_t468 + _t196*_t469 + (0.49e2 / 0.18e2)*_t367 + (0.49e2 / 0.9e1)*_t429 + _t438 + _t451*_t54 - 0.16e2 / 0.3e1*_t465 - 0.35e2*_t467;
  const double _t471 = _hc1[6]*_t203 + _t398*_t83 + _t404;
  const double _t472 = -_t125*_t471 + _t290*_t440 + _t295;
  const double _t473 = _t199*_t49;
  const double _t474 = -_t200*_t388 + _t392;
  const double _t475 = -0.1e1 / 0.216e3*_t406;
  const double _t476 = _t219*_t41;
  const double _t478 = _hc1[1]*_t477;
  const double _t479 = _t444*_t83;
  const double _t483 = _hc3[16]*_t203;
  const double _t484 = _hc4[2]*_t447 - _t448*_t83 + _t450*_t83 + _t483;
  const double _t485 = _t207*_t8;
  const double _t497 = _hc0[15]*_t477 - _t17*_t487 + _t17*_t491 + _t17*_t492 + _t17*_t494 - _t181*_t484 + _t182*_t480 + _t362*_t468 + _t362*_t469 + _t385 + _t426*_t496 + (0.49e2 / 0.6e1)*_t429 + _t451*_t83 + _t464*_t493 - 0.16e2*_t465 - 0.105e3 / 0.2e1*_t467 - _t482*_t85 + _t485*_t486;
  const double _t498 = _t179*_t480 + _t478 + _t479 + _t497*_t81;
  const double _t499 = _t104*_t113;
  const double _t500 = _t234*_t41;
  const double _t502 = -_t104*_t501;
  const double _t503 = _t113*_t500;
  const double _t504 = _hc4[22]*_t224;
  const double _t506 = _hc2[19]*_t505;
  const double _t507 = (0.1e1 / 0.2e1)*_hc2[28]*_t54*_t6*_t96 - _t504 - _t506;
  const double _t511 = _hc4[22]*_t54;
  const double _t512 = -_hc4[9]*_t505 + _t510*_t511;
  const double _t531 = _hc4[9]*_t509 - _t131*_t512 - _t135*_t505 + _t325*_t510 + _t507*_t54 + _t513*_t97 + _t530;
  const double _t532 = _t531*_t81;
  const double _t542 = _t111*_t41;
  const double _t543 = _t113*_t542;
  const double _t544 = _t248*_t41;
  const double _t545 = -_t501*_t542;
  const double _t546 = _t113*_t544;
  const double _t549 = _hc3[26]*_t548;
  const double _t550 = _t123*_t246 + _t530 + _t547*_t549;
  const double _t551 = _t550*_t81;
  const double _t558 = _hc2[19]*_t1*_t120*_t6*_t96 + (0.1e1 / 0.2e1)*_hc2[28]*_t54*_t6*_t83*_t96 + (0.35e2 / 0.4e1)*_t13*_t167*_t168*_t17*_t29*_t30*_t36*_t40 + (0.49e2 / 0.18e2)*_t13*_t167*_t168*_t29*_t30*_t36*_t40*_t528 + 0.2e1*_t152*_t18*_t192*_t30*_t36*_t68 + (0.176e3 / 0.9e1)*_t162*_t29*_t30*_t36 + 0.2e1*_t18*_t187*_t30*_t36*_t59 - _t190 - _t191 + (0.37e2 / 0.6e1)*_t30*_t31*_t32*_t33*_t36*_t59*_t68*_t77*params->lm_f + (0.37e2 / 0.6e1)*_t30*_t31*_t32*_t33*_t36*_t59*_t77*_t91*params->lm_f - _t504*_t83 - _t506*_t83 - _t525 - _t527 - _t553 - _t554 - _t555 - _t557;
  const double _t563 = -_hc3[16]*_t562 + (0.1e1 / 0.2e1)*_hc3[26]*_t108*_t83*_t9 - _hc4[17]*_t257;
  const double _t565 = _t245*_t9;
  const double _t568 = _t188 - _t190 - _t191 + _t194 + (0.37e2 / 0.6e1)*_t519 + _t529 + _t54*_t563 - _t553 - _t554 - _t555 - _t557 + _t564*_t565 + (0.37e2 / 0.6e1)*_t567;
  const double _t569 = _t252*_t41;
  const double _t570 = _t113*_t569;
  const double _t574 = _t452*_t510 + _t454*_t510 + _t573;
  const double _t575 = _t574*_t81;
  const double _t580 = _t259*_t41;
  const double _t581 = _t113*_t580;
  const double _t584 = _hc4[17]*_t83;
  const double _t585 = -_hc4[2]*_t562 + _t548*_t584;
  const double _t587 = _hc4[2]*_t583 + _t109*_t586 - _t181*_t585 - _t207*_t562 + _t483*_t548 + _t563*_t83 + _t573;
  const double _t588 = _t587*_t81;
  const double _t589 = _t272*_t81;
  const double _t590 = _t237*_t272;
  const double _t595 = _hc4[22]*_t261;
  const double _t596 = _t594*_t595;
  const double _t608 = -_hc4[9]*_t261*_t591 - _t134*_t593 + _t264*_t592 + _t54*_t596 + _t607;
  const double _t609 = _t608*_t81;
  const double _t626 = _t284*_t81;
  const double _t627 = _t237*_t284;
  const double _t630 = _hc4[17]*_t279;
  const double _t631 = _t629*_t630;
  const double _t632 = -_hc3[16]*_t54*_t628 + _t54*_t631 + _t607;
  const double _t633 = _t632*_t81;
  const double _t638 = -_hc2[19]*_t634 + _t596*_t83 + _t637;
  const double _t639 = _t638*_t81;
  const double _t649 = -_hc4[2]*_t279*_t647 - _t206*_t628 + _t282*_t648 + _t631*_t83 + _t637;
  const double _t650 = _t649*_t81;
  const double _t654 = _hc2[5]*_t653;
  const double _t664 = -_hc4[9]*_t651*_t652 + (0.3e1 / 0.8e1)*_t6*_t654 + _t663;
  const double _t676 = _hc3[1]*_t675;
  const double _t677 = -_hc4[2]*_t673*_t674 + _t663 + (0.3e1 / 0.8e1)*_t676*_t9;
  const double _t682 = _hc1[6]*_t681;
  const double _t683 = -_t682;
  const double _t685 = _hc1[10]*_t302;
  const double _t686 = -_hc1[13]*_t125;
  const double _t687 = _hc1[11]*_t54 + _t686;
  const double _t688 = _hc1[11]*_t125;
  const double _t689 = _hc1[8]*_t54 - _t688;
  const double _t690 = _hc1[7]*_t123 - _t125*_t687 + _t54*_t689 + _t685;
  const double _t691 = _hc1[7]*_t302;
  const double _t692 = -_hc1[8]*_t125;
  const double _t695 = _t289*_t292;
  const double _t696 = _hc1[9]*_t681;
  const double _t697 = -_t696;
  const double _t698 = _hc1[12]*_t302;
  const double _t699 = -_hc1[14]*_t125;
  const double _t700 = _t24*_t287;
  const double _t701 = _t386*_t41;
  const double _t704 = _hc2[19]*_t703;
  const double _t706 = _hc4[22]*_t315;
  const double _t707 = _hc2[28]*_t123;
  const double _t708 = _hc4[30]*_t131;
  const double _t709 = _hc2[33]*_t54;
  const double _t710 = -_t708 + _t709;
  const double _t711 = -_t54*_t708 + _t54*_t710 + _t706 + _t707;
  const double _t712 = _hc2[28]*_t315;
  const double _t713 = _hc2[33]*_t131;
  const double _t714 = _hc4[22]*_t123;
  const double _t774 = _t15*_t314;
  const double _t775 = _t112*_t18;
  const double _t776 = -0.5e1 / 0.729e3*_t42*_t71 + (0.140e3 / 0.81e2)*_t45/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t778 = _t287*_t49;
  const double _t780 = _t116*_t289;
  const double _t781 = -0.56e2 / 0.27e2*_t292*_t45 + (0.5e1 / 0.486e3)*_t294;
  const double _t782 = _t393*_t49;
  const double _t783 = (0.1e1 / 0.72e2)*_t782;
  const double _t784 = _t24*_t393;
  const double _t785 = -0.1e1 / 0.216e3*_t784;
  const double _t788 = _hc1[8]*_t83 - _t688;
  const double _t789 = _hc1[11]*_t83 + _t686;
  const double _t790 = -_t125*_t789 + _t685;
  const double _t791 = _hc1[7]*_t122 + _t54*_t788 + _t790;
  const double _t792 = _hc1[4]*_t83 + _t692;
  const double _t793 = -_t125*_t788 + _t691;
  const double _t795 = -_t125*(_hc1[13]*_t83 + _t699) + _t698;
  const double _t796 = _t41*_t439;
  const double _t797 = _hc4[30]*_t83;
  const double _t798 = _t709*_t83;
  const double _t799 = _hc2[28]*_t122 - _t131*_t797 + _t798;
  const double _t800 = _hc0[34]*_t83 - _hc3[32]*_t181;
  const double _t801 = _hc2[19]*_t395;
  const double _t802 = _t707*_t83;
  const double _t803 = _t54*_t797;
  const double _t833 = _t18*_t199;
  const double _t834 = _t405*_t684 + _t776;
  const double _t836 = _hc1[1]*_t679;
  const double _t837 = _hc1[7]*_t203 + _t788*_t83 + _t790;
  const double _t838 = _t125*_t837;
  const double _t839 = _hc1[3]*_t203 + _t792*_t83 + _t793;
  const double _t840 = _t292*_t440;
  const double _t841 = _t125*(_hc1[10]*_t203 + _t789*_t83 + _t795);
  const double _t842 = _hc2[28]*_t203;
  const double _t843 = _hc2[33]*_t453;
  const double _t844 = _t842 + _t843;
  const double _t845 = _hc4[27]*_t181;
  const double _t846 = _hc3[32]*_t83 - _t845;
  const double _t847 = _hc0[31]*_t203 + _hc3[26]*_t447 - _t181*_t846 + _t800*_t83;
  const double _t848 = _hc4[22]*_t203;
  const double _t849 = _hc4[30]*_t453;
  const double _t873 = _hc0[15]*_t679 + _t773;
  const double _t874 = _t41*_t470;
  const double _t875 = _hc1[1]*_t786;
  const double _t876 = 0.8e1*_t179;
  const double _t878 = _t116*_t440;
  const double _t879 = _hc1[2]*_t477 + _t397*_t480 + _t398*_t684 + _t683 + _t83*_t839 - _t838;
  const double _t881 = _t24*_t476;
  const double _t884 = _hc3[26]*_t203;
  const double _t885 = _hc4[17]*_t447 - _t83*_t845 + _t83*_t846 + _t884;
  const double _t886 = _hc0[25]*_t477 - _hc3[16]*_t882 - _t181*_t885 + _t407*_t480 + _t450*_t883 + _t83*_t847;
  const double _t887 = _hc2[19]*_t477;
  const double _t888 = _t83*_t842;
  const double _t906 = _t15*_t471;
  const double _t907 = -_t125*(_hc1[6]*_t477 + _t398*_t480 + _t403*_t684 + _t697 + _t83*_t837 - _t841) + _t391*_t906 + _t776 - 0.14e2 / 0.9e1*_t840;
  const double _t908 = _t476*_t49;
  const double _t909 = -_t777*_t906 + _t781 + (0.16e2 / 0.9e1)*_t878;
  const double _t913 = _t41*_t497;
  const double _t914 = _hc4[17]*_t203;
  const double _t916 = -_t104*_t915;
  const double _t918 = _t41*_t531;
  const double _t920 = _t104*_t919;
  const double _t921 = _hc4[22]*_t509;
  const double _t923 = _hc2[19]*_t922;
  const double _t924 = _hc4[22]*_t505;
  const double _t925 = (0.1e1 / 0.2e1)*_hc4[30]*_t54*_t6*_t96 - _t924;
  const double _t926 = _hc2[28]*_t505;
  const double _t959 = -_t542*_t915;
  const double _t960 = _t41*_t550;
  const double _t961 = _t542*_t919;
  const double _t962 = _hc3[26]*_t54;
  const double _t964 = _t962*_t963;
  const double _t991 = _t41*_t558;
  const double _t992 = _t113*_t991 + _t920;
  const double _t993 = _t176*_t991 + _t916;
  const double _t1000 = -_hc3[26]*_t562 + (0.1e1 / 0.2e1)*_hc3[32]*_t108*_t83*_t9 - _hc4[27]*_t257;
  const double _t1001 = _t41*_t568;
  const double _t1002 = _t1001*_t113 + _t961;
  const double _t1003 = _t1001*_t176 + _t959;
  const double _t1004 = _t510*_t842 + _t510*_t843;
  const double _t1005 = _t250*_t6;
  const double _t1014 = _hc4[17]*_t562;
  const double _t1015 = (0.1e1 / 0.2e1)*_hc4[27]*_t108*_t83*_t9 - _t1014;
  const double _t1016 = _hc4[17]*_t583 + _t1000*_t83 - _t1015*_t181 + _t245*_t586 - _t450*_t562 + _t548*_t884;
  const double _t1017 = _t41*_t574;
  const double _t1029 = _t41*_t587;
  const double _t1030 = _t272*_t41;
  const double _t1031 = _t1030*_t113;
  const double _t1032 = _t41*_t608;
  const double _t1033 = -_t1030*_t501;
  const double _t1034 = _hc2[19]*_t263*_t592;
  const double _t1035 = _t591*_t595;
  const double _t1085 = _t284*_t41;
  const double _t1086 = _t1085*_t113;
  const double _t1087 = _t41*_t632;
  const double _t1088 = -_t1085*_t501;
  const double _t1089 = -_hc2[28]*_t634 + (0.1e1 / 0.4e1)*_hc4[30]*_t261*_t262*_t83;
  const double _t1108 = _hc3[16]*_t281*_t648 + _hc4[27]*_t279*_t629*_t83 - _t449*_t628 - _t630*_t647;
  const double _t1109 = _t41*_t638;
  const double _t1125 = _t41*_t649;
  const double _t1126 = _t664*_t81;
  const double _t1127 = _t237*_t664;
  const double _t1150 = _t677*_t81;
  const double _t1151 = _t237*_t677;

  const double zk = _t44;
  const double dF_dna = _t2*(_t51 + _t82) + _t44;
  const double dF_dnb = _t2*(_t51 + _t95) + _t44;
  const double dF_dgaa = _t104*_t105;
  const double dF_dgab = _t106*_t107;
  const double dF_dgbb = _t107*_t111;
  const double d2F_dna2 = _t112*_t176 + _t178 + _t2*(_t114 + _t118 + _t175) + 0.2e1*_t55;
  const double d2F_dna_dnb = _t178 + _t2*(_hc1[1]*_t122 + _t112*_t198 + _t180 + _t197*_t81 + _t198*_t199 + _t201) + _t82 + _t95;
  const double d2F_dnb2 = _t176*_t199 + _t178 + _t2*(_t201 + _t202 + _t220) + 0.2e1*_t84;
  const double d2F_dna_dgaa = _t2*(_t222 + _t235) + _t221;
  const double d2F_dna_dgab = _t2*(_t238 + _t242) + _t236;
  const double d2F_dna_dgbb = _t2*(_t244 + _t249) + _t243;
  const double d2F_dnb_dgaa = _t2*(_t222 + _t253) + _t221;
  const double d2F_dnb_dgab = _t2*(_t238 + _t255) + _t236;
  const double d2F_dnb_dgbb = _t2*(_t244 + _t260) + _t243;
  const double d2F_dgaa2 = _t107*_t272;
  const double d2F_dgaa_dgab = _t276;
  const double d2F_dgaa_dgbb = _t107*_t277;
  const double d2F_dgab2 = _t107*_t278;
  const double d2F_dgab_dgbb = _t276;
  const double d2F_dgbb2 = _t107*_t284;
  const double d3F_dna3 = 0.3e1*_t124 + 0.3e1*_t128 - _t130*_t388 + _t2*(_t286 + _t287*_t288 + _t291 + _t295 + _t387) + _t287*_t389 + (0.1e1 / 0.72e2)*_t390 + _t392;
  const double d3F_dna2_dnb = _t175 - _t177*_t440 + _t2*(_t122*_t127 - _t125*_t405 + _t130*_t302 + _t174*_t237 + _t200*_t302 - 0.1e1 / 0.324e3*_t285 + _t295 + _t394 + _t396 + _t401 + _t402 - 0.1e1 / 0.648e3*_t406 + _t439*_t81) + _t202 + (0.1e1 / 0.108e3)*_t390 + _t392 + _t443;
  const double d3F_dna_dnb2 = _t114 + _t2*(-_hc1[1]*_t121 - _hc1[1]*_t299 + _t179*_t446 + _t219*_t237 - 0.1e1 / 0.648e3*_t285 + _t394 - 0.1e1 / 0.324e3*_t406 + _t445 + _t470*_t81 + _t472) + _t220 + _t443 + (0.1e1 / 0.108e3)*_t473 + _t474;
  const double d3F_dnb3 = _t2*(_t288*_t476 + _t472 + _t475 + _t498) + 0.3e1*_t204 + 0.3e1*_t205 + _t389*_t476 + (0.1e1 / 0.72e2)*_t473 + _t474;
  const double d3F_dna2_dgaa = _t176*_t500 + _t2*(_t502 + _t503 + _t532) + _t499;
  const double d3F_dna2_dgab = _t176*_t535 + _t2*(_t536 + _t537 + _t541) + _t534;
  const double d3F_dna2_dgbb = _t176*_t544 + _t2*(_t545 + _t546 + _t551) + _t543;
  const double d3F_dna_dnb_dgaa = _t2*(_t234*_t237 + _t237*_t252 + _t502 + _t558*_t81) + _t235 + _t253 + _t499;
  const double d3F_dna_dnb_dgab = _t2*(_t237*_t241 + _t237*_t254 + _t536 + _t561*_t81) + _t242 + _t255 + _t534;
  const double d3F_dna_dnb_dgbb = _t2*(_t237*_t248 + _t237*_t259 + _t545 + _t568*_t81) + _t249 + _t260 + _t543;
  const double d3F_dnb2_dgaa = _t176*_t569 + _t2*(_t502 + _t570 + _t575) + _t499;
  const double d3F_dnb2_dgab = _t176*_t576 + _t2*(_t536 + _t577 + _t579) + _t534;
  const double d3F_dnb2_dgbb = _t176*_t580 + _t2*(_t545 + _t581 + _t588) + _t543;
  const double d3F_dna_dgaa2 = _t2*(_t590 + _t609) + _t589;
  const double d3F_dna_dgaa_dgab = _t616;
  const double d3F_dna_dgaa_dgbb = _t2*(_t618 + _t619) + _t617;
  const double d3F_dna_dgab2 = _t2*(_t621 + _t625) + _t620;
  const double d3F_dna_dgab_dgbb = _t616;
  const double d3F_dna_dgbb2 = _t2*(_t627 + _t633) + _t626;
  const double d3F_dnb_dgaa2 = _t2*(_t590 + _t639) + _t589;
  const double d3F_dnb_dgaa_dgab = _t643;
  const double d3F_dnb_dgaa_dgbb = _t2*(_t618 + _t644) + _t617;
  const double d3F_dnb_dgab2 = _t2*(_t621 + _t646) + _t620;
  const double d3F_dnb_dgab_dgbb = _t643;
  const double d3F_dnb_dgbb2 = _t2*(_t627 + _t650) + _t626;
  const double d3F_dgaa3 = _t107*_t664;
  const double d3F_dgaa2_dgab = _t667;
  const double d3F_dgaa2_dgbb = _t668;
  const double d3F_dgaa_dgab2 = _t671;
  const double d3F_dgaa_dgab_dgbb = _t667;
  const double d3F_dgaa_dgbb2 = _t668;
  const double d3F_dgab3 = _t107*_t672;
  const double d3F_dgab2_dgbb = _t671;
  const double d3F_dgab_dgbb2 = _t667;
  const double d3F_dgbb3 = _t107*_t677;
  const double d4F_dna4 = 0.8e1*_t123*_t127 + _t2*(_hc1[1]*_t680 - _t125*(_hc1[6]*_t300 - _t125*(_hc1[10]*_t123 - _t125*(_hc1[13]*_t54 + _t699) + _t54*_t687 + _t698) + _t305*_t310 + _t313*_t684 + _t54*_t690 + _t697) + _t127*_t694 + _t308*_t693 + _t391*_t774 + _t54*(_hc1[2]*_t300 - _t125*_t690 + _t305*_t684 + _t307*_t310 + _t54*(_hc1[3]*_t123 - _t125*_t689 + _t54*(_hc1[4]*_t54 + _t692) + _t691) + _t683) - 0.14e2 / 0.9e1*_t695 - 0.1e1 / 0.108e3*_t700 + _t701*_t702 + (0.5e1 / 0.486e3)*_t775 + _t776 + _t81*(_hc0[15]*_t680 - _t131*(_hc2[19]*_t300 - _hc4[9]*_t703 - _t131*(_hc4[30]*_t547 + _t714) + _t310*_t319 + _t511*_t705 + _t54*_t711) + _t133*_t694 + (0.28e2 / 0.3e1)*_t136*_t326*_t5 + _t155*_t731*_t732 + _t322*_t693 - 0.280e3 / 0.9e1*_t323*_t327 + _t348*_t358*_t743 + _t348*_t732*_t733 + _t352*_t358*_t744 + _t54*(_hc0[25]*_t300 - _t131*_t711 + _t310*_t321 + _t319*_t705 + _t54*(_hc0[31]*_t123 - _t131*_t710 + _t54*(_hc0[34]*_t54 - _t713) + _t712) - _t704) + (0.3640e4 / 0.81e2)*_t56/(na * na * na * na * na * POW_1_3(na)) + _t723*(-0.1e1 / 0.2e1*my_piecewise3(_t20, 0, _t57*_t717 + (0.400e3 / 0.81e2)*_t719 + (0.1600e4 / 0.27e2)*_t720 - 0.17600e5 / 0.81e2*_t721 + _t722) - 0.1e1 / 0.2e1*my_piecewise3(_t26, 0, _t716)) - 0.9856e4 / 0.27e2*_t725 - 0.64e2 / 0.3e1*_t727 + (0.352e3 / 0.3e1)*_t729 + _t730*(-0.3e1 / 0.2e1*_t333 - 0.3e1 / 0.2e1*_t338) - 0.128e3 / 0.3e1*_t735 - 0.64e2 / 0.3e1*_t737 + _t738*_t740 + _t742*(-0.5e1 / 0.2e1*_t140 - 0.5e1 / 0.2e1*_t146) - 0.64e2 / 0.3e1*_t747 + (0.343e3 / 0.9e1)*_t748 - 0.105e3*_t749 + _t753*(-0.7e1 / 0.2e1*_t64 - 0.7e1 / 0.2e1*_t67) - 0.1421e4 / 0.9e1*_t755 + _t756*_t757 + _t757*_t763 + _t757*_t768 + (0.49e2 / 0.3e1)*_t758 + (0.13489e5 / 0.27e2)*_t760 - 0.105e3*_t761 + (0.49e2 / 0.3e1)*_t764 + _t765*_t766 + _t773)) - 0.1e1 / 0.54e2*_t285 + 0.4e1*_t301 + 0.4e1*_t309 + _t701*_t779 - _t774*_t777 + (0.1e1 / 0.36e2)*_t778 + (0.16e2 / 0.9e1)*_t780 + _t781;
  const double d4F_dna3_dnb = _t127*_t835 + _t2*(_hc1[1]*_t787 + _t122*_t308 - _t125*(_hc1[6]*_t395 + _t122*_t305 + _t123*_t398 - _t125*(_hc1[10]*_t122 + _t54*_t789 + _t795) + _t302*_t313 + _t302*_t403 + _t54*_t791 + _t697) + _t127*_t794 + _t179*_t300 + _t237*_t386 + _t288*_t796 - _t293*_t440 + _t302*_t314 + _t310*_t400 + _t54*(_hc1[2]*_t395 + _t122*_t307 + _t123*_t397 - _t125*_t791 + _t302*_t305 + _t302*_t398 + _t54*(_hc1[3]*_t122 + _t54*_t792 + _t793) + _t683) - 0.28e2 / 0.27e2*_t695 - 0.1e1 / 0.216e3*_t700 + (0.5e1 / 0.648e3)*_t775 + _t785 + _t81*(_hc0[15]*_t787 + _t122*_t322 - _t131*(_t122*_t319 - _t131*(_hc4[22]*_t122 + _t803) + _t54*_t799 + _t706*_t83 + _t801 + _t802) + _t133*_t794 + _t155*_t351*_t811 + _t17*_t352*_t816 + _t182*_t300 + _t187*_t348*_t809 - _t195*_t820 + _t195*_t821 + _t196*_t756 + _t196*_t763 + _t196*_t768 + _t216*_t731 + _t218*_t765 + _t310*_t408 + _t348*_t426*_t814 + _t358*_t419*_t814 + 0.2e1*_t358*_t815 + _t362*_t819 + _t362*_t822 + _t362*_t823 + _t362*_t824 + _t362*_t825 + _t409*_t705 - 0.16e2*_t433*_t733 + _t54*(_hc0[25]*_t395 + _t122*_t321 + _t123*_t407 - _t131*_t799 + _t54*(_hc0[31]*_t122 + _t54*_t800 - _t713*_t83) + _t712*_t83) - _t704*_t83 + _t723*(-0.1e1 / 0.2e1*my_piecewise3(_t20, 0, (0.100e3 / 0.81e2)*_t719 + (0.800e3 / 0.27e2)*_t720 - 0.4400e4 / 0.27e2*_t721 + _t722) - 0.1e1 / 0.2e1*my_piecewise3(_t26, 0, _t716 - 0.4400e4 / 0.81e2*_t805)) - 0.2464e4 / 0.9e1*_t725 - 0.16e2 / 0.3e1*_t727 + (0.176e3 / 0.3e1)*_t729 + _t730*(-0.3e1 / 0.2e1*_t410 - 0.3e1 / 0.2e1*_t411) + _t733*_t810 - 0.32e2 / 0.3e1*_t735 - 0.16e2 / 0.3e1*_t737 + _t738*_t812 + _t742*(-0.5e1 / 0.2e1*_t183 - 0.5e1 / 0.2e1*_t186) - 0.16e2 / 0.3e1*_t747 + (0.343e3 / 0.12e2)*_t748 - 0.105e3 / 0.2e1*_t749 + _t753*_t818 - 0.1421e4 / 0.12e2*_t755 + (0.49e2 / 0.6e1)*_t758 + (0.13489e5 / 0.36e2)*_t760 - 0.105e3 / 0.2e1*_t761 + (0.49e2 / 0.6e1)*_t764 + _t773 - 0.16e2*_t804 - 0.2464e4 / 0.27e2*_t806 - 0.16e2*_t807 - 0.16e2*_t808 - 0.16e2*_t813 + (0.343e3 / 0.36e2)*_t817 + _t832) + (0.5e1 / 0.1944e4)*_t833 + _t834) - 0.1e1 / 0.72e2*_t285 + _t387 - _t388*_t405 + _t389*_t796 + _t391*_t440 + 0.3e1*_t396 + 0.3e1*_t401 + 0.3e1*_t402 + _t475 + (0.1e1 / 0.72e2)*_t778 + (0.10e2 / 0.9e1)*_t780 + _t781 + _t783;
  const double d4F_dna2_dnb2 = -_t1*_t875 + _t113*_t287 + _t113*_t476 + _t127*_t446 + _t176*_t796 + _t176*_t874 + _t2*(_t113*_t796 + _t113*_t874 - _t121*_t127 + _t123*_t444 - _t125*(-_hc1[6]*_t121 - _hc1[6]*_t299 + 0.4e1*_t1*_t120*_t398 + (0.4e1 / 0.9e1)*_t116*_t12*_t14*_t403 + _t54*_t837 - _t696 - _t841) - _t127*_t299 + _t179*_t794 - _t287*_t501 - _t289*_t293 + _t302*_t471 + _t400*_t446 - _t476*_t501 + _t54*(-_hc1[2]*_t121 - _hc1[2]*_t299 + 0.4e1*_t1*_t120*_t397 + (0.4e1 / 0.9e1)*_t116*_t12*_t14*_t398 + _t54*_t839 - _t682 - _t838) + (0.5e1 / 0.972e3)*_t775 - 0.1e1 / 0.162e3*_t784 + _t81*(-_t121*_t133 + _t123*_t451 - _t131*(-_hc2[19]*_t121 - _hc2[19]*_t299 + 0.4e1*_hc2[28]*_t1*_t120*_t83 - _t131*(_t848 + _t849) + _t54*_t844) - _t133*_t299 + _t155*_t459*_t809 + _t156*_t752*_t862 + _t182*_t794 + _t218*_t819 + _t218*_t822 + _t218*_t823 + _t218*_t824 + _t218*_t825 + _t218*_t864 + _t218*_t867 + _t218*_t872 + _t315*_t455 - _t360*_t428 - _t368*_t428 + _t408*_t446 + _t419*_t859 - _t428*_t468 - _t428*_t469 - _t434*_t733 + _t463*_t811 + _t493*_t733 + _t495*_t856 + _t54*(-_hc0[25]*_t121 - _hc0[25]*_t299 + 0.4e1*_t1*_t120*_t407 - _t131*_t844 + _t54*_t847) + _t723*(-0.1e1 / 0.2e1*my_piecewise3(_t20, 0, (0.800e3 / 0.81e2)*_t720 - 0.8800e4 / 0.81e2*_t721 + _t722) - 0.1e1 / 0.2e1*my_piecewise3(_t26, 0, _t716 - 0.8800e4 / 0.81e2*_t805 + (0.800e3 / 0.81e2)*_t850)) - 0.4928e4 / 0.27e2*_t725 + (0.176e3 / 0.9e1)*_t729 + _t730*(-0.3e1 / 0.2e1*_t456 - 0.3e1 / 0.2e1*_t458) + _t733*_t857 + _t738*_t856 + (0.704e3 / 0.9e1)*_t739*_t827 + _t742*_t858 + (0.343e3 / 0.18e2)*_t748 - 0.1421e4 / 0.18e2*_t755 + _t757*_t868 + (0.49e2 / 0.18e2)*_t758 + (0.13489e5 / 0.54e2)*_t760 + (0.49e2 / 0.18e2)*_t764 - 0.32e2 / 0.3e1*_t804 - 0.4928e4 / 0.27e2*_t806 - 0.32e2 / 0.3e1*_t807 - 0.32e2 / 0.3e1*_t808 + _t810*_t853 - 0.32e2 / 0.3e1*_t813 + _t815*_t816 + (0.343e3 / 0.18e2)*_t817 + (0.704e3 / 0.9e1)*_t826 - 0.70e2*_t828 + (0.98e2 / 0.9e1)*_t829 - 0.70e2*_t830 + (0.98e2 / 0.9e1)*_t831 - 0.32e2 / 0.3e1*_t851 + (0.176e3 / 0.9e1)*_t852 - 0.64e2 / 0.3e1*_t854 - 0.32e2 / 0.3e1*_t855 - 0.32e2 / 0.3e1*_t861 - 0.1421e4 / 0.18e2*_t863 + (0.49e2 / 0.18e2)*_t865 + (0.13489e5 / 0.54e2)*_t866 + (0.49e2 / 0.18e2)*_t869 + _t873) + (0.5e1 / 0.972e3)*_t833 + _t834 + _t836 - 0.28e2 / 0.27e2*_t840) - 0.1e1 / 0.108e3*_t285 + _t291 + 0.2e1*_t396 + 0.2e1*_t401 + 0.2e1*_t402 - _t405*_t877 - 0.1e1 / 0.108e3*_t406 - _t442 + 0.2e1*_t445 - _t471*_t877 + _t564*_t876 + _t781 + (0.1e1 / 0.54e2)*_t782 + (0.4e1 / 0.3e1)*_t878;
  const double d4F_dna_dnb3 = -_hc1[1]*_t296 - _hc1[1]*_t880 + 0.12e2*_t179*_t564 + _t2*(-_t179*_t296 - _t179*_t880 + _t237*_t497 + _t288*_t874 + _t444*_t835 + _t54*_t879 + (0.5e1 / 0.1944e4)*_t775 + _t785 + _t81*(_hc0[15]*_t786 - _t131*(_t83*_t844 + _t887 + 0.2e1*_t888) - _t158*_t820 + _t158*_t821 - _t182*_t296 - _t182*_t880 + _t192*_t814*_t898 + _t196*_t900 + _t196*_t903 + _t196*_t905 + _t218*_t904 + 0.14e2*_t361*_t868 + _t362*_t864 + _t362*_t867 + _t362*_t872 - _t434*_t894 + _t451*_t835 + _t459*_t892 + _t462*_t859 + 0.6e1*_t466*_t853 + _t495*_t812 + _t54*_t886 + _t560*_t741*_t858 + _t723*(-0.1e1 / 0.2e1*my_piecewise3(_t20, 0, -0.4400e4 / 0.81e2*_t721 + _t722) - 0.1e1 / 0.2e1*my_piecewise3(_t26, 0, _t716 - 0.4400e4 / 0.27e2*_t805 + (0.800e3 / 0.27e2)*_t850 + (0.100e3 / 0.81e2)*_t889)) - 0.2464e4 / 0.27e2*_t725 + _t730*_t891 + (0.343e3 / 0.36e2)*_t748 - 0.2464e4 / 0.9e1*_t806 + (0.343e3 / 0.12e2)*_t817 + _t832 - 0.16e2*_t851 + (0.176e3 / 0.3e1)*_t852 + _t853*_t893 - 0.32e2*_t854 - 0.16e2*_t855 - 0.16e2*_t861 - 0.1421e4 / 0.12e2*_t863 + (0.49e2 / 0.6e1)*_t865 + (0.13489e5 / 0.36e2)*_t866 + (0.49e2 / 0.6e1)*_t869 + _t873 - 0.16e2 / 0.3e1*_t890 - 0.16e2 / 0.3e1*_t896 - 0.16e2 / 0.3e1*_t897 - 0.105e3 / 0.2e1*_t899 - 0.105e3 / 0.2e1*_t901) + (0.5e1 / 0.648e3)*_t833 + _t836 + _t875 - 0.1e1 / 0.216e3*_t881 + _t907) + _t286 + _t389*_t874 - 0.1e1 / 0.72e2*_t406 + 0.3e1*_t445 + _t498 + _t783 + (0.1e1 / 0.72e2)*_t908 + _t909;
  const double d4F_dnb4 = _t2*(_hc1[1]*_t910 + _t179*_t911 + _t444*_t912 + _t702*_t913 + _t81*(_hc0[15]*_t910 - _t181*(_hc3[16]*_t477 - _hc4[2]*_t882 - _t181*(_hc4[27]*_t453 + _t914) + _t450*_t480 + _t584*_t883 + _t83*_t885) + _t182*_t911 + (0.28e2 / 0.3e1)*_t208*_t484*_t8 + _t213*_t466*_t744 + _t357*_t496*_t858 + _t422*_t464*_t891 - 0.128e3 / 0.3e1*_t433*_t894 + _t451*_t912 - 0.280e3 / 0.9e1*_t481*_t485 + _t490*_t892 + _t495*_t740 + _t496*_t898 + _t723*(-0.1e1 / 0.2e1*my_piecewise3(_t20, 0, _t722) - 0.1e1 / 0.2e1*my_piecewise3(_t26, 0, _t716 + _t717*_t86 - 0.17600e5 / 0.81e2*_t805 + (0.1600e4 / 0.27e2)*_t850 + (0.400e3 / 0.81e2)*_t889)) + _t757*_t900 + _t757*_t903 + _t757*_t905 + _t766*_t904 + _t773 - 0.9856e4 / 0.27e2*_t806 + _t816*_t895 + (0.343e3 / 0.9e1)*_t817 + _t83*_t886 + (0.3640e4 / 0.81e2)*_t85/(nb * nb * nb * nb * nb * POW_1_3(nb)) + (0.352e3 / 0.3e1)*_t852 - 0.1421e4 / 0.9e1*_t863 + (0.49e2 / 0.3e1)*_t865 + (0.13489e5 / 0.27e2)*_t866 + (0.49e2 / 0.3e1)*_t869 - 0.64e2 / 0.3e1*_t890 + _t893*_t894 - 0.64e2 / 0.3e1*_t896 - 0.64e2 / 0.3e1*_t897 - 0.105e3*_t899 - 0.105e3*_t901) + _t83*_t879 + (0.5e1 / 0.486e3)*_t833 - 0.1e1 / 0.108e3*_t881 + _t907) + _t203*_t876 - 0.1e1 / 0.54e2*_t406 + 0.4e1*_t478 + 0.4e1*_t479 + _t779*_t913 + (0.1e1 / 0.36e2)*_t908 + _t909;
  const double d4F_dna3_dgaa = _t2*(_t288*_t918 - _t500*_t915 + _t81*((0.1e1 / 0.2e1)*_hc2[19]*_t300*_t6*_t96 - 0.140e3 / 0.27e2*_hc4[9]/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.2e1*_t123*_t507 + (0.105e3 / 0.4e1)*_t13*_t167*_t168*_t17*_t30*_t36*_t40*_t59*_t68 + (0.49e2 / 0.6e1)*_t13*_t167*_t168*_t30*_t36*_t40*_t528*_t59*_t68 - _t131*(_hc4[9]*_t922 + _t510*_t714 - _t54*_t924 + _t54*_t925) + (0.28e2 / 0.9e1)*_t135*_t136*_t96 + (0.56e2 / 0.9e1)*_t136*_t5*_t512 + 0.4e1*_t147*_t152*_t155*_t18*_t30*_t36 + (0.37e2 / 0.2e1)*_t147*_t30*_t31*_t32*_t33*_t36*_t59*_t77*params->lm_f + (0.37e2 / 0.2e1)*_t152*_t155*_t30*_t31*_t32*_t33*_t36*_t68*_t77*params->lm_f + 0.2e1*_t152*_t18*_t30*_t348*_t36*_t68 + 0.2e1*_t155*_t18*_t30*_t354*_t355*_t36*_t68 + (0.176e3 / 0.3e1)*_t162*_t30*_t36*_t59*_t68 + 0.2e1*_t18*_t30*_t339*_t36*_t59 - 0.140e3 / 0.27e2*_t323*_t97 - _t326*_t505 - _t330 - _t347 + _t54*(-_t131*_t925 - _t319*_t505 + _t510*_t707 + _t54*((0.1e1 / 0.2e1)*_hc2[33]*_t54*_t6*_t96 - _hc4[30]*_t224 - _t926) + _t921 + _t923) - _t930 - _t931 - _t933 - _t936 - _t938 - _t940 - _t943 - _t946 - _t953) + _t920) + _t389*_t918 + _t500*_t917 + _t916;
  const double d4F_dna3_dgab = _t2*(_t288*_t955 - _t535*_t915 + _t81*((0.105e3 / 0.2e1)*_t13*_t167*_t168*_t17*_t30*_t36*_t40*_t59*_t68 + (0.49e2 / 0.6e1)*_t13*_t167*_t168*_t30*_t36*_t40*_t538*_t59*_t68 + 0.8e1*_t147*_t152*_t155*_t18*_t30*_t36 + 0.37e2*_t147*_t30*_t31*_t32*_t33*_t36*_t59*_t77*params->lm_f + 0.37e2*_t152*_t155*_t30*_t31*_t32*_t33*_t36*_t68*_t77*params->lm_f + 0.4e1*_t152*_t18*_t30*_t348*_t36*_t68 + 0.4e1*_t155*_t18*_t30*_t354*_t355*_t36*_t68 + (0.352e3 / 0.3e1)*_t162*_t30*_t36*_t59*_t68 + 0.4e1*_t18*_t30*_t339*_t36*_t59 - 0.32e2*_t329 - 0.32e2*_t346 - _t348*_t957 - _t750*_t944 - 0.49e2 / 0.2e1*_t929 - 0.2e1*_t931 - 0.7e1*_t932 - 0.1297e4 / 0.6e1*_t935 - 0.4e1*_t939 - 0.7e1*_t942 - _t958) + _t956) + _t389*_t955 + _t535*_t917 + _t954;
  const double d4F_dna3_dgbb = _t2*(_t288*_t960 - _t544*_t915 + _t81*(_t123*_t964 + (0.49e2 / 0.6e1)*_t158*_t967 + _t246*_t300 - _t330 + _t340 + _t343 - _t347 + _t350 + _t353 + _t359 + _t54*(_hc3[32]*_t547*_t548 + _t123*_t549) - _t930 - _t931 - _t933 - _t936 - _t938 - _t940 - _t943 - _t946 + (0.37e2 / 0.2e1)*_t965 + (0.105e3 / 0.4e1)*_t969 + (0.37e2 / 0.2e1)*_t970 + _t971) + _t961) + _t389*_t960 + _t544*_t917 + _t959;
  const double d4F_dna2_dnb_dgaa = _t2*(_t237*_t531 - _t500*_t972 - _t501*_t569 + _t81*(_t122*_t507 - _t131*(_hc4[22]*_t974 + _t510*_t803 - _t83*_t924) - _t409*_t505 + _t510*_t801 + _t510*_t802 + _t54*(_hc2[28]*_t974 - _t224*_t797 + _t510*_t798 - _t83*_t926) + _t83*_t921 + _t83*_t923 + _t990) + _t992) + _t500*_t702 + _t532 + _t570 + _t993;
  const double d4F_dna2_dnb_dgab = _t2*(_t237*_t540 - _t501*_t576 - _t535*_t972 + _t81*(0.35e2*_t13*_t167*_t168*_t17*_t30*_t36*_t40*_t59*_t68 + (0.49e2 / 0.9e1)*_t13*_t167*_t168*_t30*_t36*_t40*_t538*_t59*_t68 + (0.49e2 / 0.18e2)*_t13*_t167*_t168*_t30*_t36*_t40*_t538*_t59*_t91 + 0.4e1*_t147*_t152*_t18*_t192*_t30*_t36 + (0.37e2 / 0.3e1)*_t147*_t30*_t31*_t32*_t33*_t36*_t59*_t77*params->lm_f + 0.4e1*_t152*_t155*_t18*_t187*_t30*_t36 + (0.37e2 / 0.3e1)*_t152*_t155*_t30*_t31*_t32*_t33*_t36*_t68*_t77*params->lm_f + 0.4e1*_t152*_t18*_t30*_t36*_t419*_t68 + 0.4e1*_t155*_t18*_t30*_t355*_t36*_t425*_t68 - _t156*_t994 + (0.704e3 / 0.9e1)*_t162*_t30*_t36*_t59*_t68 + 0.4e1*_t18*_t30*_t36*_t412*_t59 - 0.32e2 / 0.3e1*_t329 - 0.32e2 / 0.3e1*_t346 - _t419*_t957 - 0.49e2 / 0.3e1*_t929 - 0.7e1 / 0.3e1*_t932 - 0.1297e4 / 0.9e1*_t935 - 0.7e1 / 0.3e1*_t942 - 0.2e1*_t980 - 0.2e1*_t986 - 0.2e1*_t987 - _t995 - _t996) + _t998) + _t535*_t702 + _t541 + _t577 + _t999;
  const double d4F_dna2_dnb_dgbb = _t1003 + _t2*(_t1002 + _t237*_t550 - _t501*_t580 - _t544*_t972 + _t81*(_t123*_t563 + _t246*_t395 + _t54*(_hc3[26]*_t564*_t963 + _t1000*_t54) + _t564*_t964 + _t990)) + _t544*_t702 + _t551 + _t581;
  const double d4F_dna_dnb2_dgaa = _t2*(_t237*_t574 - _t500*_t501 - _t569*_t972 + _t81*(0.2e1*_hc2[28]*_t1*_t120*_t6*_t83*_t96 + _t1004*_t54 - _t1005*_t1006 - _t1005*_t120 - _t1013 - _t131*(_t510*_t848 + _t510*_t849) - _t455*_t505) + _t992) + _t503 + _t569*_t702 + _t575 + _t993;
  const double d4F_dna_dnb2_dgab = _t2*(_t237*_t578 - _t501*_t535 - _t576*_t972 + _t81*(-0.32e2 / 0.3e1*_t1007 - 0.2e1*_t1008 - 0.7e1 / 0.3e1*_t1009 - 0.4e1*_t1010 - 0.7e1 / 0.3e1*_t1011 + (0.35e2 / 0.2e1)*_t13*_t167*_t168*_t17*_t30*_t36*_t40*_t59*_t68 + 0.35e2*_t13*_t167*_t168*_t17*_t30*_t36*_t40*_t59*_t91 + (0.49e2 / 0.18e2)*_t13*_t167*_t168*_t30*_t36*_t40*_t538*_t59*_t68 + (0.49e2 / 0.9e1)*_t13*_t167*_t168*_t30*_t36*_t40*_t538*_t59*_t91 + 0.8e1*_t152*_t18*_t187*_t192*_t30*_t36 + 0.4e1*_t152*_t18*_t30*_t36*_t462*_t68 + (0.37e2 / 0.3e1)*_t152*_t192*_t30*_t31*_t32*_t33*_t36*_t77*_t91*params->lm_f + (0.352e3 / 0.9e1)*_t162*_t30*_t36*_t59*_t68 + (0.704e3 / 0.9e1)*_t162*_t30*_t36*_t59*_t91 + 0.4e1*_t18*_t192*_t30*_t355*_t36*_t425*_t68 + 0.4e1*_t18*_t30*_t36*_t459*_t59 + (0.37e2 / 0.3e1)*_t213*_t30*_t31*_t32*_t33*_t36*_t59*_t77*params->lm_f - 0.32e2 / 0.3e1*_t460 - _t462*_t957 - _t560*_t994 - _t977 - 0.49e2 / 0.3e1*_t979 - _t981 - 0.1297e4 / 0.9e1*_t982 - _t995) + _t998) + _t537 + _t576*_t702 + _t579 + _t999;
  const double d4F_dna_dnb2_dgbb = _t1003 + _t2*(_t1002 + _t237*_t587 - _t501*_t544 - _t580*_t972 + _t81*(0.4e1*_t1*_t120*_t563 - _t1006*_t565 - _t1013 + _t1016*_t54 - _t120*_t565)) + _t546 + _t580*_t702 + _t588;
  const double d4F_dnb3_dgaa = _t1017*_t389 + _t2*(_t1017*_t288 - _t569*_t915 + _t81*(_t1004*_t83 - _t1018 - _t1019 - _t1020 - _t1021 - _t1022 - _t1023 - _t1025 - _t1026 - _t1027 + (0.49e2 / 0.6e1)*_t195*_t967 + _t422*_t902 + (0.37e2 / 0.2e1)*_t468*_t566 + (0.37e2 / 0.2e1)*_t469*_t566 - _t487 + _t491 + _t492 + _t494 + _t510*_t887 + _t857*_t91 + _t888*_t973 + _t971 + (0.105e3 / 0.4e1)*_t985) + _t920) + _t569*_t917 + _t916;
  const double d4F_dnb3_dgab = _t1028*_t389 + _t2*(_t1028*_t288 - _t576*_t915 + _t81*(-0.32e2*_t1007 - 0.7e1*_t1009 - 0.7e1*_t1011 - 0.2e1*_t1020 - 0.2e1*_t1023 - 0.4e1*_t1024 - 0.2e1*_t1027 + (0.105e3 / 0.2e1)*_t13*_t167*_t168*_t17*_t30*_t36*_t40*_t59*_t91 + (0.49e2 / 0.6e1)*_t13*_t167*_t168*_t30*_t36*_t40*_t538*_t59*_t91 + 0.8e1*_t152*_t18*_t192*_t213*_t30*_t36 + 0.4e1*_t152*_t18*_t30*_t36*_t462*_t91 + 0.37e2*_t152*_t192*_t30*_t31*_t32*_t33*_t36*_t77*_t91*params->lm_f + (0.352e3 / 0.3e1)*_t162*_t30*_t36*_t59*_t91 + 0.4e1*_t18*_t192*_t30*_t355*_t36*_t425*_t91 + 0.4e1*_t18*_t30*_t36*_t490*_t59 + 0.37e2*_t213*_t30*_t31*_t32*_t33*_t36*_t59*_t77*params->lm_f - 0.32e2*_t460 - _t958 - 0.49e2 / 0.2e1*_t979 - 0.1297e4 / 0.6e1*_t982) + _t956) + _t576*_t917 + _t954;
  const double d4F_dnb3_dgbb = _t1029*_t389 + _t2*(_t1029*_t288 - _t580*_t915 + _t81*((0.1e1 / 0.2e1)*_hc3[16]*_t108*_t477*_t9 - 0.140e3 / 0.27e2*_hc4[2]/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t1016*_t83 - _t1018 - _t1019 - _t1020 - _t1021 - _t1022 - _t1023 - _t1025 - _t1026 - _t1027 + (0.28e2 / 0.9e1)*_t108*_t207*_t208 - 0.140e3 / 0.27e2*_t109*_t481 + (0.105e3 / 0.4e1)*_t13*_t167*_t168*_t17*_t30*_t36*_t40*_t59*_t91 + (0.49e2 / 0.6e1)*_t13*_t167*_t168*_t30*_t36*_t40*_t528*_t59*_t91 + 0.4e1*_t152*_t18*_t192*_t213*_t30*_t36 + 0.2e1*_t152*_t18*_t30*_t36*_t462*_t91 + (0.37e2 / 0.2e1)*_t152*_t192*_t30*_t31*_t32*_t33*_t36*_t77*_t91*params->lm_f + (0.176e3 / 0.3e1)*_t162*_t30*_t36*_t59*_t91 + 0.2e1*_t18*_t192*_t30*_t355*_t36*_t425*_t91 + 0.2e1*_t18*_t30*_t36*_t490*_t59 - _t181*(_hc4[2]*_t108*_t586 - _t1014*_t83 + _t1015*_t83 + _t548*_t914) + 0.2e1*_t203*_t563 + (0.56e2 / 0.9e1)*_t208*_t585*_t8 + (0.37e2 / 0.2e1)*_t213*_t30*_t31*_t32*_t33*_t36*_t59*_t77*params->lm_f - _t484*_t562 - _t487 - _t953) + _t961) + _t580*_t917 + _t959;
  const double d4F_dna2_dgaa2 = _t1031 + _t1032*_t176 + _t2*(_t1032*_t113 + _t1033 + _t81*((0.1e1 / 0.4e1)*_hc4[22]*_t123*_t261*_t262 + (0.7e1 / 0.9e1)*_hc4[9]*_t261*_t508 - _t1038 - _t1040 - _t1042 - _t1051 + (0.1e1 / 0.2e1)*_t13*_t147*_t168*_t266*_t30*_t36*_t40*_t59 + (0.1e1 / 0.2e1)*_t13*_t152*_t155*_t168*_t266*_t30*_t36*_t40*_t68 - _t131*((0.1e1 / 0.3e1)*_hc4[9]*_t263*_t57 - _t511*_t593) + (0.1e1 / 0.3e1)*_t135*_t263*_t57 - 0.7e1 / 0.9e1*_t136*_t264 + (0.23e2 / 0.2e1)*_t267*_t30*_t32*_t33*_t36*_t59*_t68*_t77*params->lm_f + (0.7e1 / 0.2e1)*_t30*_t31*_t36*_t375*_t376*_t59*_t602*_t68 - _t325*_t593 - _t512*_t58*_t96 + _t54*(_hc4[30]*_t1036*_t54 + _t1034 - _t1035 - _t318*_t593)));
  const double d4F_dna2_dgaa_dgab = _t1070 + _t2*(_t1068 + _t81*(_t1054 + _t1064));
  const double d4F_dna2_dgaa_dgbb = _t1072 + _t1073*_t176 + _t2*(_t1073*_t113 + _t1074 + _t1077*_t81);
  const double d4F_dna2_dgab2 = _t1079 + _t1080*_t176 + _t2*(_t1080*_t113 + _t1081 + _t81*(-0.34e2*_t1037 + 0.2e1*_t1055 + _t1056*_t156 - 0.6e1*_t1058 - 0.6e1*_t1059 + 0.14e2*_t1061 + 0.46e2*_t1062 + _t1083));
  const double d4F_dna2_dgab_dgbb = _t1070 + _t2*(_t1068 + _t81*(_t1064 + _t1084));
  const double d4F_dna2_dgbb2 = _t1086 + _t1087*_t176 + _t2*(_t1087*_t113 + _t1088 + _t81*(-_hc3[16]*_t123*_t628 + _t1077 + _t123*_t631 + _t54*((0.1e1 / 0.4e1)*_hc4[27]*_t279*_t280*_t54 - _t628*_t962)));
  const double d4F_dna_dnb_dgaa2 = _t1031 + _t2*(_t1033 + _t237*_t608 + _t237*_t638 + _t81*(-_hc2[19]*_t263*_t564*_t98 + _t1034*_t83 - _t1035*_t83 + _t1089*_t54 + _t1090*_t262*_t595 + _t1099)) + _t609 + _t639;
  const double d4F_dna_dnb_dgaa_dgab = _t1106 + _t2*(_t1105 + _t81*(_t1054 + _t1104));
  const double d4F_dna_dnb_dgaa_dgbb = _t1072 + _t2*(_t1074 + _t1099*_t81 + _t237*_t607 + _t237*_t637) + _t619 + _t644;
  const double d4F_dna_dnb_dgab2 = _t1079 + _t2*(_t1081 + _t237*_t624 + _t237*_t645 + _t81*(_t1056*_t560 + _t1063 + _t1083 + 0.2e1*_t1091 - 0.6e1*_t1100 - 0.6e1*_t1101 + _t1107)) + _t625 + _t646;
  const double d4F_dna_dnb_dgab_dgbb = _t1106 + _t2*(_t1105 + _t81*(_t1084 + _t1104));
  const double d4F_dna_dnb_dgbb2 = _t1086 + _t2*(_t1088 + _t237*_t632 + _t237*_t649 + _t81*(-_hc3[16]*_t110*_t281*_t564 + _t1090*_t280*_t630 + _t1099 + _t1108*_t54)) + _t633 + _t650;
  const double d4F_dnb2_dgaa2 = _t1031 + _t1109*_t176 + _t2*(_t1033 + _t1109*_t113 + _t81*(_t1036*_t848 + _t1089*_t83 + _t1116 - _t452*_t593));
  const double d4F_dnb2_dgaa_dgab = _t1122 + _t2*(_t1121 + _t81*(_t1054 + _t1119));
  const double d4F_dnb2_dgaa_dgbb = _t1072 + _t1123*_t176 + _t2*(_t1074 + _t1116*_t81 + _t1123*_t113);
  const double d4F_dnb2_dgab2 = _t1079 + _t1124*_t176 + _t2*(_t1081 + _t1124*_t113 + _t81*(_t1083 - 0.34e2*_t1092 + 0.14e2*_t1093 + 0.46e2*_t1097 + 0.2e1*_t1110 + 0.2e1*_t1111 - 0.6e1*_t1117 - 0.6e1*_t1118));
  const double d4F_dnb2_dgab_dgbb = _t1122 + _t2*(_t1121 + _t81*(_t1084 + _t1119));
  const double d4F_dnb2_dgbb2 = _t1086 + _t1125*_t176 + _t2*(_t1088 + _t1125*_t113 + _t81*((0.1e1 / 0.4e1)*_hc4[17]*_t203*_t279*_t280 + (0.7e1 / 0.9e1)*_hc4[2]*_t279*_t582 - _t1051 - _t108*_t585*_t87 - _t1102 + _t1108*_t83 - _t1113 - _t1115 + (0.1e1 / 0.2e1)*_t13*_t152*_t168*_t192*_t266*_t30*_t36*_t40*_t91 + (0.1e1 / 0.2e1)*_t13*_t168*_t213*_t266*_t30*_t36*_t40*_t59 - _t181*((0.1e1 / 0.3e1)*_hc4[2]*_t281*_t86 - _t584*_t628) + (0.1e1 / 0.3e1)*_t207*_t281*_t86 - 0.7e1 / 0.9e1*_t208*_t282 + (0.23e2 / 0.2e1)*_t267*_t30*_t32*_t33*_t36*_t59*_t77*_t91*params->lm_f + (0.7e1 / 0.2e1)*_t30*_t31*_t36*_t375*_t376*_t59*_t602*_t91 - _t483*_t628));
  const double d4F_dna_dgaa3 = _t1126 + _t2*(_t1127 + _t81*((0.3e1 / 0.8e1)*_hc2[19]*_t54*_t6*_t653 + (0.1e1 / 0.2e1)*_hc4[9]*_t223*_t651 - _t1128*_t511 - _t1135 - 0.1e1 / 0.2e1*_t57*_t654));
  const double d4F_dna_dgaa2_dgab = _t1139;
  const double d4F_dna_dgaa2_dgbb = _t1142;
  const double d4F_dna_dgaa_dgab2 = _t1146;
  const double d4F_dna_dgaa_dgab_dgbb = _t1139;
  const double d4F_dna_dgaa_dgbb2 = _t1142;
  const double d4F_dna_dgab3 = _t1147 + _t2*(_t1148 + _t81*(-0.6e1*_t1130 - _t1149 + 0.6e1*_t13*_t168*_t266*_t30*_t36*_t40*_t59*_t661*_t68 + 0.6e1*_t30*_t32*_t33*_t36*_t59*_t658*_t68*_t99*params->lm_f));
  const double d4F_dna_dgab2_dgbb = _t1146;
  const double d4F_dna_dgab_dgbb2 = _t1139;
  const double d4F_dna_dgbb3 = _t1150 + _t2*(_t1151 + _t81*((0.3e1 / 0.8e1)*_hc3[16]*_t54*_t675*_t9 - _hc4[17]*_t1152*_t54 - _t1135));
  const double d4F_dnb_dgaa3 = _t1126 + _t2*(_t1127 + _t81*((0.3e1 / 0.8e1)*_hc2[19]*_t6*_t653*_t83 - _hc4[22]*_t1128*_t83 - _t1154));
  const double d4F_dnb_dgaa2_dgab = _t1155;
  const double d4F_dnb_dgaa2_dgbb = _t1156;
  const double d4F_dnb_dgaa_dgab2 = _t1157;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1155;
  const double d4F_dnb_dgaa_dgbb2 = _t1156;
  const double d4F_dnb_dgab3 = _t1147 + _t2*(_t1148 + _t81*(-_t1149 - 0.6e1*_t1153 + 0.6e1*_t13*_t168*_t266*_t30*_t36*_t40*_t59*_t661*_t91 + 0.6e1*_t30*_t32*_t33*_t36*_t59*_t658*_t91*_t99*params->lm_f));
  const double d4F_dnb_dgab2_dgbb = _t1157;
  const double d4F_dnb_dgab_dgbb2 = _t1155;
  const double d4F_dnb_dgbb3 = _t1150 + _t2*(_t1151 + _t81*((0.3e1 / 0.8e1)*_hc3[16]*_t675*_t83*_t9 + (0.1e1 / 0.2e1)*_hc4[2]*_t256*_t673 - _t1152*_t584 - _t1154 - 0.1e1 / 0.2e1*_t676*_t86));
  const double d4F_dgaa4 = _t107*(-0.15e2 / 0.16e2*_hc2[5]*_t6/pow(gaa, 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*_hc4[9]*_t262/(gaa * gaa * gaa) - _t1162);
  const double d4F_dgaa3_dgab = _t1164;
  const double d4F_dgaa3_dgbb = _t1165;
  const double d4F_dgaa2_dgab2 = _t1166;
  const double d4F_dgaa2_dgab_dgbb = _t1164;
  const double d4F_dgaa2_dgbb2 = _t1165;
  const double d4F_dgaa_dgab3 = _t1167;
  const double d4F_dgaa_dgab2_dgbb = _t1166;
  const double d4F_dgaa_dgab_dgbb2 = _t1164;
  const double d4F_dgaa_dgbb3 = _t1165;
  const double d4F_dgab4 = _t107*(-0.18e2*_t1159 + 0.6e1*_t1160*_t29*_t30*_t32*_t36*_t661*_t769*_t770 - 0.18e2*_t1161 - 0.12e2*_t1163);
  const double d4F_dgab3_dgbb = _t1167;
  const double d4F_dgab2_dgbb2 = _t1166;
  const double d4F_dgab_dgbb3 = _t1164;
  const double d4F_dgbb4 = _t107*(-0.15e2 / 0.16e2*_hc3[1]*_t9/pow(gbb, 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*_hc4[2]*_t280/(gbb * gbb * gbb) - _t1162);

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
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
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
}
#endif
