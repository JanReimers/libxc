/*
  Generated from python/lda_exc/lda_c_pw_erf.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_pw_erf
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

static inline void lda_c_pw_erf_b0(const xc_func_type *p, double rs, double *out) {

  const double f = 0.78494900000000001*rs;
  const double df_drs = 0.78494900000000001;
  const double d2f_drs2 = 0;

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void lda_c_pw_erf_Q(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);
  const double _t2 = 5.84605*x + 0.1e1;
  const double _t3 = 3.4485100000000002*_t1 + _t2;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (x * x * x);
  const double _t6 = 0.1e1 - M_LN2;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(M_CBRTPI * M_CBRTPI);
  const double _t8 = _t7/_t6;
  const double _t9 = (0.1e1 / 0.4e1)*_t1*(_t8 + 13.794040000000001) + _t2 + 3.91744*_t5;
  const double _t10 = _t6/(M_PI * M_PI);
  const double _t11 = 0.2e1*_t10;
  const double _t12 = -_t7/_t6;
  const double _t13 = _t12 - 13.794040000000001;
  const double _t14 = 6.8970200000000004*x + 5.84605;
  const double _t15 = -_t1*_t13 + 15.66976*_t5 + 23.3842*x + 0.4e1;
  const double _t16 = 47.009280000000004*_t1 - 0.2e1*_t13*x - _t14*_t15*_t4 + 23.3842;
  const double _t17 = (0.1e1 / (_t15));
  const double _t18 = 23.504640000000002*_t1 + 11.6921;

  const double f = -_t11*log(_t4*_t9);
  const double df_dx = -0.1e1 / 0.2e1*_t10*_t16/_t9;
  const double d2f_dx2 = _t11*_t17*(-_t14*_t15*(13.794040000000001*x + 11.6921)/(_t3 * _t3) - _t14*_t16*_t4 + 0.4e1*_t14*_t4*(-_t13*x + _t18) + 0.2e1*_t16*_t17*(-_t13*x + _t18) + 0.4e1*_t4*(-_t1*(1.7242550000000001*_t12 - 23.784442440200003) + 27.018662028800001*_t5 + 40.320323771000005*x + 6.8970200000000004) - 0.2e1*_t8 - 94.018560000000008*x - 27.588080000000001);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void lda_c_pw_erf_phin(const xc_func_type *p, double n, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / 0.3e1)*n;
  const double _t3 = pow(_t1, _t2);
  const double _t4 = 0.1e1 - z;
  const double _t5 = pow(_t4, _t2);
  const double _t6 = _t2 - 0.1e1;
  const double _t7 = pow(_t4, _t6);
  const double _t8 = pow(_t1, _t6);
  const double _t9 = _t2 - 0.2e1;
  const double _t10 = pow(_t1, _t9);
  const double _t11 = pow(_t4, _t9);
  const double _t12 = log(_t1);
  const double _t13 = log(_t4);

  const double f = (0.1e1 / 0.2e1)*_t3 + (0.1e1 / 0.2e1)*_t5;
  const double df_dz = (0.1e1 / 0.6e1)*n*(-_t7 + _t8);
  const double d2f_dz2 = (0.1e1 / 0.18e2)*n*(_t10*n - 0.3e1*_t10 + _t11*n - 0.3e1*_t11);
  const double df_dn = (0.1e1 / 0.6e1)*_t12*_t3 + (0.1e1 / 0.6e1)*_t13*_t5;
  const double d2f_dn_dz = (0.1e1 / 0.18e2)*_t12*_t8*n - 0.1e1 / 0.18e2*_t13*_t7*n - 0.1e1 / 0.6e1*_t7 + (0.1e1 / 0.6e1)*_t8;
  const double d2f_dn2 = (0.1e1 / 0.18e2)*(_t12 * _t12)*_t3 + (0.1e1 / 0.18e2)*(_t13 * _t13)*_t5;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_dn;
  out[4] = d2f_dn_dz;
  out[5] = d2f_dn2;
}

static inline void lda_c_pw_erf_g1(const xc_func_type *p, double rs, double *out) {
  const double _t1 = (rs * rs);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (0.1e1 / 0.5e1)*_t2;
  const double _t4 = 0.040000000000000001*_t1 + 0.43190000000000001*rs + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*_t5;
  const double _t7 = _t3*_t6;
  const double _t8 = (0.1e1 / (rs));
  const double _t9 = (0.022669999999999999*rs - 0.1e1)*(0.080000000000000002*rs + 0.43190000000000001);
  const double _t10 = _t5*_t9;

  const double f = -_t7*(0.068010000000000001*rs - 0.3e1);
  const double df_drs = _t7*(0.3e1*_t10 + _t8*(0.13602*rs - 0.6e1) - 0.068010000000000001);
  const double d2f_drs2 = _t2*_t6*(-0.12e2 / 0.5e1*_t10*_t8 - _t3*(0.40806000000000003*rs - 0.18e2) + _t5*(0.0010881599999999999*rs - 0.048000000000000001) + _t5*(0.0021763199999999998*rs + 0.011749407599999999) + 0.054408000000000005*_t8 - 0.3e1 / 0.5e1*_t9*(0.16*rs + 0.86380000000000001)/(_t4 * _t4));

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void lda_c_pw_erf_g0(const xc_func_type *p, double rs, double *out) {
  const double _t1 = exp(-0.75239999999999996*rs);
  const double _t2 = (rs * rs);
  const double _t3 = (rs * rs * rs);
  const double _t4 = (rs * rs * rs * rs);

  const double f = (0.1e1 / 0.2e1)*_t1*(0.081930000000000003*_t2 - 0.01277*_t3 + 0.001859*_t4 + 0.0207*rs + 0.1e1);
  const double df_drs = _t1*(-0.049977066000000001*_t2 + 0.008522074000000001*_t3 - 0.00069935579999999998*_t4 + 0.074142659999999999*rs - 0.36584999999999995);
  const double d2f_drs2 = _t1*(0.063168966458400005*_t2 - 0.0092094316775999992*_t3 + 0.00052619530391999987*_t4 - 0.15573906938400001*rs + 0.34940819999999995);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void lda_c_pw_erf_g0c(const xc_func_type *p, double rs, double *out) {
  double _hc0[3];
  lda_c_pw_erf_g0(p, rs, _hc0);

  const double f = _hc0[0] - 0.1e1 / 0.2e1;
  const double df_drs = _hc0[1];
  const double d2f_drs2 = _hc0[2];

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void lda_c_pw_erf_D2(const xc_func_type *p, double rs, double *out) {
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = _t1*exp(-0.54700000000000004*rs);
  const double _t3 = 1.3520000000000001*rs;
  const double _t4 = (0.1e1 / (rs * rs));
  const double _t5 = 1.4790880000000002*rs;

  const double f = _t2*(0.67600000000000005*rs - 0.38800000000000001);
  const double df_drs = _t2*(-_t1*(_t3 - 0.77600000000000002) + _t1*(_t3 - 0.38800000000000001) - 0.36977200000000005*rs + 0.21223600000000004);
  const double d2f_drs2 = _t2*(_t1*(_t5 - 0.84894400000000014) - _t1*(_t5 - 0.42447200000000007) + 1.3520000000000001*_t1 + _t4*(4.056*rs - 2.3280000000000003) - _t4*(5.4080000000000004*rs - 1.552) + 0.20226528400000005*rs - 0.11609309200000002);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void lda_c_pw_erf_D3(const xc_func_type *p, double rs, double *out) {
  const double _t1 = (0.1e1 / (rs * rs));
  const double _t2 = 0.31*rs;
  const double _t3 = _t1*exp(-_t2);
  const double _t4 = (0.1e1 / (rs));
  const double _t5 = 0.12e2*rs;

  const double f = _t3*(rs - 4.9500000000000002);
  const double df_drs = _t3*(-_t2 + _t4*(0.2e1*rs - 4.9500000000000002) - _t4*(0.3e1*rs - 14.850000000000001) + 1.5345);
  const double d2f_drs2 = _t3*(_t1*(_t5 - 59.400000000000006) - _t1*(_t5 - 29.700000000000003) - _t4*(1.24*rs - 3.069) + _t4*(1.8599999999999999*rs - 9.206999999999999) + 0.2e1*_t4 + 0.096100000000000005*rs - 0.47569500000000003);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void lda_c_pw_erf_C2(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  lda_c_pw_erf_g0c(p, rs, _hc0);
  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = (0.3e1 / 0.8e1)*(z * z) - 0.3e1 / 0.8e1;
  const double _t4 = (0.3e1 / 0.4e1)*_t2;
  const double _t5 = (0.1e1 / (rs));
  const double _t6 = _t1*(-0.3e1*_hc0[0]*_t5 + _hc0[1]);

  const double f = _t2*_t3;
  const double df_dz = _t4*z;
  const double d2f_dz2 = _t4;
  const double df_drs = _t3*_t6;
  const double d2f_drs_dz = (0.3e1 / 0.4e1)*_t6*z;
  const double d2f_drs2 = _t1*_t3*(0.12e2*_hc0[0]/(rs * rs) - 0.6e1*_hc0[1]*_t5 + _hc0[2]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void lda_c_pw_erf_C3(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  lda_c_pw_erf_g0(p, rs, _hc0);
  const double _t1 = M_SQRT2/(sqrt(M_PI)*(rs * rs * rs));
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = (z * z) - 0.1e1;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = 0.3e1/rs;
  const double _t6 = _t1*(-_hc0[0]*_t5 + _hc0[1]);

  const double f = _t2*_t4;
  const double df_dz = _t2*z;
  const double d2f_dz2 = _t2;
  const double df_drs = _t4*_t6;
  const double d2f_drs_dz = _t6*z;
  const double d2f_drs2 = _t1*_t3*(0.6e1*_hc0[0]/(rs * rs) - _hc0[1]*_t5 + (0.1e1 / 0.2e1)*_hc0[2]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void lda_c_pw_erf_c4_l(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(_t2);
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*rs;
  const double _t6 = _t3*_t5;
  const double _t7 = z - 0.1e1;
  const double _t8 = -0.1e1/_t7;
  const double _t9 = POW_1_3(_t8);
  const double _t10 = _t5*_t9;
  const double _t11 = (0.1e1 / 0.4e1)*(_t1 * _t1);
  const double _t12 = (0.1e1 / 0.4e1)*(_t7 * _t7);
  const double _t13 = (z * z) - 0.1e1;
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = M_CBRT3*(M_CBRTPI * M_CBRTPI)*_t14;
  const double _t17 = (rs * rs);
  const double _t18 = (0.3e1 / 0.20e2)/_t17;
  const double _t20 = _t15*_t18;
  const double _t22 = (0.1e1 / 0.12e2)*_t1;
  const double _t24 = (0.1e1 / 0.12e2)*_t7;
  const double _t25 = (0.1e1 / 0.36e2)*_t14*_t17;
  const double _t28 = (0.3e1 / 0.10e2)/(rs * rs * rs);
  double _hc0[3];
  lda_c_pw_erf_g1(p, _t6, _hc0);
  double _hc1[3];
  lda_c_pw_erf_g1(p, _t10, _hc1);
  double _hc2[3];
  lda_c_pw_erf_D2(p, rs, _hc2);
  double _hc3[6];
  lda_c_pw_erf_phin(p, 0.8e1, z, _hc3);
  const double _t16 = _hc3[0]*_t15;
  const double _t19 = 0.2e1*_hc2[0];
  const double _t21 = _hc0[1]*_t6;
  const double _t23 = _hc1[1]*_t10;
  const double _t26 = _hc0[2]*(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t27 = _hc1[2]*(POW_1_3(_t8) * POW_1_3(_t8));
  const double _t29 = _hc0[1]*_t3*_t4;
  const double _t30 = _hc1[1]*_t4*_t9;
  const double _t31 = _t14*_t26;
  const double _t32 = _t14*_t27;

  const double f = _hc0[0]*_t11 + _hc1[0]*_t12 - _hc2[0]*_t13 - _t16*_t18;
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[0]*_t1 + (0.1e1 / 0.2e1)*_hc1[0]*_t7 - _hc3[1]*_t20 - _t19*z - _t21*_t22 - _t23*_t24;
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] - _hc3[2]*_t20 - _t19 - 0.2e1 / 0.9e1*_t21 - 0.2e1 / 0.9e1*_t23 + _t25*_t26 + _t25*_t27;
  const double df_drs = -_hc2[1]*_t13 + _t11*_t29 + _t12*_t30 + _t16*_t28;
  const double d2f_drs_dz = -0.2e1*_hc2[1]*z + _hc3[1]*_t15*_t28 + (0.5e1 / 0.12e2)*_t1*_t29 - _t22*_t31*rs - _t24*_t32*rs + (0.5e1 / 0.12e2)*_t30*_t7;
  const double d2f_drs2 = -_hc2[2]*_t13 + _t11*_t31 + _t12*_t32 - 0.9e1 / 0.10e2*_t16/(rs * rs * rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void lda_c_pw_erf_C4(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  lda_c_pw_erf_c4_l(p, rs, z, _hc0);
  const double _t1 = (0.9e1 / 0.64e2)/(rs * rs * rs);
  const double _t2 = (0.1e1 / (rs));
  const double _t3 = 0.3e1*_t2;

  const double f = -_hc0[0]*_t1;
  const double df_dz = -_hc0[1]*_t1;
  const double d2f_dz2 = -_hc0[2]*_t1;
  const double df_drs = _t1*(_hc0[0]*_t3 - _hc0[3]);
  const double d2f_drs_dz = _t1*(_hc0[1]*_t3 - _hc0[4]);
  const double d2f_drs2 = _t1*(-0.12e2*_hc0[0]/(rs * rs) + 0.6e1*_hc0[3]*_t2 - _hc0[5]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void lda_c_pw_erf_c5_l(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(_t2);
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*rs;
  const double _t6 = _t3*_t5;
  const double _t7 = z - 0.1e1;
  const double _t8 = -0.1e1/_t7;
  const double _t9 = POW_1_3(_t8);
  const double _t10 = _t5*_t9;
  const double _t11 = (0.1e1 / 0.4e1)*(_t1 * _t1);
  const double _t12 = (0.1e1 / 0.4e1)*(_t7 * _t7);
  const double _t13 = (z * z) - 0.1e1;
  const double _t16 = (0.1e1 / 0.12e2)*_t1;
  const double _t18 = (0.1e1 / 0.12e2)*_t7;
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = (0.1e1 / 0.36e2)*_t19*(rs * rs);
  double _hc0[3];
  lda_c_pw_erf_g1(p, _t6, _hc0);
  double _hc1[3];
  lda_c_pw_erf_g1(p, _t10, _hc1);
  double _hc2[3];
  lda_c_pw_erf_D3(p, rs, _hc2);
  const double _t14 = 0.2e1*_hc2[0];
  const double _t15 = _hc0[1]*_t6;
  const double _t17 = _hc1[1]*_t10;
  const double _t21 = _hc0[2]*(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t22 = _hc1[2]*(POW_1_3(_t8) * POW_1_3(_t8));
  const double _t23 = _t19*_t21;
  const double _t24 = _t19*_t22;

  const double f = _hc0[0]*_t11 + _hc1[0]*_t12 - _hc2[0]*_t13;
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[0]*_t1 + (0.1e1 / 0.2e1)*_hc1[0]*_t7 - _t14*z - _t15*_t16 - _t17*_t18;
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] - _t14 - 0.2e1 / 0.9e1*_t15 - 0.2e1 / 0.9e1*_t17 + _t20*_t21 + _t20*_t22;
  const double df_drs = _hc0[1]*_t11*_t3*_t4 + _hc1[1]*_t12*_t4*_t9 - _hc2[1]*_t13;
  const double d2f_drs_dz = (0.5e1 / 0.12e2)*_hc0[1]*_t1*_t3*_t4 + (0.5e1 / 0.12e2)*_hc1[1]*_t4*_t7*_t9 - 0.2e1*_hc2[1]*z - _t16*_t23*rs - _t18*_t24*rs;
  const double d2f_drs2 = -_hc2[2]*_t13 + _t11*_t23 + _t12*_t24;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void lda_c_pw_erf_C5(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  lda_c_pw_erf_c5_l(p, rs, z, _hc0);
  const double _t1 = (0.9e1 / 0.80e2)*M_SQRT2/(sqrt(M_PI)*(rs * rs * rs));
  const double _t2 = (0.1e1 / (rs));
  const double _t3 = 0.3e1*_t2;

  const double f = -_hc0[0]*_t1;
  const double df_dz = -_hc0[1]*_t1;
  const double d2f_dz2 = -_hc0[2]*_t1;
  const double df_drs = _t1*(_hc0[0]*_t3 - _hc0[3]);
  const double d2f_drs_dz = _t1*(_hc0[1]*_t3 - _hc0[4]);
  const double d2f_drs2 = _t1*(-0.12e2*_hc0[0]/(rs * rs) + 0.6e1*_hc0[3]*_t2 - _hc0[5]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void lda_c_pw_erf_a1(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[6];
  lda_c_pw_erf_C5(p, rs, z, _hc1);
  double _hc2[6];
  lda_c_pw_erf_C3(p, rs, z, _hc2);
  const double _t1 = pow(_hc0[0], 0.6e1);
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = _hc1[1]*_t2;
  const double _t5 = pow(_hc0[0], 0.5e1);
  const double _t6 = 0.4e1*_hc0[0];
  const double _t7 = 0.24e2*_hc0[1];
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t9 = _hc1[3]*_t8;
  const double _t10 = 0.8e1*_hc0[1];
  const double _t11 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t12 = ((_hc0[1]) * (_hc0[1]));

  const double f = _t1*(0.4e1*_hc2[0] + _t3);
  const double df_dz = _t1*(0.4e1*_hc2[1] + _t4);
  const double d2f_dz2 = _t1*(_hc1[2]*_t2 + 0.4e1*_hc2[2]);
  const double df_drs = _t5*(_hc2[0]*_t7 + _hc2[3]*_t6 + _t10*_t3 + _t9);
  const double d2f_drs_dz = _t5*(_hc1[4]*_t8 + _hc2[1]*_t7 + _hc2[4]*_t6 + _t10*_t4);
  const double d2f_drs2 = _t11*(0.48e2*_hc0[0]*_hc0[1]*_hc2[3] + 0.16e2*_hc0[1]*_t9 + _hc1[5]*_t11 + 0.120e3*_hc2[0]*_t12 + 0.4e1*_hc2[5]*_t2 + 0.56e2*_t12*_t3);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void lda_c_pw_erf_a2(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[6];
  lda_c_pw_erf_C4(p, rs, z, _hc1);
  double _hc2[6];
  lda_c_pw_erf_C2(p, rs, z, _hc2);
  double _hc3[6];
  f_pw(p, rs, z, _hc3);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = ((_hc0[0]) * (_hc0[0]));
  const double _t4 = 0.4e1*_t3;
  const double _t5 = _hc1[1]*_t1;
  const double _t6 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t7 = 0.6e1*_hc0[0];
  const double _t8 = 0.24e2*_hc0[1];
  const double _t9 = pow(_hc0[0], 0.5e1);
  const double _t10 = _hc1[3]*_t9;
  const double _t11 = 0.4e1*_t6;
  const double _t12 = _t3*_t8;
  const double _t13 = 0.8e1*_hc0[1];
  const double _t14 = 0.48e2*_hc0[1];
  const double _t15 = ((_hc0[1]) * (_hc0[1]));

  const double f = _t1*(_hc2[0]*_t4 + 0.6e1*_hc3[0] + _t2);
  const double df_dz = _t1*(_hc2[1]*_t4 + 0.6e1*_hc3[1] + _t5);
  const double d2f_dz2 = _t1*(_hc1[2]*_t1 + _hc2[2]*_t4 + 0.6e1*_hc3[2]);
  const double df_drs = _t6*(_hc2[0]*_t12 + _hc2[3]*_t11 + _hc3[0]*_t8 + _hc3[3]*_t7 + _t10 + _t13*_t2);
  const double d2f_drs_dz = _t6*(_hc1[4]*_t9 + _hc2[1]*_t12 + _hc2[4]*_t11 + _hc3[1]*_t8 + _hc3[4]*_t7 + _t13*_t5);
  const double d2f_drs2 = _t3*(pow(_hc0[0], 0.6e1)*_hc1[5] + _hc0[0]*_hc3[3]*_t14 + 0.16e2*_hc0[1]*_t10 + 0.120e3*_hc2[0]*_t15*_t3 + _hc2[3]*_t14*_t6 + 0.4e1*_hc2[5]*_t1 + 0.72e2*_hc3[0]*_t15 + 0.6e1*_hc3[5]*_t3 + 0.56e2*_t15*_t2);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void lda_c_pw_erf_a3(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[6];
  lda_c_pw_erf_C3(p, rs, z, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = pow(_hc0[0], 0.7e1);
  const double _t3 = _hc0[0]*_hc1[3];
  const double _t4 = 0.8e1*_hc0[1];

  const double f = _hc1[0]*_t1;
  const double df_dz = _hc1[1]*_t1;
  const double d2f_dz2 = _hc1[2]*_t1;
  const double df_drs = _t2*(_hc1[0]*_t4 + _t3);
  const double d2f_drs_dz = _t2*(_hc0[0]*_hc1[4] + _hc1[1]*_t4);
  const double d2f_drs2 = pow(_hc0[0], 0.6e1)*(((_hc0[0]) * (_hc0[0]))*_hc1[5] + 0.56e2*((_hc0[1]) * (_hc0[1]))*_hc1[0] + 0.16e2*_hc0[1]*_t3);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void lda_c_pw_erf_a4(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[6];
  lda_c_pw_erf_C2(p, rs, z, _hc1);
  double _hc2[6];
  f_pw(p, rs, z, _hc2);
  const double _t1 = pow(_hc0[0], 0.6e1);
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = _hc1[1]*_t2;
  const double _t5 = pow(_hc0[0], 0.5e1);
  const double _t6 = 0.4e1*_hc0[0];
  const double _t7 = 0.24e2*_hc0[1];
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t9 = _hc1[3]*_t8;
  const double _t10 = 0.8e1*_hc0[1];
  const double _t11 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t12 = ((_hc0[1]) * (_hc0[1]));

  const double f = _t1*(0.4e1*_hc2[0] + _t3);
  const double df_dz = _t1*(0.4e1*_hc2[1] + _t4);
  const double d2f_dz2 = _t1*(_hc1[2]*_t2 + 0.4e1*_hc2[2]);
  const double df_drs = _t5*(_hc2[0]*_t7 + _hc2[3]*_t6 + _t10*_t3 + _t9);
  const double d2f_drs_dz = _t5*(_hc1[4]*_t8 + _hc2[1]*_t7 + _hc2[4]*_t6 + _t10*_t4);
  const double d2f_drs2 = _t11*(0.48e2*_hc0[0]*_hc0[1]*_hc2[3] + 0.16e2*_hc0[1]*_t9 + _hc1[5]*_t11 + 0.120e3*_hc2[0]*_t12 + 0.4e1*_hc2[5]*_t2 + 0.56e2*_t12*_t3);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void lda_c_pw_erf_a5(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[6];
  f_pw(p, rs, z, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = pow(_hc0[0], 0.7e1);
  const double _t3 = _hc0[0]*_hc1[3];
  const double _t4 = 0.8e1*_hc0[1];

  const double f = _hc1[0]*_t1;
  const double df_dz = _hc1[1]*_t1;
  const double d2f_dz2 = _hc1[2]*_t1;
  const double df_drs = _t2*(_hc1[0]*_t4 + _t3);
  const double d2f_drs_dz = _t2*(_hc0[0]*_hc1[4] + _hc1[1]*_t4);
  const double d2f_drs2 = pow(_hc0[0], 0.6e1)*(((_hc0[0]) * (_hc0[0]))*_hc1[5] + 0.56e2*((_hc0[1]) * (_hc0[1]))*_hc1[0] + 0.16e2*_hc0[1]*_t3);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void lda_c_pw_erf_f(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[6];
  lda_c_pw_erf_a1(p, rs, z, _hc1);
  double _hc2[6];
  lda_c_pw_erf_a2(p, rs, z, _hc2);
  double _hc3[6];
  lda_c_pw_erf_a3(p, rs, z, _hc3);
  double _hc4[6];
  lda_c_pw_erf_a4(p, rs, z, _hc4);
  double _hc5[6];
  lda_c_pw_erf_a5(p, rs, z, _hc5);
  double _hc6[6];
  lda_c_pw_erf_phin(p, 0.2e1, z, _hc6);
  const double _t1 = (0.1e1 / ((_hc6[0])));
  const double _t2 = sqrt(rs);
  const double _t3 = _t2*p->cam_omega;
  const double _t4 = ((_hc0[0]) * (_hc0[0]));
  const double _t5 = ((p->cam_omega) * (p->cam_omega));
  const double _t6 = _t4*_t5 + 0.1e1;
  const double _t7 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t8 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t9 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t10 = pow(p->cam_omega, 0.5e1);
  const double _t11 = pow(p->cam_omega, 0.6e1);
  const double _t12 = pow(p->cam_omega, 0.8e1);
  const double _t14 = ((_hc6[0]) * (_hc6[0]));
  const double _t19 = ((_hc6[1]) * (_hc6[1]));
  const double _t20 = 0.8e1/pow(_t6, 0.5e1);
  const double _t21 = _t20*_t5;
  const double _t22 = _hc0[0]*_hc0[1];
  const double _t23 = _t21*_t22;
  const double _t24 = 0.2e1*_t5;
  const double _t25 = 0.2e1*_t8;
  const double _t26 = 0.2e1*_t9;
  const double _t27 = 0.2e1*_t10;
  const double _t28 = pow(p->cam_omega, 0.7e1);
  const double _t29 = 0.2e1*_t28;
  const double _t30 = (0.1e1 / (_t2));
  const double _t33 = _t7*p->cam_omega;
  const double _t34 = (0.1e1 / 0.2e1)*_t33;
  double _hc7[3];
  lda_c_pw_erf_Q(p, _t1*_t3, _hc7);
  double _hc8[6];
  f_pw(p, rs, z, _hc8);
  const double _t13 = _hc1[0]*_t8 + _hc2[0]*_t9 + _hc3[0]*_t10 + _hc4[0]*_t11 + _hc5[0]*_t12 + ((_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_hc7[0];
  const double _t15 = 0.3e1*_hc7[0]*_t14;
  const double _t16 = _hc7[1]*_t3;
  const double _t17 = _hc6[0]*_t16;
  const double _t18 = _hc1[1]*_t8 + _hc2[1]*_t9 + _hc3[1]*_t10 + _hc4[1]*_t11 + _hc5[1]*_t12 + _hc6[1]*_t15 - _hc6[1]*_t17;
  const double _t31 = _hc7[1]*_t14;
  const double _t32 = _hc1[3]*_t24 + _hc2[3]*_t25 + _hc3[3]*_t26 + _hc4[3]*_t27 + _hc5[3]*_t29 + _t30*_t31;
  const double _t35 = _hc7[2]*p->cam_omega;
  const double _t36 = ((_hc0[1]) * (_hc0[1]))*_t13;

  const double f = _hc8[0] - _t13*_t7;
  const double df_dz = _hc8[1] - _t18*_t7;
  const double d2f_dz2 = _hc8[2] - _t7*(_hc1[2]*_t8 + _hc2[2]*_t9 + _hc3[2]*_t10 + _hc4[2]*_t11 + _hc5[2]*_t12 + 0.6e1*_hc6[0]*_hc7[0]*_t19 + _hc6[2]*_t15 - _hc6[2]*_t17 + _hc7[2]*_t1*_t19*_t5*rs - 0.4e1*_t16*_t19);
  const double df_drs = _hc8[3] + _t13*_t23 - _t32*_t34;
  const double d2f_drs_dz = _hc8[4] + _t18*_t23 - _t34*(_hc1[4]*_t24 + _hc2[4]*_t25 + _hc3[4]*_t26 + _hc4[4]*_t27 + _hc5[4]*_t29 + 0.2e1*_hc6[0]*_hc6[1]*_hc7[1]*_t30 - _hc6[1]*_t35);
  const double d2f_drs2 = _hc8[5] + _t20*_t22*_t32*_t8 + _t21*_t36 - 0.1e1 / 0.4e1*_t33*(0.4e1*_hc1[5]*_t5 + 0.4e1*_hc2[5]*_t8 + 0.4e1*_hc3[5]*_t9 + 0.4e1*_hc4[5]*_t10 + 0.4e1*_hc5[5]*_t28 + _hc6[0]*_t35/rs - _t31/pow(rs, 0.3e1 / 0.2e1)) - 0.80e2*_t36*_t4*_t9/pow(_t6, 0.6e1);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = POW_1_3(0.6e1)*_t1;
  const double _t4 = 0.3e1*na;
  double _hc0[3];
  lda_c_pw_erf_b0(p, _t2, _hc0);
  double _hc1[3];
  lda_c_pw_erf_Q(p, (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*p->cam_omega/(pow(M_PI, 0.1e1 / 0.6e1)*pow(na, 0.1e1 / 0.6e1)), _hc1);
  double _hc2[6];
  lda_c_pw_erf_C3(p, _t2, 0, _hc2);
  double _hc3[3];
  lda_c_pw_erf_g1(p, POW_1_3(0.12e2)*_t1, _hc3);
  double _hc4[3];
  lda_c_pw_erf_D3(p, _t2, _hc4);
  double _hc5[6];
  lda_c_pw_erf_C2(p, _t2, 0, _hc5);
  double _hc6[6];
  f_pw(p, _t2, 0, _hc6);
  double _hc7[3];
  lda_c_pw_erf_D2(p, _t2, _hc7);
  double _hc8[6];
  lda_c_pw_erf_a3(p, _t2, 0, _hc8);
  double _hc9[6];
  lda_c_pw_erf_a4(p, _t2, 0, _hc9);
  double _hc10[6];
  lda_c_pw_erf_a5(p, _t2, 0, _hc10);
  const double _t3 = ((_hc0[0]) * (_hc0[0]));
  const double _t5 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));

  const double zk = _hc6[0] - 0.1e1 / 0.160e3*(-0.4e1*pow(_hc0[0], 0.6e1)*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(-0.160e3*_hc2[0] + M_SQRT2*sqrt(M_PI)*_t3*_t4*(_hc3[0] + 0.2e1*_hc4[0])) + 0.160e3*_hc10[0]*pow(p->cam_omega, 0.8e1) + 0.160e3*_hc1[0] + 0.160e3*_hc8[0]*pow(p->cam_omega, 0.5e1) + 0.160e3*_hc9[0]*pow(p->cam_omega, 0.6e1) + _t5*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(0.640e3*_hc5[0]*_t3 + 0.960e3*_hc6[0] - M_PI*_t4*_t5*(0.5e1*_hc3[0] + 0.10e2*_hc7[0] - 0.2e1*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*(POW_1_3(na) * POW_1_3(na)))))/((_t3*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t3*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t3*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t3*((p->cam_omega) * (p->cam_omega)) + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t3*_t5;
  const double _t7 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)/_t7;
  const double _t9 = POW_1_3(0.12e2);
  const double _t11 = M_SQRT2;
  const double _t12 = 0.3e1*na;
  const double _t16 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t18 = 0.160e3*pow(p->cam_omega, 0.5e1);
  const double _t20 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t22 = (POW_1_3(na) * POW_1_3(na));
  const double _t23 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t27 = ((p->cam_omega) * (p->cam_omega));
  const double _t32 = _t3/(na * POW_1_3(na));
  const double _t35 = 0.160e3*_t32;
  const double _t39 = _t4*_t7;
  const double _t43 = (0.1e1 / (na));
  double _hc0[3];
  lda_c_pw_erf_b0(p, _t6, _hc0);
  double _hc1[3];
  lda_c_pw_erf_Q(p, (0.1e1 / 0.2e1)*_t8*p->cam_omega/pow(na, 0.1e1 / 0.6e1), _hc1);
  double _hc2[6];
  lda_c_pw_erf_C3(p, _t6, 0, _hc2);
  double _hc3[3];
  lda_c_pw_erf_g1(p, _t2*_t5*_t9, _hc3);
  double _hc4[3];
  lda_c_pw_erf_D3(p, _t6, _hc4);
  double _hc5[6];
  lda_c_pw_erf_C2(p, _t6, 0, _hc5);
  double _hc6[6];
  f_pw(p, _t6, 0, _hc6);
  double _hc7[3];
  lda_c_pw_erf_D2(p, _t6, _hc7);
  double _hc8[6];
  lda_c_pw_erf_a3(p, _t6, 0, _hc8);
  double _hc9[6];
  lda_c_pw_erf_a4(p, _t6, 0, _hc9);
  double _hc10[6];
  lda_c_pw_erf_a5(p, _t6, 0, _hc10);
  const double _t10 = ((_hc0[0]) * (_hc0[0]));
  const double _t13 = _hc3[0] + 0.2e1*_hc4[0];
  const double _t14 = sqrt(M_PI)*_t13;
  const double _t15 = -0.160e3*_hc2[0] + _t10*_t11*_t12*_t14;
  const double _t17 = 0.4e1*pow(_hc0[0], 0.6e1)*_t16;
  const double _t19 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t21 = _hc5[0]*_t10;
  const double _t24 = 0.5e1*_hc3[0] + 0.10e2*_hc7[0] - 0.2e1*_t22*_t23;
  const double _t25 = M_PI*_t24;
  const double _t26 = 0.160e3*_hc10[0]*pow(p->cam_omega, 0.8e1) + 0.160e3*_hc1[0] + _hc8[0]*_t18 + 0.160e3*_hc9[0]*pow(p->cam_omega, 0.6e1) + _t19*_t20*(0.960e3*_hc6[0] - _t12*_t19*_t25 + 0.640e3*_t21);
  const double _t28 = _t10*_t27 + 0.1e1;
  const double _t29 = (0.1e1 / (_t28 * _t28 * _t28 * _t28));
  const double _t30 = (0.1e1 / 0.160e3)*_t29;
  const double _t31 = -_t15*_t17 + _t26;
  const double _t33 = _hc6[3]*_t32;
  const double _t34 = _hc0[1]*_t32;
  const double _t36 = pow(_hc0[0], 0.5e1);
  const double _t37 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t38 = _t11*_t37;
  const double _t40 = 0.24e2*_hc0[1];
  const double _t41 = _hc3[1]*_t9;
  const double _t42 = 0.3840e4*_t34;

  const double zk = _hc6[0] - _t30*(-_t15*_t17 + _t26);
  const double dF_dna = _hc6[0] - _t30*_t31 - 0.1e1 / 0.960e3*na*(0.8e1*_hc0[0]*_t27*_t31*_t34/pow(_t28, 0.5e1) - _t29*p->cam_omega*(_hc10[3]*_t35*pow(p->cam_omega, 0.7e1) + 0.80e2*_hc1[1]*_t8/pow(na, 0.7e1 / 0.6e1) + _hc8[3]*_t20*_t35 + _hc9[3]*_t18*_t32 + _t16*_t37*(0.960e3*_hc0[0]*_t33 + 0.640e3*_hc5[3]*_t32*_t37 + _hc6[0]*_t42 - (M_CBRTPI * M_CBRTPI)*_t1*_t19*_t24*_t4*_t40 + _t21*_t42 - 0.3e1*M_PI*_t22*_t36*(0.10e2*_hc7[1]*_t3*_t43 + 0.5e1*_t2*_t41*_t43 + 0.8e1*_t23) + 0.18e2*_t25*_t36) + 0.4e1*_t27*_t36*(_hc0[0]*_hc2[3]*_t35 + 0.960e3*_hc2[0]*_t34 - pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_t10*_t13*_t39*_t40 + 0.18e2*_t14*_t38 - 0.3e1*_t38*_t39*(0.2e1*_hc4[1]*_t1 + _t41))) + 0.160e3*_t33);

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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t1*_t6;
  const double _t8 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*_t9;
  const double _t11 = POW_1_3(0.12e2);
  const double _t13 = sqrt(M_PI);
  const double _t15 = M_SQRT2;
  const double _t16 = 0.3e1*_t15;
  const double _t18 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t24 = pow(p->cam_omega, 0.5e1);
  const double _t25 = 0.160e3*_t24;
  const double _t29 = 0.3e1*M_PI;
  const double _t31 = (POW_1_3(na) * POW_1_3(na));
  const double _t32 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t33 = (M_PI * M_CBRTPI)*_t32;
  const double _t37 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t41 = ((p->cam_omega) * (p->cam_omega));
  const double _t46 = (0.1e1 / (na * POW_1_3(na)));
  const double _t47 = _t1*_t3;
  const double _t50 = _t46*_t47;
  const double _t60 = 0.18e2*M_PI;
  const double _t64 = (M_CBRTPI * M_CBRTPI);
  const double _t65 = _t1*_t64;
  const double _t66 = 0.8e1*_t33;
  const double _t68 = (0.1e1 / (na));
  const double _t69 = _t3*_t68;
  const double _t71 = _t1*_t69;
  const double _t76 = 0.160e3*_t50;
  const double _t78 = 0.18e2*_t15;
  const double _t80 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t81 = M_CBRT3;
  const double _t82 = _t8*_t80*_t81;
  const double _t87 = 0.4e1*_t41;
  const double _t90 = pow(p->cam_omega, 0.7e1);
  const double _t97 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t98 = 0.640e3*_t97;
  const double _t99 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t100 = (0.1e1 / (_t64));
  const double _t101 = _t100*_t99;
  const double _t103 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t104 = 0.80e2*_t103;
  const double _t105 = _t47*_t97;
  const double _t109 = _t47*_t98;
  const double _t110 = _t101*_t104;
  const double _t111 = _t100*_t46;
  const double _t112 = _t111*_t99;
  const double _t116 = (0.1e1 / (na * na));
  const double _t117 = _t116*_t47;
  const double _t118 = 0.15360e5*_t117;
  const double _t119 = _t101*_t97;
  const double _t120 = 0.3840e4*_t119;
  const double _t122 = 0.5e1*_t111;
  double _hc0[3];
  lda_c_pw_erf_b0(p, _t7, _hc0);
  double _hc1[3];
  lda_c_pw_erf_Q(p, (0.1e1 / 0.2e1)*_t10*p->cam_omega/pow(na, 0.1e1 / 0.6e1), _hc1);
  double _hc2[6];
  lda_c_pw_erf_C3(p, _t7, 0, _hc2);
  double _hc3[3];
  lda_c_pw_erf_g1(p, _t11*_t6, _hc3);
  double _hc4[3];
  lda_c_pw_erf_D3(p, _t7, _hc4);
  double _hc5[6];
  lda_c_pw_erf_C2(p, _t7, 0, _hc5);
  double _hc6[6];
  f_pw(p, _t7, 0, _hc6);
  double _hc7[3];
  lda_c_pw_erf_D2(p, _t7, _hc7);
  double _hc8[6];
  lda_c_pw_erf_a3(p, _t7, 0, _hc8);
  double _hc9[6];
  lda_c_pw_erf_a4(p, _t7, 0, _hc9);
  double _hc10[6];
  lda_c_pw_erf_a5(p, _t7, 0, _hc10);
  const double _t12 = ((_hc0[0]) * (_hc0[0]));
  const double _t14 = _hc3[0] + 0.2e1*_hc4[0];
  const double _t17 = -0.160e3*_hc2[0] + _t12*_t13*_t14*_t16*na;
  const double _t19 = pow(_hc0[0], 0.6e1);
  const double _t20 = 0.4e1*_t18*_t19;
  const double _t21 = -_t17*_t20;
  const double _t22 = 0.160e3*_hc1[0];
  const double _t23 = 0.160e3*_hc10[0]*pow(p->cam_omega, 0.8e1);
  const double _t26 = _hc8[0]*_t25;
  const double _t27 = 0.160e3*_hc9[0]*pow(p->cam_omega, 0.6e1);
  const double _t28 = 0.640e3*_t12;
  const double _t30 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t34 = 0.5e1*_hc3[0] + 0.10e2*_hc7[0] - 0.2e1*_t31*_t33;
  const double _t35 = _t30*_t34;
  const double _t36 = _hc5[0]*_t28 + 0.960e3*_hc6[0] - _t29*_t35*na;
  const double _t38 = _t30*_t37;
  const double _t39 = _t22 + _t23 + _t26 + _t27 + _t36*_t38;
  const double _t40 = _t21 + _t39;
  const double _t42 = _t12*_t41 + 0.1e1;
  const double _t43 = (0.1e1 / (_t42 * _t42 * _t42 * _t42));
  const double _t44 = (0.1e1 / 0.160e3)*_t43;
  const double _t45 = -_t17*_t20 + _t39;
  const double _t48 = _hc6[3]*_t47;
  const double _t49 = _t46*_t48;
  const double _t51 = _hc0[1]*_t50;
  const double _t52 = _hc0[0]*_t41*_t51;
  const double _t53 = pow(_t42, -0.5e1);
  const double _t54 = 0.8e1*_t53;
  const double _t55 = 0.960e3*_t49;
  const double _t56 = 0.3840e4*_t51;
  const double _t57 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t58 = _hc5[3]*_t57;
  const double _t59 = _hc5[0]*_t12;
  const double _t61 = pow(_hc0[0], 0.5e1);
  const double _t62 = _t34*_t61;
  const double _t63 = 0.24e2*_hc0[1];
  const double _t67 = _hc3[1]*_t11;
  const double _t70 = _t67*_t69;
  const double _t72 = _hc7[1]*_t71;
  const double _t73 = _t66 + 0.5e1*_t70 + 0.10e2*_t72;
  const double _t74 = _hc0[0]*_t55 + _hc6[0]*_t56 - _t29*_t31*_t61*_t73 - _t35*_t4*_t63*_t65 + 0.640e3*_t50*_t58 + _t56*_t59 + _t60*_t62;
  const double _t75 = _t18*_t57;
  const double _t77 = _hc0[0]*_hc2[3];
  const double _t79 = _t14*_t57;
  const double _t83 = _t12*_t4;
  const double _t84 = _hc4[1]*_t1;
  const double _t85 = _t67 + 0.2e1*_t84;
  const double _t86 = 0.960e3*_hc2[0]*_t51 + _t13*_t78*_t79 - _t14*_t63*_t82*_t83 - _t16*_t4*_t57*_t8*_t85 + _t76*_t77;
  const double _t88 = _t61*_t87;
  const double _t89 = _hc1[1]*_t10;
  const double _t91 = _hc10[3]*_t90;
  const double _t92 = _hc8[3]*_t37;
  const double _t93 = _hc9[3]*_t25*_t50 + _t76*_t91 + _t76*_t92 + 0.80e2*_t89/pow(na, 0.7e1 / 0.6e1);
  const double _t94 = _t74*_t75 + _t86*_t88 + _t93;
  const double _t95 = _t43*p->cam_omega;
  const double _t96 = _t40*_t53;
  const double _t102 = _hc6[5]*_t101;
  const double _t106 = _hc0[0]*_hc0[1];
  const double _t107 = ((_hc0[1]) * (_hc0[1]));
  const double _t108 = _t101*_t103*_t107;
  const double _t113 = 0.48e2*_hc0[1];
  const double _t114 = POW_1_3(0.18e2)*_hc3[2];
  const double _t115 = _t30*_t46;
  const double _t121 = _t107*_t119;

  const double zk = _hc6[0] - _t40*_t44;
  const double dF_dna = _hc6[0] - _t44*_t45 - 0.1e1 / 0.960e3*na*(_t45*_t52*_t54 + 0.160e3*_t49 - _t94*_t95);
  const double d2F_dna2 = (0.1e1 / 0.480e3)*_t43*_t94*p->cam_omega - 0.1e1 / 0.60e2*_t52*_t96 - 0.1e1 / 0.2880e4*_t55 + (0.1e1 / 0.2880e4)*na*(_hc0[0]*_t18*_t51*_t54*(_t74*_t75 + _t86*_t88 + _t93) + _t102*_t104 + 0.32e2*_t105*_t106*_t41*_t96 - 0.40e2*_t108*_t12*_t37*(_t21 + _t22 + _t23 + _t26 + _t27 + _t36*_t38)/pow(_t42, 0.6e1) + _t108*_t87*_t96 + _t48*_t98 - _t95*(_hc10[5]*_t110*_t90 + 0.40e2*_hc1[2]*_t105*p->cam_omega + _hc8[5]*_t110*_t37 + _hc9[3]*_t109*_t24 + _hc9[5]*_t110*_t24 + _t109*_t91 + _t109*_t92 - _t115*_t87*(-0.960e3*_hc0[1]*_t112*_t77 + 0.24e2*_hc0[1]*_t4*_t57*_t80*_t81*_t85*_t9 - 0.3840e4*_hc2[0]*_t106*_t71 - 0.2400e4*_hc2[0]*_t107*_t112 - _hc2[3]*_t28*_t71 - 0.80e2*_hc2[5]*_t112*_t12 + 0.168e3*pow(0.2e1, 0.1e1 / 0.6e1)*_t107*_t12*_t14*_t32*_t4*_t9 - _t113*_t79*_t82 + 0.3e1*_t15*_t30*_t8*(_hc4[2]*_t5*_t99 + _t114*_t5 + 0.4e1*_t67 + 0.8e1*_t84) - _t30*_t78*_t8*_t85) - _t18*_t83*(-_hc0[1]*_hc5[0]*_t118*_t57 + 0.24e2*_hc0[1]*_t1*_t4*_t61*_t64*_t73 - _hc0[1]*_t120*_t58 - 0.2560e4*_hc5[3]*_t117*_t30 - 0.320e3*_hc5[5]*_t119*_t30 - _hc6[0]*_t106*_t118 - 0.5760e4*_hc6[0]*_t121 - _hc6[3]*_t106*_t120 - 0.480e3*_t102*_t12*_t97 + 0.84e2*_t107*_t115*_t2*_t34*_t99 - _t113*_t62*_t65*_t68 - 0.3840e4*_t116*_t12*_t48 - 0.9600e4*_t121*_t59 - _t19*_t60*_t73 + 0.3e1*M_PI*_t19*(_hc7[2]*_t122*_t99 + _t114*_t122 + _t66 + 0.20e2*_t70 + 0.40e2*_t72)) + 0.280e3*_t89/pow(na, 0.13e2 / 0.6e1)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t2/POW_1_3(_t1);
  const double _t4 = na - nb;
  const double _t5 = _t4/_t1;
  const double _t6 = (POW_1_3(na) * POW_1_3(na)) + (POW_1_3(nb) * POW_1_3(nb));
  const double _t8 = (0.1e1 / (_t1 * _t1));
  const double _t10 = _t5 - 0.1e1;
  const double _t11 = (_t4 * _t4)*_t8 - 0.1e1;
  const double _t12 = 0.3e1*_t1;
  double _hc0[3];
  lda_c_pw_erf_b0(p, _t3, _hc0);
  double _hc1[6];
  lda_c_pw_erf_C3(p, _t3, _t5, _hc1);
  double _hc2[3];
  lda_c_pw_erf_g1(p, _t2/POW_1_3(na), _hc2);
  double _hc3[3];
  lda_c_pw_erf_g1(p, _t2/POW_1_3(nb), _hc3);
  double _hc4[3];
  lda_c_pw_erf_D3(p, _t3, _hc4);
  double _hc5[6];
  lda_c_pw_erf_C2(p, _t3, _t5, _hc5);
  double _hc6[6];
  f_pw(p, _t3, _t5, _hc6);
  double _hc7[3];
  lda_c_pw_erf_D2(p, _t3, _hc7);
  double _hc8[6];
  lda_c_pw_erf_a3(p, _t3, _t5, _hc8);
  double _hc9[6];
  lda_c_pw_erf_a4(p, _t3, _t5, _hc9);
  double _hc10[6];
  lda_c_pw_erf_a5(p, _t3, _t5, _hc10);
  double _hc11[3];
  lda_c_pw_erf_Q(p, pow(0.3e1, 0.1e1 / 0.6e1)*sqrt(_t1)*p->cam_omega/(pow(M_PI, 0.1e1 / 0.6e1)*_t6), _hc11);
  const double _t7 = ((_hc0[0]) * (_hc0[0]));
  const double _t9 = _hc2[0]*((_t5 + 0.1e1) * (_t5 + 0.1e1));
  const double _t13 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));

  const double zk = _hc6[0] - 0.1e1 / 0.320e3*(-0.4e1*pow(_hc0[0], 0.6e1)*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(-0.320e3*_hc1[0] + M_SQRT2*sqrt(M_PI)*_t12*_t7*(_hc3[0]*(_t10 * _t10) - 0.4e1*_hc4[0]*_t11 + _t9)) + 0.320e3*_hc10[0]*pow(p->cam_omega, 0.8e1) + 0.160e3*_hc11[0]*(_t6 * _t6 * _t6)*_t8 + 0.320e3*_hc8[0]*pow(p->cam_omega, 0.5e1) + 0.320e3*_hc9[0]*pow(p->cam_omega, 0.6e1) + _t13*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(0.1280e4*_hc5[0]*_t7 + 0.1920e4*_hc6[0] - M_PI*_t12*_t13*(0.5e1*_hc3[0]*(_t10 * _t10) - 0.20e2*_hc7[0]*_t11 - 0.8e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI)*_t8*((na * na * POW_1_3(na) * POW_1_3(na)) + (nb * nb * POW_1_3(nb) * POW_1_3(nb))) + 0.5e1*_t9)))/((_t7*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t7*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t7*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t7*((p->cam_omega) * (p->cam_omega)) + 0.1e1));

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / (POW_1_3(na)));
  const double _t12 = (0.1e1 / (POW_1_3(nb)));
  const double _t13 = sqrt(_t1);
  const double _t14 = (POW_1_3(na) * POW_1_3(na));
  const double _t15 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t16 = _t14 + _t15;
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t19 = pow(0.3e1, 0.1e1 / 0.6e1)*p->cam_omega/_t18;
  const double _t20 = (0.1e1 / (_t1 * _t1));
  const double _t21 = (_t8 * _t8);
  const double _t22 = _t20*_t21 - 0.1e1;
  const double _t24 = _t10 - 0.1e1;
  const double _t25 = _t10 + 0.1e1;
  const double _t26 = (_t25 * _t25);
  const double _t28 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t29 = (M_PI * M_CBRTPI);
  const double _t30 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t31 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t32 = _t28*_t29*(_t30 + _t31);
  const double _t35 = 0.3e1*_t1;
  const double _t40 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t42 = M_SQRT2;
  const double _t43 = sqrt(M_PI);
  const double _t44 = (_t24 * _t24);
  const double _t46 = -_t22;
  const double _t47 = 0.4e1*_t46;
  const double _t51 = 0.4e1*((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t53 = 0.320e3*pow(p->cam_omega, 0.8e1);
  const double _t54 = 0.320e3*pow(p->cam_omega, 0.5e1);
  const double _t55 = 0.320e3*pow(p->cam_omega, 0.6e1);
  const double _t58 = ((p->cam_omega) * (p->cam_omega));
  const double _t62 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t64 = -_t8*_t9;
  const double _t65 = _t9*(_t64 + 0.1e1);
  const double _t66 = 0.6e1*_t65;
  const double _t69 = _t14*_t9 + _t15*_t9;
  const double _t70 = -_t11 + _t69;
  const double _t71 = (_t16 * _t16);
  const double _t73 = (0.1e1 / (_t13));
  const double _t75 = _t5*_t62;
  const double _t78 = _t20*(_t21*_t9 - na + nb);
  const double _t83 = 0.12e2*_t65;
  const double _t98 = 0.60e2*_t65;
  const double _t99 = _t30*_t9 + _t31*_t9;
  const double _t100 = 0.128e3*_t20*_t28*_t29;
  const double _t111 = (0.1e1 / 0.1920e4)*_t1;
  const double _t113 = _t9*(_t64 - 0.1e1);
  const double _t114 = 0.6e1*_t113;
  const double _t115 = -_t12 + _t69;
  const double _t116 = _t20*_t25*_t8;
  double _hc0[3];
  lda_c_pw_erf_b0(p, _t7, _hc0);
  double _hc1[6];
  lda_c_pw_erf_C3(p, _t7, _t10, _hc1);
  double _hc2[3];
  lda_c_pw_erf_g1(p, _t11*_t6, _hc2);
  double _hc3[3];
  lda_c_pw_erf_g1(p, _t12*_t6, _hc3);
  double _hc4[3];
  lda_c_pw_erf_D3(p, _t7, _hc4);
  double _hc5[6];
  lda_c_pw_erf_C2(p, _t7, _t10, _hc5);
  double _hc6[6];
  f_pw(p, _t7, _t10, _hc6);
  double _hc7[3];
  lda_c_pw_erf_D2(p, _t7, _hc7);
  double _hc8[6];
  lda_c_pw_erf_a3(p, _t7, _t10, _hc8);
  double _hc9[6];
  lda_c_pw_erf_a4(p, _t7, _t10, _hc9);
  double _hc10[6];
  lda_c_pw_erf_a5(p, _t7, _t10, _hc10);
  double _hc11[3];
  lda_c_pw_erf_Q(p, _t13*_t17*_t19, _hc11);
  const double _t23 = 0.20e2*_hc7[0];
  const double _t27 = _hc2[0]*_t26;
  const double _t33 = -0.8e1*_t20*_t32 + 0.5e1*_t27;
  const double _t34 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t36 = _t34*_t35;
  const double _t37 = ((_hc0[0]) * (_hc0[0]));
  const double _t38 = _hc5[0]*_t37;
  const double _t39 = 0.1920e4*_hc6[0] + 0.1280e4*_t38;
  const double _t41 = _t34*_t40;
  const double _t45 = _hc3[0]*_t44;
  const double _t48 = _hc4[0]*_t47 + _t27 + _t45;
  const double _t49 = _t42*_t43*_t48;
  const double _t50 = -0.320e3*_hc1[0] + _t35*_t37*_t49;
  const double _t52 = pow(_hc0[0], 0.6e1)*_t51;
  const double _t56 = _hc11[0]*_t20;
  const double _t57 = _hc10[0]*_t53 + _hc8[0]*_t54 + _hc9[0]*_t55 + 0.160e3*(_t16 * _t16 * _t16)*_t56;
  const double _t59 = _t37*_t58 + 0.1e1;
  const double _t60 = (0.1e1 / (_t59 * _t59 * _t59 * _t59));
  const double _t61 = (0.1e1 / 0.320e3)*_t60;
  const double _t63 = -_hc8[3]*_t3*_t4*_t62;
  const double _t67 = -_hc9[3]*_t3*_t4*_t62;
  const double _t68 = -_hc10[3]*_t3*_t4*_t62;
  const double _t72 = 0.1920e4*_t56*_t71;
  const double _t74 = 0.160e3*_hc11[1]*_t19*_t20*_t71;
  const double _t76 = -_hc1[3]*_t75;
  const double _t77 = 0.320e3*_hc0[0];
  const double _t79 = 0.48e2*_hc4[0];
  const double _t80 = _hc2[1]*_t26*_t5/(na * POW_1_3(na));
  const double _t81 = -_hc4[1]*_t47*_t75;
  const double _t82 = _hc2[0]*_t25;
  const double _t84 = _hc3[0]*_t24;
  const double _t85 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t86 = _t35*_t42*_t43*_t85;
  const double _t87 = _hc0[1]*_t75;
  const double _t88 = 0.24e2*_hc0[1]*_t2;
  const double _t89 = 0.1920e4*_hc1[0]*_t87 - pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_t18*_t37*_t48*_t88 + 0.18e2*_t49*_t85;
  const double _t90 = pow(_hc0[0], 0.5e1);
  const double _t91 = _t51*_t90;
  const double _t92 = _hc6[3]*_t75;
  const double _t93 = -_t92;
  const double _t94 = 0.1920e4*_hc0[0];
  const double _t95 = -_hc5[3]*_t75;
  const double _t96 = 0.1280e4*_t85;
  const double _t97 = 0.240e3*_hc7[0];
  const double _t101 = -0.20e2*_hc7[1]*_t46*_t75 - 0.32e2*_t32/(_t1 * _t1 * _t1);
  const double _t102 = M_PI*_t35*_t90;
  const double _t103 = _t23*_t46 + _t33 + 0.5e1*_t45;
  const double _t104 = M_PI*_t103;
  const double _t105 = 0.7680e4*_t87;
  const double _t106 = _hc6[0]*_t105 - (M_CBRTPI * M_CBRTPI)*_t103*_t3*_t34*_t88 + 0.18e2*_t104*_t90 + _t105*_t38;
  const double _t107 = _t40*_t85;
  const double _t108 = 0.1920e4*_hc6[1];
  const double _t109 = _t41*(-_t104*_t36 + _t39) - _t50*_t52 + _t57;
  const double _t110 = 0.8e1*_hc0[0]*_t109*_t58*_t87/pow(_t59, 0.5e1) + 0.320e3*_t92;
  const double _t112 = -_hc6[0] + _t109*_t61;
  const double _t117 = _hc3[1]*_t44*_t5/(nb * POW_1_3(nb));
  const double _t118 = _t113*_t82;
  const double _t119 = _hc3[0]*_t25;

  const double zk = _hc6[0] - _t61*(_t41*(-M_PI*_t36*(0.5e1*_hc3[0]*(_t24 * _t24) - _t22*_t23 + _t33) + _t39) - _t50*_t52 + _t57);
  const double dF_dna = -_t111*(-_t108*_t65 + _t110 - _t60*(_t107*(_t102*(_t100*(_t99 - (na * POW_1_3(na) * POW_1_3(na))) + _t101 + _t78*_t97 - 0.5e1*_t80 + _t82*_t98 + _t84*_t98) + _t106 - _t94*(_hc6[1]*_t66 + _t93) - _t96*(_hc5[1]*_t66 + _t95)) + _t53*(-_hc10[1]*_t66 - _t68) + _t54*(-_hc8[1]*_t66 - _t63) + _t55*(-_hc9[1]*_t66 - _t67) + _t70*_t72 - _t74*(0.4e1*_t13*_t17*_t70 - _t73) + _t91*(-_t77*(_hc1[1]*_t66 + _t76) + _t86*(_t78*_t79 - _t80 + _t81 + _t82*_t83 + _t83*_t84) + _t89))) - _t112;
  const double dF_dnb = -_t111*(-_t108*_t113 + _t110 - _t60*(_t107*(_t102*(_t100*(_t99 - (nb * POW_1_3(nb) * POW_1_3(nb))) + _t101 + _t116*_t97 - 0.5e1*_t117 + 0.60e2*_t118 + _t119*_t98) + _t106 - _t94*(_hc6[1]*_t114 + _t93) - _t96*(_hc5[1]*_t114 + _t95)) + _t115*_t72 + _t53*(-_hc10[1]*_t114 - _t68) + _t54*(-_hc8[1]*_t114 - _t63) + _t55*(-_hc9[1]*_t114 - _t67) - _t74*(0.4e1*_t115*_t13*_t17 - _t73) + _t91*(-_t77*(_hc1[1]*_t114 + _t76) + _t86*(_t116*_t79 - _t117 + 0.12e2*_t118 + _t119*_t83 + _t81) + _t89))) - _t112;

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = M_CBRTPI;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = _t2*_t7;
  const double _t9 = na - nb;
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / (POW_1_3(na)));
  const double _t13 = (0.1e1 / (POW_1_3(nb)));
  const double _t14 = sqrt(_t1);
  const double _t15 = (POW_1_3(na) * POW_1_3(na));
  const double _t16 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = _t15 + _t16;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = pow(0.3e1, 0.1e1 / 0.6e1)*_t20*p->cam_omega;
  const double _t22 = (0.1e1 / (_t1 * _t1));
  const double _t23 = (_t9 * _t9);
  const double _t24 = _t22*_t23;
  const double _t25 = _t24 - 0.1e1;
  const double _t27 = _t11 - 0.1e1;
  const double _t28 = (_t27 * _t27);
  const double _t30 = _t11 + 0.1e1;
  const double _t31 = (_t30 * _t30);
  const double _t33 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t34 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t35 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t36 = (M_PI * M_CBRTPI)*_t35;
  const double _t37 = _t36*(_t33 + _t34);
  const double _t40 = 0.3e1*_t1;
  const double _t45 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t47 = M_SQRT2;
  const double _t48 = sqrt(M_PI);
  const double _t49 = _t47*_t48;
  const double _t50 = _t40*_t49;
  const double _t51 = -_t27;
  const double _t52 = (_t51 * _t51);
  const double _t54 = -_t25;
  const double _t60 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t61 = 0.4e1*_t60;
  const double _t63 = pow(p->cam_omega, 0.8e1);
  const double _t64 = 0.320e3*_t63;
  const double _t65 = pow(p->cam_omega, 0.5e1);
  const double _t66 = 0.320e3*_t65;
  const double _t67 = pow(p->cam_omega, 0.6e1);
  const double _t68 = 0.320e3*_t67;
  const double _t73 = ((p->cam_omega) * (p->cam_omega));
  const double _t77 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t78 = _t6*_t77;
  const double _t81 = -_t9;
  const double _t82 = _t10*_t81;
  const double _t83 = _t82 + 0.1e1;
  const double _t84 = 0.6e1*_t83;
  const double _t85 = _t10*_t84;
  const double _t93 = _t10*_t15;
  const double _t94 = _t10*_t16;
  const double _t95 = _t93 + _t94;
  const double _t96 = -_t12 + _t95;
  const double _t97 = -_t96;
  const double _t98 = (_t17 * _t17);
  const double _t102 = (0.1e1 / (_t14));
  const double _t103 = -_t102 + 0.4e1*_t14*_t18*_t96;
  const double _t104 = 0.160e3*_t22;
  const double _t113 = _t10*_t23 - na + nb;
  const double _t114 = _t113*_t22;
  const double _t116 = (0.1e1 / (na * POW_1_3(na)));
  const double _t120 = _t54*_t78;
  const double _t123 = _t10*_t30;
  const double _t126 = 0.12e2*_t10;
  const double _t133 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t134 = M_CBRT3;
  const double _t135 = _t133*_t134*_t19;
  const double _t152 = 0.60e2*_t83;
  const double _t153 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t154 = _t10*_t33;
  const double _t155 = _t10*_t34;
  const double _t156 = _t154 + _t155;
  const double _t157 = -_t153 + _t156;
  const double _t158 = _t22*_t36;
  const double _t159 = 0.128e3*_t158;
  const double _t160 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t164 = M_PI*_t40;
  const double _t168 = (M_CBRTPI * M_CBRTPI);
  const double _t182 = (0.1e1 / 0.1920e4)*_t1;
  const double _t184 = _t82 - 0.1e1;
  const double _t185 = 0.6e1*_t184;
  const double _t186 = _t10*_t185;
  const double _t191 = _t22*_t9;
  const double _t192 = _t191*_t30;
  const double _t194 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t200 = -_t13 + _t95;
  const double _t201 = -_t200;
  const double _t205 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t206 = _t156 - _t205;
  const double _t210 = -_t102 + 0.4e1*_t14*_t18*_t200;
  const double _t213 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t217 = 0.320e3*_t78;
  const double _t220 = _t10*_t51;
  const double _t221 = 0.6e1*_t220;
  const double _t222 = (0.1e1 / (_t168));
  const double _t224 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t226 = _t222*_t35;
  const double _t227 = _t224*_t226;
  const double _t233 = 0.12e2*_t220;
  const double _t240 = 0.4e1*_t10;
  const double _t241 = 0.5e1*_t15;
  const double _t242 = 0.5e1*_t16;
  const double _t243 = _t22*_t241 + _t22*_t242;
  const double _t244 = -_t116 - _t12*_t240 + _t243;
  const double _t249 = _t213*_t6;
  const double _t250 = 0.8e1*_t249;
  const double _t252 = 0.72e2*_t22;
  const double _t253 = _t252*_t27;
  const double _t262 = 0.7e1/pow(_t1, 0.3e1 / 0.2e1);
  const double _t263 = _t102*_t18*_t96;
  const double _t264 = 0.32e2*_t14/_t98;
  const double _t265 = 0.8e1*_t18;
  const double _t266 = _t14*_t265;
  const double _t273 = (_t83 * _t83);
  const double _t276 = 0.144e3*_t22;
  const double _t277 = 0.3e1*_t24;
  const double _t278 = _t277 + 0.1e1;
  const double _t279 = _t22*(0.4e1*_t10*_t9 - _t278);
  const double _t283 = _t6/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t284 = _t113*_t283;
  const double _t288 = _t123*_t83;
  const double _t289 = 0.24e2*_t288;
  const double _t290 = _t227*_t54;
  const double _t292 = _t249*_t54;
  const double _t301 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t302 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t303 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t315 = 0.360e3*_t22;
  const double _t316 = 0.720e3*_t22;
  const double _t318 = 0.11e2*_t22;
  const double _t319 = _t318*_t33 + _t318*_t34;
  const double _t320 = 0.256e3*_t158;
  const double _t321 = _t160*_t36;
  const double _t322 = _t157*_t321;
  const double _t324 = 0.120e3*_t288;
  const double _t325 = _t37/(_t1 * _t1 * _t1 * _t1);
  const double _t329 = _t168*_t3;
  const double _t343 = 0.6e1*_t123;
  const double _t347 = -0.2e1*_t12 - 0.2e1*_t13 + 0.5e1*_t93 + 0.5e1*_t94;
  const double _t349 = 0.80e2*_t22;
  const double _t351 = _t160*_t9;
  const double _t352 = 0.72e2*_t351;
  const double _t358 = _t102*_t18*_t200;
  const double _t365 = 0.36e2*_t351;
  const double _t367 = _t283*_t30*_t9;
  const double _t370 = 0.18e2*_t22;
  const double _t374 = 0.2e1*_t11 - _t277 + 0.2e1*_t82 + 0.1e1;
  const double _t381 = 0.180e3*_t351;
  const double _t383 = 0.90e2*_t22;
  const double _t384 = _t206*_t321;
  const double _t387 = -_t13*_t240 - _t194 + _t243;
  const double _t388 = _t252*_t30;
  const double _t391 = _t22*(0.4e1*_t10*_t81 - _t278);
  double _hc0[3];
  lda_c_pw_erf_b0(p, _t8, _hc0);
  double _hc1[6];
  lda_c_pw_erf_C3(p, _t8, _t11, _hc1);
  double _hc2[3];
  lda_c_pw_erf_g1(p, _t12*_t7, _hc2);
  double _hc3[3];
  lda_c_pw_erf_g1(p, _t13*_t7, _hc3);
  double _hc4[3];
  lda_c_pw_erf_D3(p, _t8, _hc4);
  double _hc5[6];
  lda_c_pw_erf_C2(p, _t8, _t11, _hc5);
  double _hc6[6];
  f_pw(p, _t8, _t11, _hc6);
  double _hc7[3];
  lda_c_pw_erf_D2(p, _t8, _hc7);
  double _hc8[6];
  lda_c_pw_erf_a3(p, _t8, _t11, _hc8);
  double _hc9[6];
  lda_c_pw_erf_a4(p, _t8, _t11, _hc9);
  double _hc10[6];
  lda_c_pw_erf_a5(p, _t8, _t11, _hc10);
  double _hc11[3];
  lda_c_pw_erf_Q(p, _t14*_t18*_t21, _hc11);
  const double _t26 = 0.20e2*_hc7[0];
  const double _t29 = _hc3[0]*_t28;
  const double _t32 = _hc2[0]*_t31;
  const double _t38 = -0.8e1*_t22*_t37 + 0.5e1*_t32;
  const double _t39 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t41 = _t39*_t40;
  const double _t42 = ((_hc0[0]) * (_hc0[0]));
  const double _t43 = _hc5[0]*_t42;
  const double _t44 = 0.1920e4*_hc6[0] + 0.1280e4*_t43;
  const double _t46 = _t39*_t45;
  const double _t53 = _hc3[0]*_t52;
  const double _t55 = 0.4e1*_hc4[0];
  const double _t56 = _t32 + _t53 + _t54*_t55;
  const double _t57 = _t42*_t56;
  const double _t58 = -0.320e3*_hc1[0] + _t50*_t57;
  const double _t59 = pow(_hc0[0], 0.6e1);
  const double _t62 = _t59*_t61;
  const double _t69 = _hc11[0]*_t22;
  const double _t70 = _hc10[0]*_t64 + _hc8[0]*_t66 + _hc9[0]*_t68 + 0.160e3*(_t17 * _t17 * _t17)*_t69;
  const double _t71 = -_t58*_t62 + _t70;
  const double _t72 = _t46*(-M_PI*_t41*(-_t25*_t26 + 0.5e1*_t29 + _t38) + _t44) + _t71;
  const double _t74 = _t42*_t73 + 0.1e1;
  const double _t75 = (0.1e1 / (_t74 * _t74 * _t74 * _t74));
  const double _t76 = (0.1e1 / 0.320e3)*_t75;
  const double _t79 = _hc8[3]*_t78;
  const double _t80 = -_t79;
  const double _t86 = _hc8[1]*_t85 + _t80;
  const double _t87 = _hc9[3]*_t78;
  const double _t88 = -_t87;
  const double _t89 = _hc9[1]*_t85 + _t88;
  const double _t90 = _hc10[3]*_t78;
  const double _t91 = -_t90;
  const double _t92 = _hc10[1]*_t85 + _t91;
  const double _t99 = _t69*_t98;
  const double _t100 = 0.1920e4*_t99;
  const double _t101 = _t100*_t97;
  const double _t105 = _hc11[1]*_t21;
  const double _t106 = _t105*_t98;
  const double _t107 = _t104*_t106;
  const double _t108 = _t103*_t107;
  const double _t109 = _hc1[3]*_t78;
  const double _t110 = -_t109;
  const double _t111 = _hc1[1]*_t85 + _t110;
  const double _t112 = 0.320e3*_hc0[0];
  const double _t115 = 0.48e2*_hc4[0];
  const double _t117 = _hc2[1]*_t31*_t6;
  const double _t118 = _t116*_t117;
  const double _t119 = -_t118;
  const double _t121 = 0.4e1*_hc4[1];
  const double _t122 = -_t120*_t121;
  const double _t124 = _hc2[0]*_t123;
  const double _t125 = 0.12e2*_t124;
  const double _t127 = _hc3[0]*_t27;
  const double _t128 = _t114*_t115 + _t119 + _t122 + _t125*_t83 + _t126*_t127*_t83;
  const double _t129 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t130 = _t129*_t50;
  const double _t131 = _hc0[1]*_t2;
  const double _t132 = 0.24e2*_t131;
  const double _t136 = _t129*_t56;
  const double _t137 = _hc0[1]*_t78;
  const double _t138 = 0.1920e4*_hc1[0]*_t137 + 0.18e2*_t136*_t49;
  const double _t139 = -_t132*_t135*_t57 + _t138;
  const double _t140 = -_t111*_t112 + _t128*_t130 + _t139;
  const double _t141 = pow(_hc0[0], 0.5e1);
  const double _t142 = _t141*_t61;
  const double _t143 = _hc6[3]*_t78;
  const double _t144 = -_t143;
  const double _t145 = _hc6[1]*_t10;
  const double _t146 = _t144 + _t145*_t84;
  const double _t147 = 0.1920e4*_hc0[0];
  const double _t148 = -_hc5[3]*_t78;
  const double _t149 = _hc5[1]*_t85 + _t148;
  const double _t150 = 0.1280e4*_t129;
  const double _t151 = 0.240e3*_hc7[0];
  const double _t161 = -0.20e2*_hc7[1]*_t120 - 0.32e2*_t160*_t37;
  const double _t162 = _t10*_t127*_t152 + _t114*_t151 - 0.5e1*_t118 + _t124*_t152 + _t157*_t159 + _t161;
  const double _t163 = _t141*_t162;
  const double _t165 = _t26*_t54 + _t38 + 0.5e1*_t53;
  const double _t166 = M_PI*_t165;
  const double _t167 = 0.7680e4*_t137;
  const double _t169 = _t165*_t168*_t3;
  const double _t170 = _hc6[0]*_t167 - _t132*_t169*_t39 + 0.18e2*_t141*_t166 + _t167*_t43;
  const double _t171 = -_t146*_t147 - _t149*_t150 + _t163*_t164 + _t170;
  const double _t172 = _t129*_t45;
  const double _t173 = _t171*_t172;
  const double _t174 = 0.1920e4*_t145;
  const double _t175 = -_t166*_t41 + _t44;
  const double _t176 = _t175*_t46 - _t58*_t62 + _t70;
  const double _t177 = _hc0[0]*_t137;
  const double _t178 = pow(_t74, -0.5e1);
  const double _t179 = _t178*_t73;
  const double _t180 = 0.8e1*_t179;
  const double _t181 = 0.320e3*_t143 + _t176*_t177*_t180;
  const double _t183 = -_hc6[0] + _t176*_t76;
  const double _t187 = _hc8[1]*_t186 + _t80;
  const double _t188 = _hc9[1]*_t186 + _t88;
  const double _t189 = _hc10[1]*_t186 + _t91;
  const double _t190 = _hc1[1]*_t186 + _t110;
  const double _t193 = _t115*_t192;
  const double _t195 = _hc3[1]*_t194*_t6;
  const double _t196 = _t195*_t52;
  const double _t197 = _hc3[0]*_t123;
  const double _t198 = _t122 + _t125*_t184 + _t193 - _t196 + 0.12e2*_t197*_t83;
  const double _t199 = -_t112*_t190 + _t130*_t198 + _t139;
  const double _t202 = _t100*_t201;
  const double _t203 = _t144 + _t145*_t185;
  const double _t204 = _hc5[1]*_t186 + _t148;
  const double _t207 = 0.60e2*_t124*_t184 + _t151*_t192 + _t152*_t197 + _t159*_t206 + _t161 - 0.5e1*_t196;
  const double _t208 = _t141*_t207;
  const double _t209 = -_t147*_t203 - _t150*_t204 + _t164*_t208 + _t170;
  const double _t211 = _t107*_t210;
  const double _t212 = _t172*_t209 - _t211;
  const double _t214 = 0.23040e5*_hc6[1]*_t22;
  const double _t215 = -_hc6[5]*_t3*_t5*_t77;
  const double _t216 = _hc6[4]*_t85 + _t215;
  const double _t218 = _hc6[4]*_t78;
  const double _t219 = -_t218;
  const double _t223 = ((_hc0[1]) * (_hc0[1]));
  const double _t225 = _t42*_t45;
  const double _t228 = _t223*_t227;
  const double _t229 = _t225*_t228*(_t175*_t46 + _t71)/pow(_t74, 0.6e1);
  const double _t230 = 0.80e2*_t229;
  const double _t231 = _t121*_t25*_t78;
  const double _t232 = _hc2[0]*_t30;
  const double _t234 = -0.24e2*_hc0[1]*_t133*_t134*_t19*_t2*_t42*(-_t25*_t55 + _t29 + _t32) + _t138;
  const double _t235 = -_t100*_t96 + _t108 + _t142*(0.320e3*_hc0[0]*(_hc1[1]*_t221 + _t110) - _t130*(_t115*_t191*_t27 + _t119 + _t127*_t233 + _t231 + _t232*_t233) - _t234) - _t173 + _t64*(_hc10[1]*_t221 + _t91) + _t66*(_hc8[1]*_t221 + _t80) + _t68*(_hc9[1]*_t221 + _t88);
  const double _t236 = _t177*_t179;
  const double _t237 = 0.16e2*_t236;
  const double _t238 = _t17*_t69;
  const double _t239 = 0.15360e5*_t238;
  const double _t245 = 0.3840e4*_t99;
  const double _t246 = _hc11[2]*_t134*_t17*_t5*_t73;
  const double _t247 = _t104*_t246;
  const double _t248 = _t103*_t105*_t17*_t22;
  const double _t251 = _hc8[3]*_t250;
  const double _t254 = -_hc8[5]*_t3*_t5*_t77;
  const double _t255 = -_hc8[4]*_t78;
  const double _t256 = _hc9[3]*_t250;
  const double _t257 = -_hc9[5]*_t3*_t5*_t77;
  const double _t258 = -_hc9[4]*_t78;
  const double _t259 = _hc10[3]*_t250;
  const double _t260 = -_hc10[5]*_t3*_t5*_t77;
  const double _t261 = -_hc10[4]*_t78;
  const double _t267 = _hc1[3]*_t250;
  const double _t268 = -_hc1[5]*_t3*_t5*_t77;
  const double _t269 = -_hc1[4]*_t78;
  const double _t270 = 0.320e3*_t42;
  const double _t271 = _t39*_t49;
  const double _t272 = -_t128*_t271;
  const double _t274 = _hc2[0]*_t273;
  const double _t275 = _hc3[0]*_t273;
  const double _t280 = 0.288e3*_hc4[0];
  const double _t281 = _t232*_t27;
  const double _t282 = _hc2[2]*_t226*_t31/_t33;
  const double _t285 = _hc4[1]*_t284;
  const double _t286 = _t117/(na * na * POW_1_3(na));
  const double _t287 = _hc2[1]*_t116*_t6;
  const double _t291 = _hc4[2]*_t290;
  const double _t293 = 0.32e2*_hc4[1]*_t292 + 0.4e1*_t291;
  const double _t294 = 0.48e2*_t131;
  const double _t295 = _t129*_t135;
  const double _t296 = _t128*_t295;
  const double _t297 = _hc1[0]*_t228;
  const double _t298 = _hc0[1]*_t249;
  const double _t299 = _hc0[0]*_t298;
  const double _t300 = _hc1[0]*_t299;
  const double _t304 = _hc0[1]*_t77;
  const double _t305 = 0.96e2*_t304;
  const double _t306 = _t135*_t136;
  const double _t307 = -0.336e3*_t20*_t223*_t301*_t302*_t303*_t42*_t56 + 0.9600e4*_t297 + 0.15360e5*_t300 + _t305*_t306;
  const double _t308 = _t39*_t61;
  const double _t309 = _hc5[3]*_t250;
  const double _t310 = -_hc5[5]*_t3*_t5*_t77;
  const double _t311 = -_hc5[4]*_t78;
  const double _t312 = 0.1280e4*_t39;
  const double _t313 = _hc6[3]*_t250;
  const double _t314 = 0.1920e4*_t42;
  const double _t317 = 0.1440e4*_hc7[0];
  const double _t323 = _hc7[1]*_t284;
  const double _t326 = _hc7[2]*_t290;
  const double _t327 = _hc7[1]*_t292;
  const double _t328 = 0.64e2*_t325 + 0.20e2*_t326 + 0.160e3*_t327;
  const double _t330 = _t163*_t329;
  const double _t331 = _hc6[0]*_t228;
  const double _t332 = _t141*_t169;
  const double _t333 = _t223*_t303;
  const double _t334 = -_t165*_t35*_t39*_t4;
  const double _t335 = _t228*_t43;
  const double _t336 = 0.61440e5*_t298;
  const double _t337 = _hc0[0]*_hc6[0];
  const double _t338 = _hc5[0]*_t129;
  const double _t339 = _t305*_t332 + 0.23040e5*_t331 + 0.168e3*_t333*_t334 + 0.38400e5*_t335 + _t336*_t337 + _t336*_t338;
  const double _t340 = _t75*(_t101 + _t108 - _t140*_t142 - _t171*_t172 + _t64*_t92 + _t66*_t86 + _t68*_t89);
  const double _t341 = (0.1e1 / 0.3e1)*_t143 + (0.1e1 / 0.120e3)*_t236*_t72;
  const double _t342 = _hc6[4]*_t186 + _t215;
  const double _t344 = _hc6[2]*_t343 + _t218;
  const double _t345 = -_t100*_t200 + 0.4e1*_t141*_t60*(-_t112*(_hc1[1]*_t343 + _t109) - _t130*(_hc3[0]*_t233*_t30 - _t126*_t32 + _t193 - _t195*_t28 + _t231) - _t234) - _t212 - _t64*(_hc10[1]*_t343 + _t90) - _t66*(_hc8[1]*_t343 + _t79) - _t68*(_hc9[1]*_t343 + _t87);
  const double _t346 = 0.4e1*_t177*_t179;
  const double _t348 = _t105*_t17*_t210*_t22;
  const double _t350 = _hc8[2]*_t186 + _t255;
  const double _t353 = _t251 + _t78*(-_hc8[4]*_t186 - _t254);
  const double _t354 = _hc9[2]*_t186 + _t258;
  const double _t355 = _t256 + _t78*(-_hc9[4]*_t186 - _t257);
  const double _t356 = _hc10[2]*_t186 + _t261;
  const double _t357 = _t259 + _t78*(-_hc10[4]*_t186 - _t260);
  const double _t359 = 0.48e2*_t304;
  const double _t360 = _hc1[2]*_t186 + _t269;
  const double _t361 = _t267 + _t78*(-_hc1[4]*_t186 - _t268);
  const double _t362 = -_t198*_t271;
  const double _t363 = 0.12e2*_t131;
  const double _t364 = _t198*_t295;
  const double _t366 = _hc3[0]*_t83;
  const double _t368 = _hc4[1]*_t367;
  const double _t369 = _hc2[0]*_t184*_t83;
  const double _t371 = _t127*_t30;
  const double _t372 = _t123*_t184*_t287;
  const double _t373 = _t10*_t195*_t27*_t83;
  const double _t375 = 0.30720e5*_t298;
  const double _t376 = _hc6[2]*_t186 + _t219;
  const double _t377 = _t313 - _t342*_t78;
  const double _t378 = _hc5[2]*_t186 + _t311;
  const double _t379 = _t309 + _t78*(-_hc5[4]*_t186 - _t310);
  const double _t380 = _t208*_t329;
  const double _t382 = _hc7[1]*_t367;
  const double _t385 = _t75*(-_t142*_t199 - _t172*_t209 + _t187*_t66 + _t188*_t68 + _t189*_t64 + _t202 + _t211);
  const double _t386 = _t145*_t30;
  const double _t389 = _hc2[0]*(_t184 * _t184);
  const double _t390 = _hc3[0]*_t31;
  const double _t392 = _t184*_t366;
  const double _t393 = _hc3[2]*_t226*_t52/_t34;
  const double _t394 = _hc3[1]*_t52*_t6/(nb * nb * POW_1_3(nb));

  const double zk = _hc6[0] - _t72*_t76;
  const double dF_dna = -_t182*(-_t174*_t83 + _t181 - _t75*(-_t101 - _t108 + _t140*_t142 + _t173 - _t64*_t92 - _t66*_t86 - _t68*_t89)) - _t183;
  const double dF_dnb = -_t182*(-_t174*_t184 + _t181 - _t75*(_t142*_t199 - _t187*_t66 - _t188*_t68 - _t189*_t64 - _t202 + _t212)) - _t183;
  const double d2F_dna2 = 0.2e1*_hc6[1]*_t10*_t51 + (0.1e1 / 0.11520e5)*_t1*(0.64e2*_hc0[0]*_hc0[1]*_t178*_t213*_t3*_t5*_t72*_t73 + 0.2560e4*_hc6[3]*_t213*_t3*_t5 + 0.1920e4*_t10*_t51*(_hc6[2]*_t221 + _t219) + 0.8e1*_t178*_t222*_t223*_t224*_t35*_t72*_t73 - _t214*_t51 - _t216*_t217 - _t230 - _t235*_t237 - _t75*((_t103 * _t103)*_t247 + _t107*(-_t244*_t266 + _t262 - 0.8e1*_t263 + _t264*(_t96 * _t96)) - _t225*(0.15360e5*_hc0[0]*_hc0[1]*_t146*_t3*_t5*_t77 + 0.15360e5*_hc0[1]*_t129*_t149*_t3*_t5*_t77 + 0.3e1*M_PI*_t1*_t59*(_t274*_t315 + _t275*_t316 + _t279*_t317 + _t281*_t316 + 0.5e1*_t282 + 0.40e2*_t286 - _t287*_t324 + _t29*_t315 + _t320*(0.16e2*_t10*_t153 - _t241 - _t319) + 0.1024e4*_t322 - 0.480e3*_t323 + _t328) + 0.36e2*M_PI*_t162*_t59 - _t294*_t330 - _t312*(_hc5[1]*_t253 + _t309 + _t78*(-_hc5[4]*_t85 - _t310) + _t85*(_hc5[2]*_t85 + _t311)) - _t314*(_hc6[1]*_t253 - _t216*_t78 + _t313 + _t85*(_hc6[2]*_t85 + _t219)) - _t339) + _t239*(_t97 * _t97) + _t244*_t245 + 0.3840e4*_t248*_t97 - _t308*(0.3840e4*_hc0[0]*_hc0[1]*_t111*_t3*_t5*_t77 + 0.3e1*_t1*_t39*_t47*_t48*(_t252*_t274 + _t252*_t29 + _t275*_t276 + _t276*_t281 + _t279*_t280 + _t282 - 0.96e2*_t285 + 0.8e1*_t286 - _t287*_t289 + _t293) - _t270*(_hc1[1]*_t253 + _t267 + _t78*(-_hc1[4]*_t85 - _t268) + _t85*(_hc1[2]*_t85 + _t269)) - 0.36e2*_t272 - _t294*_t296 - _t307) + _t64*(_hc10[1]*_t253 + _t259 + _t78*(-_hc10[4]*_t85 - _t260) + _t85*(_hc10[2]*_t85 + _t261)) + _t66*(_hc8[1]*_t253 + _t251 + _t78*(-_hc8[4]*_t85 - _t254) + _t85*(_hc8[2]*_t85 + _t255)) + _t68*(_hc9[1]*_t253 + _t256 + _t78*(-_hc9[4]*_t85 - _t257) + _t85*(_hc9[2]*_t85 + _t258)))) - 0.1e1 / 0.960e3*_t340 - _t341;
  const double d2F_dna_dnb = _hc6[1]*_t10*_t51 + (0.1e1 / 0.5760e4)*_t1*(0.32e2*_hc0[0]*_hc0[1]*_t178*_t213*_t3*_t5*_t72*_t73 + 0.11520e5*_hc6[1]*_t160*_t9 + 0.1280e4*_hc6[3]*_t213*_t3*_t5 + 0.4e1*_t178*_t222*_t223*_t224*_t35*_t72*_t73 - 0.960e3*_t220*_t344 - 0.40e2*_t229 - _t235*_t346 - 0.160e3*_t342*_t78 - _t345*_t346 - _t75*(0.1920e4*_hc11[0]*_t160*_t347*_t98 + _t103*_t210*_t246*_t349 + _t106*_t349*(-_t102*_t265*_t347 + _t200*_t264*_t96 + _t262 - 0.4e1*_t263 - 0.4e1*_t358) + 0.7680e4*_t201*_t238*_t97 + 0.960e3*_t201*_t248 - _t225*(0.3840e4*_hc0[0]*_hc0[1]*_t146*_t3*_t5*_t77 + 0.3840e4*_hc0[0]*_hc0[1]*_t203*_t3*_t5*_t77 + 0.3840e4*_hc0[1]*_t129*_t149*_t3*_t5*_t77 + 0.3840e4*_hc0[1]*_t129*_t204*_t3*_t5*_t77 + 0.6e1*M_PI*_t1*_t59*(_hc7[0]*_t315*_t374 + _t232*_t381 + 0.64e2*_t321*(0.8e1*_t153 - 0.11e2*_t154 - 0.11e2*_t155 + 0.8e1*_t205) + 0.128e3*_t322 - 0.60e2*_t323 + 0.16e2*_t325 + 0.5e1*_t326 + 0.40e2*_t327 - _t366*_t381 + _t369*_t383 + _t371*_t383 - 0.15e2*_t372 - 0.15e2*_t373 - 0.60e2*_t382 + 0.128e3*_t384) + 0.9e1*M_PI*_t162*_t59 + 0.9e1*M_PI*_t207*_t59 - _t330*_t363 - 0.11520e5*_t331 - _t332*_t359 - 0.84e2*_t333*_t334 - 0.19200e5*_t335 - _t337*_t375 - _t338*_t375 - _t363*_t380 - 0.640e3*_t39*(_hc5[1]*_t352 + _t378*_t85 + _t379) - 0.960e3*_t42*(_hc6[1]*_t352 + _t376*_t85 + _t377)) - _t308*(0.960e3*_hc0[0]*_hc0[1]*_t111*_t3*_t5*_t77 + 0.960e3*_hc0[0]*_hc0[1]*_t190*_t3*_t5*_t77 + 0.6e1*_t1*_t39*_t47*_t48*(_hc4[0]*_t252*_t374 + _hc4[1]*_t250*_t54 + _t232*_t365 - 0.12e2*_t285 + _t291 - _t365*_t366 - 0.12e2*_t368 + _t369*_t370 + _t370*_t371 - 0.3e1*_t372 - 0.3e1*_t373) + 0.168e3*_t20*_t223*_t301*_t302*_t303*_t42*_t56 - 0.9e1*_t272 - _t296*_t363 - 0.4800e4*_t297 - 0.7680e4*_t300 - _t306*_t359 - 0.9e1*_t362 - _t363*_t364 - 0.160e3*_t42*(_hc1[1]*_t352 + _t360*_t85 + _t361)) + 0.960e3*_t348*_t97 + 0.160e3*_t63*(_hc10[1]*_t352 + _t356*_t85 + _t357) + 0.160e3*_t65*(_hc8[1]*_t352 + _t350*_t85 + _t353) + 0.160e3*_t67*(_hc9[1]*_t352 + _t354*_t85 + _t355))) - 0.1e1 / 0.1920e4*_t340 - _t341 - 0.1e1 / 0.1920e4*_t385 - _t386;
  const double d2F_dnb2 = (0.1e1 / 0.11520e5)*_t1*(0.2560e4*_hc6[3]*_t249 + 0.1920e4*_t123*_t344 + 0.64e2*_t179*_t299*_t72 + _t180*_t228*_t72 + _t214*_t30 - _t217*_t342 - _t230 - _t237*_t345 - _t75*(_t107*((_t200 * _t200)*_t264 + _t262 - _t266*_t387 - 0.8e1*_t358) + (_t201 * _t201)*_t239 + 0.3840e4*_t201*_t348 + (_t210 * _t210)*_t247 - _t225*(0.15360e5*_hc0[0]*_hc0[1]*_t203*_t3*_t5*_t77 + 0.15360e5*_hc0[1]*_t129*_t204*_t3*_t5*_t77 + 0.3e1*M_PI*_t1*_t59*(-_t195*_t324 + _t315*_t389 + _t315*_t390 + _t316*_t32 + _t316*_t392 + _t317*_t391 + _t320*(0.16e2*_t10*_t205 - _t242 - _t319) + _t328 - 0.480e3*_t382 + 0.1024e4*_t384 + 0.5e1*_t393 + 0.40e2*_t394) + 0.36e2*M_PI*_t207*_t59 - _t294*_t380 - _t312*(_hc5[1]*_t388 + _t186*_t378 + _t379) - _t314*(_hc6[1]*_t388 + _t186*_t376 + _t377) - _t339) + _t245*_t387 - _t308*(0.3840e4*_hc0[0]*_hc0[1]*_t190*_t3*_t5*_t77 + 0.3e1*_t1*_t39*_t47*_t48*(-_t195*_t289 + _t252*_t389 + _t252*_t390 + _t276*_t32 + _t276*_t392 + _t280*_t391 + _t293 - 0.96e2*_t368 + _t393 + 0.8e1*_t394) - _t270*(_hc1[1]*_t388 + _t186*_t360 + _t361) - _t294*_t364 - _t307 - 0.36e2*_t362) + _t64*(_hc10[1]*_t388 + _t186*_t356 + _t357) + _t66*(_hc8[1]*_t388 + _t186*_t350 + _t353) + _t68*(_hc9[1]*_t388 + _t186*_t354 + _t355))) - _t341 - 0.1e1 / 0.960e3*_t385 - 0.2e1*_t386;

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
