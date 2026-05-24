/*
  Generated from python/gga_exc/gga_c_optc.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_optc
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

static inline void A(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  f_pw(p, rs, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t8 = M_CBRT3*_t7;
  const double _t9 = (M_CBRTPI * M_CBRTPI)*_hc0[0]*_t8;
  const double _t10 = exp(-104.54287582118428*_t9);
  const double _t11 = 0.1e1 - _t10;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = (0.1e1 / (_t6));
  const double _t14 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t15 = _t13*_t14;
  const double _t16 = 277.7112994069239*_hc0[0];
  const double _t17 = _t7/(_t11 * _t11);
  const double _t18 = M_PI*_t10;
  const double _t19 = -313.62862746355285*_hc0[0]*_t15 + 104.54287582118428*_hc0[1];
  const double _t20 = (_t19 * _t19);
  const double _t21 = (M_PI * M_CBRTPI * M_CBRTPI)*_t8;
  const double _t22 = _t10*_t21;
  const double _t23 = _t12*_t21*exp(-209.08575164236856*_t9);
  const double _t24 = _hc0[3]*_t19;
  const double _t25 = ((_hc0[3]) * (_hc0[3]));

  const double f = -0.88547815820543074*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*M_CBRTPI*_t12;
  const double df_dz = -0.3e1*_t17*_t18*(-92.570433135641309*_hc0[1] + _t15*_t16);
  const double d2f_dz2 = _t17*(0.3e1*M_PI*_t10*(1110.8451976276956*_hc0[0]*(_t14 * _t14)/(_t6 * _t6) - 555.4225988138478*_hc0[1]*_t15 + 92.570433135641309*_hc0[2] - _t13*_t16*(my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4))))) - 2.656434474616292*_t20*_t22 - 5.312868949232584*_t20*_t23);
  const double df_drs = 277.7112994069239*_hc0[3]*_t17*_t18;
  const double d2f_drs_dz = _t17*(-833.1338982207717*_hc0[3]*_t15*_t18 + 277.7112994069239*M_PI*_hc0[4]*_t10 - 277.7112994069239*_t22*_t24 - 555.4225988138478*_t23*_t24);
  const double d2f_drs2 = _t17*(277.7112994069239*M_PI*_hc0[5]*_t10 - 29032.737888037773*_t22*_t25 - 58065.475776075546*_t23*_t25);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void H0(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[6];
  A(p, rs, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (_t6 * _t6 * _t6);
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t9 = (t * t);
  const double _t10 = M_CBRTPI;
  const double _t11 = (t * t * t * t);
  const double _t12 = ((_hc0[0]) * (_hc0[0]))*_t11;
  const double _t13 = _hc0[0]*_t9;
  const double _t14 = _t13 + 0.1e1;
  const double _t15 = _t12 + _t14;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _t14*_t16;
  const double _t18 = 0.88547815820543074*_t10*_t17*_t8*_t9 + 0.1e1;
  const double _t19 = log(_t18);
  const double _t20 = _t19*_t8/(M_CBRTPI * M_CBRTPI);
  const double _t21 = 0.090346666666666631*_t13;
  const double _t22 = 0.2e1*_t13;
  const double _t23 = _t22 + 0.1e1;
  const double _t24 = _t17*_t23;
  const double _t25 = 0.045173333333333315*_t13;
  const double _t26 = _t16/_t18;
  const double _t27 = M_CBRT3;
  const double _t28 = (0.1e1 / (_t10));
  const double _t29 = _t27*_t28;
  const double _t30 = _t29*_t7;
  const double _t31 = -1.7709563164108615*_t13*_t24 + 3.541912632821723*_t13 + 1.7709563164108615;
  const double _t32 = _t26*_t9;
  const double _t33 = (_t23 * _t23);
  const double _t34 = _t16*_t33;
  const double _t35 = 0.045173333333333315*_t17;
  const double _t36 = (0.1e1 / (_t15 * _t15));
  const double _t37 = _t14*_t33*_t36;
  const double _t38 = (0.1e1 / 0.8e1)*_t26;
  const double _t39 = _t38*_t7;
  const double _t40 = (_t6 * _t6);
  const double _t41 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t42 = _t29*_t41;
  const double _t43 = _hc0[1]*_t6;
  const double _t44 = 0.1e1 - _t24;
  const double _t45 = _t11*_t26;
  const double _t46 = _t44*_t45;
  const double _t47 = _t43*_t46;
  const double _t48 = 0.20327999999999991*_t31*_t44;
  const double _t49 = 0.3e1*_t29;
  const double _t50 = _t49*(_t16*_t23*_t25 - _t21*_t37 + 0.045173333333333315*_t34 + _t35*(0.4e1*_t13 + 0.1e1) - 0.090346666666666631);
  const double _t51 = _t38*_t40;
  const double _t52 = ((_hc0[1]) * (_hc0[1]));
  const double _t53 = (_t44 * _t44);
  const double _t54 = 0.17999999999999991*_t53;
  const double _t55 = 0.045173333333333315*_t37*_t9;
  const double _t56 = 0.2e1*_t9;
  const double _t57 = _hc0[1]*_hc0[3];
  const double _t58 = ((_hc0[3]) * (_hc0[3]));

  const double f = 0.003188484444444444*_t20*_t7;
  const double df_dt = (0.3e1 / 0.8e1)*_t26*_t30*t*(_t21 - _t24*_t25 + 0.045173333333333315);
  const double d2f_dt2 = _t39*(0.3e1*_t27*_t28*(0.18069333333333326*_t12*_t37 - 0.18069333333333326*_t13*_t34 - _t13*_t35*(0.6e1*_t13 + 0.1e1) + 0.27103999999999989*_t13 + 0.045173333333333315) - 0.22957087999999995*(_t31 * _t31)*_t32);
  const double df_dz = (0.1e1 / 0.8e1)*_t29*_t40*(0.07652362666666665*_t19*_t42 + 0.067759999999999973*_t47);
  const double d2f_dz_dt = _t51*t*(0.22957087999999995*_t27*_t28*_t31*_t41 - _t43*_t45*_t48 - _t43*_t50*_t9);
  const double d2f_dz2 = (0.1e1 / 0.8e1)*_t6*(0.1530472533333333*_t20*(_t41 * _t41) + 0.07652362666666665*_t20*_t6*(my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)))) - _t40*_t45*_t49*(-0.022586666666666658*_hc0[2] + 0.022586666666666658*_t14*_t16*(_hc0[2]*_t22 + _hc0[2] + _t52*_t56) + 0.045173333333333315*_t16*_t23*_t52*_t9 - _t52*_t55) + 0.40655999999999981*_t42*_t47 - _t36*_t40*_t52*_t54*pow(t, 0.8e1)/(_t18 * _t18));
  const double df_drs = 0.0084699999999999966*_hc0[3]*_t30*_t46;
  const double d2f_drs_dt = -_hc0[3]*_t39*(t * t * t)*(_t32*_t48 + _t50);
  const double d2f_drs_dz = _t11*_t51*(0.20327999999999991*_hc0[3]*_t27*_t28*_t41*_t44 - 0.17999999999999988*_t45*_t53*_t57*_t6 - _t49*_t6*(0.045173333333333315*_hc0[1]*_hc0[3]*_t16*_t23*_t9 - 0.022586666666666658*_hc0[4] + 0.022586666666666658*_t14*_t16*(_hc0[4]*_t22 + _hc0[4] + _t56*_t57) - _t55*_t57));
  const double d2f_drs2 = -_t11*_t39*(_t45*_t54*_t58 + _t49*(-0.022586666666666658*_hc0[5] + 0.022586666666666658*_t14*_t16*(_hc0[5]*_t22 + _hc0[5] + _t56*_t58) + 0.045173333333333315*_t16*_t23*_t58*_t9 - _t55*_t58));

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

static inline void RG_C_xc(const xc_func_type *p, double rs, double *out) {
  const double _t1 = (rs * rs);
  const double _t2 = 0.0073889999999999997*_t1 + 23.265999999999998*rs + 2.5680000000000001;
  const double _t3 = 472.0*_t1 + 8723.0*rs + 0.1000e4;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = 944.0*rs + 8723.0;
  const double _t7 = 0.014777999999999999*rs + 23.265999999999998;

  const double f = _t5;
  const double df_drs = _t4*(-_t5*_t6 + _t7);
  const double d2f_drs2 = _t4*(_t2*_t6*(1888.0*rs + 17446.0)/(_t3 * _t3) - 0.2e1*_t4*_t6*_t7 - _t4*(6.9752159999999996*_t1 + 21963.103999999999*rs + 2424.192) + 0.014777999999999999);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void H1(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[3];
  RG_C_xc(p, rs, _hc0);
  const double _t1 = M_CBRT3;
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (t * t);
  const double _t5 = z + 0.1e1;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = 0.1e1 - z;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = my_piecewise3(_t6, _t7, (POW_1_3(_t5) * POW_1_3(_t5))) + my_piecewise3(_t9, _t7, (POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t11 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t12 = (_t10 * _t10 * _t10 * _t10);
  const double _t13 = _t4*rs;
  const double _t14 = exp(-0.25e2 / 0.3e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t1*_t11*_t12*_t13);
  const double _t15 = (_t10 * _t10 * _t10)*_t14;
  const double _t16 = _t15*_t4;
  const double _t17 = _hc0[0] - 0.0018535714285714284;
  const double _t18 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t19 = _t12*_t18*_t4;
  const double _t20 = _t19*rs;
  const double _t21 = _t11*_t20;
  const double _t22 = _t15*t;
  const double _t23 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t24 = _t20*_t23;
  const double _t25 = _t17*_t24;
  const double _t26 = M_CBRT2;
  const double _t27 = (0.1e1 / (M_PI * M_PI * M_PI));
  const double _t28 = (t * t * t * t);
  const double _t29 = pow(_t10, 0.8e1);
  const double _t30 = _t26*_t27*_t28*_t29;
  const double _t31 = _t30*(rs * rs);
  const double _t32 = _t14*_t4;
  const double _t33 = my_piecewise3(_t6, 0, (0.2e1 / 0.3e1)/POW_1_3(_t5)) + my_piecewise3(_t9, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t8));
  const double _t34 = (_t10 * _t10)*_t33;
  const double _t35 = 0.2e1*_t32*_t34;
  const double _t36 = (_t33 * _t33);
  const double _t37 = _t17*_t3;
  const double _t38 = my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5))) + my_piecewise3(_t9, 0, -(0.2e1 / 0.9e1)/(_t8 * POW_1_3(_t8)));
  const double _t39 = 0.5120000e7*_hc0[0] - 9490.2857142857138;
  const double _t40 = (0.1e1 / 0.384e3)*_t19;
  const double _t41 = (0.100e3 / 0.3e1)*_hc0[1];
  const double _t42 = -0.5000e4 / 0.3e1*_t17*_t26*_t27*_t28*_t29*rs + _t24*_t41;
  const double _t43 = _t19*_t23;

  const double f = (0.1e1 / 0.8e1)*_t16*_t3*(0.16e2*_hc0[0] - 0.029657142857142854);
  const double df_dt = 0.4e1*_t17*_t2*_t22*(_t1 - 0.25e2 / 0.3e1*_t21);
  const double d2f_dt2 = (0.1e1 / 0.6144e4)*_t15*(-0.1024000e7*_t25 + 0.768e3*_t3*(0.32e2*_hc0[0] - 0.059314285714285708) + _t31*(0.20480000e8*_hc0[0] - 37961.142857142855));
  const double df_dz = _t17*_t2*_t35*(0.3e1*_t1 - 0.100e3 / 0.3e1*_t21);
  const double d2f_dz_dt = 0.4e1*_t14*_t17*_t34*t*(0.3e1*_t1*_t2 - 0.275e3 / 0.3e1*_t24 + (0.5000e4 / 0.3e1)*_t31);
  const double d2f_dz2 = _t10*_t32*(-0.200e3 / 0.3e1*pow(_t10, 0.5e1)*_t13*_t17*_t18*_t23*_t38 + 0.6e1*_t10*_t37*_t38 - 0.600e3*_t25*_t36 + (0.1e1 / 0.384e3)*_t31*_t36*_t39 + 0.12e2*_t36*_t37);
  const double df_drs = _t16*_t2*(0.2e1*_hc0[1]*_t1 - _t11*_t40*(0.6400e4*_hc0[0] - 11.862857142857143));
  const double d2f_drs_dt = _t22*(0.4e1*_hc0[1]*_t1*_t2 - _t23*_t40*(0.25600e5*_hc0[0] - 47.451428571428572) - _t42);
  const double d2f_drs_dz = _t35*(0.3e1*_hc0[1]*_t1*_t2 - 0.175e3 / 0.3e1*_t17*_t43 - _t42);
  const double d2f_drs2 = _t16*(0.2e1*_hc0[2]*_t3 + (0.1e1 / 0.6144e4)*_t30*_t39 - _t41*_t43);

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

static inline void f_pw91(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t8*xt;
  const double _t10 = _t1*_t9;
  const double _t11 = pow(rs, -0.1e1 / 0.2e1);
  const double _t12 = (0.1e1 / 0.4e1)*_t11;
  const double _t13 = _t10*_t12;
  const double _t14 = _t1*_t12;
  const double _t15 = M_CBRT2;
  const double _t16 = (0.1e1 / (_t7 * _t7));
  const double _t17 = _t16/rs;
  const double _t18 = my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t19 = _t18*xt;
  const double _t20 = _t16*_t19;
  const double _t21 = _t14*_t20;
  const double _t22 = _t17*_t19;
  const double _t23 = 0.2e1*_t15;
  const double _t24 = _t11*_t18*_t23*_t8;
  const double _t25 = _t15*_t8;
  const double _t26 = _t14*_t16*(my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2))) + my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5))));
  const double _t27 = _t1*_t20;
  const double _t28 = (0.1e1 / 0.4e1)*_t27;
  const double _t29 = (_t18 * _t18);
  const double _t30 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t31 = _t1*_t11*_t20;
  const double _t33 = (0.1e1 / 0.16e2)*_t31;
  const double _t35 = pow(rs, -0.3e1 / 0.2e1);
  const double _t36 = _t10*_t35;
  const double _t37 = (0.1e1 / 0.8e1)*_t36;
  const double _t38 = _t23*_t35;
  const double _t39 = _t9/(rs * rs);
  const double _t40 = (0.1e1 / 0.8e1)*_t27*_t35;
  const double _t41 = (0.1e1 / 0.32e2)*_t36;
  const double _t42 = (0.3e1 / 0.16e2)*_t10/pow(rs, 0.5e1 / 0.2e1);
  const double _t43 = (0.1e1 / 0.64e2)*_t36;
  double _hc0[10];
  H0(p, rs, z, _t13, _hc0);
  double _hc1[10];
  H1(p, rs, z, _t13, _hc1);
  double _hc2[6];
  f_pw(p, rs, z, _hc2);
  const double _t32 = _hc0[2]*_t31 - 0.4e1*_hc0[4];
  const double _t34 = _hc1[2]*_t31 - 0.4e1*_hc1[4];

  const double f = _hc0[0] + _hc1[0] + _hc2[0];
  const double df_dxs1 = 0;
  const double d2f_dxs12 = 0;
  const double df_dxs0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0;
  const double df_dxt = _t14*_t8*(_hc0[1] + _hc1[1]);
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = (0.1e1 / 0.8e1)*_t15*_t17*(_hc0[2] + _hc1[2]);
  const double df_dz = -_hc0[1]*_t21 + _hc0[3] - _hc1[1]*_t21 + _hc1[3] + _hc2[1];
  const double d2f_dz_dxs1 = 0;
  const double d2f_dz_dxs0 = 0;
  const double d2f_dz_dxt = (0.1e1 / 0.8e1)*_t25*(-_hc0[1]*_t24 - _hc0[2]*_t22 + 0.2e1*_hc0[4]*_t11*_t15 - _hc1[1]*_t24 - _hc1[2]*_t22 + 0.2e1*_hc1[4]*_t11*_t15);
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc0[1]*_t1*_t11*_t29*_t30*xt - _hc0[1]*_t26*xt - _hc0[4]*_t11*_t28 + _hc0[5] + (0.1e1 / 0.2e1)*_hc1[1]*_t1*_t11*_t29*_t30*xt - _hc1[1]*_t26*xt - _hc1[4]*_t21 + _hc1[5] + _hc2[2] + _t32*_t33 + _t33*_t34;
  const double df_drs = -_hc0[1]*_t37 + _hc0[6] - _hc1[1]*_t37 + _hc1[6] + _hc2[3];
  const double d2f_drs_dxs1 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d2f_drs_dxt = (0.1e1 / 0.16e2)*_t25*(-_hc0[1]*_t38 - _hc0[2]*_t39 + 0.4e1*_hc0[7]*_t11*_t15 - _hc1[1]*_t38 - _hc1[2]*_t39 + 0.4e1*_hc1[7]*_t11*_t15);
  const double d2f_drs_dz = _hc0[1]*_t40 - _hc0[7]*_t11*_t28 + _hc0[8] + _hc1[1]*_t40 - _hc1[7]*_t11*_t28 + _hc1[8] + _hc2[4] + _t32*_t41 + _t34*_t41;
  const double d2f_drs2 = _hc0[1]*_t42 - _hc0[7]*_t37 + _hc0[9] + _hc1[1]*_t42 - _hc1[7]*_t37 + _hc1[9] + _hc2[5] + _t43*(_hc0[2]*_t36 - 0.8e1*_hc0[7]) + _t43*(_hc1[2]*_t36 - 0.8e1*_hc1[7]);

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dxt;
  out[7] = d2f_dxt_dxs1;
  out[8] = d2f_dxt_dxs0;
  out[9] = d2f_dxt2;
  out[10] = df_dz;
  out[11] = d2f_dz_dxs1;
  out[12] = d2f_dz_dxs0;
  out[13] = d2f_dz_dxt;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dxs1;
  out[17] = d2f_drs_dxs0;
  out[18] = d2f_drs_dxt;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

static inline void optc_f2(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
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
  const double _t12 = _t1 <= p->zeta_threshold;
  const double _t13 = my_piecewise3(_t12, p->zeta_threshold, _t1);
  const double _t14 = -_t7;
  const double _t15 = _t14 <= p->zeta_threshold;
  const double _t16 = my_piecewise3(_t15, p->zeta_threshold, _t14);
  const double _t17 = (0.1e1 / 0.2e1)*_t16;
  const double _t18 = (0.1e1 / 0.2e1)*_t13;
  const double _t19 = my_piecewise3(_t12, 0, 0.1e1);
  const double _t20 = my_piecewise3(_t15, 0, -0.1e1);
  const double _t21 = _t13*_t2*_t6;
  const double _t22 = _t11*_t16*_t8;
  const double _t24 = (0.1e1 / (_t1 * _t1));
  const double _t26 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t27 = _t26*(rs * rs);
  const double _t29 = (0.1e1 / (_t7 * _t7));
  double _hc0[21];
  f_pw91(p, _t6, 0.1e1, xs0, 0, 0, _hc0);
  double _hc1[21];
  f_pw91(p, _t11, -0.1e1, xs1, 0, 0, _hc1);
  const double _t23 = _hc0[15]*_t6;
  const double _t25 = _hc0[20]*_t13*(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t28 = _hc1[15]*_t11;
  const double _t30 = _hc1[20]*_t16*(POW_1_3(_t9) * POW_1_3(_t9));
  const double _t31 = _hc0[15]*_t13*_t3;
  const double _t32 = _hc1[15]*_t10*_t16;

  const double f = (0.1e1 / 0.2e1)*_hc0[0]*_t13 + (0.1e1 / 0.2e1)*_hc1[0]*_t16;
  const double df_dxs1 = _hc1[6]*_t17;
  const double d2f_dxs12 = _hc1[9]*_t17;
  const double df_dxs0 = _hc0[6]*_t18;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = _hc0[9]*_t18;
  const double df_dxt = 0;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = 0;
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[0]*_t19 - 0.1e1 / 0.6e1*_hc0[15]*_t21 + (0.1e1 / 0.2e1)*_hc1[0]*_t20 - 0.1e1 / 0.6e1*_hc1[15]*_t22;
  const double d2f_dz_dxs1 = -0.1e1 / 0.6e1*_hc1[18]*_t22 + (0.1e1 / 0.2e1)*_hc1[6]*_t20;
  const double d2f_dz_dxs0 = -0.1e1 / 0.6e1*_hc0[18]*_t21 + (0.1e1 / 0.2e1)*_hc0[6]*_t19;
  const double d2f_dz_dxt = 0;
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t12, 0, 0) + (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t15, 0, 0) + (0.2e1 / 0.9e1)*_t13*_t23*_t24 + (0.2e1 / 0.9e1)*_t16*_t28*_t29 - 0.1e1 / 0.3e1*_t19*_t2*_t23 - 0.1e1 / 0.3e1*_t20*_t28*_t8 + (0.1e1 / 0.18e2)*_t24*_t25*_t27 + (0.1e1 / 0.18e2)*_t27*_t29*_t30;
  const double df_drs = (0.1e1 / 0.2e1)*_t4*(_t31 + _t32);
  const double d2f_drs_dxs1 = _hc1[18]*_t10*_t17*_t4;
  const double d2f_drs_dxs0 = _hc0[18]*_t18*_t3*_t4;
  const double d2f_drs_dxt = 0;
  const double d2f_drs_dz = (0.1e1 / 0.6e1)*_t4*(0.3e1*_hc0[15]*_t19*_t3 + 0.3e1*_hc1[15]*_t10*_t20 - _t2*_t25*_t5 - _t2*_t31 - _t30*_t5*_t8 - _t32*_t8);
  const double d2f_drs2 = (0.1e1 / 0.2e1)*_t26*(_t25 + _t30);

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dxt;
  out[7] = d2f_dxt_dxs1;
  out[8] = d2f_dxt_dxs0;
  out[9] = d2f_dxt2;
  out[10] = df_dz;
  out[11] = d2f_dz_dxs1;
  out[12] = d2f_dz_dxs0;
  out[13] = d2f_dz_dxt;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dxs1;
  out[17] = d2f_drs_dxs0;
  out[18] = d2f_drs_dxt;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_optc_params *params;

  assert(p->params != NULL);
  params = (gga_c_optc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = M_CBRT2*_t2;
  double _hc0[21];
  optc_f2(p, _t1, 0, 0, _t3, _t3, _hc0);
  double _hc1[21];
  f_pw91(p, _t1, 0, _t2, 0, 0, _hc1);

  const double zk = -_hc0[0]*(params->c1 - params->c2) + _hc1[0]*params->c1;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_optc_params *params;

  assert(p->params != NULL);
  params = (gga_c_optc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = M_CBRT2;
  const double _t6 = sqrt(gaa);
  const double _t7 = _t6/(na * POW_1_3(na));
  const double _t8 = _t5*_t7;
  const double _t9 = params->c1 - params->c2;
  const double _t11 = 0.8e1*_t6/na;
  const double _t12 = _t11*_t5;
  double _hc0[21];
  optc_f2(p, _t4, 0, 0, _t8, _t8, _hc0);
  double _hc1[21];
  f_pw91(p, _t4, 0, _t7, 0, 0, _hc1);
  const double _t10 = _hc0[0]*_t9 - _hc1[0]*params->c1;

  const double zk = -_t10;
  const double dF_dna = -_t10 - 0.1e1 / 0.6e1*_t2*(-_t9*(_hc0[1]*_t12 + _hc0[15]*_t1 + _hc0[3]*_t12) + params->c1*(_hc1[15]*_t1 + _hc1[6]*_t11));
  const double dF_dgaa = _t3*(_hc1[6]*params->c1 - _t5*_t9*(_hc0[1] + _hc0[3]))/_t6;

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
  gga_c_optc_params *params;

  assert(p->params != NULL);
  params = (gga_c_optc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.6e1)*_t1;
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t2*_t4;
  const double _t6 = M_CBRT2;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = params->c1 - params->c2;
  const double _t15 = _t7/na;
  const double _t18 = 0.8e1*_t15;
  const double _t22 = (0.1e1 / (_t7));
  const double _t24 = _t11*_t6;
  const double _t26 = 0.112e3*_t15;
  const double _t28 = _t2*_t3;
  const double _t29 = _t18*_t6;
  const double _t30 = 0.8e1*_t10;
  const double _t31 = 0.6e1*_t22;
  const double _t33 = _t22*_t3;
  const double _t34 = 0.8e1*_t22;
  const double _t36 = 0.8e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t38 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t39 = (0.1e1 / (gaa));
  const double _t40 = _t39*_t6;
  double _hc0[21];
  optc_f2(p, _t5, 0, 0, _t10, _t10, _hc0);
  double _hc1[21];
  f_pw91(p, _t5, 0, _t9, 0, 0, _hc1);
  const double _t12 = _hc0[0]*_t11 - _hc1[0]*params->c1;
  const double _t13 = _hc1[15]*_t2;
  const double _t14 = 0.8e1*_hc1[6];
  const double _t16 = params->c1*(_t13 + _t14*_t15);
  const double _t17 = _hc0[15]*_t2;
  const double _t19 = _hc0[1]*_t6;
  const double _t20 = _hc0[3]*_t6;
  const double _t21 = _t17 + _t18*_t19 + _t18*_t20;
  const double _t23 = _hc1[6]*params->c1;
  const double _t25 = _t24*(_hc0[1] + _hc0[3]);
  const double _t27 = _hc1[18]*_t2;
  const double _t32 = _hc1[9]*_t8;
  const double _t35 = _hc0[2]*_t8;
  const double _t37 = _hc0[5]*_t8;

  const double zk = -_t12;
  const double dF_dna = -_t12 - 0.1e1 / 0.6e1*_t3*(-_t11*_t21 + _t16);
  const double dF_dgaa = _t22*_t4*(_t23 - _t25);
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t8*(0.12e2*_t11*_t21 - _t11*(0.8e1*_t17 + _t19*_t26 + _t20*_t26 + _t28*(_hc0[16]*_t29 + _hc0[17]*_t29 + _hc0[20]*_t2) + _t30*(_hc0[16]*_t2 + _hc0[2]*_t29) + _t30*(_hc0[17]*_t2 + _hc0[5]*_t29)) - 0.12e2*_t16 + params->c1*(_hc1[6]*_t26 + 0.8e1*_t13 + _t28*(_hc1[18]*_t18 + _hc1[20]*_t2) + 0.8e1*_t9*(_hc1[9]*_t18 + _t27)));
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t8*(_t11*(POW_1_3(0.12e2)*_t1*_t33*(_hc0[16] + _hc0[17]) + _t19*_t34 + _t20*_t34 + _t35*_t36 + _t36*_t37) + _t23*_t31 - _t25*_t31 - params->c1*(_t14*_t22 + _t27*_t33 + 0.8e1*_t32));
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t3*(-_t24*(_hc0[1]*_t38 + _hc0[3]*_t38 - _t35*_t40 - _t37*_t40) + params->c1*(_hc1[6]*_t38 - _t32*_t39));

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
  gga_c_optc_params *params;

  assert(p->params != NULL);
  params = (gga_c_optc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (na - nb)/_t1;
  double _hc0[21];
  optc_f2(p, _t2, _t3, 0, sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), _hc0);
  double _hc1[21];
  f_pw91(p, _t2, _t3, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), 0, 0, _hc1);

  const double zk = -_hc0[0]*(params->c1 - params->c2) + _hc1[0]*params->c1;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_optc_params *params;

  assert(p->params != NULL);
  params = (gga_c_optc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t2*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = sqrt(gaa);
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = sqrt(gbb);
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t12 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t13 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t14 = params->c1 - params->c2;
  const double _t16 = _t12*_t3;
  const double _t18 = -_t5*_t6;
  const double _t19 = 0.6e1*_t6;
  const double _t20 = _t19*(_t18 + 0.1e1);
  const double _t22 = (0.1e1 / 0.6e1)*_t1;
  const double _t23 = _t19*(_t18 - 0.1e1);
  const double _t26 = (0.1e1 / 0.2e1)*_t1;
  double _hc0[21];
  optc_f2(p, _t4, _t7, 0, _t8*_t9, _t10*_t11, _hc0);
  double _hc1[21];
  f_pw91(p, _t4, _t7, _t12*_t13, 0, 0, _hc1);
  const double _t15 = _hc0[0]*_t14 - _hc1[0]*params->c1;
  const double _t17 = _hc0[15]*_t16;
  const double _t21 = _hc1[15]*_t16 + 0.8e1*_hc1[6]*_t13/(_t1 * _t1 * POW_1_3(_t1));
  const double _t24 = _hc1[6]*params->c1/_t13;
  const double _t25 = -_t12*_t24;

  const double zk = -_t15;
  const double dF_dna = -_t15 - _t22*(-_t14*(-_hc0[10]*_t20 + 0.8e1*_hc0[3]*_t8/(na * na * POW_1_3(na)) + _t17) + params->c1*(-_hc1[10]*_t20 + _t21));
  const double dF_dnb = -_t15 - _t22*(-_t14*(0.8e1*_hc0[1]*_t10/(nb * nb * POW_1_3(nb)) - _hc0[10]*_t23 + _t17) + params->c1*(-_hc1[10]*_t23 + _t21));
  const double dF_dgaa = -_t26*(_hc0[3]*_t14*_t9/_t8 + _t25);
  const double dF_dgab = _t2*_t24;
  const double dF_dgbb = -_t26*(_hc0[1]*_t11*_t14/_t10 + _t25);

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
  gga_c_optc_params *params;

  assert(p->params != NULL);
  params = (gga_c_optc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t6*_t7;
  const double _t9 = sqrt(gaa);
  const double _t10 = (0.1e1 / (na * POW_1_3(na)));
  const double _t11 = sqrt(gbb);
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t13 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t14 = gaa + 0.2e1*gab + gbb;
  const double _t15 = sqrt(_t14);
  const double _t16 = params->c1 - params->c2;
  const double _t18 = -_t6*_t7;
  const double _t19 = _t18 + 0.1e1;
  const double _t20 = 0.6e1*_t7;
  const double _t21 = _t19*_t20;
  const double _t22 = 0.8e1/(na * na * POW_1_3(na));
  const double _t23 = _t22*_t9;
  const double _t24 = _t13*_t3;
  const double _t28 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t29 = 0.8e1*_t28;
  const double _t31 = (0.1e1 / 0.6e1)*_t1;
  const double _t32 = _t18 - 0.1e1;
  const double _t33 = _t20*_t32;
  const double _t34 = 0.8e1/(nb * nb * POW_1_3(nb));
  const double _t35 = _t11*_t34;
  const double _t37 = _t10*_t16;
  const double _t38 = (0.1e1 / (_t9));
  const double _t41 = (0.1e1 / (_t15));
  const double _t43 = _t13*params->c1;
  const double _t45 = (0.1e1 / 0.2e1)*_t1;
  const double _t46 = _t2*params->c1;
  const double _t47 = (0.1e1 / (_t11));
  const double _t48 = _t12*_t16;
  const double _t49 = _t47*_t48;
  const double _t51 = _t8 - 0.1e1;
  const double _t52 = -_t51;
  const double _t53 = _t20*_t52;
  const double _t57 = _t29*_t3;
  const double _t59 = 0.72e2/(_t1 * _t1);
  const double _t63 = _t20*_t51;
  const double _t66 = _t15*_t29;
  const double _t71 = _t8 + 0.1e1;
  const double _t72 = _t20*_t71;
  const double _t77 = 0.72e2*_t6/(_t1 * _t1 * _t1);
  const double _t88 = _t28*params->c1;
  const double _t97 = (0.1e1 / 0.4e1)*_t1;
  double _hc0[21];
  optc_f2(p, _t5, _t8, 0, _t10*_t9, _t11*_t12, _hc0);
  double _hc1[21];
  f_pw91(p, _t5, _t8, _t13*_t15, 0, 0, _hc1);
  const double _t17 = _hc0[0]*_t16 - _hc1[0]*params->c1;
  const double _t25 = _hc0[15]*_t24;
  const double _t26 = _hc0[3]*_t23 + _t25;
  const double _t27 = _hc1[6]*_t15;
  const double _t30 = _hc1[15]*_t24 + _t27*_t29;
  const double _t36 = _hc0[1]*_t35 + _t25;
  const double _t39 = _hc0[3]*_t38;
  const double _t40 = _t37*_t39;
  const double _t42 = _hc1[6]*_t41;
  const double _t44 = -_t42*_t43;
  const double _t50 = _hc0[1]*_t49;
  const double _t54 = _t16*(-_hc0[10]*_t53 + _t26);
  const double _t55 = _hc1[10]*_t52;
  const double _t56 = params->c1*(-_t20*_t55 + _t30);
  const double _t58 = _hc0[15]*_t57;
  const double _t60 = _hc0[10]*_t59;
  const double _t61 = _hc0[5]*_t22;
  const double _t62 = _hc0[17]*_t24;
  const double _t64 = _hc0[20]*_t24;
  const double _t65 = _hc0[19]*_t24;
  const double _t67 = _hc1[13]*_t66 + _hc1[19]*_t24;
  const double _t68 = _hc1[18]*_t24 + _hc1[9]*_t66;
  const double _t69 = _hc1[18]*_t66 + _hc1[20]*_t24;
  const double _t70 = _hc1[15]*_t57 + 0.112e3*_t27/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t73 = _t16*(_hc0[10]*_t72 + _t36);
  const double _t74 = params->c1*(_hc1[10]*_t72 + _t30);
  const double _t75 = _hc0[11]*_t35 + _hc0[14]*_t72 + _t65;
  const double _t76 = _hc0[12]*_t72 + _t62;
  const double _t78 = _t24*(_hc0[16]*_t35 + _hc0[19]*_t72 + _t64) + _t58;
  const double _t79 = _hc1[14]*_t72 + _t67;
  const double _t80 = _t24*(_hc1[19]*_t72 + _t69) + _t66*(_hc1[13]*_t72 + _t68) + _t70;
  const double _t81 = _hc0[2]*_t34;
  const double _t82 = _hc0[16]*_t24;
  const double _t83 = _hc1[13]*_t41;
  const double _t84 = 0.6e1*_t83;
  const double _t85 = _hc1[9]*_t13;
  const double _t86 = _hc1[18]*_t4*_t41;
  const double _t87 = 0.8e1*_t42 + 0.8e1*_t85 + _t86;
  const double _t89 = _t88*(-_t19*_t84 + _t87);
  const double _t90 = -0.6e1*_hc1[6]*_t13*_t41*params->c1;
  const double _t91 = 0.6e1*_t40 + _t90;
  const double _t92 = (0.1e1 / 0.3e1)*_t42 + (0.4e1 / 0.3e1)*_t85 + (0.1e1 / 0.6e1)*_t86;
  const double _t93 = 0.6e1*_t50 + _t90;
  const double _t94 = _t88*(-_t32*_t84 + _t87);
  const double _t95 = _hc1[6]/pow(_t14, 0.3e1 / 0.2e1) - _t85/_t14;
  const double _t96 = _t43*_t95;
  const double _t98 = _t46*_t95;
  const double _t99 = -0.1e1 / 0.2e1*_t98;

  const double zk = -_t17;
  const double dF_dna = -_t17 - _t31*(-_t16*(-_hc0[10]*_t21 + _t26) + params->c1*(-_hc1[10]*_t21 + _t30));
  const double dF_dnb = -_t17 - _t31*(-_t16*(-_hc0[10]*_t33 + _t36) + params->c1*(-_hc1[10]*_t33 + _t30));
  const double dF_dgaa = -_t45*(_t40 + _t44);
  const double dF_dgab = _t42*_t46;
  const double dF_dgbb = -_t45*(_t44 + _t50);
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t1*(-_t16*(0.112e3*_hc0[3]*_t9/(na * na * na * POW_1_3(na)) + _t23*(_hc0[12]*_t63 + _t61*_t9 + _t62) + _t24*(_hc0[17]*_t23 + _hc0[19]*_t63 + _t64) - _t52*_t60 + _t58 + _t63*(_hc0[12]*_t23 - _hc0[14]*_t53 + _t65)) + params->c1*(_t24*(_hc1[19]*_t63 + _t69) - _t55*_t59 + _t63*(-_hc1[14]*_t53 + _t67) + _t66*(_hc1[13]*_t63 + _t68) + _t70)) + (0.1e1 / 0.3e1)*_t54 - 0.1e1 / 0.3e1*_t56;
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*(-_t16*(_hc0[10]*_t77 + _t23*_t76 + _t63*_t75 + _t78) + params->c1*(_hc1[10]*_t77 + _t63*_t79 + _t80)) + (0.1e1 / 0.6e1)*_t54 - 0.1e1 / 0.6e1*_t56 + (0.1e1 / 0.6e1)*_t73 - 0.1e1 / 0.6e1*_t74;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(-_t16*(0.112e3*_hc0[1]*_t11/(nb * nb * nb * POW_1_3(nb)) + _t35*(_hc0[11]*_t72 + _t11*_t81 + _t82) + _t60*_t71 + _t72*_t75 + _t78) + params->c1*(_hc1[10]*_t59*_t71 + _t72*_t79 + _t80)) + (0.1e1 / 0.3e1)*_t73 - 0.1e1 / 0.3e1*_t74;
  const double d2F_dna_dgaa = -0.1e1 / 0.12e2*_t1*(-_t37*(-_hc0[12]*_t21*_t38 + _t38*_t62 + 0.8e1*_t39/na + _t61) + _t89) - 0.1e1 / 0.12e2*_t91;
  const double d2F_dna_dgab = _t43*(_hc1[13]*_t41*_t52 - _t92);
  const double d2F_dna_dgbb = -0.1e1 / 0.12e2*_t1*(_t49*(_hc0[11]*_t53 - _t82) + _t89) - 0.1e1 / 0.12e2*_t93;
  const double d2F_dnb_dgaa = -0.1e1 / 0.12e2*_t1*(-_t37*_t38*_t76 + _t94) - 0.1e1 / 0.12e2*_t91;
  const double d2F_dnb_dgab = _t43*(-_t71*_t83 - _t92);
  const double d2F_dnb_dgbb = -0.1e1 / 0.12e2*_t1*(-_t48*(0.8e1*_hc0[1]*_t47/nb - _hc0[11]*_t33*_t47 + _t47*_t82 + _t81) + _t94) - 0.1e1 / 0.12e2*_t93;
  const double d2F_dgaa2 = -_t97*(-_t37*(_hc0[3]/pow(gaa, 0.3e1 / 0.2e1) - _hc0[5]*_t10/gaa) + _t96);
  const double d2F_dgaa_dgab = _t99;
  const double d2F_dgaa_dgbb = -0.1e1 / 0.4e1*_t98;
  const double d2F_dgab2 = -_t98;
  const double d2F_dgab_dgbb = _t99;
  const double d2F_dgbb2 = -_t97*(-_t48*(_hc0[1]/pow(gbb, 0.3e1 / 0.2e1) - _hc0[2]*_t12/gbb) + _t96);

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
