/*
  Generated from python/gga_exc/gga_c_gaploc.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_gaploc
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

static inline void gap_t(const xc_func_type *p, double rs, double z, double xt, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow((0.1e1 / (rs * rs * rs)), 0.1e1 / 0.6e1);
  const double _t9 = (0.1e1 / 0.4e1)*_t8;
  const double _t10 = _t7*_t9;
  const double _t11 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t12 = (0.1e1 / (_t6 * _t6));
  const double _t13 = _t12*_t9;
  const double _t14 = _t11*_t13;
  const double _t15 = _t7*_t8;
  const double _t16 = (0.1e1 / 0.8e1)/rs;
  const double _t17 = _t15*_t16;

  const double f = _t10*xt;
  const double df_dxt = _t10;
  const double d2f_dxt2 = 0;
  const double df_dz = -_t14*xt;
  const double d2f_dz_dxt = -_t14;
  const double d2f_dz2 = _t13*xt*(0.2e1*(_t11 * _t11)*_t7 - my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) - my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4))));
  const double df_drs = -_t17*xt;
  const double d2f_drs_dxt = -_t17;
  const double d2f_drs_dz = _t11*_t12*_t16*_t8*xt;
  const double d2f_drs2 = (0.3e1 / 0.16e2)*_t15*xt/(rs * rs);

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

static inline void gaploc_alpha(const xc_func_type *p, double t, double *out) {
  const double _t1 = (t * t * t);
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(0.3e1*_t1 + 8.5461299999999998);
  const double _t5 = 0.54e2*_t1;

  const double f = _t4;
  const double df_dt = _t3*(t * t)*(-_t3*(0.9e1*_t1 + 25.638390000000001) + 0.9e1);
  const double d2f_dt2 = _t3*t*(_t1*(_t5 + 153.83034000000001)/(_t2 * _t2) - _t3*_t5 - 0.6e1*_t4 + 0.18e2);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
}

static inline void gaploc_s(const xc_func_type *p, double xt, double *out) {
  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*xt;
  const double df_dxt = _t1;
  const double d2f_dxt2 = 0;

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
}

static inline void f_gap(const xc_func_type *p, double rs, double z, double xt, double *out) {
  double _hc0[3];
  gaploc_s(p, xt, _hc0);
  double _hc1[10];
  gap_t(p, rs, 0, xt, _hc1);
  double _hc2[3];
  gaploc_alpha(p, _hc1[0], _hc2);
  double _hc3[6];
  f_pw(p, rs, 0, _hc3);
  double _hc4[10];
  gap_t(p, rs, 0.1e1, xt, _hc4);
  double _hc5[3];
  gaploc_alpha(p, _hc4[0], _hc5);
  double _hc6[6];
  f_pw(p, rs, 0.1e1, _hc6);
  double _hc7[3];
  opz_pow_n_4_3(p, z, _hc7);
  double _hc8[3];
  opz_pow_n_4_3(p, -z, _hc8);
  const double _t1 = -_hc3[0];
  const double _t2 = pow(_hc0[0], _hc2[0]);
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = sqrt(rs);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = 0.079280000000000003*_t5 + 0.049529999999999998*rs + 1.07924;
  const double _t8 = _t5*_t7 + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = 0.023653546799999998*_t9;
  const double _t11 = 0.2e1*((_hc3[0]) * (_hc3[0])) - _t10*_t6;
  const double _t12 = -_t11;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t13*_t4;
  const double _t15 = (0.1e1 / (_t8 * _t8));
  const double _t16 = 0.0049064417999999995*_t15;
  const double _t17 = (rs * rs);
  const double _t18 = (rs * rs * rs);
  const double _t19 = (rs * rs * rs * rs);
  const double _t20 = 0.001268*_t17 - 0.0001136*_t18 + 3.8410000000000002e-6*_t19 - 0.0070260000000000001*rs + 0.02504;
  const double _t21 = -_t20;
  const double _t22 = _hc3[0]*_t21;
  const double _t23 = -_t16 + _t22;
  const double _t24 = ((_hc0[0]) * (_hc0[0]));
  const double _t25 = _t24 + 14.709046000000001;
  const double _t26 = 0.089542499999999997*_t25;
  const double _t27 = _t2*_t26;
  const double _t28 = _t23*_t27;
  const double _t29 = (0.1e1 / (rs));
  const double _t30 = (M_CBRTPI * M_CBRTPI);
  const double _t31 = _t29*_t30;
  const double _t32 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t33 = M_CBRT3;
  const double _t34 = _t32*_t33;
  const double _t35 = _t31*_t34;
  const double _t36 = _t28*_t35;
  const double _t37 = _t14*_t36;
  const double _t38 = _t1 + _t37;
  const double _t39 = _hc3[0]*_t20;
  const double _t40 = _t16 + _t39;
  const double _t41 = 0.28125*_t40;
  const double _t42 = (0.1e1 / (_t11));
  const double _t43 = 0.2e1*_hc2[0];
  const double _t44 = pow(_hc0[0], _t43);
  const double _t45 = (0.1e1 / (_t3 * _t3));
  const double _t46 = _t44*_t45;
  const double _t47 = _t42*_t46;
  const double _t48 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t49 = M_CBRT2;
  const double _t50 = _t29*_t49;
  const double _t51 = (_t25 * _t25);
  const double _t52 = (M_PI * M_CBRTPI)*_t51;
  const double _t53 = _t48*_t50*_t52;
  const double _t54 = _t20*rs;
  const double _t55 = pow(rs, 0.3e1 / 0.2e1);
  const double _t56 = _hc3[0]*_t9;
  const double _t57 = _t55*_t56;
  const double _t58 = 0.099059999999999995*_t57;
  const double _t59 = _t4*_t42;
  const double _t60 = _t2*_t25;
  const double _t61 = _t59*_t60;
  const double _t62 = (0.1e1 / (_t17));
  const double _t63 = _t30*_t34;
  const double _t64 = _t62*_t63;
  const double _t65 = 0.375*_t64;
  const double _t66 = _t41*_t47*_t53 - _t61*_t65*(0.23877999999999999*_t54 + _t58) + 0.1e1;
  const double _t67 = (0.1e1 / (_t66));
  const double _t68 = _t27*_t40;
  const double _t69 = _t35*_t68;
  const double _t70 = _t59*_t69;
  const double _t71 = _t1 + _t70;
  const double _t72 = -_hc6[0];
  const double _t73 = pow(_hc0[0], _hc5[0]);
  const double _t74 = _t73 + 0.1e1;
  const double _t75 = (0.1e1 / (_t74));
  const double _t76 = 0.00179054*_t5 + 0.047198499999999997*rs + 1.4967600000000001;
  const double _t77 = _t5*_t76 + 0.1e1;
  const double _t78 = (0.1e1 / (_t77));
  const double _t79 = 0.0060919103949999996*_t78;
  const double _t80 = 0.2e1*((_hc6[0]) * (_hc6[0])) - _t6*_t79;
  const double _t81 = -_t80;
  const double _t82 = (0.1e1 / (_t81));
  const double _t83 = _t75*_t82;
  const double _t84 = (0.1e1 / (_t77 * _t77));
  const double _t85 = 0.0044553968044999991*_t84;
  const double _t86 = 0.00193483*_t17 - 0.000179118*_t18 + 6.1579799999999996e-6*_t19 - 0.0099997799999999998*rs + 0.032409100000000003;
  const double _t87 = -_t86;
  const double _t88 = _hc6[0]*_t87;
  const double _t89 = -_t85 + _t88;
  const double _t90 = 0.024200624999999996*_t25;
  const double _t91 = _t73*_t90;
  const double _t92 = _t89*_t91;
  const double _t93 = _t35*_t92;
  const double _t94 = _t83*_t93;
  const double _t95 = _t72 + _t94;
  const double _t96 = (0.1e1 / (_t80));
  const double _t97 = _hc6[0]*_t86;
  const double _t98 = _t85 + _t97;
  const double _t99 = 0.2e1*_hc5[0];
  const double _t100 = pow(_hc0[0], _t99);
  const double _t101 = (0.1e1 / (_t74 * _t74));
  const double _t102 = _t100*_t101;
  const double _t103 = _t102*_t98;
  const double _t104 = _t103*_t96;
  const double _t105 = _t86*rs;
  const double _t106 = _hc6[0]*_t78;
  const double _t107 = _t106*_t55;
  const double _t108 = 0.094396999999999995*_t107;
  const double _t109 = _t75*_t96;
  const double _t110 = _t25*_t73;
  const double _t111 = _t109*_t110;
  const double _t112 = 0.28125*_t104*_t53 - _t111*_t65*(0.064534999999999995*_t105 + _t108) + 0.1e1;
  const double _t113 = (0.1e1 / (_t112));
  const double _t114 = (0.1e1 / 0.2e1)/(0.1e1 - _t49);
  const double _t115 = _t114*(_hc7[0] + _hc8[0] - 0.2e1);
  const double _t116 = _t34*_t67;
  const double _t117 = _t116*_t14;
  const double _t118 = pow(_hc0[0], _hc2[0] + 0.1e1);
  const double _t119 = _hc0[1]*_t118;
  const double _t120 = 0.17908499999999999*_t119;
  const double _t121 = log(_hc0[0]);
  const double _t122 = _hc1[1]*_hc2[1];
  const double _t123 = _hc0[1]/_hc0[0];
  const double _t124 = _hc2[0]*_t123 + _t121*_t122;
  const double _t125 = _t124*_t26;
  const double _t126 = _t125*_t2;
  const double _t127 = _t4*_t44;
  const double _t128 = _t125*_t127;
  const double _t129 = _t120 + _t126 - _t128;
  const double _t130 = _t129*_t23;
  const double _t131 = 0.75*_t29;
  const double _t132 = _t49*(_t58 + rs*(0.00030277304*_t17 - 2.7125407999999998e-5*_t18 + 9.1715398000000002e-7*_t19 - 0.00167766828*rs + 0.0059790512000000001));
  const double _t133 = _t119*_t132;
  const double _t134 = _t131*_t133;
  const double _t135 = _t30*_t33;
  const double _t136 = 1.125*_t25;
  const double _t137 = _t135*_t136;
  const double _t138 = pow(_hc0[0], _t43 + 0.1e1);
  const double _t139 = _hc0[1]*_t4;
  const double _t140 = _t138*_t139;
  const double _t141 = _t140*_t23;
  const double _t142 = 0.375*_t29;
  const double _t143 = _t132*_t142;
  const double _t144 = _t143*_t60;
  const double _t145 = _t124*_t144;
  const double _t146 = _t124*_t127;
  const double _t147 = _t135*_t51;
  const double _t148 = 0.5625*_t147;
  const double _t149 = _t148*_t23;
  const double _t150 = _t146*_t149;
  const double _t151 = 0.3e1*_hc2[0];
  const double _t152 = pow(_hc0[0], _t151);
  const double _t153 = _t152*_t45;
  const double _t154 = _t124*_t153;
  const double _t155 = _t149*_t154;
  const double _t156 = _t143*_t25;
  const double _t157 = _t146*_t156;
  const double _t158 = _t134 + _t137*_t141 + _t145 + _t150 - _t155 - _t157;
  const double _t159 = _t158*_t38;
  const double _t160 = POW_1_3(0.6e1);
  const double _t161 = (0.1e1 / (_t66 * _t66));
  const double _t162 = _t160*_t161;
  const double _t163 = _t14*_t162;
  const double _t164 = _t159*_t163;
  const double _t165 = _t113*_t34;
  const double _t166 = _t165*_t83;
  const double _t167 = pow(_hc0[0], _hc5[0] + 0.1e1)*_hc0[1];
  const double _t168 = 0.048401249999999993*_t167;
  const double _t169 = _hc4[1]*_hc5[1];
  const double _t170 = _hc5[0]*_t123 + _t121*_t169;
  const double _t171 = _t170*_t90;
  const double _t172 = _t171*_t73;
  const double _t173 = _t100*_t75;
  const double _t174 = _t171*_t173;
  const double _t175 = _t168 + _t172 - _t174;
  const double _t176 = _t175*_t89;
  const double _t177 = (0.1e1 / (_t112 * _t112));
  const double _t178 = _t108 + rs*(0.00012486425404999998*_t17 - 1.155938013e-5*_t18 + 3.9740523929999996e-7*_t19 - 0.0006453358022999999*rs + 0.0020915212684999998);
  const double _t179 = _t178*_t49;
  const double _t180 = _t131*_t179;
  const double _t181 = _t167*_t180;
  const double _t182 = pow(_hc0[0], _t99 + 0.1e1);
  const double _t183 = _hc0[1]*_t75;
  const double _t184 = _t182*_t183;
  const double _t185 = _t184*_t89;
  const double _t186 = _t142*_t49;
  const double _t187 = _t178*_t186;
  const double _t188 = _t110*_t187;
  const double _t189 = _t170*_t188;
  const double _t190 = _t173*_t89;
  const double _t191 = _t170*_t190;
  const double _t192 = _t148*_t191;
  const double _t193 = 0.3e1*_hc5[0];
  const double _t194 = pow(_hc0[0], _t193);
  const double _t195 = _t101*_t194;
  const double _t196 = _t148*_t195;
  const double _t197 = _t170*_t89;
  const double _t198 = _t196*_t197;
  const double _t199 = _t170*_t25;
  const double _t200 = _t173*_t187;
  const double _t201 = _t199*_t200;
  const double _t202 = _t137*_t185 + _t181 + _t189 + _t192 - _t198 - _t201;
  const double _t203 = -_t129*_t32*_t33*_t4*_t40*_t42*_t67 - _t160*_t177*_t202*_t75*_t82*_t95 + _t164 + _t166*_t176;
  const double _t204 = 0.00087867012975299992*_t15;
  const double _t205 = ((_hc0[1]) * (_hc0[1]));
  const double _t206 = _t2*_t205;
  const double _t207 = (_t124 * _t124);
  const double _t208 = _t207*_t40;
  const double _t209 = _hc2[2]*_t121;
  const double _t210 = 0.2e1*_t123;
  const double _t211 = _t205/_t24;
  const double _t212 = ((_hc1[1]) * (_hc1[1]))*_t209 - _hc2[0]*_t211 + _t122*_t210;
  const double _t213 = _t212*_t40;
  const double _t214 = _t119*_t40;
  const double _t215 = 0.35816999999999999*_t124;
  const double _t216 = _t208*_t25;
  const double _t217 = 0.17908499999999999*_t153;
  const double _t218 = 0.26862750000000002*_t127;
  const double _t219 = _t127*_t213;
  const double _t220 = _t215*_t40;
  const double _t221 = -_t140*_t220 + _t208*_t27 + _t213*_t27 + _t214*_t215 + _t216*_t217 - _t216*_t218 - _t219*_t26;
  const double _t222 = _t116*_t59;
  const double _t223 = 0.096802499999999986*_t170;
  const double _t224 = (_t170 * _t170);
  const double _t225 = _t224*_t98;
  const double _t226 = 0.048401249999999993*_t195;
  const double _t227 = _hc5[2]*_t121;
  const double _t228 = ((_hc4[1]) * (_hc4[1]))*_t227 - _hc5[0]*_t211 + _t169*_t210;
  const double _t229 = _t228*_t98;
  const double _t230 = 0.010024642810124999*_t84;
  const double _t231 = _t135*_t205;
  const double _t232 = _t136*_t231;
  const double _t233 = _t167*_t29;
  const double _t234 = 1.5*_t179*_t233;
  const double _t235 = 1.5*_t29;
  const double _t236 = _t170*_t179;
  const double _t237 = _t135*_t98;
  const double _t238 = _t199*_t237;
  const double _t239 = 4.5*_hc0[1];
  const double _t240 = pow(_hc0[0], _t193 + 0.1e1)*_t101;
  const double _t241 = 2.8125*_t147;
  const double _t242 = _t195*_t241;
  const double _t243 = pow(_hc0[0], 0.4e1*_hc5[0]);
  const double _t244 = _t147*_t224;
  const double _t245 = (0.1e1 / (_t74 * _t74 * _t74));
  const double _t246 = _t245*(-0.0075184821075937481*_t84 + 1.6875*_t88);
  const double _t247 = 1.125*_t179;
  const double _t248 = _t25*_t29;
  const double _t249 = _t173*_t248;
  const double _t250 = _t200*_t25;
  const double _t251 = _t160*_t177;
  const double _t252 = _t109*_t251;
  const double _t253 = _t252*_t95;
  const double _t254 = (0.1e1 / (_t81 * _t81));
  const double _t255 = _t101*_t254;
  const double _t256 = (0.1e1 / (_t112 * _t112 * _t112));
  const double _t257 = _t135*_t25;
  const double _t258 = 2.25*_t257;
  const double _t259 = _t185*_t258;
  const double _t260 = _t110*_t170;
  const double _t261 = 1.125*_t147;
  const double _t262 = _t191*_t261;
  const double _t263 = _t195*_t197;
  const double _t264 = _t173*_t199;
  const double _t265 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t266 = _t265*_t31;
  const double _t267 = _t256*_t266*(_t180*_t260 - _t180*_t264 + _t234 + _t259 - _t261*_t263 + _t262);
  const double _t268 = _t31*_t48;
  const double _t269 = 0.4e1*_t268;
  const double _t270 = 0.011039494049999999*_t15;
  const double _t271 = _t133*_t235;
  const double _t272 = _t124*_t140;
  const double _t273 = 4.5*_t40;
  const double _t274 = pow(_hc0[0], _t151 + 0.1e1);
  const double _t275 = _t124*_t40;
  const double _t276 = _t257*_t45;
  const double _t277 = pow(_hc0[0], 0.4e1*_hc2[0]);
  const double _t278 = _t147*_t207;
  const double _t279 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t280 = 0.0082796205374999991*_t15;
  const double _t281 = -_t280;
  const double _t282 = _t279*(1.6875*_t22 + _t281);
  const double _t283 = _t127*_t248;
  const double _t284 = 1.125*_t132;
  const double _t285 = _t283*_t284;
  const double _t286 = _t131*_t132;
  const double _t287 = _t25*_t286;
  const double _t288 = _t127*_t156;
  const double _t289 = _t162*_t59;
  const double _t290 = _t289*_t38;
  const double _t291 = (0.1e1 / (_t12 * _t12));
  const double _t292 = _t291*_t45;
  const double _t293 = (0.1e1 / (_t66 * _t66 * _t66));
  const double _t294 = _t141*_t258;
  const double _t295 = _t124*_t60;
  const double _t296 = _t146*_t23;
  const double _t297 = _t261*_t296;
  const double _t298 = _t154*_t23;
  const double _t299 = -_t146*_t287 - _t261*_t298 + _t271 + _t286*_t295 + _t294 + _t297;
  const double _t300 = _t266*_t293*_t299;
  const double _t301 = _t130*_t161;
  const double _t302 = -_t158*_t269*_t292*_t301 + _t159*_t292*_t300 + _t290*(pow(_hc0[0], _t43 + 0.2e1)*_t231*_t4*(2.25*_t22 - _t270) + _t124*_t271 - _t127*_t232*_t40 + 0.4e1*_t127*_t278*(-0.0013799367562499999*_t15 + 0.28125*_t22) - _t132*_t235*_t272 + _t144*_t207 + _t144*_t212 + _t148*_t153*_t213 - _t148*_t219 + _t153*_t207*_t287 + _t153*_t208*_t241 + _t206*_t50*(0.074295*_t57 - rs*(-0.00022707978000000001*_t17 + 2.0344056e-5*_t18 - 6.8786548500000006e-7*_t19 + 0.00125825121*rs - 0.0044842883999999996)) - _t207*_t285 - _t212*_t288 + _t239*_t274*_t275*_t276 - _t257*_t272*_t273 + _t277*_t278*_t282);
  const double _t303 = _hc7[1] - _hc8[1];
  const double _t304 = -_t66;
  const double _t305 = (0.1e1 / (_t304));
  const double _t306 = _t109*_t91;
  const double _t307 = _t35*_t98;
  const double _t308 = _t306*_t307;
  const double _t309 = _t308 + _t72;
  const double _t310 = -_t112;
  const double _t311 = (0.1e1 / (_t310));
  const double _t312 = _t114*(-_t305*_t71 + _t309*_t311);
  const double _t313 = _t114*_t303;
  const double _t314 = 0.35816999999999999*_t64;
  const double _t315 = _t40*_t61;
  const double _t316 = _hc1[6]*_hc2[1];
  const double _t317 = _t121*_t316;
  const double _t318 = _t317*_t35;
  const double _t319 = _t26*_t40;
  const double _t320 = _t319*_t47;
  const double _t321 = 0.014719325399999999*_t15;
  const double _t322 = 0.0063400000000000001*_t17 - 0.00068159999999999998*_t18 + 2.6887000000000002e-5*_t19 - 0.028104000000000001*rs + 0.075119999999999992;
  const double _t323 = _hc3[0]*_t322;
  const double _t324 = _hc3[3]*_t54;
  const double _t325 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t326 = 0.00038898270590399998*_t6 + 0.00048603212470799991;
  const double _t327 = _t326*_t5 + _t6*(0.00038898270590399998*_t5 + 0.00024301606235399995*rs + 0.0052952282482319991);
  const double _t328 = -_t321 - _t323 - _t324 + _t325*_t327*rs;
  const double _t329 = _t27*_t64;
  const double _t330 = 0.4e1*_hc3[0];
  const double _t331 = (0.1e1 / (_t55));
  const double _t332 = 0.00093762659515199995*_t6 + 0.0011715601730039999;
  const double _t333 = _t332*_t5 + _t6*(0.00093762659515199995*_t5 + 0.00058578008650199995*rs + 0.012763926924215999);
  const double _t334 = _t15*_t6;
  const double _t335 = _hc3[3]*_t330 + 0.011826773399999999*_t331*_t9 + _t333*_t334;
  const double _t336 = (0.1e1 / (_t11 * _t11));
  const double _t337 = _t335*_t336;
  const double _t338 = _t4*_t69;
  const double _t339 = _hc3[3] + _t314*_t315 - _t317*_t70 + _t318*_t320 + _t328*_t329*_t59 + _t337*_t338;
  const double _t340 = _t325*rs;
  const double _t341 = _t327*_t340;
  const double _t342 = -_t322;
  const double _t343 = _hc3[0]*_t342;
  const double _t344 = _hc3[3]*rs;
  const double _t345 = _t21*_t344;
  const double _t346 = -0.0041398102687499995*_t15 + 0.28125*_t343 + 0.28125*_t345;
  const double _t347 = _t31*_t33;
  const double _t348 = _t4*_t60;
  const double _t349 = _t347*_t348;
  const double _t350 = _hc3[3]*_t9;
  const double _t351 = 0.099059999999999995*_t55;
  const double _t352 = 0.039640000000000002*_t6 + 0.049529999999999998;
  const double _t353 = _t352*_t5 + _t6*(0.039640000000000002*_t5 + 0.024764999999999999*rs + 0.53961999999999999);
  const double _t354 = _t15*_t353;
  const double _t355 = _hc3[0]*_t351;
  const double _t356 = _t49*(0.00090831911999999994*_t17 - 0.00010850163200000001*_t18 + 4.5857699000000007e-6*_t19 + _t350*_t351 - _t354*_t355 + 0.14859*_t5*_t56 - 0.0033553365599999999*rs + 0.0059790511999999983);
  const double _t357 = _t142*_t356;
  const double _t358 = 0.75*_t62;
  const double _t359 = _t132*_t358;
  const double _t360 = _t335*_t42;
  const double _t361 = _t143*_t317;
  const double _t362 = 0.0055197470249999997*_t15;
  const double _t363 = _t135*_t41;
  const double _t364 = _t335*_t61;
  const double _t365 = _t2*_t4;
  const double _t366 = _t276*_t44;
  const double _t367 = 0.5625*_t40;
  const double _t368 = _t317*_t367;
  const double _t369 = _t135*_t348;
  const double _t370 = -_t143*_t360 + _t349*(_t362 + 1.125*_t39) + _t357 - _t359 - _t361*_t365 + _t361 + _t363*_t364 + _t366*_t368 - _t368*_t369;
  const double _t371 = _t349*(0.28125*_t341 + _t346) + _t370;
  const double _t372 = _t31*_t60;
  const double _t373 = _t290*_t372;
  const double _t374 = _t14*_t23;
  const double _t375 = _t374*_t60;
  const double _t376 = _t23*_t26;
  const double _t377 = _t13*_t46;
  const double _t378 = _t376*_t377;
  const double _t379 = -_t321 + _t341 + _t343 + _t345;
  const double _t380 = _t14*_t379;
  const double _t381 = _t291*_t335;
  const double _t382 = _t36*_t4;
  const double _t383 = _hc4[6]*_hc5[1];
  const double _t384 = _t121*_t383;
  const double _t385 = 0.013366190413499998*_t84;
  const double _t386 = 0.0096741499999999994*_t17 - 0.001074708*_t18 + 4.3105859999999994e-5*_t19 - 0.039999119999999999*rs + 0.097227300000000016;
  const double _t387 = _hc6[0]*_t386;
  const double _t388 = _hc6[3]*_t105;
  const double _t389 = (0.1e1 / (_t77 * _t77 * _t77));
  const double _t390 = 7.9775661943294277e-6*_t6 + 0.00042057609215438637;
  const double _t391 = _t390*_t5 + _t6*(7.9775661943294277e-6*_t5 + 0.00021028804607719318*rs + 0.0066686597211034187);
  const double _t392 = -_t385 - _t387 - _t388 + _t389*_t391*rs;
  const double _t393 = 0.4e1*_hc6[0];
  const double _t394 = 5.4539046193316493e-6*_t6 + 0.00028752903277840745;
  const double _t395 = _t394*_t5 + _t6*(5.4539046193316493e-6*_t5 + 0.00014376451638920372*rs + 0.0045590639014100997);
  const double _t396 = _t6*_t84;
  const double _t397 = _hc6[3]*_t393 + 0.0030459551974999998*_t331*_t78 + _t395*_t396;
  const double _t398 = (0.1e1 / (_t80 * _t80));
  const double _t399 = _t397*_t398;
  const double _t400 = _hc6[3] + _t104*_t35*_t384*_t90 + 0.096802499999999986*_t111*_t64*_t98 + _t306*_t392*_t64 + _t307*_t399*_t75*_t91 - _t308*_t384;
  const double _t401 = 0.0001094013860355*_t6 + 0.00013669653507412496;
  const double _t402 = _t349*(_t340*(_t401*_t5 + _t6*(0.0001094013860355*_t5 + 6.8348267537062481e-5*rs + 0.0014892829448152497)) + _t346) + _t370;
  const double _t403 = _t179*_t358;
  const double _t404 = _t187*_t384;
  const double _t405 = 0.0050123214050624993*_t84;
  const double _t406 = _t110*_t75;
  const double _t407 = _t347*_t406;
  const double _t408 = _t73*_t75;
  const double _t409 = 0.5625*_t237;
  const double _t410 = _t406*_t409;
  const double _t411 = _t103*_t384;
  const double _t412 = 0.5625*_t257;
  const double _t413 = _hc6[3]*_t78;
  const double _t414 = 0.094396999999999995*_t55;
  const double _t415 = 0.00089526999999999999*_t6 + 0.047198499999999997;
  const double _t416 = _t415*_t5 + _t6*(0.00089526999999999999*_t5 + 0.023599249999999999*rs + 0.74838000000000005);
  const double _t417 = _t416*_t84;
  const double _t418 = _hc6[0]*_t414;
  const double _t419 = 0.14159549999999999*_t106*_t5 + 0.00037459276214999999*_t17 - 4.6237520519999991e-5*_t18 + 1.9870261964999997e-6*_t19 + _t413*_t414 - _t417*_t418 - 0.0012906716045999998*rs + 0.0020915212685000007;
  const double _t420 = _t186*_t419;
  const double _t421 = -_t386;
  const double _t422 = _hc6[0]*_t421;
  const double _t423 = _hc6[3]*rs;
  const double _t424 = _t423*_t87;
  const double _t425 = 2.2436904921551515e-6*_t6 + 0.00011828702591842116;
  const double _t426 = _t389*rs;
  const double _t427 = _t397*_t96;
  const double _t428 = 0.28125*_t237;
  const double _t429 = _t111*_t397;
  const double _t430 = -_t187*_t427 - _t384*_t410 - _t403 - _t404*_t408 + _t404 + _t407*(_t405 + 1.125*_t97) + _t407*(0.28125*_t422 + 0.28125*_t424 + _t426*(_t425*_t5 + _t6*(2.2436904921551515e-6*_t5 + 5.9143512959210582e-5*rs + 0.0018755605465603366)) - 0.0037592410537968745*_t84) + _t411*_t412 + _t420 + _t428*_t429;
  const double _t431 = _t110*_t430;
  const double _t432 = _t253*_t31;
  const double _t433 = 0.71633999999999998*_t29;
  const double _t434 = pow(_hc0[0], _hc2[0] - 0.1e1);
  const double _t435 = 0.17908499999999999*_t317;
  const double _t436 = _t40*_t435;
  const double _t437 = _hc2[1]*_t121;
  const double _t438 = _hc1[7]*_t437;
  const double _t439 = _t127*_t438;
  const double _t440 = pow(_hc0[0], _t43 - 0.1e1)*_t139*_t316;
  const double _t441 = _hc1[1]*_hc1[6]*_t209;
  const double _t442 = _t127*_t441;
  const double _t443 = _t2*_t248;
  const double _t444 = _t25*_t317;
  const double _t445 = _t120*_t29;
  const double _t446 = _t126*_t29;
  const double _t447 = 1.5*_t62;
  const double _t448 = _t179*_t447;
  const double _t449 = _hc5[1]*_t121;
  const double _t450 = _hc4[7]*_t449;
  const double _t451 = pow(_hc0[0], _hc5[0] - 0.1e1)*_hc0[1];
  const double _t452 = _t187*_t25*_t383;
  const double _t453 = _hc4[1]*_hc4[6];
  const double _t454 = _t227*_t453;
  const double _t455 = 4.5*_t25*_t347;
  const double _t456 = _t148*_t190;
  const double _t457 = _t196*_t89;
  const double _t458 = _t180*_t384;
  const double _t459 = pow(_hc0[0], _t99 - 0.1e1)*_t183;
  const double _t460 = _t148*_t383*_t89;
  const double _t461 = _t384*_t89;
  const double _t462 = _hc0[1]*_t258;
  const double _t463 = 2.25*_t347;
  const double _t464 = _t463*_t51;
  const double _t465 = _t197*_t384;
  const double _t466 = 1.6875*_t147;
  const double _t467 = 1.125*_t384;
  const double _t468 = _t419*_t49;
  const double _t469 = _t131*_t468;
  const double _t470 = -_t385 + _t391*_t426 + _t422 + _t424;
  const double _t471 = _t347*_t470;
  const double _t472 = 0.5625*_t51;
  const double _t473 = _t170*_t471*_t472;
  const double _t474 = _t397*_t82;
  const double _t475 = _hc0[1]*_t137;
  const double _t476 = _t397*_t89;
  const double _t477 = _t251*_t83;
  const double _t478 = 0.19360499999999997*_t89;
  const double _t479 = _t168*_t89;
  const double _t480 = _t89*_t90;
  const double _t481 = _t383*_t480;
  const double _t482 = _t227*_t92;
  const double _t483 = 0.048401249999999993*_t384;
  const double _t484 = _t173*_t480;
  const double _t485 = _t73*_t89;
  const double _t486 = _t223*_t248;
  const double _t487 = _t172*_t89;
  const double _t488 = _t199*_t461;
  const double _t489 = _t29*_t470;
  const double _t490 = _t101*_t82*_t96;
  const double _t491 = _t38*_t402;
  const double _t492 = _t13*_t42*_t45*_t60;
  const double _t493 = _t25*_t485;
  const double _t494 = 0.2e1*_t402;
  const double _t495 = _t268*_t301*_t492;
  const double _t496 = _t132*_t447;
  const double _t497 = _hc0[1]*_t316;
  const double _t498 = _t434*_t497;
  const double _t499 = _t149*_t153;
  const double _t500 = _t286*_t317;
  const double _t501 = _t146*_t25;
  const double _t502 = _t124*_t23;
  const double _t503 = _t131*_t356;
  const double _t504 = _t347*_t379;
  const double _t505 = _t472*_t504;
  const double _t506 = _t13*_t335;
  const double _t507 = _t158*_t163*_t339 - _t163*_t38*(-pow(_hc0[0], _t151 - 0.1e1)*_t149*_t45*_t497 - _t119*_t496 + _t119*_t503 - _t124*_t285*_t317 + _t134*_t317 + _t134*_t506 + _t136*_t140*_t504 + _t138*_t335*_t374*_t475 - _t140*_t500 - _t141*_t455 + _t144*_t438 + _t144*_t441 + _t145*_t317 + _t145*_t506 + _t146*_t505 + _t149*_t439 + _t149*_t440 + _t149*_t442 + _t150*_t506 + _t154*_t25*_t500 - _t154*_t505 - _t155*_t506 - _t156*_t440 + _t156*_t498 - _t157*_t506 - _t23*_t274*_t317*_t45*_t462 - _t241*_t298*_t317 + _t277*_t279*_t317*_t466*_t502 - _t288*_t438 - _t288*_t441 + _t294*_t317 + _t295*_t357 - _t295*_t359 - _t296*_t464 + _t297*_t317 + _t298*_t464 - _t357*_t501 + _t359*_t501 - _t438*_t499 - _t441*_t499);
  const double _t508 = _t120*_t23;
  const double _t509 = _t215*_t23;
  const double _t510 = _t126*_t23;
  const double _t511 = _t444*_t502;
  const double _t512 = _t160*_t31;
  const double _t513 = _t281 + 0.5625*_t343 + 0.5625*_t345;
  const double _t514 = _t286*_t360;
  const double _t515 = _t135*_t364;
  const double _t516 = _t317*_t40;
  const double _t517 = _t137*_t46;
  const double _t518 = 1.125*_t516;
  const double _t519 = _t349*(_t270 + 2.25*_t39) - _t365*_t500 + _t367*_t515 - _t369*_t518 - _t496 + _t500 + _t503 - _t514 + _t516*_t517;
  const double _t520 = _t265*_t52*_t62;
  const double _t521 = _t293*_t336*_t46*_t520;
  const double _t522 = -_hc3[5];
  const double _t523 = (0.1e1 / (_t18));
  const double _t524 = _t523*_t63;
  const double _t525 = 1.7908499999999998*_t524;
  const double _t526 = 0.71633999999999998*_t317*_t64;
  const double _t527 = _hc1[9]*_t437;
  const double _t528 = ((_hc1[6]) * (_hc1[6]));
  const double _t529 = _t209*_t528;
  const double _t530 = 0.71633999999999998*_t23;
  const double _t531 = _t444*_t64;
  const double _t532 = _t35*_t378;
  const double _t533 = (_t121 * _t121);
  const double _t534 = ((_hc2[1]) * (_hc2[1]))*_t533;
  const double _t535 = _t528*_t534;
  const double _t536 = _t25*_t35;
  const double _t537 = _t23*_t536;
  const double _t538 = _t13*_t537;
  const double _t539 = _t46*_t535;
  const double _t540 = 0.26862750000000002*_t539;
  const double _t541 = _t152*_t535;
  const double _t542 = 0.17908499999999999*_t279*_t541;
  const double _t543 = 0.71633999999999998*_t524;
  const double _t544 = _t380*_t60;
  const double _t545 = _t435*_t64;
  const double _t546 = _t25*_t545;
  const double _t547 = _t348*_t64;
  const double _t548 = _t381*_t547;
  const double _t549 = _t348*_t35;
  const double _t550 = 0.8e1*_hc3[0]*_hc3[3] + _t10*_t331 + _t334*(_t5*(0.0018752531903039999*_t6 + 0.0023431203460079998) + _t6*(0.0018752531903039999*_t5 + 0.0011715601730039999*rs + 0.025527853848431998));
  const double _t551 = _t335*_t550;
  const double _t552 = pow(rs, -0.5e1 / 0.2e1);
  const double _t553 = _t5*(0.079280000000000003*_t6 + 0.099059999999999995) + _t6*_t7;
  const double _t554 = _t325*_t353*_t553;
  const double _t555 = 0.4e1*((_hc3[3]) * (_hc3[3])) + _hc3[5]*_t330 - _t15*_t331*_t333 + _t334*(-0.00046881329757599997*_t29 - _t331*(0.00046881329757599997*_t5 + 0.00029289004325099997*rs + 0.0063819634621079995) + _t332*_t6) - 0.017740160099999999*_t552*_t9 - 0.023653546799999998*_t554*_t6;
  const double _t556 = 0.029438650799999997*_t15;
  const double _t557 = 0.025360000000000001*_t17 - 0.003408*_t18 + 0.00016132200000000001*_t19 - 0.084311999999999998*rs + 0.15023999999999998;
  const double _t558 = 0.2e1*_t344;
  const double _t559 = _hc3[5]*_t17;
  const double _t560 = _t5*(0.002333896235424*_t6 + 0.0029161927482479998) + _t6*(0.002333896235424*_t5 + 0.0014580963741239999*rs + 0.031771369489391993);
  const double _t561 = _t340*_t560;
  const double _t562 = -0.00019449135295199999*_t29 + _t326*_t6 - _t331*(0.00019449135295199999*_t5 + 0.00012150803117699998*rs + 0.0026476141241159996);
  const double _t563 = _t17*_t325;
  const double _t564 = _t17*_t553*(_t5*(0.11892*_t6 + 0.14859) + _t6*(0.11892*_t5 + 0.074295*rs + 1.61886))/(_t8 * _t8 * _t8 * _t8);
  const double _t565 = 0.0049064417999999995*_t564;
  const double _t566 = _t27*_t524;
  const double _t567 = 0.033118482149999996*_t15 + 2.25*_t323 + 2.25*_t324;
  const double _t568 = _t135*_t62;
  const double _t569 = _t348*_t568;
  const double _t570 = 5.4700693017749999e-5*_t29 + _t331*(5.4700693017749999e-5*_t5 + 3.417413376853124e-5*rs + 0.00074464147240762483) - _t401*_t6;
  const double _t571 = _hc3[0]*_t557;
  const double _t572 = _t20*_t559;
  const double _t573 = _t280 + 0.5625*_t322*_t344 + 0.0013799367562499999*_t564 + 0.28125*_t571 + 0.28125*_t572;
  const double _t574 = 0.0060554607999999998*_t17;
  const double _t575 = 0.29718*_t5;
  const double _t576 = 2.25*_t523;
  const double _t577 = _t143*_t527;
  const double _t578 = _t143*_t528;
  const double _t579 = _t209*_t578;
  const double _t580 = _t337*_t550;
  const double _t581 = _t317*_t503;
  const double _t582 = _t317*_t496;
  const double _t583 = _t366*_t367;
  const double _t584 = _t367*_t369;
  const double _t585 = 0.5625*_t347;
  const double _t586 = _t317*_t349;
  const double _t587 = _t347*_t46;
  const double _t588 = _t132*_t576 - _t136*_t317*_t328*_t587 - _t143*_t42*_t555 + _t143*_t580 + _t186*(-_hc3[0]*_t354*_t575 - 0.19811999999999999*_hc3[3]*_t354*_t55 + _hc3[5]*_t351*_t9 + _t15*_t355*(0.019820000000000001*_t29 + _t331*(0.019820000000000001*_t5 + 0.012382499999999999*rs + 0.26980999999999999) - _t352*_t6) + _t29*(0.0018166382399999999*_t17 - 0.000162752448*_t18 + 5.5029238799999997e-6*_t19 - 0.01006600968*rs + 0.035874307199999997) + _t29*(-0.00081376224000000001*_t18 + 3.8520467159999999e-5*_t19 + _t574 - 0.02013201936*rs + 0.035874307199999997) - _t29*(-0.00065100979200000001*_t18 + 2.5680311440000001e-5*_t19 + _t574 - 0.026842692479999999*rs + 0.071748614399999994) + _t350*_t575 + _t355*_t554 + 0.074295*_t56*_t6) + _t2*_t335*_t500*_t59 + _t257*_t282*_t541 - _t273*_t444*_t587 + _t273*_t586 - _t284*_t29*_t365*_t535 + _t286*_t539 - _t317*_t360*_t40*_t517 - _t317*_t514 - _t328*_t364*_t585 + 1.125*_t328*_t586 - _t348*_t363*_t580 - _t356*_t447 + _t360*_t496 - _t360*_t503 + _t363*_t555*_t61 - _t364*_t40*_t463 - _t365*_t577 - _t365*_t579 - _t365*_t581 + _t365*_t582 + _t366*_t535*(0.013799367562499998*_t15 + 2.8125*_t39) + _t369*_t535*(1.125*_t22 - _t362) + _t515*_t518 + _t527*_t583 - _t527*_t584 + _t529*_t583 - _t529*_t584 + _t534*_t578 + _t569*(-0.027598735124999996*_t15 + 5.625*_t22) + _t577 + _t579 + _t581 - _t582;
  const double _t589 = _t237*_t467;
  const double _t590 = _t137*_t411;
  const double _t591 = 0.007518482107593749*_t84;
  const double _t592 = _t180*_t427;
  const double _t593 = _t524*_t83;
  const double _t594 = _t478*_t64;
  const double _t595 = _hc4[9]*_t449;
  const double _t596 = ((_hc4[6]) * (_hc4[6]));
  const double _t597 = _t102*_t384;
  const double _t598 = _t25*_t82;
  const double _t599 = _t102*_t35*_t480*_t82;
  const double _t600 = _t227*_t596;
  const double _t601 = ((_hc5[1]) * (_hc5[1]))*_t533;
  const double _t602 = _t596*_t601;
  const double _t603 = _t102*_t602;
  const double _t604 = _t536*_t82*_t89;
  const double _t605 = _t194*_t602;
  const double _t606 = _t110*_t470;
  const double _t607 = _t470*_t64;
  const double _t608 = _t254*_t397;
  const double _t609 = _t406*_t608;
  const double _t610 = 0.8e1*_hc6[0]*_hc6[3] + _t331*_t79 + _t396*(_t5*(1.0907809238663299e-5*_t6 + 0.0005750580655568149) + _t6*(1.0907809238663299e-5*_t5 + 0.00028752903277840745*rs + 0.0091181278028201994));
  const double _t611 = _t75*_t93;
  const double _t612 = _t5*(0.00179054*_t6 + 0.094396999999999995) + _t6*_t76;
  const double _t613 = _t389*_t416*_t612;
  const double _t614 = 0.4e1*((_hc6[3]) * (_hc6[3])) + _hc6[5]*_t393 - _t331*_t395*_t84 + _t396*(-2.7269523096658247e-6*_t29 - _t331*(2.7269523096658247e-6*_t5 + 7.1882258194601862e-5*rs + 0.0022795319507050498) + _t394*_t6) - 0.0045689327962499995*_t552*_t78 - 0.0060919103949999996*_t6*_t613;
  const double _t615 = 0.038696599999999998*_t17 - 0.0053735399999999996*_t18 + 0.00025863515999999996*_t19 - 0.11999736*rs + 0.19445460000000003;
  const double _t616 = _hc6[5]*_t17;
  const double _t617 = _t17*_t389;
  const double _t618 = _t17*_t612*(_t5*(0.0026858099999999998*_t6 + 0.14159549999999999) + _t6*(0.0026858099999999998*_t5 + 0.070797749999999993*rs + 2.2451400000000001))/(_t77 * _t77 * _t77 * _t77);
  const double _t619 = 0.71633999999999998*_t40;
  const double _t620 = _t320*_t35;
  const double _t621 = _t40*_t42*_t536;
  const double _t622 = _t328*_t61;
  const double _t623 = _t337*_t547;
  const double _t624 = _t337*_t436;
  const double _t625 = _t384*_t448;
  const double _t626 = _t187*_t595;
  const double _t627 = _t187*_t596;
  const double _t628 = _t227*_t627;
  const double _t629 = _t406*_t568;
  const double _t630 = _t103*_t412;
  const double _t631 = _t384*_t469;
  const double _t632 = _t399*_t610;
  const double _t633 = 0.0024972850809999998*_t17;
  const double _t634 = 0.28319099999999997*_t5;

  const double f = -_t115*(-_t113*_t95 + _t67*_t71) - _t38*_t67;
  const double df_dxt = _t31*(_t115*_t203 - _t117*_t130 + _t164);
  const double d2f_dxt2 = _t31*(-_t115*(_t109*_t165*(0.096802499999999986*_hc0[1]*_t170*_t182*_t75*_t98 + 0.072601874999999982*_t100*_t224*_t25*_t75*_t98 + 0.024200624999999996*_t100*_t228*_t25*_t75*_t98 - _t167*_t223*_t98 + _t205*_t73*(-0.00021564677458380555*_t84 + 0.048401249999999993*_t88) - _t225*_t226*_t25 - _t225*_t91 - _t229*_t91) + _t176*_t177*_t202*_t255*_t269 - _t202*_t255*_t267*_t95 + _t222*(_t206*(_t204 + 0.17908499999999999*_t39) + _t221) - _t253*(pow(_hc0[0], _t99 + 0.2e1)*_t231*_t75*(-_t230 + 2.25*_t88) - _t148*_t173*_t229 + _t170*_t234 - _t173*_t232*_t98 + 0.4e1*_t173*_t244*(-0.0012530803512656248*_t84 + 0.28125*_t88) + _t180*_t195*_t224*_t25 - _t184*_t235*_t236 - 4.5*_t184*_t238 + _t188*_t224 + _t188*_t228 + _t196*_t229 + _t205*_t50*_t73*(0.070797749999999993*_t107 - rs*(-9.3648190537499985e-5*_t17 + 8.6695350974999988e-6*_t18 - 2.9805392947499999e-7*_t19 + 0.00048400185172499995*rs - 0.0015686409513749999)) - _t224*_t247*_t249 + _t225*_t242 - _t228*_t250 + _t238*_t239*_t240 + _t243*_t244*_t246) + _t302) - _t302 + _t32*_t33*_t4*_t42*_t67*(_t2*_t205*(-_t204 + 0.17908499999999999*_t22) - _t221));
  const double df_dz = -_t303*_t312;
  const double d2f_dz_dxt = _t203*_t31*_t313;
  const double d2f_dz2 = -_t312*(_hc7[2] + _hc8[2]);
  const double df_drs = -_t115*(_t113*_t400 + _t373*_t402 - _t431*_t432 - _t67*(_hc3[3] + _t314*_t375 - _t317*_t37 + _t318*_t378 - _t329*_t380 - _t381*_t382)) + _t339*_t67 - _t371*_t373;
  const double d2f_drs_dxt = _t31*(-_t115*(-_t166*(_t168*_t489 + _t172*_t489 - 0.072601874999999982*_t173*_t488 - _t174*_t474*_t89 - _t174*_t489 - _t185*_t483 + _t190*_t486 + _t226*_t488 - _t233*_t478 + _t384*_t479 + _t384*_t487 - _t450*_t484 + _t450*_t92 + _t451*_t481 + _t453*_t482 - _t454*_t484 - _t459*_t481 + _t474*_t479 + _t474*_t487 - _t485*_t486) - 0.2e1*_t175*_t177*_t268*_t430*_t490*_t493 - _t202*_t400*_t477 + _t222*(0.17908499999999999*_hc0[1]*_hc1[6]*_hc2[1]*_t118*_t121*_t40 + 0.089542499999999997*_hc0[1]*_hc1[6]*_hc2[1]*_t25*_t40*_t434 + 0.089542499999999997*_hc1[1]*_hc1[6]*_hc2[2]*_t121*_t2*_t25*_t40 + 0.17908499999999999*_hc1[6]*_hc2[1]*_t121*_t124*_t152*_t25*_t40*_t45 + 0.089542499999999997*_hc1[6]*_hc2[1]*_t121*_t124*_t2*_t25*_t40 + 0.089542499999999997*_hc1[7]*_hc2[1]*_t121*_t2*_t25*_t40 - _t120*_t360*_t40 + 0.089542499999999997*_t124*_t25*_t29*_t328*_t4*_t44 + 0.35816999999999999*_t124*_t25*_t29*_t4*_t40*_t44 + 0.089542499999999997*_t124*_t25*_t335*_t4*_t40*_t42*_t44 - _t126*_t360*_t40 - _t140*_t436 - _t214*_t433 - _t218*_t275*_t444 - _t220*_t443 - _t319*_t439 - _t319*_t440 - _t319*_t442 - _t328*_t445 - _t328*_t446) + _t267*_t431*_t490*_t95 - _t300*_t491*_t492 + _t477*_t95*(-pow(_hc0[0], _t193 - 0.1e1)*_hc0[1]*_t101*_t460 + _t136*_t184*_t471 - _t167*_t448 + _t167*_t469 + _t173*_t473 + _t181*_t384 + _t181*_t474 + _t182*_t475*_t476*_t83 - _t184*_t458 - _t185*_t455 + _t188*_t450 + _t188*_t454 + _t189*_t384 + _t189*_t474 - _t191*_t464 + _t192*_t474 + _t195*_t199*_t458 - _t195*_t473 - _t198*_t474 - _t201*_t474 - _t236*_t249*_t467 - _t240*_t461*_t462 - _t242*_t465 + _t243*_t245*_t465*_t466 - _t250*_t450 - _t250*_t454 + _t259*_t384 - _t260*_t403 + _t260*_t420 + _t262*_t384 + _t263*_t464 + _t264*_t403 - _t264*_t420 + _t450*_t456 - _t450*_t457 + _t451*_t452 - _t452*_t459 + _t454*_t456 - _t454*_t457 + _t459*_t460) + _t494*_t495 + _t507) - _t117*(-_t119*_t23*_t433 - _t128*_t23*_t506 - _t128*_t29*_t379 - _t141*_t435 + _t217*_t511 - _t218*_t511 + _t28*_t438 + _t28*_t441 + _t283*_t509 + _t317*_t508 + _t317*_t510 - _t376*_t439 - _t376*_t440 - _t376*_t442 + _t376*_t498 + _t379*_t445 + _t379*_t446 - _t443*_t509 + _t506*_t508 + _t506*_t510) + _t13*_t2*_t25*_t265*_t29*_t293*_t299*_t30*_t371*_t38*_t42*_t45 - 0.2e1*_t371*_t495 - _t507);
  const double d2f_drs_dz = -_t313*(-_t111*_t309*_t430*_t512/(_t310 * _t310) + _t305*_t339 - _t311*_t400 + _t402*_t512*_t61*_t71/(_t304 * _t304));
  const double d2f_drs2 = -_t115*(-_t102*_t256*_t398*_t430*_t520*_t95*(-_t406*_t589 + _t407*(_t230 + 2.25*_t97) + _t407*(0.5625*_t422 + 0.5625*_t424 + _t426*(_t5*(4.487380984310303e-6*_t6 + 0.00023657405183684233) + _t6*(4.487380984310303e-6*_t5 + 0.00011828702591842116*rs + 0.0037511210931206731)) - _t591) - _t408*_t458 + _t409*_t429 - _t448 + _t458 + _t469 + _t590 - _t592) - _t110*_t432*(_t109*_t397*_t458*_t73 + _t111*_t428*_t614 + _t135*_t406*_t602*(-_t405 + 1.125*_t88) - _t136*_t347*_t392*_t597 + _t179*_t576 + _t180*_t603 + _t186*(-_hc6[0]*_t417*_t634 - 0.18879399999999999*_hc6[3]*_t417*_t55 + _hc6[5]*_t414*_t78 + 0.070797749999999993*_t106*_t6 + _t29*(0.00074918552429999988*_t17 - 6.935628077999999e-5*_t18 + 2.3844314357999995e-6*_t19 - 0.0038720148137999992*rs + 0.012549127610999999) + _t29*(-0.00034678140389999992*_t18 + 1.6691020050599998e-5*_t19 + _t633 - 0.0077440296275999992*rs + 0.012549127611000001) - _t29*(-0.00027742512311999996*_t18 + 1.1127346700399998e-5*_t19 + _t633 - 0.010325372836799998*rs + 0.025098255222000002) + _t413*_t634 + _t418*_t613 + _t418*_t84*(0.00044763499999999999*_t29 + _t331*(0.00044763499999999999*_t5 + 0.011799624999999999*rs + 0.37419000000000002) - _t415*_t6)) - _t187*_t614*_t96 + _t187*_t632 + _t246*_t257*_t605 - _t247*_t29*_t408*_t602 + _t257*_t603*(0.012530803512656247*_t84 + 2.8125*_t97) + 4.5*_t384*_t407*_t98 - _t384*_t592 + _t392*_t407*_t467 - _t392*_t429*_t585 - _t406*_t428*_t632 + _t408*_t625 - _t408*_t626 - _t408*_t628 - _t408*_t631 - _t410*_t595 - _t410*_t600 - _t411*_t455 + _t427*_t448 - _t427*_t469 - _t427*_t590 - _t429*_t463*_t98 + _t429*_t589 - _t447*_t468 + _t595*_t630 + _t600*_t630 + _t601*_t627 - _t625 + _t626 + _t628 + _t629*(-0.025061607025312495*_t84 + 5.625*_t88) - _t629*(-2.25*_t387 - 2.25*_t388 + _t389*rs*(_t5*(1.7949523937241212e-5*_t6 + 0.00094629620734736932) + _t6*(1.7949523937241212e-5*_t5 + 0.00047314810367368466*rs + 0.015004484372482692)) - 0.030073928430374996*_t84) - _t629*(0.28125*_hc6[0]*_t615 + 0.5625*_t386*_t423 - _t426*(_t5*(1.346214295293091e-5*_t6 + 0.00070972215551052707) + _t6*(1.346214295293091e-5*_t5 + 0.00035486107775526353*rs + 0.01125336327936202)) + _t591 + 0.28125*_t616*_t86 + _t617*(1.1218452460775757e-6*_t29 + _t331*(1.1218452460775757e-6*_t5 + 2.9571756479605291e-5*rs + 0.00093778027328016828) - _t425*_t6) + 0.0012530803512656248*_t618) + _t631) - _t113*(-_hc6[5] - _t100*_t255*_t476*_t483*_t536 - _t102*_t483*_t598*_t607 - _t110*_t384*_t594*_t83 + 0.048401249999999993*_t245*_t604*_t605 + _t254*_t611*_t614 + _t35*_t482*_t596*_t83 + _t35*_t483*_t493*_t608*_t75 + _t397*_t610*_t611/(_t81 * _t81 * _t81) + _t483*_t606*_t64*_t83 + 0.48401249999999996*_t493*_t593 - 0.19360499999999997*_t593*_t606 + _t593*_t91*(-_hc6[0]*_t615 + 0.2e1*_t421*_t423 + _t426*(_t5*(4.7865397165976569e-5*_t6 + 0.0025234565529263183) + _t6*(4.7865397165976569e-5*_t5 + 0.0012617282764631592*rs + 0.040011958326620516)) + _t616*_t87 + _t617*(-3.9887830971647138e-6*_t29 - _t331*(3.9887830971647138e-6*_t5 + 0.00010514402303859659*rs + 0.0033343298605517093) + _t390*_t6) - 0.0044553968044999991*_t618 - 0.026732380826999996*_t84) + _t594*_t597*_t598 - _t594*_t609 - _t595*_t599 + _t595*_t94 - _t599*_t600 + _t602*_t94 - 0.072601874999999982*_t603*_t604 + 0.048401249999999993*_t607*_t609) + 0.2e1*_t252*_t31*_t400*_t431 - _t289*_t339*_t372*_t494 + _t373*(-_t569*(_t325*rs*(_t5*(0.00087521108828399999*_t6 + 0.0010935722805929997) + _t6*(0.00087521108828399999*_t5 + 0.00054678614029649985*rs + 0.011914263558521997)) - _t567) - _t569*(-_t340*(_t5*(0.00065640831621300005*_t6 + 0.00082017921044474993) + _t6*(0.00065640831621300005*_t5 + 0.00041008960522237497*rs + 0.0089356976688914971)) + _t563*_t570 + _t573) + _t588) + _t491*_t521*(_t349*(_t340*(_t5*(0.000218802772071*_t6 + 0.00027339307014824992) + _t6*(0.000218802772071*_t5 + 0.00013669653507412496*rs + 0.0029785658896304993)) + _t513) + _t519) + _t67*(_t209*_t35*_t528*_t59*_t68 + _t315*_t525 - _t315*_t526 + _t328*_t47*_t546 + 0.17908499999999999*_t328*_t623 - _t336*_t338*_t555 + _t46*_t536*_t624 + _t47*_t531*_t619 + _t522 - _t527*_t620 + _t527*_t70 - _t529*_t620 + _t535*_t70 - _t540*_t621 + _t542*_t621 + _t543*_t622 - _t545*_t622 - _t549*_t624 - _t566*_t59*(_t17*_t325*_t562 - _t322*_t558 + _t325*_t560*rs - _t556 - _t565 - _t571 - _t572) + _t619*_t623 + _t338*_t551/(_t11 * _t11 * _t11))) + 0.2e1*_t160*_t161*_t2*_t25*_t29*_t30*_t339*_t371*_t4*_t42 - _t371*_t38*_t521*(_t349*(0.5625*_t341 + _t513) + _t519) - _t373*(-_t569*(2.25*_t325*_t327*rs - _t567) - _t569*(-0.28125*_t561 + _t563*_t570 + _t573) + _t588) - _t67*(_t14*_t566*(-_hc3[0]*_t557 + _t21*_t559 + _t342*_t558 - _t556 + _t561 + _t562*_t563 - _t565) + _t23*_t381*_t435*_t549 + _t291*_t382*_t555 - _t292*_t335*_t435*_t44*_t537 + _t37*_t527 + _t37*_t529 + _t37*_t535 + _t375*_t525 - _t375*_t526 - _t377*_t379*_t546 + _t377*_t530*_t531 + 0.17908499999999999*_t379*_t548 + _t522 - _t527*_t532 - _t529*_t532 - _t530*_t548 - _t538*_t540 + _t538*_t542 - _t543*_t544 + _t544*_t545 + _t382*_t551/(_t12 * _t12 * _t12));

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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[10];
  f_gap(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, sqrt(gaa)/(na * POW_1_3(na)), _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  double _hc0[10];
  f_gap(p, _t1*_t3, 0, _t4/(na * POW_1_3(na)), _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(0.8e1*_hc0[1]*_t4/na + _hc0[6]*_t1);
  const double dF_dgaa = _hc0[1]*_t3/_t4;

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
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t8 = (0.1e1 / (na));
  const double _t9 = 0.8e1*_t4*_t8;
  const double _t10 = (0.1e1 / (_t4));
  double _hc0[10];
  f_gap(p, _t1*_t3, 0, _t6, _hc0);
  const double _t7 = _hc0[6]*_t1;
  const double _t11 = _hc0[1]*_t10;
  const double _t12 = _hc0[7]*_t1;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t9 + _t7);
  const double dF_dgaa = _t11*_t3;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t5*(0.16e2*_hc0[1]*_t4*_t8 + _t1*_t2*(_hc0[7]*_t9 + _hc0[9]*_t1) + 0.8e1*_t6*(_hc0[2]*_t9 + _t12) - 0.4e1*_t7);
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t5*(-0.8e1*_hc0[2]*_t5 - _t10*_t12*_t2 - 0.2e1*_t11);
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_t2*(-_hc0[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[2]*_t5/gaa);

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  double _hc0[10];
  f_gap(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t10 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[10];
  f_gap(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, _hc0);
  const double _t8 = 0.6e1*_hc0[3]*_t4;
  const double _t9 = 0.8e1*_hc0[1]*_t7/(_t1 * _t1 * POW_1_3(_t1)) + _hc0[6]*_t3*_t6;
  const double _t11 = _hc0[1]*_t2/_t7;
  const double _t12 = (0.1e1 / 0.2e1)*_t11;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t10*(-_t8*(0.1e1 - _t5) + _t9);
  const double dF_dnb = _hc0[0] - _t10*(_t8*(_t5 + 0.1e1) + _t9);
  const double dF_dgaa = _t12;
  const double dF_dgab = _t11;
  const double dF_dgbb = _t12;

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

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
  const double _t12 = _t7 - 0.1e1;
  const double _t13 = -_t12;
  const double _t14 = 0.6e1*_t13;
  const double _t16 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t17 = 0.8e1*_t16;
  const double _t18 = _t3*_t8;
  const double _t21 = (0.1e1 / 0.6e1)*_t1;
  const double _t22 = _t7 + 0.1e1;
  const double _t24 = (0.1e1 / (_t10));
  const double _t30 = -_t5*_t6;
  const double _t31 = 0.6e1*_t6;
  const double _t33 = _t10*_t17;
  const double _t35 = _t14*_t6;
  const double _t40 = _t22*_t31;
  const double _t45 = (0.1e1 / 0.12e2)*_t8;
  double _hc0[10];
  f_gap(p, (0.1e1 / 0.2e1)*_t4, _t7, _t10*_t8, _hc0);
  const double _t11 = _hc0[3]*_t6;
  const double _t15 = _hc0[1]*_t10;
  const double _t19 = _hc0[6]*_t18;
  const double _t20 = _t15*_t17 + _t19;
  const double _t23 = _t11*_t22;
  const double _t25 = _hc0[1]*_t24;
  const double _t26 = _t2*_t25;
  const double _t27 = (0.1e1 / 0.2e1)*_t26;
  const double _t28 = 0.72e2*_hc0[3];
  const double _t29 = _t28/(_t1 * _t1);
  const double _t32 = _hc0[5]*_t31;
  const double _t34 = _hc0[4]*_t33 + _hc0[8]*_t18;
  const double _t36 = _hc0[2]*_t33 + _hc0[7]*_t18;
  const double _t37 = _hc0[7]*_t33 + _hc0[9]*_t18;
  const double _t38 = _hc0[6]*_t17*_t3 + 0.112e3*_t15/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t39 = (0.8e1 / 0.3e1)*_t15*_t16 + (0.1e1 / 0.3e1)*_t19;
  const double _t41 = _t18*(_hc0[8]*_t40 + _t37) + _t33*(_hc0[4]*_t40 + _t36) + _t38;
  const double _t42 = _hc0[2]*_t8;
  const double _t43 = _hc0[7]*_t24*_t4;
  const double _t44 = 0.2e1*_t25 + 0.8e1*_t42 + _t43;
  const double _t46 = _t45*(0.6e1*_hc0[4]*_t13*_t24 - _t44);
  const double _t47 = (0.1e1 / 0.3e1)*_t25 + (0.4e1 / 0.3e1)*_t42 + (0.1e1 / 0.6e1)*_t43;
  const double _t48 = _hc0[4]*_t22*_t24;
  const double _t49 = _t45*(-_t44 - 0.6e1*_t48);
  const double _t50 = _t2*(-_hc0[1]/pow(_t9, 0.3e1 / 0.2e1) + _hc0[2]*_t8/_t9);
  const double _t51 = (0.1e1 / 0.4e1)*_t50;
  const double _t52 = (0.1e1 / 0.2e1)*_t50;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t21*(-_t11*_t14 + _t20);
  const double dF_dnb = _hc0[0] - _t21*(_t20 + 0.6e1*_t23);
  const double dF_dgaa = _t27;
  const double dF_dgab = _t26;
  const double dF_dgbb = _t27;
  const double d2F_dna2 = 0.2e1*_hc0[3]*_t13*_t6 + (0.1e1 / 0.36e2)*_t1*(-_t13*_t29 + _t18*(-_hc0[8]*_t35 + _t37) + _t33*(-_hc0[4]*_t35 + _t36) - _t35*(-_t32*(_t30 + 0.1e1) + _t34) + _t38) - _t39;
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*(_t12*_t31*(_t22*_t32 + _t34) + _t41 + _t28*_t5/(_t1 * _t1 * _t1)) - _t11*_t12 - _t23 - _t39;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t22*_t29 + _t40*(-_t32*(_t30 - 0.1e1) + _t34) + _t41) - 0.2e1*_t23 - _t39;
  const double d2F_dna_dgaa = _t46;
  const double d2F_dna_dgab = _t8*(_hc0[4]*_t13*_t24 - _t47);
  const double d2F_dna_dgbb = _t46;
  const double d2F_dnb_dgaa = _t49;
  const double d2F_dnb_dgab = _t8*(-_t47 - _t48);
  const double d2F_dnb_dgbb = _t49;
  const double d2F_dgaa2 = _t51;
  const double d2F_dgaa_dgab = _t52;
  const double d2F_dgaa_dgbb = _t51;
  const double d2F_dgab2 = _t50;
  const double d2F_dgab_dgbb = _t52;
  const double d2F_dgbb2 = _t51;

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
