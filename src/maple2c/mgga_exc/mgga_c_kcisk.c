/*
  Generated from python/mgga_exc/mgga_c_kcisk.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_kcisk
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = my_piecewise5(_t1, 0, _t3, 0, 0);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3;
  const double _t5 = _t4/rs;
  const double _t6 = _t4/(rs * rs);

  const double f = -_hc0[0]*_t5;
  const double df_dz = -_hc0[1]*_t5;
  const double d2f_dz2 = -_hc0[2]*_t5;
  const double df_drs = _hc0[0]*_t6;
  const double d2f_drs_dz = _hc0[1]*_t6;
  const double d2f_drs2 = -0.3e1 / 0.8e1*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = (rs * rs);
  const double _t5 = 0.1018665524*_t2 + 0.4723158174*_t3 + 0.030651995080000001*_t4 + 0.2230841432*rs;
  const double _t6 = 0.1e1 + (0.1e1 / (_t5));
  const double _t7 = log(_t6);
  const double _t8 = 0.029729901239999999*_t2 + 0.34979731799999997*_t3 + 0.016775883539999998*_t4 + 0.12236657939999999*rs;
  const double _t9 = 0.1e1 + (0.1e1 / (_t8));
  const double _t10 = log(_t9);
  const double _t11 = 0.0037573575*rs + 0.033773999999999998;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.29241116987276022*_t12;
  const double _t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / 0.2e1)*(zeta * zeta * zeta * zeta);
  const double _t18 = 0.0063883732000000002*rs + 0.03109;
  const double _t19 = 0.104655158*_t2 + 0.438956601*_t3 + 0.019436535299999998*_t4 + 0.19268649300000001*rs;
  const double _t20 = 0.1e1 + (0.1e1 / (_t19));
  const double _t21 = log(_t20);
  const double _t22 = _t1*_t7 - 0.58482233974552045*_t12 - _t18*_t21;
  const double _t23 = _t15*_t22;
  const double _t24 = _hc0[1] - _hc1[1];
  const double _t25 = (zeta * zeta * zeta);
  const double _t26 = 0.2e1*_t25;
  const double _t27 = _t22*_t24;
  const double _t28 = _hc0[2] + _hc1[2];
  const double _t29 = 0.0010986933022051897*_t10;
  const double _t30 = sqrt(rs);
  const double _t31 = (0.1e1 / (_t3));
  const double _t32 = 0.15698273699999998*_t30 + 0.2194783005*_t31 + 0.038873070599999997*rs + 0.19268649300000001;
  const double _t33 = (0.1e1 / (_t20));
  const double _t34 = _t33/(_t19 * _t19);
  const double _t35 = _t18*_t34;
  const double _t36 = 0.04459485186*_t30 + 0.17489865899999998*_t31 + 0.033551767079999996*rs + 0.12236657939999999;
  const double _t37 = (0.1e1 / (_t9));
  const double _t38 = _t37/(_t8 * _t8);
  const double _t39 = _t36*_t38;
  const double _t40 = 0.58482233974552045*_t11;
  const double _t41 = 0.15279982860000002*_t30 + 0.2361579087*_t31 + 0.061303990160000002*rs + 0.2230841432;
  const double _t42 = (0.1e1 / (_t6));
  const double _t43 = _t42/(_t5 * _t5);
  const double _t44 = _t1*_t43;
  const double _t45 = _t41*_t44 - 0.0132882934*_t7;
  const double _t46 = 0.0021973866044103793*_t10 + 0.0063883732000000002*_t21 - _t32*_t35 - _t39*_t40 + _t45;
  const double _t47 = _t17*_t46;
  const double _t48 = 0.29241116987276022*_t11;
  const double _t49 = _t39*_t48;
  const double _t50 = _t43*(0.0040608979078130226*_t30 + 0.0062762711590720255*_t31 + 0.0016292508156735858*rs + 0.0059288150954584298);
  const double _t51 = (0.1e1 / (_t30));
  const double _t52 = pow(rs, -0.3e1 / 0.2e1);
  const double _t53 = _t44*(0.07639991430000001*_t51 - 0.11807895435*_t52 + 0.061303990160000002);
  const double _t54 = _t1*(_t41 * _t41)/((_t5 * _t5 * _t5 * _t5)*(_t6 * _t6));
  const double _t55 = _t38*(0.02229742593*_t51 - 0.087449329499999992*_t52 + 0.033551767079999996);
  const double _t56 = _t16*_t48;
  const double _t57 = _t1*_t41*_t42*(0.30559965720000004*_t30 + 0.4723158174*_t31 + 0.12260798032*rs + 0.4461682864)/(_t5 * _t5 * _t5);
  const double _t58 = (_t36 * _t36)/((_t8 * _t8 * _t8 * _t8)*(_t9 * _t9));
  const double _t59 = _t36*_t37*(0.089189703719999999*_t30 + 0.34979731799999997*_t31 + 0.067103534159999992*rs + 0.24473315879999999)/(_t8 * _t8 * _t8);

  const double f = -_t1*_t7 - _t13*_t16 - _t14*_t17*_t23;
  const double df_dzeta = -_t14*(_t13*_t24 + _t17*_t27 + _t23*_t26);
  const double d2f_dzeta2 = -_t14*(_t13*_t28 + _t17*_t22*_t28 + 0.6e1*_t23*(zeta * zeta) + 0.4e1*_t25*_t27);
  const double df_drs = -_t16*_t29 + _t16*_t47 + _t16*_t49 + _t45;
  const double d2f_drs_dzeta = _t14*(_t15*_t26*_t46 - _t24*_t29 + _t24*_t47 + _t24*_t49);
  const double d2f_drs2 = -_t16*_t17*(-_t18*_t32*_t33*(0.31396547399999997*_t30 + 0.438956601*_t31 + 0.077746141199999994*rs + 0.38537298600000003)/(_t19 * _t19 * _t19) + _t18*(_t32 * _t32)/((_t19 * _t19 * _t19 * _t19)*(_t20 * _t20)) + _t34*(0.0020057286198268969*_t30 + 0.0028042185857914933*_t31 + 0.00049667136484549579*rs + 0.0024619064557663754) + _t35*(0.078491368499999992*_t51 - 0.10973915025*_t52 + 0.038873070599999997) + _t38*(0.00019598426020565857*_t30 + 0.00076863994083187757*_t31 + 0.00014745240707177829*rs + 0.00053777336480215817) + _t40*_t55 - _t40*_t59 - _t50 - _t53 - _t54 + _t57 + _t58*(0.0021973866044103793*rs + 0.019751789702565206)) + 0.0021973866044103793*_t16*_t39 + _t50 + _t53 + _t54 + _t55*_t56 + _t56*_t58 - _t56*_t59 - _t57;

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = df_drs;
  out[4] = d2f_drs_dzeta;
  out[5] = d2f_drs2;
}

static inline void kcis_G(const xc_func_type *p, double rs, double xt, double *out) {
  const double _t1 = (xt * xt);
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(POW_1_3((0.1e1 / (rs * rs * rs))) * POW_1_3((0.1e1 / (rs * rs * rs))))/(M_CBRTPI * M_CBRTPI);
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.16e2)*_t2;
  const double _t5 = (0.1e1 / (rs));

  const double f = (0.1e1 / 0.32e2)*_t3;
  const double df_dxt = _t4*xt;
  const double d2f_dxt2 = _t4;
  const double df_drs = -_t1*_t4*_t5;
  const double d2f_drs_dxt = -0.1e1 / 0.8e1*_t2*_t5*xt;
  const double d2f_drs2 = (0.3e1 / 0.16e2)*_t3/(rs * rs);

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_drs;
  out[4] = d2f_drs_dxt;
  out[5] = d2f_drs2;
}

static inline void kcis_t(const xc_func_type *p, double rs, double xt, double *out) {
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.8e1)*_t1/sqrt(rs);
  const double _t3 = (0.1e1 / 0.16e2)*_t1/pow(rs, 0.3e1 / 0.2e1);

  const double f = _t2*xt;
  const double df_dxt = _t2;
  const double d2f_dxt2 = 0;
  const double df_drs = -_t3*xt;
  const double d2f_drs_dxt = -_t3;
  const double d2f_drs2 = (0.3e1 / 0.32e2)*_t1*xt/pow(rs, 0.5e1 / 0.2e1);

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_drs;
  out[4] = d2f_drs_dxt;
  out[5] = d2f_drs2;
}

static inline void kcisk_gamma0(const xc_func_type *p, double rs, double *out) {
  double _hc0[6];
  f_pw(p, M_CBRT2*rs, 0, _hc0);
  const double _t1 = POW_1_3(0.12e2)*_hc0[0];
  const double _t2 = 0.1e1/((M_PI * M_CBRTPI)*POW_1_3((0.1e1 / (rs * rs * rs))));
  const double _t3 = (0.20e2 / 0.9e1)*_t1*_t2 + 0.066725000000000007;
  const double _t4 = 0 > _t3;
  const double _t5 = 0.2e1*M_CBRT3*_hc0[3];
  const double _t6 = (0.1e1 / (rs));

  const double f = my_piecewise3(_t4, 0, _t3);
  const double df_drs = my_piecewise3(_t4, 0, (0.20e2 / 0.9e1)*_t2*(_t1*_t6 + _t5));
  const double d2f_drs2 = my_piecewise3(_t4, 0, (0.40e2 / 0.9e1)*_t2*(POW_1_3(0.6e1)*_hc0[5] + _t5*_t6));

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void kcis_gga0(const xc_func_type *p, double rs, double xt, double *out) {
  double _hc0[6];
  kcis_t(p, rs, xt, _hc0);
  double _hc1[6];
  f_pw(p, rs, 0, _hc1);
  double _hc2[3];
  kcisk_gamma0(p, rs, _hc2);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = 5.1813471502590671*_t1;
  const double _t3 = _hc1[0] >= 0;
  const double _t4 = my_piecewise3(_t3, _hc1[0], -_hc1[0]);
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _hc2[0]*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = _t7 + 0.1e1;
  const double _t9 = 0.193*log(_t8) + 0.1e1;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _hc1[0]*_t10;
  const double _t12 = 2.0*_hc1[0];
  const double _t13 = (0.1e1 / (_t9 * _t9));
  const double _t14 = (0.1e1 / (_t8));
  const double _t15 = _t14*_t5;
  const double _t16 = _t13*_t15;
  const double _t17 = _hc0[0]*_hc2[0];
  const double _t18 = _hc0[1]*_t17;
  const double _t19 = _t14*_t6;
  const double _t20 = _t1*_t19;
  const double _t21 = _hc1[0]*_t13;
  const double _t22 = -_hc1[3];
  const double _t23 = 0.193*_t11;
  const double _t24 = _t15*_t23;
  const double _t25 = _hc0[0]*_hc2[1];
  const double _t26 = _hc0[3]*_hc2[0];
  const double _t27 = my_piecewise3(_t3, _hc1[3], _t22);
  const double _t28 = _t27*_t5;
  const double _t29 = _t17*_t28;
  const double _t30 = 5.1813471502590671*_t25 + 10.362694300518134*_t26 - 5.1813471502590671*_t29;
  const double _t31 = _hc0[0]*_t30;
  const double _t32 = _hc0[1]*_t20*_t30;
  const double _t33 = _t1/(_t4 * _t4);
  const double _t34 = (_t30 * _t30)*_t33/(_t8 * _t8);
  const double _t35 = 10.362694300518134*_hc2[0];

  const double f = _t11;
  const double df_dxt = -_t12*_t16*_t18;
  const double d2f_dxt2 = ((_hc0[1]) * (_hc0[1]))*_t19*_t21*(8.0*_t10*_t20 + 20.725388601036268*_t20 - 2.0);
  const double df_drs = _t10*(-_t22 - _t24*_t31);
  const double d2f_drs_dxt = _t16*(-2.0*_hc1[3]*_t18 + 0.77200000000000002*_t11*_t32 + _t12*_t32 - _t12*(_hc0[1]*_t25 + _hc0[1]*_t26 - _hc0[1]*_t29 + _hc0[4]*_t17));
  const double d2f_drs2 = _t10*(-0.38600000000000001*_hc1[3]*_t10*_t15*_t31 + _hc1[5] + 0.074498000000000009*_t21*_t34 + _t23*_t34 - _t24*(-20.725388601036268*_hc0[0]*_t26*_t28 + ((_hc0[3]) * (_hc0[3]))*_t35 + 20.725388601036268*_hc0[3]*_t25 + 10.362694300518134*_hc0[5]*_t17 - 10.362694300518134*_hc2[1]*_t1*_t28 + _hc2[2]*_t2 + (_t27 * _t27)*_t33*_t35 - _t7*my_piecewise3(_t3, _hc1[5], -_hc1[5])));

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_drs;
  out[4] = d2f_drs_dxt;
  out[5] = d2f_drs2;
}

static inline void kcisk_gamma1(const xc_func_type *p, double rs, double *out) {
  double _hc0[6];
  f_pw(p, rs, 0, _hc0);
  const double _t1 = POW_1_3(0.6e1)/((M_PI * M_CBRTPI)*POW_1_3((0.1e1 / (rs * rs * rs))));
  const double _t2 = (0.20e2 / 0.9e1)*_hc0[0]*_t1 + 0.066725000000000007;
  const double _t3 = 0 > _t2;
  const double _t4 = (0.1e1 / (rs));
  const double _t5 = (0.20e2 / 0.9e1)*_t1;

  const double f = my_piecewise3(_t3, 0, _t2);
  const double df_drs = my_piecewise3(_t3, 0, _t5*(_hc0[0]*_t4 + _hc0[3]));
  const double d2f_drs2 = my_piecewise3(_t3, 0, _t5*(0.2e1*_hc0[3]*_t4 + _hc0[5]));

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void kcis_gga1(const xc_func_type *p, double rs, double xt, double *out) {
  double _hc0[6];
  kcis_t(p, rs, xt, _hc0);
  double _hc1[6];
  f_pw(p, rs, 0.1e1, _hc1);
  double _hc2[3];
  kcisk_gamma1(p, rs, _hc2);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = 2.5906735751295336*_t2;
  const double _t4 = _hc1[0] >= 0;
  const double _t5 = my_piecewise3(_t4, _hc1[0], -_hc1[0]);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _hc2[0]*_t6;
  const double _t8 = _t3*_t7;
  const double _t9 = _t1*_t8 + 0.1e1;
  const double _t10 = 0.193*log(_t9) + 0.1e1;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _hc1[0]*_t11;
  const double _t13 = (0.1e1 / (_t10 * _t10));
  const double _t14 = _hc0[0]*_hc2[0];
  const double _t15 = _hc0[1]*_t14;
  const double _t16 = (0.1e1 / (_t9));
  const double _t17 = _t16*_t6;
  const double _t18 = _t1*_t17;
  const double _t19 = M_CBRT2;
  const double _t20 = 1.0*_t19;
  const double _t21 = _t16*_t7;
  const double _t22 = _t2*_t21;
  const double _t23 = _t13*_t19;
  const double _t24 = _hc1[0]*_t23;
  const double _t25 = -_hc1[3];
  const double _t26 = 0.193*_t12*_t18;
  const double _t27 = _hc0[0]*_hc2[1];
  const double _t28 = _hc0[3]*_hc2[0];
  const double _t29 = my_piecewise3(_t4, _hc1[3], _t25);
  const double _t30 = _t29*_t6;
  const double _t31 = _t14*_t30;
  const double _t32 = 2.5906735751295336*_t27 + 5.1813471502590671*_t28 - 2.5906735751295336*_t31;
  const double _t33 = _hc0[0]*_t32;
  const double _t34 = _hc0[1]*_t22*_t32;
  const double _t35 = _t2/(_t5 * _t5);
  const double _t36 = (_t32 * _t32)*_t35/(_t9 * _t9);
  const double _t37 = 5.1813471502590671*_hc2[0];

  const double f = _t12;
  const double df_dxt = -1.0*_hc1[0]*_t13*_t15*_t18;
  const double d2f_dxt2 = ((_hc0[1]) * (_hc0[1]))*_t21*_t24*(4.0*_t11*_t22 - _t20 + 10.362694300518134*_t22);
  const double df_drs = _t11*(-_t25 - _t26*_t33);
  const double d2f_drs_dxt = _t17*_t23*(-_hc1[0]*_t20*(_hc0[1]*_t27 + _hc0[1]*_t28 - _hc0[1]*_t31 + _hc0[4]*_t14) + 2.0*_hc1[0]*_t34 - _hc1[3]*_t15*_t20 + 0.77200000000000002*_t12*_t34);
  const double d2f_drs2 = _t11*(-0.38600000000000001*_hc1[3]*_t11*_t18*_t33 + _hc1[5] + 0.38600000000000001*_t12*_t19*_t36 + 0.14899600000000002*_t24*_t36 - _t26*(-10.362694300518134*_hc0[0]*_t28*_t30 + ((_hc0[3]) * (_hc0[3]))*_t37 + 10.362694300518134*_hc0[3]*_t27 + 5.1813471502590671*_hc0[5]*_t14 - 5.1813471502590671*_hc2[1]*_t2*_t30 + _hc2[2]*_t3 + (_t29 * _t29)*_t35*_t37 - _t8*my_piecewise3(_t4, _hc1[5], -_hc1[5])));

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_drs;
  out[4] = d2f_drs_dxt;
  out[5] = d2f_drs2;
}

static inline void kcis_eps_0(const xc_func_type *p, double rs, double xt, double *out) {
  double _hc0[6];
  f_pw(p, rs, 0, _hc0);
  double _hc1[6];
  kcis_G(p, rs, xt, _hc1);
  double _hc2[6];
  kcis_gga0(p, rs, xt, _hc2);
  const double _t1 = -_hc2[0];
  const double _t2 = sqrt(rs);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.079280000000000003*_t2 + 0.049529999999999998*rs + 1.07924;
  const double _t5 = _t2*_t4 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = M_CBRT3;
  const double _t9 = (M_CBRTPI * M_CBRTPI);
  const double _t10 = _t7*_t8*_t9;
  const double _t11 = _t10*_t6;
  const double _t12 = 0.0048165448499999999*_t11;
  const double _t13 = 0.2e1*((_hc0[0]) * (_hc0[0])) - _t12*_t3;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _hc1[0]*_t14;
  const double _t16 = (0.1e1 / (_t5 * _t5));
  const double _t17 = 0.0049064417999999995*_t16;
  const double _t18 = (rs * rs);
  const double _t19 = (rs * rs * rs);
  const double _t20 = (rs * rs * rs * rs);
  const double _t21 = 0.001268*_t18 - 0.0001136*_t19 + 3.8410000000000002e-6*_t20 - 0.0070260000000000001*rs + 0.02504;
  const double _t22 = _hc0[0]*_t21 + _t17;
  const double _t23 = _t10*rs;
  const double _t24 = 0.048622499999999999*_t23;
  const double _t25 = _t22*_t24;
  const double _t26 = _t1 + _t15*_t25;
  const double _t27 = ((_hc1[0]) * (_hc1[0]));
  const double _t28 = _t19*_t22;
  const double _t29 = _t14*_t27*_t28;
  const double _t30 = _hc0[0]*_t6;
  const double _t31 = pow(rs, 0.3e1 / 0.2e1);
  const double _t32 = 0.099059999999999995*_t31;
  const double _t33 = _t30*_t32;
  const double _t34 = -_hc1[0]*_t14*(_t21*_t24 + _t33) + _t29 + 0.1e1;
  const double _t35 = -_t34;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _t26*_t36;
  const double _t38 = _t14*_t37;
  const double _t39 = _t23*(6.1653329999999997e-5*_t18 - 5.5235159999999993e-6*_t19 + 1.8675902250000001e-7*_t20 - 0.00034162168499999999*rs + 0.0012175074) + _t33;
  const double _t40 = 0.2e1*_hc1[0]*_t19*_t22 - _t39;
  const double _t41 = _hc1[1]*_t40;
  const double _t42 = -_hc2[1];
  const double _t43 = _hc1[1]*_t14;
  const double _t44 = _t25*_t43 + _t42;
  const double _t45 = (0.1e1 / (_t34));
  const double _t46 = -_t13;
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = -_t21;
  const double _t49 = _hc0[0]*_t48;
  const double _t50 = -_t17 + _t49;
  const double _t51 = _t24*_t47*_t50;
  const double _t52 = 0.2e1*_hc1[0];
  const double _t53 = _t19*_t50*_t52;
  const double _t54 = _t39 + _t53;
  const double _t55 = _t45*_t47;
  const double _t56 = 0.2e1*_hc1[1];
  const double _t57 = ((_hc1[1]) * (_hc1[1]));
  const double _t58 = _hc1[0]*_t51 + _t1;
  const double _t59 = -0.009812883599999999*_t16 + 0.2e1*_t49;
  const double _t60 = _hc1[3]*_t39;
  const double _t61 = 0.014719325399999999*_t16;
  const double _t62 = 0.0063400000000000001*_t18 - 0.00068159999999999998*_t19 + 2.6887000000000002e-5*_t20 - 0.028104000000000001*rs + 0.075119999999999992;
  const double _t63 = -_hc0[0]*_t62;
  const double _t64 = _hc0[3]*rs;
  const double _t65 = _t48*_t64;
  const double _t66 = 0.00038898270590399998*_t3 + 0.00048603212470799991;
  const double _t67 = _t2*_t66 + _t3*(0.00038898270590399998*_t2 + 0.00024301606235399995*rs + 0.0052952282482319991);
  const double _t68 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t69 = _t68*rs;
  const double _t70 = _t67*_t69;
  const double _t71 = _t18*_t27;
  const double _t72 = _hc0[3]*_t6;
  const double _t73 = -3.3141095999999996e-5*_t19;
  const double _t74 = 0.039640000000000002*_t3 + 0.049529999999999998;
  const double _t75 = _t2*_t74 + _t3*(0.039640000000000002*_t2 + 0.024764999999999999*rs + 0.53961999999999999);
  const double _t76 = _t16*_t75;
  const double _t77 = _hc0[0]*_t32;
  const double _t78 = -_t10*(0.00012330665999999999*_t18 - 1.1047031999999999e-5*_t19 + 3.7351804500000003e-7*_t20 - 0.00068324336999999998*rs + 0.0024350147999999999) + _t10*(0.00030826665000000002*_t18 + 1.3073131575000001e-6*_t20 + _t73 - 0.00136648674*rs + 0.0036525221999999997) + 0.14859*_t2*_t30 + _t32*_t72 - _t76*_t77;
  const double _t79 = _hc1[0]*_t78;
  const double _t80 = 0.4e1*_hc0[0];
  const double _t81 = (0.1e1 / (_t31));
  const double _t82 = 0.00019092783785400002*_t3 + 0.00023856346642049997;
  const double _t83 = _t2*_t82 + _t3*(0.00019092783785400002*_t2 + 0.00011928173321024999*rs + 0.002599103931957);
  const double _t84 = _t10*_t3;
  const double _t85 = _t16*_t84;
  const double _t86 = _hc0[3]*_t80 + 0.002408272425*_t11*_t81 + _t83*_t85;
  const double _t87 = _t29*_t86;
  const double _t88 = 0.2e1*_hc1[0]*_hc1[3]*_t19*_t22 + _hc1[0]*_t14*_t39*_t86 - _t60 - _t71*(-_t61 + _t63 + _t65 + _t70) - _t79 - _t87;
  const double _t89 = _t10*_t15;
  const double _t90 = 0.097244999999999998*_t22;
  const double _t91 = -_hc0[0]*_t62 - _t21*_t64 - _t61 + _t67*_t68*rs;
  const double _t92 = 0.048622499999999999*_t91;
  const double _t93 = (0.1e1 / (_t13 * _t13));
  const double _t94 = _t86*_t93;
  const double _t95 = _hc1[0]*_t94;
  const double _t96 = -0.048622499999999999*_hc1[3]*_t14*_t22*_t7*_t8*_t9*rs + _hc2[3] + _t25*_t95 + _t89*_t90 + _t89*_t92;
  const double _t97 = _t10*_t43;
  const double _t98 = _t14*_t25;
  const double _t99 = -_t96;
  const double _t100 = _t14*_t36*_t88;
  const double _t101 = _t18*_t91;
  const double _t102 = _t15*_t28*_t86;
  const double _t103 = _t26*_t88*_t93/(_t35 * _t35);
  const double _t104 = _hc1[3]*_t10*_t14;
  const double _t105 = 0.19449*_t22;
  const double _t106 = (0.1e1 / (rs));
  const double _t107 = _t10*_t106;
  const double _t108 = _t107*_t15;
  const double _t109 = 0.097244999999999998*_t91;
  const double _t110 = _t10*_t95;
  const double _t111 = 0.8e1*_hc0[0]*_hc0[3] + _t12*_t81 + _t85*(_t2*(0.00038185567570800003*_t3 + 0.00047712693284099995) + _t3*(0.00038185567570800003*_t2 + 0.00023856346642049997*rs + 0.0051982078639140001));
  const double _t112 = _hc1[0]*_t25;
  const double _t113 = 0.029438650799999997*_t16;
  const double _t114 = _t2*(0.079280000000000003*_t3 + 0.099059999999999995) + _t3*_t4;
  const double _t115 = _hc0[0]*(0.025360000000000001*_t18 - 0.003408*_t19 + 0.00016132200000000001*_t20 - 0.084311999999999998*rs + 0.15023999999999998) + _hc0[5]*_t18*_t21 + _t113 + 0.0049064417999999995*_t114*_t18*(_t2*(0.11892*_t3 + 0.14859) + _t3*(0.11892*_t2 + 0.074295*rs + 1.61886))/(_t5 * _t5 * _t5 * _t5) - _t18*_t68*(-0.00019449135295199999*_t106 + _t3*_t66 - _t81*(0.00019449135295199999*_t2 + 0.00012150803117699998*rs + 0.0026476141241159996)) + 0.2e1*_t62*_t64 - _t69*(_t2*(0.002333896235424*_t3 + 0.0029161927482479998) + _t3*(0.002333896235424*_t2 + 0.0014580963741239999*rs + 0.031771369489391993));
  const double _t116 = _t114*_t68*_t75;
  const double _t117 = 0.4e1*((_hc0[3]) * (_hc0[3])) + _hc0[5]*_t80 - _t10*_t16*_t81*_t83 - 0.0036124086374999999*_t11/pow(rs, 0.5e1 / 0.2e1) - 0.0048165448499999999*_t116*_t84 + _t85*(-9.5463918927000008e-5*_t106 + _t3*_t82 - _t81*(9.5463918927000008e-5*_t2 + 5.9640866605124993e-5*rs + 0.0012995519659785));
  const double _t118 = 0.4e1*_hc1[3];
  const double _t119 = 0.29718*_t2;
  const double _t120 = 0.0012330666000000001*_t18;

  const double f = _t37;
  const double df_dxt = _t36*(_t38*_t41 + _t44);
  const double d2f_dxt2 = _t45*(-_hc1[2]*_t51 + _hc2[2] + _t54*_t55*_t56*(_hc1[1]*_t51 + _t42) + _t55*_t58*(_hc1[2]*_t39 + _hc1[2]*_t53 + _t19*_t57*_t59) - 0.2e1*(_t54 * _t54)*_t57*_t58/((_t34 * _t34)*(_t46 * _t46)));
  const double df_drs = _t36*(_t14*_t26*_t36*_t88 - _t96);
  const double d2f_drs_dxt = _t36*(-_hc1[1]*_t25*_t94 + _hc1[4]*_t98 - _hc2[4] + _t100*_t44 + 0.2e1*_t103*_t41 + _t36*_t40*_t43*_t99 + _t38*(0.2e1*_hc1[0]*_hc1[4]*_t19*_t22 + 0.2e1*_hc1[1]*_hc1[3]*_t19*_t22 - _hc1[1]*_t101*_t52 + _hc1[1]*_t14*_t39*_t86 - _hc1[1]*_t78 - _hc1[4]*_t39 - _t102*_t56) - _t90*_t97 - _t92*_t97);
  const double d2f_drs2 = _t36*(-_hc1[3]*_t23*_t90*_t94 + _hc1[5]*_t98 - _hc2[5] + 0.2e1*_t100*_t99 + _t103*(0.4e1*_hc1[0]*_hc1[3]*_t19*_t22 + 0.2e1*_hc1[0]*_t14*_t39*_t86 - 0.2e1*_t60 - _t71*(-_t113 + 0.2e1*_t63 + 0.2e1*_t65 + 0.2e1*_t70) - 0.2e1*_t79 - 0.2e1*_t87) - _t104*_t105 - _t104*_t109 + _t105*_t110 + 0.048622499999999999*_t108*_t115 + 0.29173499999999997*_t108*_t22 + 0.19449*_t108*_t91 + _t109*_t110 + _t111*_t112*_t86/(_t13 * _t13 * _t13) - _t112*_t117*_t93 + _t38*(0.2e1*_hc1[0]*_hc1[5]*_t19*_t22 - _hc1[0]*_t101*_t118 - _hc1[0]*_t111*_t39*_t86*_t93 + _hc1[0]*_t117*_t14*_t39 + 0.2e1*_hc1[0]*_t14*_t78*_t86 - _hc1[0]*(-_hc0[0]*_t119*_t76 - 0.19811999999999999*_hc0[3]*_t31*_t76 + _hc0[5]*_t32*_t6 + _t107*(_t120 - 0.00016570547999999999*_t19 + 7.8438789449999997e-6*_t20 - 0.0040994602200000001*rs + 0.0073050443999999994) - _t107*(_t120 - 0.00013256438399999998*_t19 + 5.2292526300000004e-6*_t20 - 0.0054659469599999998*rs + 0.014610088799999999) + _t107*(0.00036991997999999995*_t18 + 1.1205541349999999e-6*_t20 + _t73 - 0.0020497301099999996*rs + 0.0073050443999999994) + _t116*_t77 + _t119*_t72 + _t16*_t77*(0.019820000000000001*_t106 - _t3*_t74 + _t81*(0.019820000000000001*_t2 + 0.012382499999999999*rs + 0.26980999999999999)) + 0.074295*_t3*_t30) - ((_hc1[3]) * (_hc1[3]))*_t19*_t59 + 0.2e1*_hc1[3]*_t14*_t39*_t86 - 0.2e1*_hc1[3]*_t78 - _hc1[5]*_t39 - _t102*_t118 + _t111*_t19*_t22*_t27*_t86*_t93 + _t115*_t27*rs - _t117*_t29 + 0.2e1*_t14*_t18*_t27*_t86*_t91));

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_drs;
  out[4] = d2f_drs_dxt;
  out[5] = d2f_drs2;
}

static inline void kcis_eps_1(const xc_func_type *p, double rs, double xt, double *out) {
  double _hc0[6];
  f_pw(p, rs, 0, _hc0);
  double _hc1[6];
  kcis_G(p, rs, xt, _hc1);
  double _hc2[6];
  kcis_gga1(p, rs, xt, _hc2);
  const double _t1 = -_hc2[0];
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = M_CBRT3;
  const double _t4 = (M_CBRTPI * M_CBRTPI);
  const double _t5 = _t2*_t3*_t4;
  const double _t6 = _t5*rs;
  const double _t7 = 0.034035749999999997*_t6;
  const double _t8 = sqrt(rs);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = 0.079280000000000003*_t8 + 0.049529999999999998*rs + 1.07924;
  const double _t11 = _t10*_t8 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t12*_t5;
  const double _t14 = 0.0048165448499999999*_t13;
  const double _t15 = 0.2e1*((_hc0[0]) * (_hc0[0])) - _t14*_t9;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = (0.1e1 / (_t11 * _t11));
  const double _t18 = 0.0049064417999999995*_t17;
  const double _t19 = (rs * rs);
  const double _t20 = (rs * rs * rs);
  const double _t21 = (rs * rs * rs * rs);
  const double _t22 = 0.001268*_t19 - 0.0001136*_t20 + 3.8410000000000002e-6*_t21 - 0.0070260000000000001*rs + 0.02504;
  const double _t23 = _hc0[0]*_t22 + _t18;
  const double _t24 = _hc1[0]*_t23;
  const double _t25 = _t16*_t24;
  const double _t26 = _t1 + _t25*_t7;
  const double _t27 = ((_hc1[0]) * (_hc1[0]));
  const double _t28 = _t16*_t20*_t23*_t27;
  const double _t29 = 2.5899999999999999*_t28;
  const double _t30 = pow(rs, 0.3e1 / 0.2e1);
  const double _t31 = _hc0[0]*_t12;
  const double _t32 = _t30*_t31;
  const double _t33 = 0.099059999999999995*_t32;
  const double _t34 = -1.5*_hc1[0]*_t16*(0.048622499999999999*_t22*_t6 + _t33) + _t29 + 0.1e1;
  const double _t35 = -_t34;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _t26*_t36;
  const double _t38 = _t16*_t37;
  const double _t39 = _t6*(6.1653329999999997e-5*_t19 - 5.5235159999999993e-6*_t20 + 1.8675902250000001e-7*_t21 - 0.00034162168499999999*rs + 0.0012175074);
  const double _t40 = 0.14859*_t32 + 1.5*_t39;
  const double _t41 = _hc1[1]*(5.1799999999999997*_hc1[0]*_t20*_t23 - _t40);
  const double _t42 = -_hc2[1];
  const double _t43 = _hc1[1]*_t23;
  const double _t44 = _t16*_t7;
  const double _t45 = _t42 + _t43*_t44;
  const double _t46 = (0.1e1 / (_t34));
  const double _t47 = -_t15;
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = -_t22;
  const double _t50 = _hc0[0]*_t49;
  const double _t51 = -_t18 + _t50;
  const double _t52 = _t48*_t51*_t7;
  const double _t53 = _hc1[0]*_t20;
  const double _t54 = 5.1799999999999997*_t53;
  const double _t55 = _t51*_t54;
  const double _t56 = _t40 + _t55;
  const double _t57 = _t46*_t48;
  const double _t58 = _hc1[0]*_t52 + _t1;
  const double _t59 = ((_hc1[1]) * (_hc1[1]));
  const double _t60 = -0.025415368523999997*_t17 + 5.1799999999999997*_t50;
  const double _t61 = _t33 + _t39;
  const double _t62 = 1.5*_t61;
  const double _t63 = 10.359999999999999*_t53;
  const double _t64 = 0.29718*_t32 + 3.0*_t39;
  const double _t65 = 0.0063400000000000001*_t19 - 0.00068159999999999998*_t20 + 2.6887000000000002e-5*_t21 - 0.028104000000000001*rs + 0.075119999999999992;
  const double _t66 = -_hc0[0]*_t65;
  const double _t67 = _hc0[3]*rs;
  const double _t68 = _t49*_t67;
  const double _t69 = 0.00038898270590399998*_t9 + 0.00048603212470799991;
  const double _t70 = _t69*_t8 + _t9*(0.00038898270590399998*_t8 + 0.00024301606235399995*rs + 0.0052952282482319991);
  const double _t71 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t72 = _t71*rs;
  const double _t73 = _t70*_t72;
  const double _t74 = _t19*_t27;
  const double _t75 = _hc0[3]*_t12;
  const double _t76 = 0.099059999999999995*_t30;
  const double _t77 = -3.3141095999999996e-5*_t20;
  const double _t78 = 0.039640000000000002*_t9 + 0.049529999999999998;
  const double _t79 = _t78*_t8 + _t9*(0.039640000000000002*_t8 + 0.024764999999999999*rs + 0.53961999999999999);
  const double _t80 = _t17*_t79;
  const double _t81 = _hc0[0]*_t76;
  const double _t82 = 0.14859*_t31*_t8 - _t5*(0.00012330665999999999*_t19 - 1.1047031999999999e-5*_t20 + 3.7351804500000003e-7*_t21 - 0.00068324336999999998*rs + 0.0024350147999999999) + _t5*(0.00030826665000000002*_t19 + 1.3073131575000001e-6*_t21 + _t77 - 0.00136648674*rs + 0.0036525221999999997) + _t75*_t76 - _t80*_t81;
  const double _t83 = 1.5*_t82;
  const double _t84 = 0.4e1*_hc0[0];
  const double _t85 = (0.1e1 / (_t30));
  const double _t86 = 0.00019092783785400002*_t9 + 0.00023856346642049997;
  const double _t87 = _t8*_t86 + _t9*(0.00019092783785400002*_t8 + 0.00011928173321024999*rs + 0.002599103931957);
  const double _t88 = _t5*_t9;
  const double _t89 = _t17*_t88;
  const double _t90 = _hc0[3]*_t84 + 0.002408272425*_t13*_t85 + _t87*_t89;
  const double _t91 = 5.1799999999999997*_hc1[0]*_hc1[3]*_t20*_t23 + 1.5*_hc1[0]*_t16*_t61*_t90 - _hc1[0]*_t83 - _hc1[3]*_t62 - _t29*_t90 - _t74*(-0.038123052785999992*_t17 + 2.5899999999999999*_t66 + 2.5899999999999999*_t68 + 2.5899999999999999*_t73);
  const double _t92 = _t16*_t5;
  const double _t93 = 0.068071499999999993*_t92;
  const double _t94 = -_hc0[0]*_t65 - 0.014719325399999999*_t17 - _t22*_t67 + _t70*_t71*rs;
  const double _t95 = _hc1[0]*_t94;
  const double _t96 = 0.034035749999999997*_t92;
  const double _t97 = (0.1e1 / (_t15 * _t15));
  const double _t98 = _t90*_t97;
  const double _t99 = _t7*_t98;
  const double _t100 = -0.034035749999999997*_hc1[3]*_t16*_t2*_t23*_t3*_t4*rs + _hc2[3] + _t24*_t93 + _t24*_t99 + _t95*_t96;
  const double _t101 = _t23*_t44;
  const double _t102 = -_t100;
  const double _t103 = _t16*_t36;
  const double _t104 = _t103*_t91;
  const double _t105 = _t19*_t95;
  const double _t106 = _t16*_t90;
  const double _t107 = _t26*_t91*_t97/(_t35 * _t35);
  const double _t108 = _hc1[3]*_t23;
  const double _t109 = (0.1e1 / (rs));
  const double _t110 = _t109*_t5;
  const double _t111 = _t110*_t16;
  const double _t112 = _t5*_t98;
  const double _t113 = 0.8e1*_hc0[0]*_hc0[3] + _t14*_t85 + _t89*(_t8*(0.00038185567570800003*_t9 + 0.00047712693284099995) + _t9*(0.00038185567570800003*_t8 + 0.00023856346642049997*rs + 0.0051982078639140001));
  const double _t114 = _t24*_t7;
  const double _t115 = _hc0[0]*(0.025360000000000001*_t19 - 0.003408*_t20 + 0.00016132200000000001*_t21 - 0.084311999999999998*rs + 0.15023999999999998);
  const double _t116 = _t65*_t67;
  const double _t117 = _hc0[5]*_t19*_t22;
  const double _t118 = _t8*(0.002333896235424*_t9 + 0.0029161927482479998) + _t9*(0.002333896235424*_t8 + 0.0014580963741239999*rs + 0.031771369489391993);
  const double _t119 = _t10*_t9 + _t8*(0.079280000000000003*_t9 + 0.099059999999999995);
  const double _t120 = _t119*_t19*(_t8*(0.11892*_t9 + 0.14859) + _t9*(0.11892*_t8 + 0.074295*rs + 1.61886))/(_t11 * _t11 * _t11 * _t11);
  const double _t121 = _t119*_t71*_t79;
  const double _t122 = 0.4e1*((_hc0[3]) * (_hc0[3])) + _hc0[5]*_t84 - 0.0048165448499999999*_t121*_t88 - 0.0036124086374999999*_t13/pow(rs, 0.5e1 / 0.2e1) - _t17*_t5*_t85*_t87 + _t89*(-9.5463918927000008e-5*_t109 - _t85*(9.5463918927000008e-5*_t8 + 5.9640866605124993e-5*rs + 0.0012995519659785) + _t86*_t9);
  const double _t123 = 0.076246105571999984*_t17;
  const double _t124 = 3.0*_t82;
  const double _t125 = 0.29718*_t8;
  const double _t126 = 0.0012330666000000001*_t19;

  const double f = _t37;
  const double df_dxt = _t36*(_t38*_t41 + _t45);
  const double d2f_dxt2 = _t46*(0.2e1*_hc1[1]*_t56*_t57*(_hc1[1]*_t52 + _t42) - _hc1[2]*_t52 + _hc2[2] + _t57*_t58*(_hc1[2]*_t55 + _hc1[2]*_t62 + _t20*_t59*_t60) - _t56*_t58*_t59*(_t51*_t63 + _t64)/((_t34 * _t34)*(_t47 * _t47)));
  const double df_drs = _t36*(-_t100 + _t16*_t26*_t36*_t91);
  const double d2f_drs_dxt = _t36*(_hc1[1]*_t107*(10.359999999999999*_hc1[0]*_t20*_t23 - _t64) - _hc1[1]*_t94*_t96 + _hc1[4]*_t101 - _hc2[4] + _t102*_t103*_t41 + _t104*_t45 + _t38*(5.1799999999999997*_hc1[0]*_hc1[4]*_t20*_t23 + 5.1799999999999997*_hc1[1]*_hc1[3]*_t20*_t23 - 5.1799999999999997*_hc1[1]*_t105 - _hc1[1]*_t106*_t23*_t54 + 1.5*_hc1[1]*_t16*_t61*_t90 - _hc1[1]*_t83 - _hc1[4]*_t62) - _t43*_t93 - _t43*_t99);
  const double d2f_drs2 = _t36*(-0.034035749999999997*_hc1[0]*_t111*(-_t115 - 0.2e1*_t116 - _t117 + _t118*_t71*rs - 0.0049064417999999995*_t120 - 0.029438650799999997*_t17 + _t19*_t71*(-0.00019449135295199999*_t109 + _t69*_t9 - _t85*(0.00019449135295199999*_t8 + 0.00012150803117699998*rs + 0.0026476141241159996))) - _hc1[3]*_t93*_t94 + _hc1[5]*_t101 - _hc2[5] + 0.2e1*_t102*_t104 + _t107*(10.359999999999999*_hc1[0]*_hc1[3]*_t20*_t23 - _hc1[0]*_t124 + 3.0*_hc1[0]*_t16*_t61*_t90 - 3.0*_hc1[3]*_t61 - 5.1799999999999997*_t28*_t90 - _t74*(-_t123 + 5.1799999999999997*_t66 + 5.1799999999999997*_t68 + 5.1799999999999997*_t73)) - 0.068071499999999993*_t108*_t6*_t98 - 0.13614299999999999*_t108*_t92 + 0.20421449999999997*_t110*_t25 + 0.13614299999999999*_t111*_t95 + 0.13614299999999999*_t112*_t24 + 0.068071499999999993*_t112*_t95 + _t113*_t114*_t90/(_t15 * _t15 * _t15) - _t114*_t122*_t97 + _t38*(5.1799999999999997*_hc1[0]*_hc1[5]*_t20*_t23 - _hc1[0]*_t113*_t62*_t98 + 1.5*_hc1[0]*_t122*_t16*_t61 + 3.0*_hc1[0]*_t16*_t82*_t90 - 1.5*_hc1[0]*(-_hc0[0]*_t125*_t80 - 0.19811999999999999*_hc0[3]*_t30*_t80 + _hc0[5]*_t12*_t76 + _t110*(_t126 - 0.00016570547999999999*_t20 + 7.8438789449999997e-6*_t21 - 0.0040994602200000001*rs + 0.0073050443999999994) - _t110*(_t126 - 0.00013256438399999998*_t20 + 5.2292526300000004e-6*_t21 - 0.0054659469599999998*rs + 0.014610088799999999) + _t110*(0.00036991997999999995*_t19 + 1.1205541349999999e-6*_t21 + _t77 - 0.0020497301099999996*rs + 0.0073050443999999994) + _t121*_t81 + _t125*_t75 + _t17*_t81*(0.019820000000000001*_t109 - _t78*_t9 + _t85*(0.019820000000000001*_t8 + 0.012382499999999999*rs + 0.26980999999999999)) + 0.074295*_t31*_t9) - ((_hc1[3]) * (_hc1[3]))*_t20*_t60 - 10.359999999999999*_hc1[3]*_t105 - _hc1[3]*_t106*_t23*_t63 - _hc1[3]*_t124 + 3.0*_hc1[3]*_t16*_t61*_t90 - _hc1[5]*_t62 + 2.5899999999999999*_t113*_t20*_t23*_t27*_t90*_t97 - _t122*_t29 + 5.1799999999999997*_t16*_t19*_t27*_t90*_t94 + _t27*rs*(2.5899999999999999*_t115 + 5.1799999999999997*_t116 + 2.5899999999999999*_t117 - 2.5899999999999999*_t118*_t72 + 0.012707684261999998*_t120 + _t123 - _t19*_t71*(-0.00050373260414568*_t109 - _t85*(0.00050373260414568*_t8 + 0.00031470580074842994*rs + 0.006857320581460438) + _t9*(0.00100746520829136*_t9 + 0.0012588232029937198)))));

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_drs;
  out[4] = d2f_drs_dxt;
  out[5] = d2f_drs2;
}

static inline void gap_f(const xc_func_type *p, double rs, double z, double xt, double *out) {
  double _hc0[6];
  kcis_eps_0(p, rs, xt, _hc0);
  double _hc1[6];
  kcis_eps_1(p, rs, xt, _hc1);
  double _hc2[3];
  opz_pow_n_4_3(p, z, _hc2);
  double _hc3[3];
  opz_pow_n_4_3(p, -z, _hc3);
  const double _t1 = _hc0[0] - _hc1[0];
  const double _t2 = (0.1e1 / 0.2e1)/(0.1e1 - M_CBRT2);
  const double _t3 = _t2*(_hc2[0] + _hc3[0] - 0.2e1);
  const double _t4 = _hc0[1] - _hc1[1];
  const double _t5 = _t2*(_hc2[1] - _hc3[1]);
  const double _t6 = _hc0[3] - _hc1[3];

  const double f = _hc0[0] + _t1*_t3;
  const double df_dxt = _hc0[1] + _t3*_t4;
  const double d2f_dxt2 = _hc0[2] + _t3*(_hc0[2] - _hc1[2]);
  const double df_dz = _t1*_t5;
  const double d2f_dz_dxt = _t4*_t5;
  const double d2f_dz2 = _t1*_t2*(_hc2[2] + _hc3[2]);
  const double df_drs = _hc0[3] + _t3*_t6;
  const double d2f_drs_dxt = _hc0[4] + _t3*(_hc0[4] - _hc1[4]);
  const double d2f_drs_dz = _t5*_t6;
  const double d2f_drs2 = _hc0[5] + _t3*(_hc0[5] - _hc1[5]);

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_dz;
  out[4] = d2f_dz_dxt;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dxt;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

static inline void kcis_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(_t2);
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*rs;
  const double _t6 = _t3*_t5;
  const double _t7 = z - 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = -_t8;
  const double _t10 = POW_1_3(_t9);
  const double _t11 = _t10*_t5;
  const double _t12 = (0.1e1 / (ts0));
  const double _t13 = _t1 <= p->zeta_threshold;
  const double _t14 = my_piecewise3(_t13, p->zeta_threshold, _t1);
  const double _t15 = (0.1e1 / 0.16e2)*_t14;
  const double _t16 = _t12*_t15;
  const double _t17 = (xs0 * xs0);
  const double _t19 = (0.1e1 / (ts1));
  const double _t20 = -_t7;
  const double _t21 = _t20 <= p->zeta_threshold;
  const double _t22 = my_piecewise3(_t21, p->zeta_threshold, _t20);
  const double _t23 = (0.1e1 / 0.16e2)*_t22;
  const double _t24 = _t19*_t23;
  const double _t25 = (xs1 * xs1);
  const double _t27 = (0.1e1 / (ts1 * ts1));
  const double _t28 = _t25*_t27;
  const double _t29 = _t23*_t28;
  const double _t30 = (0.1e1 / (ts0 * ts0));
  const double _t31 = _t17*_t30;
  const double _t32 = _t15*_t31;
  const double _t39 = my_piecewise3(_t13, 0, 0.1e1);
  const double _t41 = (0.1e1 / 0.16e2)*_t12;
  const double _t42 = _t17*_t41;
  const double _t43 = my_piecewise3(_t21, 0, -0.1e1);
  const double _t45 = (0.1e1 / 0.16e2)*_t19;
  const double _t46 = _t25*_t45;
  const double _t47 = _t14*_t2;
  const double _t49 = (0.1e1 / 0.48e2)*_t12;
  const double _t50 = _t17*_t49;
  const double _t51 = _t22*_t8;
  const double _t53 = (0.1e1 / 0.48e2)*_t19;
  const double _t54 = _t25*_t53;
  const double _t55 = _t12*_t14*_t17/(_t1 * _t1);
  const double _t56 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t58 = (0.1e1 / 0.144e3)*(rs * rs);
  const double _t59 = _t19*_t22*_t25/(_t7 * _t7);
  const double _t61 = _t16*_t17;
  const double _t63 = _t24*_t25;
  const double _t65 = _t47*_t50;
  const double _t66 = _t51*_t54;
  double _hc0[10];
  gap_f(p, _t6, 0.1e1, xs0, _hc0);
  double _hc1[10];
  gap_f(p, _t11, -0.1e1, xs1, _hc1);
  double _hc2[10];
  gap_f(p, rs, z, xt, _hc2);
  const double _t18 = _hc0[0]*_t17;
  const double _t26 = _hc1[0]*_t25;
  const double _t33 = 0.2e1*_hc1[0];
  const double _t34 = _hc1[1]*xs1;
  const double _t35 = xs1*(_t33 + _t34);
  const double _t36 = 0.2e1*_hc0[0];
  const double _t37 = _hc0[1]*xs0;
  const double _t38 = xs0*(_t36 + _t37);
  const double _t40 = _hc0[0]*_t39;
  const double _t44 = _hc1[0]*_t43;
  const double _t48 = _hc0[6]*_t47*_t6;
  const double _t52 = _hc1[6]*_t11*_t51;
  const double _t57 = _hc0[9]*(POW_1_3(_t2) * POW_1_3(_t2))*_t56;
  const double _t60 = _hc1[9]*_t56*(POW_1_3(_t9) * POW_1_3(_t9));
  const double _t62 = _hc0[6]*_t3*_t4;
  const double _t64 = _hc1[6]*_t10*_t4;

  const double f = _hc2[0] - _t16*_t18 - _t24*_t26;
  const double df_dts1 = _hc1[0]*_t29;
  const double d2f_dts12 = -0.1e1 / 0.8e1*_t22*_t26/(ts1 * ts1 * ts1);
  const double df_dts0 = _hc0[0]*_t32;
  const double d2f_dts0_dts1 = 0;
  const double d2f_dts02 = -0.1e1 / 0.8e1*_t14*_t18/(ts0 * ts0 * ts0);
  const double df_dxs1 = -_t24*_t35;
  const double d2f_dxs1_dts1 = _t23*_t27*_t35;
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = -_t24*(_hc1[2]*_t25 + _t33 + 0.4e1*_t34);
  const double df_dxs0 = -_t16*_t38;
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = _t15*_t30*_t38;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = -_t16*(_hc0[2]*_t17 + _t36 + 0.4e1*_t37);
  const double df_dxt = _hc2[1];
  const double d2f_dxt_dts1 = 0;
  const double d2f_dxt_dts0 = 0;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _hc2[2];
  const double df_dz = _hc2[3] - _t40*_t42 - _t44*_t46 + _t48*_t50 + _t52*_t54;
  const double d2f_dz_dts1 = (0.1e1 / 0.48e2)*_t28*(0.3e1*_t44 - _t52);
  const double d2f_dz_dts0 = (0.1e1 / 0.48e2)*_t31*(0.3e1*_t40 - _t48);
  const double d2f_dz_dxs1 = _t53*xs1*(0.2e1*_hc1[6]*_t10*_t22*_t4*_t8*rs + _hc1[7]*_t10*_t22*_t4*_t8*rs*xs1 - 0.3e1*_t34*_t43 - 0.6e1*_t44);
  const double d2f_dz_dxs0 = _t49*xs0*(0.2e1*_hc0[6]*_t14*_t2*_t3*_t4*rs + _hc0[7]*_t14*_t2*_t3*_t4*rs*xs0 - 0.3e1*_t37*_t39 - 0.6e1*_t40);
  const double d2f_dz_dxt = _hc2[4];
  const double d2f_dz2 = (0.1e1 / 0.24e2)*_hc0[6]*_t12*_t17*_t2*_t3*_t39*_t4*rs - 0.1e1 / 0.36e2*_hc0[6]*_t55*_t6 + (0.1e1 / 0.24e2)*_hc1[6]*_t10*_t19*_t25*_t4*_t43*_t8*rs - 0.1e1 / 0.36e2*_hc1[6]*_t11*_t59 + _hc2[5] - _t18*_t41*my_piecewise3(_t13, 0, 0) - _t26*_t45*my_piecewise3(_t21, 0, 0) - _t55*_t57*_t58 - _t58*_t59*_t60;
  const double df_drs = _hc2[6] - _t61*_t62 - _t63*_t64;
  const double d2f_drs_dts1 = _t29*_t64;
  const double d2f_drs_dts0 = _t32*_t62;
  const double d2f_drs_dxs1 = -_t10*_t24*_t4*xs1*(0.2e1*_hc1[6] + _hc1[7]*xs1);
  const double d2f_drs_dxs0 = -_t16*_t3*_t4*xs0*(0.2e1*_hc0[6] + _hc0[7]*xs0);
  const double d2f_drs_dxt = _hc2[7];
  const double d2f_drs_dz = _hc2[8] - _t39*_t42*_t62 - _t43*_t46*_t64 + _t57*_t65*rs + _t60*_t66*rs + _t62*_t65 + _t64*_t66;
  const double d2f_drs2 = _hc2[9] - _t57*_t61 - _t60*_t63;

  out[0] = f;
  out[1] = df_dts1;
  out[2] = d2f_dts12;
  out[3] = df_dts0;
  out[4] = d2f_dts0_dts1;
  out[5] = d2f_dts02;
  out[6] = df_dxs1;
  out[7] = d2f_dxs1_dts1;
  out[8] = d2f_dxs1_dts0;
  out[9] = d2f_dxs12;
  out[10] = df_dxs0;
  out[11] = d2f_dxs0_dts1;
  out[12] = d2f_dxs0_dts0;
  out[13] = d2f_dxs0_dxs1;
  out[14] = d2f_dxs02;
  out[15] = df_dxt;
  out[16] = d2f_dxt_dts1;
  out[17] = d2f_dxt_dts0;
  out[18] = d2f_dxt_dxs1;
  out[19] = d2f_dxt_dxs0;
  out[20] = d2f_dxt2;
  out[21] = df_dz;
  out[22] = d2f_dz_dts1;
  out[23] = d2f_dz_dts0;
  out[24] = d2f_dz_dxs1;
  out[25] = d2f_dz_dxs0;
  out[26] = d2f_dz_dxt;
  out[27] = d2f_dz2;
  out[28] = df_drs;
  out[29] = d2f_drs_dts1;
  out[30] = d2f_drs_dts0;
  out[31] = d2f_drs_dxs1;
  out[32] = d2f_drs_dxs0;
  out[33] = d2f_drs_dxt;
  out[34] = d2f_drs_dz;
  out[35] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = M_CBRT2*_t1;
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[36];
  kcis_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _t1, _t2, _t2, _t3, _t3, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = M_CBRT2;
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9*ta;
  const double _t11 = _t10/(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = 0.8e1*_t4/na;
  const double _t13 = 0.10e2*_t10*_t5;
  double _hc0[36];
  kcis_f(p, _t1*_t3, 0, _t6, _t8, _t8, _t11, _t11, _hc0);
  const double _t14 = _hc0[10]*_t7;
  const double _t15 = _hc0[6]*_t7;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t13 + _hc0[15]*_t12 + _hc0[28]*_t1 + _hc0[3]*_t13 + _t12*_t14 + _t12*_t15);
  const double dF_dgaa = _t3*(_hc0[15] + _t14 + _t15)/_t4;
  const double dF_dla = 0;
  const double dF_dta = _t9*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.6e1)*_t1;
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = M_CBRT2;
  const double _t9 = _t7*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10/(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = _t11*ta;
  const double _t14 = _t5/na;
  const double _t17 = 0.10e2*ta;
  const double _t18 = _t17*_t6;
  const double _t21 = 0.8e1*_t14;
  const double _t23 = (0.1e1 / (_t5));
  const double _t25 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t26 = 0.96e2*_t25;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = 0.120e3*_t28;
  const double _t31 = _t26*_t5;
  const double _t32 = 0.112e3/(na * na * na * POW_1_3(na));
  const double _t33 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = 0.160e3*_t33;
  const double _t35 = _t32*_t5;
  const double _t37 = 0.8e1*_t33;
  const double _t38 = _t37*_t5;
  const double _t39 = _t10*_t18;
  const double _t40 = _t21*_t8;
  const double _t41 = (0.1e1 / (na * na * na * na));
  const double _t42 = _t10*_t17*_t41;
  const double _t43 = _t38*_t8;
  const double _t46 = _t2*_t28;
  const double _t47 = 0.6e1*_t23*_t6;
  const double _t48 = _t10*_t37;
  const double _t49 = _t23*_t25;
  const double _t51 = 0.20e2*_t23*ta;
  const double _t53 = 0.8e1*_t49;
  const double _t54 = 0.5e1*_t28;
  const double _t55 = 0.8e1*_t5;
  const double _t56 = _t17*_t8/(na * na * na * na * POW_1_3(na));
  const double _t57 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t58 = _t6/gaa;
  const double _t59 = _t10*_t58;
  double _hc0[36];
  kcis_f(p, _t2*_t4, 0, _t7, _t9, _t9, _t12, _t12, _hc0);
  const double _t13 = _hc0[28]*_t2;
  const double _t15 = 0.8e1*_hc0[15];
  const double _t16 = _hc0[1]*_t10;
  const double _t19 = _hc0[3]*_t10;
  const double _t20 = _hc0[10]*_t8;
  const double _t22 = _hc0[6]*_t8;
  const double _t24 = _hc0[15]*_t5;
  const double _t27 = _t16*ta;
  const double _t30 = _t19*ta;
  const double _t36 = 0.8e1*_hc0[20];
  const double _t44 = _hc0[31]*_t8;
  const double _t45 = _hc0[32]*_t8;
  const double _t50 = _hc0[12]*_t41;
  const double _t52 = _hc0[7]*_t41;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t3*(_t13 + _t14*_t15 + _t16*_t18 + _t18*_t19 + _t20*_t21 + _t21*_t22);
  const double dF_dgaa = _t23*_t4*(_hc0[15] + _t20 + _t22);
  const double dF_dla = 0;
  const double dF_dta = _t10*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t13*_t6 - 0.1e1 / 0.36e2*_t20*_t31 - 0.1e1 / 0.36e2*_t22*_t31 - 0.1e1 / 0.36e2*_t24*_t26 - 0.1e1 / 0.36e2*_t27*_t29 - 0.1e1 / 0.36e2*_t29*_t30 + (0.1e1 / 0.36e2)*na*(0.8e1*_t13*_t25 + _t20*_t35 + _t22*_t35 + _t24*_t32 + _t27*_t34 + _t30*_t34 + _t38*(_hc0[33]*_t2 + _t14*_t36) + _t42*(_hc0[12]*_t40 + _hc0[30]*_t2 + _hc0[5]*_t39) + _t42*(_hc0[2]*_t39 + _hc0[29]*_t2 + _hc0[7]*_t40) + _t43*(_hc0[12]*_t39 + _hc0[14]*_t40 + _hc0[32]*_t2) + _t43*(_hc0[31]*_t2 + _hc0[7]*_t39 + _hc0[9]*_t40) + _t46*(_hc0[29]*_t39 + _hc0[30]*_t39 + _hc0[33]*_t21 + _hc0[35]*_t2 + _t21*_t44 + _t21*_t45));
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_hc0[15]*_t47 + (0.1e1 / 0.12e2)*_t20*_t47 + (0.1e1 / 0.12e2)*_t22*_t47 - 0.1e1 / 0.12e2*na*(_hc0[14]*_t48 + _hc0[9]*_t48 + _t15*_t49 + _t20*_t53 + _t22*_t53 + _t23*_t46*(_hc0[33] + _t44 + _t45) + _t33*_t36 + _t50*_t51 + _t51*_t52);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _hc0[1]*_t11 + _hc0[3]*_t11 - 0.1e1 / 0.3e1*na*(_hc0[2]*_t56 + _hc0[5]*_t56 + M_CBRT3*_t1*(_hc0[29] + _hc0[30])/(na * na * na) + _t16*_t54 + _t19*_t54 + _t50*_t55 + _t52*_t55);
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t3*(-_hc0[14]*_t59 + _hc0[15]*_t57 - _hc0[20]*_t58 - _hc0[9]*_t59 + _t20*_t57 + _t22*_t57);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t23*(_hc0[12] + _hc0[7])/(na * na);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0.2e1*_t25*_t8*(_hc0[2] + _hc0[5]);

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  double _hc0[36];
  kcis_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t8 = sqrt(gaa);
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = sqrt(gbb);
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t12 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t16 = (0.1e1 / 0.6e1)*_t1;
  const double _t19 = (0.1e1 / 0.2e1)*_t1;
  double _hc0[36];
  kcis_f(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, _t8*_t9, _t10*_t11, _t12*ta, _t13*tb, _hc0);
  const double _t14 = 0.6e1*_hc0[21]*_t4;
  const double _t15 = 0.8e1*_hc0[15]*_t7/(_t1 * _t1 * POW_1_3(_t1)) + _hc0[28]*_t3*_t6;
  const double _t17 = _hc0[15]/_t7;
  const double _t18 = _t17*_t6;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t16*(0.8e1*_hc0[10]*_t8/(na * na * POW_1_3(na)) + 0.10e2*_hc0[3]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) - _t14*(0.1e1 - _t5) + _t15);
  const double dF_dnb = _hc0[0] - _t16*(0.10e2*_hc0[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.8e1*_hc0[6]*_t10/(nb * nb * POW_1_3(nb)) + _t14*(_t5 + 0.1e1) + _t15);
  const double dF_dgaa = _t19*(_hc0[10]*_t9/_t8 + _t18);
  const double dF_dgab = _t17*_t2;
  const double dF_dgbb = _t19*(_hc0[6]*_t11/_t10 + _t18);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[3]*_t1*_t12;
  const double dF_dtb = _hc0[1]*_t1*_t13;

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = _t2*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t11 = sqrt(gaa);
  const double _t12 = (0.1e1 / (na * POW_1_3(na)));
  const double _t13 = sqrt(gbb);
  const double _t14 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t15 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t16 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t17 = _t7 - 0.1e1;
  const double _t18 = -_t17;
  const double _t20 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t21 = _t11*_t20;
  const double _t22 = 0.8e1*_t21;
  const double _t23 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = 0.10e2*_t23;
  const double _t26 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t27 = _t10*_t26;
  const double _t28 = 0.8e1*_t27;
  const double _t29 = _t3*_t8;
  const double _t32 = (0.1e1 / 0.6e1)*_t1;
  const double _t33 = _t7 + 0.1e1;
  const double _t35 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t36 = _t13*_t35;
  const double _t37 = 0.8e1*_t36;
  const double _t38 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t39 = 0.10e2*_t38;
  const double _t41 = (0.1e1 / (_t11));
  const double _t42 = _t12*_t41;
  const double _t44 = (0.1e1 / (_t10));
  const double _t47 = (0.1e1 / 0.2e1)*_t1;
  const double _t48 = (0.1e1 / (_t13));
  const double _t49 = _t14*_t48;
  const double _t55 = -_t5*_t6;
  const double _t56 = 0.6e1*_t6;
  const double _t57 = _t56*(_t55 + 0.1e1);
  const double _t58 = _t24*ta;
  const double _t60 = _t18*_t56;
  const double _t66 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t67 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t70 = 0.8e1*_t26;
  const double _t75 = _t56*(_t55 - 0.1e1);
  const double _t76 = _t39*tb;
  const double _t78 = _t33*_t56;
  const double _t86 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t87 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t88 = _t44*_t8;
  const double _t92 = 0.10e2*ta;
  const double _t104 = 0.10e2*tb;
  const double _t106 = (0.1e1 / (_t9));
  const double _t108 = (0.1e1 / 0.4e1)*_t1;
  double _hc0[36];
  kcis_f(p, (0.1e1 / 0.2e1)*_t4, _t7, _t10*_t8, _t11*_t12, _t13*_t14, _t15*ta, _t16*tb, _hc0);
  const double _t19 = _hc0[21]*_t6;
  const double _t25 = _hc0[3]*_t24;
  const double _t30 = _hc0[28]*_t29;
  const double _t31 = _hc0[15]*_t28 + _t30;
  const double _t34 = _t19*_t33;
  const double _t40 = _hc0[1]*_t39;
  const double _t43 = _hc0[10]*_t42;
  const double _t45 = _hc0[15]*_t44;
  const double _t46 = _t45*_t8;
  const double _t50 = _hc0[6]*_t49;
  const double _t51 = _hc0[3]*_t15;
  const double _t52 = _hc0[1]*_t16;
  const double _t53 = 0.72e2*_hc0[21];
  const double _t54 = _t53/(_t1 * _t1);
  const double _t59 = _hc0[26]*_t28 + _hc0[34]*_t29;
  const double _t61 = 0.8e1*_hc0[14];
  const double _t62 = _hc0[32]*_t29;
  const double _t63 = 0.8e1*_hc0[20];
  const double _t64 = _hc0[33]*_t29 + _t27*_t63;
  const double _t65 = _hc0[30]*_t29;
  const double _t68 = _hc0[3]*ta;
  const double _t69 = _hc0[33]*_t28 + _hc0[35]*_t29;
  const double _t71 = 0.112e3*_hc0[15]*_t10/(_t1 * _t1 * _t1 * POW_1_3(_t1)) + _hc0[28]*_t3*_t70;
  const double _t72 = _hc0[10]*_t21;
  const double _t73 = _t23*_t68;
  const double _t74 = (0.8e1 / 0.3e1)*_hc0[15]*_t27 + (0.1e1 / 0.3e1)*_t30;
  const double _t77 = _hc0[22]*_t76 + _hc0[24]*_t37 - _hc0[27]*_t75 + _t59;
  const double _t79 = _hc0[23]*_t78 + _t65;
  const double _t80 = _t28*(_hc0[26]*_t78 + _t64) + _t29*(_hc0[29]*_t76 + _hc0[31]*_t37 + _hc0[34]*_t78 + _t69) + _t71;
  const double _t81 = _hc0[6]*_t36;
  const double _t82 = _hc0[1]*tb;
  const double _t83 = _t38*_t82;
  const double _t84 = 0.8e1*_hc0[9];
  const double _t85 = _hc0[29]*_t29;
  const double _t89 = _hc0[26]*_t88;
  const double _t90 = _hc0[25]*_t42 + _t89;
  const double _t91 = _hc0[12]/(na * na * na * na);
  const double _t93 = _hc0[33]*_t88;
  const double _t94 = _t45*_t70 + _t63/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t95 = _t29*(_hc0[32]*_t42 + _t93) + _t94;
  const double _t96 = 0.6e1*_t46;
  const double _t97 = 0.6e1*_t43 + _t96;
  const double _t98 = _hc0[20]*_t8;
  const double _t99 = (0.1e1 / 0.6e1)*_hc0[33]*_t4*_t44 + (0.1e1 / 0.3e1)*_t45 + (0.4e1 / 0.3e1)*_t98;
  const double _t100 = _hc0[24]*_t49 + _t89;
  const double _t101 = _t29*(_hc0[31]*_t49 + _t93) + _t94;
  const double _t102 = 0.6e1*_t50 + _t96;
  const double _t103 = _hc0[7]/(nb * nb * nb * nb);
  const double _t105 = _hc0[15]/pow(_t9, 0.3e1 / 0.2e1);
  const double _t107 = -_hc0[20]*_t106/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + _t105*_t8;
  const double _t109 = _t105 - _t106*_t98;
  const double _t110 = _t109*_t2;
  const double _t111 = -_t109*_t2;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t32*(_hc0[10]*_t22 - 0.6e1*_t18*_t19 + _t25*ta + _t31);
  const double dF_dnb = _hc0[0] - _t32*(_hc0[6]*_t37 + _t31 + 0.6e1*_t34 + _t40*tb);
  const double dF_dgaa = _t47*(_t43 + _t46);
  const double dF_dgab = _t2*_t45;
  const double dF_dgbb = _t47*(_t46 + _t50);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*_t51;
  const double dF_dtb = _t1*_t52;
  const double d2F_dna2 = 0.2e1*_hc0[21]*_t18*_t6 + (0.1e1 / 0.36e2)*_t1*(0.112e3*_hc0[10]*_t11*_t66 - _t18*_t54 + _t22*(_hc0[12]*_t58 - _hc0[25]*_t60 + _t21*_t61 + _t62) + _t28*(-_hc0[26]*_t60 + _t64) + _t29*(_hc0[30]*_t58 + _hc0[32]*_t22 - _hc0[34]*_t60 + _t69) + _t58*(_hc0[12]*_t22 - _hc0[23]*_t57 + _hc0[5]*_t58 + _t65) - _t60*(_hc0[23]*_t58 + _hc0[25]*_t22 - _hc0[27]*_t57 + _t59) + 0.160e3*_t67*_t68 + _t71) - 0.8e1 / 0.3e1*_t72 - 0.10e2 / 0.3e1*_t73 - _t74;
  const double d2F_dna_dnb = _hc0[21]*_t18*_t6 + (0.1e1 / 0.36e2)*_t1*(-_t22*(_hc0[25]*_t75 - _t62) + _t58*_t79 - _t60*_t77 + _t80 + _t5*_t53/(_t1 * _t1 * _t1)) - _t34 - 0.4e1 / 0.3e1*_t72 - 0.5e1 / 0.3e1*_t73 - _t74 - 0.4e1 / 0.3e1*_t81 - 0.5e1 / 0.3e1*_t83;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(0.112e3*_hc0[6]*_t13*_t86 + _t33*_t54 + _t37*(_hc0[24]*_t78 + _hc0[31]*_t29 + _hc0[7]*_t76 + _t36*_t84) + _t76*(_hc0[2]*_t76 - _hc0[22]*_t75 + _hc0[7]*_t37 + _t85) + _t77*_t78 + _t80 + 0.160e3*_t82*_t87) - 0.2e1*_t34 - _t74 - 0.8e1 / 0.3e1*_t81 - 0.10e2 / 0.3e1*_t83;
  const double d2F_dna_dgaa = -0.1e1 / 0.12e2*_t1*(0.8e1*_hc0[10]*_t20*_t41 + _t41*_t91*_t92 - _t60*_t90 + _t61*_t67 + _t95) + (0.1e1 / 0.12e2)*_t97;
  const double d2F_dna_dgab = _t8*(_hc0[26]*_t18*_t44 - _t99);
  const double d2F_dna_dgbb = -0.1e1 / 0.12e2*_t1*(-_t100*_t60 + _t101) + (0.1e1 / 0.12e2)*_t102;
  const double d2F_dnb_dgaa = -0.1e1 / 0.12e2*_t1*(_t78*_t90 + _t95) + (0.1e1 / 0.12e2)*_t97;
  const double d2F_dnb_dgab = _t8*(-_hc0[26]*_t33*_t44 - _t99);
  const double d2F_dnb_dgbb = -0.1e1 / 0.12e2*_t1*(0.8e1*_hc0[6]*_t35*_t48 + _t100*_t78 + _t101 + _t103*_t104*_t48 + _t84*_t87) + (0.1e1 / 0.12e2)*_t102;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = -_t32*(-_hc0[23]*_t15*_t60 + _hc0[5]*_t92/(na * na * na * na * POW_1_3(na)) + 0.8e1*_t11*_t91 + _t15*_t65 + _t25) + _t51;
  const double d2F_dna_dtb = _t16*(_hc0[1] - _t32*(_hc0[22]*_t17*_t56 + _t85));
  const double d2F_dnb_dta = _t15*(_hc0[3] - _t32*_t79);
  const double d2F_dnb_dtb = -_t32*(_hc0[2]*_t104/(nb * nb * nb * nb * POW_1_3(nb)) + _hc0[22]*_t16*_t78 + 0.8e1*_t103*_t13 + _t16*_t85 + _t40) + _t52;
  const double d2F_dgaa2 = -_t108*(_hc0[10]*_t12/pow(gaa, 0.3e1 / 0.2e1) - _hc0[14]*_t23/gaa + _t107);
  const double d2F_dgaa_dgab = -0.1e1 / 0.2e1*_t110;
  const double d2F_dgaa_dgbb = -0.1e1 / 0.4e1*_t110;
  const double d2F_dgab2 = _t111;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_t111;
  const double d2F_dgbb2 = -_t108*(_hc0[6]*_t14/pow(gbb, 0.3e1 / 0.2e1) - _hc0[9]*_t38/gbb + _t107);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _hc0[12]*_t41*_t47/(na * na * na);
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _hc0[7]*_t47*_t48/(nb * nb * nb);
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _hc0[5]*_t1*_t66;
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _hc0[2]*_t1*_t86;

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
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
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
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif
