/*
  Generated from python/gga_exc/hyb_gga_xc_wb97.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_gga_xc_wb97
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

static inline void att_erf_aux1(const xc_func_type *p, double a, double *out) {
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = exp(-0.1e1 / 0.4e1*_t1);

  const double f = sqrt(M_PI)*erf((0.1e1 / 0.2e1)/a);
  const double df_da = -_t1*_t2;
  const double d2f_da2 = _t2*(0.2e1 - 0.1e1 / 0.2e1*_t1)/(a * a * a);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void att_erf_aux2(const xc_func_type *p, double a, double *out) {
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = exp(-0.1e1 / 0.4e1*_t1);

  const double f = _t2 - 0.1e1;
  const double df_da = (0.1e1 / 0.2e1)*_t2/(a * a * a);
  const double d2f_da2 = (0.1e1 / 0.4e1)*_t2*(_t1 - 0.6e1)/(a * a * a * a);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void att_erf_aux3(const xc_func_type *p, double a, double *out) {
  double _hc0[3];
  att_erf_aux2(p, a, _hc0);
  const double _t1 = (a * a);
  const double _t2 = 0.2e1*_hc0[0];
  const double _t3 = _hc0[1]*a;

  const double f = _t1*_t2 + 0.1e1 / 0.2e1;
  const double df_da = 0.2e1*a*(_t2 + _t3);
  const double d2f_da2 = 0.2e1*_hc0[2]*_t1 + 0.2e1*_t2 + 0.8e1*_t3;

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf0(const xc_func_type *p, double a, double *out) {
  double _hc0[3];
  att_erf_aux3(p, a, _hc0);
  double _hc1[3];
  att_erf_aux2(p, a, _hc1);
  double _hc2[3];
  att_erf_aux1(p, a, _hc2);
  const double _t1 = 0.2e1*a;
  const double _t2 = _hc2[0] - _t1*(_hc0[0] - _hc1[0]);
  const double _t3 = _hc0[1] - _hc1[1];

  const double f = -0.8e1 / 0.3e1*_t2*a + 0.1e1;
  const double df_da = -0.8e1 / 0.3e1*_t2 - 0.8e1 / 0.3e1*a*(-0.2e1*_hc0[0] + 0.2e1*_hc1[0] + _hc2[1] - _t1*_t3);
  const double d2f_da2 = (0.32e2 / 0.3e1)*_hc0[0] - 0.32e2 / 0.3e1*_hc1[0] - 0.16e2 / 0.3e1*_hc2[1] + (0.32e2 / 0.3e1)*_t3*a - 0.8e1 / 0.3e1*a*(-0.4e1*_hc0[1] + 0.4e1*_hc1[1] + _hc2[2] - _t1*(_hc0[2] - _hc1[2]));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf(const xc_func_type *p, double a, double *out) {
  const double _t1 = a > 1.3500000000000001;
  const double _t2 = a >= 1.3500000000000001;
  const double _t3 = my_piecewise3(_t1, a, 1.3500000000000001);
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = pow(_t3, -0.12e2);
  const double _t6 = pow(_t3, -0.10e2);
  const double _t7 = pow(_t3, -0.8e1);
  const double _t8 = pow(_t3, -0.6e1);
  const double _t9 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t10 = 0.1001e4*_t5;
  const double _t11 = 0.1123200e7*_t7;
  const double _t12 = 0.711659520e9*_t9;
  const double _t13 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = (0.1e1 / 0.3188234649600e13)*_t14;
  const double _t16 = my_piecewise3(_t1, 0, 0.1e1);
  const double _t17 = my_piecewise3(_t1, 0, 0);
  const double _t18 = (_t13 * _t13);
  double _hc0[3];
  attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.6376469299200e13)*_t4*(-0.6642155520e10*_t4 + 0.143e3*_t5 - 0.5940e4*_t6 + 0.224640e6*_t7 - 0.7687680e7*_t8 + 0.237219840e9*_t9 + 0.177124147200e12), _hc0[0]);
  const double df_da = my_piecewise3(_t2, _t13*_t15*(-_t10 - _t11 - _t12 + 0.13284311040e11*_t4 + 0.35640e5*_t6 + 0.30750720e8*_t8 - 0.177124147200e12), _hc0[1]*_t16);
  const double d2f_da2 = my_piecewise3(_t2, _t15*(-_t10*_t17 - _t11*_t17 - _t12*_t17 - 0.66421555200e11*_t14*_t18 + 0.13284311040e11*_t17*_t4 + 0.35640e5*_t17*_t6 + 0.30750720e8*_t17*_t8 - 0.177124147200e12*_t17 + 0.531372441600e12*_t18/_t3 + 0.4981616640e10*_t18/pow(_t3, 0.5e1) - 0.276756480e9*_t18/pow(_t3, 0.7e1) + 0.12355200e8*_t18/pow(_t3, 0.9e1) - 0.463320e6*_t18/pow(_t3, 0.11e2) + 0.15015e5*_t18/pow(_t3, 0.13e2)), _hc0[1]*_t17 + _hc0[2]*(_t16 * _t16));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void lda_x_erf_spin(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = my_piecewise3(_t4, POW_1_3(p->zeta_threshold), POW_1_3(_t3));
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t2*_t6*p->cam_omega;
  const double _t8 = (0.1e1 / (rs));
  const double _t11 = M_CBRT3/M_CBRTPI;
  const double _t12 = _t11*_t2;
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t15 = my_piecewise3(_t4, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t16 = (0.1e1 / (_t5 * _t5));
  const double _t17 = (0.1e1 / 0.16e2)*_t12;
  const double _t18 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t19 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t24 = (0.1e1 / 0.32e2)*_t11;
  double _hc0[3];
  attenuation_erf(p, (0.1e1 / 0.6e1)*M_CBRT3*_t1*_t7*rs, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, z, _hc1);
  const double _t9 = POW_1_3(0.6e1)*_hc0[0];
  const double _t10 = _t8*_t9;
  const double _t13 = 0.3e1*_t10;
  const double _t20 = _hc0[1]*_t14;
  const double _t21 = _t20*p->cam_omega;
  const double _t22 = _hc1[0]*(_t15 * _t15);
  const double _t23 = _hc0[2]*_t1*((p->cam_omega) * (p->cam_omega))/M_PI;
  const double _t25 = _hc1[0]*_t8;
  const double _t26 = _t2*_t9/(rs * rs);

  const double f = -0.3e1 / 0.16e2*_hc1[0]*_t10*_t12;
  const double df_dz = _t17*(_hc0[1]*_hc1[0]*_t14*_t15*_t16*_t2*p->cam_omega - _hc1[1]*_t13);
  const double d2f_dz2 = _t24*(0.2e1*_hc0[1]*_hc1[0]*_t14*_t16*_t18*p->cam_omega*my_piecewise3(_t4, 0, -(0.2e1 / 0.9e1)/(_t3 * POW_1_3(_t3) * POW_1_3(_t3))) + 0.4e1*_hc0[1]*_hc1[1]*_t14*_t15*_t16*_t18*p->cam_omega - 0.6e1*_hc1[2]*_t10*_t2 - 0.4e1*_t18*_t19*_t21*_t22 - _t22*_t23*rs/(_t5 * _t5 * _t5 * _t5));
  const double df_drs = _t17*_t25*(_t13 - _t20*_t7);
  const double d2f_drs_dz = _t24*(_hc1[0]*_t15*_t19*_t23 - 0.2e1*_hc1[1]*_t18*_t21*_t6*_t8 + 0.6e1*_hc1[1]*_t26);
  const double d2f_drs2 = _t24*_t25*(0.4e1*_hc0[1]*_t14*_t18*_t6*_t8*p->cam_omega - _t16*_t23 - 0.12e2*_t26);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void wb97_x(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {
  gga_xc_wb97_params *params = (gga_xc_wb97_params *)(p->params);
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
  const double _t12 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t13 = _t1 <= p->zeta_threshold || _t1*_t12 <= p->dens_threshold;
  const double _t14 = (xs0 * xs0);
  const double _t15 = 0.0040000000000000001*_t14;
  const double _t16 = _t15 + 0.1e1;
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t17*params->c_x[1];
  const double _t19 = 1.5999999999999999e-5*params->c_x[2];
  const double _t20 = (xs0 * xs0 * xs0 * xs0)/(_t16 * _t16);
  const double _t21 = 6.4000000000000004e-8*params->c_x[3];
  const double _t22 = pow(xs0, 0.6e1)/(_t16 * _t16 * _t16);
  const double _t23 = 2.5600000000000005e-10*params->c_x[4];
  const double _t24 = pow(xs0, 0.8e1)/(_t16 * _t16 * _t16 * _t16);
  const double _t25 = _t15*_t18 + _t19*_t20 + _t21*_t22 + _t23*_t24 + params->c_x[0];
  const double _t26 = (0.1e1 / 0.2e1)*_t1;
  const double _t28 = -_t7 <= p->zeta_threshold || -_t12*_t7 <= p->dens_threshold;
  const double _t29 = (xs1 * xs1);
  const double _t30 = 0.0040000000000000001*_t29;
  const double _t31 = _t30 + 0.1e1;
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = _t32*params->c_x[1];
  const double _t34 = (xs1 * xs1 * xs1 * xs1)/(_t31 * _t31);
  const double _t35 = pow(xs1, 0.6e1)/(_t31 * _t31 * _t31);
  const double _t36 = pow(xs1, 0.8e1)/(_t31 * _t31 * _t31 * _t31);
  const double _t37 = _t19*_t34 + _t21*_t35 + _t23*_t36 + _t30*_t33 + params->c_x[0];
  const double _t38 = (0.1e1 / 0.2e1)*_t7;
  const double _t41 = 0.0080000000000000002*params->c_x[1];
  const double _t42 = -_t41;
  const double _t43 = _t29*_t33;
  const double _t44 = 6.3999999999999997e-5*params->c_x[2];
  const double _t45 = _t29*_t32;
  const double _t46 = _t34*params->c_x[2];
  const double _t47 = _t34*params->c_x[3];
  const double _t48 = _t35*params->c_x[3];
  const double _t49 = _t35*params->c_x[4];
  const double _t50 = _t36*params->c_x[4];
  const double _t51 = xs1*(_t42 + 3.1999999999999999e-5*_t43 - _t44*_t45 + 2.5600000000000002e-7*_t46 - 3.8400000000000005e-7*_t47 + 1.5360000000000001e-9*_t48 - 2.0480000000000004e-9*_t49 + 8.1920000000000023e-12*_t50);
  const double _t52 = 5.1200000000000003e-7*params->c_x[1];
  const double _t53 = 0.000192*params->c_x[2];
  const double _t54 = 6.1440000000000003e-9*params->c_x[2];
  const double _t55 = 4.9152000000000004e-11*params->c_x[3];
  const double _t56 = 3.2768000000000007e-13*params->c_x[4];
  const double _t58 = _t14*_t18;
  const double _t59 = _t14*_t17;
  const double _t60 = _t20*params->c_x[2];
  const double _t61 = _t20*params->c_x[3];
  const double _t62 = _t22*params->c_x[3];
  const double _t63 = _t22*params->c_x[4];
  const double _t64 = _t24*params->c_x[4];
  const double _t65 = xs0*(_t42 - _t44*_t59 + 3.1999999999999999e-5*_t58 + 2.5600000000000002e-7*_t60 - 3.8400000000000005e-7*_t61 + 1.5360000000000001e-9*_t62 - 2.0480000000000004e-9*_t63 + 8.1920000000000023e-12*_t64);
  const double _t67 = (0.1e1 / 0.6e1)*_t25;
  const double _t69 = (0.1e1 / 0.6e1)*_t37;
  const double _t70 = _t32*_t51;
  const double _t71 = _t17*_t65;
  const double _t74 = _t25*_t26;
  const double _t75 = _t3*_t4;
  const double _t77 = _t37*_t38;
  const double _t78 = _t10*_t4;
  const double _t80 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  double _hc0[6];
  lda_x_erf_spin(p, _t6, 0.1e1, _hc0);
  double _hc1[6];
  lda_x_erf_spin(p, _t11, 0.1e1, _hc1);
  const double _t27 = _hc0[0]*_t26;
  const double _t39 = _hc1[0]*_t38;
  const double _t40 = _t32*_t39;
  const double _t57 = _t17*_t27;
  const double _t66 = 0.3e1*_hc0[0] - _hc0[3]*_t6;
  const double _t68 = 0.3e1*_hc1[0] - _hc1[3]*_t10*_t4*rs;
  const double _t72 = 0.2e1*_hc0[3] - _hc0[5]*_t3*_t4*rs;
  const double _t73 = 0.2e1*_hc1[3] - _hc1[5]*_t11;
  const double _t76 = _hc0[3]*_t75;
  const double _t79 = _hc1[3]*_t78;

  const double f = my_piecewise3(_t13, 0, _t25*_t27) + my_piecewise3(_t28, 0, -_t37*_t39);
  const double df_dxs1 = my_piecewise3(_t28, 0, _t40*_t51);
  const double d2f_dxs12 = my_piecewise3(_t28, 0, -_t40*(_t34*_t52 + _t35*_t54 + _t36*_t55 + _t41 - 0.00015999999999999999*_t43 + _t45*_t53 - 2.3040000000000003e-6*_t46 + 1.9200000000000003e-6*_t47 - 1.9968000000000004e-8*_t48 + 1.4336000000000003e-8*_t49 - 1.3926400000000003e-10*_t50 + _t56*pow(xs1, 0.10e2)/pow(_t31, 0.5e1)));
  const double df_dxs0 = my_piecewise3(_t13, 0, -_t57*_t65);
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = my_piecewise3(_t13, 0, _t57*(_t20*_t52 + _t22*_t54 + _t24*_t55 + _t41 + _t53*_t59 - 0.00015999999999999999*_t58 - 2.3040000000000003e-6*_t60 + 1.9200000000000003e-6*_t61 - 1.9968000000000004e-8*_t62 + 1.4336000000000003e-8*_t63 - 1.3926400000000003e-10*_t64 + _t56*pow(xs0, 0.10e2)/pow(_t16, 0.5e1)));
  const double df_dz = my_piecewise3(_t13, 0, _t66*_t67) + my_piecewise3(_t28, 0, -_t68*_t69);
  const double d2f_dz_dxs1 = my_piecewise3(_t28, 0, (0.1e1 / 0.6e1)*_t68*_t70);
  const double d2f_dz_dxs0 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t66*_t71);
  const double d2f_dz2 = my_piecewise3(_t13, 0, -0.1e1 / 0.18e2*_t2*_t25*_t6*_t72) + my_piecewise3(_t28, 0, (0.1e1 / 0.18e2)*_t11*_t37*_t73*_t8);
  const double df_drs = my_piecewise3(_t13, 0, _t74*_t76) + my_piecewise3(_t28, 0, -_t77*_t79);
  const double d2f_drs_dxs1 = my_piecewise3(_t28, 0, _t38*_t70*_t79);
  const double d2f_drs_dxs0 = my_piecewise3(_t13, 0, -_t26*_t71*_t76);
  const double d2f_drs_dz = my_piecewise3(_t13, 0, _t67*_t72*_t75) + my_piecewise3(_t28, 0, -_t69*_t73*_t78);
  const double d2f_drs2 = my_piecewise3(_t13, 0, _hc0[5]*(POW_1_3(_t2) * POW_1_3(_t2))*_t74*_t80) + my_piecewise3(_t28, 0, -_hc1[5]*_t77*_t80*(POW_1_3(_t9) * POW_1_3(_t9)));

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dz;
  out[7] = d2f_dz_dxs1;
  out[8] = d2f_dz_dxs0;
  out[9] = d2f_dz2;
  out[10] = df_drs;
  out[11] = d2f_drs_dxs1;
  out[12] = d2f_drs_dxs0;
  out[13] = d2f_drs_dz;
  out[14] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_wb97_params *params;

  assert(p->params != NULL);
  params = (gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t3 = POW_1_3(0.6e1)*_t2;
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*sqrt(gaa)/(na * POW_1_3(na));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = _t6*gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = 0.20000000000000001*_t7;
  const double _t9 = _t8 + 0.1e1;
  const double _t10 = (gaa * gaa * gaa)/pow(na, 0.8e1);
  const double _t11 = _t4*(gaa * gaa)/(na * na * na * na * na * POW_1_3(na));
  const double _t12 = _t6*(gaa * gaa * gaa * gaa)/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t14 = 0.0060000000000000001*_t7;
  const double _t15 = _t14 + 0.1e1;
  double _hc0[6];
  f_pw(p, POW_1_3(0.12e2)*_t2*my_piecewise3(_t1, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1), 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t3, 0, _hc1);
  double _hc2[15];
  wb97_x(p, _t3, 0, _t5, _t5, _hc2);
  const double _t13 = 0.2e1*my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t1, p->zeta_threshold, 0.1e1));

  const double zk = _hc2[0] + _t13*(0.032000000000000008*_t10*params->c_ss[3]/(_t9 * _t9 * _t9) + 0.080000000000000016*_t11*params->c_ss[2]/(_t9 * _t9) + 0.0064000000000000012*_t12*params->c_ss[4]/(_t9 * _t9 * _t9 * _t9) + _t8*params->c_ss[1]/_t9 + params->c_ss[0]) + (_hc1[0] - _t13)*(8.6400000000000001e-7*_t10*params->c_ab[3]/(_t15 * _t15 * _t15) + 7.2000000000000002e-5*_t11*params->c_ab[2]/(_t15 * _t15) + 5.1840000000000003e-9*_t12*params->c_ab[4]/(_t15 * _t15 * _t15 * _t15) + _t14*params->c_ab[1]/_t15 + params->c_ab[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_wb97_params *params;

  assert(p->params != NULL);
  params = (gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t4 = POW_1_3(0.12e2)*_t2*my_piecewise3(_t3, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1);
  const double _t5 = POW_1_3(0.6e1)*_t2;
  const double _t6 = _t1*_t5;
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = M_CBRT2;
  const double _t9 = sqrt(gaa);
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = (gaa * gaa * gaa);
  const double _t13 = pow(na, -0.8e1);
  const double _t14 = _t12*_t13;
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = _t15/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t17 = _t16*gaa;
  const double _t18 = 0.20000000000000001*_t17;
  const double _t19 = _t18 + 0.1e1;
  const double _t20 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t21 = _t20*params->c_ss[3];
  const double _t22 = (0.1e1 / (_t19));
  const double _t23 = (0.1e1 / (_t19 * _t19));
  const double _t24 = (gaa * gaa);
  const double _t25 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t26 = _t24*_t25;
  const double _t27 = _t8*params->c_ss[2];
  const double _t28 = (gaa * gaa * gaa * gaa);
  const double _t29 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t30 = _t28*_t29;
  const double _t31 = params->c_ss[4]/(_t19 * _t19 * _t19 * _t19);
  const double _t32 = 0.032000000000000008*_t14*_t21 + 0.0064000000000000012*_t15*_t30*_t31 + _t18*_t22*params->c_ss[1] + 0.080000000000000016*_t23*_t26*_t27 + params->c_ss[0];
  const double _t33 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t34 = my_piecewise3(_t3, p->zeta_threshold, 0.1e1);
  const double _t38 = 0.0060000000000000001*_t17;
  const double _t39 = _t38 + 0.1e1;
  const double _t40 = (0.1e1 / (_t39 * _t39 * _t39));
  const double _t41 = _t40*params->c_ab[3];
  const double _t42 = (0.1e1 / (_t39));
  const double _t43 = _t42*params->c_ab[1];
  const double _t44 = (0.1e1 / (_t39 * _t39));
  const double _t45 = _t8*params->c_ab[2];
  const double _t46 = (0.1e1 / (_t39 * _t39 * _t39 * _t39));
  const double _t47 = _t15*params->c_ab[4];
  const double _t48 = 8.6400000000000001e-7*_t14*_t41 + 7.2000000000000002e-5*_t26*_t44*_t45 + 5.1840000000000003e-9*_t30*_t46*_t47 + _t38*_t43 + params->c_ab[0];
  const double _t50 = _t5*_t7;
  const double _t51 = 0.8e1*_t10/(na * na * POW_1_3(na));
  const double _t53 = _t15/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t54 = _t24/pow(na, 0.9e1);
  const double _t55 = _t23*_t54;
  const double _t56 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t57 = _t22*gaa;
  const double _t58 = _t56*_t57;
  const double _t59 = _t8*params->c_ss[1];
  const double _t60 = _t28*_t8;
  const double _t61 = _t60/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t62 = _t12/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t63 = _t15*_t62;
  const double _t64 = _t20*params->c_ss[4];
  const double _t65 = _t44*_t54;
  const double _t66 = _t56*gaa;
  const double _t67 = _t43*_t8;
  const double _t68 = _t42*_t45;
  const double _t69 = _t46*params->c_ab[4];
  const double _t70 = _t40*_t47;
  const double _t72 = (0.1e1 / 0.2e1)*_t7*_t8/_t9;
  const double _t73 = _t13*_t24;
  const double _t74 = _t23*_t73;
  const double _t75 = _t25*_t57;
  const double _t76 = _t60/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t77 = _t12*_t29;
  const double _t78 = _t15*_t77;
  const double _t79 = _t44*_t73;
  const double _t80 = _t25*gaa;
  double _hc0[6];
  f_pw(p, _t1*_t4, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t6, 0, _hc1);
  double _hc2[15];
  wb97_x(p, _t6, 0, _t11, _t11, _hc2);
  const double _t35 = my_piecewise3(_t33, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t34);
  const double _t36 = 0.2e1*_t35;
  const double _t37 = _hc1[0] - _t36;
  const double _t49 = _hc2[0] + _t32*_t36 + _t37*_t48;
  const double _t52 = 0.12e2*my_piecewise3(_t33, 0, -0.1e1 / 0.12e2*_hc0[3]*_t34*_t4*_t7);
  const double _t71 = _t37*_t42;

  const double zk = _t49;
  const double dF_dna = _t49 - 0.1e1 / 0.6e1*na*(_hc2[1]*_t51 + _hc2[10]*_t50 + _hc2[3]*_t51 - _t32*_t52 - 0.12e2*_t35*_t57*(0.051200000000000016*_t21*_t63 - 0.42666666666666675*_t27*_t58 + 0.02730666666666667*_t31*_t61 - 0.53333333333333333*_t53*params->c_ss[1] + 0.17066666666666669*_t55*params->c_ss[2] - 0.25600000000000006*_t55*params->c_ss[3] + 0.21333333333333335*_t58*_t59 - 0.06826666666666667*_t63*_t64) + _t48*(_hc1[3]*_t50 + _t52) - 0.6e1*_t71*gaa*(4.1472000000000002e-8*_t41*_t63 - 0.016*_t53*params->c_ab[1] + 6.6355200000000007e-10*_t61*_t69 - 5.5296000000000001e-8*_t62*_t70 + 4.6080000000000006e-6*_t65*params->c_ab[2] - 6.9120000000000001e-6*_t65*params->c_ab[3] + 0.000192*_t66*_t67 - 0.00038400000000000001*_t66*_t68));
  const double dF_dgaa = na*(_hc2[1]*_t72 + _hc2[3]*_t72 - _t22*_t36*(-0.20000000000000001*_t16*params->c_ss[1] + 0.019200000000000009*_t21*_t78 - 0.16000000000000003*_t27*_t75 + 0.010240000000000003*_t31*_t76 + 0.080000000000000016*_t59*_t75 - 0.025600000000000005*_t64*_t78 + 0.064000000000000015*_t74*params->c_ss[2] - 0.09600000000000003*_t74*params->c_ss[3]) - _t71*(-0.0060000000000000001*_t16*params->c_ab[1] + 1.5552000000000003e-8*_t41*_t78 + 7.2000000000000002e-5*_t67*_t80 - 0.000144*_t68*_t80 + 2.4883200000000003e-10*_t69*_t76 - 2.0736000000000001e-8*_t70*_t77 + 1.728e-6*_t79*params->c_ab[2] - 2.5919999999999999e-6*_t79*params->c_ab[3]));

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
  gga_xc_wb97_params *params;

  assert(p->params != NULL);
  params = (gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.12e2);
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t6 = _t4*my_piecewise3(_t5, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1);
  const double _t7 = POW_1_3(0.6e1)*_t4;
  const double _t8 = _t3*_t7;
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = M_CBRT2;
  const double _t11 = sqrt(gaa);
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*_t9;
  const double _t14 = (gaa * gaa * gaa);
  const double _t15 = pow(na, -0.8e1);
  const double _t16 = _t14*_t15;
  const double _t17 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t19 = _t17*_t18;
  const double _t20 = _t19*gaa;
  const double _t21 = 0.20000000000000001*_t20;
  const double _t22 = _t21 + 0.1e1;
  const double _t23 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t24 = _t23*params->c_ss[3];
  const double _t25 = (0.1e1 / (_t22));
  const double _t26 = (gaa * gaa);
  const double _t27 = _t10/(na * na * na * na * na * POW_1_3(na));
  const double _t28 = _t26*_t27;
  const double _t29 = (0.1e1 / (_t22 * _t22));
  const double _t30 = _t29*params->c_ss[2];
  const double _t31 = _t17/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t32 = (gaa * gaa * gaa * gaa);
  const double _t33 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t34 = _t33*params->c_ss[4];
  const double _t35 = _t32*_t34;
  const double _t36 = 0.032000000000000008*_t16*_t24 + _t21*_t25*params->c_ss[1] + 0.080000000000000016*_t28*_t30 + 0.0064000000000000012*_t31*_t35 + params->c_ss[0];
  const double _t37 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t38 = my_piecewise3(_t5, p->zeta_threshold, 0.1e1);
  const double _t42 = 0.0060000000000000001*_t20;
  const double _t43 = _t42 + 0.1e1;
  const double _t44 = (0.1e1 / (_t43 * _t43 * _t43));
  const double _t45 = _t44*params->c_ab[3];
  const double _t46 = (0.1e1 / (_t43));
  const double _t47 = (0.1e1 / (_t43 * _t43));
  const double _t48 = _t47*params->c_ab[2];
  const double _t49 = (0.1e1 / (_t43 * _t43 * _t43 * _t43));
  const double _t50 = _t49*params->c_ab[4];
  const double _t51 = _t32*_t50;
  const double _t52 = 8.6400000000000001e-7*_t16*_t45 + 7.2000000000000002e-5*_t28*_t48 + 5.1840000000000003e-9*_t31*_t51 + _t42*_t46*params->c_ab[1] + params->c_ab[0];
  const double _t54 = _t7*_t9;
  const double _t56 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t57 = 0.8e1*_t56;
  const double _t61 = _t38*_t6;
  const double _t66 = 0.12e2*gaa;
  const double _t67 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t68 = _t17*_t67;
  const double _t69 = 0.53333333333333333*_t68*params->c_ss[1];
  const double _t70 = _t26/pow(na, 0.9e1);
  const double _t71 = _t29*_t70;
  const double _t72 = 0.17066666666666669*_t71;
  const double _t73 = _t71*params->c_ss[3];
  const double _t74 = _t10/(na * na * na * na * na * na * POW_1_3(na));
  const double _t75 = _t25*gaa;
  const double _t76 = _t75*params->c_ss[1];
  const double _t77 = _t74*_t76;
  const double _t78 = _t75*params->c_ss[2];
  const double _t79 = _t10/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t80 = _t35*_t79;
  const double _t81 = _t14*_t24;
  const double _t82 = _t17/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t83 = _t81*_t82;
  const double _t84 = _t14*_t82;
  const double _t85 = _t23*params->c_ss[4];
  const double _t86 = _t84*_t85;
  const double _t87 = -_t69 + _t72*params->c_ss[2] - 0.25600000000000006*_t73 - 0.42666666666666675*_t74*_t78 + 0.21333333333333335*_t77 + 0.02730666666666667*_t80 + 0.051200000000000016*_t83 - 0.06826666666666667*_t86;
  const double _t89 = 0.016*_t68*params->c_ab[1];
  const double _t90 = _t47*_t70;
  const double _t91 = 4.6080000000000006e-6*_t90;
  const double _t92 = _t90*params->c_ab[3];
  const double _t93 = _t46*gaa;
  const double _t94 = _t74*_t93;
  const double _t95 = _t94*params->c_ab[1];
  const double _t96 = _t94*params->c_ab[2];
  const double _t97 = _t51*_t79;
  const double _t98 = _t45*_t84;
  const double _t99 = _t44*params->c_ab[4];
  const double _t100 = _t84*_t99;
  const double _t101 = -5.5296000000000001e-8*_t100 - _t89 + _t91*params->c_ab[2] - 6.9120000000000001e-6*_t92 + 0.000192*_t95 - 0.00038400000000000001*_t96 + 6.6355200000000007e-10*_t97 + 4.1472000000000002e-8*_t98;
  const double _t104 = (0.1e1 / (_t11));
  const double _t105 = _t10*_t104;
  const double _t107 = (0.1e1 / 0.2e1)*_t9;
  const double _t109 = _t15*_t26;
  const double _t110 = _t109*_t29;
  const double _t111 = 0.16000000000000003*_t27;
  const double _t112 = _t111*params->c_ss[2];
  const double _t113 = _t10/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t114 = _t14*_t31;
  const double _t115 = _t25*(0.064000000000000015*_t110*params->c_ss[2] - 0.09600000000000003*_t110*params->c_ss[3] - _t112*_t75 + 0.010240000000000003*_t113*_t35 - 0.025600000000000005*_t114*_t85 - 0.20000000000000001*_t19*params->c_ss[1] + 0.080000000000000016*_t27*_t76 + 0.019200000000000009*_t31*_t81);
  const double _t117 = _t109*_t47;
  const double _t118 = _t93*params->c_ab[1];
  const double _t119 = 0.000144*_t27;
  const double _t120 = _t119*params->c_ab[2];
  const double _t121 = _t46*(2.4883200000000003e-10*_t113*_t51 + 1.5552000000000003e-8*_t114*_t45 - 2.0736000000000001e-8*_t114*_t99 + 1.728e-6*_t117*params->c_ab[2] - 2.5919999999999999e-6*_t117*params->c_ab[3] + 7.2000000000000002e-5*_t118*_t27 - _t120*_t93 - 0.0060000000000000001*_t19*params->c_ab[1]);
  const double _t123 = (0.8e1 / 0.3e1)*_t56;
  const double _t124 = 0.112e3/(na * na * na * POW_1_3(na));
  const double _t125 = _t57*_t7;
  const double _t126 = 0.8e1*_t12;
  const double _t127 = _t126/na;
  const double _t128 = _t126*_t67;
  const double _t130 = _t17/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t131 = _t26/pow(na, 0.10e2);
  const double _t132 = _t131*_t29;
  const double _t133 = pow(gaa, 0.5e1);
  const double _t134 = _t133/pow(na, 0.18e2);
  const double _t135 = params->c_ss[4]/pow(_t22, 0.5e1);
  const double _t136 = _t10/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t137 = _t10/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t138 = _t137*_t32;
  const double _t139 = _t33*params->c_ss[3];
  const double _t140 = _t17/(na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t141 = _t14*_t140;
  const double _t142 = _t23*params->c_ss[2];
  const double _t143 = _t131*_t47;
  const double _t144 = params->c_ab[4]/pow(_t43, 0.5e1);
  const double _t145 = _t49*params->c_ab[3];
  const double _t146 = _t44*params->c_ab[2];
  const double _t147 = 0.8e1*_t68;
  const double _t148 = 0.8533333333333335*params->c_ss[2];
  const double _t149 = _t133/pow(na, 0.17e2);
  const double _t150 = _t32*_t79;
  const double _t151 = (0.1e1 / 0.4e1)*_t10*_t9/pow(gaa, 0.3e1 / 0.2e1);
  const double _t152 = (0.1e1 / 0.4e1)*_t19/gaa;
  const double _t153 = _t15*_t75;
  const double _t154 = _t32/pow(na, 0.16e2);
  const double _t155 = _t113*_t14;
  const double _t156 = _t26*_t31;
  const double _t157 = _t156*_t29;
  const double _t158 = _t15*_t93;
  const double _t159 = _t156*_t47;
  double _hc0[6];
  f_pw(p, _t1*_t3*_t6, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t8, 0, _hc1);
  double _hc2[15];
  wb97_x(p, _t8, 0, _t13, _t13, _hc2);
  const double _t39 = my_piecewise3(_t37, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t38);
  const double _t40 = 0.2e1*_t39;
  const double _t41 = _hc1[0] - _t40;
  const double _t53 = _hc2[0] + _t36*_t40 + _t41*_t52;
  const double _t55 = _hc2[10]*_t54;
  const double _t58 = _hc2[1]*_t12;
  const double _t59 = _hc2[3]*_t12;
  const double _t60 = _hc0[3]*_t1;
  const double _t62 = my_piecewise3(_t37, 0, -0.1e1 / 0.12e2*_t60*_t61*_t9);
  const double _t63 = 0.12e2*_t62;
  const double _t64 = _hc1[3]*_t54 + _t63;
  const double _t65 = _t52*_t64;
  const double _t88 = _t25*_t39;
  const double _t102 = _t41*_t46;
  const double _t103 = _t102*gaa;
  const double _t106 = _hc2[1]*_t105;
  const double _t108 = _hc2[3]*_t105;
  const double _t116 = _t115*_t40;
  const double _t122 = _t121*_t41;
  const double _t129 = 0.72e2*my_piecewise3(_t37, 0, (0.1e1 / 0.36e2)*_t56*_t61*(POW_1_3(0.18e2)*_hc0[5]*_t2*_t6 + 0.4e1*_t60));

  const double zk = _t53;
  const double dF_dna = _t53 - 0.1e1 / 0.6e1*na*(-0.6e1*_t101*_t103 - _t36*_t63 + _t55 + _t57*_t58 + _t57*_t59 + _t65 - _t66*_t87*_t88);
  const double dF_dgaa = na*(_t106*_t107 + _t107*_t108 - _t116 - _t122);
  const double d2F_dna2 = 0.2e1*_t101*_t41*_t46*gaa - _t123*_t58 - _t123*_t59 + 0.4e1*_t25*_t39*_t87*gaa + 0.4e1*_t36*_t62 - 0.1e1 / 0.3e1*_t55 - 0.1e1 / 0.3e1*_t65 + (0.1e1 / 0.36e2)*na*(_hc2[10]*_t125 - _t101*_t46*_t64*_t66 + 0.36e2*_t103*(-0.0017279999999999999*_t118*_t136 + 0.058666666666666666*_t130*params->c_ab[1] + 1.0616832000000002e-10*_t134*_t144 + 0.0024320000000000001*_t136*_t93*params->c_ab[2] - 1.6588800000000003e-8*_t137*_t51 + 5.3084160000000005e-9*_t138*_t145 + 2.2118400000000003e-7*_t141*_t146 - 8.1561599999999999e-7*_t141*_t45 + 6.4512e-7*_t141*_t99 + 1.2288e-5*_t143*params->c_ab[1] - 6.6048000000000002e-5*_t143*params->c_ab[2] + 6.2207999999999998e-5*_t143*params->c_ab[3]) + _t124*_t58 + _t124*_t59 + _t128*(_hc2[11]*_t7 + _hc2[2]*_t127) + _t128*(_hc2[12]*_t7 + _hc2[5]*_t127) + _t129*_t36 + _t18*_t7*(_hc2[11]*_t127 + _hc2[12]*_t127 + _hc2[14]*_t7) + _t52*(_hc1[3]*_t125 + (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[5]*_t18/(M_CBRTPI * M_CBRTPI) - _t129) + 0.144e3*_t62*_t75*_t87 + 0.72e2*_t88*gaa*(1.9555555555555555*_t130*params->c_ss[1] + 0.45511111111111113*_t132*params->c_ss[1] - 2.4462222222222225*_t132*params->c_ss[2] + 2.3040000000000007*_t132*params->c_ss[3] + 0.14563555555555557*_t134*_t135 - 1.9199999999999999*_t136*_t76 + 2.7022222222222227*_t136*_t78 - 0.68266666666666675*_t137*_t35 + 0.21845333333333339*_t138*_t139 - 1.0069333333333337*_t140*_t81 + 0.27306666666666674*_t141*_t142 + 0.7964444444444444*_t141*_t85));
  const double d2F_dna_dgaa = (0.1e1 / 0.2e1)*_hc2[1]*_t10*_t104*_t9 + (0.1e1 / 0.2e1)*_hc2[3]*_t10*_t104*_t9 - _t116 - _t122 - 0.1e1 / 0.12e2*na*(_hc2[2]*_t147 + _hc2[5]*_t147 + _t1*_t104*_t18*_t4*(_hc2[11] + _hc2[12]) + 0.12e2*_t102*(2.21184e-7*_t100 + 3.9813120000000001e-11*_t144*_t149 + 1.9906560000000002e-9*_t145*_t150 + 8.2944000000000018e-8*_t146*_t84 + _t89 - 2.3040000000000003e-5*_t90*params->c_ab[2] + _t91*params->c_ab[1] + 2.0735999999999999e-5*_t92 - 0.00057600000000000001*_t95 + 0.00076800000000000002*_t96 - 5.9719680000000002e-9*_t97 - 2.90304e-7*_t98) + _t106*_t57 + _t108*_t57 + 0.24e2*_t115*_t62 - 0.2e1*_t121*_t64 + 0.24e2*_t88*(0.05461333333333334*_t135*_t149 + 0.081920000000000034*_t139*_t150 + 0.10240000000000003*_t142*_t84 - _t148*_t71 + _t148*_t74*_t75 + _t69 + _t72*params->c_ss[1] + 0.76800000000000024*_t73 - 0.64000000000000001*_t77 - 0.24576000000000003*_t80 - 0.35840000000000016*_t83 + 0.27306666666666668*_t86));
  const double d2F_dgaa2 = na*(-_hc2[1]*_t151 + _hc2[2]*_t152 - _hc2[3]*_t151 + _hc2[5]*_t152 + _t29*_t40*(-_t111*params->c_ss[1] + _t112 + 0.030720000000000015*_t113*_t81 + 0.064000000000000015*_t153*params->c_ss[1] - 0.25600000000000006*_t153*params->c_ss[2] + 0.19200000000000006*_t153*params->c_ss[3] + 0.020480000000000005*_t154*_t34 - 0.081920000000000021*_t155*_t85 + 0.038400000000000017*_t156*_t30 - 0.11520000000000005*_t157*params->c_ss[3] + 0.076800000000000007*_t157*params->c_ss[4]) + _t41*_t47*(-_t119*params->c_ab[1] + _t120 + 1.4929919999999999e-11*_t154*_t50 + 7.4649600000000013e-10*_t155*_t45 - 1.9906560000000002e-9*_t155*_t99 + 3.1104000000000005e-8*_t156*_t48 + 1.728e-6*_t158*params->c_ab[1] - 6.9120000000000001e-6*_t158*params->c_ab[2] + 5.1839999999999998e-6*_t158*params->c_ab[3] - 9.3312000000000009e-8*_t159*params->c_ab[3] + 6.2207999999999997e-8*_t159*params->c_ab[4]));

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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_wb97_params *params;

  assert(p->params != NULL);
  params = (gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = -_t2*(_t3 - 0.2e1*na) <= 0;
  const double _t5 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t6 = _t2*(na - nb);
  const double _t7 = _t6 + 0.1e1;
  const double _t8 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t9 = POW_1_3(0.12e2)*_t8;
  const double _t10 = -_t2*(_t3 - 0.2e1*nb) <= 0;
  const double _t11 = _t6 - 0.1e1;
  const double _t12 = -_t11;
  const double _t13 = POW_1_3(0.6e1)*_t8;
  const double _t14 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t15 = 0.20000000000000001*_t14;
  const double _t16 = _t15 + 0.1e1;
  const double _t17 = 0.040000000000000008*params->c_ss[2];
  const double _t18 = 0.0080000000000000019*params->c_ss[3];
  const double _t19 = 0.0016000000000000003*params->c_ss[4];
  const double _t20 = (0.1e1 / 0.2e1)*_t1;
  const double _t22 = gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t23 = 0.20000000000000001*_t22;
  const double _t24 = _t23 + 0.1e1;
  const double _t26 = _t14 + _t22;
  const double _t27 = 0.0030000000000000001*_t14 + 0.0030000000000000001*_t22 + 0.1e1;
  double _hc0[6];
  f_pw(p, _t9*my_piecewise3(_t4, _t5, (0.1e1 / (POW_1_3(_t7)))), 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t9*my_piecewise3(_t10, _t5, (0.1e1 / (POW_1_3(_t12)))), 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, _t13, _t6, _hc2);
  double _hc3[15];
  wb97_x(p, _t13, _t6, sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), _hc3);
  const double _t21 = my_piecewise3(_t7 <= p->zeta_threshold || _t20*_t7 <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t4, p->zeta_threshold, _t7));
  const double _t25 = my_piecewise3(_t12 <= p->zeta_threshold || -_t11*_t20 <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t10, p->zeta_threshold, _t12));

  const double zk = _hc3[0] + _t21*(_t15*params->c_ss[1]/_t16 + params->c_ss[0] + _t17*(gaa * gaa)/((_t16 * _t16)*(na * na * na * na * na * POW_1_3(na))) + _t18*(gaa * gaa * gaa)/((_t16 * _t16 * _t16)*pow(na, 0.8e1)) + _t19*(gaa * gaa * gaa * gaa)/((_t16 * _t16 * _t16 * _t16)*(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)))) + _t25*(_t17*(gbb * gbb)/((_t24 * _t24)*(nb * nb * nb * nb * nb * POW_1_3(nb))) + _t18*(gbb * gbb * gbb)/((_t24 * _t24 * _t24)*pow(nb, 0.8e1)) + _t19*(gbb * gbb * gbb * gbb)/((_t24 * _t24 * _t24 * _t24)*(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) + _t23*params->c_ss[1]/_t24 + params->c_ss[0]) - (-_hc2[0] + _t21 + _t25)*(8.1000000000000005e-11*(_t26 * _t26 * _t26 * _t26)*params->c_ab[4]/(_t27 * _t27 * _t27 * _t27) + 2.7e-8*(_t26 * _t26 * _t26)*params->c_ab[3]/(_t27 * _t27 * _t27) + 9.0000000000000002e-6*(_t26 * _t26)*params->c_ab[2]/(_t27 * _t27) + 0.0030000000000000001*_t26*params->c_ab[1]/_t27 + params->c_ab[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_wb97_params *params;

  assert(p->params != NULL);
  params = (gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t3 - 0.2e1*na;
  const double _t5 = -_t2*_t4 <= 0;
  const double _t6 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t7 = na - nb;
  const double _t8 = _t2*_t7;
  const double _t9 = _t8 + 0.1e1;
  const double _t10 = (0.1e1 / (POW_1_3(_t9)));
  const double _t11 = my_piecewise3(_t5, _t6, _t10);
  const double _t12 = (0.1e1 / (POW_1_3(_t1)));
  const double _t13 = (0.1e1 / 0.2e1)*_t12;
  const double _t14 = (0.1e1 / (M_CBRTPI));
  const double _t15 = POW_1_3(0.12e2)*_t14;
  const double _t16 = _t13*_t15;
  const double _t17 = _t3 - 0.2e1*nb;
  const double _t18 = -_t17*_t2 <= 0;
  const double _t19 = _t8 - 0.1e1;
  const double _t20 = -_t19;
  const double _t21 = (0.1e1 / (POW_1_3(_t20)));
  const double _t22 = my_piecewise3(_t18, _t6, _t21);
  const double _t23 = POW_1_3(0.6e1)*_t14;
  const double _t24 = _t13*_t23;
  const double _t25 = sqrt(gaa);
  const double _t26 = (0.1e1 / (na * POW_1_3(na)));
  const double _t27 = sqrt(gbb);
  const double _t28 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t29 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t30 = _t29*gaa;
  const double _t31 = 0.20000000000000001*_t30;
  const double _t32 = _t31 + 0.1e1;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = _t33*params->c_ss[1];
  const double _t35 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t36 = 0.040000000000000008*params->c_ss[2];
  const double _t37 = (gaa * gaa)/(_t32 * _t32);
  const double _t38 = pow(na, -0.8e1);
  const double _t39 = 0.0080000000000000019*params->c_ss[3];
  const double _t40 = (gaa * gaa * gaa)/(_t32 * _t32 * _t32);
  const double _t41 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t42 = 0.0016000000000000003*params->c_ss[4];
  const double _t43 = (gaa * gaa * gaa * gaa)/(_t32 * _t32 * _t32 * _t32);
  const double _t44 = _t31*_t34 + _t35*_t36*_t37 + _t38*_t39*_t40 + _t41*_t42*_t43 + params->c_ss[0];
  const double _t45 = (0.1e1 / 0.2e1)*_t1;
  const double _t46 = _t9 <= p->zeta_threshold || _t45*_t9 <= p->dens_threshold;
  const double _t47 = my_piecewise3(_t5, p->zeta_threshold, _t9);
  const double _t50 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t51 = _t50*gbb;
  const double _t52 = 0.20000000000000001*_t51;
  const double _t53 = _t52 + 0.1e1;
  const double _t54 = (0.1e1 / (_t53));
  const double _t55 = _t54*params->c_ss[1];
  const double _t56 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t57 = (gbb * gbb)/(_t53 * _t53);
  const double _t58 = pow(nb, -0.8e1);
  const double _t59 = (gbb * gbb * gbb)/(_t53 * _t53 * _t53);
  const double _t60 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t61 = (gbb * gbb * gbb * gbb)/(_t53 * _t53 * _t53 * _t53);
  const double _t62 = _t36*_t56*_t57 + _t39*_t58*_t59 + _t42*_t60*_t61 + _t52*_t55 + params->c_ss[0];
  const double _t63 = _t20 <= p->zeta_threshold;
  const double _t64 = _t63 || -_t19*_t45 <= p->dens_threshold;
  const double _t65 = my_piecewise3(_t18, p->zeta_threshold, _t20);
  const double _t68 = 0.0030000000000000001*params->c_ab[1];
  const double _t69 = 0.0030000000000000001*_t30 + 0.0030000000000000001*_t51 + 0.1e1;
  const double _t70 = (0.1e1 / (_t69));
  const double _t71 = _t30 + _t51;
  const double _t72 = _t70*_t71;
  const double _t73 = (_t71 * _t71)/(_t69 * _t69);
  const double _t74 = _t73*params->c_ab[2];
  const double _t75 = (_t71 * _t71 * _t71)/(_t69 * _t69 * _t69);
  const double _t76 = _t75*params->c_ab[3];
  const double _t77 = (_t71 * _t71 * _t71 * _t71)*params->c_ab[4]/(_t69 * _t69 * _t69 * _t69);
  const double _t78 = _t68*_t72 + 9.0000000000000002e-6*_t74 + 2.7e-8*_t76 + 8.1000000000000005e-11*_t77 + params->c_ab[0];
  const double _t82 = _t23/(_t1 * POW_1_3(_t1));
  const double _t84 = _t2*_t20;
  const double _t86 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t87 = 0.53333333333333333*params->c_ss[1];
  const double _t88 = gaa/(na * na * na * na * na * na * POW_1_3(na));
  const double _t89 = 0.21333333333333337*params->c_ss[2];
  const double _t90 = _t37/pow(na, 0.9e1);
  const double _t91 = 0.042666666666666672*params->c_ss[2];
  const double _t92 = 0.064000000000000015*params->c_ss[3];
  const double _t93 = _t40/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t94 = 0.012800000000000004*params->c_ss[3];
  const double _t95 = 0.017066666666666667*params->c_ss[4];
  const double _t96 = 0.0034133333333333338*params->c_ss[4];
  const double _t98 = 0.6e1*gaa;
  const double _t100 = -_t11*_t2;
  const double _t101 = _t19*_t2;
  const double _t102 = (0.1e1 / 0.3e1)*_t101;
  const double _t103 = _t102/(_t9 * POW_1_3(_t9));
  const double _t104 = _t12*_t15;
  const double _t107 = 0.6e1*_t44;
  const double _t109 = -_t2*_t22;
  const double _t110 = (0.1e1 / (_t20 * POW_1_3(_t20)));
  const double _t113 = 0.6e1*_t62;
  const double _t114 = -_t2*_t4 <= 0;
  const double _t115 = my_piecewise3(_t114, p->zeta_threshold, _t9);
  const double _t116 = _t63 || _t20*_t45 <= p->dens_threshold;
  const double _t117 = -_t17*_t2 <= 0;
  const double _t118 = my_piecewise3(_t117, p->zeta_threshold, _t20);
  const double _t119 = _t72*params->c_ab[1];
  const double _t120 = _t72*params->c_ab[2];
  const double _t121 = _t73*params->c_ab[3];
  const double _t122 = _t75*params->c_ab[4];
  const double _t125 = -_t2*_t7;
  const double _t127 = -_t2*my_piecewise3(_t117, _t6, _t21);
  const double _t128 = (0.1e1 / 0.3e1)*_t2;
  const double _t130 = -_t2*my_piecewise3(_t114, _t6, _t10);
  const double _t132 = (0.1e1 / 0.6e1)*_t1;
  const double _t133 = _t2*_t9;
  const double _t134 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t135 = gbb/(nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t136 = _t57/pow(nb, 0.9e1);
  const double _t137 = _t59/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t139 = 0.6e1*gbb;
  const double _t140 = -_t133;
  const double _t141 = _t10*_t128;
  const double _t142 = -0.1e1 / 0.3e1*_t110*_t133;
  const double _t143 = 0.20000000000000001*params->c_ss[1];
  const double _t144 = _t35*gaa;
  const double _t145 = 0.080000000000000016*params->c_ss[2];
  const double _t146 = _t37*_t38;
  const double _t147 = 0.016000000000000004*params->c_ss[2];
  const double _t148 = 0.024000000000000007*params->c_ss[3];
  const double _t149 = _t40*_t41;
  const double _t150 = 0.0048000000000000022*params->c_ss[3];
  const double _t151 = 0.0064000000000000012*params->c_ss[4];
  const double _t152 = 0.0012800000000000003*params->c_ss[4];
  const double _t154 = _t56*gbb;
  const double _t155 = _t57*_t58;
  const double _t156 = _t59*_t60;
  double _hc0[6];
  f_pw(p, _t11*_t16, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t16*_t22, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, _t24, _t8, _hc2);
  double _hc3[15];
  wb97_x(p, _t24, _t8, _t25*_t26, _t27*_t28, _hc3);
  const double _t48 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t49 = my_piecewise3(_t46, 0, _t47*_t48);
  const double _t66 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t67 = my_piecewise3(_t64, 0, _t65*_t66);
  const double _t79 = -_hc2[0];
  const double _t80 = _t49 + _t67 + _t79;
  const double _t81 = _hc3[0] + _t44*_t49 + _t62*_t67 - _t78*_t80;
  const double _t83 = _hc3[10]*_t82;
  const double _t85 = 0.6e1*_hc3[6];
  const double _t97 = _t33*_t49;
  const double _t99 = 0.6e1*_hc0[0];
  const double _t105 = _hc0[3]*_t104;
  const double _t106 = _t105*_t47;
  const double _t108 = 0.6e1*_hc1[0];
  const double _t111 = _hc1[3]*_t104;
  const double _t112 = _t111*_t65;
  const double _t123 = _t70*(_t79 + my_piecewise3(_t116, 0, _t118*_t66) + my_piecewise3(_t46, 0, _t115*_t48))*(2.4000000000000001e-5*_t119 - 4.8000000000000001e-5*_t120 - 2.16e-7*_t121 - 8.6400000000000001e-10*_t122 + 1.4400000000000002e-7*_t74 + 6.4800000000000004e-10*_t76 + 2.5920000000000003e-12*_t77 - 0.0080000000000000002*params->c_ab[1]);
  const double _t124 = _hc2[3]*_t82;
  const double _t126 = 0.6e1*_hc2[1]*_t2;
  const double _t129 = _t111*_t118;
  const double _t131 = _t105*_t115;
  const double _t138 = _t54*_t67;
  const double _t153 = _t70*_t80*(9.0000000000000002e-6*_t119 - 1.8e-5*_t120 - 8.1000000000000011e-8*_t121 - 3.2400000000000002e-10*_t122 - _t68 + 5.4e-8*_t74 + 2.4300000000000004e-10*_t76 + 9.720000000000001e-13*_t77);

  const double zk = _t81;
  const double dF_dna = -_t132*(0.8e1*_hc3[3]*_t25/(na * na * POW_1_3(na)) - _t107*my_piecewise3(_t46, 0, (0.1e1 / 0.12e2)*_t106*(_t100 + 0.3e1*my_piecewise3(_t5, 0, _t103)) + (0.1e1 / 0.12e2)*_t99*my_piecewise3(_t5, 0, _t84)) - _t113*my_piecewise3(_t64, 0, (0.1e1 / 0.12e2)*_t108*my_piecewise3(_t18, 0, _t101) + (0.1e1 / 0.12e2)*_t112*(_t109 + 0.3e1*my_piecewise3(_t18, 0, -_t102*_t110))) + _t123*_t86*_t98 + _t78*(_t124 - _t126*(_t125 + 0.1e1) + 0.6e1*my_piecewise3(_t116, 0, (0.1e1 / 0.12e2)*_t108*my_piecewise3(_t117, 0, _t101) + (0.1e1 / 0.12e2)*_t129*(_t127 + 0.3e1*my_piecewise3(_t117, 0, _t128*_t21))) + 0.6e1*my_piecewise3(_t46, 0, (0.1e1 / 0.12e2)*_t131*(_t130 + 0.3e1*my_piecewise3(_t114, 0, _t103)) + (0.1e1 / 0.12e2)*_t99*my_piecewise3(_t114, 0, _t84))) + _t83 - _t84*_t85 - _t97*_t98*(-_t33*_t88*_t89 + 0.10666666666666667*_t34*_t88 + _t43*_t96/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)) - _t86*_t87 + _t90*_t91 - _t90*_t92 + _t93*_t94 - _t93*_t95)) + _t81;
  const double dF_dnb = -_t132*(0.8e1*_hc3[1]*_t27/(nb * nb * POW_1_3(nb)) - _t107*my_piecewise3(_t46, 0, (0.1e1 / 0.12e2)*_t106*(_t100 + 0.3e1*my_piecewise3(_t5, 0, _t141)) + (0.1e1 / 0.12e2)*_t99*my_piecewise3(_t5, 0, _t140)) - _t113*my_piecewise3(_t64, 0, (0.1e1 / 0.12e2)*_t108*my_piecewise3(_t18, 0, _t133) + (0.1e1 / 0.12e2)*_t112*(_t109 + 0.3e1*my_piecewise3(_t18, 0, _t142))) + _t123*_t134*_t139 + _t133*_t85 - _t138*_t139*(-_t134*_t87 - _t135*_t54*_t89 + 0.10666666666666667*_t135*_t55 + _t136*_t91 - _t136*_t92 + _t137*_t94 - _t137*_t95 + _t61*_t96/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb))) + _t78*(_t124 - _t126*(_t125 - 0.1e1) + 0.6e1*my_piecewise3(_t116, 0, (0.1e1 / 0.12e2)*_t108*my_piecewise3(_t117, 0, _t133) + (0.1e1 / 0.12e2)*_t129*(_t127 + 0.3e1*my_piecewise3(_t117, 0, _t142))) + 0.6e1*my_piecewise3(_t46, 0, (0.1e1 / 0.12e2)*_t131*(_t130 + 0.3e1*my_piecewise3(_t114, 0, _t141)) + (0.1e1 / 0.12e2)*_t99*my_piecewise3(_t114, 0, _t140))) + _t83) + _t81;
  const double dF_dgaa = _t1*((0.1e1 / 0.2e1)*_hc3[3]*_t26/_t25 + _t153*_t29 - _t97*(-_t143*_t29 - _t144*_t145*_t33 + 0.040000000000000008*_t144*_t34 + _t146*_t147 - _t146*_t148 + _t149*_t150 - _t149*_t151 + _t152*_t43/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na))));
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*((0.1e1 / 0.2e1)*_hc3[1]*_t28/_t27 - _t138*(-_t143*_t50 - _t145*_t154*_t54 + _t147*_t155 - _t148*_t155 + _t150*_t156 - _t151*_t156 + _t152*_t61/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + 0.040000000000000008*_t154*_t55) + _t153*_t50);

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
  gga_xc_wb97_params *params;

  assert(p->params != NULL);
  params = (gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t3 - 0.2e1*na;
  const double _t5 = -_t2*_t4 <= 0;
  const double _t6 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t7 = na - nb;
  const double _t8 = _t2*_t7;
  const double _t9 = _t8 + 0.1e1;
  const double _t10 = (0.1e1 / (POW_1_3(_t9)));
  const double _t11 = my_piecewise3(_t5, _t6, _t10);
  const double _t12 = (0.1e1 / (POW_1_3(_t1)));
  const double _t13 = (0.1e1 / 0.2e1)*_t12;
  const double _t14 = (0.1e1 / (M_CBRTPI));
  const double _t15 = POW_1_3(0.12e2)*_t14;
  const double _t16 = _t13*_t15;
  const double _t17 = _t3 - 0.2e1*nb;
  const double _t18 = -_t17*_t2 <= 0;
  const double _t19 = _t8 - 0.1e1;
  const double _t20 = -_t19;
  const double _t21 = (0.1e1 / (POW_1_3(_t20)));
  const double _t22 = my_piecewise3(_t18, _t6, _t21);
  const double _t23 = POW_1_3(0.6e1)*_t14;
  const double _t24 = _t13*_t23;
  const double _t25 = sqrt(gaa);
  const double _t26 = (0.1e1 / (na * POW_1_3(na)));
  const double _t27 = sqrt(gbb);
  const double _t28 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t29 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t30 = _t29*gaa;
  const double _t31 = 0.20000000000000001*_t30;
  const double _t32 = _t31 + 0.1e1;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = _t33*params->c_ss[1];
  const double _t35 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t36 = 0.040000000000000008*params->c_ss[2];
  const double _t37 = (0.1e1 / (_t32 * _t32));
  const double _t38 = _t37*(gaa * gaa);
  const double _t39 = pow(na, -0.8e1);
  const double _t40 = 0.0080000000000000019*params->c_ss[3];
  const double _t41 = (gaa * gaa * gaa)/(_t32 * _t32 * _t32);
  const double _t42 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t43 = 0.0016000000000000003*params->c_ss[4];
  const double _t44 = (gaa * gaa * gaa * gaa)/(_t32 * _t32 * _t32 * _t32);
  const double _t45 = _t31*_t34 + _t35*_t36*_t38 + _t39*_t40*_t41 + _t42*_t43*_t44 + params->c_ss[0];
  const double _t46 = (0.1e1 / 0.2e1)*_t1;
  const double _t47 = _t9 <= p->zeta_threshold || _t46*_t9 <= p->dens_threshold;
  const double _t48 = my_piecewise3(_t5, p->zeta_threshold, _t9);
  const double _t51 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t52 = _t51*gbb;
  const double _t53 = 0.20000000000000001*_t52;
  const double _t54 = _t53 + 0.1e1;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = _t55*params->c_ss[1];
  const double _t57 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t58 = (0.1e1 / (_t54 * _t54));
  const double _t59 = _t58*(gbb * gbb);
  const double _t60 = pow(nb, -0.8e1);
  const double _t61 = (gbb * gbb * gbb)/(_t54 * _t54 * _t54);
  const double _t62 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t63 = (gbb * gbb * gbb * gbb)/(_t54 * _t54 * _t54 * _t54);
  const double _t64 = _t36*_t57*_t59 + _t40*_t60*_t61 + _t43*_t62*_t63 + _t53*_t56 + params->c_ss[0];
  const double _t65 = _t20 <= p->zeta_threshold;
  const double _t66 = _t65 || -_t19*_t46 <= p->dens_threshold;
  const double _t67 = my_piecewise3(_t18, p->zeta_threshold, _t20);
  const double _t70 = 0.0030000000000000001*params->c_ab[1];
  const double _t71 = 0.0030000000000000001*_t30 + 0.0030000000000000001*_t52 + 0.1e1;
  const double _t72 = (0.1e1 / (_t71));
  const double _t73 = _t30 + _t52;
  const double _t74 = _t72*_t73;
  const double _t75 = (_t73 * _t73);
  const double _t76 = (0.1e1 / (_t71 * _t71));
  const double _t77 = _t75*_t76;
  const double _t78 = _t77*params->c_ab[2];
  const double _t79 = (_t73 * _t73 * _t73);
  const double _t80 = (0.1e1 / (_t71 * _t71 * _t71));
  const double _t81 = _t79*_t80;
  const double _t82 = _t81*params->c_ab[3];
  const double _t83 = (0.1e1 / (_t71 * _t71 * _t71 * _t71));
  const double _t84 = (_t73 * _t73 * _t73 * _t73)*params->c_ab[4];
  const double _t85 = _t83*_t84;
  const double _t86 = _t70*_t74 + 9.0000000000000002e-6*_t78 + 2.7e-8*_t82 + 8.1000000000000005e-11*_t85 + params->c_ab[0];
  const double _t90 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t91 = _t25*_t90;
  const double _t92 = 0.8e1*_t91;
  const double _t93 = _t23/(_t1 * POW_1_3(_t1));
  const double _t95 = _t2*_t20;
  const double _t96 = 0.6e1*_t95;
  const double _t97 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t98 = 0.53333333333333333*params->c_ss[1];
  const double _t99 = _t97*_t98;
  const double _t100 = gaa/(na * na * na * na * na * na * POW_1_3(na));
  const double _t101 = _t100*_t34;
  const double _t102 = 0.21333333333333337*params->c_ss[2];
  const double _t103 = _t100*_t33;
  const double _t104 = _t38/pow(na, 0.9e1);
  const double _t105 = 0.042666666666666672*params->c_ss[2];
  const double _t106 = 0.064000000000000015*params->c_ss[3];
  const double _t107 = _t41/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t108 = 0.012800000000000004*params->c_ss[3];
  const double _t109 = 0.017066666666666667*params->c_ss[4];
  const double _t110 = 0.0034133333333333338*params->c_ss[4];
  const double _t111 = _t44/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t112 = 0.10666666666666667*_t101 - _t102*_t103 + _t104*_t105 - _t104*_t106 + _t107*_t108 - _t107*_t109 + _t110*_t111 - _t99;
  const double _t115 = my_piecewise3(_t5, 0, _t95);
  const double _t117 = -_t11*_t2;
  const double _t118 = (0.1e1 / (_t9 * POW_1_3(_t9)));
  const double _t119 = _t19*_t2;
  const double _t120 = (0.1e1 / 0.3e1)*_t119;
  const double _t121 = _t118*_t120;
  const double _t122 = my_piecewise3(_t5, 0, _t121);
  const double _t123 = 0.3e1*_t122;
  const double _t124 = _t117 + _t123;
  const double _t125 = _t12*_t15;
  const double _t130 = my_piecewise3(_t18, 0, _t119);
  const double _t132 = -_t2*_t22;
  const double _t133 = (0.1e1 / (_t20 * POW_1_3(_t20)));
  const double _t134 = my_piecewise3(_t18, 0, -_t120*_t133);
  const double _t135 = 0.3e1*_t134;
  const double _t136 = _t132 + _t135;
  const double _t141 = 0.0080000000000000002*params->c_ab[1];
  const double _t142 = _t74*params->c_ab[1];
  const double _t143 = 2.4000000000000001e-5*_t142;
  const double _t144 = 4.8000000000000001e-5*params->c_ab[2];
  const double _t145 = _t144*_t74;
  const double _t146 = 1.4400000000000002e-7*_t78;
  const double _t147 = _t77*params->c_ab[3];
  const double _t148 = 2.16e-7*_t147;
  const double _t149 = 6.4800000000000004e-10*_t82;
  const double _t150 = _t81*params->c_ab[4];
  const double _t151 = 8.6400000000000001e-10*_t150;
  const double _t152 = 2.5920000000000003e-12*_t85;
  const double _t153 = -_t141 + _t143 - _t145 + _t146 - _t148 + _t149 - _t151 + _t152;
  const double _t154 = _t97*gaa;
  const double _t155 = _t153*_t154;
  const double _t156 = -_t2*_t4 <= 0;
  const double _t157 = my_piecewise3(_t156, p->zeta_threshold, _t9);
  const double _t158 = _t65 || _t20*_t46 <= p->dens_threshold;
  const double _t159 = -_t17*_t2 <= 0;
  const double _t160 = my_piecewise3(_t159, p->zeta_threshold, _t20);
  const double _t165 = -_t2*_t7;
  const double _t166 = _t165 + 0.1e1;
  const double _t167 = 0.6e1*_t2;
  const double _t169 = -_t2*my_piecewise3(_t159, _t6, _t21);
  const double _t170 = (0.1e1 / 0.3e1)*_t2;
  const double _t172 = -_t2*my_piecewise3(_t156, _t6, _t10);
  const double _t175 = (0.1e1 / 0.6e1)*_t1;
  const double _t176 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t177 = _t176*_t27;
  const double _t178 = 0.8e1*_t177;
  const double _t179 = _t2*_t9;
  const double _t182 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t183 = _t182*_t98;
  const double _t184 = gbb/(nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t185 = _t184*_t56;
  const double _t186 = _t184*_t55;
  const double _t187 = _t59/pow(nb, 0.9e1);
  const double _t188 = _t61/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t189 = _t63/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t190 = -_t102*_t186 + _t105*_t187 - _t106*_t187 + _t108*_t188 - _t109*_t188 + _t110*_t189 - _t183 + 0.10666666666666667*_t185;
  const double _t191 = _t190*gbb;
  const double _t192 = -_t179;
  const double _t193 = my_piecewise3(_t5, 0, _t192);
  const double _t194 = _t10*_t170;
  const double _t195 = my_piecewise3(_t5, 0, _t194);
  const double _t196 = 0.3e1*_t195;
  const double _t197 = _t117 + _t196;
  const double _t199 = my_piecewise3(_t18, 0, _t179);
  const double _t200 = -0.1e1 / 0.3e1*_t133*_t179;
  const double _t201 = my_piecewise3(_t18, 0, _t200);
  const double _t202 = 0.3e1*_t201;
  const double _t203 = _t132 + _t202;
  const double _t205 = _t182*gbb;
  const double _t206 = _t153*_t205;
  const double _t208 = (0.1e1 / (_t25));
  const double _t210 = 0.20000000000000001*params->c_ss[1];
  const double _t211 = _t34*gaa;
  const double _t212 = 0.080000000000000016*_t35;
  const double _t213 = _t212*params->c_ss[2];
  const double _t214 = _t33*gaa;
  const double _t215 = _t38*_t39;
  const double _t216 = 0.016000000000000004*params->c_ss[2];
  const double _t217 = 0.024000000000000007*params->c_ss[3];
  const double _t218 = _t41*_t42;
  const double _t219 = 0.0048000000000000022*params->c_ss[3];
  const double _t220 = 0.0064000000000000012*params->c_ss[4];
  const double _t221 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t222 = 0.0012800000000000003*params->c_ss[4];
  const double _t223 = _t222*_t44;
  const double _t224 = -_t210*_t29 + 0.040000000000000008*_t211*_t35 - _t213*_t214 + _t215*_t216 - _t215*_t217 + _t218*_t219 - _t218*_t220 + _t221*_t223;
  const double _t225 = 1.8e-5*params->c_ab[2];
  const double _t226 = 9.0000000000000002e-6*_t142 - 8.1000000000000011e-8*_t147 - 3.2400000000000002e-10*_t150 - _t225*_t74 - _t70 + 5.4e-8*_t78 + 2.4300000000000004e-10*_t82 + 9.720000000000001e-13*_t85;
  const double _t230 = (0.1e1 / (_t27));
  const double _t232 = _t56*gbb;
  const double _t233 = 0.080000000000000016*_t57;
  const double _t234 = _t233*params->c_ss[2];
  const double _t235 = _t55*gbb;
  const double _t236 = _t59*_t60;
  const double _t237 = _t61*_t62;
  const double _t238 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t239 = _t222*_t63;
  const double _t240 = -_t210*_t51 + _t216*_t236 - _t217*_t236 + _t219*_t237 - _t220*_t237 + 0.040000000000000008*_t232*_t57 - _t234*_t235 + _t238*_t239;
  const double _t249 = 0.8e1*_t23/(_t1 * _t1 * POW_1_3(_t1));
  const double _t251 = (0.1e1 / (_t1 * _t1));
  const double _t252 = _t20*_t251;
  const double _t256 = 0.6e1*_t119;
  const double _t259 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t260 = 1.9555555555555555*params->c_ss[1];
  const double _t261 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t262 = 1.3511111111111114*params->c_ss[2];
  const double _t263 = _t38/pow(na, 0.10e2);
  const double _t264 = 0.11377777777777778*params->c_ss[1];
  const double _t265 = 0.61155555555555563*params->c_ss[2];
  const double _t266 = 0.57600000000000018*params->c_ss[3];
  const double _t267 = _t41/(na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t268 = 0.068266666666666684*params->c_ss[2];
  const double _t269 = 0.25173333333333342*params->c_ss[3];
  const double _t270 = 0.1991111111111111*params->c_ss[4];
  const double _t271 = _t44/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t272 = 0.027306666666666674*params->c_ss[3];
  const double _t273 = 0.085333333333333344*params->c_ss[4];
  const double _t274 = 0.0091022222222222234*params->c_ss[4];
  const double _t275 = pow(gaa, 0.5e1)/pow(_t32, 0.5e1);
  const double _t277 = _t112*gaa;
  const double _t278 = 0.2e1*_t19;
  const double _t280 = POW_1_3(0.18e2)/((M_CBRTPI * M_CBRTPI)*(POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t283 = 0.4e1*_t251;
  const double _t284 = _t11*_t283;
  const double _t285 = (0.2e1 / 0.9e1)*_t251;
  const double _t286 = _t118*_t285;
  const double _t288 = 0.2e1*_t251;
  const double _t292 = _t22*_t283;
  const double _t293 = (0.1e1 / (_t20));
  const double _t294 = _t278*_t293;
  const double _t295 = _t133*_t285;
  const double _t297 = 0.00012799999999999999*params->c_ab[2];
  const double _t298 = _t30*_t72;
  const double _t299 = 0.00012799999999999999*params->c_ab[1];
  const double _t300 = _t84/pow(_t71, 0.5e1);
  const double _t301 = 1.0368000000000002e-13*_t300;
  const double _t302 = _t30*params->c_ab[3];
  const double _t303 = _t73*_t76;
  const double _t304 = 1.1520000000000002e-6*_t303;
  const double _t305 = _t79*_t83;
  const double _t306 = 2.0736000000000002e-11*_t305;
  const double _t307 = _t30*_t303;
  const double _t308 = 3.84e-7*params->c_ab[1];
  const double _t309 = _t75*_t80;
  const double _t310 = _t30*_t309;
  const double _t311 = 3.4560000000000001e-9*params->c_ab[2];
  const double _t312 = 6.9120000000000001e-9*params->c_ab[4];
  const double _t313 = _t30*params->c_ab[4];
  const double _t314 = 5.5295999999999997e-11*_t305;
  const double _t315 = 1.0368000000000001e-8*_t309;
  const double _t316 = 1.536e-6*params->c_ab[2];
  const double _t317 = _t74*params->c_ab[2];
  const double _t318 = -8.7999999999999998e-5*_t142 + 7.92e-7*_t147 + 3.1679999999999998e-9*_t150 + 0.000176*_t317 - 5.2799999999999996e-7*_t78 - 2.3760000000000001e-9*_t82 - 9.5039999999999999e-12*_t85 + 0.029333333333333333*params->c_ab[1];
  const double _t319 = _t155*_t72;
  const double _t326 = 0.6e1*_t179;
  const double _t329 = _t7/(_t1 * _t1 * _t1);
  const double _t330 = 0.2e1*_t329;
  const double _t341 = _t206*_t72;
  const double _t342 = _t74*params->c_ab[3];
  const double _t343 = _t77*params->c_ab[4];
  const double _t345 = _t288*_t9;
  const double _t348 = _t251*_t9;
  const double _t352 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t353 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t354 = _t59/pow(nb, 0.10e2);
  const double _t355 = _t61/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t356 = _t63/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t357 = pow(gbb, 0.5e1)/pow(_t54, 0.5e1);
  const double _t358 = 0.36e2*gbb;
  const double _t360 = _t52*_t72;
  const double _t361 = _t52*params->c_ab[3];
  const double _t362 = _t303*_t52;
  const double _t363 = _t309*_t52;
  const double _t364 = _t52*params->c_ab[4];
  const double _t365 = _t208*_t26;
  const double _t367 = 0.42666666666666675*params->c_ss[2];
  const double _t368 = 0.042666666666666672*params->c_ss[1];
  const double _t369 = 0.19200000000000006*params->c_ss[3];
  const double _t370 = 0.025600000000000008*params->c_ss[2];
  const double _t371 = 0.089600000000000041*params->c_ss[3];
  const double _t372 = 0.06826666666666667*params->c_ss[4];
  const double _t373 = 0.010240000000000004*params->c_ss[3];
  const double _t374 = 0.030720000000000004*params->c_ss[4];
  const double _t375 = 0.12e2*_t224;
  const double _t376 = 4.8000000000000001e-5*params->c_ab[1];
  const double _t377 = 1.4400000000000002e-7*params->c_ab[1];
  const double _t378 = 7.7760000000000008e-12*_t305;
  const double _t379 = 3.8880000000000001e-14*_t300;
  const double _t380 = 1.2960000000000003e-9*params->c_ab[2];
  const double _t381 = 2.5920000000000006e-9*params->c_ab[4];
  const double _t382 = 4.32e-7*_t303;
  const double _t383 = 5.7600000000000008e-7*params->c_ab[2];
  const double _t384 = 3.8880000000000006e-9*_t309;
  const double _t385 = _t141 - _t143 + _t145 - _t146 + _t148 - _t149 + _t151 - _t152;
  const double _t387 = 0.2e1*_t226*_t72;
  const double _t388 = (0.1e1 / 0.12e2)*_t1;
  const double _t389 = _t230*_t28;
  const double _t391 = 0.12e2*_t240;
  const double _t392 = 1.4400000000000002e-7*_t142 + _t144 - 3.8880000000000006e-9*_t147 - 2.0736000000000002e-11*_t150 - 5.7600000000000008e-7*_t317 + 4.32e-7*_t342 + 2.5920000000000006e-9*_t343 - _t376 + 1.2960000000000003e-9*_t78 + 7.7760000000000008e-12*_t82 + 3.8880000000000001e-14*_t85;
  const double _t393 = _t214*_t39;
  const double _t394 = 0.064000000000000015*params->c_ss[2];
  const double _t395 = 0.048000000000000015*params->c_ss[3];
  const double _t396 = _t38*_t42;
  const double _t397 = 0.0096000000000000044*params->c_ss[2];
  const double _t398 = 0.028800000000000013*params->c_ss[3];
  const double _t399 = 0.019200000000000002*params->c_ss[4];
  const double _t400 = _t221*_t41;
  const double _t401 = 0.0038400000000000018*params->c_ss[3];
  const double _t402 = 0.010240000000000003*params->c_ss[4];
  const double _t403 = _t76*(5.4e-8*_t142 - 1.4580000000000003e-9*_t147 - 7.7760000000000008e-12*_t150 + _t225 - 2.16e-7*_t317 + 1.6200000000000002e-7*_t342 + 9.7200000000000016e-10*_t343 + 4.8600000000000008e-10*_t78 + 2.9160000000000001e-12*_t82 + 1.4579999999999999e-14*_t85 - 1.8e-5*params->c_ab[1]);
  const double _t405 = _t235*_t60;
  const double _t406 = _t59*_t62;
  const double _t407 = _t238*_t61;
  double _hc0[6];
  f_pw(p, _t11*_t16, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t16*_t22, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, _t24, _t8, _hc2);
  double _hc3[15];
  wb97_x(p, _t24, _t8, _t25*_t26, _t27*_t28, _hc3);
  const double _t49 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t50 = my_piecewise3(_t47, 0, _t48*_t49);
  const double _t68 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t69 = my_piecewise3(_t66, 0, _t67*_t68);
  const double _t87 = -_hc2[0];
  const double _t88 = _t50 + _t69 + _t87;
  const double _t89 = _hc3[0] + _t45*_t50 + _t64*_t69 - _t86*_t88;
  const double _t94 = _hc3[10]*_t93;
  const double _t113 = _t33*_t50;
  const double _t114 = _t113*gaa;
  const double _t116 = 0.6e1*_hc0[0];
  const double _t126 = _hc0[3]*_t125;
  const double _t127 = _t126*_t48;
  const double _t128 = my_piecewise3(_t47, 0, (0.1e1 / 0.12e2)*_t115*_t116 + (0.1e1 / 0.12e2)*_t124*_t127);
  const double _t129 = 0.6e1*_t128;
  const double _t131 = 0.6e1*_hc1[0];
  const double _t137 = _hc1[3]*_t125;
  const double _t138 = _t137*_t67;
  const double _t139 = my_piecewise3(_t66, 0, (0.1e1 / 0.12e2)*_t130*_t131 + (0.1e1 / 0.12e2)*_t136*_t138);
  const double _t140 = 0.6e1*_t139;
  const double _t161 = _t87 + my_piecewise3(_t158, 0, _t160*_t68) + my_piecewise3(_t47, 0, _t157*_t49);
  const double _t162 = _t161*_t72;
  const double _t163 = 0.6e1*_t162;
  const double _t164 = _hc2[3]*_t93;
  const double _t168 = _hc2[1]*_t167;
  const double _t171 = _t137*_t160;
  const double _t173 = _t126*_t157;
  const double _t174 = _t164 - _t166*_t168 + 0.6e1*my_piecewise3(_t158, 0, (0.1e1 / 0.12e2)*_t131*my_piecewise3(_t159, 0, _t119) + (0.1e1 / 0.12e2)*_t171*(_t169 + 0.3e1*my_piecewise3(_t159, 0, _t170*_t21))) + 0.6e1*my_piecewise3(_t47, 0, (0.1e1 / 0.12e2)*_t116*my_piecewise3(_t156, 0, _t95) + (0.1e1 / 0.12e2)*_t173*(_t172 + 0.3e1*my_piecewise3(_t156, 0, _t121)));
  const double _t180 = _hc3[6]*_t179;
  const double _t181 = _t55*_t69;
  const double _t198 = my_piecewise3(_t47, 0, (0.1e1 / 0.12e2)*_t116*_t193 + (0.1e1 / 0.12e2)*_t127*_t197);
  const double _t204 = my_piecewise3(_t66, 0, (0.1e1 / 0.12e2)*_t131*_t199 + (0.1e1 / 0.12e2)*_t138*_t203);
  const double _t207 = _t164 - _t168*(_t165 - 0.1e1) + 0.6e1*my_piecewise3(_t158, 0, (0.1e1 / 0.12e2)*_t131*my_piecewise3(_t159, 0, _t179) + (0.1e1 / 0.12e2)*_t171*(_t169 + 0.3e1*my_piecewise3(_t159, 0, _t200))) + 0.6e1*my_piecewise3(_t47, 0, (0.1e1 / 0.12e2)*_t116*my_piecewise3(_t156, 0, _t192) + (0.1e1 / 0.12e2)*_t173*(_t172 + 0.3e1*my_piecewise3(_t156, 0, _t194)));
  const double _t209 = _hc3[3]*_t208;
  const double _t227 = _t72*_t88;
  const double _t228 = _t226*_t227;
  const double _t229 = -_t113*_t224 + (0.1e1 / 0.2e1)*_t209*_t26 + _t228*_t29;
  const double _t231 = _hc3[1]*_t230;
  const double _t241 = -_t181*_t240 + _t228*_t51 + (0.1e1 / 0.2e1)*_t231*_t28;
  const double _t242 = _hc3[3]*_t91;
  const double _t243 = (0.1e1 / 0.3e1)*_t94;
  const double _t244 = _hc3[6]*_t119;
  const double _t245 = _t153*_t227;
  const double _t246 = _t154*_t245;
  const double _t247 = -_hc2[1]*_t96 + _t129 + _t140 + _t164;
  const double _t248 = _t247*_t86;
  const double _t250 = _hc3[10]*_t249;
  const double _t253 = 0.72e2*_hc3[6];
  const double _t254 = 0.8e1*_hc3[5];
  const double _t255 = _hc3[12]*_t93;
  const double _t257 = _hc3[14]*_t93;
  const double _t258 = _hc3[13]*_t93;
  const double _t276 = _t128*_t33;
  const double _t279 = 0.18e2*_hc0[0];
  const double _t281 = _hc0[5]*_t280*_t48;
  const double _t282 = _t115*_t126;
  const double _t287 = 0.36e2*my_piecewise3(_t47, 0, (0.1e1 / 0.36e2)*(_t124 * _t124)*_t281 + (0.1e1 / 0.6e1)*_t124*_t282 + (0.1e1 / 0.36e2)*_t127*(-_t122*_t167 + _t284 + 0.9e1*my_piecewise3(_t5, 0, _t19*_t286*(_t278/_t9 - 0.3e1))) + (0.1e1 / 0.36e2)*_t279*my_piecewise3(_t5, 0, _t251*_t278));
  const double _t289 = 0.18e2*_hc1[0];
  const double _t290 = _hc1[5]*_t280*_t67;
  const double _t291 = _t130*_t137;
  const double _t296 = 0.36e2*my_piecewise3(_t66, 0, (0.1e1 / 0.36e2)*(_t136 * _t136)*_t290 + (0.1e1 / 0.6e1)*_t136*_t291 + (0.1e1 / 0.36e2)*_t138*(-_t134*_t167 + _t292 + 0.9e1*my_piecewise3(_t18, 0, _t19*_t295*(_t294 + 0.3e1))) + (0.1e1 / 0.36e2)*_t289*my_piecewise3(_t18, 0, _t20*_t288));
  const double _t320 = _hc2[3]*_t249;
  const double _t321 = 0.72e2*_hc2[1];
  const double _t322 = _hc2[5]*_t93;
  const double _t323 = _hc2[4]*_t93;
  const double _t324 = _hc3[1]*_t177;
  const double _t325 = _t205*_t245;
  const double _t327 = _hc2[1]*_t326 + _t164 + 0.6e1*_t198 + 0.6e1*_t204;
  const double _t328 = _t327*_t86;
  const double _t331 = _t126*_t193;
  const double _t332 = 0.36e2*my_piecewise3(_t47, 0, (0.1e1 / 0.36e2)*_t124*_t197*_t281 + (0.1e1 / 0.12e2)*_t124*_t331 + (0.1e1 / 0.36e2)*_t127*(-_t123*_t2 - _t196*_t2 + _t284 + 0.9e1*my_piecewise3(_t5, 0, _t286*(-_t8 - 0.2e1))) + (0.1e1 / 0.12e2)*_t197*_t282 + (0.1e1 / 0.36e2)*_t279*my_piecewise3(_t5, 0, _t330));
  const double _t333 = _t137*_t199;
  const double _t334 = 0.36e2*my_piecewise3(_t66, 0, (0.1e1 / 0.36e2)*_t136*_t203*_t290 + (0.1e1 / 0.12e2)*_t136*_t333 + (0.1e1 / 0.36e2)*_t138*(-_t135*_t2 - _t2*_t202 + _t292 + 0.9e1*my_piecewise3(_t18, 0, _t295*(_t294*_t9 + 0.3e1*_t8))) + (0.1e1 / 0.12e2)*_t203*_t291 + (0.1e1 / 0.36e2)*_t289*my_piecewise3(_t18, 0, -_t330));
  const double _t335 = _hc2[2]*_t326 + _t323;
  const double _t336 = _t320 + _t93*(_hc2[4]*_t326 + _t322);
  const double _t337 = _hc3[7]*_t178 + _hc3[9]*_t326 + _t258;
  const double _t338 = _hc3[8]*_t326;
  const double _t339 = _t198*_t33;
  const double _t340 = _t139*_t55;
  const double _t344 = _t250 + _t93*(_hc3[11]*_t178 + _hc3[13]*_t326 + _t257);
  const double _t346 = 0.36e2*my_piecewise3(_t47, 0, (0.1e1 / 0.36e2)*_t127*(-_t167*_t195 + _t284 + 0.9e1*my_piecewise3(_t5, 0, -_t10*_t285)) + (0.1e1 / 0.36e2)*(_t197 * _t197)*_t281 + (0.1e1 / 0.6e1)*_t197*_t331 + (0.1e1 / 0.36e2)*_t279*my_piecewise3(_t5, 0, _t345));
  const double _t347 = 0.36e2*my_piecewise3(_t66, 0, (0.1e1 / 0.36e2)*_t138*(-_t167*_t201 + _t292 + 0.9e1*my_piecewise3(_t18, 0, _t295*_t9*(0.2e1*_t293*_t9 + 0.3e1))) + (0.1e1 / 0.36e2)*(_t203 * _t203)*_t290 + (0.1e1 / 0.6e1)*_t203*_t333 + (0.1e1 / 0.36e2)*_t289*my_piecewise3(_t18, 0, -_t345));
  const double _t349 = 0.8e1*_hc3[2];
  const double _t350 = _hc3[11]*_t93;
  const double _t351 = _hc3[7]*_t326;
  const double _t359 = _t204*_t55;
  const double _t366 = _t255*_t365;
  const double _t386 = 0.12e2*_t162;
  const double _t390 = _t350*_t389;
  const double _t404 = _t161*_t403;

  const double zk = _t89;
  const double dF_dna = -_t175*(_hc3[3]*_t92 - _hc3[6]*_t96 - 0.6e1*_t112*_t114 - _t129*_t45 - _t140*_t64 + _t155*_t163 + _t174*_t86 + _t94) + _t89;
  const double dF_dnb = -_t175*(_hc3[1]*_t178 + _t163*_t206 + 0.6e1*_t180 - 0.6e1*_t181*_t191 - 0.6e1*_t198*_t45 - 0.6e1*_t204*_t64 + _t207*_t86 + _t94) + _t89;
  const double dF_dgaa = _t1*_t229;
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*_t241;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t1*(0.112e3*_hc3[3]*_t25/(na * na * na * POW_1_3(na)) + 0.36e2*_t114*(-0.95999999999999996*_t211*_t261 + _t214*_t261*_t262 + _t259*_t260 + _t263*_t264 - _t263*_t265 + _t263*_t266 + _t267*_t268 - _t267*_t269 + _t267*_t270 + _t271*_t272 - _t271*_t273 + _t274*_t275/pow(na, 0.18e2)) - 0.36e2*_t227*_t259*gaa*(_t297*_t298 - _t298*_t299 + _t30*_t301 + _t302*_t304 + _t302*_t306 - _t302*_t315 + _t307*_t308 - _t307*_t316 + _t310*_t311 + _t310*_t312 - _t313*_t314 + _t318) - 0.12e2*_t247*_t319 + _t250 - _t252*_t253 + _t256*(_hc3[8]*_t92 - _hc3[9]*_t96 + _t258) + 0.72e2*_t276*_t277 + _t287*_t45 + _t296*_t64 - _t86*(_t252*_t321 + _t287 + _t296 - _t320 + _t93*(_hc2[4]*_t166*_t167 - _t322) - _t96*(_hc2[2]*_t96 - _t323)) + _t92*(_hc3[8]*_t256 + _t254*_t91 + _t255) + _t93*(_hc3[12]*_t92 + _hc3[13]*_t256 + _t257)) + 0.2e1*_t112*_t33*_t50*gaa + 0.2e1*_t128*_t45 + 0.2e1*_t139*_t64 - 0.8e1 / 0.3e1*_t242 - _t243 - 0.2e1*_t244 - 0.2e1*_t246 - 0.1e1 / 0.3e1*_t248;
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*(-0.36e2*_t154*_t205*_t76*_t88*(3.84e-7*_t142 - 1.0368000000000001e-8*_t147 - 5.5295999999999997e-11*_t150 + _t297 - _t299 - 1.536e-6*_t317 + 1.1520000000000002e-6*_t342 + 6.9120000000000001e-9*_t343 + 3.4560000000000001e-9*_t78 + 2.0736000000000002e-11*_t82 + 1.0368000000000002e-13*_t85) + 0.36e2*_t191*_t340 - 0.6e1*_t247*_t341 + _t253*_t329 + _t256*_t337 + 0.36e2*_t277*_t339 - 0.6e1*_t319*_t327 + _t332*_t45 + _t334*_t64 + _t344 + _t86*(_t256*_t335 + _t321*_t329 - _t332 - _t334 + _t336) + _t92*(_t255 + _t338)) + _t112*_t33*_t50*gaa + _t128*_t45 + _t139*_t64 - _t180 + _t190*_t55*_t69*gbb + _t198*_t45 + _t204*_t64 - 0.4e1 / 0.3e1*_t242 - _t243 - _t244 - _t246 - 0.1e1 / 0.6e1*_t248 - 0.4e1 / 0.3e1*_t324 - _t325 - 0.1e1 / 0.6e1*_t328;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(0.112e3*_hc3[1]*_t27/(nb * nb * nb * POW_1_3(nb)) + _t178*(_t177*_t349 + _t350 + _t351) + _t181*_t358*(-0.95999999999999996*_t232*_t353 + _t235*_t262*_t353 + _t260*_t352 + _t264*_t354 - _t265*_t354 + _t266*_t354 + _t268*_t355 - _t269*_t355 + _t270*_t355 + _t272*_t356 - _t273*_t356 + _t274*_t357/pow(nb, 0.18e2)) + 0.72e2*_t191*_t359 - _t227*_t352*_t358*(_t297*_t360 - _t299*_t360 + _t301*_t52 + _t304*_t361 + _t306*_t361 + _t308*_t362 + _t311*_t363 + _t312*_t363 - _t314*_t364 - _t315*_t361 - _t316*_t362 + _t318) + _t253*_t348 + _t326*_t337 - 0.12e2*_t327*_t341 + _t344 + _t346*_t45 + _t347*_t64 + _t86*(_t321*_t348 + _t326*_t335 + _t336 - _t346 - _t347)) - 0.2e1*_t180 + 0.2e1*_t190*_t55*_t69*gbb + 0.2e1*_t198*_t45 + 0.2e1*_t204*_t64 - _t243 - 0.8e1 / 0.3e1*_t324 - 0.2e1*_t325 - 0.1e1 / 0.3e1*_t328;
  const double d2F_dna_dgaa = _t229 - _t388*(-_hc3[8]*_t365*_t96 + 0.12e2*_t113*(-0.32000000000000001*_t101 - _t102*_t104 + _t103*_t367 + _t104*_t368 + _t104*_t369 + _t107*_t370 - _t107*_t371 + _t107*_t372 + _t110*_t275/pow(na, 0.17e2) + _t111*_t373 - _t111*_t374 + _t99) - _t174*_t29*_t387 + 0.8e1*_t209*_t90 + _t254*_t97 + _t276*_t375 + _t366 - _t386*_t97*(_t144*_t298 - _t298*_t376 + _t30*_t379 + _t302*_t378 + _t302*_t382 - _t302*_t384 - _t306*_t313 + _t307*_t377 - _t307*_t383 + _t310*_t380 + _t310*_t381 + _t385));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t241 + _t388*(-_hc3[7]*_t256*_t389 + 0.2e1*_t226*_t247*_t51*_t72 - _t340*_t391 - _t390 + 0.12e2*_t392*_t51*_t76*_t88*_t97*gaa);
  const double d2F_dnb_dgaa = _t229 + _t388*(0.12e2*_t182*_t29*_t392*_t76*_t88*gbb + 0.2e1*_t226*_t29*_t327*_t72 - _t338*_t365 - _t339*_t375 - _t366);
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t241 - _t388*(0.8e1*_t176*_t231 + 0.12e2*_t181*(-_t102*_t187 + _t110*_t357/pow(nb, 0.17e2) + _t183 - 0.32000000000000001*_t185 + _t186*_t367 + _t187*_t368 + _t187*_t369 + _t188*_t370 - _t188*_t371 + _t188*_t372 + _t189*_t373 - _t189*_t374) + _t182*_t349 - _t182*_t386*(_t144*_t360 - _t306*_t364 - _t360*_t376 + _t361*_t378 + _t361*_t382 - _t361*_t384 + _t362*_t377 - _t362*_t383 + _t363*_t380 + _t363*_t381 + _t379*_t52 + _t385) - _t207*_t387*_t51 + _t351*_t389 + _t359*_t391 + _t390);
  const double d2F_dgaa2 = -_t1*((0.1e1 / 0.4e1)*_hc3[3]*_t26/pow(gaa, 0.3e1 / 0.2e1) - 0.1e1 / 0.4e1*_hc3[5]*_t29/gaa + _t35*_t404 - _t37*_t50*(0.016000000000000004*_t211*_t39 - _t212*params->c_ss[1] + _t213 + _t223/pow(na, 0.16e2) - _t393*_t394 + _t393*_t395 + _t396*_t397 - _t396*_t398 + _t396*_t399 + _t400*_t401 - _t400*_t402));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = -_t1*_t29*_t403*_t51*_t88;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = -_t1*((0.1e1 / 0.4e1)*_hc3[1]*_t28/pow(gbb, 0.3e1 / 0.2e1) - 0.1e1 / 0.4e1*_hc3[2]*_t51/gbb + _t404*_t57 - _t58*_t69*(0.016000000000000004*_t232*_t60 - _t233*params->c_ss[1] + _t234 + _t239/pow(nb, 0.16e2) - _t394*_t405 + _t395*_t405 + _t397*_t406 - _t398*_t406 + _t399*_t406 + _t401*_t407 - _t402*_t407));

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
