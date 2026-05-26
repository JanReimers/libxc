/*
  Generated from python/gga_exc/gga_c_pbe_erf_gws.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_pbe_erf_gws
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

static inline void pbe_c_erf_gws_beta(const xc_func_type *p, double rs, double z, double *out) {
  gga_c_pbe_erf_gws_params *params = (gga_c_pbe_erf_gws_params *)(p->params);
  double _hc0[6];
  f_pw(p, rs, z, _hc0);
  double _hc1[6];
  lda_c_pw_erf_f(p, rs, z, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = pow(_t2, params->a_c)*params->beta;
  const double _t4 = -_hc0[1]*_t2 + _hc1[1];
  const double _t5 = (0.1e1 / ((_hc1[0])));
  const double _t6 = _t5*params->a_c;
  const double _t7 = _t4*_t6;
  const double _t8 = _hc0[1]*_t1;
  const double _t9 = 0.2e1*_hc1[0]/((_hc0[0]) * (_hc0[0]));
  const double _t10 = _hc1[1]*_t5;
  const double _t11 = _t3*_t6;
  const double _t12 = -_hc0[3]*_t2 + _hc1[3];
  const double _t13 = _hc0[3]*_t1;

  const double f = _t3;
  const double df_dz = _t3*_t7;
  const double d2f_dz2 = _t11*(((_hc0[1]) * (_hc0[1]))*_t9 - _hc0[2]*_t2 - 0.2e1*_hc1[1]*_t8 + _hc1[2] - _t10*_t4 + (_t4 * _t4)*_t6 + _t4*_t8);
  const double df_drs = _t11*_t12;
  const double d2f_drs_dz = _t11*(_hc0[1]*_hc0[3]*_t9 - _hc0[4]*_t2 - _hc1[1]*_t13 - _hc1[3]*_t8 + _hc1[4] - _t10*_t12 + _t12*_t7 + _t12*_t8);
  const double d2f_drs2 = _t11*(((_hc0[3]) * (_hc0[3]))*_t9 - _hc0[5]*_t2 - _hc1[3]*_t12*_t5 - 0.2e1*_hc1[3]*_t13 + _hc1[5] + (_t12 * _t12)*_t6 + _t12*_t13);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void pbe_c_erf_gws_A(const xc_func_type *p, double rs, double z, double *out) {
  gga_c_pbe_erf_gws_params *params = (gga_c_pbe_erf_gws_params *)(p->params);
  double _hc0[6];
  lda_c_pw_erf_f(p, rs, z, _hc0);
  double _hc1[6];
  pbe_c_erf_gws_beta(p, rs, z, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t8 = 0.8e1*_t7;
  const double _t9 = (0.1e1 / ((params->gamma)));
  const double _t10 = _hc0[0]*_t9;
  const double _t11 = exp(-_t10*_t8);
  const double _t12 = 0.1e1 - _t11;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t13*_t9;
  const double _t15 = _hc1[0]*_t14;
  const double _t16 = (0.1e1 / (_t6));
  const double _t17 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t18 = _t16*_t17;
  const double _t19 = 0.3e1*_hc0[0];
  const double _t20 = _hc0[1] - _t18*_t19;
  const double _t21 = _t11*_t20;
  const double _t22 = _t15*_t8;
  const double _t23 = _hc1[0]/(pow(_t6, 0.6e1)*((params->gamma) * (params->gamma)));
  const double _t24 = (_t20 * _t20)*_t23;
  const double _t25 = 0.128e3*exp(-0.16e2*_t10*_t7)/(_t12 * _t12);
  const double _t26 = 0.64e2*_t13;
  const double _t27 = _t11*_t26;
  const double _t28 = _hc0[3]*_t23;
  const double _t29 = ((_hc0[3]) * (_hc0[3]))*_t23;

  const double f = -_t15;
  const double df_dz = _t14*(-_hc1[1] + _t21*_t22);
  const double d2f_dz2 = _t14*(0.8e1*_hc1[0]*_t11*_t13*_t7*_t9*(0.12e2*_hc0[0]*(_t17 * _t17)/(_t6 * _t6) - 0.6e1*_hc0[1]*_t18 + _hc0[2] - _t16*_t19*(my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4))))) + 0.16e2*_hc1[1]*_t11*_t13*_t20*_t7*_t9 - _hc1[2] - _t24*_t25 - _t24*_t27);
  const double df_drs = _t14*(_hc0[3]*_t11*_t22 - _hc1[3]);
  const double d2f_drs_dz = _t14*(0.8e1*_hc0[3]*_hc1[1]*_t11*_t13*_t7*_t9 - 0.24e2*_hc0[3]*_t11*_t15*_t17/(_t6 * _t6 * _t6 * _t6) + 0.8e1*_hc0[4]*_hc1[0]*_t11*_t13*_t7*_t9 + 0.8e1*_hc1[3]*_t11*_t13*_t20*_t7*_t9 - _hc1[4] - _t20*_t25*_t28 - _t21*_t26*_t28);
  const double d2f_drs2 = _t14*(0.16e2*_hc0[3]*_hc1[3]*_t11*_t13*_t7*_t9 + 0.8e1*_hc0[5]*_hc1[0]*_t11*_t13*_t7*_t9 - _hc1[5] - _t25*_t29 - _t27*_t29);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void pbe_c_erf_gws_H(const xc_func_type *p, double rs, double z, double t, double *out) {
  gga_c_pbe_erf_gws_params *params = (gga_c_pbe_erf_gws_params *)(p->params);
  double _hc0[6];
  pbe_c_erf_gws_A(p, rs, z, _hc0);
  double _hc1[6];
  pbe_c_erf_gws_beta(p, rs, z, _hc1);
  const double _t1 = (0.1e1 / ((params->gamma)));
  const double _t2 = (t * t);
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = _hc0[0]*_t2;
  const double _t5 = _t4 + 0.1e1;
  const double _t6 = (t * t * t * t);
  const double _t7 = ((_hc0[0]) * (_hc0[0]))*_t6;
  const double _t8 = _t5 + _t7;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t5*_t9;
  const double _t11 = _t10*_t3;
  const double _t12 = _t1*_t11 + 0.1e1;
  const double _t13 = params->gamma*log(_t12);
  const double _t14 = z + 0.1e1;
  const double _t15 = _t14 <= p->zeta_threshold;
  const double _t16 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t17 = 0.1e1 - z;
  const double _t18 = _t17 <= p->zeta_threshold;
  const double _t19 = my_piecewise3(_t15, _t16, (POW_1_3(_t14) * POW_1_3(_t14))) + my_piecewise3(_t18, _t16, (POW_1_3(_t17) * POW_1_3(_t17)));
  const double _t20 = (_t19 * _t19 * _t19);
  const double _t21 = (0.1e1 / 0.8e1)*_t20;
  const double _t22 = 0.2e1*_t4;
  const double _t23 = _t22 + 0.1e1;
  const double _t24 = _t10*_t4;
  const double _t25 = -_t23*_t24 + _t23;
  const double _t26 = _t9/_t12;
  const double _t27 = (0.1e1 / 0.4e1)*_t26;
  const double _t28 = _t20*_t27;
  const double _t29 = _t28*t;
  const double _t30 = 0.6e1*_t4;
  const double _t31 = 0.4e1*_t7;
  const double _t32 = _t23*_t9;
  const double _t33 = 0.4e1*_t4;
  const double _t34 = _t10*_t23;
  const double _t35 = (0.1e1 / (_t8 * _t8));
  const double _t36 = (_t23 * _t23)*_t35*_t5;
  const double _t37 = _t1*_t26*_t3;
  const double _t38 = my_piecewise3(_t15, 0, (0.2e1 / 0.3e1)/POW_1_3(_t14)) + my_piecewise3(_t18, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t17));
  const double _t39 = _t2*_t26;
  const double _t40 = _hc0[1]*_t3;
  const double _t41 = _hc1[1]*_t5;
  const double _t42 = -_t34*_t40 + _t41;
  const double _t43 = _t40 + _t42;
  const double _t44 = _t19*_t43;
  const double _t45 = _t39*_t44;
  const double _t46 = (_t19 * _t19);
  const double _t47 = (0.1e1 / 0.8e1)*_t46;
  const double _t48 = _t25*_t37;
  const double _t49 = _t33 + 0.1e1;
  const double _t50 = 0.2e1*_hc1[0]*_t6;
  const double _t51 = _t36*_t50;
  const double _t52 = _hc0[0]*_t51;
  const double _t53 = 0.2e1*_t2;
  const double _t54 = _hc0[1]*_t53;
  const double _t55 = ((_hc0[1]) * (_hc0[1]));
  const double _t56 = _t32*_t50;
  const double _t57 = _hc0[3]*_t3;
  const double _t58 = _hc1[3]*_t5;
  const double _t59 = _t34*_t57;
  const double _t60 = _t57 + _t58 - _t59;
  const double _t61 = _t21*_t39;
  const double _t62 = _hc0[3]*_t53;
  const double _t63 = ((_hc0[3]) * (_hc0[3]));

  const double f = _t13*_t21;
  const double df_dt = _hc1[0]*_t25*_t29;
  const double d2f_dt2 = -_hc1[0]*_t28*(_t24*(_t30 + 0.1e1) + 0.2e1*(_t25 * _t25)*_t37 - _t30 + _t31*_t32 - _t31*_t36 + _t33*_t34 - 0.1e1);
  const double df_dz = _t47*(0.3e1*_t13*_t38 + _t45);
  const double d2f_dz_dt = _t27*_t46*t*(0.3e1*_hc1[0]*_t25*_t38 - _t19*(0.2e1*_hc0[0]*_hc0[1]*_hc1[0]*_t23*_t6*_t9 + _hc0[0]*_hc1[1]*_t2*_t23*_t5*_t9 + _hc0[1]*_hc1[0]*_t2*_t49*_t5*_t9 - _hc0[1]*_t52 - _hc1[1]*_t4 - 0.2e1*_t40 - _t42) - _t44*_t48);
  const double d2f_dz2 = (0.1e1 / 0.8e1)*_t19*(-_t1*_t35*(_t43 * _t43)*_t46*_t6/(_t12 * _t12) + 0.3e1*_t13*_t19*(my_piecewise3(_t15, 0, -(0.2e1 / 0.9e1)/(_t14 * POW_1_3(_t14))) + my_piecewise3(_t18, 0, -(0.2e1 / 0.9e1)/(_t17 * POW_1_3(_t17)))) + 0.6e1*_t13*(_t38 * _t38) + 0.6e1*_t38*_t45 + _t39*_t46*(_hc0[2]*_t3 + _hc1[1]*_t54 + _hc1[2]*_t5 - _t11*(_hc0[2]*_t22 + _hc0[2] + _t53*_t55) - _t32*_t41*_t54 + _t51*_t55 - _t55*_t56));
  const double df_drs = _t60*_t61;
  const double d2f_drs_dt = -_t29*(_hc0[0]*_hc0[3]*_t56 - _hc0[3]*_t52 - _hc1[3]*_t4 + _t10*_t49*_t57 + _t32*_t4*_t58 + _t48*_t60 - 0.2e1*_t57 - _t58 + _t59);
  const double d2f_drs_dz = _t39*_t47*(-_t1*_t45*_t60 - _t19*(0.2e1*_hc0[1]*_hc0[3]*_hc1[0]*_t23*_t6*_t9 - _hc0[1]*_hc0[3]*_t51 + _hc0[1]*_hc1[3]*_t2*_t23*_t5*_t9 - _hc0[1]*_hc1[3]*_t2 + _hc0[3]*_hc1[1]*_t2*_t23*_t5*_t9 - _hc0[3]*_hc1[1]*_t2 - _hc0[4]*_t3 + _hc1[0]*_t2*_t5*_t9*(_hc0[3]*_t54 + _hc0[4]*_t22 + _hc0[4]) - _hc1[4]*_t5) + 0.3e1*_t38*_t60);
  const double d2f_drs2 = _t61*(_hc0[5]*_t3 + _hc1[3]*_t62 + _hc1[5]*_t5 - _t1*_t39*(_t60 * _t60) - _t11*(_hc0[5]*_t22 + _hc0[5] + _t53*_t63) - _t32*_t58*_t62 + _t51*_t63 - _t56*_t63);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dz;
  out[4] = d2f_dz_dt;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dt;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[6];
  lda_c_pw_erf_f(p, _t1, 0, _hc0);
  double _hc1[10];
  pbe_c_erf_gws_H(p, _t1, 0, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa)/(pow(na, 0.7e1 / 0.6e1)*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)), _hc1);

  const double zk = _hc0[0] + _hc1[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1/POW_1_3(na);
  const double _t3 = sqrt(gaa);
  const double _t4 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)/my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t5 = _t3*_t4;
  const double _t7 = 0.12e2*_t1/(na * POW_1_3(na));
  double _hc0[6];
  lda_c_pw_erf_f(p, _t2, 0, _hc0);
  double _hc1[10];
  pbe_c_erf_gws_H(p, _t2, 0, (0.1e1 / 0.12e2)*_t5/pow(na, 0.7e1 / 0.6e1), _hc1);
  const double _t6 = _hc0[0] + _hc1[0];

  const double zk = _t6;
  const double dF_dna = _t6 - 0.1e1 / 0.72e2*na*(_hc0[3]*_t7 + 0.7e1*_hc1[1]*_t5/pow(na, 0.13e2 / 0.6e1) + _hc1[6]*_t7);
  const double dF_dgaa = (0.1e1 / 0.24e2)*_hc1[1]*_t4/(_t3*pow(na, 0.1e1 / 0.6e1));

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
  gga_c_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(na);
  const double _t4 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t5 = pow(0.3e1, 0.5e1 / 0.6e1)*_t4;
  const double _t6 = _t5/pow(na, 0.7e1 / 0.6e1);
  const double _t7 = (0.1e1 / ((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1))));
  const double _t8 = sqrt(gaa);
  const double _t9 = _t7*_t8;
  const double _t12 = (0.1e1 / (na * POW_1_3(na)));
  const double _t13 = 0.12e2*_t12;
  const double _t14 = _t13*_t2;
  const double _t15 = _t5/pow(na, 0.13e2 / 0.6e1);
  const double _t16 = _t15*_t9;
  const double _t17 = 0.7e1*_t16;
  const double _t18 = (0.1e1 / (_t8));
  const double _t20 = _t5/pow(na, 0.1e1 / 0.6e1);
  const double _t21 = 0.1728e4*_t12;
  const double _t23 = 0.1152e4/(na * na * POW_1_3(na));
  const double _t25 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  double _hc0[6];
  lda_c_pw_erf_f(p, _t3, 0, _hc0);
  double _hc1[10];
  pbe_c_erf_gws_H(p, _t3, 0, (0.1e1 / 0.12e2)*_t6*_t9, _hc1);
  const double _t10 = _hc0[0] + _hc1[0];
  const double _t11 = _hc0[3]*_t2;
  const double _t19 = _hc1[1]*_t18;
  const double _t22 = _hc1[6]*_t2;
  const double _t24 = 0.7e1*_hc1[2];

  const double zk = _t10;
  const double dF_dna = _t10 - 0.1e1 / 0.72e2*na*(_hc1[1]*_t17 + _hc1[6]*_t14 + _t11*_t13);
  const double dF_dgaa = (0.1e1 / 0.24e2)*_t19*_t20*_t7;
  const double d2F_dna2 = -0.7e1 / 0.36e2*_hc1[1]*_t16 - 0.1e1 / 0.5184e4*_t11*_t21 - 0.1e1 / 0.5184e4*_t21*_t22 + (0.1e1 / 0.5184e4)*na*(0.144e3*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[5]/((M_CBRTPI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na))) + 0.1092e4*_hc1[1]*_t5*_t9/pow(na, 0.19e2 / 0.6e1) + _t11*_t23 + _t14*(_hc1[7]*_t17 + _hc1[9]*_t14) + _t17*(_hc1[7]*_t14 + _t16*_t24) + _t22*_t23);
  const double d2F_dna_dgaa = (0.1e1 / 0.576e3)*_t7*(0.24e2*_t19*_t6 - na*(0.12e2*M_CBRT2*pow(0.3e1, 0.1e1 / 0.6e1)*_hc1[7]*_t18/(_t4*pow(na, 0.5e1 / 0.2e1)) + _t1*_t24*_t25*_t7/(na * na * na * POW_1_3(na)) + 0.28e2*_t15*_t19));
  const double d2F_dgaa2 = (0.1e1 / 0.192e3)*_t7*(-0.4e1*_hc1[1]*_t20/pow(gaa, 0.3e1 / 0.2e1) + _hc1[2]*_t1*_t12*_t25*_t7/gaa);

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
  gga_c_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t3*(na - nb);
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[6];
  lda_c_pw_erf_f(p, _t2, _t4, _hc0);
  double _hc1[10];
  pbe_c_erf_gws_H(p, _t2, _t4, (0.1e1 / 0.6e1)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa + 0.2e1*gab + gbb)/(pow(_t1, 0.7e1 / 0.6e1)*(my_piecewise3(-_t3*(_t5 - 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t5 - 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb))))), _hc1);

  const double zk = _hc0[0] + _hc1[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = _t6 - 0.2e1*na;
  const double _t8 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = (POW_1_3(na) * POW_1_3(na));
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t12 = _t6 - 0.2e1*nb;
  const double _t13 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t14 = (0.1e1 / ((my_piecewise3(-_t12*_t4 <= 0, _t8, _t11*_t13) + my_piecewise3(-_t4*_t7 <= 0, _t8, _t11*_t9))));
  const double _t15 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t14;
  const double _t16 = (0.1e1 / 0.6e1)*_t15;
  const double _t17 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t18 = _t17/pow(_t1, 0.7e1 / 0.6e1);
  const double _t20 = 0.36e2*_t4;
  const double _t21 = _t20*(_t5 - 0.1e1);
  const double _t22 = 0.7e1*_t4;
  const double _t23 = -_t12*_t4 <= 0;
  const double _t24 = (0.2e1 / 0.3e1)*_t10/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t25 = -_t4*_t7 <= 0;
  const double _t26 = (0.2e1 / 0.3e1)*_t11;
  const double _t27 = 0.6e1*_t14;
  const double _t30 = 0.6e1*_t2/(_t1 * POW_1_3(_t1));
  const double _t32 = (0.1e1 / 0.36e2)*_t1;
  const double _t33 = _t20*(_t5 + 0.1e1);
  const double _t34 = 0.1e1/(pow(_t1, 0.1e1 / 0.6e1)*_t17);
  double _hc0[6];
  lda_c_pw_erf_f(p, _t3, _t5, _hc0);
  double _hc1[10];
  pbe_c_erf_gws_H(p, _t3, _t5, _t16*_t18, _hc1);
  const double _t19 = _hc0[0] + _hc1[0];
  const double _t28 = _hc1[1]*_t15;
  const double _t29 = _t18*_t28;
  const double _t31 = _hc0[3]*_t30 + _hc1[6]*_t30;
  const double _t35 = (0.1e1 / 0.12e2)*_t28*_t34;

  const double zk = _t19;
  const double dF_dna = _t19 - _t32*(_hc0[1]*_t21 + _hc1[3]*_t21 + _t29*(_t22 + _t27*(my_piecewise3(_t23, 0, -_t13*_t24) + my_piecewise3(_t25, 0, _t26*(-_t4*_t9 + (0.1e1 / (POW_1_3(na))))))) + _t31);
  const double dF_dnb = _t19 - _t32*(_hc0[1]*_t33 + _hc1[3]*_t33 + _t29*(_t22 + _t27*(my_piecewise3(_t23, 0, _t26*(-_t13*_t4 + (0.1e1 / (POW_1_3(nb))))) + my_piecewise3(_t25, 0, -_t24*_t9))) + _t31);
  const double dF_dgaa = _t35;
  const double dF_dgab = _hc1[1]*_t16*_t34;
  const double dF_dgbb = _t35;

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
  gga_c_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1);
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = _t8 - 0.2e1*na;
  const double _t10 = -_t6*_t9 <= 0;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(na) * POW_1_3(na));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = _t13/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t15 = _t8 - 0.2e1*nb;
  const double _t16 = -_t15*_t6 <= 0;
  const double _t17 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t18 = my_piecewise3(_t10, _t11, _t12*_t14) + my_piecewise3(_t16, _t11, _t14*_t17);
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = (0.1e1 / 0.6e1)*_t19;
  const double _t21 = gaa + 0.2e1*gab + gbb;
  const double _t22 = sqrt(_t21);
  const double _t23 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t24 = pow(0.3e1, 0.5e1 / 0.6e1)*_t23;
  const double _t25 = _t24/pow(_t1, 0.7e1 / 0.6e1);
  const double _t26 = _t22*_t25;
  const double _t28 = _t7 - 0.1e1;
  const double _t33 = 0.7e1*_t6;
  const double _t34 = -_t15*_t6 <= 0;
  const double _t35 = _t13*_t17;
  const double _t36 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t37 = (0.2e1 / 0.3e1)*_t36;
  const double _t38 = -_t35*_t37;
  const double _t39 = -_t6*_t9 <= 0;
  const double _t40 = (0.1e1 / (POW_1_3(na)));
  const double _t41 = _t12*_t6;
  const double _t42 = (0.2e1 / 0.3e1)*_t14;
  const double _t43 = _t42*(_t40 - _t41);
  const double _t44 = 0.6e1*_t19;
  const double _t45 = _t33 + _t44*(my_piecewise3(_t34, 0, _t38) + my_piecewise3(_t39, 0, _t43));
  const double _t46 = _t19*_t45;
  const double _t49 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t50 = _t3*_t49;
  const double _t51 = 0.6e1*_t50;
  const double _t53 = (0.1e1 / 0.36e2)*_t1;
  const double _t54 = _t7 + 0.1e1;
  const double _t57 = _t12*_t13;
  const double _t58 = -_t37*_t57;
  const double _t59 = (0.1e1 / (POW_1_3(nb)));
  const double _t60 = _t17*_t6;
  const double _t61 = _t42*(_t59 - _t60);
  const double _t62 = _t33 + _t44*(my_piecewise3(_t34, 0, _t61) + my_piecewise3(_t39, 0, _t58));
  const double _t63 = _t19*_t62;
  const double _t65 = (0.1e1 / (_t22));
  const double _t67 = _t24/pow(_t1, 0.1e1 / 0.6e1);
  const double _t71 = (0.1e1 / (_t1 * _t1));
  const double _t72 = -_t28;
  const double _t73 = _t71*_t72;
  const double _t76 = _t28*_t6;
  const double _t77 = 0.36e2*_t76;
  const double _t78 = _t26*_t46;
  const double _t81 = 0.216e3*_t76;
  const double _t84 = 0.36e2*_t50;
  const double _t88 = 0.91e2*_t71;
  const double _t89 = my_piecewise3(_t10, 0, _t43) + my_piecewise3(_t16, 0, _t38);
  const double _t90 = 0.72e2/(_t18 * _t18);
  const double _t91 = _t19*_t6;
  const double _t92 = _t89*_t91;
  const double _t93 = (0.10e2 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t94 = 0.4e1*_t6;
  const double _t95 = (0.2e1 / 0.9e1)*_t14;
  const double _t96 = 0.36e2*_t19;
  const double _t98 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t99 = 0.288e3*_t3*_t98;
  const double _t101 = (0.1e1 / 0.3e1)*_t50;
  const double _t103 = _t54*_t6;
  const double _t104 = 0.36e2*_t103;
  const double _t105 = _t26*_t63;
  const double _t108 = _t5/(_t1 * _t1 * _t1);
  const double _t111 = my_piecewise3(_t10, 0, _t58) + my_piecewise3(_t16, 0, _t61);
  const double _t112 = _t111*_t91;
  const double _t113 = (0.2e1 / 0.9e1)*_t13*_t36;
  const double _t115 = _t54*_t71;
  const double _t121 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t122 = _t121*_t2*_t98;
  double _hc0[6];
  lda_c_pw_erf_f(p, _t4, _t7, _hc0);
  double _hc1[10];
  pbe_c_erf_gws_H(p, _t4, _t7, _t20*_t26, _hc1);
  const double _t27 = _hc0[0] + _hc1[0];
  const double _t29 = _hc0[1]*_t6;
  const double _t30 = _t28*_t29;
  const double _t31 = _hc1[3]*_t6;
  const double _t32 = _t28*_t31;
  const double _t47 = _hc1[1]*_t26;
  const double _t48 = _t46*_t47;
  const double _t52 = _hc0[3]*_t51 + _hc1[6]*_t51;
  const double _t55 = _t29*_t54;
  const double _t56 = _t31*_t54;
  const double _t64 = _t47*_t63;
  const double _t66 = _hc1[1]*_t65;
  const double _t68 = _t66*_t67;
  const double _t69 = (0.1e1 / 0.12e2)*_t19*_t68;
  const double _t70 = 0.2592e4*_hc0[1];
  const double _t74 = 0.2592e4*_hc1[3];
  const double _t75 = _hc1[8]*_t51;
  const double _t79 = _hc0[4]*_t50;
  const double _t80 = 0.6e1*_hc0[2];
  const double _t82 = _hc0[5]*_t50;
  const double _t83 = 0.6e1*_hc0[4];
  const double _t85 = _hc1[9]*_t51;
  const double _t86 = _hc1[7]*_t51;
  const double _t87 = _hc1[2]*_t46;
  const double _t97 = _t44*_t47;
  const double _t100 = _hc0[3]*_t99 + _hc1[6]*_t99;
  const double _t102 = _hc0[3]*_t101 + _hc1[6]*_t101;
  const double _t106 = _hc1[4]*_t105 + _hc1[5]*_t104 + _t75;
  const double _t107 = _t103*_t80 + _t79;
  const double _t109 = _hc1[2]*_t19*_t62;
  const double _t110 = _hc1[4]*_t104 + _t109*_t26 + _t86;
  const double _t114 = _t100 + _t51*(_hc1[7]*_t105 + 0.36e2*_hc1[8]*_t103 + _t85) + _t84*(_t103*_t83 + _t82);
  const double _t116 = _t25*_t66;
  const double _t117 = 0.12e2*_t116;
  const double _t118 = 0.6e1*M_CBRT2*pow(0.3e1, 0.1e1 / 0.6e1)*_hc1[7]*_t65/(pow(_t1, 0.5e1 / 0.2e1)*_t23);
  const double _t119 = 0.12e2*_hc1[4]*_t24*_t65/pow(_t1, 0.13e2 / 0.6e1);
  const double _t120 = 0.2e1*_t116;
  const double _t123 = _t19*(-_t1*(_t118 + _t119*_t28 + _t120*_t45 + _t122*_t87) + _t117);
  const double _t124 = (0.1e1 / 0.144e3)*_t123;
  const double _t125 = _t19*(-_t1*(_t109*_t122 + _t118 + _t119*_t54 + _t120*_t62) + _t117);
  const double _t126 = (0.1e1 / 0.144e3)*_t125;
  const double _t127 = _t19*(-0.2e1*_hc1[1]*_t67/pow(_t21, 0.3e1 / 0.2e1) + _hc1[2]*_t121*_t19*_t2*_t49/_t21);
  const double _t128 = (0.1e1 / 0.48e2)*_t127;
  const double _t129 = (0.1e1 / 0.24e2)*_t127;

  const double zk = _t27;
  const double dF_dna = _t27 - _t53*(0.36e2*_t30 + 0.36e2*_t32 + _t48 + _t52);
  const double dF_dnb = _t27 - _t53*(_t52 + 0.36e2*_t55 + 0.36e2*_t56 + _t64);
  const double dF_dgaa = _t69;
  const double dF_dgab = _t20*_t68;
  const double dF_dgbb = _t69;
  const double d2F_dna2 = (0.1e1 / 0.1296e4)*_t1*(_t100 - _t51*(-_hc1[7]*_t78 + 0.36e2*_hc1[8]*_t6*_t72 - _t85) - _t70*_t73 - _t73*_t74 + _t77*(_hc1[4]*_t78 + _hc1[5]*_t77 + _t75) + _t78*(_hc1[4]*_t77 + _t26*_t87 + _t86) + _t81*(_t76*_t80 + _t79) - _t84*(_t6*_t72*_t83 - _t82) + _t97*(_t88 + (_t89 * _t89)*_t90 + 0.84e2*_t92 - _t96*(my_piecewise3(_t10, 0, _t95*(0.5e1*_t12*_t71 - _t40*_t94 - 0.1e1/(na * POW_1_3(na)))) + my_piecewise3(_t16, 0, _t35*_t93)))) - _t102 - 0.2e1*_t30 - 0.2e1*_t32 - 0.1e1 / 0.18e2*_t48;
  const double d2F_dna_dnb = (0.1e1 / 0.1296e4)*_t1*(_t106*_t77 + _t107*_t81 + _t108*_t70 + _t108*_t74 + _t110*_t78 + _t114 + _t97*(_t111*_t89*_t90 + 0.42e2*_t112 + _t88 + 0.42e2*_t92 - _t96*(my_piecewise3(_t10, 0, _t113*(-0.2e1*_t40 + 0.5e1*_t41)) + my_piecewise3(_t16, 0, _t113*(-0.2e1*_t59 + 0.5e1*_t60))))) - _t102 - _t30 - _t32 - 0.1e1 / 0.36e2*_t48 - _t55 - _t56 - 0.1e1 / 0.36e2*_t64;
  const double d2F_dnb2 = (0.1e1 / 0.1296e4)*_t1*(0.216e3*_t103*_t107 + _t104*_t106 + _t105*_t110 + _t114 + _t115*_t70 + _t115*_t74 + _t97*((_t111 * _t111)*_t90 + 0.84e2*_t112 + _t88 - _t96*(my_piecewise3(_t10, 0, _t57*_t93) + my_piecewise3(_t16, 0, _t95*(0.5e1*_t17*_t71 - _t59*_t94 - 0.1e1/(nb * POW_1_3(nb))))))) - _t102 - 0.2e1*_t55 - 0.2e1*_t56 - 0.1e1 / 0.18e2*_t64;
  const double d2F_dna_dgaa = _t124;
  const double d2F_dna_dgab = (0.1e1 / 0.72e2)*_t123;
  const double d2F_dna_dgbb = _t124;
  const double d2F_dnb_dgaa = _t126;
  const double d2F_dnb_dgab = (0.1e1 / 0.72e2)*_t125;
  const double d2F_dnb_dgbb = _t126;
  const double d2F_dgaa2 = _t128;
  const double d2F_dgaa_dgab = _t129;
  const double d2F_dgaa_dgbb = _t128;
  const double d2F_dgab2 = (0.1e1 / 0.12e2)*_t127;
  const double d2F_dgab_dgbb = _t129;
  const double d2F_dgbb2 = _t128;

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
