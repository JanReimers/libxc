/*
  Generated from python/gga_exc/gga_c_p86.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_p86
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

static inline void f_pz(const xc_func_type *p, double rs, double zeta, double *out) {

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

static inline void p86_DD(const xc_func_type *p, double z, double *out) {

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

static inline void p86_CC(const xc_func_type *p, double rs, double *out) {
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

static inline void p86_x1(const xc_func_type *p, double rs, double xt, double *out) {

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

static inline void p86_mPhi(const xc_func_type *p, double rs, double xt, double *out) {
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

static inline void p86_H(const xc_func_type *p, double rs, double z, double xt, double *out) {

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

static inline void f_p86(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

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

static inline void f_pz_zeta0(const xc_func_type *p, double rs, double *out) {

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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_p86_params *params = (const gga_c_p86_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[15];
  p86_x1(p, _t1, _t2, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t1, _t2, _hc1);
  double _hc2[5];
  p86_CC(p, _t1, _hc2);
  double _hc3[5];
  f_pz_zeta0(p, _t1, _hc3);

  const double zk = ((_hc0[0]) * (_hc0[0]))*_hc2[0]*exp(-_hc1[0]) + _hc3[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_p86_params *params = (const gga_c_p86_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1/POW_1_3(na);
  const double _t3 = sqrt(gaa);
  const double _t4 = (0.1e1 / (na * POW_1_3(na)));
  const double _t5 = _t3*_t4;
  const double _t11 = _t1*_t4;
  const double _t12 = (0.1e1 / 0.6e1)*_t11;
  const double _t13 = _t3/(na * na * POW_1_3(na));
  const double _t14 = (0.1e1 / (_t3));
  double _hc0[15];
  p86_x1(p, _t2, _t5, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t2, _t5, _hc1);
  double _hc2[5];
  p86_CC(p, _t2, _hc2);
  double _hc3[5];
  f_pz_zeta0(p, _t2, _hc3);
  double _hc4[15];
  p86_mPhi(p, _t2, 0, _hc4);
  double _hc5[15];
  p86_x1(p, _t2, 0, _hc5);
  const double _t6 = ((_hc0[0]) * (_hc0[0]));
  const double _t7 = exp(-_hc1[0]);
  const double _t8 = _hc2[0]*_t7;
  const double _t9 = _t6*_t8;
  const double _t10 = _hc3[0] + _t9;

  const double zk = _t10;
  const double dF_dna = _t10 + na*(_hc0[0]*_t8*(-0.1e1 / 0.3e1*_hc0[5]*_t11 - 0.8e1 / 0.3e1*_hc5[1]*_t13) - _hc2[1]*_t12*_t6*_t7 - _hc3[1]*_t12 + _t9*(_hc1[5]*_t12 + (0.4e1 / 0.3e1)*_hc4[1]*_t13));
  const double dF_dgaa = na*(_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t4*_t7 - 0.1e1 / 0.2e1*_hc4[1]*_t14*_t4*_t9);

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
  const gga_c_p86_params *params = (const gga_c_p86_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t13 = _t3*_t6;
  const double _t14 = (0.1e1 / 0.6e1)*_t13;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t18 = _t17*_t5;
  const double _t20 = (0.1e1 / 0.3e1)*_t13;
  const double _t24 = (0.4e1 / 0.3e1)*_t18;
  const double _t27 = (0.1e1 / (_t5));
  const double _t28 = _t27*_t6;
  const double _t29 = (0.1e1 / 0.2e1)*_t28;
  const double _t34 = _t17*_t3;
  const double _t35 = (0.2e1 / 0.9e1)*_t34;
  const double _t36 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t37 = (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t36/(M_CBRTPI * M_CBRTPI);
  const double _t40 = _t5/(na * na * na * POW_1_3(na));
  const double _t41 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t45 = _t27*_t36;
  const double _t46 = (0.1e1 / 0.6e1)*_t45;
  const double _t47 = (0.1e1 / 0.12e2)*_t3*_t45;
  const double _t48 = _t17*_t27;
  const double _t50 = _t6/pow(gaa, 0.3e1 / 0.2e1);
  const double _t51 = _t36/gaa;
  double _hc0[15];
  p86_x1(p, _t4, _t7, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t4, _t7, _hc1);
  double _hc2[5];
  p86_CC(p, _t4, _hc2);
  double _hc3[5];
  f_pz_zeta0(p, _t4, _hc3);
  double _hc4[15];
  p86_mPhi(p, _t4, 0, _hc4);
  double _hc5[15];
  p86_x1(p, _t4, 0, _hc5);
  const double _t8 = ((_hc0[0]) * (_hc0[0]));
  const double _t9 = exp(-_hc1[0]);
  const double _t10 = _hc2[0]*_t9;
  const double _t11 = _t10*_t8;
  const double _t12 = _hc3[0] + _t11;
  const double _t15 = _t8*_t9;
  const double _t16 = _hc2[1]*_t15;
  const double _t19 = _hc5[1]*_t18;
  const double _t21 = -_hc0[5]*_t20 - 0.8e1 / 0.3e1*_t19;
  const double _t22 = _hc0[0]*_t10;
  const double _t23 = _t21*_t22;
  const double _t25 = _hc1[5]*_t14 + _hc4[1]*_t24;
  const double _t26 = _t11*_t25;
  const double _t30 = _hc4[1]*_t11;
  const double _t31 = _t29*_t30;
  const double _t32 = _t16*_t20;
  const double _t33 = 0.2e1*_t23;
  const double _t38 = _hc0[0]*_hc2[1]*_t9;
  const double _t39 = _t10*_t21;
  const double _t42 = _hc5[6]*_t3;
  const double _t43 = _hc5[1]*_t22;
  const double _t44 = _t28*_t43;
  const double _t49 = _hc4[1]*_t29;
  const double _t52 = (0.1e1 / 0.4e1)*_t11*_t51;

  const double zk = _t12;
  const double dF_dna = _t12 + na*(-_hc3[1]*_t14 - _t14*_t16 + _t23 + _t26);
  const double dF_dgaa = na*(_hc0[0]*_hc2[0]*_hc5[1]*_t27*_t6*_t9 - _t31);
  const double d2F_dna2 = -_hc3[1]*_t20 + 0.2e1*_t26 - _t32 + _t33 + na*(_hc2[2]*_t15*_t37 + _hc3[1]*_t35 + _hc3[2]*_t37 + _t11*(_t25 * _t25) + _t11*(-_hc1[5]*_t35 - 0.28e2 / 0.9e1*_hc4[1]*_t40 + (0.1e1 / 0.6e1)*_t1*_t2*_t6*(-_hc1[9]*_t14 - _hc4[6]*_t24) + (0.4e1 / 0.3e1)*_t17*_t5*(-_hc4[2]*_t24 - _hc4[6]*_t14)) + _t16*_t35 - _t20*_t21*_t38 + _t22*((0.4e1 / 0.9e1)*_hc0[5]*_t34 + (0.56e2 / 0.9e1)*_hc5[1]*_t40 - _t20*(-_hc0[9]*_t14 - _hc5[6]*_t24) + (0.4e1 / 0.9e1)*_t41*_t42*_t5) - _t25*_t32 + _t25*_t33 + _t39*(-_hc0[5]*_t14 - 0.4e1 / 0.3e1*_t19));
  const double d2F_dna_dgaa = -_t31 + _t44 + na*(_hc4[1]*_t16*_t47 + _hc5[1]*_t29*_t39 - _hc5[1]*_t3*_t38*_t46 + _t11*((0.2e1 / 0.3e1)*_hc4[1]*_t48 + (0.2e1 / 0.3e1)*_hc4[2]*_t41 + _hc4[6]*_t47) + _t22*(-0.4e1 / 0.3e1*_hc5[1]*_t48 - _t42*_t46) - _t23*_t49 + _t25*_t44 - _t26*_t49);
  const double d2F_dgaa2 = na*(((_hc4[1]) * (_hc4[1]))*_t52 - _hc4[1]*_t43*_t51 - _hc4[2]*_t52 + (0.1e1 / 0.2e1)*((_hc5[1]) * (_hc5[1]))*_t10*_t51 + (0.1e1 / 0.4e1)*_t30*_t50 - 0.1e1 / 0.2e1*_t43*_t50);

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
  const gga_c_p86_params *params = (const gga_c_p86_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t14 = _t3*_t7;
  const double _t15 = (0.1e1 / 0.6e1)*_t14;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t19 = _t18*_t6;
  const double _t21 = (0.1e1 / 0.3e1)*_t14;
  const double _t25 = (0.4e1 / 0.3e1)*_t19;
  const double _t28 = (0.1e1 / (_t6));
  const double _t30 = _t28*_t7;
  const double _t31 = (0.1e1 / 0.2e1)*_t30;
  const double _t35 = _t18*_t3;
  const double _t36 = (0.2e1 / 0.9e1)*_t35;
  const double _t37 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t39 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t40 = (0.1e1 / 0.36e2)*_t39;
  const double _t41 = _t37*_t40;
  const double _t51 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t52 = _t51*_t6;
  const double _t53 = (0.56e2 / 0.9e1)*_t52;
  const double _t54 = (0.4e1 / 0.9e1)*_t35;
  const double _t56 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t57 = _t56*_t6;
  const double _t62 = (0.28e2 / 0.9e1)*_t52;
  const double _t71 = (0.1e1 / 0.6e1)*_t39;
  const double _t72 = _t28*_t3;
  const double _t73 = _t71*_t72;
  const double _t74 = (0.1e1 / 0.12e2)*_t39;
  const double _t75 = _t28*_t74;
  const double _t76 = _t3*_t75;
  const double _t78 = _t18*_t28;
  const double _t87 = (0.2e1 / 0.3e1)*_t56;
  const double _t88 = (0.2e1 / 0.3e1)*_t78;
  const double _t92 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t93 = _t7*_t92;
  const double _t96 = (0.1e1 / (gaa));
  const double _t97 = _t39*_t96;
  const double _t102 = (0.1e1 / 0.4e1)*_t93;
  const double _t109 = (0.2e1 / 0.3e1)*_t35;
  const double _t118 = (0.1e1 / (na * na * na * na));
  const double _t119 = (0.1e1 / 0.36e2)*_t118;
  const double _t120 = _t119/M_PI;
  const double _t121 = _t3*_t51;
  const double _t122 = (0.14e2 / 0.27e2)*_t121;
  const double _t123 = (0.1e1 / 0.9e1)*_t56;
  const double _t125 = _t4*_t7;
  const double _t130 = _t6/(na * na * na * na * POW_1_3(na));
  const double _t131 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t134 = (0.1e1 / 0.3e1)*_t28;
  const double _t141 = _t28*_t51;
  const double _t142 = _t74*_t92;
  const double _t143 = _t118*_t3*_t96;
  const double _t144 = (0.1e1 / 0.24e2)*_t39*_t92;
  const double _t145 = (0.1e1 / 0.24e2)*_t143;
  const double _t146 = _t18*_t92;
  const double _t151 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t152 = (0.1e1 / (gaa * gaa));
  const double _t153 = _t152*_t39;
  const double _t155 = _t118*_t92;
  double _hc0[15];
  p86_x1(p, _t5, _t8, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t5, _t8, _hc1);
  double _hc2[5];
  p86_CC(p, _t5, _hc2);
  double _hc3[5];
  f_pz_zeta0(p, _t5, _hc3);
  double _hc4[15];
  p86_mPhi(p, _t5, 0, _hc4);
  double _hc5[15];
  p86_x1(p, _t5, 0, _hc5);
  const double _t9 = ((_hc0[0]) * (_hc0[0]));
  const double _t10 = exp(-_hc1[0]);
  const double _t11 = _hc2[0]*_t10;
  const double _t12 = _t11*_t9;
  const double _t13 = _hc3[0] + _t12;
  const double _t16 = _t10*_t9;
  const double _t17 = _hc2[1]*_t16;
  const double _t20 = _hc5[1]*_t19;
  const double _t22 = -_hc0[5]*_t21 - 0.8e1 / 0.3e1*_t20;
  const double _t23 = _hc0[0]*_t11;
  const double _t24 = _t22*_t23;
  const double _t26 = _hc1[5]*_t15 + _hc4[1]*_t25;
  const double _t27 = _t12*_t26;
  const double _t29 = _hc4[1]*_t12;
  const double _t32 = _t29*_t31;
  const double _t33 = _t17*_t21;
  const double _t34 = 0.2e1*_t24;
  const double _t38 = _hc3[2]*_t37;
  const double _t42 = _hc2[2]*_t16;
  const double _t43 = (_t26 * _t26);
  const double _t44 = _t12*_t43;
  const double _t45 = _hc2[1]*_t10;
  const double _t46 = _hc0[0]*_t45;
  const double _t47 = _t22*_t46;
  const double _t48 = -_hc0[5]*_t15 - 0.4e1 / 0.3e1*_t20;
  const double _t49 = _t11*_t22;
  const double _t50 = _t48*_t49;
  const double _t55 = _hc5[6]*_t3;
  const double _t58 = _t55*_t57;
  const double _t59 = -_hc0[9]*_t15 - _hc5[6]*_t25;
  const double _t60 = _hc0[5]*_t54 + _hc5[1]*_t53 - _t21*_t59 + (0.4e1 / 0.9e1)*_t58;
  const double _t61 = _t23*_t60;
  const double _t63 = (0.4e1 / 0.3e1)*_hc4[2];
  const double _t64 = -_hc4[6]*_t15 - _t19*_t63;
  const double _t65 = -_hc1[9]*_t15 - _hc4[6]*_t25;
  const double _t66 = -_hc1[5]*_t36 - _hc4[1]*_t62 + (0.1e1 / 0.6e1)*_t1*_t2*_t65*_t7 + (0.4e1 / 0.3e1)*_t18*_t6*_t64;
  const double _t67 = _t12*_t66;
  const double _t68 = _hc5[1]*_t23;
  const double _t69 = _t30*_t68;
  const double _t70 = _hc5[1]*_t46;
  const double _t77 = _hc4[1]*_t17;
  const double _t79 = _hc5[1]*_t78;
  const double _t80 = _t28*_t55;
  const double _t81 = -_t71*_t80 - 0.4e1 / 0.3e1*_t79;
  const double _t82 = _t23*_t81;
  const double _t83 = _hc5[1]*_t30;
  const double _t84 = _t49*_t83;
  const double _t85 = _t26*_t69;
  const double _t86 = _hc4[1]*_t31;
  const double _t89 = _hc4[6]*_t3;
  const double _t90 = _hc4[1]*_t88 + _hc4[2]*_t87 + _t75*_t89;
  const double _t91 = _t12*_t90;
  const double _t94 = (0.1e1 / 0.2e1)*_t68*_t93;
  const double _t95 = ((_hc5[1]) * (_hc5[1]));
  const double _t98 = (0.1e1 / 0.2e1)*_t11;
  const double _t99 = _t95*_t97*_t98;
  const double _t100 = _hc4[1]*_t97;
  const double _t101 = _t100*_t68;
  const double _t103 = (0.1e1 / 0.4e1)*_t12;
  const double _t104 = _hc4[2]*_t96;
  const double _t105 = _t104*_t39;
  const double _t106 = ((_hc4[1]) * (_hc4[1]));
  const double _t107 = _t106*_t97;
  const double _t108 = -_t101 + _t102*_t29 - _t103*_t105 + _t103*_t107 - _t94 + _t99;
  const double _t110 = _t109*_t17;
  const double _t111 = _t37*_t42;
  const double _t112 = _t111*_t74;
  const double _t113 = _t14*_t47;
  const double _t114 = _t17*_t26;
  const double _t115 = 0.3e1*_t50;
  const double _t116 = _t24*_t26;
  const double _t117 = 0.3e1*_t61;
  const double _t124 = _hc0[0]*_hc2[2]*_t10*_t37;
  const double _t126 = _t125*_t17;
  const double _t127 = 0.3e1*_t24;
  const double _t128 = _t22*_t45;
  const double _t129 = _t11*_t48;
  const double _t132 = _hc5[10]*_t3;
  const double _t133 = -_hc4[10]*_t15 - _hc4[7]*_t25;
  const double _t135 = _t3*_t70;
  const double _t136 = _t134*_t135*_t39;
  const double _t137 = 0.2e1*_t82;
  const double _t138 = _hc4[1]*_t30;
  const double _t139 = _hc4[1]*_t73;
  const double _t140 = _t28*_t89;
  const double _t147 = _hc5[1]*_t49;
  const double _t148 = _hc4[1]*_t102;
  const double _t149 = (0.1e1 / 0.4e1)*_t105;
  const double _t150 = (0.1e1 / 0.4e1)*_t107;
  const double _t154 = (0.3e1 / 0.4e1)*_t11*_t95;
  const double _t156 = (0.1e1 / 0.8e1)*_t12*_t155;

  const double zk = _t13;
  const double dF_dna = _t13 + na*(-_hc3[1]*_t15 - _t15*_t17 + _t24 + _t27);
  const double dF_dgaa = na*(_hc0[0]*_hc2[0]*_hc5[1]*_t10*_t28*_t7 - _t32);
  const double d2F_dna2 = -_hc3[1]*_t21 + 0.2e1*_t27 - _t33 + _t34 + na*(_hc3[1]*_t36 + _t17*_t36 - _t21*_t47 - _t26*_t33 + _t26*_t34 + _t38*_t40 + _t41*_t42 + _t44 + _t50 + _t61 + _t67);
  const double d2F_dna_dgaa = -_t32 + _t69 + na*(-_t24*_t86 - _t27*_t86 - _t70*_t73 + _t76*_t77 + _t82 + (0.1e1 / 0.2e1)*_t84 + _t85 + _t91);
  const double d2F_dgaa2 = _t108*na;
  const double d3F_dna3 = _hc3[1]*_t109 + _t110 + _t112 - _t113 - _t114*_t14 + _t115 + 0.6e1*_t116 + _t117 + _t38*_t74 + 0.3e1*_t44 + 0.3e1*_t67 + na*(-_hc2[3]*_t120*_t16 - _hc3[1]*_t122 - _hc3[3]*_t120 + _t109*_t47 + _t110*_t26 - _t111*_t123 + _t112*_t26 - _t113*_t26 + _t115*_t26 + _t117*_t26 + _t12*(_t26 * _t26 * _t26) + _t12*(_hc1[5]*_t122 + (0.280e3 / 0.27e2)*_hc4[1]*_t130 + _t15*(_hc1[9]*_t36 + _hc4[6]*_t62 - _t133*_t25 - _t15*(-_hc1[12]*_t15 - _hc4[10]*_t25)) + _t25*(_hc4[2]*_t62 + _hc4[6]*_t36 - _t133*_t15 - _t25*(-_hc4[3]*_t25 - _hc4[7]*_t15)) - _t53*_t64 - _t54*_t65) - _t122*_t17 - _t123*_t38 + _t124*_t22*_t74 - _t125*_t128*_t48 - _t125*_t46*_t60 - _t126*_t43 - _t126*_t66 + _t127*_t43 + _t127*_t66 + 0.2e1*_t129*_t60 + _t23*(-0.28e2 / 0.27e2*_hc0[5]*_t121 - 0.560e3 / 0.27e2*_hc5[1]*_t130 + (0.8e1 / 0.9e1)*_t1*_t18*_t2*_t59 - 0.56e2 / 0.27e2*_t131*_t55*_t6 - 0.8e1 / 0.3e1*_t19*(_hc5[10]*_t41 + _hc5[6]*_t36) - _t21*(_hc0[9]*_t36 + _hc5[6]*_t62 + (0.2e1 / 0.9e1)*_t132*_t57 - _t15*(-_hc0[12]*_t15 - _hc5[10]*_t25))) + _t27*_t66 + _t27*(-_hc1[5]*_t54 - _hc4[1]*_t53 + (0.1e1 / 0.3e1)*_t1*_t2*_t65*_t7 + (0.8e1 / 0.3e1)*_t18*_t6*_t64) + _t49*(_hc0[5]*_t36 + _hc5[1]*_t62 - _t15*_t59 + (0.2e1 / 0.9e1)*_t58));
  const double d3F_dna2_dgaa = -_t136 + _t137 - _t138*_t24 - _t138*_t27 + _t73*_t77 + _t84 + 0.2e1*_t85 + 0.2e1*_t91 + na*(-0.1e1 / 0.72e2*_hc4[1]*_t111*_t118*_t28 + _hc5[1]*_t119*_t124*_t28 - _hc5[1]*_t128*_t73 + _t114*_t139 - _t116*_t138 + _t12*(-0.14e2 / 0.9e1*_hc4[1]*_t141 - 0.14e2 / 0.9e1*_hc4[2]*_t131 + (0.1e1 / 0.6e1)*_t1*_t2*_t7*(-_hc4[10]*_t76 - _hc4[6]*_t88 - _hc4[7]*_t87) - _t123*_t140 + (0.2e1 / 0.3e1)*_t18*_t28*_t64 + (0.4e1 / 0.3e1)*_t18*_t6*(-_hc4[2]*_t88 - _hc4[3]*_t87 - _hc4[7]*_t76)) - _t123*_t72*_t77 + _t129*_t81 - _t136*_t26 + _t137*_t26 + _t139*_t47 - _t21*_t46*_t81 + _t23*((0.28e2 / 0.9e1)*_hc5[1]*_t141 - _t21*(-_hc5[6]*_t88 - _t132*_t75) + (0.4e1 / 0.9e1)*_t56*_t80) + _t26*_t84 + _t27*((0.4e1 / 0.3e1)*_hc4[1]*_t78 + _t140*_t71 + _t56*_t63) - _t33*_t90 + _t34*_t90 + _t43*_t69 - _t44*_t86 + _t49*(-_t74*_t80 - 0.2e1 / 0.3e1*_t79) - _t50*_t86 + (0.2e1 / 0.9e1)*_t56*_t70*_t72 + _t60*_t83*_t98 - _t61*_t86 + _t66*_t69 - _t67*_t86);
  const double d3F_dna_dgaa2 = _t108 + na*((0.1e1 / 0.6e1)*_hc4[1]*_t143*_t70 - 0.1e1 / 0.2e1*_t100*_t147 - _t101*_t26 - _t102*_t147 + (0.1e1 / 0.24e2)*_t104*_t118*_t17*_t3 - _t106*_t145*_t17 + _t11*_t81*_t83 + _t12*(-0.1e1 / 0.3e1*_hc4[1]*_t146 + _hc4[3]*_t134/pow(na, 0.5e1) + _hc4[7]*_t145 + (0.1e1 / 0.3e1)*_t104*_t56 - _t144*_t89) + _t135*_t142 - _t138*_t82 - _t138*_t91 - 0.1e1 / 0.12e2*_t143*_t45*_t95 - _t144*_t3*_t77 + _t148*_t24 + _t148*_t27 - _t149*_t24 - _t149*_t27 + _t150*_t24 + _t150*_t27 + _t23*((0.2e1 / 0.3e1)*_hc5[1]*_t146 + _t142*_t55) - _t26*_t94 + _t26*_t99 + 0.2e1*_t69*_t90);
  const double d3F_dgaa3 = na*((0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t10*_t152*_t39 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t10*_t106*_t118*_t92 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t10*_t151*_t7 + (0.3e1 / 0.8e1)*_hc2[0]*_hc4[1]*_hc4[2]*_t10*_t118*_t9*_t92 + (0.3e1 / 0.8e1)*_hc2[0]*_hc4[2]*_t10*_t152*_t39*_t9 - ((_hc4[1]) * (_hc4[1]) * (_hc4[1]))*_t156 - _hc4[1]*_t154*_t155 - 0.3e1 / 0.4e1*_hc4[2]*_t155*_t68 - _hc4[3]*_t156 - 0.3e1 / 0.8e1*_t106*_t12*_t153 - 0.3e1 / 0.8e1*_t151*_t29*_t7 - _t153*_t154);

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
  const gga_c_p86_params *params = (const gga_c_p86_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t14 = _t3*_t7;
  const double _t15 = (0.1e1 / 0.6e1)*_t14;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t21 = (0.1e1 / 0.3e1)*_t14;
  const double _t26 = (0.4e1 / 0.3e1)*_t18;
  const double _t29 = (0.1e1 / (_t6));
  const double _t31 = (0.1e1 / 0.2e1)*_t7;
  const double _t37 = _t18*_t3;
  const double _t38 = (0.2e1 / 0.9e1)*_t37;
  const double _t39 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t41 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t42 = (0.1e1 / 0.36e2)*_t41;
  const double _t43 = _t39*_t42;
  const double _t54 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t55 = (0.56e2 / 0.9e1)*_t54;
  const double _t56 = (0.4e1 / 0.9e1)*_t37;
  const double _t57 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t58 = (0.4e1 / 0.9e1)*_t57;
  const double _t61 = _t26*_t6;
  const double _t65 = (0.28e2 / 0.9e1)*_t54;
  const double _t74 = (0.1e1 / 0.6e1)*_t41;
  const double _t77 = (0.1e1 / 0.12e2)*_t41;
  const double _t86 = (0.2e1 / 0.3e1)*_t57;
  const double _t88 = (0.2e1 / 0.3e1)*_t18;
  const double _t90 = _t29*_t77;
  const double _t93 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t99 = (0.1e1 / (gaa));
  const double _t100 = _t41*_t99;
  const double _t101 = (0.1e1 / 0.2e1)*_t100;
  const double _t110 = (0.1e1 / 0.4e1)*_t41;
  const double _t115 = _t3*_t88;
  const double _t126 = (0.1e1 / (M_PI));
  const double _t128 = (0.1e1 / (na * na * na * na));
  const double _t129 = (0.1e1 / 0.36e2)*_t128;
  const double _t130 = _t3*_t54;
  const double _t131 = (0.14e2 / 0.27e2)*_t130;
  const double _t135 = (0.1e1 / 0.9e1)*_t57;
  const double _t141 = _t4*_t7;
  const double _t148 = (0.2e1 / 0.9e1)*_t57;
  const double _t156 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t159 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t164 = (0.8e1 / 0.3e1)*_t18;
  const double _t165 = _t6*_t65;
  const double _t172 = (0.280e3 / 0.27e2)*_t156;
  const double _t175 = _t54*_t6;
  const double _t183 = (0.1e1 / 0.3e1)*_t41;
  const double _t189 = _t148*_t3;
  const double _t194 = (0.1e1 / 0.72e2)*_t128;
  const double _t212 = _t29*_t88;
  const double _t219 = (0.14e2 / 0.9e1)*_t159;
  const double _t220 = (0.14e2 / 0.9e1)*_t54;
  const double _t221 = _t3*_t90;
  const double _t228 = (0.1e1 / 0.12e2)*_t128;
  const double _t234 = (0.1e1 / 0.6e1)*_t99;
  const double _t235 = _t128*_t234;
  const double _t236 = (0.1e1 / 0.24e2)*_t41;
  const double _t238 = (0.1e1 / 0.24e2)*_t128;
  const double _t240 = _t238*_t99;
  const double _t241 = _t240*_t3;
  const double _t255 = (0.1e1 / 0.3e1)*_t18;
  const double _t256 = (0.1e1 / 0.3e1)*_t99;
  const double _t258 = pow(na, -0.5e1);
  const double _t259 = (0.1e1 / 0.3e1)*_t258;
  const double _t265 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t267 = (0.1e1 / (gaa * gaa));
  const double _t268 = (0.3e1 / 0.4e1)*_t267;
  const double _t278 = (0.1e1 / 0.8e1)*_t93;
  const double _t287 = (0.1e1 / 0.9e1)*_t128;
  const double _t288 = (0.56e2 / 0.27e2)*_t130;
  const double _t292 = _t164*_t3;
  const double _t304 = (0.2e1 / 0.9e1)*_t258;
  const double _t305 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t306 = (0.1e1 / 0.216e3)*_t1*_t305/(M_PI * M_CBRTPI);
  const double _t307 = _t156*_t3;
  const double _t308 = (0.140e3 / 0.81e2)*_t307;
  const double _t309 = (0.40e2 / 0.81e2)*_t159;
  const double _t310 = _t26*_t3;
  const double _t323 = _t164*_t6;
  const double _t324 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t326 = _t172*_t6;
  const double _t332 = (0.1e1 / 0.3e1)*_t57;
  const double _t336 = _t4*_t41;
  const double _t348 = (0.1e1 / 0.36e2)*_t305;
  const double _t349 = (0.1e1 / 0.72e2)*_t305;
  const double _t350 = (0.1e1 / 0.9e1)*_t258;
  const double _t351 = (0.7e1 / 0.27e2)*_t159;
  const double _t352 = (0.1e1 / 0.18e2)*_t258;
  const double _t364 = _t26*_t29;
  const double _t365 = _t220*_t29;
  const double _t367 = _t135*_t29;
  const double _t391 = (0.1e1 / 0.18e2)*_t57;
  const double _t403 = _t255*_t93;
  const double _t405 = _t256*_t57;
  const double _t406 = _t259*_t29;
  const double _t408 = _t265*_t41;
  const double _t409 = (0.1e1 / 0.8e1)*_t408;
  const double _t413 = (0.1e1 / 0.16e2)*_t267;
  const double _t414 = _t128*_t413;
  const double _t415 = (0.1e1 / 0.48e2)*_t305*_t93;
  const double _t417 = _t265*_t7;
  const double _t426 = (0.3e1 / 0.2e1)*_t267;
  const double _t436 = (0.1e1 / 0.2e1)*_t267;
  const double _t437 = _t7/pow(gaa, 0.7e1 / 0.2e1);
  const double _t438 = (0.1e1 / (gaa * gaa * gaa));
  double _hc0[15];
  p86_x1(p, _t5, _t8, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t5, _t8, _hc1);
  double _hc2[5];
  p86_CC(p, _t5, _hc2);
  double _hc3[5];
  f_pz_zeta0(p, _t5, _hc3);
  double _hc4[15];
  p86_mPhi(p, _t5, 0, _hc4);
  double _hc5[15];
  p86_x1(p, _t5, 0, _hc5);
  const double _t9 = ((_hc0[0]) * (_hc0[0]));
  const double _t10 = exp(-_hc1[0]);
  const double _t11 = _hc2[0]*_t10;
  const double _t12 = _t11*_t9;
  const double _t13 = _hc3[0] + _t12;
  const double _t16 = _t10*_t9;
  const double _t17 = _hc2[1]*_t16;
  const double _t19 = _hc5[1]*_t18;
  const double _t20 = _t19*_t6;
  const double _t22 = -_hc0[5]*_t21 - 0.8e1 / 0.3e1*_t20;
  const double _t23 = _hc0[0]*_t11;
  const double _t24 = _t22*_t23;
  const double _t25 = _hc4[1]*_t6;
  const double _t27 = _hc1[5]*_t15 + _t25*_t26;
  const double _t28 = _t12*_t27;
  const double _t30 = _hc4[1]*_t29;
  const double _t32 = _t30*_t31;
  const double _t33 = _t12*_t32;
  const double _t34 = _t17*_t21;
  const double _t35 = 0.2e1*_t24;
  const double _t36 = 0.2e1*_t28;
  const double _t40 = _hc3[2]*_t39;
  const double _t44 = _hc2[2]*_t16;
  const double _t45 = (_t27 * _t27);
  const double _t46 = _t12*_t45;
  const double _t47 = _hc2[1]*_t10;
  const double _t48 = _hc0[0]*_t22;
  const double _t49 = _t47*_t48;
  const double _t50 = -_hc0[5]*_t15 - 0.4e1 / 0.3e1*_t20;
  const double _t51 = _t11*_t22;
  const double _t52 = _t50*_t51;
  const double _t53 = _hc5[1]*_t6;
  const double _t59 = _hc5[6]*_t3;
  const double _t60 = _t59*_t6;
  const double _t62 = -_hc0[9]*_t15 - _hc5[6]*_t61;
  const double _t63 = _hc0[5]*_t56 - _t21*_t62 + _t53*_t55 + _t58*_t60;
  const double _t64 = _t23*_t63;
  const double _t66 = -_hc4[2]*_t61 - _hc4[6]*_t15;
  const double _t67 = -_hc1[9]*_t15 - _hc4[6]*_t61;
  const double _t68 = -_hc1[5]*_t38 + (0.1e1 / 0.6e1)*_t1*_t2*_t67*_t7 + (0.4e1 / 0.3e1)*_t18*_t6*_t66 - _t25*_t65;
  const double _t69 = _t12*_t68;
  const double _t70 = _hc5[1]*_t29;
  const double _t71 = _t7*_t70;
  const double _t72 = _t23*_t71;
  const double _t73 = _hc0[0]*_t70;
  const double _t75 = _t3*_t47;
  const double _t76 = _t74*_t75;
  const double _t78 = _t17*_t3;
  const double _t79 = _t30*_t78;
  const double _t80 = _t19*_t29;
  const double _t81 = _t29*_t59;
  const double _t82 = -_t74*_t81 - 0.4e1 / 0.3e1*_t80;
  const double _t83 = _t23*_t82;
  const double _t84 = _t51*_t71;
  const double _t85 = _t27*_t72;
  const double _t87 = _hc4[2]*_t86;
  const double _t89 = _hc4[6]*_t3;
  const double _t91 = _t30*_t88 + _t87 + _t89*_t90;
  const double _t92 = _t12*_t91;
  const double _t94 = _hc5[1]*_t93;
  const double _t95 = _t31*_t94;
  const double _t96 = _t23*_t95;
  const double _t97 = ((_hc5[1]) * (_hc5[1]));
  const double _t98 = _t11*_t97;
  const double _t102 = _t101*_t98;
  const double _t103 = _hc5[1]*_t23;
  const double _t104 = _hc4[1]*_t100;
  const double _t105 = _t103*_t104;
  const double _t106 = (0.1e1 / 0.4e1)*_t12;
  const double _t107 = _hc4[1]*_t93;
  const double _t108 = _t107*_t7;
  const double _t109 = _hc4[2]*_t99;
  const double _t111 = _t109*_t110;
  const double _t112 = ((_hc4[1]) * (_hc4[1]));
  const double _t113 = _t100*_t112;
  const double _t114 = _t102 - _t105 + _t106*_t108 + _t106*_t113 - _t111*_t12 - _t96;
  const double _t116 = _t115*_t17;
  const double _t117 = _t39*_t44;
  const double _t118 = _t117*_t77;
  const double _t119 = _t14*_t47;
  const double _t120 = _t119*_t48;
  const double _t121 = _t14*_t17;
  const double _t122 = _t121*_t27;
  const double _t123 = 0.3e1*_t52;
  const double _t124 = 0.6e1*_t24;
  const double _t125 = 0.3e1*_t64;
  const double _t127 = _hc3[3]*_t126;
  const double _t132 = _t40*_t57;
  const double _t133 = _hc2[3]*_t126;
  const double _t134 = _t133*_t16;
  const double _t136 = (_t27 * _t27 * _t27);
  const double _t137 = _t12*_t136;
  const double _t138 = _t10*_t48;
  const double _t139 = _hc2[2]*_t39;
  const double _t140 = _t138*_t139;
  const double _t142 = _t141*_t17;
  const double _t143 = 0.3e1*_t24;
  const double _t144 = _t141*_t47;
  const double _t145 = _t22*_t50;
  const double _t146 = _t120*_t27;
  const double _t147 = _hc0[0]*_t63;
  const double _t149 = _hc0[5]*_t38 + _t148*_t60 - _t15*_t62 + _t53*_t65;
  const double _t150 = _t149*_t51;
  const double _t151 = _t11*_t50;
  const double _t152 = _t151*_t63;
  const double _t153 = -_hc1[5]*_t56 + (0.1e1 / 0.3e1)*_t1*_t2*_t67*_t7 + (0.8e1 / 0.3e1)*_t18*_t6*_t66 - _t25*_t55;
  const double _t154 = _t153*_t28;
  const double _t155 = _t28*_t68;
  const double _t157 = _t156*_t53;
  const double _t158 = _hc0[5]*_t130;
  const double _t160 = _t159*_t60;
  const double _t161 = _hc5[10]*_t39;
  const double _t162 = _hc5[6]*_t38 + _t161*_t42;
  const double _t163 = _t162*_t6;
  const double _t166 = _hc5[10]*_t3;
  const double _t167 = _t166*_t6;
  const double _t168 = -_hc0[12]*_t15 - _hc5[10]*_t61;
  const double _t169 = _hc0[9]*_t38 + _hc5[6]*_t165 + _t148*_t167 - _t15*_t168;
  const double _t170 = (0.8e1 / 0.9e1)*_t1*_t18*_t2*_t62 - 0.560e3 / 0.27e2*_t157 - 0.28e2 / 0.27e2*_t158 - 0.56e2 / 0.27e2*_t160 - _t163*_t164 - _t169*_t21;
  const double _t171 = _t170*_t23;
  const double _t173 = _t6*_t66;
  const double _t174 = (0.28e2 / 0.9e1)*_hc4[2];
  const double _t176 = -_hc4[3]*_t61 - _hc4[7]*_t15;
  const double _t177 = -_hc4[10]*_t15 - _hc4[7]*_t61;
  const double _t178 = _hc4[6]*_t38 - _t15*_t177 + _t174*_t175 - _t176*_t61;
  const double _t179 = -_hc1[12]*_t15 - _hc4[10]*_t61;
  const double _t180 = _hc1[9]*_t38 + _hc4[6]*_t165 - _t15*_t179 - _t177*_t61;
  const double _t181 = _hc1[5]*_t131 + _t15*_t180 + _t172*_t25 - _t173*_t55 + _t178*_t61 - _t56*_t67;
  const double _t182 = _t12*_t181;
  const double _t184 = _t73*_t75;
  const double _t185 = 0.2e1*_t83;
  const double _t186 = _t30*_t7;
  const double _t187 = _t186*_t24;
  const double _t188 = 0.2e1*_t85;
  const double _t190 = _t47*_t73;
  const double _t191 = _t10*_t139;
  const double _t192 = _t191*_t73;
  const double _t193 = _t117*_t30;
  const double _t195 = _t45*_t72;
  const double _t196 = _hc0[0]*_t82;
  const double _t197 = _t196*_t47;
  const double _t198 = _t22*_t70;
  const double _t199 = _t3*_t30;
  const double _t200 = _t199*_t74;
  const double _t201 = _t183*_t27;
  const double _t202 = _t17*_t27;
  const double _t203 = _t11*_t82;
  const double _t204 = _t203*_t50;
  const double _t205 = -_t77*_t81 - 0.2e1 / 0.3e1*_t80;
  const double _t206 = _t205*_t51;
  const double _t207 = _t27*_t84;
  const double _t208 = _hc4[2]*_t57;
  const double _t209 = _t29*_t89;
  const double _t210 = (0.4e1 / 0.3e1)*_t208 + _t209*_t74 + _t26*_t30;
  const double _t211 = _t210*_t28;
  const double _t213 = -_hc5[6]*_t212 - _t166*_t90;
  const double _t214 = -_t21*_t213 + _t58*_t81 + _t65*_t70;
  const double _t215 = _t214*_t23;
  const double _t216 = _t11*_t63;
  const double _t217 = _t216*_t71;
  const double _t218 = _t68*_t72;
  const double _t222 = -_hc4[2]*_t212 - _hc4[3]*_t86 - _hc4[7]*_t221;
  const double _t223 = -_hc4[10]*_t221 - _hc4[6]*_t212 - _hc4[7]*_t86;
  const double _t224 = -_hc4[2]*_t219 + (0.1e1 / 0.6e1)*_t1*_t2*_t223*_t7 - _t135*_t209 + (0.4e1 / 0.3e1)*_t18*_t222*_t6 + (0.2e1 / 0.3e1)*_t18*_t29*_t66 - _t220*_t30;
  const double _t225 = _t12*_t224;
  const double _t226 = _hc0[0]*_t94;
  const double _t227 = _t226*_t75;
  const double _t229 = _t97*_t99;
  const double _t230 = _t229*_t75;
  const double _t231 = _hc0[0]*_hc5[1];
  const double _t232 = _t231*_t75;
  const double _t233 = _hc4[1]*_t232;
  const double _t237 = _t107*_t78;
  const double _t239 = _t109*_t78;
  const double _t242 = _t19*_t93;
  const double _t243 = _t59*_t93;
  const double _t244 = (0.2e1 / 0.3e1)*_t242 + _t243*_t77;
  const double _t245 = _t23*_t244;
  const double _t246 = _t7*_t94;
  const double _t247 = (0.1e1 / 0.4e1)*_t246;
  const double _t248 = (0.1e1 / 0.4e1)*_t24;
  const double _t249 = _hc5[1]*_t51;
  const double _t250 = _hc4[1]*_t101;
  const double _t251 = _t203*_t71;
  const double _t252 = _t105*_t27;
  const double _t253 = (0.1e1 / 0.4e1)*_t28;
  const double _t254 = 0.2e1*_t72;
  const double _t257 = _hc4[3]*_t29;
  const double _t260 = _t89*_t93;
  const double _t261 = _hc4[7]*_t3;
  const double _t262 = _t261*_t99;
  const double _t263 = -_t107*_t255 + _t208*_t256 - _t236*_t260 + _t238*_t262 + _t257*_t259;
  const double _t264 = _t12*_t263;
  const double _t266 = _t41*_t98;
  const double _t269 = _t266*_t268;
  const double _t270 = _hc4[2]*_t128;
  const double _t271 = _t270*_t94;
  const double _t272 = (0.3e1 / 0.4e1)*_t23;
  const double _t273 = _t271*_t272;
  const double _t274 = (0.3e1 / 0.8e1)*_t12;
  const double _t275 = _hc4[1]*_t265;
  const double _t276 = _t275*_t7;
  const double _t277 = _hc4[3]*_t128;
  const double _t279 = _t12*_t278;
  const double _t280 = _t128*_t98;
  const double _t281 = (0.3e1 / 0.4e1)*_t107*_t280;
  const double _t282 = _t112*_t41;
  const double _t283 = _t267*_t274;
  const double _t284 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t285 = _t128*_t284;
  const double _t286 = -0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t10*_t267*_t41 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc5[1]*_t10*_t112*_t128*_t93 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc5[1]*_t10*_t265*_t7 - 0.3e1 / 0.8e1*_hc2[0]*_hc4[1]*_hc4[2]*_t10*_t128*_t9*_t93 - 0.3e1 / 0.8e1*_hc2[0]*_hc4[2]*_t10*_t267*_t41*_t9 + _t269 + _t273 + _t274*_t276 + _t277*_t279 + _t279*_t285 + _t281 + _t282*_t283;
  const double _t289 = _t134*_t287;
  const double _t290 = _t17*_t288;
  const double _t291 = _t117*_t58;
  const double _t293 = _t292*_t49;
  const double _t294 = _t140*_t183;
  const double _t295 = 0.2e1*_t121;
  const double _t296 = 0.12e2*_t24;
  const double _t297 = 0.2e1*_t119;
  const double _t298 = _t145*_t297;
  const double _t299 = 0.12e2*_t27;
  const double _t300 = _t147*_t297;
  const double _t301 = 0.4e1*_t150;
  const double _t302 = 0.8e1*_t152;
  const double _t303 = 0.4e1*_t171;
  const double _t311 = _t17*_t310;
  const double _t312 = (0.2e1 / 0.3e1)*_t121;
  const double _t313 = _t117*_t74;
  const double _t314 = 0.4e1*_t24;
  const double _t315 = _t310*_t47;
  const double _t316 = _t191*_t74;
  const double _t317 = 0.2e1*_t120;
  const double _t318 = 0.6e1*_t52;
  const double _t319 = 0.6e1*_t64;
  const double _t320 = (0.2e1 / 0.3e1)*_t119;
  const double _t321 = (0.2e1 / 0.3e1)*_t122;
  const double _t322 = _t27*_t314;
  const double _t325 = _hc5[10]*_t38 + _hc5[13]*_t43;
  const double _t327 = -_hc4[11]*_t15 - _hc4[8]*_t61;
  const double _t328 = -_hc4[11]*_t61 - _hc4[13]*_t15;
  const double _t329 = _hc4[10]*_t38 + _hc4[7]*_t165 - _t15*_t328 - _t327*_t61;
  const double _t330 = _t184*_t86;
  const double _t331 = _t192*_t228;
  const double _t333 = _t193*_t238;
  const double _t334 = (0.3e1 / 0.2e1)*_t186;
  const double _t335 = _t119*_t196;
  const double _t337 = _t198*_t336*_t47;
  const double _t338 = _t30*_t336;
  const double _t339 = _t338*_t49;
  const double _t340 = _t184*_t41;
  const double _t341 = 0.3e1*_t204;
  const double _t342 = 0.3e1*_t206;
  const double _t343 = _t27*_t83;
  const double _t344 = _t334*_t52;
  const double _t345 = 0.3e1*_t215;
  const double _t346 = (0.3e1 / 0.2e1)*_t217;
  const double _t347 = _t334*_t64;
  const double _t353 = _t199*_t332;
  const double _t354 = _t190*_t336;
  const double _t355 = _t110*_t79;
  const double _t356 = 0.3e1*_t83;
  const double _t357 = (0.3e1 / 0.2e1)*_t84;
  const double _t358 = (0.3e1 / 0.2e1)*_t187;
  const double _t359 = 0.2e1*_t30;
  const double _t360 = _t110*_t30*_t75;
  const double _t361 = _t210*_t27;
  const double _t362 = _t70*_t75;
  const double _t363 = 0.2e1*_t205;
  const double _t366 = _t11*_t71;
  const double _t368 = -_hc4[11]*_t221 - _hc4[7]*_t212 - _hc4[8]*_t86;
  const double _t369 = _t226*_t76;
  const double _t370 = _t75*_t97;
  const double _t371 = _t128*_t370;
  const double _t372 = _t234*_t371;
  const double _t373 = _t128*_t233*_t256;
  const double _t374 = _t112*_t78;
  const double _t375 = _t374*_t99;
  const double _t376 = 0.2e1*_t245;
  const double _t377 = _t51*_t95;
  const double _t378 = _t100*_t98;
  const double _t379 = _t107*_t31;
  const double _t380 = _t24*_t379;
  const double _t381 = _t109*_t41;
  const double _t382 = (0.1e1 / 0.2e1)*_t381;
  const double _t383 = _t24*_t382;
  const double _t384 = _t23*_t246;
  const double _t385 = _t104*_t249;
  const double _t386 = 0.2e1*_t251;
  const double _t387 = _t101*_t112;
  const double _t388 = _t24*_t387;
  const double _t389 = _t359*_t7;
  const double _t390 = 0.4e1*_t91;
  const double _t392 = (0.1e1 / 0.144e3)*_t117;
  const double _t393 = _t112*_t305;
  const double _t394 = (0.1e1 / 0.4e1)*_t108;
  const double _t395 = _t22*_t75;
  const double _t396 = (0.1e1 / 0.4e1)*_t113;
  const double _t397 = _t3*_t49;
  const double _t398 = _t107*_t77;
  const double _t399 = _t228*_t397;
  const double _t400 = _t112*_t99;
  const double _t401 = _t202*_t3;
  const double _t402 = _t228*_t401;
  const double _t404 = (0.1e1 / 0.4e1)*_t64;
  const double _t407 = _hc4[8]*_t3;
  const double _t410 = _hc4[1]*_t267;
  const double _t411 = _hc4[2]*_t305;
  const double _t412 = (0.1e1 / 0.8e1)*_t227;
  const double _t416 = _t415*_t78;
  const double _t418 = (0.3e1 / 0.8e1)*_t24;
  const double _t419 = _hc4[2]*_t41;
  const double _t420 = _t267*_t419;
  const double _t421 = _t24*_t278;
  const double _t422 = _hc4[1]*_t41;
  const double _t423 = (0.3e1 / 0.8e1)*_t51;
  const double _t424 = _t107*_t270;
  const double _t425 = _t103*_t422;
  const double _t427 = _t267*_t282;
  const double _t428 = (0.3e1 / 0.8e1)*_t28;
  const double _t429 = _t278*_t28;
  const double _t430 = _t112*_t128;
  const double _t431 = _t430*_t94;
  const double _t432 = (0.3e1 / 0.4e1)*_t83;
  const double _t433 = (0.3e1 / 0.4e1)*_t381;
  const double _t434 = (0.3e1 / 0.2e1)*_t91;
  const double _t435 = (0.3e1 / 0.4e1)*_t92;
  const double _t439 = (0.9e1 / 0.4e1)*_t103*_t265;
  const double _t440 = _hc4[3]*_t305;
  const double _t441 = _t103*_t436;
  const double _t442 = (0.15e2 / 0.16e2)*_t12;
  const double _t443 = _t438*_t442;
  const double _t444 = _t265*_t274;
  const double _t445 = _t12*_t305;
  const double _t446 = _t413*_t445;
  const double _t447 = _t268*_t98;

  const double zk = _t13;
  const double dF_dna = _t13 + na*(-_hc3[1]*_t15 - _t15*_t17 + _t24 + _t28);
  const double dF_dgaa = na*(_hc0[0]*_hc2[0]*_hc5[1]*_t10*_t29*_t7 - _t33);
  const double d2F_dna2 = -_hc3[1]*_t21 - _t34 + _t35 + _t36 + na*(_hc3[1]*_t38 + _t17*_t38 - _t21*_t49 - _t27*_t34 + _t27*_t35 + _t40*_t42 + _t43*_t44 + _t46 + _t52 + _t64 + _t69);
  const double d2F_dna_dgaa = -_t33 + _t72 + na*(-_t24*_t32 - _t28*_t32 - _t73*_t76 + _t77*_t79 + _t83 + (0.1e1 / 0.2e1)*_t84 + _t85 + _t92);
  const double d2F_dgaa2 = _t114*na;
  const double d3F_dna3 = _hc3[1]*_t115 + _t116 + _t118 - _t120 - _t122 + _t123 + _t124*_t27 + _t125 + _t40*_t77 + 0.3e1*_t46 + 0.3e1*_t69 + na*(-_hc3[1]*_t131 + _t115*_t49 + _t116*_t27 - _t117*_t135 + _t118*_t27 + _t123*_t27 + _t125*_t27 - _t127*_t129 - _t129*_t134 - _t131*_t17 - 0.1e1 / 0.9e1*_t132 + _t137 + _t140*_t77 - _t142*_t45 - _t142*_t68 + _t143*_t45 + _t143*_t68 - _t144*_t145 - _t144*_t147 - _t146 + _t150 + 0.2e1*_t152 + _t154 + _t155 + _t171 + _t182);
  const double d3F_dna2_dgaa = -_t183*_t184 + _t185 - _t186*_t28 - _t187 + _t188 + _t74*_t79 + _t84 + 0.2e1*_t92 + na*(_t129*_t192 - _t135*_t79 - _t184*_t201 + _t185*_t27 - _t187*_t27 + _t189*_t190 - _t193*_t194 + _t195 - _t197*_t21 - _t198*_t76 + _t200*_t202 + _t200*_t49 + _t204 + _t206 + _t207 + _t211 + _t215 + (0.1e1 / 0.2e1)*_t217 + _t218 + _t225 - _t32*_t46 - _t32*_t52 - _t32*_t64 - _t32*_t69 - _t34*_t91 + _t35*_t91);
  const double d3F_dna_dgaa2 = _t114 + na*(_t102*_t27 + _t108*_t248 + _t108*_t253 - _t111*_t24 - _t111*_t28 - _t112*_t17*_t241 + _t113*_t248 + _t113*_t253 - _t186*_t83 - _t186*_t92 + _t227*_t77 - _t228*_t230 + _t233*_t235 - _t236*_t237 + _t238*_t239 + _t245 - _t247*_t51 - _t249*_t250 + _t251 - _t252 + _t254*_t91 + _t264 - _t27*_t96);
  const double d3F_dgaa3 = -_t286*na;
  const double d4F_dna4 = -_hc3[1]*_t288 + _t117*_t201 - _t127*_t287 - 0.4e1 / 0.9e1*_t132 + 0.4e1*_t137 - 0.4e1*_t146 + 0.4e1*_t154 + 0.4e1*_t155 + 0.4e1*_t182 + _t202*_t292 - _t289 - _t290 - _t291 + _t293 + _t294 - _t295*_t45 - _t295*_t68 + _t296*_t45 + _t296*_t68 - _t298 + _t299*_t52 + _t299*_t64 - _t300 + _t301 + _t302 + _t303 + na*(-_hc0[0]*_t170*_t320 + _hc2[4]*_t16*_t306 + _hc3[1]*_t308 + _hc3[4]*_t306 + _t117*_t309 - 0.4e1 / 0.3e1*_t119*_t50*_t63 + _t12*(_t27 * _t27 * _t27 * _t27) + _t12*(_t68 * _t68) + _t12*(-_hc1[5]*_t308 + (0.14e2 / 0.9e1)*_t1*_t2*_t54*_t67 + (0.1e1 / 0.6e1)*_t1*_t2*_t7*(-_hc1[9]*_t131 - _hc4[6]*_t326 + (0.4e1 / 0.9e1)*_t1*_t179*_t18*_t2 - _t15*(_hc1[12]*_t38 + _hc4[10]*_t165 - _t15*(-_hc1[14]*_t15 - _hc4[13]*_t61) - _t328*_t61) + (0.56e2 / 0.9e1)*_t177*_t54*_t6 - _t329*_t61) - _t115*_t180 + (0.280e3 / 0.9e1)*_t156*_t6*_t66 - 0.28e2 / 0.3e1*_t175*_t178 + (0.4e1 / 0.3e1)*_t18*_t6*(-_hc4[2]*_t326 - _hc4[6]*_t131 + (0.4e1 / 0.9e1)*_t1*_t177*_t18*_t2 - _t15*_t329 + (0.56e2 / 0.9e1)*_t176*_t54*_t6 - _t61*(_hc4[3]*_t165 + _hc4[7]*_t38 - _t15*_t327 - _t61*(-_hc4[4]*_t61 - _hc4[8]*_t15))) - 0.3640e4 / 0.81e2*_t25*_t305) + _t127*_t304 - _t133*_t138*_t287 + _t134*_t304 - _t136*_t312 + _t136*_t314 - _t140*_t58 + _t145*_t315 + _t145*_t316 + _t147*_t315 + _t147*_t316 + 0.3e1*_t149*_t216 - _t149*_t22*_t320 + 0.3e1*_t151*_t170 - _t153*_t321 + _t153*_t322 + _t153*_t46 + _t153*_t69 + _t17*_t308 - _t181*_t312 + _t181*_t314 + _t181*_t36 + _t23*((0.280e3 / 0.81e2)*_hc0[5]*_t307 + (0.56e2 / 0.3e1)*_t163*_t54 + _t169*_t310 - _t21*(-_hc0[9]*_t131 - _hc5[6]*_t326 + (0.4e1 / 0.9e1)*_t1*_t168*_t18*_t2 - _t15*(_hc0[12]*_t38 + _hc5[10]*_t165 + _hc5[13]*_t189*_t6 - _t15*(-_hc0[14]*_t15 - _hc5[13]*_t61)) - 0.28e2 / 0.27e2*_t159*_t167 - _t325*_t61) - _t3*_t62*_t65 + (0.7280e4 / 0.81e2)*_t305*_t53 - _t323*(-_hc5[6]*_t131 - _t15*_t325 - 0.2e1 / 0.27e2*_t161*_t57) + (0.280e3 / 0.27e2)*_t324*_t60) - _t27*_t289 - _t27*_t290 - _t27*_t291 + _t27*_t293 + _t27*_t294 - _t27*_t298 - _t27*_t300 + _t27*_t301 + _t27*_t302 + _t27*_t303 + _t28*((0.28e2 / 0.27e2)*_hc1[5]*_t130 + (0.560e3 / 0.27e2)*_t156*_t25 - 0.112e3 / 0.9e1*_t173*_t54 + _t178*_t323 + _t180*_t21 - 0.8e1 / 0.9e1*_t37*_t67) - _t288*_t49 + _t309*_t40 + _t311*_t45 + _t311*_t68 + _t313*_t45 + _t313*_t68 - _t317*_t45 - _t317*_t68 + _t318*_t45 + _t318*_t68 + _t319*_t45 + _t319*_t68 - _t321*_t68 + _t322*_t68 + _t46*_t68 + _t46*(-_hc1[5]*_t115 + (0.1e1 / 0.2e1)*_t1*_t2*_t67*_t7 + 0.4e1*_t18*_t6*_t66 - 0.28e2 / 0.3e1*_t25*_t54) + _t51*((0.4e1 / 0.9e1)*_t1*_t18*_t2*_t62 - _t15*_t169 - 0.280e3 / 0.27e2*_t157 - 0.14e2 / 0.27e2*_t158 - 0.28e2 / 0.27e2*_t160 - _t162*_t61));
  const double d4F_dna3_dgaa = -_t121*_t91 + _t124*_t91 - _t143*_t186*_t27 + 0.3e1*_t195 + _t202*_t338 + 0.3e1*_t207 + 0.3e1*_t211 + 0.3e1*_t218 + 0.3e1*_t225 - _t27*_t340 + _t330 + _t331 - _t332*_t79 - _t333 - _t334*_t46 - _t334*_t69 - _t335 - _t337 + _t339 + _t341 + _t342 + 0.6e1*_t343 - _t344 + _t345 + _t346 - _t347 + na*(-_hc0[0]*_t144*_t214 - _t10*_t133*_t348*_t73 - _t110*_t362*_t63 + _t115*_t197 + _t116*_t91 + _t118*_t91 + _t12*((0.140e3 / 0.27e2)*_hc4[2]*_t324 + _t15*(_hc4[10]*_t3*_t367 + _hc4[6]*_t365 + _hc4[7]*_t219 - _t15*(-_hc4[10]*_t212 - _hc4[11]*_t86 - _hc4[13]*_t221) - _t177*_t212 - _t368*_t61) + (0.140e3 / 0.27e2)*_t156*_t30 + _t178*_t212 + _t209*_t351 - _t222*_t55*_t6 - _t223*_t56 - _t29*_t65*_t66 + _t61*(_hc4[2]*_t365 + _hc4[3]*_t219 - _t15*_t368 - _t176*_t212 + _t261*_t367 - _t61*(-_hc4[3]*_t212 - _hc4[4]*_t86 - _hc4[8]*_t221))) - _t120*_t91 + _t123*_t91 + _t125*_t91 + _t134*_t30*_t349 + _t136*_t72 - _t137*_t32 - _t140*_t238*_t30 - _t142*_t224 - _t142*_t361 + _t143*_t224 + _t143*_t361 - _t144*_t205*_t22 - _t144*_t50*_t82 + _t145*_t360 + _t147*_t360 + _t149*_t203 - _t150*_t32 + 0.2e1*_t151*_t214 - _t152*_t186 + _t153*_t85 + _t153*_t92 - _t154*_t32 - _t155*_t32 - 0.14e2 / 0.27e2*_t159*_t184 + (0.1e1 / 0.2e1)*_t170*_t366 - _t171*_t32 + _t181*_t72 - _t182*_t32 + _t191*_t196*_t77 + _t191*_t198*_t238 - _t192*_t350 + _t193*_t352 + _t198*_t332*_t75 - _t202*_t353 + _t216*_t363 + _t224*_t28 + _t23*((0.8e1 / 0.9e1)*_t1*_t18*_t2*_t213 - _t162*_t364 - _t172*_t70 - _t21*(_hc5[6]*_t365 + _t148*_t166*_t29 - _t15*(-_hc5[10]*_t212 - _hc5[13]*_t221)) - _t219*_t81) + _t27*_t330 + _t27*_t331 - _t27*_t333 - _t27*_t335 - _t27*_t337 + _t27*_t339 + _t27*_t341 + _t27*_t342 - _t27*_t344 + _t27*_t345 + _t27*_t346 - _t27*_t347 + _t28*((0.1e1 / 0.3e1)*_t1*_t2*_t223*_t7 - _t148*_t209 - _t159*_t174 + (0.8e1 / 0.3e1)*_t18*_t222*_t6 + (0.4e1 / 0.3e1)*_t18*_t29*_t66 - _t30*_t65) + _t351*_t79 - _t353*_t49 - _t354*_t45 - _t354*_t68 + _t355*_t45 + _t355*_t68 + _t356*_t45 + _t356*_t68 + _t357*_t45 + _t357*_t68 - _t358*_t45 - _t358*_t68 + _t46*(_t110*_t209 + _t18*_t359 + 0.2e1*_t208) + _t51*(_t148*_t81 - _t15*_t213 + _t220*_t70) + _t68*_t85 + _t69*_t91);
  const double d4F_dna2_dgaa2 = _t228*_t239 - _t228*_t375 - _t237*_t77 - 0.2e1*_t252 + 0.2e1*_t264 + _t27*_t378 - _t27*_t384 + _t28*_t379 - _t28*_t382 + _t28*_t387 + _t369 - _t372 + _t373 + _t376 - _t377 + _t380 - _t383 - _t385 + _t386 + _t388 - _t389*_t83 - _t389*_t92 + _t390*_t72 + na*(-_hc0[0]*_t21*_t244*_t47 + _hc4[1]*_hc5[1]*_t235*_t395 - _hc4[1]*_t191*_t231*_t348*_t99 - _hc5[1]*_t216*_t250 + _t102*_t45 + _t102*_t68 - _t105*_t45 - _t105*_t68 + _t107*_t128*_t392 + _t108*_t404 - _t109*_t305*_t392 + _t109*_t399 + _t109*_t402 - _t111*_t46 - _t111*_t52 - _t111*_t64 - _t111*_t69 + _t113*_t404 + _t12*((0.7e1 / 0.9e1)*_t107*_t54 - 0.7e1 / 0.9e1*_t109*_t159 + _t15*((0.1e1 / 0.24e2)*_hc4[10]*_t1*_t2*_t41*_t93 - _hc4[11]*_t241 + (0.1e1 / 0.3e1)*_hc4[6]*_t18*_t93 - _hc4[7]*_t405 - _hc4[8]*_t406) + _t222*_t364 - 0.7e1 / 0.9e1*_t257/pow(na, 0.6e1) + _t260*_t391 - _t262*_t352 - _t403*_t66 + _t61*((0.1e1 / 0.3e1)*_hc4[2]*_t18*_t93 - _hc4[3]*_t405 - _hc4[4]*_t406 + (0.1e1 / 0.24e2)*_hc4[7]*_t1*_t2*_t41*_t93 - _t240*_t407)) - _t135*_t227 + _t151*_t244 + _t183*_t197*_t199 - _t183*_t362*_t82 + _t183*_t79*_t91 - _t186*_t204 - _t186*_t206 - _t186*_t211 - _t186*_t215 - _t186*_t225 + _t188*_t210 - _t191*_t194*_t226 + _t191*_t229*_t349 + _t203*_t363 + _t210*_t92 + _t214*_t366 - _t216*_t247 + _t224*_t254 + _t23*(-_t148*_t243 - _t21*(_hc5[6]*_t403 + _t166*_t236*_t93) - _t220*_t94) + _t230*_t350 - _t233*_t304*_t99 + _t237*_t391 - _t239*_t352 - _t24*_t389*_t91 - _t263*_t34 + _t263*_t35 + _t27*_t369 - _t27*_t372 + _t27*_t373 + _t27*_t376 - _t27*_t377 + _t27*_t380 - _t27*_t383 - _t27*_t385 + _t27*_t386 + _t27*_t388 + _t28*(-_t107*_t88 + _t228*_t262 + (0.2e1 / 0.3e1)*_t257*_t258 - _t260*_t77 + _t87*_t99) - 0.2e1 / 0.3e1*_t340*_t91 - _t343*_t389 + _t352*_t375 + _t390*_t83 + _t392*_t393*_t99 + _t394*_t46 + _t394*_t52 + _t394*_t69 + _t395*_t77*_t94 + _t396*_t46 + _t396*_t52 + _t396*_t69 - _t397*_t398 - _t398*_t401 - _t399*_t400 - _t400*_t402 - _t45*_t96 + _t51*(_t236*_t243 + (0.1e1 / 0.3e1)*_t242) - _t68*_t96 + 0.2e1*_t84*_t91);
  const double d4F_dna_dgaa3 = -_t286 + na*(-_hc4[2]*_t414*_t78 + _hc4[3]*_t416 - 0.3e1 / 0.2e1*_hc5[1]*_t104*_t203 + (0.3e1 / 0.4e1)*_t103*_t27*_t417 - 0.3e1*_t105*_t91 + (0.1e1 / 0.8e1)*_t107*_t305*_t370 + _t108*_t432 + _t108*_t435 + _t113*_t432 + _t113*_t435 + _t12*(_hc4[4]*_t234/(na * na * na * na * na * na * POW_1_3(na)) + (0.1e1 / 0.2e1)*_t18*_t275 - _t208*_t436 - _t261*_t414 + _t407*_t415 + (0.1e1 / 0.16e2)*_t408*_t89) - 0.1e1 / 0.4e1*_t128*_t232*_t410 - 0.3e1 / 0.4e1*_t203*_t246 + _t23*(-_t19*_t265 - _t409*_t59) - _t232*_t409 - 0.1e1 / 0.16e2*_t237*_t411 + (0.3e1 / 0.2e1)*_t244*_t366 - _t245*_t334 + _t249*_t268*_t422 + (0.3e1 / 0.8e1)*_t249*_t417 + 0.3e1*_t263*_t72 - _t264*_t334 + (0.1e1 / 0.8e1)*_t267*_t371 - _t269*_t27 + _t27*_t272*_t431 - _t27*_t273 - _t27*_t281 + _t27*_t425*_t426 - _t271*_t423 + (0.1e1 / 0.16e2)*_t275*_t41*_t78 - _t276*_t418 - _t276*_t428 - _t277*_t421 - _t277*_t429 + _t284*_t416 - _t285*_t421 - _t285*_t429 + _t374*_t414 + _t378*_t434 - _t384*_t434 - _t393*_t412 + _t411*_t412 + _t418*_t420 + _t418*_t424 - _t418*_t427 + _t420*_t428 + _t423*_t431 + _t424*_t428 - _t427*_t428 - _t433*_t83 - _t433*_t92);
  const double d4F_dgaa4 = na*(((_hc4[1]) * (_hc4[1]) * (_hc4[1]) * (_hc4[1]))*_t446 + _hc4[1]*_t103*_t411*_t426 + _hc4[1]*_t437*_t442 + (0.3e1 / 0.16e2)*((_hc4[2]) * (_hc4[2]))*_t267*_t445 - _hc4[4]*_t446 - 0.15e2 / 0.8e1*_t103*_t437 + _t106*_t410*_t440 - _t112*_t283*_t411 - 0.9e1 / 0.8e1*_t12*_t270*_t275 + (0.15e2 / 0.8e1)*_t266*_t438 + _t270*_t439 + (0.9e1 / 0.4e1)*_t275*_t280 + _t277*_t444 + _t282*_t443 - _t284*_t305*_t441 + _t285*_t444 + _t393*_t447 - _t411*_t447 - _t419*_t443 - 0.15e2 / 0.4e1*_t425*_t438 - _t430*_t439 - _t440*_t441);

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
  const gga_c_p86_params *params = (const gga_c_p86_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1));
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = 0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[15];
  p86_x1(p, _t2, _t3, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t2, _t3, _hc1);
  double _hc2[5];
  p86_CC(p, _t2, _hc2);
  double _hc3[15];
  f_pz(p, _t2, _t4*(na - nb), _hc3);

  const double zk = M_SQRT2*((_hc0[0]) * (_hc0[0]))*_hc2[0]*exp(-_hc1[0])/sqrt(my_piecewise3(_t4*(-_t5 + 0.2e1*na) <= 0, _t6, _t7*(na * POW_1_3(na) * POW_1_3(na))) + my_piecewise3(_t4*(-_t5 + 0.2e1*nb) <= 0, _t6, _t7*(nb * POW_1_3(nb) * POW_1_3(nb)))) + _hc3[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_p86_params *params = (const gga_c_p86_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.6e1)*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1);
  const double _t5 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t6 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t7 = _t5*_t6;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = _t9*(-_t11 + 0.2e1*na) <= 0;
  const double _t13 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = _t14*(na * POW_1_3(na) * POW_1_3(na));
  const double _t16 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t17 = 0.2e1*_t16;
  const double _t18 = _t9*(-_t11 + 0.2e1*nb) <= 0;
  const double _t19 = _t14*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = my_piecewise3(_t12, _t13, _t15*_t17) + my_piecewise3(_t18, _t13, _t17*_t19);
  const double _t21 = pow(_t20, -0.1e1 / 0.2e1);
  const double _t24 = M_SQRT2;
  const double _t28 = _t8/(_t1 * _t1);
  const double _t29 = (0.10e2 / 0.3e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t30 = _t19*_t29;
  const double _t31 = _t15*_t29;
  const double _t34 = _t3*_t5;
  const double _t35 = (0.1e1 / 0.6e1)*_t34;
  const double _t36 = _t6/(_t1 * _t1 * POW_1_3(_t1));
  const double _t38 = (0.1e1 / (_t6));
  double _hc0[15];
  p86_x1(p, _t4, _t7, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t4, _t7, _hc1);
  double _hc2[5];
  p86_CC(p, _t4, _hc2);
  double _hc3[15];
  f_pz(p, _t4, _t8*_t9, _hc3);
  double _hc4[15];
  p86_mPhi(p, _t4, 0, _hc4);
  double _hc5[15];
  p86_x1(p, _t4, 0, _hc5);
  const double _t10 = ((_hc0[0]) * (_hc0[0]));
  const double _t22 = exp(-_hc1[0]);
  const double _t23 = _t10*_t21*_t22;
  const double _t25 = _hc2[0]*_t24;
  const double _t26 = _t23*_t25;
  const double _t27 = _hc3[0] + _t26;
  const double _t32 = _t22*_t25;
  const double _t33 = _t10*_t32/pow(_t20, 0.3e1 / 0.2e1);
  const double _t37 = _hc0[0]*_t21*_t32*(-0.1e1 / 0.3e1*_hc0[5]*_t34 - 0.8e1 / 0.3e1*_hc5[1]*_t36) - 0.1e1 / 0.6e1*pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_hc2[1]*_t2*_t23*_t5 - _hc3[5]*_t35 + _t26*(_hc1[5]*_t35 + (0.4e1 / 0.3e1)*_hc4[1]*_t36);
  const double _t39 = _hc4[1]*_t26*_t38*_t5;
  const double _t40 = _t1*(_hc0[0]*_hc2[0]*_hc5[1]*_t21*_t22*_t24*_t38*_t5 - 0.1e1 / 0.2e1*_t39);

  const double zk = _t27;
  const double dF_dna = _t1*(_hc3[1]*(-_t28 + _t9) + _t33*(-0.1e1 / 0.2e1*my_piecewise3(_t12, 0, (0.10e2 / 0.3e1)*_t14*_t16*(POW_1_3(na) * POW_1_3(na)) - _t31) - 0.1e1 / 0.2e1*my_piecewise3(_t18, 0, -_t30)) + _t37) + _t27;
  const double dF_dnb = _t1*(_hc3[1]*(-_t28 - _t9) + _t33*(-0.1e1 / 0.2e1*my_piecewise3(_t12, 0, -_t31) - 0.1e1 / 0.2e1*my_piecewise3(_t18, 0, (0.10e2 / 0.3e1)*_t14*_t16*(POW_1_3(nb) * POW_1_3(nb)) - _t30)) + _t37) + _t27;
  const double dF_dgaa = _t40;
  const double dF_dgab = _t1*(0.2e1*_hc0[0]*_hc2[0]*_hc5[1]*_t21*_t22*_t24*_t38*_t5 - _t39);
  const double dF_dgbb = _t40;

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
  const gga_c_p86_params *params = (const gga_c_p86_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1);
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = gaa + 0.2e1*gab + gbb;
  const double _t8 = sqrt(_t7);
  const double _t9 = _t6*_t8;
  const double _t10 = na - nb;
  const double _t11 = (0.1e1 / (_t1));
  const double _t12 = M_SQRT2;
  const double _t15 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t16 = _t11*(-_t15 + 0.2e1*na) <= 0;
  const double _t17 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t19 = _t18*(na * POW_1_3(na) * POW_1_3(na));
  const double _t20 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t21 = 0.2e1*_t20;
  const double _t22 = _t11*(-_t15 + 0.2e1*nb) <= 0;
  const double _t23 = _t18*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t24 = my_piecewise3(_t16, _t17, _t19*_t21) + my_piecewise3(_t22, _t17, _t21*_t23);
  const double _t25 = pow(_t24, -0.1e1 / 0.2e1);
  const double _t31 = (0.1e1 / (_t1 * _t1));
  const double _t32 = _t10*_t31;
  const double _t33 = _t11 - _t32;
  const double _t35 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t36 = (0.10e2 / 0.3e1)*_t35;
  const double _t37 = _t23*_t36;
  const double _t38 = my_piecewise3(_t22, 0, -_t37);
  const double _t39 = (POW_1_3(na) * POW_1_3(na));
  const double _t40 = _t19*_t36;
  const double _t41 = my_piecewise3(_t16, 0, (0.10e2 / 0.3e1)*_t18*_t20*_t39 - _t40);
  const double _t42 = -0.1e1 / 0.2e1*_t38 - 0.1e1 / 0.2e1*_t41;
  const double _t43 = pow(_t24, -0.3e1 / 0.2e1);
  const double _t48 = _t4*_t6;
  const double _t49 = (0.1e1 / 0.6e1)*_t48;
  const double _t50 = (0.1e1 / 0.3e1)*_t48;
  const double _t51 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t52 = _t51*_t8;
  const double _t58 = (0.4e1 / 0.3e1)*_t52;
  const double _t65 = -_t11 - _t32;
  const double _t67 = my_piecewise3(_t16, 0, -_t40);
  const double _t68 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t69 = my_piecewise3(_t22, 0, (0.10e2 / 0.3e1)*_t18*_t20*_t68 - _t37);
  const double _t70 = -0.1e1 / 0.2e1*_t67 - 0.1e1 / 0.2e1*_t69;
  const double _t73 = (0.1e1 / (_t8));
  const double _t74 = _t6*_t73;
  const double _t79 = 0.2e1*_t31;
  const double _t80 = 0.2e1*_t10/(_t1 * _t1 * _t1);
  const double _t83 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t84 = (0.80e2 / 0.9e1)*_t83;
  const double _t85 = _t23*_t84;
  const double _t86 = (0.20e2 / 0.9e1)*_t18*_t20;
  const double _t87 = _t18*_t35*_t39;
  const double _t88 = _t19*_t84;
  const double _t100 = _t4*_t51;
  const double _t101 = (0.2e1 / 0.9e1)*_t100;
  const double _t102 = _t8/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t111 = _t18*_t35*_t68;
  const double _t113 = -0.3e1 / 0.2e1*_t67 - 0.3e1 / 0.2e1*_t69;
  const double _t124 = _t51*_t73;
  const double _t126 = _t35*_t73;
  const double _t130 = (0.1e1 / 0.12e2)*_t126;
  const double _t137 = (0.1e1 / 0.6e1)*_t126;
  const double _t149 = _t6/pow(_t7, 0.3e1 / 0.2e1);
  const double _t151 = _t35/_t7;
  double _hc0[15];
  p86_x1(p, _t5, _t9, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t5, _t9, _hc1);
  double _hc2[5];
  p86_CC(p, _t5, _hc2);
  double _hc3[15];
  f_pz(p, _t5, _t10*_t11, _hc3);
  double _hc4[15];
  p86_mPhi(p, _t5, 0, _hc4);
  double _hc5[15];
  p86_x1(p, _t5, 0, _hc5);
  const double _t13 = _hc2[0]*_t12;
  const double _t14 = ((_hc0[0]) * (_hc0[0]));
  const double _t26 = exp(-_hc1[0]);
  const double _t27 = _t25*_t26;
  const double _t28 = _t14*_t27;
  const double _t29 = _t13*_t28;
  const double _t30 = _hc3[0] + _t29;
  const double _t34 = _hc3[1]*_t33;
  const double _t44 = _t13*_t26*_t43;
  const double _t45 = _t14*_t44;
  const double _t46 = _t42*_t45;
  const double _t47 = _t34 + _t46;
  const double _t53 = _hc5[1]*_t52;
  const double _t54 = -_hc0[5]*_t50 - 0.8e1 / 0.3e1*_t53;
  const double _t55 = _t13*_t27;
  const double _t56 = _hc0[0]*_t55;
  const double _t57 = _t54*_t56;
  const double _t59 = _hc1[5]*_t49 + _hc4[1]*_t58;
  const double _t60 = _t29*_t59;
  const double _t61 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_hc2[1]*_t3;
  const double _t62 = _t28*_t61;
  const double _t63 = _t6*_t62;
  const double _t64 = -_hc3[5]*_t49 + _t57 + _t60 - 0.1e1 / 0.6e1*_t63;
  const double _t66 = _hc3[1]*_t65;
  const double _t71 = _t45*_t70;
  const double _t72 = _t66 + _t71;
  const double _t75 = _hc4[1]*_t29;
  const double _t76 = _t74*_t75;
  const double _t77 = (0.1e1 / 0.2e1)*_t76;
  const double _t78 = _t1*(_hc0[0]*_hc2[0]*_hc5[1]*_t12*_t25*_t26*_t6*_t73 - _t77);
  const double _t81 = -_hc3[6]*_t49;
  const double _t82 = -_hc3[9]*_t49;
  const double _t89 = _t14*_t26;
  const double _t90 = _t42*_t89;
  const double _t91 = _t13/pow(_t24, 0.5e1 / 0.2e1);
  const double _t92 = _t90*_t91;
  const double _t93 = _hc0[0]*_t44;
  const double _t94 = _t54*_t93;
  const double _t95 = _t42*_t94;
  const double _t96 = 0.2e1*_t46;
  const double _t97 = _t6*_t61;
  const double _t98 = (0.1e1 / 0.3e1)*_t97;
  const double _t99 = _t43*_t90;
  const double _t103 = _hc5[6]*_t4;
  const double _t104 = _t54*_t55;
  const double _t105 = 0.2e1*_t57;
  const double _t106 = _hc0[0]*_t27;
  const double _t107 = (0.1e1 / 0.3e1)*_t63;
  const double _t108 = (0.1e1 / 0.18e2)*pow(0.2e1, 0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[2]*_t28*_t35/(M_CBRTPI * M_CBRTPI) + _hc3[5]*_t101 + _t104*(-_hc0[5]*_t49 - 0.4e1 / 0.3e1*_t53) + _t105*_t59 - _t106*_t54*_t98 - _t107*_t59 + _t29*(_t59 * _t59) + _t29*(-_hc1[5]*_t101 - 0.28e2 / 0.9e1*_hc4[1]*_t102 + (0.1e1 / 0.6e1)*_t2*_t3*_t6*(-_hc1[9]*_t49 - _hc4[6]*_t58) + (0.4e1 / 0.3e1)*_t51*_t8*(-_hc4[2]*_t58 - _hc4[6]*_t49)) + (0.2e1 / 0.9e1)*_t51*_t62 + _t56*((0.4e1 / 0.9e1)*_hc0[5]*_t100 + (0.56e2 / 0.9e1)*_hc5[1]*_t102 + (0.4e1 / 0.9e1)*_t103*_t8*_t83 - _t50*(-_hc0[9]*_t49 - _hc5[6]*_t58));
  const double _t109 = -_hc3[5]*_t50 + _t105 - _t107 + 0.2e1*_t60;
  const double _t110 = _hc3[2]*_t65 + _t81;
  const double _t112 = _t70*_t94;
  const double _t114 = _t59*_t71;
  const double _t115 = (0.1e1 / 0.6e1)*_t97;
  const double _t116 = _t70*_t89;
  const double _t117 = _t116*_t43;
  const double _t118 = _t108 - _t49*(_hc3[6]*_t65 + _t82);
  const double _t119 = _hc5[1]*_t74;
  const double _t120 = _t119*_t93;
  const double _t121 = _t120*_t42;
  const double _t122 = _hc4[1]*_t74;
  const double _t123 = _t122*_t46;
  const double _t125 = _hc5[1]*_t124;
  const double _t127 = _t103*_t126;
  const double _t128 = _hc4[2]*_t83;
  const double _t129 = _hc4[1]*_t124;
  const double _t131 = _hc4[6]*_t4;
  const double _t132 = _t104*_t119;
  const double _t133 = _hc5[1]*_t56;
  const double _t134 = _t133*_t74;
  const double _t135 = _t122*_t57;
  const double _t136 = _t122*_t60;
  const double _t138 = _hc5[1]*_t106*_t61;
  const double _t139 = _hc4[1]*_t62;
  const double _t140 = _t130*_t139 + (0.1e1 / 0.2e1)*_t132 + _t134*_t59 - 0.1e1 / 0.2e1*_t135 - 0.1e1 / 0.2e1*_t136 - _t137*_t138 + _t29*((0.2e1 / 0.3e1)*_t128 + (0.2e1 / 0.3e1)*_t129 + _t130*_t131) + _t56*(-0.4e1 / 0.3e1*_t125 - 0.1e1 / 0.6e1*_t127);
  const double _t141 = _t134 - _t77;
  const double _t142 = _t1*(_t121 - 0.1e1 / 0.2e1*_t123 + _t140) + _t141;
  const double _t143 = 0.2e1*_t134;
  const double _t144 = -0.1e1 / 0.3e1*_t126*_t138 + _t132 - _t135 - _t136 + _t137*_t139 + _t143*_t59 + _t29*((0.4e1 / 0.3e1)*_t128 + (0.4e1 / 0.3e1)*_t129 + _t131*_t137) + _t56*(-0.8e1 / 0.3e1*_t125 - 0.1e1 / 0.3e1*_t127);
  const double _t145 = _t143 - _t76;
  const double _t146 = _t120*_t70;
  const double _t147 = _t122*_t71;
  const double _t148 = _t1*(_t140 + _t146 - 0.1e1 / 0.2e1*_t147) + _t141;
  const double _t150 = _t133*_t149;
  const double _t152 = ((_hc5[1]) * (_hc5[1]))*_t151*_t55;
  const double _t153 = _hc4[1]*_t133*_t151;
  const double _t154 = _t149*_t75;
  const double _t155 = _t151*_t29;
  const double _t156 = _hc4[2]*_t155;
  const double _t157 = ((_hc4[1]) * (_hc4[1]))*_t155;
  const double _t158 = _t1*(-0.1e1 / 0.2e1*_t150 + (0.1e1 / 0.2e1)*_t152 - _t153 + (0.1e1 / 0.4e1)*_t154 - 0.1e1 / 0.4e1*_t156 + (0.1e1 / 0.4e1)*_t157);
  const double _t159 = _t1*(-_t150 + _t152 - 0.2e1*_t153 + (0.1e1 / 0.2e1)*_t154 - 0.1e1 / 0.2e1*_t156 + (0.1e1 / 0.2e1)*_t157);

  const double zk = _t30;
  const double dF_dna = _t1*(_t47 + _t64) + _t30;
  const double dF_dnb = _t1*(_t64 + _t72) + _t30;
  const double dF_dgaa = _t78;
  const double dF_dgab = _t1*(0.2e1*_hc0[0]*_hc2[0]*_hc5[1]*_t12*_t25*_t26*_t6*_t73 - _t76);
  const double dF_dgbb = _t78;
  const double d2F_dna2 = _t1*(_hc3[1]*(-_t79 + _t80) + _t108 + _t33*(_hc3[2]*_t33 + _t81) + _t45*(-0.1e1 / 0.2e1*my_piecewise3(_t16, 0, _t86/POW_1_3(na) - 0.100e3 / 0.9e1*_t87 + _t88) - 0.1e1 / 0.2e1*my_piecewise3(_t22, 0, _t85)) - _t49*(_hc3[6]*_t33 + _t82) + _t59*_t96 + _t92*(-0.3e1 / 0.2e1*_t38 - 0.3e1 / 0.2e1*_t41) + 0.2e1*_t95 - _t98*_t99) + _t109 + 0.2e1*_t34 + _t96;
  const double d2F_dna_dnb = _t1*(_hc3[1]*_t80 + _t110*_t33 + _t112 + _t113*_t92 + _t114 - _t115*_t117 - _t115*_t99 + _t118 + _t45*(-0.1e1 / 0.2e1*my_piecewise3(_t16, 0, -0.50e2 / 0.9e1*_t87 + _t88) - 0.1e1 / 0.2e1*my_piecewise3(_t22, 0, -0.50e2 / 0.9e1*_t111 + _t85)) + _t46*_t59 + _t95) + _t109 + _t47 + _t72;
  const double d2F_dnb2 = _t1*(_hc3[1]*(_t79 + _t80) + _t110*_t65 + 0.2e1*_t112 + _t113*_t116*_t91 + 0.2e1*_t114 - _t117*_t98 + _t118 + _t45*(-0.1e1 / 0.2e1*my_piecewise3(_t16, 0, _t88) - 0.1e1 / 0.2e1*my_piecewise3(_t22, 0, -0.100e3 / 0.9e1*_t111 + _t85 + _t86/POW_1_3(nb)))) + _t109 + 0.2e1*_t66 + 0.2e1*_t71;
  const double d2F_dna_dgaa = _t142;
  const double d2F_dna_dgab = _t1*(0.2e1*_t121 - _t123 + _t144) + _t145;
  const double d2F_dna_dgbb = _t142;
  const double d2F_dnb_dgaa = _t148;
  const double d2F_dnb_dgab = _t1*(_t144 + 0.2e1*_t146 - _t147) + _t145;
  const double d2F_dnb_dgbb = _t148;
  const double d2F_dgaa2 = _t158;
  const double d2F_dgaa_dgab = _t159;
  const double d2F_dgaa_dgbb = _t158;
  const double d2F_dgab2 = _t1*(-0.2e1*_t150 + 0.2e1*_t152 - 0.4e1*_t153 + _t154 - _t156 + _t157);
  const double d2F_dgab_dgbb = _t159;
  const double d2F_dgbb2 = _t158;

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
  const gga_c_p86_params *params = (const gga_c_p86_params *)(p->params);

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
  const double _t13 = M_SQRT2;
  const double _t16 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t17 = _t12*(-_t16 + 0.2e1*na) <= 0;
  const double _t18 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = _t19*(na * POW_1_3(na) * POW_1_3(na));
  const double _t21 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t22 = 0.2e1*_t21;
  const double _t23 = _t12*(-_t16 + 0.2e1*nb) <= 0;
  const double _t24 = _t19*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t25 = my_piecewise3(_t17, _t18, _t20*_t22) + my_piecewise3(_t23, _t18, _t22*_t24);
  const double _t26 = pow(_t25, -0.1e1 / 0.2e1);
  const double _t32 = (0.1e1 / (_t1 * _t1));
  const double _t33 = _t11*_t32;
  const double _t34 = _t12 - _t33;
  const double _t36 = pow(_t25, -0.3e1 / 0.2e1);
  const double _t39 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t40 = (0.10e2 / 0.3e1)*_t39;
  const double _t41 = _t24*_t40;
  const double _t42 = my_piecewise3(_t23, 0, -_t41);
  const double _t43 = (POW_1_3(na) * POW_1_3(na));
  const double _t44 = _t20*_t40;
  const double _t45 = my_piecewise3(_t17, 0, (0.10e2 / 0.3e1)*_t19*_t21*_t43 - _t44);
  const double _t46 = -0.1e1 / 0.2e1*_t42 - 0.1e1 / 0.2e1*_t45;
  const double _t50 = _t4*_t7;
  const double _t51 = (0.1e1 / 0.6e1)*_t50;
  const double _t53 = (0.1e1 / 0.3e1)*_t50;
  const double _t54 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t55 = _t54*_t9;
  const double _t60 = (0.4e1 / 0.3e1)*_t55;
  const double _t67 = -_t12 - _t33;
  const double _t69 = my_piecewise3(_t17, 0, -_t44);
  const double _t70 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t71 = my_piecewise3(_t23, 0, (0.10e2 / 0.3e1)*_t19*_t21*_t70 - _t41);
  const double _t72 = -0.1e1 / 0.2e1*_t69 - 0.1e1 / 0.2e1*_t71;
  const double _t76 = (0.1e1 / (_t9));
  const double _t77 = _t7*_t76;
  const double _t92 = 0.2e1*_t32;
  const double _t93 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t94 = 0.2e1*_t93;
  const double _t95 = _t11*_t94;
  const double _t96 = -_t92 + _t95;
  const double _t103 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t104 = (0.80e2 / 0.9e1)*_t103;
  const double _t105 = _t104*_t24;
  const double _t106 = my_piecewise3(_t23, 0, _t105);
  const double _t107 = _t19/POW_1_3(na);
  const double _t108 = (0.20e2 / 0.9e1)*_t21;
  const double _t109 = _t19*_t39*_t43;
  const double _t110 = _t104*_t20;
  const double _t111 = my_piecewise3(_t17, 0, _t107*_t108 - 0.100e3 / 0.9e1*_t109 + _t110);
  const double _t112 = -0.1e1 / 0.2e1*_t106 - 0.1e1 / 0.2e1*_t111;
  const double _t114 = -0.3e1 / 0.2e1*_t42 - 0.3e1 / 0.2e1*_t45;
  const double _t115 = pow(_t25, -0.5e1 / 0.2e1);
  const double _t120 = _t4*_t54;
  const double _t121 = (0.2e1 / 0.9e1)*_t120;
  const double _t122 = (0.4e1 / 0.9e1)*_t120;
  const double _t123 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t124 = _t123*_t9;
  const double _t125 = (0.56e2 / 0.9e1)*_t124;
  const double _t126 = (0.4e1 / 0.9e1)*_t103;
  const double _t135 = (0.28e2 / 0.9e1)*_t124;
  const double _t145 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t149 = (0.1e1 / 0.18e2)*_t39;
  const double _t161 = my_piecewise3(_t17, 0, -0.50e2 / 0.9e1*_t109 + _t110);
  const double _t162 = _t19*_t39*_t70;
  const double _t163 = my_piecewise3(_t23, 0, _t105 - 0.50e2 / 0.9e1*_t162);
  const double _t164 = -0.1e1 / 0.2e1*_t161 - 0.1e1 / 0.2e1*_t163;
  const double _t167 = -0.3e1 / 0.2e1*_t69 - 0.3e1 / 0.2e1*_t71;
  const double _t179 = _t92 + _t95;
  const double _t182 = my_piecewise3(_t17, 0, _t110);
  const double _t183 = _t19/POW_1_3(nb);
  const double _t184 = my_piecewise3(_t23, 0, _t105 + _t108*_t183 - 0.100e3 / 0.9e1*_t162);
  const double _t185 = -0.1e1 / 0.2e1*_t182 - 0.1e1 / 0.2e1*_t184;
  const double _t199 = _t54*_t76;
  const double _t201 = _t39*_t76;
  const double _t202 = (0.1e1 / 0.6e1)*_t201;
  const double _t209 = (0.1e1 / 0.12e2)*_t201;
  const double _t227 = (0.1e1 / 0.3e1)*_t76;
  const double _t228 = _t227*_t39;
  const double _t247 = pow(_t8, -0.3e1 / 0.2e1);
  const double _t248 = _t247*_t7;
  const double _t251 = (0.1e1 / (_t8));
  const double _t252 = _t251*_t39;
  const double _t273 = 0.6e1*_t93;
  const double _t274 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t275 = 0.6e1*_t274;
  const double _t276 = _t11*_t275;
  const double _t283 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t284 = (0.880e3 / 0.27e2)*_t283;
  const double _t285 = _t24*_t284;
  const double _t286 = (0.20e2 / 0.27e2)*_t19*_t21;
  const double _t287 = _t107*_t39;
  const double _t288 = _t20*_t284;
  const double _t290 = 0.2e1*_t112;
  const double _t318 = _t123*_t4;
  const double _t319 = (0.14e2 / 0.27e2)*_t318;
  const double _t320 = _t9/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t322 = (0.1e1 / 0.36e2)*_t145;
  const double _t323 = (0.2e1 / 0.9e1)*_t103;
  const double _t337 = _t5*_t7;
  const double _t349 = -0.5e1 / 0.2e1*_t69 - 0.5e1 / 0.2e1*_t71;
  const double _t358 = 0.2e1*_t164;
  const double _t360 = 0.2e1*_t167;
  const double _t364 = 0.4e1*_t11*_t93;
  const double _t367 = _t183*_t39;
  const double _t369 = -0.3e1 / 0.2e1*_t182 - 0.3e1 / 0.2e1*_t184;
  const double _t371 = _t167*_t72;
  const double _t382 = 0.2e1*_t185;
  const double _t401 = _t123*_t76;
  const double _t404 = (0.2e1 / 0.3e1)*_t199;
  const double _t405 = (0.1e1 / 0.12e2)*_t4;
  const double _t410 = (0.1e1 / 0.9e1)*_t103;
  const double _t411 = (0.2e1 / 0.3e1)*_t103;
  const double _t412 = _t209*_t4;
  const double _t438 = (0.4e1 / 0.3e1)*_t199;
  const double _t439 = (0.1e1 / 0.6e1)*_t4;
  const double _t440 = (0.4e1 / 0.3e1)*_t103;
  const double _t441 = _t202*_t4;
  const double _t479 = _t247*_t54;
  const double _t480 = _t247*_t39;
  const double _t483 = (0.1e1 / 0.3e1)*_t251;
  const double _t486 = _t251*_t274;
  const double _t492 = (0.1e1 / 0.12e2)*_t486;
  const double _t500 = (0.1e1 / 0.24e2)*_t486;
  const double _t503 = (0.1e1 / 0.6e1)*_t486;
  const double _t513 = _t274*_t483;
  const double _t527 = pow(_t8, -0.5e1 / 0.2e1);
  const double _t529 = (0.1e1 / (_t8 * _t8));
  const double _t530 = _t39*_t529;
  const double _t531 = _t247*_t274;
  const double _t533 = _t527*_t7;
  const double _t545 = _t247*_t275;
  double _hc0[15];
  p86_x1(p, _t6, _t10, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t6, _t10, _hc1);
  double _hc2[5];
  p86_CC(p, _t6, _hc2);
  double _hc3[15];
  f_pz(p, _t6, _t11*_t12, _hc3);
  double _hc4[15];
  p86_mPhi(p, _t6, 0, _hc4);
  double _hc5[15];
  p86_x1(p, _t6, 0, _hc5);
  const double _t14 = _hc2[0]*_t13;
  const double _t15 = ((_hc0[0]) * (_hc0[0]));
  const double _t27 = exp(-_hc1[0]);
  const double _t28 = _t26*_t27;
  const double _t29 = _t15*_t28;
  const double _t30 = _t14*_t29;
  const double _t31 = _hc3[0] + _t30;
  const double _t35 = _hc3[1]*_t34;
  const double _t37 = _t14*_t27;
  const double _t38 = _t36*_t37;
  const double _t47 = _t15*_t46;
  const double _t48 = _t38*_t47;
  const double _t49 = _t35 + _t48;
  const double _t52 = _t14*_t28;
  const double _t56 = _hc5[1]*_t55;
  const double _t57 = -_hc0[5]*_t53 - 0.8e1 / 0.3e1*_t56;
  const double _t58 = _hc0[0]*_t57;
  const double _t59 = _t52*_t58;
  const double _t61 = _hc1[5]*_t51 + _hc4[1]*_t60;
  const double _t62 = _t30*_t61;
  const double _t63 = (0.1e1 / 0.6e1)*_t29;
  const double _t64 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_hc2[1]*_t3;
  const double _t65 = _t64*_t7;
  const double _t66 = -_hc3[5]*_t51 + _t59 + _t62 - _t63*_t65;
  const double _t68 = _hc3[1]*_t67;
  const double _t73 = _t15*_t38;
  const double _t74 = _t72*_t73;
  const double _t75 = _t68 + _t74;
  const double _t78 = _hc4[1]*_t30;
  const double _t79 = _t77*_t78;
  const double _t80 = (0.1e1 / 0.2e1)*_t79;
  const double _t81 = _t1*(_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t76 - _t80);
  const double _t82 = _t38*_t58;
  const double _t83 = _t46*_t82;
  const double _t84 = 0.2e1*_t83;
  const double _t85 = 0.2e1*_t48;
  const double _t86 = _t61*_t85;
  const double _t87 = _t27*_t36;
  const double _t88 = _t65*_t87;
  const double _t89 = _t47*_t88;
  const double _t90 = (0.1e1 / 0.3e1)*_t89;
  const double _t91 = _t84 + _t86 - _t90;
  const double _t97 = _hc3[1]*_t96;
  const double _t98 = -_hc3[6]*_t51;
  const double _t99 = _hc3[2]*_t34 + _t98;
  const double _t100 = _t34*_t99;
  const double _t101 = -_hc3[9]*_t51;
  const double _t102 = _hc3[6]*_t34 + _t101;
  const double _t113 = _t112*_t73;
  const double _t116 = _t115*_t37;
  const double _t117 = _t116*_t47;
  const double _t118 = _t114*_t117;
  const double _t119 = _t100 - _t102*_t51 + _t113 + _t118 + _t97;
  const double _t127 = _hc5[6]*_t4;
  const double _t128 = _t127*_t9;
  const double _t129 = -_hc0[9]*_t51 - _hc5[6]*_t60;
  const double _t130 = _hc0[5]*_t122 + _hc5[1]*_t125 + _t126*_t128 - _t129*_t53;
  const double _t131 = _hc0[0]*_t52;
  const double _t132 = _t130*_t131;
  const double _t133 = (_t61 * _t61);
  const double _t134 = _t133*_t30;
  const double _t136 = -_hc1[9]*_t51 - _hc4[6]*_t60;
  const double _t137 = -_hc4[2]*_t60 - _hc4[6]*_t51;
  const double _t138 = -_hc1[5]*_t121 - _hc4[1]*_t135 + (0.1e1 / 0.6e1)*_t136*_t2*_t3*_t7 + (0.4e1 / 0.3e1)*_t137*_t54*_t9;
  const double _t139 = _t138*_t30;
  const double _t140 = -_hc0[5]*_t51 - 0.4e1 / 0.3e1*_t56;
  const double _t141 = _t52*_t57;
  const double _t142 = _t140*_t141;
  const double _t143 = 0.2e1*_t59;
  const double _t144 = _t143*_t61;
  const double _t146 = pow(0.2e1, 0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[2];
  const double _t147 = _t145*_t146;
  const double _t148 = _t147*_t29;
  const double _t150 = _t29*_t64;
  const double _t151 = _t150*_t54;
  const double _t152 = _t28*_t65;
  const double _t153 = _t152*_t58;
  const double _t154 = _t29*_t65;
  const double _t155 = (0.1e1 / 0.3e1)*_t154;
  const double _t156 = _hc3[5]*_t121 + _t132 + _t134 + _t139 + _t142 + _t144 + _t148*_t149 + (0.2e1 / 0.9e1)*_t151 - 0.1e1 / 0.3e1*_t153 - _t155*_t61;
  const double _t157 = 0.2e1*_t62;
  const double _t158 = -_hc3[5]*_t53 + _t143 - _t155 + _t157;
  const double _t159 = _hc3[2]*_t67 + _t98;
  const double _t160 = _t159*_t34;
  const double _t165 = _t164*_t73;
  const double _t166 = _t72*_t82;
  const double _t168 = _t117*_t167;
  const double _t169 = _t61*_t74;
  const double _t170 = _t48*_t61;
  const double _t171 = _t15*_t88;
  const double _t172 = _t171*_t72;
  const double _t173 = _hc3[6]*_t67 + _t101;
  const double _t174 = _t156 - _t173*_t51;
  const double _t175 = 0.2e1*_t166;
  const double _t176 = 0.2e1*_t169;
  const double _t177 = (0.1e1 / 0.3e1)*_t172;
  const double _t178 = _t175 + _t176 - _t177;
  const double _t180 = _hc3[1]*_t179;
  const double _t181 = _t159*_t67;
  const double _t186 = _t185*_t73;
  const double _t187 = _t116*_t15;
  const double _t188 = _t167*_t187;
  const double _t189 = _t188*_t72;
  const double _t190 = _t180 + _t181 + _t186 + _t189;
  const double _t191 = 0.2e1*_t74;
  const double _t192 = _t38*_t46;
  const double _t193 = _hc5[1]*_t77;
  const double _t194 = _hc0[0]*_t193;
  const double _t195 = _t192*_t194;
  const double _t196 = _hc4[1]*_t77;
  const double _t197 = _t196*_t48;
  const double _t198 = _t195 - 0.1e1 / 0.2e1*_t197;
  const double _t200 = _hc5[1]*_t199;
  const double _t203 = -_t127*_t202 - 0.4e1 / 0.3e1*_t200;
  const double _t204 = _t131*_t203;
  const double _t205 = _hc4[2]*_t103;
  const double _t206 = (0.2e1 / 0.3e1)*_t205;
  const double _t207 = _hc4[1]*_t199;
  const double _t208 = _hc4[6]*_t4;
  const double _t210 = _t206 + (0.2e1 / 0.3e1)*_t207 + _t208*_t209;
  const double _t211 = _t210*_t30;
  const double _t212 = _t141*_t193;
  const double _t213 = _hc5[1]*_t131;
  const double _t214 = _t213*_t77;
  const double _t215 = _t214*_t61;
  const double _t216 = _t196*_t59;
  const double _t217 = _t196*_t62;
  const double _t218 = _t28*_t64;
  const double _t219 = _hc0[0]*_hc5[1];
  const double _t220 = _t218*_t219;
  const double _t221 = _hc4[1]*_t150;
  const double _t222 = -_t202*_t220 + _t204 + _t209*_t221 + _t211 + (0.1e1 / 0.2e1)*_t212 + _t215 - 0.1e1 / 0.2e1*_t216 - 0.1e1 / 0.2e1*_t217;
  const double _t223 = _t214 - _t80;
  const double _t224 = _t1*(_t198 + _t222) + _t223;
  const double _t225 = 0.2e1*_t195;
  const double _t226 = -_t197 + _t225;
  const double _t229 = -_t127*_t228 - 0.8e1 / 0.3e1*_t200;
  const double _t230 = _t131*_t229;
  const double _t231 = (0.4e1 / 0.3e1)*_t205;
  const double _t232 = _t202*_t208 + (0.4e1 / 0.3e1)*_t207 + _t231;
  const double _t233 = _t232*_t30;
  const double _t234 = 0.2e1*_t214;
  const double _t235 = _t220*_t228;
  const double _t236 = _t202*_t221;
  const double _t237 = _t212 - _t216 - _t217 + _t234*_t61 - _t235 + _t236;
  const double _t238 = _t230 + _t233 + _t237;
  const double _t239 = _t234 - _t79;
  const double _t240 = _t38*_t72;
  const double _t241 = _t194*_t240;
  const double _t242 = _t196*_t74;
  const double _t243 = _t241 - 0.1e1 / 0.2e1*_t242;
  const double _t244 = _t1*(_t222 + _t243) + _t223;
  const double _t245 = 0.2e1*_t241;
  const double _t246 = -_t242 + _t245;
  const double _t249 = _t213*_t248;
  const double _t250 = (0.1e1 / 0.2e1)*_t249;
  const double _t253 = ((_hc5[1]) * (_hc5[1]));
  const double _t254 = _t253*_t52;
  const double _t255 = _t252*_t254;
  const double _t256 = (0.1e1 / 0.2e1)*_t255;
  const double _t257 = _hc4[1]*_t252;
  const double _t258 = _t213*_t257;
  const double _t259 = _t248*_t78;
  const double _t260 = _t252*_t30;
  const double _t261 = _hc4[2]*_t260;
  const double _t262 = ((_hc4[1]) * (_hc4[1]));
  const double _t263 = _t260*_t262;
  const double _t264 = -_t250 + _t256 - _t258 + (0.1e1 / 0.4e1)*_t259 - 0.1e1 / 0.4e1*_t261 + (0.1e1 / 0.4e1)*_t263;
  const double _t265 = _t1*_t264;
  const double _t266 = 0.2e1*_t258;
  const double _t267 = -_t249 + _t255 + (0.1e1 / 0.2e1)*_t259 - 0.1e1 / 0.2e1*_t261 + (0.1e1 / 0.2e1)*_t263 - _t266;
  const double _t268 = _t1*_t267;
  const double _t269 = 0.2e1*_t249;
  const double _t270 = 0.2e1*_t255;
  const double _t271 = 0.4e1*_t258;
  const double _t272 = _t259 - _t261 + _t263 - _t269 + _t270 - _t271;
  const double _t277 = _hc3[6]*_t121;
  const double _t278 = _hc3[10]*_t51;
  const double _t279 = _hc3[7]*_t34 - _t278;
  const double _t280 = -_hc3[7]*_t51;
  const double _t281 = _hc3[9]*_t121;
  const double _t282 = -_hc3[12]*_t51;
  const double _t289 = _t114*_t187;
  const double _t291 = _hc0[0]*_t130;
  const double _t292 = _t192*_t291;
  const double _t293 = _t112*_t82;
  const double _t294 = _t133*_t48;
  const double _t295 = _t138*_t48;
  const double _t296 = 0.3e1*_t113;
  const double _t297 = _t140*_t57;
  const double _t298 = _t192*_t297;
  const double _t299 = _t37/pow(_t25, 0.7e1 / 0.2e1);
  const double _t300 = _t114*_t47;
  const double _t301 = _t299*_t300;
  const double _t302 = _t116*_t58;
  const double _t303 = _t302*_t46;
  const double _t304 = _t114*_t303;
  const double _t305 = 0.3e1*_t118;
  const double _t306 = 0.6e1*_t83;
  const double _t307 = _t112*_t171;
  const double _t308 = _t147*_t39;
  const double _t309 = (0.1e1 / 0.6e1)*_t308;
  const double _t310 = _t47*_t87;
  const double _t311 = _t54*_t64;
  const double _t312 = (0.2e1 / 0.3e1)*_t311;
  const double _t313 = _t58*_t88;
  const double _t314 = _t313*_t46;
  const double _t315 = _t61*_t89;
  const double _t316 = _t115*_t27*_t65;
  const double _t317 = _t300*_t316;
  const double _t321 = _hc5[10]*_t39;
  const double _t324 = -_hc4[10]*_t51 - _hc4[7]*_t60;
  const double _t325 = _t140*_t52;
  const double _t326 = 0.2e1*_t130;
  const double _t327 = 0.3e1*_t59;
  const double _t328 = 0.3e1*_t132;
  const double _t329 = 0.3e1*_t142;
  const double _t330 = _t274*_t29;
  const double _t331 = (0.1e1 / 0.2e1)*_t152;
  const double _t332 = (0.1e1 / 0.2e1)*_t154;
  const double _t333 = _t28*_t58;
  const double _t334 = _t308*_t63;
  const double _t335 = (0.2e1 / 0.3e1)*_t151;
  const double _t336 = -0.1e1 / 0.36e2*_hc2[3]*_t13*_t330/M_PI - _hc3[5]*_t319 - 0.14e2 / 0.27e2*_t123*_t150 + _t131*(-0.28e2 / 0.27e2*_hc0[5]*_t318 - 0.560e3 / 0.27e2*_hc5[1]*_t320 - 0.56e2 / 0.27e2*_t128*_t283 + (0.8e1 / 0.9e1)*_t129*_t2*_t3*_t54 - _t53*(_hc0[9]*_t121 + _hc5[10]*_t323*_t4*_t9 + _hc5[6]*_t135 - _t51*(-_hc0[12]*_t51 - _hc5[10]*_t60)) - 0.8e1 / 0.3e1*_t55*(_hc5[6]*_t121 + (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t321*_t322)) + _t133*_t327 - _t133*_t332 + _t138*_t327 - _t138*_t332 + _t138*_t62 + _t141*(_hc0[5]*_t121 + _hc5[1]*_t135 + _t128*_t323 - _t129*_t51) - _t148*_t323 - _t153*_t61 - _t291*_t331 - _t297*_t331 + _t30*(_t61 * _t61 * _t61) + _t30*(_hc1[5]*_t319 + (0.280e3 / 0.27e2)*_hc4[1]*_t320 - _t122*_t136 - _t125*_t137 + _t51*(_hc1[9]*_t121 + _hc4[6]*_t135 - _t324*_t60 - _t51*(-_hc1[12]*_t51 - _hc4[10]*_t60)) + _t60*(_hc4[2]*_t135 + _hc4[6]*_t121 - _t324*_t51 - _t60*(-_hc4[3]*_t60 - _hc4[7]*_t51))) + _t309*_t333 + _t312*_t333 + _t325*_t326 + _t328*_t61 + _t329*_t61 + _t334*_t61 + _t335*_t61 + _t62*(-_hc1[5]*_t122 - _hc4[1]*_t125 + (0.1e1 / 0.3e1)*_t136*_t2*_t3*_t7 + (0.8e1 / 0.3e1)*_t137*_t54*_t9);
  const double _t338 = 0.6e1*_t61;
  const double _t339 = (0.2e1 / 0.3e1)*_hc3[5]*_t120 + 0.3e1*_t134 + 0.3e1*_t139 - _t153 - _t154*_t61 + _t328 + _t329 + _t334 + _t335 + _t338*_t59;
  const double _t340 = _hc3[3]*_t67 + _t280;
  const double _t341 = _hc3[7]*_t67 - _t278;
  const double _t342 = _t277 - _t341*_t51;
  const double _t343 = _t281 - _t51*(_hc3[10]*_t67 + _t282);
  const double _t344 = _t240*_t291;
  const double _t345 = _t133*_t74;
  const double _t346 = _t138*_t74;
  const double _t347 = _t240*_t297;
  const double _t348 = _hc0[0]*_t326;
  const double _t350 = 0.4e1*_t83;
  const double _t351 = (0.1e1 / 0.9e1)*_t308;
  const double _t352 = _t147*_t149;
  const double _t353 = _t72*_t87;
  const double _t354 = _t15*_t353;
  const double _t355 = (0.2e1 / 0.9e1)*_t311;
  const double _t356 = (0.4e1 / 0.9e1)*_t311;
  const double _t357 = _t313*_t72;
  const double _t359 = 0.2e1*_t165;
  const double _t361 = 0.2e1*_t168;
  const double _t362 = _t167*_t47;
  const double _t363 = -0.1e1 / 0.3e1*_t164*_t171 + _t303*_t360 - 0.1e1 / 0.3e1*_t316*_t362 + _t358*_t82 + _t359*_t61 + _t361*_t61;
  const double _t365 = _hc3[1]*_t364 + 0.2e1*_t160 + _t359 + _t361;
  const double _t366 = _hc3[2]*_t179 + _t340*_t67 + _t342;
  const double _t368 = _t185*_t82;
  const double _t370 = _t186*_t61;
  const double _t372 = _t302*_t371;
  const double _t373 = _t299*_t349;
  const double _t374 = _t189*_t61;
  const double _t375 = 0.4e1*_t166;
  const double _t376 = _t171*_t185;
  const double _t377 = (0.2e1 / 0.3e1)*_t172;
  const double _t378 = _t15*_t371;
  const double _t379 = _t316*_t378;
  const double _t380 = _t122*_t173 + _t336 - _t51*(_hc3[6]*_t179 + _t341*_t67 + _t343);
  const double _t381 = -_t173*_t337 + _t339;
  const double _t383 = _hc0[0]*_t203;
  const double _t384 = _t192*_t383;
  const double _t385 = _t194*_t38;
  const double _t386 = _t113*_t196;
  const double _t387 = _t116*_t194;
  const double _t388 = _t387*_t46;
  const double _t389 = _t114*_t388;
  const double _t390 = _t118*_t196;
  const double _t391 = _t193*_t57;
  const double _t392 = _t192*_t391;
  const double _t393 = _t196*_t83;
  const double _t394 = _t170*_t196;
  const double _t395 = _t46*_t87;
  const double _t396 = _t228*_t64;
  const double _t397 = _t219*_t396;
  const double _t398 = _t202*_t64;
  const double _t399 = _hc4[1]*_t310;
  const double _t400 = _t225*_t61 + _t392 - _t393 - _t394 - _t395*_t397 + _t398*_t399;
  const double _t402 = _hc5[1]*_t401;
  const double _t403 = _t127*_t76;
  const double _t406 = _t321*_t76;
  const double _t407 = _hc4[2]*_t283;
  const double _t408 = _hc4[1]*_t401;
  const double _t409 = _t208*_t76;
  const double _t413 = 0.2e1*_t204;
  const double _t414 = _t193*_t52;
  const double _t415 = _t130*_t414;
  const double _t416 = _t212*_t61;
  const double _t417 = _t132*_t196;
  const double _t418 = _t134*_t196;
  const double _t419 = _t139*_t196;
  const double _t420 = _t142*_t196;
  const double _t421 = (0.1e1 / 0.3e1)*_t152;
  const double _t422 = _hc5[1]*_t218*_t57;
  const double _t423 = _t221*_t76;
  const double _t424 = _hc4[1]*_t330*_t76;
  const double _t425 = (0.1e1 / 0.18e2)*_t147;
  const double _t426 = _t219*_t274*_t28*_t76;
  const double _t427 = _t220*_t76;
  const double _t428 = _hc4[1]*_t333;
  const double _t429 = _t131*(_t126*_t403 + (0.28e2 / 0.9e1)*_t402 - _t53*(-_hc5[6]*_t404 - _t405*_t406)) + _t133*_t214 + _t138*_t214 + _t141*(-_t127*_t209 - 0.2e1 / 0.3e1*_t200) + _t143*_t210 - _t146*_t322*_t424 - _t155*_t210 - _t202*_t422 + _t203*_t325 - _t216*_t61 + _t232*_t62 - _t235*_t61 + _t236*_t61 + _t30*((0.2e1 / 0.3e1)*_t137*_t54*_t76 + (0.1e1 / 0.6e1)*_t2*_t3*_t7*(-_hc4[10]*_t412 - _hc4[6]*_t404 - _hc4[7]*_t411) - 0.14e2 / 0.9e1*_t407 - 0.14e2 / 0.9e1*_t408 - _t409*_t410 + (0.4e1 / 0.3e1)*_t54*_t9*(-_hc4[2]*_t404 - _hc4[3]*_t411 - _hc4[7]*_t412)) + _t323*_t427 - _t383*_t421 + _t398*_t428 - _t410*_t423 + _t413*_t61 + (0.1e1 / 0.2e1)*_t415 + _t416 - 0.1e1 / 0.2e1*_t417 - 0.1e1 / 0.2e1*_t418 - 0.1e1 / 0.2e1*_t419 - 0.1e1 / 0.2e1*_t420 + _t425*_t426;
  const double _t430 = 0.2e1*_t211 + _t237 + _t413;
  const double _t431 = _t1*(_t112*_t385 + _t210*_t85 + 0.2e1*_t384 - 0.1e1 / 0.2e1*_t386 + _t389 - 0.1e1 / 0.2e1*_t390 + _t400 + _t429) + _t226 + _t430;
  const double _t432 = _hc0[0]*_t229;
  const double _t433 = _t192*_t432;
  const double _t434 = 0.4e1*_t195;
  const double _t435 = (0.2e1 / 0.3e1)*_hc5[1];
  const double _t436 = _hc0[0]*_t201*_t435;
  const double _t437 = _t436*_t64;
  const double _t442 = 0.2e1*_t230;
  const double _t443 = _t218*_t436;
  const double _t444 = _t221*_t228;
  const double _t445 = _t126*_t427 + _t131*((0.8e1 / 0.9e1)*_t103*_t403 + (0.56e2 / 0.9e1)*_t402 - _t53*(-_hc5[6]*_t438 - _t406*_t439)) + _t133*_t234 + _t138*_t234 + _t141*_t203 + _t143*_t232 - _t144*_t196 + (0.1e1 / 0.9e1)*_t147*_t426 - _t155*_t232 - _t228*_t422 + _t229*_t325 + _t30*((0.4e1 / 0.3e1)*_t137*_t54*_t76 + (0.1e1 / 0.6e1)*_t2*_t3*_t7*(-_hc4[10]*_t441 - _hc4[6]*_t438 - _hc4[7]*_t440) - _t323*_t409 - 0.28e2 / 0.9e1*_t407 - 0.28e2 / 0.9e1*_t408 + (0.4e1 / 0.3e1)*_t54*_t9*(-_hc4[2]*_t438 - _hc4[3]*_t440 - _hc4[7]*_t441)) - _t323*_t423 + _t396*_t428 + _t415 + 0.2e1*_t416 - _t417 - _t418 - _t419 - _t420 - _t421*_t432 - _t424*_t425 + _t442*_t61 - _t443*_t61 + _t444*_t61 + _t62*((0.8e1 / 0.3e1)*_t205 + (0.8e1 / 0.3e1)*_t207 + _t208*_t228);
  const double _t446 = 0.2e1*_t233;
  const double _t447 = -_t143*_t196 - _t157*_t196 + 0.2e1*_t212 + 0.4e1*_t215 + _t442 - _t443 + _t444 + _t446;
  const double _t448 = _t240*_t383;
  const double _t449 = _t240*_t391;
  const double _t450 = _t165*_t196;
  const double _t451 = _t241*_t61;
  const double _t452 = _t166*_t196;
  const double _t453 = _t168*_t196;
  const double _t454 = _t169*_t196;
  const double _t455 = _t219*_t398;
  const double _t456 = _t209*_t64;
  const double _t457 = _hc4[1]*_t354;
  const double _t458 = _t1*(_t164*_t385 + _t167*_t388 + _t195*_t61 + _t210*_t48 + _t210*_t74 - _t353*_t455 + _t384 + (0.1e1 / 0.2e1)*_t392 - 0.1e1 / 0.2e1*_t393 - 0.1e1 / 0.2e1*_t394 - _t395*_t455 + _t399*_t456 + _t429 + _t448 + (0.1e1 / 0.2e1)*_t449 - 0.1e1 / 0.2e1*_t450 + _t451 - 0.1e1 / 0.2e1*_t452 - 0.1e1 / 0.2e1*_t453 - 0.1e1 / 0.2e1*_t454 + _t456*_t457) + _t198 + _t243 + _t430;
  const double _t459 = _t240*_t432;
  const double _t460 = _t245*_t61 - _t353*_t397 + _t398*_t457 + _t449 - _t452 - _t454;
  const double _t461 = _t186*_t196;
  const double _t462 = _t371*_t387;
  const double _t463 = _t189*_t196;
  const double _t464 = _t1*(_t185*_t385 + _t191*_t210 + _t429 + 0.2e1*_t448 + _t460 - 0.1e1 / 0.2e1*_t461 + _t462 - 0.1e1 / 0.2e1*_t463) + _t246 + _t430;
  const double _t465 = _t252*_t253;
  const double _t466 = _t192*_t465;
  const double _t467 = _hc5[1]*_t248;
  const double _t468 = _hc0[0]*_t467;
  const double _t469 = _t192*_t468;
  const double _t470 = _hc4[2]*_t252;
  const double _t471 = _t470*_t48;
  const double _t472 = _hc4[1]*_t248;
  const double _t473 = _t472*_t48;
  const double _t474 = _t252*_t262;
  const double _t475 = _t474*_t48;
  const double _t476 = _hc5[1]*_t257;
  const double _t477 = _hc0[0]*_t476;
  const double _t478 = _t192*_t477;
  const double _t481 = _t127*_t480;
  const double _t482 = _hc4[1]*_t479;
  const double _t484 = _hc4[3]/pow(_t1, 0.5e1);
  const double _t485 = _t208*_t480;
  const double _t487 = _hc4[7]*_t486;
  const double _t488 = _t141*_t467;
  const double _t489 = _t141*_t476;
  const double _t490 = _t470*_t59;
  const double _t491 = _t470*_t62;
  const double _t493 = _t218*_t253;
  const double _t494 = _t472*_t59;
  const double _t495 = _t474*_t59;
  const double _t496 = _t472*_t62;
  const double _t497 = _t474*_t62;
  const double _t498 = _t221*_t480;
  const double _t499 = _t150*_t262;
  const double _t501 = _t220*_t480;
  const double _t502 = _hc4[2]*_t150;
  const double _t504 = _hc4[1]*_t220;
  const double _t505 = -_t196*_t204 - _t196*_t211 + _t203*_t414 + _t210*_t234;
  const double _t506 = _t131*(_t435*_t479 + (0.1e1 / 0.12e2)*_t481) - _t250*_t61 + _t256*_t61 - _t258*_t61 + _t30*(_t205*_t483 + _t227*_t484 + (0.1e1 / 0.24e2)*_t4*_t487 - 0.1e1 / 0.3e1*_t482 - 0.1e1 / 0.24e2*_t485) - 0.1e1 / 0.4e1*_t488 - 0.1e1 / 0.2e1*_t489 - 0.1e1 / 0.4e1*_t490 - 0.1e1 / 0.4e1*_t491 - _t492*_t493 + (0.1e1 / 0.4e1)*_t494 + (0.1e1 / 0.4e1)*_t495 + (0.1e1 / 0.4e1)*_t496 + (0.1e1 / 0.4e1)*_t497 - 0.1e1 / 0.24e2*_t498 - _t499*_t500 + _t500*_t502 + (0.1e1 / 0.12e2)*_t501 + _t503*_t504 + _t505;
  const double _t507 = _t1*((0.1e1 / 0.2e1)*_t466 - 0.1e1 / 0.2e1*_t469 - 0.1e1 / 0.4e1*_t471 + (0.1e1 / 0.4e1)*_t473 + (0.1e1 / 0.4e1)*_t475 - _t478 + _t506) + _t264;
  const double _t508 = _hc5[1]*_t479;
  const double _t509 = _t484*_t76;
  const double _t510 = _t229*_t414;
  const double _t511 = _t214*_t232;
  const double _t512 = (0.1e1 / 0.2e1)*_t196;
  const double _t514 = _t131*((0.1e1 / 0.6e1)*_t481 + (0.4e1 / 0.3e1)*_t508) - _t230*_t512 - _t233*_t512 - _t249*_t61 + _t255*_t61 - _t266*_t61 + _t30*(_t206*_t251 + _t405*_t487 - 0.2e1 / 0.3e1*_t482 - 0.1e1 / 0.12e2*_t485 + (0.2e1 / 0.3e1)*_t509) - 0.1e1 / 0.2e1*_t488 - _t489 - 0.1e1 / 0.2e1*_t490 - 0.1e1 / 0.2e1*_t491 - _t492*_t499 + _t492*_t502 - _t493*_t503 + (0.1e1 / 0.2e1)*_t494 + (0.1e1 / 0.2e1)*_t495 + (0.1e1 / 0.2e1)*_t496 + (0.1e1 / 0.2e1)*_t497 - 0.1e1 / 0.12e2*_t498 + (0.1e1 / 0.6e1)*_t501 + _t504*_t513 + _t505 + (0.1e1 / 0.2e1)*_t510 + _t511;
  const double _t515 = _t1*(_t466 - _t469 - 0.1e1 / 0.2e1*_t471 + (0.1e1 / 0.2e1)*_t473 + (0.1e1 / 0.2e1)*_t475 - 0.2e1*_t478 + _t514) + _t267;
  const double _t516 = _t63*_t64;
  const double _t517 = _t486*_t516;
  const double _t518 = _hc0[0]*_hc4[1]*_t218*_t435*_t486 - _hc4[1]*_t480*_t516 + _hc4[2]*_t517 + _t131*((0.1e1 / 0.3e1)*_t481 + (0.8e1 / 0.3e1)*_t508) - _t196*_t442 - _t196*_t446 - _t262*_t517 - _t269*_t61 + _t270*_t61 - _t271*_t61 + _t30*(_t231*_t251 + _t439*_t487 - 0.4e1 / 0.3e1*_t482 - 0.1e1 / 0.6e1*_t485 + (0.4e1 / 0.3e1)*_t509) - _t488 - 0.2e1*_t489 - _t490 - _t491 - _t493*_t513 + _t494 + _t495 + _t496 + _t497 + (0.1e1 / 0.3e1)*_t501 + 0.2e1*_t510 + 0.4e1*_t511;
  const double _t519 = _t240*_t465;
  const double _t520 = _t240*_t468;
  const double _t521 = _t470*_t74;
  const double _t522 = _t472*_t74;
  const double _t523 = _t474*_t74;
  const double _t524 = _t240*_t477;
  const double _t525 = _t1*(_t506 + (0.1e1 / 0.2e1)*_t519 - 0.1e1 / 0.2e1*_t520 - 0.1e1 / 0.4e1*_t521 + (0.1e1 / 0.4e1)*_t522 + (0.1e1 / 0.4e1)*_t523 - _t524) + _t264;
  const double _t526 = _t1*(_t514 + _t519 - _t520 - 0.1e1 / 0.2e1*_t521 + (0.1e1 / 0.2e1)*_t522 + (0.1e1 / 0.2e1)*_t523 - 0.2e1*_t524) + _t267;
  const double _t528 = (0.3e1 / 0.4e1)*_t254;
  const double _t532 = _hc4[2]*_t531;
  const double _t534 = _t30*_t531;
  const double _t535 = _hc4[3]*_t534;
  const double _t536 = _hc4[1]*_t531;
  const double _t537 = _t30*_t530;
  const double _t538 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]))*_t534;
  const double _t539 = _t1*((0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t26*_t27*_t39*_t529 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t247*_t26*_t262*_t27*_t274 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t527*_t7 + (0.3e1 / 0.8e1)*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t247*_t26*_t27*_t274 + (0.3e1 / 0.8e1)*_hc2[0]*_hc4[2]*_t13*_t15*_t26*_t27*_t39*_t529 - 0.3e1 / 0.4e1*_t213*_t532 - 0.3e1 / 0.8e1*_t262*_t537 - _t528*_t530 - _t528*_t536 - 0.3e1 / 0.8e1*_t533*_t78 - 0.1e1 / 0.8e1*_t535 - 0.1e1 / 0.8e1*_t538);
  const double _t540 = _t254*_t530;
  const double _t541 = _t254*_t536;
  const double _t542 = _t1*(0.3e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t26*_t27*_t39*_t529 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t247*_t26*_t262*_t27*_t274 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t527*_t7 + (0.3e1 / 0.4e1)*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t247*_t26*_t27*_t274 + (0.3e1 / 0.4e1)*_hc2[0]*_hc4[2]*_t13*_t15*_t26*_t27*_t39*_t529 - 0.3e1 / 0.2e1*_t213*_t532 - 0.3e1 / 0.4e1*_t262*_t537 - 0.3e1 / 0.4e1*_t533*_t78 - 0.1e1 / 0.4e1*_t535 - 0.1e1 / 0.4e1*_t538 - 0.3e1 / 0.2e1*_t540 - 0.3e1 / 0.2e1*_t541);
  const double _t543 = _t533*_t78;
  const double _t544 = _t1*(0.6e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t26*_t27*_t39*_t529 + 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t247*_t26*_t262*_t27*_t274 + 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t527*_t7 + (0.3e1 / 0.2e1)*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t247*_t26*_t27*_t274 + (0.3e1 / 0.2e1)*_hc2[0]*_hc4[2]*_t13*_t15*_t26*_t27*_t39*_t529 - 0.3e1*_t213*_t532 - 0.3e1 / 0.2e1*_t262*_t537 - 0.1e1 / 0.2e1*_t535 - 0.1e1 / 0.2e1*_t538 - 0.3e1*_t540 - 0.3e1*_t541 - 0.3e1 / 0.2e1*_t543);

  const double zk = _t31;
  const double dF_dna = _t1*(_t49 + _t66) + _t31;
  const double dF_dnb = _t1*(_t66 + _t75) + _t31;
  const double dF_dgaa = _t81;
  const double dF_dgab = _t1*(0.2e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t76 - _t79);
  const double dF_dgbb = _t81;
  const double d2F_dna2 = _t1*(_t119 + _t156 + _t91) + _t158 + 0.2e1*_t35 + _t85;
  const double d2F_dna_dnb = _t1*(_hc3[1]*_t95 + _t160 + _t165 + _t166 + _t168 + _t169 + _t170 - 0.1e1 / 0.6e1*_t172 + _t174 + _t83 - 0.1e1 / 0.6e1*_t89) + _t158 + _t49 + _t75;
  const double d2F_dnb2 = _t1*(_t174 + _t178 + _t190) + _t158 + _t191 + 0.2e1*_t68;
  const double d2F_dna_dgaa = _t224;
  const double d2F_dna_dgab = _t1*(_t226 + _t238) + _t239;
  const double d2F_dna_dgbb = _t224;
  const double d2F_dnb_dgaa = _t244;
  const double d2F_dnb_dgab = _t1*(_t238 + _t246) + _t239;
  const double d2F_dnb_dgbb = _t244;
  const double d2F_dgaa2 = _t265;
  const double d2F_dgaa_dgab = _t268;
  const double d2F_dgaa_dgbb = _t265;
  const double d2F_dgab2 = _t1*_t272;
  const double d2F_dgab_dgbb = _t268;
  const double d2F_dgbb2 = _t265;
  const double d3F_dna3 = _t1*(_hc3[1]*(_t273 - _t276) + _t102*_t122 + _t117*(-0.3e1 / 0.2e1*_t106 - 0.3e1 / 0.2e1*_t111) + _t289*_t290 + 0.3e1*_t292 + 0.3e1*_t293 + 0.3e1*_t294 + 0.3e1*_t295 + _t296*_t61 + 0.3e1*_t298 + _t301*(-0.5e1 / 0.2e1*_t42 - 0.5e1 / 0.2e1*_t45) + 0.3e1*_t304 + _t305*_t61 + _t306*_t61 - 0.1e1 / 0.2e1*_t307 + _t309*_t310 + _t310*_t312 - _t314 - _t315 - 0.1e1 / 0.2e1*_t317 + _t336 + _t34*(_hc3[2]*_t96 + _t277 - _t279*_t51 + _t34*(_hc3[3]*_t34 + _t280)) - _t51*(_hc3[6]*_t96 + _t279*_t34 + _t281 - _t51*(_hc3[10]*_t34 + _t282)) + _t73*(-0.1e1 / 0.2e1*my_piecewise3(_t17, 0, (0.400e3 / 0.9e1)*_t103*_t19*_t43 - _t286/(na * POW_1_3(na)) - 0.100e3 / 0.9e1*_t287 - _t288) - 0.1e1 / 0.2e1*my_piecewise3(_t23, 0, -_t285)) + 0.2e1*_t96*_t99) + 0.3e1*_t100 - _t102*_t337 + 0.6e1*_t170 + _t296 + _t305 + _t306 + _t339 - _t89 + 0.3e1*_t97;
  const double d3F_dna2_dnb = _t1*(_hc3[1]*(-_t276 + 0.2e1*_t93) + _t102*_t121 + _t112*_t188 + _t113*_t61 + _t117*(-0.3e1 / 0.2e1*_t161 - 0.3e1 / 0.2e1*_t163) + _t118*_t61 + _t121*_t173 + _t133*_t85 + _t138*_t85 + _t159*_t96 + _t164*_t289 + _t175*_t61 - _t177*_t61 + _t192*_t348 + _t293 + 0.2e1*_t298 + _t301*_t349 + _t304 - 0.1e1 / 0.6e1*_t307 + _t310*_t351 + _t310*_t356 - 0.2e1 / 0.3e1*_t314 - 0.2e1 / 0.3e1*_t315 - 0.1e1 / 0.6e1*_t317 + _t336 + _t34*(_hc3[2]*_t95 + _t34*_t340 + _t342) + _t344 + _t345 + _t346 + _t347 + _t350*_t61 + _t352*_t354 + _t354*_t355 - 0.1e1 / 0.3e1*_t357 + _t363 - _t51*(_hc3[6]*_t95 + _t34*_t341 + _t343) + _t73*(-0.1e1 / 0.2e1*my_piecewise3(_t17, 0, (0.800e3 / 0.27e2)*_t103*_t19*_t43 - 0.100e3 / 0.27e2*_t287 - _t288) - 0.1e1 / 0.2e1*my_piecewise3(_t23, 0, (0.400e3 / 0.27e2)*_t103*_t19*_t70 - _t285)) + _t95*_t99) + _t119 + 0.4e1*_t170 - _t173*_t53 + _t178 + _t339 + _t350 + _t365 - 0.2e1 / 0.3e1*_t89;
  const double d3F_dna_dnb2 = _t1*(-_hc3[1]*_t276 - _hc3[1]*_t94 + _t117*_t369 + _t133*_t191 + _t138*_t191 + _t159*_t364 + _t188*_t358 + _t240*_t348 + _t292 + _t294 + _t295 + _t298 + _t310*_t352 + _t310*_t355 - 0.1e1 / 0.3e1*_t314 + _t34*_t366 + 0.2e1*_t347 + _t351*_t354 + _t354*_t356 - 0.2e1 / 0.3e1*_t357 + _t362*_t373 + _t363 + _t368 + _t370 + _t372 + _t374 + _t375*_t61 - 0.1e1 / 0.6e1*_t376 - _t377*_t61 - 0.1e1 / 0.6e1*_t379 + _t380 + _t61*_t84 - _t61*_t90 + _t73*(-0.1e1 / 0.2e1*my_piecewise3(_t17, 0, (0.400e3 / 0.27e2)*_t103*_t19*_t43 - _t288) - 0.1e1 / 0.2e1*my_piecewise3(_t23, 0, (0.800e3 / 0.27e2)*_t103*_t19*_t70 - _t285 - 0.100e3 / 0.27e2*_t367))) + 0.4e1*_t169 + _t190 + _t365 + _t375 - _t377 + _t381 + _t91;
  const double d3F_dnb3 = _t1*(_hc3[1]*(-_t273 - _t276) + 0.2e1*_t159*_t179 + _t166*_t338 - _t172*_t61 + _t187*_t369*_t72 + _t188*_t382 + _t309*_t354 + _t312*_t354 + 0.3e1*_t344 + 0.3e1*_t345 + 0.3e1*_t346 + 0.3e1*_t347 - _t357 + _t366*_t67 + 0.3e1*_t368 + 0.3e1*_t370 + 0.3e1*_t372 + _t373*_t378 + 0.3e1*_t374 - 0.1e1 / 0.2e1*_t376 - 0.1e1 / 0.2e1*_t379 + _t380 + _t73*(-0.1e1 / 0.2e1*my_piecewise3(_t17, 0, -_t288) - 0.1e1 / 0.2e1*my_piecewise3(_t23, 0, (0.400e3 / 0.9e1)*_t103*_t19*_t70 - _t285 - _t286/(nb * POW_1_3(nb)) - 0.100e3 / 0.9e1*_t367))) + 0.6e1*_t166 + 0.6e1*_t169 - _t172 + 0.3e1*_t180 + 0.3e1*_t181 + 0.3e1*_t186 + 0.3e1*_t189 + _t381;
  const double d3F_dna2_dgaa = _t431;
  const double d3F_dna2_dgab = _t1*(-_t196*_t84 - _t196*_t86 + _t232*_t85 + _t290*_t385 - _t386 + 0.2e1*_t389 - _t390 + 0.2e1*_t392 - _t395*_t437 + _t396*_t399 + 0.2e1*_t433 + _t434*_t61 + _t445) - _t196*_t85 + _t434 + _t447;
  const double d3F_dna2_dgbb = _t431;
  const double d3F_dna_dnb_dgaa = _t458;
  const double d3F_dna_dnb_dgab = _t1*(_t232*_t48 + _t232*_t74 + _t358*_t385 + _t360*_t388 + _t400 + _t433 + _t445 - _t450 - _t453 + _t459 + _t460) + _t226 + _t246 + _t447;
  const double d3F_dna_dnb_dgbb = _t458;
  const double d3F_dnb2_dgaa = _t464;
  const double d3F_dnb2_dgab = _t1*(-_t175*_t196 - _t176*_t196 + _t191*_t232 - _t353*_t437 + _t382*_t385 + _t396*_t457 + _t445 + 0.2e1*_t449 + 0.4e1*_t451 + 0.2e1*_t459 - _t461 + 0.2e1*_t462 - _t463) - _t191*_t196 + 0.4e1*_t241 + _t447;
  const double d3F_dnb2_dgbb = _t464;
  const double d3F_dna_dgaa2 = _t507;
  const double d3F_dna_dgaa_dgab = _t515;
  const double d3F_dna_dgaa_dgbb = _t507;
  const double d3F_dna_dgab2 = _t1*(0.2e1*_t466 - 0.2e1*_t469 - _t471 + _t473 + _t475 - 0.4e1*_t478 + _t518) + _t272;
  const double d3F_dna_dgab_dgbb = _t515;
  const double d3F_dna_dgbb2 = _t507;
  const double d3F_dnb_dgaa2 = _t525;
  const double d3F_dnb_dgaa_dgab = _t526;
  const double d3F_dnb_dgaa_dgbb = _t525;
  const double d3F_dnb_dgab2 = _t1*(_t518 + 0.2e1*_t519 - 0.2e1*_t520 - _t521 + _t522 + _t523 - 0.4e1*_t524) + _t272;
  const double d3F_dnb_dgab_dgbb = _t526;
  const double d3F_dnb_dgbb2 = _t525;
  const double d3F_dgaa3 = _t539;
  const double d3F_dgaa2_dgab = _t542;
  const double d3F_dgaa2_dgbb = _t539;
  const double d3F_dgaa_dgab2 = _t544;
  const double d3F_dgaa_dgab_dgbb = _t542;
  const double d3F_dgaa_dgbb2 = _t539;
  const double d3F_dgab3 = _t1*(0.12e2*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t26*_t27*_t39*_t529 + 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t247*_t26*_t262*_t27*_t274 + 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t527*_t7 + 0.3e1*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t247*_t26*_t27*_t274 + 0.3e1*_hc2[0]*_hc4[2]*_t13*_t15*_t26*_t27*_t39*_t529 - _hc4[1]*_t254*_t545 - _hc4[2]*_t213*_t545 - 0.3e1*_t262*_t537 - _t535 - _t538 - 0.6e1*_t540 - 0.3e1*_t543);
  const double d3F_dgab2_dgbb = _t544;
  const double d3F_dgab_dgbb2 = _t542;
  const double d3F_dgbb3 = _t539;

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
  const gga_c_p86_params *params = (const gga_c_p86_params *)(p->params);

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
  const double _t13 = M_SQRT2;
  const double _t16 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t17 = _t12*(-_t16 + 0.2e1*na) <= 0;
  const double _t18 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = _t19*(na * POW_1_3(na) * POW_1_3(na));
  const double _t21 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t22 = 0.2e1*_t21;
  const double _t23 = _t12*(-_t16 + 0.2e1*nb) <= 0;
  const double _t24 = _t19*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t25 = my_piecewise3(_t17, _t18, _t20*_t22) + my_piecewise3(_t23, _t18, _t22*_t24);
  const double _t26 = pow(_t25, -0.1e1 / 0.2e1);
  const double _t32 = (0.1e1 / (_t1 * _t1));
  const double _t33 = _t11*_t32;
  const double _t34 = _t12 - _t33;
  const double _t36 = pow(_t25, -0.3e1 / 0.2e1);
  const double _t39 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t40 = (0.10e2 / 0.3e1)*_t39;
  const double _t41 = _t24*_t40;
  const double _t42 = my_piecewise3(_t23, 0, -_t41);
  const double _t43 = (POW_1_3(na) * POW_1_3(na));
  const double _t44 = _t20*_t40;
  const double _t45 = my_piecewise3(_t17, 0, (0.10e2 / 0.3e1)*_t19*_t21*_t43 - _t44);
  const double _t46 = -0.1e1 / 0.2e1*_t42 - 0.1e1 / 0.2e1*_t45;
  const double _t50 = _t4*_t7;
  const double _t51 = (0.1e1 / 0.6e1)*_t50;
  const double _t52 = (0.1e1 / 0.3e1)*_t50;
  const double _t53 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t54 = _t53*_t9;
  const double _t60 = (0.4e1 / 0.3e1)*_t54;
  const double _t64 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t65 = M_CBRT3;
  const double _t66 = _t64*_t65;
  const double _t70 = -_t12 - _t33;
  const double _t72 = my_piecewise3(_t17, 0, -_t44);
  const double _t73 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t74 = my_piecewise3(_t23, 0, (0.10e2 / 0.3e1)*_t19*_t21*_t73 - _t41);
  const double _t75 = -0.1e1 / 0.2e1*_t72 - 0.1e1 / 0.2e1*_t74;
  const double _t79 = (0.1e1 / (_t9));
  const double _t80 = _t7*_t79;
  const double _t96 = 0.2e1*_t32;
  const double _t97 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t98 = 0.2e1*_t97;
  const double _t99 = _t11*_t98;
  const double _t100 = -_t96 + _t99;
  const double _t107 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t108 = (0.80e2 / 0.9e1)*_t107;
  const double _t109 = _t108*_t24;
  const double _t110 = my_piecewise3(_t23, 0, _t109);
  const double _t111 = _t19/POW_1_3(na);
  const double _t112 = (0.20e2 / 0.9e1)*_t21;
  const double _t113 = _t19*_t43;
  const double _t114 = _t113*_t39;
  const double _t115 = _t108*_t20;
  const double _t116 = my_piecewise3(_t17, 0, _t111*_t112 - 0.100e3 / 0.9e1*_t114 + _t115);
  const double _t117 = -0.1e1 / 0.2e1*_t110 - 0.1e1 / 0.2e1*_t116;
  const double _t119 = pow(_t25, -0.5e1 / 0.2e1);
  const double _t121 = -0.3e1 / 0.2e1*_t42 - 0.3e1 / 0.2e1*_t45;
  const double _t125 = _t4*_t53;
  const double _t126 = (0.2e1 / 0.9e1)*_t125;
  const double _t127 = (0.4e1 / 0.9e1)*_t125;
  const double _t128 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t129 = _t128*_t9;
  const double _t130 = (0.56e2 / 0.9e1)*_t129;
  const double _t133 = (0.4e1 / 0.9e1)*_t107;
  const double _t139 = (0.28e2 / 0.9e1)*_t129;
  const double _t150 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t166 = my_piecewise3(_t17, 0, -0.50e2 / 0.9e1*_t114 + _t115);
  const double _t167 = _t19*_t73;
  const double _t168 = _t167*_t39;
  const double _t169 = my_piecewise3(_t23, 0, _t109 - 0.50e2 / 0.9e1*_t168);
  const double _t170 = -0.1e1 / 0.2e1*_t166 - 0.1e1 / 0.2e1*_t169;
  const double _t174 = -0.3e1 / 0.2e1*_t72 - 0.3e1 / 0.2e1*_t74;
  const double _t187 = _t96 + _t99;
  const double _t190 = my_piecewise3(_t17, 0, _t115);
  const double _t191 = _t19/POW_1_3(nb);
  const double _t192 = my_piecewise3(_t23, 0, _t109 + _t112*_t191 - 0.100e3 / 0.9e1*_t168);
  const double _t193 = -0.1e1 / 0.2e1*_t190 - 0.1e1 / 0.2e1*_t192;
  const double _t205 = _t53*_t79;
  const double _t207 = _t39*_t79;
  const double _t214 = (0.1e1 / 0.12e2)*_t4;
  const double _t240 = (0.1e1 / 0.6e1)*_t4;
  const double _t258 = pow(_t8, -0.3e1 / 0.2e1);
  const double _t259 = _t258*_t7;
  const double _t262 = (0.1e1 / (_t8));
  const double _t263 = _t262*_t39;
  const double _t301 = 0.6e1*_t97;
  const double _t302 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t303 = _t11*_t302;
  const double _t304 = 0.6e1*_t303;
  const double _t305 = _t301 - _t304;
  const double _t314 = 0.2e1*_t100;
  const double _t319 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t320 = (0.880e3 / 0.27e2)*_t319;
  const double _t321 = _t24*_t320;
  const double _t322 = my_piecewise3(_t23, 0, -_t321);
  const double _t323 = (0.1e1 / (na * POW_1_3(na)));
  const double _t324 = _t19*_t21;
  const double _t325 = (0.20e2 / 0.27e2)*_t324;
  const double _t326 = _t111*_t39;
  const double _t327 = _t20*_t320;
  const double _t328 = my_piecewise3(_t17, 0, (0.400e3 / 0.9e1)*_t107*_t19*_t43 - _t323*_t325 - 0.100e3 / 0.9e1*_t326 - _t327);
  const double _t329 = -0.1e1 / 0.2e1*_t322 - 0.1e1 / 0.2e1*_t328;
  const double _t331 = -0.3e1 / 0.2e1*_t110 - 0.3e1 / 0.2e1*_t116;
  const double _t338 = -0.5e1 / 0.2e1*_t42 - 0.5e1 / 0.2e1*_t45;
  const double _t339 = pow(_t25, -0.7e1 / 0.2e1);
  const double _t366 = _t128*_t4;
  const double _t367 = (0.14e2 / 0.27e2)*_t366;
  const double _t368 = (0.28e2 / 0.27e2)*_t366;
  const double _t369 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t370 = _t369*_t9;
  const double _t374 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t375 = (0.1e1 / 0.36e2)*_t150;
  const double _t376 = _t374*_t375;
  const double _t378 = (0.8e1 / 0.3e1)*_t54;
  const double _t380 = (0.2e1 / 0.9e1)*_t4;
  const double _t381 = _t380*_t9;
  const double _t388 = (0.280e3 / 0.27e2)*_t370;
  const double _t396 = (0.2e1 / 0.9e1)*_t107;
  const double _t427 = _t5*_t7;
  const double _t429 = (0.2e1 / 0.3e1)*_t125;
  const double _t436 = -_t304 + 0.2e1*_t97;
  const double _t447 = my_piecewise3(_t23, 0, (0.400e3 / 0.27e2)*_t107*_t19*_t73 - _t321);
  const double _t448 = my_piecewise3(_t17, 0, (0.800e3 / 0.27e2)*_t107*_t19*_t43 - 0.100e3 / 0.27e2*_t326 - _t327);
  const double _t449 = -0.1e1 / 0.2e1*_t447 - 0.1e1 / 0.2e1*_t448;
  const double _t454 = -0.3e1 / 0.2e1*_t166 - 0.3e1 / 0.2e1*_t169;
  const double _t465 = -0.5e1 / 0.2e1*_t72 - 0.5e1 / 0.2e1*_t74;
  const double _t477 = 0.2e1*_t170;
  const double _t492 = 0.4e1*_t97;
  const double _t497 = _t11*_t492;
  const double _t498 = my_piecewise3(_t17, 0, (0.400e3 / 0.27e2)*_t107*_t19*_t43 - _t327);
  const double _t499 = _t191*_t39;
  const double _t500 = my_piecewise3(_t23, 0, (0.800e3 / 0.27e2)*_t107*_t19*_t73 - _t321 - 0.100e3 / 0.27e2*_t499);
  const double _t501 = -0.1e1 / 0.2e1*_t498 - 0.1e1 / 0.2e1*_t500;
  const double _t504 = -0.3e1 / 0.2e1*_t190 - 0.3e1 / 0.2e1*_t192;
  const double _t514 = _t174*_t465;
  const double _t531 = -_t301 - _t304;
  const double _t535 = my_piecewise3(_t17, 0, -_t327);
  const double _t536 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t537 = my_piecewise3(_t23, 0, (0.400e3 / 0.9e1)*_t107*_t19*_t73 - _t321 - _t325*_t536 - 0.100e3 / 0.9e1*_t499);
  const double _t538 = -0.1e1 / 0.2e1*_t535 - 0.1e1 / 0.2e1*_t537;
  const double _t587 = (0.2e1 / 0.3e1)*_t205;
  const double _t590 = _t128*_t79;
  const double _t600 = _t107*_t79;
  const double _t601 = (0.1e1 / 0.9e1)*_t600;
  const double _t602 = (0.2e1 / 0.3e1)*_t107;
  const double _t604 = _t207*_t214;
  const double _t632 = _t302*_t79;
  const double _t636 = _t396*_t79;
  const double _t658 = (0.8e1 / 0.9e1)*_t107;
  const double _t659 = (0.4e1 / 0.3e1)*_t205;
  const double _t663 = (0.4e1 / 0.3e1)*_t107;
  const double _t665 = _t207*_t240;
  const double _t670 = _t380*_t600;
  const double _t683 = (0.1e1 / 0.9e1)*_t632;
  const double _t758 = _t258*_t53;
  const double _t759 = _t258*_t39;
  const double _t764 = (0.1e1 / 0.3e1)*_t262;
  const double _t765 = pow(_t1, -0.5e1);
  const double _t768 = (0.1e1 / 0.24e2)*_t759;
  const double _t770 = _t262*_t302;
  const double _t771 = (0.1e1 / 0.24e2)*_t770;
  const double _t786 = (0.1e1 / 0.12e2)*_t759;
  const double _t787 = (0.1e1 / 0.6e1)*_t262;
  const double _t788 = _t302*_t787;
  const double _t804 = _t214*_t770;
  const double _t820 = (0.1e1 / 0.12e2)*_t770;
  const double _t822 = (0.1e1 / 0.6e1)*_t759;
  const double _t826 = _t302*_t764;
  const double _t847 = (0.1e1 / 0.3e1)*_t759;
  const double _t874 = pow(_t8, -0.5e1 / 0.2e1);
  const double _t876 = (0.1e1 / (_t8 * _t8));
  const double _t877 = (0.3e1 / 0.4e1)*_t876;
  const double _t879 = _t258*_t302;
  const double _t880 = (0.3e1 / 0.4e1)*_t879;
  const double _t882 = _t7*_t874;
  const double _t897 = (0.3e1 / 0.4e1)*_t882;
  const double _t912 = 0.24e2*_t302;
  const double _t913 = 0.24e2*_t11*_t765;
  const double _t924 = (0.14e2 / 0.9e1)*_t366;
  const double _t929 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t930 = (0.12320e5 / 0.81e2)*_t929;
  const double _t931 = _t24*_t930;
  const double _t932 = (0.80e2 / 0.81e2)*_t324;
  const double _t933 = _t19*_t39;
  const double _t934 = _t323*_t933;
  const double _t935 = _t107*_t111;
  const double _t936 = _t113*_t319;
  const double _t937 = _t20*_t930;
  const double _t954 = 0.2e1*_t338;
  const double _t957 = 0.3e1*_t117;
  const double _t993 = 0.2e1*_t117;
  const double _t1019 = _t369*_t4;
  const double _t1020 = (0.140e3 / 0.81e2)*_t1019;
  const double _t1021 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1022 = _t1021*_t9;
  const double _t1025 = (0.4e1 / 0.3e1)*_t125;
  const double _t1026 = (0.28e2 / 0.27e2)*_t319;
  const double _t1027 = (0.28e2 / 0.3e1)*_t129;
  const double _t1059 = (0.2e1 / 0.3e1)*_t50;
  const double _t1066 = 0.12e2*_t302;
  const double _t1074 = _t167*_t319;
  const double _t1079 = 0.2e1*_t454;
  const double _t1080 = 0.2e1*_t449;
  const double _t1089 = 0.3e1*_t170;
  const double _t1100 = -0.7e1 / 0.2e1*_t72 - 0.7e1 / 0.2e1*_t74;
  const double _t1150 = _t11*_t301;
  const double _t1157 = _t107*_t191;
  const double _t1162 = 0.2e1*_t501;
  const double _t1165 = 0.4e1*_t170;
  const double _t1170 = -0.5e1 / 0.2e1*_t190 - 0.5e1 / 0.2e1*_t192;
  const double _t1173 = 0.2e1*_t504;
  const double _t1214 = _t11*_t97;
  const double _t1215 = 0.2e1*_t187;
  const double _t1217 = 0.18e2*_t303;
  const double _t1218 = _t536*_t933;
  const double _t1220 = -0.3e1 / 0.2e1*_t535 - 0.3e1 / 0.2e1*_t537;
  const double _t1223 = 0.3e1*_t504;
  const double _t1227 = _t1170*_t174;
  const double _t1229 = 0.2e1*_t193;
  const double _t1232 = 0.6e1*_t170;
  const double _t1250 = 0.3e1*_t193;
  const double _t1252 = 0.8e1*_t193;
  const double _t1297 = (0.1e1 / 0.3e1)*_t600;
  const double _t1306 = _t602*_t79;
  const double _t1313 = _t369*_t79;
  const double _t1315 = (0.14e2 / 0.9e1)*_t319;
  const double _t1316 = (0.14e2 / 0.9e1)*_t590;
  const double _t1323 = (0.28e2 / 0.9e1)*_t590;
  const double _t1348 = (0.14e2 / 0.27e2)*_t319;
  const double _t1352 = _t765*_t79;
  const double _t1395 = (0.28e2 / 0.9e1)*_t319;
  const double _t1396 = (0.8e1 / 0.3e1)*_t205;
  const double _t1465 = _t133*_t79;
  const double _t1467 = (0.8e1 / 0.9e1)*_t600;
  const double _t1554 = _t128*_t258;
  const double _t1557 = (0.1e1 / 0.3e1)*_t758;
  const double _t1559 = (0.1e1 / 0.24e2)*_t4;
  const double _t1562 = _t107*_t258;
  const double _t1564 = _t262*_t765;
  const double _t1567 = _t107*_t764;
  const double _t1568 = (0.1e1 / 0.3e1)*_t1352;
  const double _t1569 = _t4*_t771;
  const double _t1589 = _t1021*_t262;
  const double _t1592 = (0.1e1 / 0.9e1)*_t1562;
  const double _t1609 = (0.2e1 / 0.3e1)*_t758;
  const double _t1610 = (0.2e1 / 0.3e1)*_t1352;
  const double _t1619 = (0.1e1 / 0.9e1)*_t1564;
  const double _t1638 = (0.2e1 / 0.3e1)*_t770;
  const double _t1643 = (0.4e1 / 0.3e1)*_t758;
  const double _t1644 = (0.4e1 / 0.3e1)*_t1352;
  const double _t1645 = _t4*_t788;
  const double _t1727 = (0.3e1 / 0.8e1)*_t876;
  const double _t1731 = _t53*_t874;
  const double _t1733 = _t39*_t874;
  const double _t1740 = _t1021*_t258;
  const double _t1756 = _t302*_t876;
  const double _t1757 = (0.1e1 / 0.4e1)*_t1756;
  const double _t1778 = (0.3e1 / 0.2e1)*_t876;
  const double _t1781 = _t1733*_t5;
  const double _t1801 = _t7/pow(_t8, 0.7e1 / 0.2e1);
  const double _t1803 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t1806 = _t302*_t874;
  const double _t1807 = (0.9e1 / 0.4e1)*_t1806;
  double _hc0[15];
  p86_x1(p, _t6, _t10, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t6, _t10, _hc1);
  double _hc2[5];
  p86_CC(p, _t6, _hc2);
  double _hc3[15];
  f_pz(p, _t6, _t11*_t12, _hc3);
  double _hc4[15];
  p86_mPhi(p, _t6, 0, _hc4);
  double _hc5[15];
  p86_x1(p, _t6, 0, _hc5);
  const double _t14 = _hc2[0]*_t13;
  const double _t15 = ((_hc0[0]) * (_hc0[0]));
  const double _t27 = exp(-_hc1[0]);
  const double _t28 = _t26*_t27;
  const double _t29 = _t15*_t28;
  const double _t30 = _t14*_t29;
  const double _t31 = _hc3[0] + _t30;
  const double _t35 = _hc3[1]*_t34;
  const double _t37 = _t14*_t27;
  const double _t38 = _t36*_t37;
  const double _t47 = _t15*_t46;
  const double _t48 = _t38*_t47;
  const double _t49 = _t35 + _t48;
  const double _t55 = _hc5[1]*_t54;
  const double _t56 = -_hc0[5]*_t52 - 0.8e1 / 0.3e1*_t55;
  const double _t57 = _t14*_t28;
  const double _t58 = _hc0[0]*_t57;
  const double _t59 = _t56*_t58;
  const double _t61 = _hc1[5]*_t51 + _hc4[1]*_t60;
  const double _t62 = _t30*_t61;
  const double _t63 = (0.1e1 / 0.6e1)*_t29;
  const double _t67 = _hc2[1]*_t3*_t66;
  const double _t68 = _t67*_t7;
  const double _t69 = -_hc3[5]*_t51 + _t59 + _t62 - _t63*_t68;
  const double _t71 = _hc3[1]*_t70;
  const double _t76 = _t15*_t38;
  const double _t77 = _t75*_t76;
  const double _t78 = _t71 + _t77;
  const double _t81 = _hc4[1]*_t30;
  const double _t82 = _t80*_t81;
  const double _t83 = (0.1e1 / 0.2e1)*_t82;
  const double _t84 = _t1*(_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t79 - _t83);
  const double _t85 = _hc0[0]*_t38;
  const double _t86 = _t56*_t85;
  const double _t87 = _t46*_t86;
  const double _t88 = 0.2e1*_t87;
  const double _t89 = 0.2e1*_t48;
  const double _t90 = _t61*_t89;
  const double _t91 = _t27*_t36;
  const double _t92 = _t68*_t91;
  const double _t93 = _t47*_t92;
  const double _t94 = (0.1e1 / 0.3e1)*_t93;
  const double _t95 = _t88 + _t90 - _t94;
  const double _t101 = _hc3[1]*_t100;
  const double _t102 = -_hc3[6]*_t51;
  const double _t103 = _hc3[2]*_t34 + _t102;
  const double _t104 = _t103*_t34;
  const double _t105 = -_hc3[9]*_t51;
  const double _t106 = _hc3[6]*_t34 + _t105;
  const double _t118 = _t117*_t76;
  const double _t120 = _t119*_t37;
  const double _t122 = _t121*_t47;
  const double _t123 = _t120*_t122;
  const double _t124 = _t101 + _t104 - _t106*_t51 + _t118 + _t123;
  const double _t131 = _hc5[6]*_t4;
  const double _t132 = _t131*_t9;
  const double _t134 = -_hc0[9]*_t51 - _hc5[6]*_t60;
  const double _t135 = _hc0[5]*_t127 + _hc5[1]*_t130 + _t132*_t133 - _t134*_t52;
  const double _t136 = _t135*_t58;
  const double _t137 = (_t61 * _t61);
  const double _t138 = _t137*_t30;
  const double _t140 = -_hc1[9]*_t51 - _hc4[6]*_t60;
  const double _t141 = -_hc4[2]*_t60 - _hc4[6]*_t51;
  const double _t142 = -_hc1[5]*_t126 - _hc4[1]*_t139 + (0.1e1 / 0.6e1)*_t140*_t2*_t3*_t7 + (0.4e1 / 0.3e1)*_t141*_t53*_t9;
  const double _t143 = _t142*_t30;
  const double _t144 = -_hc0[5]*_t51 - 0.4e1 / 0.3e1*_t55;
  const double _t145 = _t56*_t57;
  const double _t146 = _t144*_t145;
  const double _t147 = 0.2e1*_t59;
  const double _t148 = _t147*_t61;
  const double _t149 = (0.1e1 / 0.18e2)*_t29;
  const double _t151 = pow(0.2e1, 0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[2];
  const double _t152 = _t150*_t151;
  const double _t153 = _t152*_t39;
  const double _t154 = (0.2e1 / 0.9e1)*_t29;
  const double _t155 = _t53*_t67;
  const double _t156 = _hc0[0]*_t68;
  const double _t157 = _t28*_t56;
  const double _t158 = _t156*_t157;
  const double _t159 = _t29*_t68;
  const double _t160 = (0.1e1 / 0.3e1)*_t159;
  const double _t161 = _hc3[5]*_t126 + _t136 + _t138 + _t143 + _t146 + _t148 + _t149*_t153 + _t154*_t155 - 0.1e1 / 0.3e1*_t158 - _t160*_t61;
  const double _t162 = 0.2e1*_t62;
  const double _t163 = -_hc3[5]*_t52 + _t147 - _t160 + _t162;
  const double _t164 = _hc3[2]*_t70 + _t102;
  const double _t165 = _t164*_t34;
  const double _t171 = _t170*_t76;
  const double _t172 = _t56*_t75;
  const double _t173 = _t172*_t85;
  const double _t175 = _t120*_t174;
  const double _t176 = _t175*_t47;
  const double _t177 = _t61*_t77;
  const double _t178 = _t48*_t61;
  const double _t179 = _t15*_t75;
  const double _t180 = _t179*_t92;
  const double _t181 = _hc3[6]*_t70 + _t105;
  const double _t182 = _t161 - _t181*_t51;
  const double _t183 = 0.2e1*_t173;
  const double _t184 = 0.2e1*_t177;
  const double _t185 = (0.1e1 / 0.3e1)*_t180;
  const double _t186 = _t183 + _t184 - _t185;
  const double _t188 = _hc3[1]*_t187;
  const double _t189 = _t164*_t70;
  const double _t194 = _t193*_t76;
  const double _t195 = _t15*_t175;
  const double _t196 = _t195*_t75;
  const double _t197 = _t188 + _t189 + _t194 + _t196;
  const double _t198 = 0.2e1*_t77;
  const double _t199 = _t46*_t85;
  const double _t200 = _hc5[1]*_t80;
  const double _t201 = _t199*_t200;
  const double _t202 = _hc4[1]*_t80;
  const double _t203 = _t202*_t48;
  const double _t204 = _t201 - 0.1e1 / 0.2e1*_t203;
  const double _t206 = (0.4e1 / 0.3e1)*_hc5[1];
  const double _t208 = _t131*_t207;
  const double _t209 = -_t205*_t206 - 0.1e1 / 0.6e1*_t208;
  const double _t210 = _t209*_t58;
  const double _t211 = _hc4[2]*_t107;
  const double _t212 = (0.2e1 / 0.3e1)*_t211;
  const double _t213 = _hc4[1]*_t205;
  const double _t215 = _hc4[6]*_t207;
  const double _t216 = _t212 + (0.2e1 / 0.3e1)*_t213 + _t214*_t215;
  const double _t217 = _t216*_t30;
  const double _t218 = _t145*_t200;
  const double _t219 = _hc5[1]*_t58;
  const double _t220 = _t219*_t80;
  const double _t221 = _t220*_t61;
  const double _t222 = _t202*_t59;
  const double _t223 = _t202*_t62;
  const double _t224 = _hc0[0]*_t28;
  const double _t225 = _hc5[1]*_t224;
  const double _t226 = _t207*_t67;
  const double _t227 = _t225*_t226;
  const double _t228 = _t29*_t67;
  const double _t229 = _hc4[1]*_t228;
  const double _t230 = _t207*_t229;
  const double _t231 = _t210 + _t217 + (0.1e1 / 0.2e1)*_t218 + _t221 - 0.1e1 / 0.2e1*_t222 - 0.1e1 / 0.2e1*_t223 - 0.1e1 / 0.6e1*_t227 + (0.1e1 / 0.12e2)*_t230;
  const double _t232 = _t220 - _t83;
  const double _t233 = _t1*(_t204 + _t231) + _t232;
  const double _t234 = 0.2e1*_t201;
  const double _t235 = -_t203 + _t234;
  const double _t236 = _hc5[1]*_t205;
  const double _t237 = -0.1e1 / 0.3e1*_t208 - 0.8e1 / 0.3e1*_t236;
  const double _t238 = _t237*_t58;
  const double _t239 = (0.4e1 / 0.3e1)*_t211;
  const double _t241 = (0.4e1 / 0.3e1)*_t213 + _t215*_t240 + _t239;
  const double _t242 = _t241*_t30;
  const double _t243 = 0.2e1*_t220;
  const double _t244 = _t243*_t61;
  const double _t245 = (0.1e1 / 0.3e1)*_t227;
  const double _t246 = _hc4[1]*_t63;
  const double _t247 = _t226*_t246;
  const double _t248 = _t218 - _t222 - _t223 + _t244 - _t245 + _t247;
  const double _t249 = _t238 + _t242 + _t248;
  const double _t250 = _t243 - _t82;
  const double _t251 = _t75*_t85;
  const double _t252 = _t200*_t251;
  const double _t253 = _t202*_t77;
  const double _t254 = _t252 - 0.1e1 / 0.2e1*_t253;
  const double _t255 = _t1*(_t231 + _t254) + _t232;
  const double _t256 = 0.2e1*_t252;
  const double _t257 = -_t253 + _t256;
  const double _t260 = _t219*_t259;
  const double _t261 = (0.1e1 / 0.2e1)*_t260;
  const double _t264 = ((_hc5[1]) * (_hc5[1]));
  const double _t265 = _t264*_t57;
  const double _t266 = _t263*_t265;
  const double _t267 = (0.1e1 / 0.2e1)*_t266;
  const double _t268 = _hc4[1]*_t263;
  const double _t269 = _t219*_t268;
  const double _t270 = _t259*_t81;
  const double _t271 = _t263*_t30;
  const double _t272 = _hc4[2]*_t271;
  const double _t273 = ((_hc4[1]) * (_hc4[1]));
  const double _t274 = _t271*_t273;
  const double _t275 = -_t261 + _t267 - _t269 + (0.1e1 / 0.4e1)*_t270 - 0.1e1 / 0.4e1*_t272 + (0.1e1 / 0.4e1)*_t274;
  const double _t276 = _t1*_t275;
  const double _t277 = 0.2e1*_t269;
  const double _t278 = -_t260 + _t266 + (0.1e1 / 0.2e1)*_t270 - 0.1e1 / 0.2e1*_t272 + (0.1e1 / 0.2e1)*_t274 - _t277;
  const double _t279 = _t1*_t278;
  const double _t280 = 0.2e1*_t260;
  const double _t281 = 0.2e1*_t266;
  const double _t282 = 0.4e1*_t269;
  const double _t283 = _t270 - _t272 + _t274 - _t280 + _t281 - _t282;
  const double _t284 = _t106*_t127;
  const double _t285 = _t117*_t86;
  const double _t286 = 0.3e1*_t285;
  const double _t287 = 0.3e1*_t118;
  const double _t288 = _t287*_t61;
  const double _t289 = _t46*_t56;
  const double _t290 = _hc0[0]*_t120;
  const double _t291 = _t289*_t290;
  const double _t292 = _t121*_t291;
  const double _t293 = 0.3e1*_t292;
  const double _t294 = 0.3e1*_t123;
  const double _t295 = _t294*_t61;
  const double _t296 = _t15*_t92;
  const double _t297 = _t117*_t296;
  const double _t298 = _t119*_t27;
  const double _t299 = _t298*_t68;
  const double _t300 = _t122*_t299;
  const double _t306 = _hc3[1]*_t305;
  const double _t307 = _hc3[6]*_t126;
  const double _t308 = _hc3[10]*_t51;
  const double _t309 = _hc3[7]*_t34 - _t308;
  const double _t310 = -_hc3[7]*_t51;
  const double _t311 = _hc3[3]*_t34 + _t310;
  const double _t312 = _hc3[2]*_t100 + _t307 - _t309*_t51 + _t311*_t34;
  const double _t313 = _t312*_t34;
  const double _t315 = _hc3[9]*_t126;
  const double _t316 = -_hc3[12]*_t51;
  const double _t317 = _hc3[10]*_t34 + _t316;
  const double _t318 = _hc3[6]*_t100 + _t309*_t34 + _t315 - _t317*_t51;
  const double _t330 = _t329*_t76;
  const double _t332 = _t120*_t47;
  const double _t333 = _t331*_t332;
  const double _t334 = _t120*_t15;
  const double _t335 = _t121*_t334;
  const double _t336 = _t117*_t335;
  const double _t337 = 0.2e1*_t336;
  const double _t340 = _t339*_t37;
  const double _t341 = _t122*_t340;
  const double _t342 = _t338*_t341;
  const double _t343 = _t103*_t314 + _t306 + _t313 - _t318*_t51 + _t330 + _t333 + _t337 + _t342;
  const double _t344 = _t135*_t85;
  const double _t345 = _t344*_t46;
  const double _t346 = 0.3e1*_t345;
  const double _t347 = _t137*_t48;
  const double _t348 = 0.3e1*_t347;
  const double _t349 = _t142*_t48;
  const double _t350 = 0.3e1*_t349;
  const double _t351 = _t144*_t38;
  const double _t352 = _t351*_t56;
  const double _t353 = _t352*_t46;
  const double _t354 = 0.3e1*_t353;
  const double _t355 = 0.6e1*_t87;
  const double _t356 = _t355*_t61;
  const double _t357 = _t47*_t91;
  const double _t358 = (0.1e1 / 0.6e1)*_t153;
  const double _t359 = _t357*_t358;
  const double _t360 = (0.2e1 / 0.3e1)*_t155;
  const double _t361 = _t357*_t360;
  const double _t362 = _t156*_t91;
  const double _t363 = _t289*_t362;
  const double _t364 = _t61*_t93;
  const double _t365 = _t346 + _t348 + _t350 + _t354 + _t356 + _t359 + _t361 - _t363 - _t364;
  const double _t371 = _hc5[1]*_t370;
  const double _t372 = _t132*_t319;
  const double _t373 = _hc5[10]*_t39;
  const double _t377 = _hc5[6]*_t126 + _t373*_t376;
  const double _t379 = _hc5[10]*_t107;
  const double _t382 = -_hc0[12]*_t51 - _hc5[10]*_t60;
  const double _t383 = _hc0[9]*_t126 + _hc5[6]*_t139 + _t379*_t381 - _t382*_t51;
  const double _t384 = -_hc0[5]*_t368 + (0.8e1 / 0.9e1)*_t134*_t2*_t3*_t53 - 0.560e3 / 0.27e2*_t371 - 0.56e2 / 0.27e2*_t372 - _t377*_t378 - _t383*_t52;
  const double _t385 = _t384*_t58;
  const double _t386 = (_t61 * _t61 * _t61);
  const double _t387 = _t30*_t386;
  const double _t389 = -_hc1[12]*_t51 - _hc4[10]*_t60;
  const double _t390 = -_hc4[10]*_t51 - _hc4[7]*_t60;
  const double _t391 = _hc1[9]*_t126 + _hc4[6]*_t139 - _t389*_t51 - _t390*_t60;
  const double _t392 = -_hc4[3]*_t60 - _hc4[7]*_t51;
  const double _t393 = _hc4[2]*_t139 + _hc4[6]*_t126 - _t390*_t51 - _t392*_t60;
  const double _t394 = _hc1[5]*_t367 + _hc4[1]*_t388 - _t127*_t140 - _t130*_t141 + _t391*_t51 + _t393*_t60;
  const double _t395 = _t30*_t394;
  const double _t397 = _hc0[5]*_t126 + _hc5[1]*_t139 + _t132*_t396 - _t134*_t51;
  const double _t398 = _t145*_t397;
  const double _t399 = _t144*_t57;
  const double _t400 = _t135*_t399;
  const double _t401 = 0.2e1*_t400;
  const double _t402 = -_hc1[5]*_t127 - _hc4[1]*_t130 + (0.1e1 / 0.3e1)*_t140*_t2*_t3*_t7 + (0.8e1 / 0.3e1)*_t141*_t53*_t9;
  const double _t403 = _t402*_t62;
  const double _t404 = _t142*_t62;
  const double _t405 = 0.3e1*_t59;
  const double _t406 = _t137*_t405;
  const double _t407 = _t142*_t405;
  const double _t408 = 0.3e1*_t136;
  const double _t409 = _t408*_t61;
  const double _t410 = 0.3e1*_t146;
  const double _t411 = _t410*_t61;
  const double _t412 = _t29*_t302;
  const double _t413 = _hc2[3]*_t13/M_PI;
  const double _t414 = (0.1e1 / 0.36e2)*_t413;
  const double _t415 = _t128*_t228;
  const double _t416 = _t152*_t29;
  const double _t417 = _t156*_t28;
  const double _t418 = (0.1e1 / 0.2e1)*_t417;
  const double _t419 = (0.1e1 / 0.2e1)*_t159;
  const double _t420 = _t144*_t68;
  const double _t421 = (0.1e1 / 0.2e1)*_t157;
  const double _t422 = _hc0[0]*_t157;
  const double _t423 = _t153*_t63;
  const double _t424 = _t29*_t360;
  const double _t425 = _t158*_t61;
  const double _t426 = -_hc3[5]*_t367 - _t135*_t418 - _t137*_t419 - _t142*_t419 + _t358*_t422 + _t360*_t422 + _t385 + _t387 + _t395 - _t396*_t416 + _t398 + _t401 + _t403 + _t404 + _t406 + _t407 + _t409 + _t411 - _t412*_t414 - 0.14e2 / 0.27e2*_t415 - _t420*_t421 + _t423*_t61 + _t424*_t61 - _t425;
  const double _t428 = 0.6e1*_t178;
  const double _t430 = 0.3e1*_t138;
  const double _t431 = 0.3e1*_t143;
  const double _t432 = 0.6e1*_t61;
  const double _t433 = _t432*_t59;
  const double _t434 = _t159*_t61;
  const double _t435 = _hc3[5]*_t429 - _t158 + _t408 + _t410 + _t423 + _t424 + _t430 + _t431 + _t433 - _t434;
  const double _t437 = _hc3[1]*_t436;
  const double _t438 = _hc3[3]*_t70 + _t310;
  const double _t439 = _hc3[7]*_t70 - _t308;
  const double _t440 = _t307 - _t439*_t51;
  const double _t441 = _hc3[2]*_t99 + _t34*_t438 + _t440;
  const double _t442 = _t34*_t441;
  const double _t443 = _t100*_t164;
  const double _t444 = _hc3[10]*_t70 + _t316;
  const double _t445 = _t315 - _t444*_t51;
  const double _t446 = _hc3[6]*_t99 + _t34*_t439 + _t445;
  const double _t450 = _t449*_t76;
  const double _t451 = _t344*_t75;
  const double _t452 = _t137*_t77;
  const double _t453 = _t117*_t195;
  const double _t455 = _t332*_t454;
  const double _t456 = _t170*_t334;
  const double _t457 = _t121*_t456;
  const double _t458 = _t142*_t77;
  const double _t459 = _t118*_t61;
  const double _t460 = _t172*_t351;
  const double _t461 = 0.2e1*_t345;
  const double _t462 = _t137*_t89;
  const double _t463 = _t142*_t89;
  const double _t464 = 0.2e1*_t353;
  const double _t466 = _t341*_t465;
  const double _t467 = _t123*_t61;
  const double _t468 = _t183*_t61;
  const double _t469 = 0.4e1*_t87;
  const double _t470 = _t469*_t61;
  const double _t471 = (0.1e1 / 0.9e1)*_t153;
  const double _t472 = _t179*_t91;
  const double _t473 = (0.1e1 / 0.18e2)*_t153;
  const double _t474 = (0.2e1 / 0.9e1)*_t155;
  const double _t475 = (0.4e1 / 0.9e1)*_t155;
  const double _t476 = _t172*_t362;
  const double _t478 = _t477*_t86;
  const double _t479 = 0.2e1*_t171;
  const double _t480 = _t479*_t61;
  const double _t481 = _hc0[0]*_t175;
  const double _t482 = _t289*_t481;
  const double _t483 = 0.2e1*_t482;
  const double _t484 = 0.2e1*_t176;
  const double _t485 = _t484*_t61;
  const double _t486 = _t170*_t296;
  const double _t487 = _t174*_t299;
  const double _t488 = _t47*_t487;
  const double _t489 = _t478 + _t480 + _t483 + _t485 - 0.1e1 / 0.3e1*_t486 - 0.1e1 / 0.3e1*_t488;
  const double _t490 = 0.4e1*_t178;
  const double _t491 = (0.2e1 / 0.3e1)*_t93;
  const double _t493 = _hc3[1]*_t492;
  const double _t494 = _t11*_t493 + 0.2e1*_t165 + _t479 + _t484;
  const double _t495 = _hc3[2]*_t187 + _t438*_t70 + _t440;
  const double _t496 = _t34*_t495;
  const double _t502 = _t501*_t76;
  const double _t503 = _t193*_t86;
  const double _t505 = _t332*_t504;
  const double _t506 = _t194*_t61;
  const double _t507 = 0.2e1*_t451;
  const double _t508 = _t137*_t198;
  const double _t509 = _t195*_t477;
  const double _t510 = _t142*_t198;
  const double _t511 = 0.2e1*_t460;
  const double _t512 = _t172*_t481;
  const double _t513 = _t340*_t47;
  const double _t515 = _t513*_t514;
  const double _t516 = _t196*_t61;
  const double _t517 = _t61*_t88;
  const double _t518 = 0.4e1*_t173;
  const double _t519 = _t518*_t61;
  const double _t520 = _t193*_t296;
  const double _t521 = (0.2e1 / 0.3e1)*_t180;
  const double _t522 = _t179*_t487;
  const double _t523 = _hc3[6]*_t187 + _t439*_t70 + _t445;
  const double _t524 = _t127*_t181 + _t426 - _t51*_t523;
  const double _t525 = 0.4e1*_t177;
  const double _t526 = -_t181*_t427 + _t435;
  const double _t527 = 0.3e1*_t503;
  const double _t528 = 0.3e1*_t506;
  const double _t529 = 0.3e1*_t512;
  const double _t530 = 0.3e1*_t516;
  const double _t532 = _hc3[1]*_t531;
  const double _t533 = _t495*_t70;
  const double _t534 = 0.2e1*_t164;
  const double _t539 = _t538*_t76;
  const double _t540 = _t334*_t504;
  const double _t541 = _t540*_t75;
  const double _t542 = 0.2e1*_t195;
  const double _t543 = _t193*_t542;
  const double _t544 = _t15*_t340;
  const double _t545 = _t514*_t544;
  const double _t546 = _t545*_t75;
  const double _t547 = _t187*_t534 + _t532 + _t533 + _t539 + _t541 + _t543 + _t546;
  const double _t548 = 0.3e1*_t451;
  const double _t549 = 0.3e1*_t452;
  const double _t550 = 0.3e1*_t458;
  const double _t551 = 0.3e1*_t460;
  const double _t552 = _t173*_t432;
  const double _t553 = _t358*_t472;
  const double _t554 = _t360*_t472;
  const double _t555 = _t180*_t61;
  const double _t556 = -_t476 + _t548 + _t549 + _t550 + _t551 + _t552 + _t553 + _t554 - _t555;
  const double _t557 = 0.3e1*_t194;
  const double _t558 = 0.3e1*_t196;
  const double _t559 = 0.6e1*_t173;
  const double _t560 = 0.6e1*_t177;
  const double _t561 = _t200*_t85;
  const double _t562 = _t117*_t561;
  const double _t563 = _t118*_t202;
  const double _t564 = _t121*_t290;
  const double _t565 = _t46*_t564;
  const double _t566 = _t200*_t565;
  const double _t567 = _t123*_t202;
  const double _t568 = _t562 - 0.1e1 / 0.2e1*_t563 + _t566 - 0.1e1 / 0.2e1*_t567;
  const double _t569 = _t209*_t85;
  const double _t570 = _t46*_t569;
  const double _t571 = 0.2e1*_t570;
  const double _t572 = _t216*_t89;
  const double _t573 = _t289*_t38;
  const double _t574 = _t200*_t573;
  const double _t575 = _t202*_t87;
  const double _t576 = _t178*_t202;
  const double _t577 = _t46*_t91;
  const double _t578 = _hc5[1]*_t226;
  const double _t579 = _hc0[0]*_t578;
  const double _t580 = _t577*_t579;
  const double _t581 = (0.1e1 / 0.3e1)*_t580;
  const double _t582 = _hc4[1]*_t226;
  const double _t583 = _t357*_t582;
  const double _t584 = (0.1e1 / 0.6e1)*_t583;
  const double _t585 = _t234*_t61 + _t574 - _t575 - _t576 - _t581 + _t584;
  const double _t586 = _t571 + _t572 + _t585;
  const double _t588 = _t373*_t79;
  const double _t589 = -_hc5[6]*_t587 - _t214*_t588;
  const double _t591 = _hc5[1]*_t590;
  const double _t592 = _t131*_t79;
  const double _t593 = _t133*_t592 + (0.28e2 / 0.9e1)*_t591;
  const double _t594 = -_t52*_t589 + _t593;
  const double _t595 = _t58*_t594;
  const double _t596 = _hc4[2]*_t319;
  const double _t597 = (0.14e2 / 0.9e1)*_t596;
  const double _t598 = _hc4[1]*_t590;
  const double _t599 = _hc4[6]*_t4;
  const double _t603 = _hc4[7]*_t602;
  const double _t605 = -_hc4[10]*_t604 - _hc4[6]*_t587 - _t603;
  const double _t606 = _hc4[3]*_t602;
  const double _t607 = -_hc4[2]*_t587 - _hc4[7]*_t604 - _t606;
  const double _t608 = (0.2e1 / 0.3e1)*_t141*_t53*_t79 + (0.1e1 / 0.6e1)*_t2*_t3*_t605*_t7 + (0.4e1 / 0.3e1)*_t53*_t607*_t9 - _t597 - 0.14e2 / 0.9e1*_t598 - _t599*_t601;
  const double _t609 = _t30*_t608;
  const double _t610 = -0.1e1 / 0.12e2*_t208 - 0.2e1 / 0.3e1*_t236;
  const double _t611 = _t145*_t610;
  const double _t612 = _t209*_t399;
  const double _t613 = _t241*_t62;
  const double _t614 = _t147*_t216;
  const double _t615 = 0.2e1*_t210;
  const double _t616 = _t61*_t615;
  const double _t617 = _t200*_t57;
  const double _t618 = _t135*_t617;
  const double _t619 = _t137*_t220;
  const double _t620 = _t142*_t220;
  const double _t621 = _t218*_t61;
  const double _t622 = _t136*_t202;
  const double _t623 = _t138*_t202;
  const double _t624 = _t143*_t202;
  const double _t625 = _t146*_t202;
  const double _t626 = _t209*_t417;
  const double _t627 = _hc5[1]*_t157;
  const double _t628 = _t226*_t627;
  const double _t629 = _t151*_t375;
  const double _t630 = _hc4[1]*_t412;
  const double _t631 = _t630*_t79;
  const double _t633 = (0.1e1 / 0.18e2)*_t152;
  const double _t634 = _t225*_t633;
  const double _t635 = _t225*_t67;
  const double _t637 = _t422*_t582;
  const double _t638 = -_t160*_t216 - _t222*_t61 - _t229*_t601 - _t245*_t61 + _t247*_t61 + _t595 + _t609 + _t611 + _t612 + _t613 + _t614 + _t616 + (0.1e1 / 0.2e1)*_t618 + _t619 + _t620 + _t621 - 0.1e1 / 0.2e1*_t622 - 0.1e1 / 0.2e1*_t623 - 0.1e1 / 0.2e1*_t624 - 0.1e1 / 0.2e1*_t625 - 0.1e1 / 0.3e1*_t626 - 0.1e1 / 0.6e1*_t628 - _t629*_t631 + _t632*_t634 + _t635*_t636 + (0.1e1 / 0.6e1)*_t637;
  const double _t639 = 0.2e1*_t217;
  const double _t640 = _t248 + _t615 + _t639;
  const double _t641 = _t1*(_t568 + _t586 + _t638) + _t235 + _t640;
  const double _t642 = 0.2e1*_t562;
  const double _t643 = 0.2e1*_t566;
  const double _t644 = -_t563 - _t567 + _t642 + _t643;
  const double _t645 = _t237*_t85;
  const double _t646 = _t46*_t645;
  const double _t647 = 0.2e1*_t646;
  const double _t648 = _t241*_t89;
  const double _t649 = 0.2e1*_t574;
  const double _t650 = 0.4e1*_t201;
  const double _t651 = (0.2e1 / 0.3e1)*_hc5[1];
  const double _t652 = _t226*_t651;
  const double _t653 = _hc0[0]*_t652;
  const double _t654 = _t577*_t653;
  const double _t655 = (0.1e1 / 0.3e1)*_t583;
  const double _t656 = -_t202*_t88 - _t202*_t90 + _t61*_t650 + _t649 - _t654 + _t655;
  const double _t657 = _t647 + _t648 + _t656;
  const double _t660 = -_hc5[6]*_t659 - _t240*_t588;
  const double _t661 = -_t52*_t660 + (0.56e2 / 0.9e1)*_t591 + _t592*_t658;
  const double _t662 = _t58*_t661;
  const double _t664 = _hc4[3]*_t663;
  const double _t666 = -_hc4[2]*_t659 - _hc4[7]*_t665 - _t664;
  const double _t667 = _hc4[7]*_t663;
  const double _t668 = -_hc4[10]*_t665 - _hc4[6]*_t659 - _t667;
  const double _t669 = (0.28e2 / 0.9e1)*_t596;
  const double _t671 = _hc4[6]*_t670 - 0.4e1 / 0.3e1*_t141*_t53*_t79 + (0.28e2 / 0.9e1)*_t598 + _t669;
  const double _t672 = (0.1e1 / 0.6e1)*_t2*_t3*_t668*_t7 + (0.4e1 / 0.3e1)*_t53*_t666*_t9 - _t671;
  const double _t673 = _t30*_t672;
  const double _t674 = _t145*_t209;
  const double _t675 = _t237*_t399;
  const double _t676 = (0.8e1 / 0.3e1)*_t211;
  const double _t677 = _t215*_t4;
  const double _t678 = (0.8e1 / 0.3e1)*_t213 + _t676 + (0.1e1 / 0.3e1)*_t677;
  const double _t679 = _t62*_t678;
  const double _t680 = 0.2e1*_t238;
  const double _t681 = _t237*_t417;
  const double _t682 = _t152*_t225;
  const double _t684 = _t635*_t79;
  const double _t685 = _t224*_t652;
  const double _t686 = (0.1e1 / 0.3e1)*_t230;
  const double _t687 = _t133*_t684 + _t137*_t243 + _t142*_t243 + _t147*_t241 - _t148*_t202 - _t160*_t241 - _t229*_t636 + _t61*_t680 - _t61*_t685 + _t61*_t686 + _t618 + 0.2e1*_t621 - _t622 - _t623 - _t624 - _t625 - 0.1e1 / 0.3e1*_t628 - _t631*_t633 + (0.1e1 / 0.3e1)*_t637 + _t662 + _t673 + _t674 + _t675 + _t679 - 0.1e1 / 0.3e1*_t681 + _t682*_t683;
  const double _t688 = 0.2e1*_t242;
  const double _t689 = 0.2e1*_t218;
  const double _t690 = _t162*_t202;
  const double _t691 = 0.4e1*_t221;
  const double _t692 = -_t147*_t202 + _t680 - _t685 + _t686 + _t688 + _t689 - _t690 + _t691;
  const double _t693 = _t569*_t75;
  const double _t694 = _t216*_t77;
  const double _t695 = _t216*_t48;
  const double _t696 = _t172*_t38;
  const double _t697 = _t200*_t696;
  const double _t698 = _t171*_t202;
  const double _t699 = _t46*_t481;
  const double _t700 = _t200*_t699;
  const double _t701 = _t252*_t61;
  const double _t702 = _t173*_t202;
  const double _t703 = _t176*_t202;
  const double _t704 = _t177*_t202;
  const double _t705 = _t579*_t91;
  const double _t706 = _t705*_t75;
  const double _t707 = (0.1e1 / 0.12e2)*_t472;
  const double _t708 = (0.1e1 / 0.12e2)*_t357;
  const double _t709 = _t1*(_t170*_t561 + _t201*_t61 + _t570 + (0.1e1 / 0.2e1)*_t574 - 0.1e1 / 0.2e1*_t575 - 0.1e1 / 0.2e1*_t576 - 0.1e1 / 0.6e1*_t580 + _t582*_t707 + _t582*_t708 + _t638 + _t693 + _t694 + _t695 + (0.1e1 / 0.2e1)*_t697 - 0.1e1 / 0.2e1*_t698 + _t700 + _t701 - 0.1e1 / 0.2e1*_t702 - 0.1e1 / 0.2e1*_t703 - 0.1e1 / 0.2e1*_t704 - 0.1e1 / 0.6e1*_t706) + _t204 + _t254 + _t640;
  const double _t710 = _t645*_t75;
  const double _t711 = _t241*_t77;
  const double _t712 = _t241*_t48;
  const double _t713 = (0.1e1 / 0.3e1)*_t706;
  const double _t714 = _t472*_t582;
  const double _t715 = (0.1e1 / 0.6e1)*_t714;
  const double _t716 = _t256*_t61 + _t697 - _t702 - _t704 - _t713 + _t715;
  const double _t717 = _t477*_t561;
  const double _t718 = 0.2e1*_t700;
  const double _t719 = -_t698 - _t703 + _t717 + _t718;
  const double _t720 = _t193*_t561;
  const double _t721 = _t194*_t202;
  const double _t722 = _t481*_t75;
  const double _t723 = _t200*_t722;
  const double _t724 = _t196*_t202;
  const double _t725 = _t720 - 0.1e1 / 0.2e1*_t721 + _t723 - 0.1e1 / 0.2e1*_t724;
  const double _t726 = 0.2e1*_t693;
  const double _t727 = _t198*_t216;
  const double _t728 = _t716 + _t726 + _t727;
  const double _t729 = _t1*(_t638 + _t725 + _t728) + _t257 + _t640;
  const double _t730 = 0.2e1*_t720;
  const double _t731 = 0.2e1*_t723;
  const double _t732 = -_t721 - _t724 + _t730 + _t731;
  const double _t733 = 0.2e1*_t710;
  const double _t734 = _t198*_t241;
  const double _t735 = 0.2e1*_t697;
  const double _t736 = _t75*_t91;
  const double _t737 = _t653*_t736;
  const double _t738 = (0.1e1 / 0.3e1)*_t714;
  const double _t739 = -_t183*_t202 - _t184*_t202 + 0.4e1*_t701 + _t735 - _t737 + _t738;
  const double _t740 = _t733 + _t734 + _t739;
  const double _t741 = 0.4e1*_t252;
  const double _t742 = _t38*_t46;
  const double _t743 = _t263*_t264;
  const double _t744 = _t742*_t743;
  const double _t745 = (0.1e1 / 0.2e1)*_t744;
  const double _t746 = _hc5[1]*_t259;
  const double _t747 = _t199*_t746;
  const double _t748 = (0.1e1 / 0.2e1)*_t747;
  const double _t749 = _hc4[2]*_t263;
  const double _t750 = _t48*_t749;
  const double _t751 = _hc4[1]*_t259;
  const double _t752 = _t48*_t751;
  const double _t753 = _t263*_t273;
  const double _t754 = _t48*_t753;
  const double _t755 = _hc5[1]*_t268;
  const double _t756 = _t199*_t755;
  const double _t757 = _t745 - _t748 - 0.1e1 / 0.4e1*_t750 + (0.1e1 / 0.4e1)*_t752 + (0.1e1 / 0.4e1)*_t754 - _t756;
  const double _t760 = _t131*_t759;
  const double _t761 = _t651*_t758 + (0.1e1 / 0.12e2)*_t760;
  const double _t762 = _t58*_t761;
  const double _t763 = _hc4[1]*_t758;
  const double _t766 = _hc4[3]*_t79;
  const double _t767 = _t765*_t766;
  const double _t769 = _hc4[7]*_t4;
  const double _t772 = _t211*_t764 - _t599*_t768 - 0.1e1 / 0.3e1*_t763 + (0.1e1 / 0.3e1)*_t767 + _t769*_t771;
  const double _t773 = _t30*_t772;
  const double _t774 = _t145*_t746;
  const double _t775 = _t145*_t755;
  const double _t776 = _t59*_t749;
  const double _t777 = _t62*_t749;
  const double _t778 = _t264*_t28;
  const double _t779 = _t67*_t778;
  const double _t780 = _t770*_t779;
  const double _t781 = _t59*_t751;
  const double _t782 = _t59*_t753;
  const double _t783 = _t62*_t751;
  const double _t784 = _t62*_t753;
  const double _t785 = _t228*_t771;
  const double _t789 = _hc4[1]*_t635;
  const double _t790 = _t209*_t57;
  const double _t791 = _t200*_t790;
  const double _t792 = -_t202*_t210 - _t202*_t217 + _t216*_t243 + _t791;
  const double _t793 = _hc4[2]*_t785 - _t229*_t768 - _t261*_t61 + _t267*_t61 - _t269*_t61 - _t273*_t785 + _t635*_t786 + _t762 + _t773 - 0.1e1 / 0.4e1*_t774 - 0.1e1 / 0.2e1*_t775 - 0.1e1 / 0.4e1*_t776 - 0.1e1 / 0.4e1*_t777 - 0.1e1 / 0.12e2*_t780 + (0.1e1 / 0.4e1)*_t781 + (0.1e1 / 0.4e1)*_t782 + (0.1e1 / 0.4e1)*_t783 + (0.1e1 / 0.4e1)*_t784 + _t788*_t789 + _t792;
  const double _t794 = _t1*(_t757 + _t793) + _t275;
  const double _t795 = (0.1e1 / 0.2e1)*_t752;
  const double _t796 = (0.1e1 / 0.2e1)*_t754;
  const double _t797 = -_t747;
  const double _t798 = -0.1e1 / 0.2e1*_t750;
  const double _t799 = 0.2e1*_t756;
  const double _t800 = -_t799;
  const double _t801 = _t206*_t758 + (0.1e1 / 0.6e1)*_t760;
  const double _t802 = _t58*_t801;
  const double _t803 = _hc4[6]*_t759;
  const double _t805 = _hc4[7]*_t804 + _t212*_t262 - _t214*_t803 - 0.2e1 / 0.3e1*_t763 + (0.2e1 / 0.3e1)*_t767;
  const double _t806 = _t30*_t805;
  const double _t807 = _t237*_t617;
  const double _t808 = _t220*_t241;
  const double _t809 = _t202*_t238;
  const double _t810 = _t202*_t242;
  const double _t811 = _t266*_t61;
  const double _t812 = (0.1e1 / 0.2e1)*_t774;
  const double _t813 = (0.1e1 / 0.2e1)*_t781;
  const double _t814 = (0.1e1 / 0.2e1)*_t782;
  const double _t815 = _t260*_t61;
  const double _t816 = (0.1e1 / 0.2e1)*_t776;
  const double _t817 = _t779*_t788;
  const double _t818 = _t229*_t786;
  const double _t819 = _t228*_t273;
  const double _t821 = _t819*_t820;
  const double _t823 = _t635*_t822;
  const double _t824 = _hc4[2]*_t228;
  const double _t825 = _t820*_t824;
  const double _t827 = _t789*_t826;
  const double _t828 = -_t277*_t61 - _t775 - 0.1e1 / 0.2e1*_t777 + (0.1e1 / 0.2e1)*_t783 + (0.1e1 / 0.2e1)*_t784 + _t811 - _t812 + _t813 + _t814 - _t815 - _t816 - _t817 - _t818 - _t821 + _t823 + _t825 + _t827;
  const double _t829 = _t792 + _t802 + _t806 + (0.1e1 / 0.2e1)*_t807 + _t808 - 0.1e1 / 0.2e1*_t809 - 0.1e1 / 0.2e1*_t810 + _t828;
  const double _t830 = _t1*(_t744 + _t795 + _t796 + _t797 + _t798 + _t800 + _t829) + _t278;
  const double _t831 = 0.2e1*_t744;
  const double _t832 = 0.2e1*_t747;
  const double _t833 = 0.4e1*_t756;
  const double _t834 = -_t750 + _t752 + _t754 + _t831 - _t832 - _t833;
  const double _t835 = _hc5[1]*_t758;
  const double _t836 = (0.1e1 / 0.3e1)*_t760 + (0.8e1 / 0.3e1)*_t835;
  const double _t837 = _t58*_t836;
  const double _t838 = _t239*_t262 - _t240*_t803 - 0.4e1 / 0.3e1*_t763 + (0.4e1 / 0.3e1)*_t767 + _t769*_t788;
  const double _t839 = _t30*_t838;
  const double _t840 = 0.2e1*_t237;
  const double _t841 = 0.4e1*_t241;
  const double _t842 = 0.2e1*_t775;
  const double _t843 = _t779*_t826;
  const double _t844 = _t67*_t759;
  const double _t845 = _t246*_t844;
  const double _t846 = _t788*_t819;
  const double _t848 = _t635*_t847;
  const double _t849 = _t788*_t824;
  const double _t850 = _t224*_t651;
  const double _t851 = _hc4[1]*_t67;
  const double _t852 = _t770*_t851;
  const double _t853 = _t850*_t852;
  const double _t854 = -_t280*_t61 + _t281*_t61 - _t282*_t61 - _t774 - _t776 - _t777 + _t781 + _t782 + _t783 + _t784 - _t842 - _t843 - _t845 - _t846 + _t848 + _t849 + _t853;
  const double _t855 = -_t202*_t680 - _t202*_t688 + _t220*_t841 + _t617*_t840 + _t837 + _t839 + _t854;
  const double _t856 = _t38*_t743;
  const double _t857 = _t75*_t856;
  const double _t858 = (0.1e1 / 0.2e1)*_t857;
  const double _t859 = _t251*_t746;
  const double _t860 = (0.1e1 / 0.2e1)*_t859;
  const double _t861 = _t749*_t77;
  const double _t862 = _t751*_t77;
  const double _t863 = _t753*_t77;
  const double _t864 = _t251*_t755;
  const double _t865 = _t858 - _t860 - 0.1e1 / 0.4e1*_t861 + (0.1e1 / 0.4e1)*_t862 + (0.1e1 / 0.4e1)*_t863 - _t864;
  const double _t866 = _t1*(_t793 + _t865) + _t275;
  const double _t867 = 0.2e1*_t864;
  const double _t868 = _t857 - _t859 - 0.1e1 / 0.2e1*_t861 + (0.1e1 / 0.2e1)*_t862 + (0.1e1 / 0.2e1)*_t863 - _t867;
  const double _t869 = _t1*(_t829 + _t868) + _t278;
  const double _t870 = 0.2e1*_t857;
  const double _t871 = 0.2e1*_t859;
  const double _t872 = 0.4e1*_t864;
  const double _t873 = -_t861 + _t862 + _t863 + _t870 - _t871 - _t872;
  const double _t875 = _t265*_t39;
  const double _t878 = _t875*_t877;
  const double _t881 = _hc4[2]*_t219*_t880;
  const double _t883 = _t30*_t879;
  const double _t884 = _hc4[3]*_t883;
  const double _t885 = _hc4[1]*_t265;
  const double _t886 = _t880*_t885;
  const double _t887 = _t273*_t39;
  const double _t888 = _t30*_t876;
  const double _t889 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t890 = _t883*_t889;
  const double _t891 = -0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t26*_t27*_t39*_t876 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t258*_t26*_t27*_t273*_t302 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t874 - 0.3e1 / 0.8e1*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t258*_t26*_t27*_t302 - 0.3e1 / 0.8e1*_hc2[0]*_hc4[2]*_t13*_t15*_t26*_t27*_t39*_t876 + (0.3e1 / 0.8e1)*_t81*_t882 + _t878 + _t881 + (0.1e1 / 0.8e1)*_t884 + _t886 + (0.3e1 / 0.8e1)*_t887*_t888 + (0.1e1 / 0.8e1)*_t890;
  const double _t892 = -_t1*_t891;
  const double _t893 = _t875*_t876;
  const double _t894 = (0.3e1 / 0.2e1)*_t893;
  const double _t895 = (0.3e1 / 0.2e1)*_hc4[2];
  const double _t896 = _t219*_t879*_t895;
  const double _t898 = _t879*_t885;
  const double _t899 = (0.3e1 / 0.2e1)*_t898;
  const double _t900 = _t30*_t877;
  const double _t901 = -0.3e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t26*_t27*_t39*_t876 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t258*_t26*_t27*_t273*_t302 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t874 - 0.3e1 / 0.4e1*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t258*_t26*_t27*_t302 - 0.3e1 / 0.4e1*_hc2[0]*_hc4[2]*_t13*_t15*_t26*_t27*_t39*_t876 + _t81*_t897 + (0.1e1 / 0.4e1)*_t884 + _t887*_t900 + (0.1e1 / 0.4e1)*_t890 + _t894 + _t896 + _t899;
  const double _t902 = -_t1*_t901;
  const double _t903 = 0.3e1*_t893;
  const double _t904 = _hc4[2]*_t879;
  const double _t905 = _t219*_t904;
  const double _t906 = 0.3e1*_t905;
  const double _t907 = _t81*_t882;
  const double _t908 = 0.3e1*_t898;
  const double _t909 = -0.6e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t26*_t27*_t39*_t876 - 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t258*_t26*_t27*_t273*_t302 - 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t874 - 0.3e1 / 0.2e1*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t258*_t26*_t27*_t302 - 0.3e1 / 0.2e1*_hc2[0]*_hc4[2]*_t13*_t15*_t26*_t27*_t39*_t876 + (0.1e1 / 0.2e1)*_t884 + (0.3e1 / 0.2e1)*_t887*_t888 + (0.1e1 / 0.2e1)*_t890 + _t903 + _t906 + (0.3e1 / 0.2e1)*_t907 + _t908;
  const double _t910 = -_t1*_t909;
  const double _t911 = -0.12e2*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t26*_t27*_t39*_t876 - 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t258*_t26*_t27*_t273*_t302 - 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t874 - 0.3e1*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t258*_t26*_t27*_t302 - 0.3e1*_hc2[0]*_hc4[2]*_t13*_t15*_t26*_t27*_t39*_t876 + _t884 + 0.3e1*_t887*_t888 + _t890 + 0.6e1*_t893 + 0.6e1*_t898 + 0.6e1*_t905 + 0.3e1*_t907;
  const double _t914 = _hc3[6]*_t367;
  const double _t915 = -_t914;
  const double _t916 = _hc3[10]*_t126;
  const double _t917 = -_hc3[13]*_t51;
  const double _t918 = _hc3[11]*_t34 + _t917;
  const double _t919 = _hc3[11]*_t51;
  const double _t920 = _hc3[8]*_t34 - _t919;
  const double _t921 = _hc3[7]*_t100 + _t34*_t920 - _t51*_t918 + _t916;
  const double _t922 = _hc3[7]*_t126;
  const double _t923 = -_hc3[8]*_t51;
  const double _t925 = _hc3[9]*_t367;
  const double _t926 = -_t925;
  const double _t927 = _hc3[12]*_t126;
  const double _t928 = -_hc3[14]*_t51;
  const double _t938 = _t117*_t334;
  const double _t939 = _t384*_t85;
  const double _t940 = _t46*_t939;
  const double _t941 = _t329*_t86;
  const double _t942 = _t386*_t48;
  const double _t943 = _t394*_t48;
  const double _t944 = 0.4e1*_t330;
  const double _t945 = _t38*_t397;
  const double _t946 = _t289*_t945;
  const double _t947 = _t117*_t344;
  const double _t948 = _t118*_t137;
  const double _t949 = _t118*_t142;
  const double _t950 = _t117*_t352;
  const double _t951 = _t351*_t46;
  const double _t952 = _t135*_t951;
  const double _t953 = _t331*_t513;
  const double _t955 = _t121*_t544;
  const double _t956 = _t338*_t955;
  const double _t958 = _t291*_t331;
  const double _t959 = 0.4e1*_t333;
  const double _t960 = _t135*_t46;
  const double _t961 = _t564*_t960;
  const double _t962 = _t123*_t137;
  const double _t963 = _t123*_t142;
  const double _t964 = _t121*_t289;
  const double _t965 = _t120*_t964;
  const double _t966 = _t144*_t965;
  const double _t967 = _t56*_t564;
  const double _t968 = _t117*_t967;
  const double _t969 = 0.8e1*_t336;
  const double _t970 = 0.12e2*_t87;
  const double _t971 = 0.12e2*_t345;
  const double _t972 = 0.12e2*_t285;
  const double _t973 = 0.12e2*_t61;
  const double _t974 = (0.1e1 / 0.9e1)*_t413;
  const double _t975 = _t302*_t974;
  const double _t976 = _t37/pow(_t25, 0.9e1 / 0.2e1);
  const double _t977 = _t122*_t338;
  const double _t978 = _t976*_t977;
  const double _t979 = _hc0[0]*_t340;
  const double _t980 = _t964*_t979;
  const double _t981 = _t338*_t980;
  const double _t982 = 0.4e1*_t342;
  const double _t983 = _t128*_t67;
  const double _t984 = (0.56e2 / 0.27e2)*_t983;
  const double _t985 = _t152*_t658;
  const double _t986 = _t296*_t329;
  const double _t987 = (0.1e1 / 0.3e1)*_t153;
  const double _t988 = _t15*_t91;
  const double _t989 = _t117*_t988;
  const double _t990 = (0.4e1 / 0.3e1)*_t155;
  const double _t991 = 0.2e1*_t135;
  const double _t992 = _t362*_t46;
  const double _t994 = _t362*_t56;
  const double _t995 = _t137*_t93;
  const double _t996 = _t142*_t93;
  const double _t997 = _t296*_t993;
  const double _t998 = _t144*_t92;
  const double _t999 = _t289*_t998;
  const double _t1000 = _t121*_t15*_t299;
  const double _t1001 = _t1000*_t117;
  const double _t1002 = _t331*_t47;
  const double _t1003 = (0.2e1 / 0.3e1)*_t68;
  const double _t1004 = _t1003*_t298;
  const double _t1005 = _t122*_t298;
  const double _t1006 = (0.2e1 / 0.3e1)*_t153;
  const double _t1007 = _t289*_t91;
  const double _t1008 = _hc0[0]*_t1007;
  const double _t1009 = _t1006*_t357;
  const double _t1010 = _hc0[0]*_t155;
  const double _t1011 = _t1007*_t1010;
  const double _t1012 = (0.8e1 / 0.3e1)*_t155;
  const double _t1013 = _t1012*_t357;
  const double _t1014 = 0.4e1*_t363;
  const double _t1015 = _t156*_t298*_t964;
  const double _t1016 = 0.2e1*_t300;
  const double _t1017 = _t27*_t339;
  const double _t1018 = _t1017*_t977;
  const double _t1023 = _hc5[13]*_t39;
  const double _t1024 = _hc5[10]*_t126 + _t1023*_t376;
  const double _t1028 = -_hc4[11]*_t60 - _hc4[13]*_t51;
  const double _t1029 = -_hc4[11]*_t51 - _hc4[8]*_t60;
  const double _t1030 = _hc4[10]*_t126 + _hc4[7]*_t139 - _t1028*_t51 - _t1029*_t60;
  const double _t1031 = 0.3e1*_t384;
  const double _t1032 = _t397*_t57;
  const double _t1033 = 0.3e1*_t135;
  const double _t1034 = 0.4e1*_t59;
  const double _t1035 = 0.4e1*_t385;
  const double _t1036 = 0.4e1*_t398;
  const double _t1037 = 0.6e1*_t136;
  const double _t1038 = 0.6e1*_t146;
  const double _t1039 = 0.8e1*_t400;
  const double _t1040 = _t1034*_t61;
  const double _t1041 = _t412*_t974;
  const double _t1042 = _t1021*_t29;
  const double _t1043 = (0.56e2 / 0.27e2)*_t415;
  const double _t1044 = _t416*_t658;
  const double _t1045 = _t135*_t28;
  const double _t1046 = (0.4e1 / 0.3e1)*_t1045;
  const double _t1047 = (0.2e1 / 0.3e1)*_t159;
  const double _t1048 = _hc0[0]*_t1045;
  const double _t1049 = _t29*_t987;
  const double _t1050 = _t144*_t157;
  const double _t1051 = _t29*_t990;
  const double _t1052 = 0.2e1*_t158;
  const double _t1053 = _t417*_t991;
  const double _t1054 = 0.2e1*_t157*_t420;
  const double _t1055 = (0.2e1 / 0.3e1)*_t434;
  const double _t1056 = _t1006*_t422;
  const double _t1057 = _t1012*_t422;
  const double _t1058 = (0.1e1 / 0.216e3)*_hc2[4]*_t1042*_t66/(M_PI * M_CBRTPI) + _hc3[5]*_t1020 - _t1003*_t157*_t397 + _t1010*_t1046 + _t1031*_t399 + _t1032*_t1033 + _t1034*_t386 + _t1034*_t394 + _t1035*_t61 + _t1036*_t61 + _t1037*_t137 + _t1037*_t142 + _t1038*_t137 + _t1038*_t142 + _t1039*_t61 + _t1040*_t142 + _t1040*_t402 - _t1041*_t61 - _t1043*_t61 - _t1044*_t61 - _t1046*_t420 - _t1047*_t386 - _t1047*_t394 + _t1048*_t987 + _t1049*_t137 + _t1049*_t142 + _t1050*_t987 + _t1050*_t990 + _t1051*_t137 + _t1051*_t142 - _t1052*_t137 - _t1052*_t142 - _t1053*_t61 - _t1054*_t61 - _t1055*_t142 - _t1055*_t402 + _t1056*_t61 + _t1057*_t61 + _t138*_t142 + _t138*_t402 + _t138*(-_hc1[5]*_t429 - _hc4[1]*_t1027 + (0.1e1 / 0.2e1)*_t140*_t2*_t3*_t7 + 0.4e1*_t141*_t53*_t9) + (_t142 * _t142)*_t30 + _t143*_t402 + _t145*(-_hc0[5]*_t367 + (0.4e1 / 0.9e1)*_t134*_t2*_t3*_t53 - 0.280e3 / 0.27e2*_t371 - 0.28e2 / 0.27e2*_t372 - _t377*_t60 - _t383*_t51) + _t154*_t413*_t765 + _t162*_t394 + (0.140e3 / 0.81e2)*_t228*_t369 + _t30*(_t61 * _t61 * _t61 * _t61) + _t30*(-_hc1[5]*_t1020 - 0.3640e4 / 0.81e2*_hc4[1]*_t1022 - _t1027*_t393 + (0.14e2 / 0.9e1)*_t128*_t140*_t2*_t3 + (0.280e3 / 0.9e1)*_t141*_t369*_t9 + (0.1e1 / 0.6e1)*_t2*_t3*_t7*(-_hc1[9]*_t367 - _hc4[6]*_t388 - _t1030*_t60 + (0.56e2 / 0.9e1)*_t128*_t390*_t9 + (0.4e1 / 0.9e1)*_t2*_t3*_t389*_t53 - _t51*(_hc1[12]*_t126 + _hc4[10]*_t139 - _t1028*_t60 - _t51*(-_hc1[14]*_t51 - _hc4[13]*_t60))) - _t391*_t429 + (0.4e1 / 0.3e1)*_t53*_t9*(-_hc4[2]*_t388 - _hc4[6]*_t367 - _t1030*_t51 + (0.56e2 / 0.9e1)*_t128*_t392*_t9 + (0.4e1 / 0.9e1)*_t2*_t3*_t390*_t53 - _t60*(_hc4[3]*_t139 + _hc4[7]*_t126 - _t1029*_t51 - _t60*(-_hc4[4]*_t60 - _hc4[8]*_t51)))) + (0.80e2 / 0.81e2)*_t319*_t416 - 0.2e1 / 0.3e1*_t384*_t417 - _t422*_t975 - _t422*_t984 - _t422*_t985 + _t58*((0.280e3 / 0.81e2)*_hc0[5]*_t1019 + (0.7280e4 / 0.81e2)*_hc5[1]*_t1022 + _t1025*_t383 + (0.56e2 / 0.3e1)*_t129*_t377 + (0.280e3 / 0.27e2)*_t132*_t929 - 0.28e2 / 0.9e1*_t134*_t366 - _t378*(-_hc5[6]*_t367 - _t1024*_t51 - 0.2e1 / 0.27e2*_t150*_t374*_t379) - _t52*(-_hc0[9]*_t367 - _hc5[10]*_t1026*_t4*_t9 - _hc5[6]*_t388 - _t1024*_t60 + (0.4e1 / 0.9e1)*_t2*_t3*_t382*_t53 - _t51*(_hc0[12]*_t126 + _hc5[10]*_t139 + _hc5[13]*_t107*_t381 - _t51*(-_hc0[14]*_t51 - _hc5[13]*_t60)))) + _t62*(_hc1[5]*_t368 + (0.560e3 / 0.27e2)*_hc4[1]*_t370 - 0.8e1 / 0.9e1*_t125*_t140 - 0.112e3 / 0.9e1*_t129*_t141 + _t378*_t393 + _t391*_t52);
  const double _t1060 = _t106*_t125;
  const double _t1061 = _t61*_t87;
  const double _t1062 = 0.12e2*_t59;
  const double _t1063 = 0.2e1*_t159;
  const double _t1064 = _t29*_t61;
  const double _t1065 = -0.56e2 / 0.27e2*_hc3[5]*_t366 + _t1006*_t1064 + _t1012*_t1064 + _t1035 + _t1036 + _t1039 - _t1041 - _t1043 - _t1044 - _t1053 - _t1054 + _t1056 + _t1057 + _t1062*_t137 + _t1062*_t142 - _t1063*_t137 - _t1063*_t142 + _t136*_t973 + _t146*_t973 + 0.4e1*_t387 + 0.4e1*_t395 + 0.4e1*_t403 + 0.4e1*_t404 - 0.4e1*_t425;
  const double _t1067 = _hc3[8]*_t70 - _t919;
  const double _t1068 = _hc3[11]*_t70 + _t917;
  const double _t1069 = -_t1068*_t51 + _t916;
  const double _t1070 = _hc3[7]*_t99 + _t1067*_t34 + _t1069;
  const double _t1071 = _hc3[4]*_t70 + _t923;
  const double _t1072 = -_t1067*_t51 + _t922;
  const double _t1073 = -_t51*(_hc3[13]*_t70 + _t928) + _t927;
  const double _t1075 = _t75*_t939;
  const double _t1076 = _t386*_t77;
  const double _t1077 = _t394*_t77;
  const double _t1078 = _t172*_t945;
  const double _t1081 = _t351*_t75;
  const double _t1082 = 0.3e1*_t86;
  const double _t1083 = 0.3e1*_t450;
  const double _t1084 = _t177*_t402;
  const double _t1085 = _t142*_t177;
  const double _t1086 = _t465*_t955;
  const double _t1087 = 0.3e1*_t173;
  const double _t1088 = _t481*_t56;
  const double _t1090 = 0.3e1*_t453;
  const double _t1091 = 0.3e1*_t455;
  const double _t1092 = 0.3e1*_t457;
  const double _t1093 = _t178*_t402;
  const double _t1094 = _t142*_t178;
  const double _t1095 = 0.9e1*_t87;
  const double _t1096 = 0.9e1*_t345;
  const double _t1097 = 0.9e1*_t353;
  const double _t1098 = _t302*_t413;
  const double _t1099 = _t302*_t414;
  const double _t1101 = _t465*_t980;
  const double _t1102 = 0.3e1*_t466;
  const double _t1103 = _t357*_t983;
  const double _t1104 = _t472*_t983;
  const double _t1105 = _t152*_t357;
  const double _t1106 = _t152*_t472;
  const double _t1107 = _t296*_t449;
  const double _t1108 = (0.1e1 / 0.2e1)*_t153;
  const double _t1109 = _t1108*_t357;
  const double _t1110 = _t117*_t994;
  const double _t1111 = _t297*_t61;
  const double _t1112 = 0.2e1*_t155;
  const double _t1113 = _t1112*_t357;
  const double _t1114 = _t362*_t960;
  const double _t1115 = _t362*_t75;
  const double _t1116 = _t1115*_t135;
  const double _t1117 = _t137*_t180;
  const double _t1118 = _t15*_t487;
  const double _t1119 = _t1118*_t117;
  const double _t1120 = _t299*_t47;
  const double _t1121 = _t1120*_t454;
  const double _t1122 = _t1000*_t170;
  const double _t1123 = _t142*_t180;
  const double _t1124 = _t172*_t998;
  const double _t1125 = (0.1e1 / 0.6e1)*_t299;
  const double _t1126 = _t172*_t91;
  const double _t1127 = _hc0[0]*_t1126;
  const double _t1128 = _t476*_t61;
  const double _t1129 = _t300*_t61;
  const double _t1130 = 0.3e1*_t363;
  const double _t1131 = _t122*_t465;
  const double _t1132 = _t1017*_t68;
  const double _t1133 = _t1131*_t1132;
  const double _t1134 = 0.3e1*_t171;
  const double _t1135 = 0.3e1*_t176;
  const double _t1136 = _t144*_t175;
  const double _t1137 = _t1136*_t289;
  const double _t1138 = _t170*_t86;
  const double _t1139 = _t170*_t988;
  const double _t1140 = _t170*_t56;
  const double _t1141 = _t1140*_t362;
  const double _t1142 = _t486*_t61;
  const double _t1143 = _t174*_t298;
  const double _t1144 = _t1143*_t47;
  const double _t1145 = _t1143*_t156;
  const double _t1146 = _t1145*_t289;
  const double _t1147 = _t488*_t61;
  const double _t1148 = _t1033*_t699 + _t1089*_t344 + _t1089*_t352 + _t1134*_t137 + _t1134*_t142 + _t1135*_t137 + _t1135*_t142 + 0.3e1*_t1137 + _t1138*_t432 + _t1139*_t358 + _t1139*_t360 - _t1141 - _t1142 + _t1144*_t358 + _t1144*_t360 - _t1146 - _t1147 + _t432*_t482;
  const double _t1149 = _t1058 + _t127*_t446;
  const double _t1151 = 0.6e1*_t1138 + _t171*_t432 + _t176*_t432 + 0.6e1*_t482 - _t486 - _t488;
  const double _t1152 = _hc3[1]*_t913;
  const double _t1153 = _hc3[7]*_t187 + _t1067*_t70 + _t1069;
  const double _t1154 = _t1153*_t51;
  const double _t1155 = _hc3[3]*_t187 + _t1071*_t70 + _t1072;
  const double _t1156 = _t51*(_hc3[10]*_t187 + _t1068*_t70 + _t1073);
  const double _t1158 = _t193*_t344;
  const double _t1159 = _t137*_t194;
  const double _t1160 = _t142*_t194;
  const double _t1161 = _t193*_t352;
  const double _t1163 = 0.2e1*_t502;
  const double _t1164 = 0.2e1*_t450;
  const double _t1166 = 0.4e1*_t171;
  const double _t1167 = _t1081*_t135;
  const double _t1168 = _t135*_t722;
  const double _t1169 = _t137*_t196;
  const double _t1171 = _t142*_t196;
  const double _t1172 = _t1136*_t172;
  const double _t1174 = 0.2e1*_t503;
  const double _t1175 = 0.2e1*_t285;
  const double _t1176 = _t465*_t513;
  const double _t1177 = 0.2e1*_t453;
  const double _t1178 = 0.2e1*_t505;
  const double _t1179 = 0.2e1*_t455;
  const double _t1180 = 0.2e1*_t457;
  const double _t1181 = 0.4e1*_t481;
  const double _t1182 = 0.4e1*_t176;
  const double _t1183 = _t1165*_t195;
  const double _t1184 = 0.8e1*_t1138;
  const double _t1185 = (0.1e1 / 0.18e2)*_t1098;
  const double _t1186 = _t1100*_t976;
  const double _t1187 = _t514*_t979;
  const double _t1188 = _t1187*_t289;
  const double _t1189 = 0.2e1*_t512;
  const double _t1190 = 0.2e1*_t292;
  const double _t1191 = 0.2e1*_t515;
  const double _t1192 = 0.2e1*_t466;
  const double _t1193 = 0.8e1*_t61;
  const double _t1194 = _t296*_t501;
  const double _t1195 = _t193*_t988;
  const double _t1196 = (0.2e1 / 0.9e1)*_t153;
  const double _t1197 = (0.8e1 / 0.9e1)*_t155;
  const double _t1198 = _t193*_t994;
  const double _t1199 = _t1120*_t504;
  const double _t1200 = (0.1e1 / 0.3e1)*_t520;
  const double _t1201 = _t472*_t987;
  const double _t1202 = _t357*_t987;
  const double _t1203 = _t1143*_t179;
  const double _t1204 = _t1010*_t1126;
  const double _t1205 = _t472*_t990;
  const double _t1206 = _t357*_t990;
  const double _t1207 = 0.2e1*_t363;
  const double _t1208 = _t1145*_t172;
  const double _t1209 = _t1132*_t514;
  const double _t1210 = _t1209*_t47;
  const double _t1211 = (0.1e1 / 0.3e1)*_t522;
  const double _t1212 = _hc3[1]*_t1066;
  const double _t1213 = 0.8e1*_t164;
  const double _t1216 = _hc3[2]*_t531 - _t1154 + _t1155*_t70 + _t1215*_t438 + _t127*_t439 + _t915;
  const double _t1219 = _t538*_t86;
  const double _t1221 = _t539*_t61;
  const double _t1222 = 0.3e1*_t195;
  const double _t1224 = 0.3e1*_t502;
  const double _t1225 = _t290*_t504;
  const double _t1226 = _t1225*_t172;
  const double _t1228 = _t541*_t61;
  const double _t1230 = 0.3e1*_t87;
  const double _t1231 = 0.3e1*_t505;
  const double _t1233 = _t170*_t195;
  const double _t1234 = 0.9e1*_t173;
  const double _t1235 = 0.9e1*_t451;
  const double _t1236 = 0.9e1*_t460;
  const double _t1237 = _t1187*_t172;
  const double _t1238 = _t1186*_t514;
  const double _t1239 = _t546*_t61;
  const double _t1240 = 0.3e1*_t515;
  const double _t1241 = _t296*_t538;
  const double _t1242 = _t1108*_t472;
  const double _t1243 = _t1112*_t472;
  const double _t1244 = _t1118*_t193;
  const double _t1245 = _t179*_t504;
  const double _t1246 = _t522*_t61;
  const double _t1247 = _t1058 - _t181*_t924 + _t429*_t523 - _t51*(_hc3[6]*_t531 + _t1153*_t70 - _t1156 + _t1215*_t439 + _t127*_t444 + _t926);
  const double _t1248 = _t173*_t61;
  const double _t1249 = -_t1059*_t523 + _t1065 + (0.16e2 / 0.9e1)*_t125*_t181;
  const double _t1251 = _t544*_t75;
  const double _t1253 = _t193*_t195;
  const double _t1254 = 0.12e2*_t173;
  const double _t1255 = _t1229*_t296;
  const double _t1256 = _t1006*_t472;
  const double _t1257 = _t1012*_t472;
  const double _t1258 = _t199*_t594;
  const double _t1259 = _t117*_t569;
  const double _t1260 = _t48*_t608;
  const double _t1261 = _t573*_t610;
  const double _t1262 = _t209*_t951;
  const double _t1263 = _t209*_t565;
  const double _t1264 = _t178*_t241;
  const double _t1265 = _t329*_t561;
  const double _t1266 = _t202*_t330;
  const double _t1267 = _t200*_t742;
  const double _t1268 = _t1267*_t135;
  const double _t1269 = _t200*_t38;
  const double _t1270 = _t1269*_t56;
  const double _t1271 = _t117*_t1270;
  const double _t1272 = _t200*_t46;
  const double _t1273 = _t1272*_t290;
  const double _t1274 = _t1273*_t331;
  const double _t1275 = _t209*_t992;
  const double _t1276 = _t200*_t564;
  const double _t1277 = _t137*_t201;
  const double _t1278 = _t142*_t201;
  const double _t1279 = 0.3e1*_t562;
  const double _t1280 = 0.3e1*_t574;
  const double _t1281 = _t202*_t345;
  const double _t1282 = _t202*_t285;
  const double _t1283 = _t202*_t347;
  const double _t1284 = _t202*_t349;
  const double _t1285 = _t202*_t459;
  const double _t1286 = _t202*_t353;
  const double _t1287 = _t202*_t333;
  const double _t1288 = _t200*_t965;
  const double _t1289 = _t121*_t1272*_t979;
  const double _t1290 = 0.3e1*_t202;
  const double _t1291 = 0.3e1*_t566;
  const double _t1292 = _t202*_t292;
  const double _t1293 = _t202*_t467;
  const double _t1294 = _t117*_t705;
  const double _t1295 = (0.1e1 / 0.2e1)*_t202;
  const double _t1296 = _t1007*_t578;
  const double _t1298 = _t1297*_t851;
  const double _t1299 = _hc4[1]*_t632;
  const double _t1300 = _t1299*_t152;
  const double _t1301 = (0.1e1 / 0.4e1)*_t582;
  const double _t1302 = (0.1e1 / 0.6e1)*_t152;
  const double _t1303 = _hc0[0]*_hc5[1];
  const double _t1304 = _t1303*_t577;
  const double _t1305 = _t1304*_t632;
  const double _t1307 = _t1304*_t67;
  const double _t1308 = (0.1e1 / 0.2e1)*_t582;
  const double _t1309 = (0.1e1 / 0.2e1)*_t583;
  const double _t1310 = _t580*_t61;
  const double _t1311 = _t46*_t579;
  const double _t1312 = _t121*_t1311*_t298;
  const double _t1314 = _hc5[1]*_t1313;
  const double _t1317 = _t379*_t79;
  const double _t1318 = _t1023*_t79;
  const double _t1319 = _hc4[2]*_t929;
  const double _t1320 = _hc4[1]*_t1313;
  const double _t1321 = _t599*_t79;
  const double _t1322 = _t1321*_t319;
  const double _t1324 = -_hc4[11]*_t604 - _hc4[7]*_t587 - _hc4[8]*_t602;
  const double _t1325 = 0.2e1*_t399;
  const double _t1326 = _t57*_t610;
  const double _t1327 = 0.2e1*_t211;
  const double _t1328 = 0.3e1*_t210;
  const double _t1329 = 0.3e1*_t595;
  const double _t1330 = 0.3e1*_t611;
  const double _t1331 = 0.3e1*_t612;
  const double _t1332 = _t384*_t617;
  const double _t1333 = _t405*_t61;
  const double _t1334 = _t202*_t385;
  const double _t1335 = _t202*_t387;
  const double _t1336 = _t202*_t395;
  const double _t1337 = _t202*_t398;
  const double _t1338 = _t421*_t68;
  const double _t1339 = _t209*_t28;
  const double _t1340 = (0.1e1 / 0.2e1)*_t420;
  const double _t1341 = _t414*_t79;
  const double _t1342 = _t1021*_t225;
  const double _t1343 = _hc0[0]*_t1339;
  const double _t1344 = _t413*_t79;
  const double _t1345 = _hc4[1]*_t1042;
  const double _t1346 = (0.3e1 / 0.2e1)*_t218;
  const double _t1347 = (0.3e1 / 0.2e1)*_t618;
  const double _t1349 = (0.3e1 / 0.2e1)*_t222;
  const double _t1350 = (0.3e1 / 0.2e1)*_t622;
  const double _t1351 = (0.3e1 / 0.2e1)*_t625;
  const double _t1353 = _t1352*_t682;
  const double _t1354 = _t202*_t403;
  const double _t1355 = _t202*_t404;
  const double _t1356 = (0.1e1 / 0.2e1)*_t434;
  const double _t1357 = _t1045*_t578;
  const double _t1358 = _t627*_t67;
  const double _t1359 = _hc4[1]*_t1352;
  const double _t1360 = (0.1e1 / 0.12e2)*_t152;
  const double _t1361 = _t627*_t632;
  const double _t1362 = _t229*_t79;
  const double _t1363 = _t137*_t227;
  const double _t1364 = _t142*_t227;
  const double _t1365 = _t421*_t578;
  const double _t1366 = _t1297*_t229;
  const double _t1367 = _t1299*_t422;
  const double _t1368 = _t1360*_t631;
  const double _t1369 = (0.1e1 / 0.4e1)*_t230;
  const double _t1370 = _t632*_t682;
  const double _t1371 = (0.1e1 / 0.6e1)*_t1370;
  const double _t1372 = _t602*_t684;
  const double _t1373 = (0.1e1 / 0.2e1)*_t637;
  const double _t1374 = _t1032*_t209 + _t1048*_t1301 + _t1050*_t1301 + _t1297*_t1358 - _t1298*_t422 + _t1325*_t594 + _t1326*_t991 + _t1328*_t137 + _t1328*_t142 + _t1329*_t61 + _t1330*_t61 + _t1331*_t61 + (0.1e1 / 0.2e1)*_t1332 + _t1333*_t241 - 0.1e1 / 0.2e1*_t1334 - 0.1e1 / 0.2e1*_t1335 - 0.1e1 / 0.2e1*_t1336 - 0.1e1 / 0.2e1*_t1337 - _t1338*_t610 - _t1339*_t1340 - _t1341*_t1342 + _t1343*_t358 + _t1343*_t360 + (0.1e1 / 0.72e2)*_t1344*_t1345 + _t1346*_t137 + _t1346*_t142 + _t1347*_t61 - _t1348*_t684 - _t1349*_t137 - _t1349*_t142 - _t1350*_t61 - _t1351*_t61 - 0.2e1 / 0.9e1*_t1353 - 0.1e1 / 0.2e1*_t1354 - 0.1e1 / 0.2e1*_t1355 - _t1356*_t241 - 0.1e1 / 0.4e1*_t1357 + (0.1e1 / 0.9e1)*_t1359*_t416 + _t1360*_t1361 - _t1360*_t1367 + (0.7e1 / 0.27e2)*_t1362*_t319 - 0.1e1 / 0.2e1*_t1363 - 0.1e1 / 0.2e1*_t1364 - _t1365*_t61 - _t1366*_t61 - _t1368*_t61 + _t1369*_t137 + _t1369*_t142 + _t1371*_t61 + _t1372*_t61 + _t1373*_t61 + _t138*(_t1327 + 0.2e1*_t213 + (0.1e1 / 0.4e1)*_t677) + _t142*_t221 + _t143*_t216 + _t145*(_t396*_t592 - _t51*_t589 + (0.14e2 / 0.9e1)*_t591) - _t158*_t216 - _t202*_t400 + _t216*_t408 + _t216*_t410 + _t216*_t423 + _t216*_t424 + _t217*_t402 + _t220*_t386 + _t220*_t394 + _t221*_t402 + _t30*(-_t127*_t605 - _t130*_t607 + (0.140e3 / 0.27e2)*_t1319 + (0.140e3 / 0.27e2)*_t1320 + (0.7e1 / 0.27e2)*_t1322 - _t1323*_t141 + _t393*_t587 + _t51*(_hc4[10]*_t4*_t601 + _hc4[6]*_t1316 + _hc4[7]*_t1315 - _t1324*_t60 - _t390*_t587 - _t51*(-_hc4[10]*_t587 - _hc4[11]*_t602 - _hc4[13]*_t604)) + _t60*(_hc4[2]*_t1316 + _hc4[3]*_t1315 - _t1324*_t51 - _t392*_t587 - _t60*(-_hc4[3]*_t587 - _hc4[4]*_t602 - _hc4[8]*_t604) + _t601*_t769)) + _t405*_t608 - _t418*_t594 - _t419*_t608 + _t58*(-0.280e3 / 0.27e2*_t1314 - _t1315*_t592 + (0.8e1 / 0.9e1)*_t2*_t3*_t53*_t589 - _t377*_t659 - _t52*(_hc5[6]*_t1316 + _t1317*_t380 - _t51*(-_hc5[10]*_t587 - _t1318*_t214))) + _t608*_t62 - _t61*_t626 + _t62*((0.1e1 / 0.3e1)*_t2*_t3*_t605*_t7 + (0.8e1 / 0.3e1)*_t53*_t607*_t9 - _t671);
  const double _t1375 = 0.6e1*_t59;
  const double _t1376 = _t230*_t61;
  const double _t1377 = _t227*_t61;
  const double _t1378 = _t1329 + _t1330 + _t1331 - _t1333*_t202 + _t1347 - _t1350 - _t1351 - _t1365 - _t1366 - _t1368 + _t1371 + _t1372 + _t1373 + _t1375*_t216 + (0.1e1 / 0.2e1)*_t1376 - _t1377 - _t159*_t216 + _t210*_t432 + 0.3e1*_t609 + 0.3e1*_t613 + 0.3e1*_t619 + 0.3e1*_t620 + 0.3e1*_t621 - 0.3e1 / 0.2e1*_t623 - 0.3e1 / 0.2e1*_t624 - _t626;
  const double _t1379 = _t1*(_t1005*_t1301 + _t1008*_t1308 - _t1061*_t1290 + 0.3e1*_t1258 + 0.3e1*_t1259 + 0.3e1*_t1260 + 0.3e1*_t1261 + 0.3e1*_t1262 + 0.3e1*_t1263 + 0.3e1*_t1264 + _t1265 - 0.1e1 / 0.2e1*_t1266 + (0.3e1 / 0.2e1)*_t1268 + (0.3e1 / 0.2e1)*_t1271 + _t1274 - _t1275 + _t1276*_t993 + 0.3e1*_t1277 + 0.3e1*_t1278 + _t1279*_t61 + _t1280*_t61 - 0.3e1 / 0.2e1*_t1281 - 0.3e1 / 0.2e1*_t1282 - 0.3e1 / 0.2e1*_t1283 - 0.3e1 / 0.2e1*_t1284 - 0.3e1 / 0.2e1*_t1285 - 0.3e1 / 0.2e1*_t1286 - 0.1e1 / 0.2e1*_t1287 + (0.3e1 / 0.2e1)*_t1288 + _t1289*_t338 + _t1291*_t61 - 0.3e1 / 0.2e1*_t1292 - 0.3e1 / 0.2e1*_t1293 - 0.1e1 / 0.2e1*_t1294 - _t1295*_t342 - 0.1e1 / 0.2e1*_t1296 - _t1298*_t357 - _t1300*_t708 + _t1301*_t989 + _t1302*_t1305 + _t1306*_t1307 + _t1309*_t61 - _t1310 - 0.1e1 / 0.2e1*_t1312 + _t1374 - _t202*_t336 + _t216*_t287 + _t216*_t294 + _t216*_t355 - _t216*_t93 + _t432*_t570) - _t1230*_t202 + _t1279 + _t1280 + _t1291 + _t1309 + _t1378 + _t201*_t432 - 0.3e1 / 0.2e1*_t563 - 0.3e1 / 0.2e1*_t567 + 0.6e1*_t570 - 0.3e1*_t576 - _t580 + 0.6e1*_t695;
  const double _t1380 = _t199*_t661;
  const double _t1381 = _t117*_t645;
  const double _t1382 = _t48*_t672;
  const double _t1383 = _t209*_t573;
  const double _t1384 = _t237*_t951;
  const double _t1385 = _t237*_t565;
  const double _t1386 = _t178*_t678;
  const double _t1387 = _t237*_t992;
  const double _t1388 = _t117*_t200;
  const double _t1389 = _t1306*_t851;
  const double _t1390 = _t1105*_t1299;
  const double _t1391 = _t1305*_t152;
  const double _t1392 = _t1307*_t79;
  const double _t1393 = _t1008*_t582;
  const double _t1394 = _t583*_t61;
  const double _t1397 = -_hc4[11]*_t665 - _hc4[7]*_t659 - _hc4[8]*_t663;
  const double _t1398 = 0.4e1*_t211;
  const double _t1399 = 0.3e1*_t238;
  const double _t1400 = 0.3e1*_t662;
  const double _t1401 = 0.3e1*_t674;
  const double _t1402 = 0.3e1*_t675;
  const double _t1403 = 0.3e1*_t218;
  const double _t1404 = _t1033*_t617;
  const double _t1405 = _t237*_t28;
  const double _t1406 = (0.1e1 / 0.18e2)*_t1342;
  const double _t1407 = _t224*_t237;
  const double _t1408 = (0.1e1 / 0.2e1)*_t230;
  const double _t1409 = _t1362*_t602;
  const double _t1410 = _t1302*_t631;
  const double _t1411 = (0.1e1 / 0.3e1)*_t1370;
  const double _t1412 = _t663*_t684;
  const double _t1413 = -_t1026*_t684 + _t1032*_t237 + _t1048*_t1308 + _t1302*_t1361 - _t1302*_t1367 + _t1306*_t1358 + _t1325*_t661 + _t1332 + _t1333*_t678 - _t1334 - _t1335 - _t1336 - _t1337 - _t1338*_t209 - _t1340*_t1405 + _t1341*_t1345 - _t1344*_t1406 + _t1348*_t1362 - 0.4e1 / 0.9e1*_t1353 - _t1354 - _t1355 - _t1356*_t678 - 0.1e1 / 0.2e1*_t1357 + _t1359*_t152*_t154 - _t1363 - _t1364 + _t137*_t1399 + _t137*_t1403 + _t137*_t1408 + _t138*(_t1398 + 0.4e1*_t213 + _t215*_t5) - _t1389*_t422 + _t1399*_t142 + _t1400*_t61 + _t1401*_t61 + _t1402*_t61 + _t1403*_t142 + _t1404*_t61 + _t1407*_t358 + _t1407*_t360 + _t1408*_t142 - _t1409*_t61 - _t1410*_t61 + _t1411*_t61 + _t1412*_t61 + _t142*_t244 + _t143*_t241 + _t144*_t421*_t582 + _t145*(-_t51*_t660 + _t593) - _t158*_t241 - _t202*_t401 - _t202*_t406 - _t202*_t407 - _t202*_t409 - _t202*_t411 + _t241*_t408 + _t241*_t410 + _t241*_t423 + _t241*_t424 + _t242*_t402 + _t243*_t386 + _t243*_t394 + _t244*_t402 + _t30*(-_t127*_t668 - _t130*_t666 + (0.280e3 / 0.27e2)*_t1319 + (0.280e3 / 0.27e2)*_t1320 + (0.14e2 / 0.27e2)*_t1322 - 0.56e2 / 0.9e1*_t141*_t590 + _t393*_t659 + _t51*(_hc4[10]*_t670 + _hc4[6]*_t1323 + _hc4[7]*_t1395 - _t1397*_t60 - _t390*_t659 - _t51*(-_hc4[10]*_t659 - _hc4[11]*_t663 - _hc4[13]*_t665)) + _t60*(_hc4[2]*_t1323 + _hc4[3]*_t1395 + _hc4[7]*_t670 - _t1397*_t51 - _t392*_t659 - _t60*(-_hc4[3]*_t659 - _hc4[4]*_t663 - _hc4[8]*_t665))) + _t405*_t672 - _t418*_t661 - _t419*_t672 + _t58*(-0.560e3 / 0.27e2*_t1314 - _t1395*_t592 - _t1396*_t377 + (0.8e1 / 0.9e1)*_t2*_t3*_t53*_t660 - _t52*(_hc5[6]*_t1323 + (0.4e1 / 0.9e1)*_t1317*_t4 - _t51*(-_hc5[10]*_t659 - _t1318*_t240))) - _t61*_t628 + _t61*_t637 - _t61*_t681 + _t62*_t672 + _t62*(-_t1321*_t133 + (0.8e1 / 0.3e1)*_t141*_t53*_t79 + (0.1e1 / 0.3e1)*_t2*_t3*_t668*_t7 + (0.8e1 / 0.3e1)*_t53*_t666*_t9 - 0.56e2 / 0.9e1*_t596 - 0.56e2 / 0.9e1*_t598) + _t790*_t991;
  const double _t1414 = _t1375*_t241 + _t1376 - 0.2e1*_t1377 + _t1400 + _t1401 + _t1402 + _t1404 - _t1409 - _t1410 + _t1411 + _t1412 - _t159*_t241 - _t202*_t408 - _t202*_t410 - _t202*_t430 - _t202*_t431 - _t202*_t433 + _t218*_t432 + _t238*_t432 + 0.6e1*_t619 + 0.6e1*_t620 - _t628 + _t637 + 0.3e1*_t673 + 0.3e1*_t679 - _t681;
  const double _t1415 = _t251*_t594;
  const double _t1416 = _t608*_t77;
  const double _t1417 = _t610*_t696;
  const double _t1418 = _t1081*_t209;
  const double _t1419 = _t177*_t241;
  const double _t1420 = 0.4e1*_t570;
  const double _t1421 = _t1269*_t75;
  const double _t1422 = _t135*_t1421;
  const double _t1423 = _t202*_t450;
  const double _t1424 = _t137*_t252;
  const double _t1425 = _t142*_t252;
  const double _t1426 = _t61*_t697;
  const double _t1427 = _t202*_t451;
  const double _t1428 = _t202*_t452;
  const double _t1429 = _t202*_t453;
  const double _t1430 = _t202*_t455;
  const double _t1431 = _t202*_t457;
  const double _t1432 = _t202*_t458;
  const double _t1433 = _t202*_t460;
  const double _t1434 = _t1115*_t209;
  const double _t1435 = _t1289*_t465;
  const double _t1436 = _t1126*_t578;
  const double _t1437 = _t472*_t851;
  const double _t1438 = _t1299*_t629;
  const double _t1439 = _t582*_t989;
  const double _t1440 = _t1303*_t736;
  const double _t1441 = _t1440*_t632;
  const double _t1442 = _t1440*_t67;
  const double _t1443 = _t1127*_t582;
  const double _t1444 = (0.1e1 / 0.12e2)*_t582;
  const double _t1445 = 0.2e1*_t209;
  const double _t1446 = _t175*_t200;
  const double _t1447 = _t1446*_t289;
  const double _t1448 = _t1139*_t582;
  const double _t1449 = (0.1e1 / 0.6e1)*_t582;
  const double _t1450 = -_t1138*_t202 + _t1140*_t1269 - 0.1e1 / 0.3e1*_t1143*_t1311 + _t1144*_t1449 + _t1374 + _t1445*_t699 + _t1447 + (0.1e1 / 0.6e1)*_t1448 - 0.1e1 / 0.3e1*_t170*_t705 - _t202*_t482 + _t216*_t479 + _t216*_t484 + _t477*_t569 - _t61*_t698 - _t61*_t703 + _t61*_t717 + _t61*_t718;
  const double _t1451 = _t357*_t851;
  const double _t1452 = _t152*_t683;
  const double _t1453 = _t1268 - _t1281 - _t1283 - _t1284 - _t1286 - 0.1e1 / 0.3e1*_t1296 + _t1304*_t1452 + _t133*_t1392 + _t137*_t234 - 0.1e1 / 0.18e2*_t1390 + (0.1e1 / 0.3e1)*_t1393 + _t142*_t234 - _t1451*_t636 - _t202*_t517 + _t61*_t649 - _t61*_t654 + _t61*_t655;
  const double _t1454 = _t1378 + _t719;
  const double _t1455 = _t1*(_t1005*_t1444 + _t118*_t216 + _t123*_t216 - _t1248*_t202 + 0.2e1*_t1258 + _t1259 + 0.2e1*_t1261 + 0.2e1*_t1262 + _t1263 + (0.1e1 / 0.2e1)*_t1271 + _t1273*_t454 - 0.2e1 / 0.3e1*_t1275 + _t1276*_t170 - 0.1e1 / 0.2e1*_t1282 - 0.1e1 / 0.2e1*_t1285 + (0.1e1 / 0.2e1)*_t1288 - 0.1e1 / 0.6e1*_t1294 - _t1295*_t292 - _t1295*_t466 - _t1295*_t467 - 0.1e1 / 0.6e1*_t1312 + _t1388*_t481 + _t1415 + _t1416 + _t1417 + _t1418 + _t1419 + _t1420*_t61 + (0.1e1 / 0.2e1)*_t1422 - 0.1e1 / 0.2e1*_t1423 + _t1424 + _t1425 + _t1426 - 0.1e1 / 0.2e1*_t1427 - 0.1e1 / 0.2e1*_t1428 - 0.1e1 / 0.2e1*_t1429 - 0.1e1 / 0.2e1*_t1430 - 0.1e1 / 0.2e1*_t1431 - 0.1e1 / 0.2e1*_t1432 - 0.1e1 / 0.2e1*_t1433 - 0.1e1 / 0.3e1*_t1434 + _t1435 - 0.1e1 / 0.6e1*_t1436 - _t1437*_t601 - _t1438*_t472 + (0.1e1 / 0.12e2)*_t1439 + _t1441*_t633 + _t1442*_t636 + (0.1e1 / 0.6e1)*_t1443 + _t1450 + _t1453 + _t183*_t216 - _t185*_t216 + _t216*_t469 - _t216*_t491 + _t241*_t90 + _t449*_t561 + _t562*_t61 + _t566*_t61 + _t608*_t89 - _t61*_t713 + _t61*_t715 + _t61*_t726) + _t1420 + _t1454 + _t568 + _t656 + 0.4e1*_t695 + _t728;
  const double _t1456 = _t251*_t661;
  const double _t1457 = _t672*_t77;
  const double _t1458 = _t209*_t696;
  const double _t1459 = _t1081*_t237;
  const double _t1460 = _t177*_t678;
  const double _t1461 = 0.4e1*_t646;
  const double _t1462 = _t200*_t481;
  const double _t1463 = 0.4e1*_t574;
  const double _t1464 = _t1115*_t237;
  const double _t1466 = _hc4[1]*_t683;
  const double _t1468 = _t206*_t226;
  const double _t1469 = _hc0[0]*_t577;
  const double _t1470 = _t1468*_t1469;
  const double _t1471 = _t1106*_t1299;
  const double _t1472 = _t137*_t256 + _t142*_t256 + _t1422 - _t1427 - _t1428 - _t1432 - _t1433 - 0.1e1 / 0.3e1*_t1436 - _t1437*_t636 + _t1440*_t1452 + _t1442*_t1465 + (0.1e1 / 0.3e1)*_t1443 - 0.1e1 / 0.18e2*_t1471 - _t202*_t468 + _t61*_t735 - _t61*_t737 + _t61*_t738;
  const double _t1473 = _t1165*_t561;
  const double _t1474 = 0.4e1*_t700;
  const double _t1475 = (0.1e1 / 0.3e1)*_t582;
  const double _t1476 = -_t1143*_t46*_t653 + _t1144*_t1475 + _t1270*_t477 + _t1413 + 0.2e1*_t1447 + (0.1e1 / 0.3e1)*_t1448 + _t1473*_t61 + _t1474*_t61 - _t170*_t653*_t91 - _t202*_t478 - _t202*_t480 - _t202*_t483 - _t202*_t485 + _t241*_t479 + _t241*_t484 + _t477*_t645 + _t699*_t840;
  const double _t1477 = 0.4e1*_t712;
  const double _t1478 = _t1414 + _t1473 + _t1474 - _t202*_t479 - _t202*_t484;
  const double _t1479 = _t193*_t569;
  const double _t1480 = _t209*_t722;
  const double _t1481 = 0.4e1*_t693;
  const double _t1482 = _t1270*_t193;
  const double _t1483 = _t202*_t502;
  const double _t1484 = _t1225*_t1272;
  const double _t1485 = _t1446*_t172;
  const double _t1486 = _t202*_t503;
  const double _t1487 = _t202*_t505;
  const double _t1488 = _t202*_t506;
  const double _t1489 = _t1187*_t1272;
  const double _t1490 = _t61*_t723;
  const double _t1491 = _t193*_t705;
  const double _t1492 = _t1195*_t582;
  const double _t1493 = _t1143*_t579*_t75;
  const double _t1494 = _t1*(-_t1061*_t202 + _t1203*_t1444 - _t1233*_t202 + _t1258 + _t1260 + _t1261 + _t1262 + _t1264 + (0.1e1 / 0.2e1)*_t1268 - 0.1e1 / 0.3e1*_t1275 + _t1277 + _t1278 - 0.1e1 / 0.2e1*_t1281 - 0.1e1 / 0.2e1*_t1283 - 0.1e1 / 0.2e1*_t1284 - 0.1e1 / 0.2e1*_t1286 - _t1295*_t512 - _t1295*_t515 - _t1295*_t516 - 0.1e1 / 0.6e1*_t1296 + _t1305*_t633 + _t1307*_t636 + (0.1e1 / 0.6e1)*_t1393 + 0.2e1*_t1415 + 0.2e1*_t1417 + 0.2e1*_t1418 - 0.2e1 / 0.3e1*_t1434 - _t1438*_t357 + _t1450 - _t1451*_t601 + _t1462*_t477 + _t1472 + _t1479 + _t1480 + _t1481*_t61 + (0.1e1 / 0.2e1)*_t1482 - 0.1e1 / 0.2e1*_t1483 + _t1484 + (0.1e1 / 0.2e1)*_t1485 - 0.1e1 / 0.2e1*_t1486 - 0.1e1 / 0.2e1*_t1487 - 0.1e1 / 0.2e1*_t1488 + _t1489 + _t1490 - 0.1e1 / 0.6e1*_t1491 + (0.1e1 / 0.12e2)*_t1492 - 0.1e1 / 0.6e1*_t1493 + _t184*_t241 + _t194*_t216 + _t196*_t216 + _t198*_t608 + _t216*_t518 - _t216*_t521 + _t216*_t88 - _t216*_t94 + _t501*_t561 + _t571*_t61 + _t574*_t61 - _t581*_t61 + _t584*_t61 + _t61*_t720) + _t1454 + _t1481 + _t586 + 0.4e1*_t694 + _t725 + _t739;
  const double _t1495 = _t193*_t645;
  const double _t1496 = _t237*_t722;
  const double _t1497 = 0.4e1*_t710;
  const double _t1498 = _t202*_t512;
  const double _t1499 = _t202*_t516;
  const double _t1500 = _t1441*_t152;
  const double _t1501 = _hc0[0]*_t736;
  const double _t1502 = _t1468*_t1501;
  const double _t1503 = (0.2e1 / 0.3e1)*_t714;
  const double _t1504 = 0.4e1*_t711;
  const double _t1505 = _t538*_t561;
  const double _t1506 = _t202*_t539;
  const double _t1507 = _t200*_t75;
  const double _t1508 = _t1225*_t1507;
  const double _t1509 = _t1250*_t561;
  const double _t1510 = _t202*_t541;
  const double _t1511 = _t1187*_t1507;
  const double _t1512 = _t1087*_t202;
  const double _t1513 = (0.1e1 / 0.2e1)*_t714;
  const double _t1514 = _t61*_t706;
  const double _t1515 = _t1*(_t1127*_t1308 + _t1195*_t1301 + _t1203*_t1301 + _t1229*_t1462 - _t1253*_t202 - _t1295*_t546 - _t1298*_t472 - _t1300*_t707 + _t1302*_t1441 + _t1306*_t1442 + _t1374 + 0.3e1*_t1415 + 0.3e1*_t1416 + 0.3e1*_t1417 + 0.3e1*_t1418 + 0.3e1*_t1419 + (0.3e1 / 0.2e1)*_t1422 + 0.3e1*_t1424 + 0.3e1*_t1425 + 0.3e1*_t1426 - 0.3e1 / 0.2e1*_t1427 - 0.3e1 / 0.2e1*_t1428 - 0.3e1 / 0.2e1*_t1432 - 0.3e1 / 0.2e1*_t1433 - _t1434 - 0.1e1 / 0.2e1*_t1436 + 0.3e1*_t1479 + 0.3e1*_t1480 + (0.3e1 / 0.2e1)*_t1482 + (0.3e1 / 0.2e1)*_t1485 - 0.3e1 / 0.2e1*_t1486 - 0.3e1 / 0.2e1*_t1488 + 0.3e1*_t1490 - 0.1e1 / 0.2e1*_t1491 - 0.1e1 / 0.2e1*_t1493 - 0.3e1 / 0.2e1*_t1498 - 0.3e1 / 0.2e1*_t1499 + _t1505 - 0.1e1 / 0.2e1*_t1506 + _t1508 + _t1509*_t61 - 0.1e1 / 0.2e1*_t1510 + _t1511 - _t1512*_t61 + _t1513*_t61 - _t1514 - _t180*_t216 + _t216*_t557 + _t216*_t558 + _t216*_t559 + _t432*_t693) + _t1378 + _t1509 - _t1512 + _t1513 + _t252*_t432 + 0.6e1*_t693 + 0.6e1*_t694 + 0.3e1*_t697 - 0.3e1*_t704 - _t706 - 0.3e1 / 0.2e1*_t721 + 0.3e1*_t723 - 0.3e1 / 0.2e1*_t724;
  const double _t1516 = _t199*_t761;
  const double _t1517 = _t117*_t856;
  const double _t1518 = _t46*_t743;
  const double _t1519 = _t120*_t121*_t1518;
  const double _t1520 = _t746*_t85;
  const double _t1521 = _t117*_t1520;
  const double _t1522 = _t118*_t749;
  const double _t1523 = _t118*_t751;
  const double _t1524 = _t118*_t753;
  const double _t1525 = _t755*_t85;
  const double _t1526 = _t117*_t1525;
  const double _t1527 = _t565*_t746;
  const double _t1528 = _t123*_t749;
  const double _t1529 = _t123*_t751;
  const double _t1530 = _t123*_t753;
  const double _t1531 = _t565*_t755;
  const double _t1532 = 0.4e1*_t216;
  const double _t1533 = 0.2e1*_t791;
  const double _t1534 = -0.1e1 / 0.3e1*_t1339*_t578 + _t1343*_t1475 + _t1533*_t61 - _t202*_t595 - _t202*_t609 - _t202*_t611 - _t202*_t612 - _t202*_t613 - _t202*_t614 - _t202*_t616 - _t216*_t685 + _t216*_t686 + _t216*_t689 + _t241*_t244 + _t243*_t608 + _t594*_t617;
  const double _t1535 = _t1267*_t1445 + _t1532*_t201 + _t1534 - _t202*_t571 - _t202*_t572;
  const double _t1536 = _t61*_t744;
  const double _t1537 = _t573*_t746;
  const double _t1538 = _t751*_t87;
  const double _t1539 = _t753*_t87;
  const double _t1540 = _t178*_t751;
  const double _t1541 = _t178*_t753;
  const double _t1542 = _t61*_t747;
  const double _t1543 = _t573*_t755;
  const double _t1544 = _t749*_t87;
  const double _t1545 = _t178*_t749;
  const double _t1546 = _t264*_t67;
  const double _t1547 = _t1546*_t577;
  const double _t1548 = _hc4[1]*_t844;
  const double _t1549 = _t273*_t67;
  const double _t1550 = _t708*_t770;
  const double _t1551 = _hc4[2]*_t67;
  const double _t1552 = _t1304*_t851;
  const double _t1553 = _t1307*_t822 + _t1536 - 0.1e1 / 0.2e1*_t1537 + (0.1e1 / 0.2e1)*_t1538 + (0.1e1 / 0.2e1)*_t1539 + (0.1e1 / 0.2e1)*_t1540 + (0.1e1 / 0.2e1)*_t1541 - _t1542 - _t1543 - 0.1e1 / 0.2e1*_t1544 - 0.1e1 / 0.2e1*_t1545 - _t1547*_t788 - _t1548*_t708 - _t1549*_t1550 + _t1550*_t1551 + _t1552*_t826 - _t61*_t799;
  const double _t1555 = _hc5[1]*_t1554;
  const double _t1556 = _t131*_t258;
  const double _t1558 = _t258*_t373;
  const double _t1560 = _hc4[1]*_t1554;
  const double _t1561 = _t766/pow(_t1, 0.6e1);
  const double _t1563 = _t1562*_t599;
  const double _t1565 = _t1564*_t769;
  const double _t1566 = _t607*_t659;
  const double _t1570 = 0.2e1*_t762;
  const double _t1571 = _t57*_t746;
  const double _t1572 = _t135*_t1571;
  const double _t1573 = _t57*_t755;
  const double _t1574 = _t135*_t1573;
  const double _t1575 = (0.1e1 / 0.3e1)*_t417;
  const double _t1576 = _t136*_t749;
  const double _t1577 = _t138*_t749;
  const double _t1578 = _t143*_t749;
  const double _t1579 = _t146*_t749;
  const double _t1580 = _t136*_t751;
  const double _t1581 = _t136*_t753;
  const double _t1582 = _t138*_t751;
  const double _t1583 = _t143*_t751;
  const double _t1584 = _t146*_t751;
  const double _t1585 = _t138*_t753;
  const double _t1586 = _t143*_t753;
  const double _t1587 = _t146*_t753;
  const double _t1588 = _t1564*_t779;
  const double _t1590 = _t1589*_t778;
  const double _t1591 = _t61*_t775;
  const double _t1593 = _t149*_t67;
  const double _t1594 = _t1564*_t1593;
  const double _t1595 = _hc4[2]*_t1589;
  const double _t1596 = (0.1e1 / 0.72e2)*_t416;
  const double _t1597 = _t258*_t630;
  const double _t1598 = _t1589*_t273;
  const double _t1599 = _t1564*_t789;
  const double _t1600 = _t422*_t851;
  const double _t1601 = _t422*_t820;
  const double _t1602 = _hc4[1]*_t152*_t262;
  const double _t1603 = _hc4[1]*_t1358;
  const double _t1604 = _hc4[1]*_t1562*_t1593 - _hc4[2]*_t1594 + _t1326*_t1445 + _t1358*_t786 - _t137*_t261 + _t137*_t267 - _t137*_t269 - _t1406*_t1602 - _t142*_t261 + _t142*_t267 - _t142*_t269 + _t145*((0.1e1 / 0.24e2)*_t760 + (0.1e1 / 0.3e1)*_t835) + _t147*_t772 + (0.1e1 / 0.72e2)*_t152*_t1597 + _t1532*_t210 - _t1549*_t1601 + _t1551*_t1601 + _t1570*_t61 - 0.1e1 / 0.4e1*_t1572 - 0.1e1 / 0.2e1*_t1574 - _t1575*_t761 - 0.1e1 / 0.4e1*_t1576 - 0.1e1 / 0.4e1*_t1577 - 0.1e1 / 0.4e1*_t1578 - 0.1e1 / 0.4e1*_t1579 + (0.1e1 / 0.4e1)*_t1580 + (0.1e1 / 0.4e1)*_t1581 + (0.1e1 / 0.4e1)*_t1582 + (0.1e1 / 0.4e1)*_t1583 + (0.1e1 / 0.4e1)*_t1584 + (0.1e1 / 0.4e1)*_t1585 + (0.1e1 / 0.4e1)*_t1586 + (0.1e1 / 0.4e1)*_t1587 + (0.1e1 / 0.9e1)*_t1588 + _t1590*_t629 - _t1591 - _t1592*_t635 + _t1594*_t273 - _t1595*_t1596 + _t1596*_t1598 - 0.2e1 / 0.9e1*_t1599 - _t160*_t772 - _t1600*_t786 + _t1603*_t788 + _t217*_t241 - _t225*_t629*_t879 + _t30*(-_t141*_t1557 + (0.7e1 / 0.9e1)*_t1560 - 0.7e1 / 0.9e1*_t1561 + (0.1e1 / 0.18e2)*_t1563 - 0.1e1 / 0.18e2*_t1565 + _t1566 - 0.7e1 / 0.9e1*_t262*_t596 + _t51*((0.1e1 / 0.24e2)*_hc4[10]*_t2*_t258*_t3*_t39 - _hc4[11]*_t1569 + (0.1e1 / 0.3e1)*_hc4[6]*_t258*_t53 - _hc4[7]*_t1567 - _hc4[8]*_t1568) + _t60*((0.1e1 / 0.3e1)*_hc4[2]*_t258*_t53 - _hc4[3]*_t1567 - _hc4[4]*_t1568 + (0.1e1 / 0.24e2)*_hc4[7]*_t2*_t258*_t3*_t39 - _hc4[8]*_t1569)) + _t399*_t761 + _t58*(-0.14e2 / 0.9e1*_t1555 - _t1556*_t396 - _t52*(_hc5[6]*_t1557 + _t1558*_t1559)) - _t61*_t812 + _t61*_t813 + _t61*_t814 - _t61*_t816 - _t61*_t817 - _t61*_t818 - _t61*_t821 + _t61*_t823 + _t61*_t825 + _t61*_t827 + _t62*_t805;
  const double _t1605 = _t1532*_t220 + _t1533 - _t202*_t615 - _t202*_t639;
  const double _t1606 = _t1605 + _t744 + _t795 + _t796 + _t797 + _t798 + _t800;
  const double _t1607 = _t1570 + 0.2e1*_t773 + _t828;
  const double _t1608 = _t1*(0.2e1*_t1516 + (0.1e1 / 0.2e1)*_t1517 + (0.1e1 / 0.2e1)*_t1519 - 0.1e1 / 0.2e1*_t1521 - 0.1e1 / 0.4e1*_t1522 + (0.1e1 / 0.4e1)*_t1523 + (0.1e1 / 0.4e1)*_t1524 - _t1526 - 0.1e1 / 0.2e1*_t1527 - 0.1e1 / 0.4e1*_t1528 + (0.1e1 / 0.4e1)*_t1529 + (0.1e1 / 0.4e1)*_t1530 - _t1531 + _t1535 + _t1553 + _t1604 + _t772*_t89) + _t1606 + _t1607;
  const double _t1611 = 0.2e1*_t802;
  const double _t1612 = _t617*_t661;
  const double _t1613 = _t220*_t672;
  const double _t1614 = _t61*_t807;
  const double _t1615 = _t61*_t774;
  const double _t1616 = _t152*_t1590;
  const double _t1617 = _t61*_t809;
  const double _t1618 = _t258*_t635;
  const double _t1620 = _t1042*_t262*_t629;
  const double _t1621 = _t1549*_t788;
  const double _t1622 = _t1342*_t1602;
  const double _t1623 = _t1407*_t582;
  const double _t1624 = _t1551*_t788;
  const double _t1625 = -_hc4[2]*_t1620 - _t1295*_t662 - _t1295*_t673 - _t1295*_t674 - _t1295*_t675 - _t1295*_t679 + _t1326*_t237 + _t1358*_t822 - _t137*_t260 + _t137*_t266 - _t137*_t277 - 0.1e1 / 0.6e1*_t1405*_t578 - _t142*_t260 + _t142*_t266 - _t142*_t277 + _t145*_t761 + _t147*_t805 - 0.1e1 / 0.2e1*_t1572 - _t1574 - _t1575*_t801 - 0.1e1 / 0.2e1*_t1576 - 0.1e1 / 0.2e1*_t1577 - 0.1e1 / 0.2e1*_t1578 - 0.1e1 / 0.2e1*_t1579 + (0.1e1 / 0.2e1)*_t1580 + (0.1e1 / 0.2e1)*_t1581 + (0.1e1 / 0.2e1)*_t1582 + (0.1e1 / 0.2e1)*_t1583 + (0.1e1 / 0.2e1)*_t1584 + (0.1e1 / 0.2e1)*_t1585 + (0.1e1 / 0.2e1)*_t1586 + (0.1e1 / 0.2e1)*_t1587 + (0.2e1 / 0.9e1)*_t1588 + _t1592*_t229 + _t1597*_t629 - 0.4e1 / 0.9e1*_t1599 - _t160*_t805 - _t1600*_t822 + _t1603*_t826 + _t1611*_t61 + (0.1e1 / 0.2e1)*_t1612 + _t1613 + _t1614 - _t1615 + (0.1e1 / 0.18e2)*_t1616 - _t1617 - _t1618*_t396 + _t1619*_t819 - _t1619*_t824 + _t1620*_t273 - _t1621*_t422 - 0.1e1 / 0.9e1*_t1622 + (0.1e1 / 0.6e1)*_t1623 + _t1624*_t422 + (_t209 * _t209)*_t57 + _t216*_t680 + _t218*_t241 + _t221*_t678 - _t222*_t241 - _t241*_t245 + _t241*_t247 + _t241*_t615 + _t30*(-_t141*_t1609 + (0.14e2 / 0.9e1)*_t1560 - 0.14e2 / 0.9e1*_t1561 + (0.1e1 / 0.9e1)*_t1563 - 0.1e1 / 0.9e1*_t1565 + _t1566 - _t262*_t597 + _t51*((0.1e1 / 0.12e2)*_hc4[10]*_t2*_t258*_t3*_t39 - _hc4[11]*_t804 + (0.2e1 / 0.3e1)*_hc4[6]*_t258*_t53 - _hc4[8]*_t1610 - _t262*_t603) + _t587*_t666 + _t60*((0.2e1 / 0.3e1)*_hc4[2]*_t258*_t53 - _hc4[4]*_t1610 + (0.1e1 / 0.12e2)*_hc4[7]*_t2*_t258*_t3*_t39 - _hc4[8]*_t804 - _t262*_t606)) + _t399*_t801 + _t58*(-_t133*_t1556 - 0.28e2 / 0.9e1*_t1555 - _t52*(_hc5[6]*_t1609 + _t1558*_t214)) - _t61*_t776 + _t61*_t781 + _t61*_t782 - _t61*_t842 - _t61*_t843 - _t61*_t845 - _t61*_t846 + _t61*_t848 + _t61*_t849 + _t61*_t853 + _t62*_t838 - _t634*_t879;
  const double _t1626 = _t1625 + (_t241 * _t241)*_t30;
  const double _t1627 = _t199*_t801;
  const double _t1628 = _t1267*_t237;
  const double _t1629 = _t651*_t852;
  const double _t1630 = _t1307*_t847 - _t1451*_t822 + _t1469*_t1629 - _t1537 + _t1538 + _t1539 + _t1540 + _t1541 - 0.2e1*_t1543 - _t1544 - _t1545 - _t1547*_t826 - _t1621*_t357 + _t1624*_t357 + _t61*_t831 - _t61*_t832 - _t61*_t833;
  const double _t1631 = _t1517 + _t1519 - _t1521 - 0.1e1 / 0.2e1*_t1522 + (0.1e1 / 0.2e1)*_t1523 + (0.1e1 / 0.2e1)*_t1524 - _t1525*_t993 - _t1527 - 0.1e1 / 0.2e1*_t1528 + (0.1e1 / 0.2e1)*_t1529 + (0.1e1 / 0.2e1)*_t1530 - 0.2e1*_t1531 + _t1535 + 0.2e1*_t1627 + _t1628 + _t1630 - _t202*_t646 - _t202*_t712 + _t234*_t241 + _t805*_t89;
  const double _t1632 = 0.2e1*_t806;
  const double _t1633 = _t1611 + _t1632 + _t241*_t243 + _t807 - _t809 - _t810 + _t854;
  const double _t1634 = _t1605 + _t1633;
  const double _t1635 = _t1634 + _t834;
  const double _t1636 = _t199*_t836;
  const double _t1637 = _t201*_t241;
  const double _t1639 = _t1549*_t826;
  const double _t1640 = _t1551*_t826;
  const double _t1641 = _t651*_t844;
  const double _t1642 = _t206*_t852;
  const double _t1646 = _t302*_t769;
  const double _t1647 = 0.2e1*_t837;
  const double _t1648 = 0.2e1*_t202;
  const double _t1649 = (0.2e1 / 0.3e1)*_t780;
  const double _t1650 = _t154*_t1564;
  const double _t1651 = _t149*_t152;
  const double _t1652 = _t229*_t847;
  const double _t1653 = _t412*_t764;
  const double _t1654 = _t1549*_t1653;
  const double _t1655 = _t1551*_t1653;
  const double _t1656 = _t844*_t850;
  const double _t1657 = _t1642*_t224;
  const double _t1658 = -_t1034*_t202*_t241 - _t133*_t1618 + _t1358*_t847 - _t137*_t280 + _t137*_t281 - _t137*_t282 - _t1405*_t652 - _t142*_t280 + _t142*_t281 - _t142*_t282 + _t145*_t801 - _t1468*_t224*_t241 + _t147*_t838 - _t148*_t749 + _t148*_t751 + _t148*_t753 + _t1549*_t1650 - _t1551*_t1650 + _t157*_t1629 - _t1572 - _t1573*_t991 - _t1575*_t836 - _t1576 - _t1577 - _t1578 - _t1579 + _t1580 + _t1581 + _t1582 + _t1583 + _t1584 + _t1585 + _t1586 + _t1587 + (0.4e1 / 0.9e1)*_t1588 - 0.4e1*_t1591 - _t1595*_t1651 + _t1597*_t633 + _t1598*_t1651 - 0.8e1 / 0.9e1*_t1599 - _t160*_t838 - _t1600*_t847 + 0.2e1*_t1612 + 0.4e1*_t1613 + 0.4e1*_t1614 - 0.2e1*_t1615 + (0.1e1 / 0.9e1)*_t1616 - 0.4e1*_t1617 - 0.2e1 / 0.9e1*_t1622 + (0.2e1 / 0.3e1)*_t1623 - _t1639*_t422 + _t1640*_t422 + _t1647*_t61 - _t1648*_t662 - _t1648*_t673 - _t1648*_t674 - _t1648*_t675 - _t1649*_t61 - _t1652*_t61 - _t1654*_t61 + _t1655*_t61 + _t1656*_t61 + _t1657*_t61 + _t218*_t841 + _t229*_t258*_t396 + (0.2e1 / 0.3e1)*_t230*_t241 + _t238*_t841 + _t242*_t678 + _t30*(_hc4[6]*_t1562*_t380 - _hc4[7]*_t1564*_t380 + _t1396*_t666 - _t141*_t1643 + (0.28e2 / 0.9e1)*_t1560 - 0.28e2 / 0.9e1*_t1561 - _t262*_t669 + _t51*((0.1e1 / 0.6e1)*_hc4[10]*_t2*_t258*_t3*_t39 - _hc4[11]*_t1645 + (0.4e1 / 0.3e1)*_hc4[6]*_t258*_t53 - _hc4[8]*_t1644 - _t262*_t667) + _t60*((0.4e1 / 0.3e1)*_hc4[2]*_t258*_t53 - _hc4[4]*_t1644 + (0.1e1 / 0.6e1)*_hc4[7]*_t2*_t258*_t3*_t39 - _hc4[8]*_t1645 - _t262*_t664)) + _t399*_t836 + _t58*(-0.56e2 / 0.9e1*_t1555 - _t1556*_t658 - _t52*(_hc5[6]*_t1643 + _t1558*_t240)) + _t62*(_t1646*_t764 + _t262*_t676 - _t599*_t847 - 0.8e1 / 0.3e1*_t763 + (0.8e1 / 0.3e1)*_t767) - _t678*_t690 + _t678*_t691 - 0.1e1 / 0.9e1*_t682*_t879 + _t790*_t840;
  const double _t1659 = -_t1193*_t269 - _t147*_t749 + _t147*_t751 + _t147*_t753 - _t162*_t749 + _t162*_t751 + _t162*_t753 + _t1647 - _t1649 - _t1652 - _t1654 + _t1655 + _t1656 + _t1657 - 0.2e1*_t774 - 0.4e1*_t775 + 0.4e1*_t807 + 0.8e1*_t808 - 0.4e1*_t809 - 0.4e1*_t810 + 0.4e1*_t811 - 0.4e1*_t815 + 0.2e1*_t839;
  const double _t1660 = _t1625 + _t217*_t678;
  const double _t1661 = _t251*_t761;
  const double _t1662 = _t170*_t856;
  const double _t1663 = _t1518*_t175;
  const double _t1664 = _t1520*_t170;
  const double _t1665 = _t171*_t749;
  const double _t1666 = _t696*_t746;
  const double _t1667 = _t171*_t751;
  const double _t1668 = _t171*_t753;
  const double _t1669 = _t699*_t746;
  const double _t1670 = _t696*_t755;
  const double _t1671 = _t173*_t749;
  const double _t1672 = _t176*_t749;
  const double _t1673 = _t177*_t749;
  const double _t1674 = _t1546*_t736;
  const double _t1675 = _t173*_t751;
  const double _t1676 = _t173*_t753;
  const double _t1677 = _t176*_t751;
  const double _t1678 = _t177*_t751;
  const double _t1679 = _t176*_t753;
  const double _t1680 = _t177*_t753;
  const double _t1681 = _t699*_t755;
  const double _t1682 = _t1549*_t771;
  const double _t1683 = _t1551*_t771;
  const double _t1684 = _t1440*_t851;
  const double _t1685 = _t1534 + _t1604;
  const double _t1686 = _t1267*_t209 + _t1421*_t209 - _t202*_t570 - _t202*_t693 - _t202*_t694 - _t202*_t695 + _t216*_t234 + _t216*_t256;
  const double _t1687 = _t1605 + _t1607;
  const double _t1688 = _t1*(_t1307*_t786 - _t1437*_t768 + _t1442*_t786 - _t1451*_t768 + _t1516 - _t1525*_t170 - 0.1e1 / 0.4e1*_t1537 + (0.1e1 / 0.4e1)*_t1538 + (0.1e1 / 0.4e1)*_t1539 + (0.1e1 / 0.4e1)*_t1540 + (0.1e1 / 0.4e1)*_t1541 - 0.1e1 / 0.2e1*_t1543 - 0.1e1 / 0.4e1*_t1544 - 0.1e1 / 0.4e1*_t1545 - _t1547*_t820 + _t1552*_t788 + _t1661 + (0.1e1 / 0.2e1)*_t1662 + (0.1e1 / 0.2e1)*_t1663 - 0.1e1 / 0.2e1*_t1664 - 0.1e1 / 0.4e1*_t1665 - 0.1e1 / 0.4e1*_t1666 + (0.1e1 / 0.4e1)*_t1667 + (0.1e1 / 0.4e1)*_t1668 - 0.1e1 / 0.2e1*_t1669 - 0.1e1 / 0.2e1*_t1670 - 0.1e1 / 0.4e1*_t1671 - 0.1e1 / 0.4e1*_t1672 - 0.1e1 / 0.4e1*_t1673 - _t1674*_t820 + (0.1e1 / 0.4e1)*_t1675 + (0.1e1 / 0.4e1)*_t1676 + (0.1e1 / 0.4e1)*_t1677 + (0.1e1 / 0.4e1)*_t1678 + (0.1e1 / 0.4e1)*_t1679 + (0.1e1 / 0.4e1)*_t1680 - _t1681 - _t1682*_t357 - _t1682*_t472 + _t1683*_t357 + _t1683*_t472 + _t1684*_t788 + _t1685 + _t1686 + _t48*_t772 + _t61*_t745 - _t61*_t748 - _t61*_t756 + _t61*_t858 - _t61*_t860 - _t61*_t864 + _t77*_t772) + _t1687 + _t757 + _t865;
  const double _t1689 = _t1534 + _t1626;
  const double _t1690 = _t251*_t801;
  const double _t1691 = _t1421*_t237;
  const double _t1692 = _t241*_t252;
  const double _t1693 = _t61*_t857;
  const double _t1694 = _t61*_t859;
  const double _t1695 = _t707*_t770;
  const double _t1696 = _t1442*_t822 - _t1548*_t707 - _t1549*_t1695 + _t1551*_t1695 - 0.1e1 / 0.2e1*_t1666 - _t1670 - 0.1e1 / 0.2e1*_t1671 - 0.1e1 / 0.2e1*_t1673 - _t1674*_t788 + (0.1e1 / 0.2e1)*_t1675 + (0.1e1 / 0.2e1)*_t1676 + (0.1e1 / 0.2e1)*_t1678 + (0.1e1 / 0.2e1)*_t1680 + _t1684*_t826 + _t1693 - _t1694 - _t61*_t867;
  const double _t1697 = -_t1295*_t646 - _t1295*_t710 - _t1295*_t711 - _t1295*_t712 - _t1525*_t477 + _t1553 + _t1627 + (0.1e1 / 0.2e1)*_t1628 + _t1637 + _t1662 + _t1663 - _t1664 - 0.1e1 / 0.2e1*_t1665 + (0.1e1 / 0.2e1)*_t1667 + (0.1e1 / 0.2e1)*_t1668 - _t1669 - 0.1e1 / 0.2e1*_t1672 + (0.1e1 / 0.2e1)*_t1677 + (0.1e1 / 0.2e1)*_t1679 - 0.2e1*_t1681 + _t1686 + _t1690 + (0.1e1 / 0.2e1)*_t1691 + _t1692 + _t1696 + _t48*_t805 + _t77*_t805;
  const double _t1698 = _t1606 + _t1633 + _t868;
  const double _t1699 = _t251*_t836;
  const double _t1700 = -_t1437*_t822 + _t1442*_t847 + _t1501*_t1629 - _t1621*_t472 + _t1624*_t472 - _t1666 - 0.2e1*_t1670 - _t1671 - _t1673 - _t1674*_t826 + _t1675 + _t1676 + _t1678 + _t1680 + _t61*_t870 - _t61*_t871 - _t61*_t872;
  const double _t1701 = _t1534 + _t1660;
  const double _t1702 = _t193*_t856;
  const double _t1703 = _t175*_t743*_t75;
  const double _t1704 = _t1520*_t193;
  const double _t1705 = _t194*_t749;
  const double _t1706 = _t194*_t751;
  const double _t1707 = _t194*_t753;
  const double _t1708 = _t1525*_t193;
  const double _t1709 = _t722*_t746;
  const double _t1710 = _t196*_t749;
  const double _t1711 = _t196*_t751;
  const double _t1712 = _t196*_t753;
  const double _t1713 = _t722*_t755;
  const double _t1714 = _t1421*_t1445 + _t1532*_t252 - _t202*_t726 - _t202*_t727;
  const double _t1715 = _t1*(0.2e1*_t1661 + _t1685 + _t1696 + (0.1e1 / 0.2e1)*_t1702 + (0.1e1 / 0.2e1)*_t1703 - 0.1e1 / 0.2e1*_t1704 - 0.1e1 / 0.4e1*_t1705 + (0.1e1 / 0.4e1)*_t1706 + (0.1e1 / 0.4e1)*_t1707 - _t1708 - 0.1e1 / 0.2e1*_t1709 - 0.1e1 / 0.4e1*_t1710 + (0.1e1 / 0.4e1)*_t1711 + (0.1e1 / 0.4e1)*_t1712 - _t1713 + _t1714 + _t198*_t772) + _t1687 + _t868;
  const double _t1716 = -_t1229*_t1525 + 0.2e1*_t1690 + _t1691 + _t1700 + _t1702 + _t1703 - _t1704 - 0.1e1 / 0.2e1*_t1705 + (0.1e1 / 0.2e1)*_t1706 + (0.1e1 / 0.2e1)*_t1707 - _t1709 - 0.1e1 / 0.2e1*_t1710 + (0.1e1 / 0.2e1)*_t1711 + (0.1e1 / 0.2e1)*_t1712 - 0.2e1*_t1713 + _t1714 + _t198*_t805 - _t202*_t710 - _t202*_t711 + _t241*_t256;
  const double _t1717 = _t1634 + _t873;
  const double _t1718 = _t264*_t39;
  const double _t1719 = _t1718*_t742;
  const double _t1720 = _hc4[3]*_t879;
  const double _t1721 = _t1720*_t48;
  const double _t1722 = _t879*_t889;
  const double _t1723 = _t1722*_t48;
  const double _t1724 = _hc4[1]*_t264;
  const double _t1725 = _t1724*_t742;
  const double _t1726 = (0.3e1 / 0.8e1)*_hc4[1]*_t882;
  const double _t1728 = _t1727*_t887;
  const double _t1729 = _hc4[2]*_t880;
  const double _t1730 = _hc5[1]*_t199;
  const double _t1732 = _hc5[1]*_t1731;
  const double _t1734 = _t131*_t1733;
  const double _t1735 = _hc4[1]*_t1731;
  const double _t1736 = _t211*_t876;
  const double _t1737 = _hc4[4]/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1738 = _t1733*_t599;
  const double _t1739 = _t1646*_t876;
  const double _t1741 = _hc4[8]*_t1740;
  const double _t1742 = _t746*_t790;
  const double _t1743 = _t59*_t879;
  const double _t1744 = _hc4[3]*_t1743;
  const double _t1745 = _t1743*_t889;
  const double _t1746 = _t1720*_t62;
  const double _t1747 = _t1722*_t62;
  const double _t1748 = _t202*_t762;
  const double _t1749 = _t755*_t790;
  const double _t1750 = _t202*_t773;
  const double _t1751 = _t210*_t749;
  const double _t1752 = _t217*_t749;
  const double _t1753 = _t59*_t887;
  const double _t1754 = _hc5[1]*_t145;
  const double _t1755 = _t1733*_t635;
  const double _t1758 = _t1740*_t273*_t635;
  const double _t1759 = _hc4[1]*_t1740*_t824;
  const double _t1760 = -0.3e1 / 0.8e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t258*_t26*_t27*_t302*_t56 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t26*_t27*_t39*_t61*_t876 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc4[1]*_t13*_t209*_t258*_t26*_t27*_t7 - 0.3e1 / 0.8e1*_hc0[0]*_hc2[0]*_hc4[2]*_t13*_t26*_t27*_t39*_t56*_t876 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t258*_t26*_t27*_t273*_t302*_t61 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t61*_t7*_t874 - 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t772*_t79 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_t13*_t209*_t26*_t262*_t27*_t273*_t39 - _hc0[0]*_hc2[0]*_t13*_t26*_t27*(-_t1732 - 0.1e1 / 0.8e1*_t1734) - 0.1e1 / 0.8e1*_hc0[0]*_hc2[1]*_hc4[2]*_hc5[1]*_t1021*_t258*_t26*_t27*_t3*_t64*_t65 - 0.3e1 / 0.8e1*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t258*_t26*_t27*_t302*_t61 - 0.3e1 / 0.4e1*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t26*_t27*_t39*_t56*_t876 - 0.3e1 / 0.4e1*_hc2[0]*_hc4[1]*_t13*_t15*_t216*_t258*_t26*_t27*_t7 - 0.3e1 / 0.8e1*_hc2[0]*_hc4[2]*_t13*_t15*_t26*_t27*_t39*_t61*_t876 - 0.3e1 / 0.8e1*_hc2[0]*_hc5[1]*_t13*_t258*_t26*_t27*_t273*_t302*_t56 - 0.3e1 / 0.8e1*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t56*_t7*_t874 - 0.3e1 / 0.2e1*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t761*_t79 - 0.3e1 / 0.4e1*_hc2[0]*_t13*_t15*_t216*_t26*_t262*_t27*_t273*_t39 - _hc2[0]*_t13*_t15*_t26*_t27*((0.1e1 / 0.2e1)*_t1735 - 0.1e1 / 0.2e1*_t1736 + _t1737*_t787 + (0.1e1 / 0.16e2)*_t1738 - 0.1e1 / 0.16e2*_t1739 + (0.1e1 / 0.48e2)*_t1741*_t4) - 0.3e1 / 0.2e1*_hc2[0]*_t13*_t216*_t26*_t262*_t264*_t27*_t39 - 0.1e1 / 0.8e1*_hc2[1]*_hc4[1]*_t1021*_t258*_t26*_t264*_t27*_t3*_t64*_t65 - 0.1e1 / 0.16e2*_hc2[1]*_hc4[1]*_t15*_t26*_t27*_t3*_t39*_t64*_t65*_t874 - 0.1e1 / 0.48e2*_hc2[1]*_hc4[3]*_t1021*_t15*_t258*_t26*_t27*_t3*_t64*_t65 - 0.1e1 / 0.48e2*_hc2[1]*_t1021*_t15*_t258*_t26*_t27*_t3*_t64*_t65*_t889 - 0.1e1 / 0.16e2*_hc2[1]*_t15*_t26*_t27*_t273*_t3*_t302*_t64*_t65*_t876 - 0.1e1 / 0.8e1*_hc2[1]*_t26*_t264*_t27*_t3*_t302*_t64*_t65*_t876 + _t1726*_t59 + _t1726*_t62 + _t1727*_t1753 + _t1728*_t62 + (0.3e1 / 0.4e1)*_t1742 + (0.1e1 / 0.8e1)*_t1744 + (0.1e1 / 0.8e1)*_t1745 + (0.1e1 / 0.8e1)*_t1746 + (0.1e1 / 0.8e1)*_t1747 + (0.3e1 / 0.2e1)*_t1748 + (0.3e1 / 0.2e1)*_t1749 + (0.3e1 / 0.2e1)*_t1750 + (0.3e1 / 0.4e1)*_t1751 + (0.3e1 / 0.4e1)*_t1752 + (0.3e1 / 0.8e1)*_t1754*_t904 + (0.1e1 / 0.8e1)*_t1755 + (0.1e1 / 0.16e2)*_t1756*_t824 + _t1757*_t789 + (0.1e1 / 0.8e1)*_t1758 + (0.1e1 / 0.16e2)*_t1759 + (0.3e1 / 0.2e1)*_t216*_t260 + 0.3e1*_t216*_t269 + _t61*_t878 + _t61*_t881 + _t61*_t886;
  const double _t1761 = _t1*((0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t27*_t36*_t39*_t46*_t876 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t258*_t27*_t273*_t302*_t36*_t46 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t27*_t36*_t46*_t7*_t874 + (0.3e1 / 0.8e1)*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t258*_t27*_t302*_t36*_t46 + (0.3e1 / 0.8e1)*_hc2[0]*_hc4[2]*_t13*_t15*_t27*_t36*_t39*_t46*_t876 - _t1719*_t877 - 0.1e1 / 0.8e1*_t1721 - 0.1e1 / 0.8e1*_t1723 - _t1725*_t880 - _t1726*_t48 - _t1728*_t48 - _t1729*_t1730 - _t1760) - _t891;
  const double _t1762 = _t1719*_t876;
  const double _t1763 = _t1725*_t879;
  const double _t1764 = _hc4[1]*_t897;
  const double _t1765 = _t877*_t887;
  const double _t1766 = _t879*_t895;
  const double _t1767 = _t1571*_t237;
  const double _t1768 = _t1573*_t237;
  const double _t1769 = _t238*_t749;
  const double _t1770 = _t242*_t749;
  const double _t1771 = _t241*_t269;
  const double _t1772 = _t1756*_t789;
  const double _t1773 = -_hc0[0]*_hc2[0]*_hc4[1]*_t13*_t209*_t258*_t26*_t27*_t7 - _hc0[0]*_hc2[0]*_t13*_t209*_t26*_t262*_t27*_t273*_t39 - _hc2[0]*_hc4[1]*_t13*_t15*_t216*_t258*_t26*_t27*_t7 - _hc2[0]*_t13*_t15*_t216*_t26*_t262*_t27*_t273*_t39 - 0.2e1*_hc2[0]*_t13*_t216*_t26*_t262*_t264*_t27*_t39 + _t1532*_t269 + _t1742 + 0.2e1*_t1749 + _t1751 + _t1752 + _t216*_t280;
  const double _t1774 = -0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t258*_t26*_t27*_t302*_t56 - 0.3e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t26*_t27*_t39*_t61*_t876 - 0.1e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc4[1]*_t13*_t237*_t258*_t26*_t27*_t7 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc4[2]*_t13*_t26*_t27*_t39*_t56*_t876 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t258*_t26*_t27*_t273*_t302*_t61 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t61*_t7*_t874 - 0.2e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t772*_t79 - 0.2e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t79*_t805 - 0.1e1 / 0.4e1*_hc0[0]*_hc2[0]*_t13*_t237*_t26*_t262*_t27*_t273*_t39 - _hc0[0]*_hc2[0]*_t13*_t26*_t27*(-0.2e1*_t1732 - 0.1e1 / 0.4e1*_t1734) - 0.1e1 / 0.4e1*_hc0[0]*_hc2[1]*_hc4[2]*_hc5[1]*_t1021*_t258*_t26*_t27*_t3*_t64*_t65 - 0.3e1 / 0.4e1*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t258*_t26*_t27*_t302*_t61 - 0.3e1 / 0.2e1*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t26*_t27*_t39*_t56*_t876 - 0.1e1 / 0.4e1*_hc2[0]*_hc4[1]*_t13*_t15*_t241*_t258*_t26*_t27*_t7 - 0.3e1 / 0.4e1*_hc2[0]*_hc4[2]*_t13*_t15*_t26*_t27*_t39*_t61*_t876 - 0.3e1 / 0.4e1*_hc2[0]*_hc5[1]*_t13*_t258*_t26*_t27*_t273*_t302*_t56 - 0.3e1 / 0.4e1*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t56*_t7*_t874 - _hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t761*_t79 - _hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t79*_t801 - 0.1e1 / 0.4e1*_hc2[0]*_t13*_t15*_t241*_t26*_t262*_t27*_t273*_t39 - _hc2[0]*_t13*_t15*_t26*_t27*(_t1559*_t1741 + _t1735 - _t1736 + _t1737*_t764 + (0.1e1 / 0.8e1)*_t1738 - 0.1e1 / 0.8e1*_t1739) - 0.1e1 / 0.2e1*_hc2[0]*_t13*_t241*_t26*_t262*_t264*_t27*_t39 - 0.1e1 / 0.4e1*_hc2[1]*_hc4[1]*_t1021*_t258*_t26*_t264*_t27*_t3*_t64*_t65 - 0.1e1 / 0.8e1*_hc2[1]*_hc4[1]*_t15*_t26*_t27*_t3*_t39*_t64*_t65*_t874 - 0.1e1 / 0.24e2*_hc2[1]*_hc4[3]*_t1021*_t15*_t258*_t26*_t27*_t3*_t64*_t65 - 0.1e1 / 0.24e2*_hc2[1]*_t1021*_t15*_t258*_t26*_t27*_t3*_t64*_t65*_t889 - 0.1e1 / 0.8e1*_hc2[1]*_t15*_t26*_t27*_t273*_t3*_t302*_t64*_t65*_t876 - 0.1e1 / 0.4e1*_hc2[1]*_t26*_t264*_t27*_t3*_t302*_t64*_t65*_t876 + _t1729*_t1754 + (0.1e1 / 0.4e1)*_t1744 + (0.1e1 / 0.4e1)*_t1745 + (0.1e1 / 0.4e1)*_t1746 + (0.1e1 / 0.4e1)*_t1747 + _t1748 + _t1750 + _t1753*_t877 + (0.1e1 / 0.4e1)*_t1755 + (0.1e1 / 0.8e1)*_t1756*_t824 + (0.1e1 / 0.4e1)*_t1758 + (0.1e1 / 0.8e1)*_t1759 + _t1764*_t59 + _t1764*_t62 + _t1765*_t62 + (0.1e1 / 0.4e1)*_t1767 + (0.1e1 / 0.2e1)*_t1768 + (0.1e1 / 0.4e1)*_t1769 + (0.1e1 / 0.4e1)*_t1770 + _t1771 + (0.1e1 / 0.2e1)*_t1772 + _t1773 + _t202*_t802 + _t202*_t806 + _t241*_t261 + _t61*_t894 + _t61*_t896 + _t61*_t899;
  const double _t1775 = _t1*(0.3e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t27*_t36*_t39*_t46*_t876 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t258*_t27*_t273*_t302*_t36*_t46 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t27*_t36*_t46*_t7*_t874 + (0.3e1 / 0.4e1)*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t258*_t27*_t302*_t36*_t46 + (0.3e1 / 0.4e1)*_hc2[0]*_hc4[2]*_t13*_t15*_t27*_t36*_t39*_t46*_t876 - 0.1e1 / 0.4e1*_t1721 - 0.1e1 / 0.4e1*_t1723 - _t1730*_t1766 - 0.3e1 / 0.2e1*_t1762 - 0.3e1 / 0.2e1*_t1763 - _t1764*_t48 - _t1765*_t48 - _t1774) - _t901;
  const double _t1776 = _hc4[1]*_t882;
  const double _t1777 = (0.3e1 / 0.2e1)*_t1776;
  const double _t1779 = _t1778*_t887;
  const double _t1780 = 0.3e1*_t904;
  const double _t1782 = _t1737*_t262;
  const double _t1783 = -0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t258*_t26*_t27*_t302*_t56 - 0.6e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t26*_t27*_t39*_t61*_t876 - _hc0[0]*_hc2[0]*_hc4[1]*_t13*_t237*_t258*_t26*_t27*_t7 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc4[2]*_t13*_t26*_t27*_t39*_t56*_t876 - 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t258*_t26*_t27*_t273*_t302*_t61 - 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t61*_t7*_t874 - 0.4e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t79*_t805 - _hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t79*_t838 - _hc0[0]*_hc2[0]*_t13*_t237*_t26*_t262*_t27*_t273*_t39 - _hc0[0]*_hc2[0]*_t13*_t26*_t27*(-_hc5[6]*_t1781 - 0.4e1*_t1732) - 0.1e1 / 0.2e1*_hc0[0]*_hc2[1]*_hc4[2]*_hc5[1]*_t1021*_t258*_t26*_t27*_t3*_t64*_t65 - 0.3e1 / 0.2e1*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t258*_t26*_t27*_t302*_t61 - 0.3e1*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t26*_t27*_t39*_t56*_t876 - _hc2[0]*_hc4[1]*_t13*_t15*_t241*_t258*_t26*_t27*_t7 - 0.3e1 / 0.2e1*_hc2[0]*_hc4[2]*_t13*_t15*_t26*_t27*_t39*_t61*_t876 - 0.3e1 / 0.2e1*_hc2[0]*_hc5[1]*_t13*_t258*_t26*_t27*_t273*_t302*_t56 - 0.3e1 / 0.2e1*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t56*_t7*_t874 - 0.2e1*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t79*_t801 - 0.1e1 / 0.2e1*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t79*_t836 - _hc2[0]*_t13*_t15*_t241*_t26*_t262*_t27*_t273*_t39 - _hc2[0]*_t13*_t15*_t26*_t27*(-_t1327*_t876 + 0.2e1*_t1735 + (0.1e1 / 0.4e1)*_t1738 - 0.1e1 / 0.4e1*_t1739 + _t1741*_t214 + (0.2e1 / 0.3e1)*_t1782) - 0.2e1*_hc2[0]*_t13*_t241*_t26*_t262*_t264*_t27*_t39 - 0.1e1 / 0.2e1*_hc2[1]*_hc4[1]*_t1021*_t258*_t26*_t264*_t27*_t3*_t64*_t65 - 0.1e1 / 0.4e1*_hc2[1]*_hc4[1]*_t15*_t26*_t27*_t3*_t39*_t64*_t65*_t874 - 0.1e1 / 0.12e2*_hc2[1]*_hc4[3]*_t1021*_t15*_t258*_t26*_t27*_t3*_t64*_t65 - 0.1e1 / 0.12e2*_hc2[1]*_t1021*_t15*_t258*_t26*_t27*_t3*_t64*_t65*_t889 - 0.1e1 / 0.4e1*_hc2[1]*_t15*_t26*_t27*_t273*_t3*_t302*_t64*_t65*_t876 - 0.1e1 / 0.2e1*_hc2[1]*_t26*_t264*_t27*_t3*_t302*_t64*_t65*_t876 + _t1295*_t837 + _t1295*_t839 + _t1573*_t840 + _t1611*_t202 + _t1632*_t202 + (0.1e1 / 0.2e1)*_t1744 + (0.1e1 / 0.2e1)*_t1745 + (0.1e1 / 0.2e1)*_t1746 + (0.1e1 / 0.2e1)*_t1747 + _t1753*_t1778 + _t1754*_t1766 + (0.1e1 / 0.2e1)*_t1755 + _t1757*_t824 + (0.1e1 / 0.2e1)*_t1758 + (0.1e1 / 0.4e1)*_t1759 + _t1767 + _t1769 + _t1770 + _t1772 + _t1773 + (0.3e1 / 0.2e1)*_t1776*_t59 + _t1777*_t62 + _t1779*_t62 + _t241*_t280 + _t269*_t841 + _t61*_t903 + _t61*_t906 + _t61*_t908;
  const double _t1784 = _t1*(0.6e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t27*_t36*_t39*_t46*_t876 + 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t258*_t27*_t273*_t302*_t36*_t46 + 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t27*_t36*_t46*_t7*_t874 + (0.3e1 / 0.2e1)*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t258*_t27*_t302*_t36*_t46 + (0.3e1 / 0.2e1)*_hc2[0]*_hc4[2]*_t13*_t15*_t27*_t36*_t39*_t46*_t876 - 0.1e1 / 0.2e1*_t1721 - 0.1e1 / 0.2e1*_t1723 - _t1730*_t1780 - 0.3e1*_t1762 - 0.3e1*_t1763 - _t1777*_t48 - _t1779*_t48 - _t1783) - _t909;
  const double _t1785 = 0.3e1*_t1776;
  const double _t1786 = _t876*_t887;
  const double _t1787 = 0.3e1*_t1786;
  const double _t1788 = 0.6e1*_t904;
  const double _t1789 = -0.3e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t258*_t26*_t27*_t302*_t56 - 0.12e2*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t26*_t27*_t39*_t61*_t876 - 0.3e1*_hc0[0]*_hc2[0]*_hc4[1]*_t13*_t237*_t258*_t26*_t27*_t7 - 0.3e1*_hc0[0]*_hc2[0]*_hc4[2]*_t13*_t26*_t27*_t39*_t56*_t876 - 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t258*_t26*_t27*_t273*_t302*_t61 - 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t61*_t7*_t874 - 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t79*_t838 - 0.3e1*_hc0[0]*_hc2[0]*_t13*_t237*_t26*_t262*_t27*_t273*_t39 - _hc0[0]*_hc2[0]*_t13*_t26*_t27*(-0.8e1*_t1732 - _t1734) - _hc0[0]*_hc2[1]*_hc4[2]*_hc5[1]*_t1021*_t258*_t26*_t27*_t3*_t64*_t65 - 0.3e1*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t258*_t26*_t27*_t302*_t61 - 0.6e1*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t26*_t27*_t39*_t56*_t876 - 0.3e1*_hc2[0]*_hc4[1]*_t13*_t15*_t241*_t258*_t26*_t27*_t7 - 0.3e1*_hc2[0]*_hc4[2]*_t13*_t15*_t26*_t27*_t39*_t61*_t876 - 0.3e1*_hc2[0]*_hc5[1]*_t13*_t258*_t26*_t27*_t273*_t302*_t56 - 0.3e1*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t56*_t7*_t874 - 0.3e1*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t79*_t836 - 0.3e1*_hc2[0]*_t13*_t15*_t241*_t26*_t262*_t27*_t273*_t39 - _hc2[0]*_t13*_t15*_t26*_t27*(_hc4[6]*_t1781 - _hc4[7]*_t1756*_t5 - _t1398*_t876 + 0.4e1*_t1735 + _t1741*_t240 + (0.4e1 / 0.3e1)*_t1782) - 0.6e1*_hc2[0]*_t13*_t241*_t26*_t262*_t264*_t27*_t39 - _hc2[1]*_hc4[1]*_t1021*_t258*_t26*_t264*_t27*_t3*_t64*_t65 - 0.1e1 / 0.2e1*_hc2[1]*_hc4[1]*_t15*_t26*_t27*_t3*_t39*_t64*_t65*_t874 - 0.1e1 / 0.6e1*_hc2[1]*_hc4[3]*_t1021*_t15*_t258*_t26*_t27*_t3*_t64*_t65 - 0.1e1 / 0.6e1*_hc2[1]*_t1021*_t15*_t258*_t26*_t27*_t3*_t64*_t65*_t889 - 0.1e1 / 0.2e1*_hc2[1]*_t15*_t26*_t27*_t273*_t3*_t302*_t64*_t65*_t876 - _hc2[1]*_t26*_t264*_t27*_t3*_t302*_t64*_t65*_t876 + _t1290*_t837 + _t1290*_t839 + _t1399*_t749 + _t1744 + _t1745 + _t1746 + _t1747 + _t1754*_t1780 + _t1755 + (0.1e1 / 0.2e1)*_t1756*_t824 + _t1758 + (0.1e1 / 0.2e1)*_t1759 + 0.3e1*_t1767 + 0.6e1*_t1768 + 0.3e1*_t1770 + 0.12e2*_t1771 + 0.2e1*_t1772 + _t1776*_t405 + _t1785*_t62 + _t1786*_t405 + _t1787*_t62 + 0.6e1*_t241*_t260 + _t432*_t893 + _t432*_t898 + _t432*_t905;
  const double _t1790 = _t38*_t75;
  const double _t1791 = _t1718*_t1790;
  const double _t1792 = _t1720*_t77;
  const double _t1793 = _t1722*_t77;
  const double _t1794 = _t1724*_t1790;
  const double _t1795 = _hc5[1]*_t251;
  const double _t1796 = _t1*((0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t27*_t36*_t39*_t75*_t876 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t258*_t27*_t273*_t302*_t36*_t75 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t27*_t36*_t7*_t75*_t874 + (0.3e1 / 0.8e1)*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t258*_t27*_t302*_t36*_t75 + (0.3e1 / 0.8e1)*_hc2[0]*_hc4[2]*_t13*_t15*_t27*_t36*_t39*_t75*_t876 - _t1726*_t77 - _t1728*_t77 - _t1729*_t1795 - _t1760 - _t1791*_t877 - 0.1e1 / 0.8e1*_t1792 - 0.1e1 / 0.8e1*_t1793 - _t1794*_t880) - _t891;
  const double _t1797 = _t1791*_t876;
  const double _t1798 = _t1794*_t879;
  const double _t1799 = _t1*(0.3e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t27*_t36*_t39*_t75*_t876 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t258*_t27*_t273*_t302*_t36*_t75 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t27*_t36*_t7*_t75*_t874 + (0.3e1 / 0.4e1)*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t258*_t27*_t302*_t36*_t75 + (0.3e1 / 0.4e1)*_hc2[0]*_hc4[2]*_t13*_t15*_t27*_t36*_t39*_t75*_t876 - _t1764*_t77 - _t1765*_t77 - _t1766*_t1795 - _t1774 - 0.1e1 / 0.4e1*_t1792 - 0.1e1 / 0.4e1*_t1793 - 0.3e1 / 0.2e1*_t1797 - 0.3e1 / 0.2e1*_t1798) - _t901;
  const double _t1800 = _t1*(0.6e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t27*_t36*_t39*_t75*_t876 + 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t258*_t27*_t273*_t302*_t36*_t75 + 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t27*_t36*_t7*_t75*_t874 + (0.3e1 / 0.2e1)*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t258*_t27*_t302*_t36*_t75 + (0.3e1 / 0.2e1)*_hc2[0]*_hc4[2]*_t13*_t15*_t27*_t36*_t39*_t75*_t876 - _t1777*_t77 - _t1779*_t77 - _t1780*_t1795 - _t1783 - 0.1e1 / 0.2e1*_t1792 - 0.1e1 / 0.2e1*_t1793 - 0.3e1*_t1797 - 0.3e1*_t1798) - _t909;
  const double _t1802 = _t1801*_t219;
  const double _t1804 = _t1803*_t875;
  const double _t1805 = _hc4[1]*_t1803*_t219*_t39;
  const double _t1808 = _t1807*_t219;
  const double _t1809 = _t1021*_t219*_t876;
  const double _t1810 = _hc4[3]*_t1809;
  const double _t1811 = _t1801*_t81;
  const double _t1812 = _hc4[2]*_t39;
  const double _t1813 = _t1803*_t30;
  const double _t1814 = (0.15e2 / 0.16e2)*_t1813;
  const double _t1815 = _t1806*_t30;
  const double _t1816 = (0.3e1 / 0.8e1)*_t1815;
  const double _t1817 = _t1021*_t888;
  const double _t1818 = _hc4[4]*_t1817;
  const double _t1819 = _t1806*_t885;
  const double _t1820 = _t1021*_t265;
  const double _t1821 = _t1820*_t877;
  const double _t1822 = _t1809*_t889;
  const double _t1823 = _hc4[2]*_t81;
  const double _t1824 = _t1806*_t1823;
  const double _t1825 = _hc4[3]*_t1021*_t81*_t876;
  const double _t1826 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]) * (_hc4[1]))*_t1817;
  const double _t1827 = ((_hc4[2]) * (_hc4[2]));
  const double _t1828 = _t1817*_t1827;
  const double _t1829 = _hc4[2]*_t273;
  const double _t1830 = _t1817*_t1829;
  const double _t1831 = _t1*(_hc4[1]*_t1809*_t895 + _hc4[2]*_t1808 - _hc4[2]*_t1821 + _hc4[3]*_t1816 - 0.15e2 / 0.8e1*_t1802 + (0.15e2 / 0.8e1)*_t1804 - 0.15e2 / 0.4e1*_t1805 - _t1808*_t273 - 0.1e1 / 0.2e1*_t1810 + (0.15e2 / 0.16e2)*_t1811 - _t1812*_t1814 + _t1814*_t887 + _t1816*_t889 - 0.1e1 / 0.16e2*_t1818 + (0.9e1 / 0.4e1)*_t1819 + _t1821*_t273 - 0.1e1 / 0.2e1*_t1822 - 0.9e1 / 0.8e1*_t1824 + (0.1e1 / 0.4e1)*_t1825 + (0.1e1 / 0.16e2)*_t1826 + (0.3e1 / 0.16e2)*_t1828 - 0.3e1 / 0.8e1*_t1830);
  const double _t1832 = _t1806*_t219;
  const double _t1833 = (0.9e1 / 0.2e1)*_t1832;
  const double _t1834 = (0.15e2 / 0.8e1)*_t1813;
  const double _t1835 = (0.3e1 / 0.4e1)*_t1815;
  const double _t1836 = _t1820*_t876;
  const double _t1837 = _hc4[1]*_hc4[2]*_t1809;
  const double _t1838 = _t1836*_t273;
  const double _t1839 = _t1021*_t900;
  const double _t1840 = _t1*(_hc4[2]*_t1833 + _hc4[3]*_t1835 - 0.15e2 / 0.4e1*_t1802 + (0.15e2 / 0.4e1)*_t1804 - 0.15e2 / 0.2e1*_t1805 - _t1807*_t1823 - _t1810 + (0.15e2 / 0.8e1)*_t1811 - _t1812*_t1834 - 0.1e1 / 0.8e1*_t1818 + (0.9e1 / 0.2e1)*_t1819 - _t1822 + (0.1e1 / 0.2e1)*_t1825 + (0.1e1 / 0.8e1)*_t1826 + (0.3e1 / 0.8e1)*_t1828 - _t1829*_t1839 - _t1833*_t273 + _t1834*_t887 + _t1835*_t889 - _t1836*_t895 + 0.3e1*_t1837 + (0.3e1 / 0.2e1)*_t1838);
  const double _t1841 = 0.9e1*_t1832;
  const double _t1842 = (0.15e2 / 0.4e1)*_t1813;
  const double _t1843 = (0.3e1 / 0.2e1)*_t1815;
  const double _t1844 = _hc4[2]*_t1836;
  const double _t1845 = _t1*(_hc4[2]*_t1841 + _hc4[3]*_t1843 - 0.15e2 / 0.2e1*_t1802 + (0.15e2 / 0.2e1)*_t1804 - 0.15e2*_t1805 - 0.2e1*_t1810 + (0.15e2 / 0.4e1)*_t1811 - _t1812*_t1842 - _t1817*_t273*_t895 - 0.1e1 / 0.4e1*_t1818 + 0.9e1*_t1819 - 0.2e1*_t1822 - 0.9e1 / 0.2e1*_t1824 + _t1825 + (0.1e1 / 0.4e1)*_t1826 + _t1827*_t1839 + 0.6e1*_t1837 + 0.3e1*_t1838 - _t1841*_t273 + _t1842*_t887 + _t1843*_t889 - 0.3e1*_t1844);
  const double _t1846 = 0.18e2*_t1832;
  const double _t1847 = (0.15e2 / 0.2e1)*_t1813;
  const double _t1848 = 0.3e1*_t1815;
  const double _t1849 = _t1*(_hc4[2]*_t1846 + _hc4[3]*_t1848 - 0.15e2*_t1802 + 0.15e2*_t1804 - 0.30e2*_t1805 - 0.4e1*_t1810 + (0.15e2 / 0.2e1)*_t1811 - _t1812*_t1847 - 0.1e1 / 0.2e1*_t1818 + 0.18e2*_t1819 - 0.4e1*_t1822 - 0.9e1*_t1824 + 0.2e1*_t1825 + (0.1e1 / 0.2e1)*_t1826 + (0.3e1 / 0.2e1)*_t1828 - 0.3e1*_t1830 + 0.12e2*_t1837 + 0.6e1*_t1838 - 0.6e1*_t1844 - _t1846*_t273 + _t1847*_t887 + _t1848*_t889);
  const double _t1850 = 0.36e2*_t1832;
  const double _t1851 = 0.15e2*_t1813;
  const double _t1852 = 0.6e1*_t1815;

  const double zk = _t31;
  const double dF_dna = _t1*(_t49 + _t69) + _t31;
  const double dF_dnb = _t1*(_t69 + _t78) + _t31;
  const double dF_dgaa = _t84;
  const double dF_dgab = _t1*(0.2e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t26*_t27*_t7*_t79 - _t82);
  const double dF_dgbb = _t84;
  const double d2F_dna2 = _t1*(_t124 + _t161 + _t95) + _t163 + 0.2e1*_t35 + _t89;
  const double d2F_dna_dnb = _t1*(_hc3[1]*_t99 + _t165 + _t171 + _t173 + _t176 + _t177 + _t178 - 0.1e1 / 0.6e1*_t180 + _t182 + _t87 - 0.1e1 / 0.6e1*_t93) + _t163 + _t49 + _t78;
  const double d2F_dnb2 = _t1*(_t182 + _t186 + _t197) + _t163 + _t198 + 0.2e1*_t71;
  const double d2F_dna_dgaa = _t233;
  const double d2F_dna_dgab = _t1*(_t235 + _t249) + _t250;
  const double d2F_dna_dgbb = _t233;
  const double d2F_dnb_dgaa = _t255;
  const double d2F_dnb_dgab = _t1*(_t249 + _t257) + _t250;
  const double d2F_dnb_dgbb = _t255;
  const double d2F_dgaa2 = _t276;
  const double d2F_dgaa_dgab = _t279;
  const double d2F_dgaa_dgbb = _t276;
  const double d2F_dgab2 = _t1*_t283;
  const double d2F_dgab_dgbb = _t279;
  const double d2F_dgbb2 = _t276;
  const double d3F_dna3 = _t1*(_t284 + _t286 + _t288 + _t293 + _t295 - 0.1e1 / 0.2e1*_t297 - 0.1e1 / 0.2e1*_t300 + _t343 + _t365 + _t426) + 0.3e1*_t101 + 0.3e1*_t104 - _t106*_t427 + _t287 + _t294 + _t355 + _t428 + _t435 - _t93;
  const double d3F_dna2_dnb = _t1*(_t103*_t99 + _t106*_t126 + _t126*_t181 - _t185*_t61 + _t285 + _t292 - 0.1e1 / 0.6e1*_t297 - 0.1e1 / 0.6e1*_t300 + _t357*_t471 + _t357*_t475 - 0.2e1 / 0.3e1*_t363 - 0.2e1 / 0.3e1*_t364 + _t426 + _t437 + _t442 + _t443 - _t446*_t51 + _t450 + _t451 + _t452 + _t453 + _t455 + _t457 + _t458 + _t459 + _t460 + _t461 + _t462 + _t463 + _t464 + _t466 + _t467 + _t468 + _t470 + _t472*_t473 + _t472*_t474 - 0.1e1 / 0.3e1*_t476 + _t489) + _t124 - _t181*_t52 + _t186 + _t435 + _t469 + _t490 - _t491 + _t494;
  const double d3F_dna_dnb2 = _t1*(-_hc3[1]*_t304 - _hc3[1]*_t98 + _t164*_t497 + _t345 + _t347 + _t349 + _t353 + _t357*_t473 + _t357*_t474 - 0.1e1 / 0.3e1*_t363 + _t471*_t472 + _t472*_t475 - 0.2e1 / 0.3e1*_t476 + _t489 + _t496 + _t502 + _t503 + _t505 + _t506 + _t507 + _t508 + _t509 + _t510 + _t511 + _t512 + _t515 + _t516 + _t517 + _t519 - 0.1e1 / 0.6e1*_t520 - _t521*_t61 - 0.1e1 / 0.6e1*_t522 + _t524 - _t61*_t94) + _t197 + _t494 + _t518 - _t521 + _t525 + _t526 + _t95;
  const double d3F_dnb3 = _t1*(-0.1e1 / 0.2e1*_t520 - 0.1e1 / 0.2e1*_t522 + _t524 + _t527 + _t528 + _t529 + _t530 + _t547 + _t556) - _t180 + 0.3e1*_t188 + 0.3e1*_t189 + _t526 + _t557 + _t558 + _t559 + _t560;
  const double d3F_dna2_dgaa = _t641;
  const double d3F_dna2_dgab = _t1*(_t644 + _t657 + _t687) - _t202*_t89 + _t650 + _t692;
  const double d3F_dna2_dgbb = _t641;
  const double d3F_dna_dnb_dgaa = _t709;
  const double d3F_dna_dnb_dgab = _t1*(_t585 + _t646 + _t687 + _t710 + _t711 + _t712 + _t716 + _t719) + _t235 + _t257 + _t692;
  const double d3F_dna_dnb_dgbb = _t709;
  const double d3F_dnb2_dgaa = _t729;
  const double d3F_dnb2_dgab = _t1*(_t687 + _t732 + _t740) - _t198*_t202 + _t692 + _t741;
  const double d3F_dnb2_dgbb = _t729;
  const double d3F_dna_dgaa2 = _t794;
  const double d3F_dna_dgaa_dgab = _t830;
  const double d3F_dna_dgaa_dgbb = _t794;
  const double d3F_dna_dgab2 = _t1*(_t834 + _t855) + _t283;
  const double d3F_dna_dgab_dgbb = _t830;
  const double d3F_dna_dgbb2 = _t794;
  const double d3F_dnb_dgaa2 = _t866;
  const double d3F_dnb_dgaa_dgab = _t869;
  const double d3F_dnb_dgaa_dgbb = _t866;
  const double d3F_dnb_dgab2 = _t1*(_t855 + _t873) + _t283;
  const double d3F_dnb_dgab_dgbb = _t869;
  const double d3F_dnb_dgbb2 = _t866;
  const double d3F_dgaa3 = _t892;
  const double d3F_dgaa2_dgab = _t902;
  const double d3F_dgaa2_dgbb = _t892;
  const double d3F_dgaa_dgab2 = _t910;
  const double d3F_dgaa_dgab_dgbb = _t902;
  const double d3F_dgaa_dgbb2 = _t892;
  const double d3F_dgab3 = -_t1*_t911;
  const double d3F_dgab2_dgbb = _t910;
  const double d3F_dgab_dgbb2 = _t902;
  const double d3F_dgbb3 = _t892;
  const double d4F_dna4 = _t1*(_hc3[1]*(-_t912 + _t913) + 0.3e1*_t100*_t312 - 0.4e1 / 0.3e1*_t1001 - _t1002*_t1004 - _t1003*_t1018 + _t1005*_t987 + _t1005*_t990 + _t1006*_t1008 + _t1009*_t61 + (0.8e1 / 0.3e1)*_t1011 + _t1013*_t61 - _t1014*_t61 - 0.2e1*_t1015 - _t1016*_t61 + 0.3e1*_t103*_t305 + _t1058 - _t106*_t924 + _t137*_t970 + _t142*_t490 + _t142*_t970 + _t292*_t973 + _t318*_t429 + 0.3e1*_t329*_t335 + 0.3e1*_t331*_t938 + _t332*(-0.3e1 / 0.2e1*_t322 - 0.3e1 / 0.2e1*_t328) + _t34*(_hc3[2]*_t305 + _t127*_t309 + _t311*_t314 + _t34*(_hc3[3]*_t100 + _t34*(_hc3[4]*_t34 + _t923) - _t51*_t920 + _t922) - _t51*_t921 + _t915) + _t341*(-0.5e1 / 0.2e1*_t110 - 0.5e1 / 0.2e1*_t116) + _t353*_t973 - _t357*_t975 - _t357*_t984 - _t357*_t985 + _t402*_t490 - _t51*(_hc3[6]*_t305 + _t127*_t317 + _t309*_t314 + _t34*_t921 - _t51*(_hc3[10]*_t100 + _t34*_t918 - _t51*(_hc3[13]*_t34 + _t928) + _t927) + _t926) + _t61*_t944 + _t61*_t959 + _t61*_t969 + _t61*_t971 + _t61*_t972 + _t61*_t982 - _t61*_t997 + _t76*(-0.1e1 / 0.2e1*my_piecewise3(_t17, 0, _t932/(na * na * POW_1_3(na)) + (0.400e3 / 0.81e2)*_t934 + (0.1600e4 / 0.27e2)*_t935 - 0.17600e5 / 0.81e2*_t936 + _t937) - 0.1e1 / 0.2e1*my_piecewise3(_t23, 0, _t931)) + 0.4e1*_t940 + 0.4e1*_t941 + 0.4e1*_t942 + 0.4e1*_t943 + 0.4e1*_t946 + 0.6e1*_t947 + 0.6e1*_t948 + 0.6e1*_t949 + 0.6e1*_t950 + 0.8e1*_t952 + _t953*_t954 + _t956*_t957 + 0.4e1*_t958 + 0.6e1*_t961 + 0.6e1*_t962 + 0.6e1*_t963 + 0.6e1*_t966 + 0.8e1*_t968 + _t978*(-0.7e1 / 0.2e1*_t42 - 0.7e1 / 0.2e1*_t45) + 0.4e1*_t981 - 0.2e1 / 0.3e1*_t986 + _t987*_t989 + _t989*_t990 - _t991*_t992 - _t993*_t994 - 0.2e1*_t995 - 0.2e1*_t996 - 0.2e1*_t999) + 0.8e1*_t100*_t103 + _t1009 + _t1013 - _t1014 - _t1016 - _t1059*_t318 + (0.16e2 / 0.9e1)*_t1060 + 0.24e2*_t1061 + _t1065 + 0.12e2*_t292 + 0.4e1*_t306 + 0.4e1*_t313 + 0.12e2*_t347 + 0.12e2*_t349 + 0.12e2*_t353 - 0.4e1*_t364 + 0.12e2*_t459 + 0.12e2*_t467 + _t944 + _t959 + _t969 + _t971 + _t972 + _t982 - _t997;
  const double d4F_dna3_dnb = _t1*(_hc3[1]*(-_t1066 + _t913) - 0.1e1 / 0.3e1*_t1001 - _t1002*_t1125 + _t1005*_t358 + _t1005*_t360 + _t1008*_t1108 + 0.2e1*_t1011 - _t1015 - 0.1e1 / 0.6e1*_t1018*_t68 + 0.2e1*_t103*_t436 + _t1031*_t199 + _t1033*_t565 - _t106*_t368 + _t1075 + _t1076 + _t1077 + _t1078 + _t1079*_t938 + _t1080*_t335 + _t1081*_t991 + _t1082*_t449 + _t1083*_t61 + _t1084 + _t1085 + _t1086*_t993 + _t1087*_t137 + _t1087*_t142 + _t1088*_t957 + _t1089*_t967 + _t1090*_t61 + _t1091*_t61 + _t1092*_t61 + 0.3e1*_t1093 + 0.3e1*_t1094 + _t1095*_t137 + _t1095*_t142 + _t1096*_t61 + _t1097*_t61 - _t1098*_t708 - _t1099*_t472 + _t1100*_t978 + 0.3e1*_t1101 + _t1102*_t61 - 0.14e2 / 0.9e1*_t1103 - 0.14e2 / 0.27e2*_t1104 - _t1105*_t602 - _t1106*_t396 - 0.1e1 / 0.2e1*_t1107 + _t1109*_t61 - _t1110 - _t1111 + _t1113*_t61 - 0.3e1 / 0.2e1*_t1114 - 0.1e1 / 0.2e1*_t1116 - 0.1e1 / 0.2e1*_t1117 - 0.1e1 / 0.2e1*_t1119 - 0.1e1 / 0.2e1*_t1121 - 0.1e1 / 0.2e1*_t1122 - 0.1e1 / 0.2e1*_t1123 - 0.1e1 / 0.2e1*_t1124 + _t1127*_t358 + _t1127*_t360 - _t1128 - _t1129 - _t1130*_t61 - 0.1e1 / 0.2e1*_t1133 + _t1148 + _t1149 + _t126*_t318 + _t137*_t287 + _t137*_t294 + _t142*_t287 + _t142*_t294 + _t164*_t305 + _t170*_t956 - _t181*_t367 + _t195*_t329 + _t285*_t432 + 0.3e1*_t291*_t454 + _t292*_t432 + _t312*_t99 + _t314*_t441 + _t330*_t61 + _t331*_t456 + _t332*(-0.3e1 / 0.2e1*_t447 - 0.3e1 / 0.2e1*_t448) + _t333*_t61 + _t337*_t61 + _t338*_t454*_t513 + _t34*(_hc3[2]*_t436 + _t100*_t438 - _t1070*_t51 + _t126*_t309 + _t126*_t439 + _t311*_t99 + _t34*(_hc3[3]*_t99 + _t1071*_t34 + _t1072) + _t915) + _t341*(-0.5e1 / 0.2e1*_t166 - 0.5e1 / 0.2e1*_t169) + _t342*_t61 + _t358*_t989 + _t360*_t989 + _t465*_t953 - _t51*(_hc3[6]*_t436 + _t100*_t439 + _t1070*_t34 + _t126*_t317 + _t126*_t444 + _t309*_t99 - _t51*(_hc3[10]*_t99 + _t1068*_t34 + _t1073) + _t926) + _t548*_t61 + _t551*_t61 + _t553*_t61 + _t554*_t61 + _t76*(-0.1e1 / 0.2e1*my_piecewise3(_t17, 0, (0.100e3 / 0.81e2)*_t934 + (0.800e3 / 0.27e2)*_t935 - 0.4400e4 / 0.27e2*_t936 + _t937) - 0.1e1 / 0.2e1*my_piecewise3(_t23, 0, -0.4400e4 / 0.81e2*_t1074 + _t931)) + _t941 + 0.3e1*_t942 + 0.3e1*_t943 + 0.3e1*_t946 + 0.3e1*_t947 + 0.3e1*_t950 + 0.6e1*_t952 + _t958 + 0.3e1*_t966 + 0.2e1*_t968 + _t981 - 0.1e1 / 0.6e1*_t986 - 0.3e1 / 0.2e1*_t995 - 0.3e1 / 0.2e1*_t996 - 0.3e1 / 0.2e1*_t999) + _t103*_t1150 + (0.10e2 / 0.9e1)*_t1060 + 0.18e2*_t1061 + _t1065 + _t1083 + _t1090 + _t1091 + _t1092 + _t1096 + _t1097 + _t1102 + _t1109 + _t1113 - _t1130 + _t1151 + _t123*_t432 + _t181*_t429 + 0.6e1*_t285 + 0.6e1*_t292 - _t297 - _t300 + _t343 + 0.9e1*_t347 + 0.9e1*_t349 - 0.3e1*_t364 - _t427*_t446 + 0.3e1*_t437 + 0.3e1*_t442 + 0.3e1*_t443 + 0.6e1*_t459 + _t556;
  const double d4F_dna2_dnb2 = _t1*(_t100*_t495 - _t1004*_t15*_t170*_t174 + _t1005*_t473 + _t1005*_t474 + _t1008*_t987 + (0.4e1 / 0.3e1)*_t1011 - 0.1e1 / 0.3e1*_t1015 - _t103*_t304 - _t103*_t98 - _t106*_t367 + 0.2e1*_t1075 + 0.2e1*_t1078 + _t1079*_t1176 + _t1079*_t291 + _t1079*_t456 + _t1080*_t86 + _t1086*_t477 + _t1088*_t1165 + _t1088*_t993 + 0.2e1*_t1101 - 0.28e2 / 0.27e2*_t1103 - 0.28e2 / 0.27e2*_t1104 - _t1105*_t133 - _t1106*_t133 - 0.1e1 / 0.3e1*_t1107 - 0.1e1 / 0.3e1*_t1110 - 0.1e1 / 0.3e1*_t1111 - _t1114 - _t1116 - _t1117 - 0.1e1 / 0.3e1*_t1119 - 0.1e1 / 0.3e1*_t1121 - 0.1e1 / 0.3e1*_t1122 - _t1123 - _t1124 + _t1127*_t987 - 0.2e1*_t1128 - 0.1e1 / 0.3e1*_t1129 + _t1131*_t1186 - 0.1e1 / 0.3e1*_t1133 + 0.4e1*_t1137 + _t1139*_t1196 + _t1139*_t1197 - 0.4e1 / 0.3e1*_t1141 - 0.4e1 / 0.3e1*_t1142 + _t1144*_t1196 + _t1144*_t1197 - 0.4e1 / 0.3e1*_t1146 - 0.4e1 / 0.3e1*_t1147 + _t1149 + _t1152 + _t1158 + _t1159 + _t1160 + _t1161 + _t1162*_t86 + _t1163*_t61 + _t1164*_t61 + _t1165*_t344 + _t1165*_t352 + _t1166*_t137 + _t1166*_t142 + 0.4e1*_t1167 + _t1168 + _t1169 + _t117*_t540 + _t117*_t545 + _t1170*_t341 + _t1171 + _t1172 + _t1173*_t291 + _t1174*_t61 + _t1175*_t61 + _t1177*_t61 + _t1178*_t61 + _t1179*_t61 + _t1180*_t61 + _t1181*_t960 + _t1182*_t137 + _t1182*_t142 + _t1183*_t61 + _t1184*_t61 - _t1185*_t357 - _t1185*_t472 + 0.2e1*_t1188 + _t1189*_t61 + _t1190*_t61 + _t1191*_t61 + _t1192*_t61 + _t1193*_t482 - 0.1e1 / 0.3e1*_t1194 + _t1195*_t473 + _t1195*_t474 - 0.1e1 / 0.3e1*_t1198 - 0.1e1 / 0.3e1*_t1199 - _t1200*_t61 + _t1201*_t61 + _t1202*_t61 + _t1203*_t473 + _t1203*_t474 + (0.4e1 / 0.3e1)*_t1204 + _t1205*_t61 + _t1206*_t61 - _t1207*_t61 - 0.1e1 / 0.3e1*_t1208 - 0.1e1 / 0.3e1*_t1210 - _t1211*_t61 + _t126*_t523 + _t137*_t355 + _t137*_t559 + _t142*_t184 + _t142*_t355 + _t142*_t559 + _t142*_t90 - _t181*_t368 + _t184*_t402 + _t198*_t386 + _t198*_t394 + _t332*(-0.3e1 / 0.2e1*_t498 - 0.3e1 / 0.2e1*_t500) + _t335*_t501 + _t34*(-_hc3[2]*_t304 - _hc3[2]*_t98 + 0.4e1*_t11*_t438*_t97 - _t1154 + _t1155*_t34 + (0.4e1 / 0.9e1)*_t2*_t3*_t439*_t53 - _t914) + _t345*_t432 + _t353*_t432 + _t386*_t89 + _t394*_t89 + _t402*_t90 + _t432*_t451 + _t432*_t460 + _t436*_t534 + _t441*_t497 + _t449*_t542 + _t473*_t989 + _t474*_t989 + _t477*_t967 - _t51*(-_hc3[6]*_t304 - _hc3[6]*_t98 + 0.4e1*_t11*_t439*_t97 + _t1153*_t34 - _t1156 + (0.4e1 / 0.9e1)*_t2*_t3*_t444*_t53 - _t925) + _t76*(-0.1e1 / 0.2e1*my_piecewise3(_t17, 0, (0.800e3 / 0.81e2)*_t935 - 0.8800e4 / 0.81e2*_t936 + _t937) - 0.1e1 / 0.2e1*my_piecewise3(_t23, 0, -0.8800e4 / 0.81e2*_t1074 + (0.800e3 / 0.81e2)*_t1157 + _t931)) + 0.2e1*_t940 + 0.2e1*_t946 + _t947 + _t948 + _t949 + _t950 + 0.4e1*_t952 + _t961 + _t962 + _t963 + _t966 - _t995 - _t996 - _t999) + _t1025*_t181 + _t103*_t497 + _t1065 - _t11*_t1212 + _t1163 + _t1164 + _t1174 + _t1175 + _t1177 + _t1178 + _t1179 + _t1180 + _t1183 + _t1184 + _t1189 + _t1190 + _t1191 + _t1192 + _t1193*_t171 + _t1193*_t176 - _t1200 + _t1201 + _t1202 + _t1205 + _t1206 - _t1207 - _t1211 + _t1213*_t1214 + _t173*_t973 + _t284 - 0.1e1 / 0.3e1*_t297 - 0.1e1 / 0.3e1*_t300 + 0.6e1*_t345 + 0.6e1*_t347 + 0.6e1*_t349 + 0.6e1*_t353 - 0.2e1*_t364 + 0.2e1*_t437 + 0.2e1*_t442 + 0.2e1*_t443 - _t446*_t52 + 0.6e1*_t451 + 0.6e1*_t452 + 0.6e1*_t458 + 0.2e1*_t459 + 0.6e1*_t460 + 0.2e1*_t467 - 0.2e1*_t476 + 0.8e1*_t482 - 0.4e1 / 0.3e1*_t486 - 0.4e1 / 0.3e1*_t488 - _t493 + 0.2e1*_t496 + 0.2e1*_t506 + 0.2e1*_t516 - _t52*_t523 - 0.2e1*_t555 + _t87*_t973;
  const double d4F_dna_dnb3 = -_hc3[1]*_t1217 - _hc3[1]*_t301 + _t1*(_t1008*_t358 + _t1008*_t360 + _t1031*_t251 + _t1033*_t722 + 0.3e1*_t1076 + 0.3e1*_t1077 + 0.3e1*_t1078 + _t1082*_t501 + 0.3e1*_t1084 + 0.3e1*_t1085 + _t1088*_t1229 + _t1088*_t1232 + _t1089*_t545 + _t1093 + _t1094 - _t1098*_t707 - _t1099*_t357 - 0.14e2 / 0.27e2*_t1103 - 0.14e2 / 0.9e1*_t1104 - _t1105*_t396 - _t1106*_t602 + _t1108*_t1127 - 0.1e1 / 0.2e1*_t1114 - 0.3e1 / 0.2e1*_t1116 - 0.3e1 / 0.2e1*_t1117 - _t1118*_t170 - 0.3e1 / 0.2e1*_t1123 - 0.3e1 / 0.2e1*_t1124 - _t1125*_t1245 - 0.3e1*_t1128 + _t1148 + _t1150*_t495 + _t1152 + 0.3e1*_t1158 + 0.3e1*_t1161 + 0.6e1*_t1167 + 0.3e1*_t1172 + _t1173*_t1176 + 0.3e1*_t1188 - 0.1e1 / 0.2e1*_t1194 + _t1195*_t358 + _t1195*_t360 - _t1198 - 0.1e1 / 0.2e1*_t1199 + _t1203*_t358 + _t1203*_t360 + 0.2e1*_t1204 - _t1208 - 0.1e1 / 0.6e1*_t1209*_t179 - 0.1e1 / 0.2e1*_t1210 + _t1212 + _t1216*_t34 - _t1217*_t164 + _t1219 + _t1220*_t332 + _t1221 + _t1222*_t501 + _t1223*_t291 + _t1223*_t456 + _t1224*_t61 + _t1226 + _t1227*_t513 + _t1228 + _t1230*_t137 + _t1230*_t142 + _t1231*_t61 + _t1233*_t432 + _t1234*_t137 + _t1234*_t142 + _t1235*_t61 + _t1236*_t61 + _t1237 + _t1238*_t47 + _t1239 + _t1240*_t61 - 0.1e1 / 0.6e1*_t1241 + _t1242*_t61 + _t1243*_t61 - 0.1e1 / 0.3e1*_t1244 - _t1246 + _t1247 + _t137*_t557 + _t137*_t558 + _t142*_t557 + _t142*_t558 - _t164*_t301 + _t346*_t61 + _t354*_t61 + _t359*_t61 + _t361*_t61 - _t363*_t61 + _t432*_t503 + _t432*_t512 - _t520*_t61 + _t543*_t61 + _t76*(-0.1e1 / 0.2e1*my_piecewise3(_t17, 0, -0.4400e4 / 0.81e2*_t936 + _t937) - 0.1e1 / 0.2e1*my_piecewise3(_t23, 0, -0.4400e4 / 0.27e2*_t1074 + (0.800e3 / 0.27e2)*_t1157 + (0.100e3 / 0.81e2)*_t1218 + _t931)) + _t940 + _t942 + _t943 + _t946 + _t951*_t991 - 0.1e1 / 0.2e1*_t995 - 0.1e1 / 0.2e1*_t996 - 0.1e1 / 0.2e1*_t999) + _t1151 + 0.12e2*_t1214*_t164 + _t1224 + _t1231 + _t1232*_t195 + _t1235 + _t1236 + _t1240 + _t1242 + _t1243 + 0.18e2*_t1248 + _t1249 + _t196*_t432 + _t365 + 0.9e1*_t452 + 0.9e1*_t458 - 0.3e1*_t476 + 0.3e1*_t496 + 0.6e1*_t503 + 0.6e1*_t506 + 0.6e1*_t512 - _t520 - _t522 + _t547 - 0.3e1*_t555;
  const double d4F_dnb4 = _t1*(_hc3[1]*(_t912 + _t913) - _t1003*_t1017*_t179*_t514 - _t1004*_t1245 + _t1006*_t1127 + 0.4e1*_t1075 + 0.4e1*_t1076 + 0.4e1*_t1077 + 0.4e1*_t1078 + _t1088*_t1252 - _t1115*_t991 - 0.2e1*_t1117 - 0.2e1*_t1123 - 0.2e1*_t1124 - 0.4e1*_t1128 + 0.6e1*_t1158 + 0.6e1*_t1159 + 0.6e1*_t1160 + 0.6e1*_t1161 + 0.8e1*_t1167 + 0.6e1*_t1168 + 0.6e1*_t1169 + 0.6e1*_t1171 + 0.6e1*_t1172 + _t1173*_t1251*_t465 + _t1193*_t1253 + _t1195*_t987 + _t1195*_t990 + _t1203*_t987 + _t1203*_t990 + (0.8e1 / 0.3e1)*_t1204 - 0.2e1*_t1208 + _t1216*_t70 + 0.4e1*_t1219 + _t1220*_t334*_t75 + 0.4e1*_t1221 + _t1222*_t538 + 0.4e1*_t1226 + _t1227*_t1251 + 0.4e1*_t1228 - _t1229*_t994 + 0.4e1*_t1237 + _t1238*_t179 + 0.4e1*_t1239 - 0.2e1 / 0.3e1*_t1241 - 0.4e1 / 0.3e1*_t1244 - 0.2e1*_t1246 + _t1247 + _t1250*_t540 + _t1250*_t545 + _t1254*_t137 + _t1254*_t142 - _t1255*_t61 + _t1256*_t61 + _t1257*_t61 + _t142*_t525 + 0.3e1*_t164*_t531 + 0.3e1*_t187*_t495 + _t402*_t525 + _t451*_t973 + _t460*_t973 - _t472*_t975 - _t472*_t984 - _t472*_t985 + _t503*_t973 + _t512*_t973 + _t76*(-0.1e1 / 0.2e1*my_piecewise3(_t17, 0, _t937) - 0.1e1 / 0.2e1*my_piecewise3(_t23, 0, -0.17600e5 / 0.81e2*_t1074 + (0.1600e4 / 0.27e2)*_t1157 + (0.400e3 / 0.81e2)*_t1218 + _t931 + _t932/(nb * nb * POW_1_3(nb))))) + _t1213*_t187 + 0.24e2*_t1248 + _t1249 + _t1252*_t195 - _t1255 + _t1256 + _t1257 + 0.12e2*_t451 + 0.12e2*_t452 + 0.12e2*_t458 + 0.12e2*_t460 - 0.4e1*_t476 + 0.12e2*_t503 + 0.12e2*_t506 + 0.12e2*_t512 + 0.12e2*_t516 - 0.2e1*_t522 + 0.4e1*_t532 + 0.4e1*_t533 + 0.4e1*_t539 + 0.4e1*_t541 + 0.4e1*_t546 - 0.4e1*_t555;
  const double d4F_dna3_dgaa = _t1379;
  const double d4F_dna3_dgab = _t1*(_t1005*_t1308 + _t1033*_t1267 + 0.2e1*_t1265 - _t1266 + _t1270*_t957 + 0.2e1*_t1274 + 0.6e1*_t1277 + 0.6e1*_t1278 - _t1287 + 0.3e1*_t1288 + _t1289*_t954 - _t1294 - _t1296 + _t1308*_t989 - 0.2e1*_t1310 - _t1312 + 0.3e1*_t1380 + 0.3e1*_t1381 + 0.3e1*_t1382 + 0.3e1*_t1383 + 0.3e1*_t1384 + 0.3e1*_t1385 + 0.3e1*_t1386 - _t1387 + 0.4e1*_t1388*_t564 - _t1389*_t357 - 0.1e1 / 0.6e1*_t1390 + (0.1e1 / 0.3e1)*_t1391 + _t1392*_t663 + _t1393 + _t1394 + _t1413 - _t202*_t286 - _t202*_t288 - _t202*_t293 - _t202*_t295 - _t202*_t337 - _t202*_t342 - _t202*_t346 - _t202*_t348 - _t202*_t350 - _t202*_t354 - _t202*_t356 + _t241*_t287 + _t241*_t294 + _t241*_t355 - _t241*_t93 + _t432*_t562 + _t432*_t566 + _t432*_t574 + _t432*_t646) + _t1414 + _t201*_t973 - _t202*_t287 - _t202*_t294 - _t202*_t355 - _t202*_t428 + 0.6e1*_t562 + 0.6e1*_t566 + 0.6e1*_t574 - 0.2e1*_t580 + _t583 + 0.6e1*_t646 + 0.6e1*_t712;
  const double d4F_dna3_dgbb = _t1379;
  const double d4F_dna2_dnb_dgaa = _t1455;
  const double d4F_dna2_dnb_dgab = _t1*(_t1005*_t1449 - _t1007*_t652 + _t1079*_t1273 + _t1080*_t561 - _t1105*_t1466 + _t118*_t241 + _t123*_t241 + _t1267*_t991 + _t1271 + _t1276*_t477 - _t1282 - _t1285 + _t1288 - _t1292 - _t1293 - 0.1e1 / 0.3e1*_t1294 + _t1307*_t1467 - 0.1e1 / 0.3e1*_t1312 + _t137*_t650 + 0.2e1*_t1380 + _t1381 + 0.2e1*_t1383 + 0.2e1*_t1384 + _t1385 - 0.2e1 / 0.3e1*_t1387 + (0.2e1 / 0.9e1)*_t1391 + (0.2e1 / 0.3e1)*_t1393 + (0.2e1 / 0.3e1)*_t1394 + _t142*_t650 - _t1423 - _t1429 - _t1430 - _t1431 + 0.2e1*_t1435 + (0.1e1 / 0.6e1)*_t1439 - _t1451*_t1465 + _t1456 + _t1457 + _t1458 + _t1459 + _t1460 + _t1461*_t61 + _t1462*_t993 + _t1463*_t61 - 0.1e1 / 0.3e1*_t1464 - _t1470*_t61 + _t1472 + _t1476 + _t183*_t241 - _t185*_t241 - _t202*_t461 - _t202*_t462 - _t202*_t463 - _t202*_t464 - _t202*_t466 - _t202*_t470 + _t241*_t469 - _t241*_t491 + _t61*_t642 + _t61*_t643 + _t61*_t733 + _t672*_t89 + _t678*_t90) + _t1193*_t201 + _t1461 + _t1463 - _t1470 + _t1477 + _t1478 - _t202*_t469 - _t202*_t490 + (0.2e1 / 0.3e1)*_t583 + _t644 + _t740;
  const double d4F_dna2_dnb_dgbb = _t1455;
  const double d4F_dna_dnb2_dgaa = _t1494;
  const double d4F_dna_dnb2_dgab = _t1*(-_t1106*_t1466 - _t1126*_t652 + _t1162*_t561 + _t1165*_t1462 + _t1203*_t1449 + _t137*_t741 + _t1380 + _t1382 + _t1383 + _t1384 + _t1386 - 0.1e1 / 0.3e1*_t1387 + _t142*_t741 + _t1421*_t991 + 0.4e1*_t1426 - _t1437*_t1465 + _t1442*_t1467 + (0.2e1 / 0.3e1)*_t1443 + _t1453 + 0.2e1*_t1456 + 0.2e1*_t1458 + 0.2e1*_t1459 - 0.2e1 / 0.3e1*_t1464 + _t1476 + _t1482 - _t1483 + 0.2e1*_t1484 + _t1485 - _t1486 - _t1487 - _t1488 + 0.2e1*_t1489 - 0.1e1 / 0.3e1*_t1491 + (0.1e1 / 0.6e1)*_t1492 - 0.1e1 / 0.3e1*_t1493 + _t1495 + _t1496 + _t1497*_t61 - _t1498 - _t1499 + (0.2e1 / 0.9e1)*_t1500 - _t1502*_t61 + _t1503*_t61 + _t184*_t678 + _t194*_t241 + _t196*_t241 + _t198*_t672 - _t202*_t507 - _t202*_t508 - _t202*_t509 - _t202*_t510 - _t202*_t511 - _t202*_t515 - _t202*_t519 + _t241*_t518 - _t241*_t521 + _t241*_t88 - _t241*_t94 + _t61*_t647 + _t61*_t730 + _t61*_t731) + _t1193*_t252 + _t1478 + _t1497 - _t1502 + _t1503 + _t1504 - _t202*_t518 - _t202*_t525 + _t657 + 0.4e1*_t697 + _t732;
  const double d4F_dna_dnb2_dgbb = _t1494;
  const double d4F_dnb3_dgaa = _t1515;
  const double d4F_dnb3_dgab = _t1*(_t1033*_t1421 + _t1181*_t193*_t200 + _t1195*_t1308 + _t1203*_t1308 + _t1250*_t1270 - _t1389*_t472 + _t1413 + 0.6e1*_t1424 + 0.6e1*_t1425 - _t1436 + _t1442*_t663*_t79 + _t1443 + 0.3e1*_t1456 + 0.3e1*_t1457 + 0.3e1*_t1458 + 0.3e1*_t1459 + 0.3e1*_t1460 - _t1464 - 0.1e1 / 0.6e1*_t1471 + 0.3e1*_t1485 - _t1491 - _t1493 + 0.3e1*_t1495 + 0.3e1*_t1496 + (0.1e1 / 0.3e1)*_t1500 + 0.2e1*_t1505 - _t1506 + 0.2e1*_t1508 - _t1510 + 0.2e1*_t1511 - 0.2e1*_t1514 - _t180*_t241 - _t202*_t527 - _t202*_t528 - _t202*_t529 - _t202*_t530 - _t202*_t543 - _t202*_t546 - _t202*_t548 - _t202*_t549 - _t202*_t550 - _t202*_t551 - _t202*_t552 + _t241*_t557 + _t241*_t558 + _t241*_t559 + _t432*_t697 + _t432*_t710 + _t432*_t720 + _t432*_t723 + _t61*_t714) + _t1414 - _t202*_t557 - _t202*_t558 - _t202*_t559 - _t202*_t560 + _t252*_t973 + 0.6e1*_t697 - 0.2e1*_t706 + 0.6e1*_t710 + 0.6e1*_t711 + _t714 + 0.6e1*_t720 + 0.6e1*_t723;
  const double d4F_dnb3_dgbb = _t1515;
  const double d4F_dna2_dgaa2 = _t1608;
  const double d4F_dna2_dgaa_dgab = _t1*(_t1626 + _t1631) + _t1635;
  const double d4F_dna2_dgaa_dgbb = _t1608;
  const double d4F_dna2_dgab2 = _t1*(-_t1193*_t756 - _t1451*_t847 - _t1461*_t202 + _t1469*_t1641 + _t1469*_t1642 - _t1477*_t202 + 0.2e1*_t1517 + 0.2e1*_t1519 - _t1520*_t993 - _t1522 + _t1523 + _t1524 - 0.4e1*_t1526 - 0.2e1*_t1527 - _t1528 + _t1529 + _t1530 - 0.4e1*_t1531 + 0.4e1*_t1536 - 0.2e1*_t1537 - 0.4e1*_t1542 - 0.4e1*_t1543 - _t1547*_t1638 + 0.4e1*_t1628 + 0.2e1*_t1636 + 0.8e1*_t1637 - _t1639*_t357 + _t1640*_t357 + _t1658 - _t749*_t88 - _t749*_t90 + _t751*_t88 + _t751*_t90 + _t753*_t88 + _t753*_t90 + _t838*_t89) + _t1659 + 0.4e1*_t744 - 0.4e1*_t747 - _t749*_t89 + _t751*_t89 + _t753*_t89 - 0.8e1*_t756;
  const double d4F_dna2_dgab_dgbb = _t1*(_t1631 + _t1660) + _t1635;
  const double d4F_dna2_dgbb2 = _t1608;
  const double d4F_dna_dnb_dgaa2 = _t1688;
  const double d4F_dna_dnb_dgaa_dgab = _t1*(_t1689 + _t1697) + _t1698;
  const double d4F_dna_dnb_dgaa_dgbb = _t1688;
  const double d4F_dna_dnb_dgab2 = _t1*(-_t1165*_t1525 + _t1267*_t840 + _t1421*_t840 - _t1520*_t477 + _t1630 + _t1636 + _t1658 + 0.2e1*_t1663 - _t1665 + _t1667 + _t1668 - 0.2e1*_t1669 - _t1672 + _t1677 + _t1679 - 0.4e1*_t1681 + _t1699 + _t1700 + _t201*_t841 - _t202*_t647 - _t202*_t648 - _t202*_t733 - _t202*_t734 + _t252*_t841 + _t477*_t856 + _t48*_t838 + _t77*_t838) + _t1659 + _t834 + _t873;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(_t1697 + _t1701) + _t1698;
  const double d4F_dna_dnb_dgbb2 = _t1688;
  const double d4F_dnb2_dgaa2 = _t1715;
  const double d4F_dnb2_dgaa_dgab = _t1*(_t1689 + _t1716) + _t1717;
  const double d4F_dnb2_dgaa_dgbb = _t1715;
  const double d4F_dnb2_dgab2 = _t1*(-_t1193*_t864 - _t1229*_t1520 - _t1437*_t847 - _t1497*_t202 + _t1501*_t1641 + _t1501*_t1642 - _t1504*_t202 - _t1638*_t1674 - _t1639*_t472 + _t1640*_t472 + _t1658 - 0.2e1*_t1666 - 0.4e1*_t1670 + 0.4e1*_t1691 + 0.8e1*_t1692 + 0.4e1*_t1693 - 0.4e1*_t1694 + 0.2e1*_t1699 + 0.2e1*_t1702 + 0.2e1*_t1703 - _t1705 + _t1706 + _t1707 - 0.4e1*_t1708 - 0.2e1*_t1709 - _t1710 + _t1711 + _t1712 - 0.4e1*_t1713 - _t183*_t749 + _t183*_t751 + _t183*_t753 - _t184*_t749 + _t184*_t751 + _t184*_t753 + _t198*_t838) + _t1659 - _t198*_t749 + _t198*_t751 + _t198*_t753 + 0.4e1*_t857 - 0.4e1*_t859 - 0.8e1*_t864;
  const double d4F_dnb2_dgab_dgbb = _t1*(_t1701 + _t1716) + _t1717;
  const double d4F_dnb2_dgbb2 = _t1715;
  const double d4F_dna_dgaa3 = _t1761;
  const double d4F_dna_dgaa2_dgab = _t1775;
  const double d4F_dna_dgaa2_dgbb = _t1761;
  const double d4F_dna_dgaa_dgab2 = _t1784;
  const double d4F_dna_dgaa_dgab_dgbb = _t1775;
  const double d4F_dna_dgaa_dgbb2 = _t1761;
  const double d4F_dna_dgab3 = _t1*(0.12e2*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t27*_t36*_t39*_t46*_t876 + 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t258*_t27*_t273*_t302*_t36*_t46 + 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t27*_t36*_t46*_t7*_t874 + 0.3e1*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t258*_t27*_t302*_t36*_t46 + 0.3e1*_hc2[0]*_hc4[2]*_t13*_t15*_t27*_t36*_t39*_t46*_t876 - _t1721 - _t1723 - _t1730*_t1788 - 0.6e1*_t1762 - 0.6e1*_t1763 - _t1785*_t48 - _t1787*_t48 - _t1789) - _t911;
  const double d4F_dna_dgab2_dgbb = _t1784;
  const double d4F_dna_dgab_dgbb2 = _t1775;
  const double d4F_dna_dgbb3 = _t1761;
  const double d4F_dnb_dgaa3 = _t1796;
  const double d4F_dnb_dgaa2_dgab = _t1799;
  const double d4F_dnb_dgaa2_dgbb = _t1796;
  const double d4F_dnb_dgaa_dgab2 = _t1800;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1799;
  const double d4F_dnb_dgaa_dgbb2 = _t1796;
  const double d4F_dnb_dgab3 = _t1*(0.12e2*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t13*_t27*_t36*_t39*_t75*_t876 + 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t258*_t27*_t273*_t302*_t36*_t75 + 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t13*_t27*_t36*_t7*_t75*_t874 + 0.3e1*_hc2[0]*_hc4[1]*_hc4[2]*_t13*_t15*_t258*_t27*_t302*_t36*_t75 + 0.3e1*_hc2[0]*_hc4[2]*_t13*_t15*_t27*_t36*_t39*_t75*_t876 - _t1785*_t77 - _t1787*_t77 - _t1788*_t1795 - _t1789 - _t1792 - _t1793 - 0.6e1*_t1797 - 0.6e1*_t1798) - _t911;
  const double d4F_dnb_dgab2_dgbb = _t1800;
  const double d4F_dnb_dgab_dgbb2 = _t1799;
  const double d4F_dnb_dgbb3 = _t1796;
  const double d4F_dgaa4 = _t1831;
  const double d4F_dgaa3_dgab = _t1840;
  const double d4F_dgaa3_dgbb = _t1831;
  const double d4F_dgaa2_dgab2 = _t1845;
  const double d4F_dgaa2_dgab_dgbb = _t1840;
  const double d4F_dgaa2_dgbb2 = _t1831;
  const double d4F_dgaa_dgab3 = _t1849;
  const double d4F_dgaa_dgab2_dgbb = _t1845;
  const double d4F_dgaa_dgab_dgbb2 = _t1840;
  const double d4F_dgaa_dgbb3 = _t1831;
  const double d4F_dgab4 = _t1*(_hc4[2]*_t1850 + _hc4[3]*_t1852 - 0.30e2*_t1802 + 0.30e2*_t1804 - 0.60e2*_t1805 - 0.8e1*_t1810 + 0.15e2*_t1811 - _t1812*_t1851 - _t1818 + 0.36e2*_t1819 - 0.8e1*_t1822 - 0.18e2*_t1824 + 0.4e1*_t1825 + _t1826 + 0.3e1*_t1828 - 0.6e1*_t1830 + 0.24e2*_t1837 + 0.12e2*_t1838 - 0.12e2*_t1844 - _t1850*_t273 + _t1851*_t887 + _t1852*_t889);
  const double d4F_dgab3_dgbb = _t1849;
  const double d4F_dgab2_dgbb2 = _t1845;
  const double d4F_dgab_dgbb3 = _t1840;
  const double d4F_dgbb4 = _t1831;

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
