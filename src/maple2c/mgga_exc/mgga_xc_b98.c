/*
  Generated from python/mgga_exc/mgga_xc_b98.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_xc_b98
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

static inline void b98_q(const xc_func_type *p, double x, double u, double t, double *out) {
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.36e2)*_t1;

  const double f = (0.5e1 / 0.72e2)*_t1*(-0.8e1*t + 0.2e1*u + (x * x)) + 0.1e1;
  const double df_dt = -0.5e1 / 0.9e1*_t1;
  const double d2f_dt2 = 0;
  const double df_du = _t2;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = _t2*x;
  const double d2f_dx_dt = 0;
  const double d2f_dx_du = 0;
  const double d2f_dx2 = _t2;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_du;
  out[4] = d2f_du_dt;
  out[5] = d2f_du2;
  out[6] = df_dx;
  out[7] = d2f_dx_dt;
  out[8] = d2f_dx_du;
  out[9] = d2f_dx2;
}

static inline void b98_f(const xc_func_type *p, double rs, double z, double xs0, double xs1, double us0, double us1, double ts0, double ts1, double *out) {
  double _hc0[10];
  b98_q(p, xs0, us0, ts0, _hc0);
  double _hc1[6];
  lda_x_spin(p, rs, z, _hc1);
  double _hc2[10];
  b98_q(p, xs1, us1, ts1, _hc2);
  double _hc3[6];
  lda_x_spin(p, rs, -z, _hc3);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t4 = my_piecewise3(_t2, _t3, (0.1e1 / (POW_1_3(_t1))));
  const double _t5 = M_CBRT2;
  const double _t6 = _t5*rs;
  const double _t7 = _t4*_t6;
  const double _t8 = z - 0.1e1;
  const double _t9 = -_t8;
  const double _t10 = _t9 <= p->zeta_threshold;
  const double _t11 = my_piecewise3(_t10, _t3, (0.1e1 / (POW_1_3(_t9))));
  const double _t12 = _t11*_t6;
  const double _t13 = ((_hc0[0]) * (_hc0[0]));
  const double _t14 = 0.0121*_t13 + 0.1e1;
  const double _t15 = 0.073501999999999998/sqrt(_t14);
  const double _t16 = (0.1e1 / (_t14));
  const double _t17 = _hc0[0]*_t15 + 0.0017181999999999998*_t13*_t16 + 0.8085;
  const double _t18 = ((_hc2[0]) * (_hc2[0]));
  const double _t19 = 0.0121*_t18 + 0.1e1;
  const double _t20 = 0.073501999999999998/sqrt(_t19);
  const double _t21 = (0.1e1 / (_t19));
  const double _t22 = _hc2[0]*_t20 + 0.0017181999999999998*_t18*_t21 + 0.8085;
  const double _t23 = 2.5600000000000005*_t13 + 0.1e1;
  const double _t24 = 1.53728/sqrt(_t23);
  const double _t25 = (0.1e1 / (_t23));
  const double _t26 = -_hc0[0]*_t24 + 2.3098880000000004*_t13*_t25 + 0.2606;
  const double _t27 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t28 = _t2 || _t1*_t27 <= p->dens_threshold;
  const double _t29 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t33 = (0.1e1 / (ts0));
  const double _t34 = (xs0 * xs0);
  const double _t35 = -_t33*_t34 + 0.8e1;
  const double _t36 = (0.1e1 / 0.8e1)*_t35;
  const double _t37 = 2.5600000000000005*_t18 + 0.1e1;
  const double _t38 = 1.53728/sqrt(_t37);
  const double _t39 = (0.1e1 / (_t37));
  const double _t40 = -_hc2[0]*_t38 + 2.3098880000000004*_t18*_t39 + 0.2606;
  const double _t41 = _t10 || -_t27*_t8 <= p->dens_threshold;
  const double _t42 = my_piecewise3(_t10, p->zeta_threshold, _t9);
  const double _t47 = (0.1e1 / (ts1));
  const double _t48 = (xs1 * xs1);
  const double _t49 = -_t47*_t48 + 0.8e1;
  const double _t50 = (0.1e1 / 0.8e1)*_t49;
  const double _t51 = _hc0[0] + _hc2[0];
  const double _t52 = (_t51 * _t51);
  const double _t53 = 0.0049000000000000007*_t52 + 0.1e1;
  const double _t54 = (0.1e1 / (_t53));
  const double _t55 = pow(_t53, -0.1e1 / 0.2e1);
  const double _t56 = 0.0047020400000000011*_t52*_t54 - _t55*(0.15901900000000002*_hc0[0] + 0.15901900000000002*_hc2[0]) + 1.2033;
  const double _t59 = 0.0034363999999999996*_t21;
  const double _t60 = _hc2[0]*_t59;
  const double _t61 = pow(_t19, -0.3e1 / 0.2e1);
  const double _t62 = 0.00088937419999999992*_t18*_t61;
  const double _t63 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t64 = (0.1e1 / (_t19 * _t19));
  const double _t65 = 4.1580439999999995e-5*_t63*_t64;
  const double _t66 = -_t20 - _t60 + _t62 + _t65;
  const double _t67 = _hc3[0]*_t66;
  const double _t68 = (0.1e1 / (ts1 * ts1));
  const double _t69 = 4.6197760000000008*_t39;
  const double _t70 = _hc2[0]*_t69;
  const double _t71 = pow(_t37, -0.3e1 / 0.2e1);
  const double _t72 = 3.9354368000000006*_t18*_t71;
  const double _t73 = (0.1e1 / (_t37 * _t37));
  const double _t74 = 11.826626560000005*_t63*_t73;
  const double _t75 = _t38 - _t70 - _t72 + _t74;
  const double _t78 = pow(_t53, -0.3e1 / 0.2e1);
  const double _t79 = 0.00077919310000000022*_t52*_t78;
  const double _t80 = (_t51 * _t51 * _t51);
  const double _t81 = (0.1e1 / (_t53 * _t53));
  const double _t82 = -_t54*(0.0094040800000000022*_hc0[0] + 0.0094040800000000022*_hc2[0]) + 0.15901900000000002*_t55 - _t79 + 4.6079992000000018e-5*_t80*_t81;
  const double _t83 = _t10 || _t27*_t9 <= p->dens_threshold;
  const double _t85 = ((_hc2[1]) * (_hc2[1]));
  const double _t86 = 0.0026681225999999995*_hc2[0]*_t61;
  const double _t87 = 0.00020790219999999998*_t18*_t64;
  const double _t88 = 3.2284283459999997e-5*_t63/pow(_t19, 0.5e1 / 0.2e1);
  const double _t89 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t90 = 2.0124932959999996e-6*_t89/(_t19 * _t19 * _t19);
  const double _t91 = _t59 - _t86 - _t87 + _t88 + _t90;
  const double _t93 = _t48*_t68;
  const double _t96 = 11.806310400000001*_hc2[0]*_t71;
  const double _t97 = 59.13313280000002*_t18*_t73;
  const double _t98 = 30.224154624000011*_t63/pow(_t37, 0.5e1 / 0.2e1);
  const double _t99 = 121.10465597440007*_t89/(_t37 * _t37 * _t37);
  const double _t100 = _t69 + _t96 - _t97 - _t98 + _t99;
  const double _t101 = 0.0094040800000000022*_t54;
  const double _t102 = 0.0002303999600000001*_t52*_t81;
  const double _t103 = 1.1454138570000005e-5*_t80/pow(_t53, 0.5e1 / 0.2e1);
  const double _t104 = 9.0316784320000048e-7*(_t51 * _t51 * _t51 * _t51)/(_t53 * _t53 * _t53);
  const double _t105 = _t101 - _t102 - _t103 + _t104 + _t78*(0.00077919310000000022*_hc0[0] + 0.00077919310000000022*_hc2[0]) + _t78*(0.0015583862000000004*_hc0[0] + 0.0015583862000000004*_hc2[0]);
  const double _t107 = 0.0034363999999999996*_t16;
  const double _t108 = _hc0[0]*_t107;
  const double _t109 = pow(_t14, -0.3e1 / 0.2e1);
  const double _t110 = 0.00088937419999999992*_t109*_t13;
  const double _t111 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t112 = (0.1e1 / (_t14 * _t14));
  const double _t113 = 4.1580439999999995e-5*_t111*_t112;
  const double _t114 = -_t108 + _t110 + _t113 - _t15;
  const double _t115 = _hc1[0]*_t114;
  const double _t116 = (0.1e1 / (ts0 * ts0));
  const double _t117 = 4.6197760000000008*_t25;
  const double _t118 = _hc0[0]*_t117;
  const double _t119 = pow(_t23, -0.3e1 / 0.2e1);
  const double _t120 = 3.9354368000000006*_t119*_t13;
  const double _t121 = (0.1e1 / (_t23 * _t23));
  const double _t122 = 11.826626560000005*_t111*_t121;
  const double _t123 = -_t118 - _t120 + _t122 + _t24;
  const double _t128 = ((_hc0[1]) * (_hc0[1]));
  const double _t129 = 0.0026681225999999995*_hc0[0]*_t109;
  const double _t130 = 0.00020790219999999998*_t112*_t13;
  const double _t131 = 3.2284283459999997e-5*_t111/pow(_t14, 0.5e1 / 0.2e1);
  const double _t132 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t133 = 2.0124932959999996e-6*_t132/(_t14 * _t14 * _t14);
  const double _t134 = _t107 - _t129 - _t130 + _t131 + _t133;
  const double _t136 = _t116*_t34;
  const double _t139 = 11.806310400000001*_hc0[0]*_t119;
  const double _t140 = 59.13313280000002*_t121*_t13;
  const double _t141 = 30.224154624000011*_t111/pow(_t23, 0.5e1 / 0.2e1);
  const double _t142 = 121.10465597440007*_t132/(_t23 * _t23 * _t23);
  const double _t143 = _t117 + _t139 - _t140 - _t141 + _t142;
  const double _t145 = _hc3[0]*_t91;
  const double _t146 = _hc2[1]*_t145;
  const double _t147 = (0.1e1 / 0.8e1)*_t93;
  const double _t153 = _hc1[0]*_t134;
  const double _t154 = _hc0[1]*_t153;
  const double _t159 = _t47*xs1;
  const double _t162 = ((_hc2[6]) * (_hc2[6]));
  const double _t163 = 0.15901900000000002*_t55;
  const double _t164 = _t101*_t51;
  const double _t165 = 0.0023375793000000008*_t51*_t78;
  const double _t166 = 4.6079992000000018e-5*_t80*_t81;
  const double _t168 = _t33*xs0;
  const double _t171 = ((_hc0[6]) * (_hc0[6]));
  const double _t172 = my_piecewise3(_t2, 0, 0.1e1);
  const double _t173 = my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)));
  const double _t178 = my_piecewise3(_t10, 0, -0.1e1);
  const double _t179 = my_piecewise3(_t10, 0, (0.1e1 / 0.3e1)/(_t9 * POW_1_3(_t9)));
  const double _t187 = _hc3[1]*_t66;
  const double _t191 = _hc1[1]*_t114;
  const double _t194 = (0.1e1 / 0.4e1)*_t159;
  const double _t195 = (0.1e1 / 0.4e1)*_t168;
  const double _t197 = (0.1e1 / 0.2e1)*_t6;
  const double _t198 = (rs * rs);
  const double _t199 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t203 = _t26*_t36;
  const double _t208 = _t40*_t50;
  const double _t209 = (0.1e1 / 0.2e1)*_t5;
  const double _t214 = _hc3[3]*_t66;
  const double _t217 = _hc1[3]*_t114;
  double _hc4[6];
  f_pw(p, _t7, 0.1e1, _hc4);
  double _hc5[6];
  f_pw(p, _t12, 0.1e1, _hc5);
  double _hc6[6];
  f_pw(p, rs, z, _hc6);
  const double _t30 = (0.1e1 / 0.2e1)*_hc4[0];
  const double _t31 = my_piecewise3(_t28, 0, _t29*_t30);
  const double _t32 = _t26*_t31;
  const double _t43 = (0.1e1 / 0.2e1)*_hc5[0];
  const double _t44 = _t42*_t43;
  const double _t45 = my_piecewise3(_t41, 0, _t44);
  const double _t46 = _t40*_t45;
  const double _t57 = -_hc6[0] + _t31;
  const double _t58 = _t45 + _t57;
  const double _t76 = _t45*_t50;
  const double _t77 = _t75*_t76;
  const double _t84 = _t57 + my_piecewise3(_t83, 0, _t44);
  const double _t92 = (0.1e1 / 0.4e1)*_t46;
  const double _t94 = _t45*_t75;
  const double _t95 = (0.1e1 / 0.4e1)*_t94;
  const double _t106 = _t105*_t84;
  const double _t124 = _t31*_t36;
  const double _t125 = _t123*_t124;
  const double _t126 = _t105*_t58;
  const double _t127 = _hc2[1]*_t126;
  const double _t135 = (0.1e1 / 0.4e1)*_t32;
  const double _t137 = _t123*_t31;
  const double _t138 = (0.1e1 / 0.4e1)*_t137;
  const double _t144 = -_t82*_t84;
  const double _t148 = _t147*_t94;
  const double _t149 = _t100*_t76;
  const double _t150 = _hc2[1]*_t149;
  const double _t151 = _hc0[1]*_t126;
  const double _t152 = -_t126;
  const double _t155 = (0.1e1 / 0.8e1)*_t136*_t137;
  const double _t156 = _t124*_t143;
  const double _t157 = _hc0[1]*_t156;
  const double _t158 = _t47*_t92;
  const double _t160 = _t159*_t95;
  const double _t161 = _hc2[6]*_t126;
  const double _t167 = _t135*_t33;
  const double _t169 = _t138*_t168;
  const double _t170 = _hc0[6]*_t126;
  const double _t174 = _hc4[3]*_t29;
  const double _t175 = _t173*_t174;
  const double _t176 = my_piecewise3(_t28, 0, (0.1e1 / 0.2e1)*_hc4[0]*_t172 + (0.1e1 / 0.2e1)*_t175*_t6);
  const double _t177 = _t176*_t36;
  const double _t180 = _hc5[3]*_t42;
  const double _t181 = _t179*_t180;
  const double _t182 = (0.1e1 / 0.2e1)*_hc5[0]*_t178 + (0.1e1 / 0.2e1)*_t181*_t6;
  const double _t183 = my_piecewise3(_t41, 0, _t182);
  const double _t184 = _t183*_t50;
  const double _t185 = -_hc6[1] + _t176;
  const double _t186 = _t183 + _t185;
  const double _t188 = _t183*_t40;
  const double _t189 = _t184*_t75;
  const double _t190 = _t186*_t82;
  const double _t192 = _t123*_t177;
  const double _t193 = _t185 + my_piecewise3(_t83, 0, _t182);
  const double _t196 = _hc4[3]*_t172;
  const double _t200 = _hc4[5]*_t29;
  const double _t201 = _t199*_t200;
  const double _t202 = my_piecewise3(_t28, 0, (_t173 * _t173)*_t198*_t201 + _t173*_t196*_t6 + _t174*_t197*my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1))) + _t30*my_piecewise3(_t2, 0, 0));
  const double _t204 = _hc5[3]*_t178;
  const double _t205 = _hc5[5]*_t42;
  const double _t206 = _t199*_t205;
  const double _t207 = my_piecewise3(_t41, 0, (_t179 * _t179)*_t198*_t206 + _t179*_t204*_t6 + _t180*_t197*my_piecewise3(_t10, 0, (0.4e1 / 0.9e1)/(_t9 * _t9 * POW_1_3(_t9))) + _t43*my_piecewise3(_t10, 0, 0));
  const double _t210 = my_piecewise3(_t28, 0, _t174*_t209*_t4);
  const double _t211 = _t11*_t180*_t209;
  const double _t212 = my_piecewise3(_t41, 0, _t211);
  const double _t213 = -_hc6[3] + _t210;
  const double _t215 = _t212*_t50*_t75;
  const double _t216 = _t213 + my_piecewise3(_t83, 0, _t211);
  const double _t218 = _t123*_t210*_t36;
  const double _t219 = -_t216*_t82;
  const double _t220 = my_piecewise3(_t28, 0, _t209*(_t173*_t200*_t7 + _t175 + _t196*_t4));
  const double _t221 = my_piecewise3(_t41, 0, _t209*(_t11*_t204 + _t12*_t179*_t205 + _t181));
  const double _t222 = my_piecewise3(_t28, 0, _t201*(_t4 * _t4));
  const double _t223 = my_piecewise3(_t41, 0, (_t11 * _t11)*_t206);

  const double f = _hc1[0]*_t17 + _hc3[0]*_t22 + _t32*_t36 + _t46*_t50 - _t56*_t58;
  const double df_dts1 = -_hc2[1]*_t67 - _hc2[1]*_t77 + _hc2[1]*_t82*_t84 + (0.1e1 / 0.8e1)*_t40*_t45*_t48*_t68;
  const double d2f_dts12 = -_hc2[1]*_t93*_t95 + _hc3[0]*_t85*_t91 + (0.1e1 / 0.8e1)*_t100*_t45*_t49*_t85 - _t106*_t85 - _t48*_t92/(ts1 * ts1 * ts1);
  const double df_dts0 = -_hc0[1]*_t115 - _hc0[1]*_t125 + _hc0[1]*_t82*_t84 + (0.1e1 / 0.8e1)*_t116*_t26*_t31*_t34;
  const double d2f_dts0_dts1 = -_hc0[1]*_t127;
  const double d2f_dts02 = -_hc0[1]*_t136*_t138 + _hc1[0]*_t128*_t134 - _t106*_t128 + (0.1e1 / 0.8e1)*_t128*_t143*_t31*_t35 - _t135*_t34/(ts0 * ts0 * ts0);
  const double df_dus1 = _hc2[3]*(-_t144 - _t67 - _t77);
  const double d2f_dus1_dts1 = _hc2[3]*(-_t127 + _t146 - _t148 + _t150);
  const double d2f_dus1_dts0 = -_hc2[3]*_t151;
  const double d2f_dus12 = ((_hc2[3]) * (_hc2[3]))*(_t145 + _t149 + _t152);
  const double df_dus0 = _hc0[3]*(-_t115 - _t125 - _t144);
  const double d2f_dus0_dts1 = -_hc0[3]*_t127;
  const double d2f_dus0_dts0 = _hc0[3]*(-_t151 + _t154 - _t155 + _t157);
  const double d2f_dus0_dus1 = -_hc0[3]*_hc2[3]*_t126;
  const double d2f_dus02 = ((_hc0[3]) * (_hc0[3]))*(_t152 + _t153 + _t156);
  const double df_dxs1 = -_hc2[6]*_t67 - _hc2[6]*_t77 + _hc2[6]*_t82*_t84 - _t158*xs1;
  const double d2f_dxs1_dts1 = _hc2[1]*_t160 - _hc2[6]*_t127 + _hc2[6]*_t146 - _hc2[6]*_t148 + _hc2[6]*_t150 + _t68*_t92*xs1;
  const double d2f_dxs1_dts0 = -_hc2[6]*_t151;
  const double d2f_dxs1_dus1 = _hc2[3]*(_hc2[6]*_t145 + _hc2[6]*_t149 + _t160 - _t161);
  const double d2f_dxs1_dus0 = -_hc0[3]*_t161;
  const double d2f_dxs12 = (0.1e1 / 0.2e1)*_hc2[6]*_t159*_t94 + _hc3[0]*(_hc2[9]*_t20 + _hc2[9]*_t60 - _hc2[9]*_t62 - _hc2[9]*_t65 + _t162*_t59 - _t162*_t86 - _t162*_t87 + _t162*_t88 + _t162*_t90) - _t158 - _t58*(-_hc2[9]*_t163 + _hc2[9]*_t164 - _hc2[9]*_t166 + _hc2[9]*_t79 + _t101*_t162 - _t102*_t162 - _t103*_t162 + _t104*_t162 + _t162*_t165) + _t76*(-_hc2[9]*_t38 + _hc2[9]*_t70 + _hc2[9]*_t72 - _hc2[9]*_t74 + _t162*_t69 + _t162*_t96 - _t162*_t97 - _t162*_t98 + _t162*_t99);
  const double df_dxs0 = -_hc0[6]*_t115 - _hc0[6]*_t125 + _hc0[6]*_t82*_t84 - _t167*xs0;
  const double d2f_dxs0_dts1 = -_hc0[6]*_t127;
  const double d2f_dxs0_dts0 = _hc0[1]*_t169 - _hc0[6]*_t151 + _hc0[6]*_t154 - _hc0[6]*_t155 + _hc0[6]*_t157 + _t116*_t135*xs0;
  const double d2f_dxs0_dus1 = -_hc2[3]*_t170;
  const double d2f_dxs0_dus0 = _hc0[3]*(_hc0[6]*_t153 + _hc0[6]*_t156 + _t169 - _t170);
  const double d2f_dxs0_dxs1 = -_hc0[6]*_t161;
  const double d2f_dxs02 = (0.1e1 / 0.2e1)*_hc0[6]*_t137*_t168 + _hc1[0]*(_hc0[9]*_t108 - _hc0[9]*_t110 - _hc0[9]*_t113 + _hc0[9]*_t15 + _t107*_t171 - _t129*_t171 - _t130*_t171 + _t131*_t171 + _t133*_t171) + _t124*(_hc0[9]*_t118 + _hc0[9]*_t120 - _hc0[9]*_t122 - _hc0[9]*_t24 + _t117*_t171 + _t139*_t171 - _t140*_t171 - _t141*_t171 + _t142*_t171) - _t167 - _t58*(-_hc0[9]*_t163 + _hc0[9]*_t164 - _hc0[9]*_t166 + _hc0[9]*_t79 + _t101*_t171 - _t102*_t171 - _t103*_t171 + _t104*_t171 + _t165*_t171);
  const double df_dz = _hc1[1]*_t17 - _hc3[1]*_t22 + _t177*_t26 + _t184*_t40 - _t186*_t56;
  const double d2f_dz_dts1 = _hc2[1]*_t187 - _hc2[1]*_t189 + _hc2[1]*_t190 + _t147*_t188;
  const double d2f_dz_dts0 = -_hc0[1]*_t191 - _hc0[1]*_t192 + _hc0[1]*_t193*_t82 + (0.1e1 / 0.8e1)*_t116*_t176*_t26*_t34;
  const double d2f_dz_dus1 = _hc2[3]*(_t187 - _t189 + _t190);
  const double d2f_dz_dus0 = _hc0[3]*(-_t191 - _t192 + _t193*_t82);
  const double d2f_dz_dxs1 = _hc2[6]*_t187 - _hc2[6]*_t189 + _hc2[6]*_t193*_t82 - _t188*_t194;
  const double d2f_dz_dxs0 = -_hc0[6]*_t191 - _hc0[6]*_t192 + _hc0[6]*_t193*_t82 - _t176*_t195*_t26;
  const double d2f_dz2 = _hc1[2]*_t17 + _hc3[2]*_t22 + _t202*_t203 + _t207*_t208 - _t56*(-_hc6[2] + _t202 + _t207);
  const double df_drs = _hc1[3]*_t17 + _hc3[3]*_t22 + _t203*_t210 + _t208*_t212 - _t56*(_t212 + _t213);
  const double d2f_drs_dts1 = -_hc2[1]*_t214 - _hc2[1]*_t215 + _hc2[1]*_t216*_t82 + (0.1e1 / 0.8e1)*_t212*_t40*_t48*_t68;
  const double d2f_drs_dts0 = _hc0[1]*_t216*_t82 - _hc0[1]*_t217 - _hc0[1]*_t218 + (0.1e1 / 0.8e1)*_t116*_t210*_t26*_t34;
  const double d2f_drs_dus1 = _hc2[3]*(-_t214 - _t215 - _t219);
  const double d2f_drs_dus0 = _hc0[3]*(-_t217 - _t218 - _t219);
  const double d2f_drs_dxs1 = -_hc2[6]*_t214 - _hc2[6]*_t215 + _hc2[6]*_t216*_t82 - _t194*_t212*_t40;
  const double d2f_drs_dxs0 = _hc0[6]*_t216*_t82 - _hc0[6]*_t217 - _hc0[6]*_t218 - _t195*_t210*_t26;
  const double d2f_drs_dz = _hc1[4]*_t17 - _hc3[4]*_t22 + _t203*_t220 + _t208*_t221 - _t56*(-_hc6[4] + _t220 + _t221);
  const double d2f_drs2 = _hc1[5]*_t17 + _hc3[5]*_t22 + _t203*_t222 + _t208*_t223 - _t56*(-_hc6[5] + _t222 + _t223);

  out[0] = f;
  out[1] = df_dts1;
  out[2] = d2f_dts12;
  out[3] = df_dts0;
  out[4] = d2f_dts0_dts1;
  out[5] = d2f_dts02;
  out[6] = df_dus1;
  out[7] = d2f_dus1_dts1;
  out[8] = d2f_dus1_dts0;
  out[9] = d2f_dus12;
  out[10] = df_dus0;
  out[11] = d2f_dus0_dts1;
  out[12] = d2f_dus0_dts0;
  out[13] = d2f_dus0_dus1;
  out[14] = d2f_dus02;
  out[15] = df_dxs1;
  out[16] = d2f_dxs1_dts1;
  out[17] = d2f_dxs1_dts0;
  out[18] = d2f_dxs1_dus1;
  out[19] = d2f_dxs1_dus0;
  out[20] = d2f_dxs12;
  out[21] = df_dxs0;
  out[22] = d2f_dxs0_dts1;
  out[23] = d2f_dxs0_dts0;
  out[24] = d2f_dxs0_dus1;
  out[25] = d2f_dxs0_dus0;
  out[26] = d2f_dxs0_dxs1;
  out[27] = d2f_dxs02;
  out[28] = df_dz;
  out[29] = d2f_dz_dts1;
  out[30] = d2f_dz_dts0;
  out[31] = d2f_dz_dus1;
  out[32] = d2f_dz_dus0;
  out[33] = d2f_dz_dxs1;
  out[34] = d2f_dz_dxs0;
  out[35] = d2f_dz2;
  out[36] = df_drs;
  out[37] = d2f_drs_dts1;
  out[38] = d2f_drs_dts0;
  out[39] = d2f_drs_dus1;
  out[40] = d2f_drs_dus0;
  out[41] = d2f_drs_dxs1;
  out[42] = d2f_drs_dxs0;
  out[43] = d2f_drs_dz;
  out[44] = d2f_drs2;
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

  const double _t1 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = _t2*la;
  const double _t4 = _t2*ta;
  double _hc0[45];
  b98_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), 0.1e1, _t1, _t1, _t3, _t3, _t4, _t4, _hc0);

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

  const double _t1 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = (0.1e1 / (na * POW_1_3(na)));
  const double _t5 = M_CBRT2;
  const double _t6 = sqrt(gaa);
  const double _t7 = _t5*_t6;
  const double _t8 = _t4*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = _t10*la;
  const double _t12 = _t10*ta;
  const double _t13 = 0.10e2*_t4*_t9;
  const double _t14 = _t13*ta;
  const double _t15 = _t13*la;
  const double _t16 = 0.8e1*_t7/na;
  const double _t17 = _t9/(POW_1_3(na) * POW_1_3(na));
  double _hc0[45];
  b98_f(p, _t1*_t3, 0.1e1, _t8, _t8, _t11, _t11, _t12, _t12, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t14 + _hc0[10]*_t15 + _hc0[15]*_t16 + _hc0[21]*_t16 + _hc0[3]*_t14 + _hc0[36]*_t1 + _hc0[6]*_t15);
  const double dF_dgaa = _t3*_t5*(_hc0[15] + _hc0[21])/_t6;
  const double dF_dla = _t17*(_hc0[10] + _hc0[6]);
  const double dF_dta = _t17*(_hc0[1] + _hc0[3]);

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
  const double _t2 = POW_1_3(0.12e2)*_t1;
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = M_CBRT2;
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = _t5*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10/(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = _t11*la;
  const double _t13 = _t11*ta;
  const double _t16 = 0.10e2*_t7;
  const double _t17 = _t10*_t16;
  const double _t20 = _t17*ta;
  const double _t21 = _t17*la;
  const double _t22 = 0.8e1*_t5;
  const double _t23 = _t22*_t6;
  const double _t24 = _t23/na;
  const double _t25 = (0.1e1 / (_t5));
  const double _t26 = _t10/(POW_1_3(na) * POW_1_3(na));
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t28 = 0.120e3*_t27;
  const double _t29 = _t10*ta;
  const double _t30 = _t10*la;
  const double _t32 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t33 = _t32*_t6;
  const double _t34 = 0.96e2*_t33;
  const double _t36 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t37 = _t10*_t36;
  const double _t38 = 0.160e3*_t37;
  const double _t39 = _t38*la;
  const double _t40 = 0.112e3*_t6/(na * na * na * POW_1_3(na));
  const double _t42 = (0.1e1 / (na * na * na * na));
  const double _t43 = 0.10e2*_t42;
  const double _t44 = _t30*_t43;
  const double _t46 = _t29*_t43;
  const double _t48 = _t23*_t36;
  const double _t50 = 0.3e1*_t8;
  const double _t53 = 0.4e1*_t37;
  const double _t55 = 0.4e1*_t33;
  const double _t57 = _t25*_t43;
  const double _t58 = _t57*la;
  const double _t61 = _t57*ta;
  const double _t63 = 0.5e1*_t27;
  const double _t64 = _t10*_t63;
  const double _t65 = _t22*_t42;
  const double _t66 = 0.10e2*_t6/(na * na * na * na * POW_1_3(na));
  const double _t67 = _t66*la;
  const double _t69 = _t66*ta;
  const double _t71 = POW_1_3(0.6e1)*_t1/(na * na * na);
  const double _t72 = (0.1e1 / 0.3e1)*na;
  const double _t73 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t74 = _t8/gaa;
  const double _t75 = _t25/(na * na);
  const double _t76 = 0.2e1*_t33;
  double _hc0[45];
  b98_f(p, _t2*_t4, 0.1e1, _t9, _t9, _t12, _t12, _t13, _t13, _hc0);
  const double _t14 = _hc0[36]*_t2;
  const double _t15 = _hc0[1]*ta;
  const double _t18 = _hc0[10]*_t10;
  const double _t19 = _t18*la;
  const double _t31 = _hc0[15]*_t5;
  const double _t35 = _hc0[21]*_t5;
  const double _t41 = _hc0[13]*_t21;
  const double _t45 = _hc0[4]*_t20;
  const double _t47 = _hc0[26]*_t24;
  const double _t49 = _hc0[15]*_t25;
  const double _t51 = _hc0[21]*_t25;
  const double _t52 = _hc0[20] + _hc0[26];
  const double _t54 = _hc0[26] + _hc0[27];
  const double _t56 = _hc0[18] + _hc0[24];
  const double _t59 = _hc0[19] + _hc0[25];
  const double _t60 = _hc0[16] + _hc0[22];
  const double _t62 = _hc0[17] + _hc0[23];
  const double _t68 = _hc0[11] + _hc0[7];
  const double _t70 = _hc0[12] + _hc0[8];

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t3*(_hc0[15]*_t24 + _hc0[21]*_t24 + _hc0[3]*_t20 + _hc0[6]*_t21 + _t14 + _t15*_t17 + _t16*_t19);
  const double dF_dgaa = _t25*_t4*_t6*(_hc0[15] + _hc0[21]);
  const double dF_dla = _t26*(_hc0[10] + _hc0[6]);
  const double dF_dta = _t26*(_hc0[1] + _hc0[3]);
  const double d2F_dna2 = -0.1e1 / 0.36e2*_hc0[3]*_t28*_t29 - 0.1e1 / 0.36e2*_hc0[6]*_t28*_t30 - 0.1e1 / 0.36e2*_t10*_t15*_t28 - 0.1e1 / 0.3e1*_t14*_t7 - 0.1e1 / 0.36e2*_t19*_t28 - 0.1e1 / 0.36e2*_t31*_t34 - 0.1e1 / 0.36e2*_t34*_t35 + (0.1e1 / 0.36e2)*na*(_hc0[10]*_t39 + _hc0[3]*_t38*ta + _hc0[6]*_t39 + 0.8e1*_t14*_t32 + _t15*_t38 + _t2*_t27*(_hc0[37]*_t20 + _hc0[38]*_t20 + _hc0[39]*_t21 + _hc0[40]*_t21 + _hc0[41]*_t24 + _hc0[42]*_t24 + _hc0[44]*_t2) + _t31*_t40 + _t35*_t40 + _t44*(_hc0[11]*_t20 + _hc0[12]*_t20 + _hc0[14]*_t21 + _hc0[19]*_t24 + _hc0[25]*_t24 + _hc0[40]*_t2 + _t41) + _t44*(_hc0[18]*_t24 + _hc0[24]*_t24 + _hc0[39]*_t2 + _hc0[7]*_t20 + _hc0[8]*_t20 + _hc0[9]*_t21 + _t41) + _t46*(_hc0[11]*_t21 + _hc0[16]*_t24 + _hc0[2]*_t20 + _hc0[22]*_t24 + _hc0[37]*_t2 + _hc0[7]*_t21 + _t45) + _t46*(_hc0[12]*_t21 + _hc0[17]*_t24 + _hc0[23]*_t24 + _hc0[38]*_t2 + _hc0[5]*_t20 + _hc0[8]*_t21 + _t45) + _t48*(_hc0[16]*_t20 + _hc0[17]*_t20 + _hc0[18]*_t21 + _hc0[19]*_t21 + _hc0[20]*_t24 + _hc0[41]*_t2 + _t47) + _t48*(_hc0[22]*_t20 + _hc0[23]*_t20 + _hc0[24]*_t21 + _hc0[25]*_t21 + _hc0[27]*_t24 + _hc0[42]*_t2 + _t47));
  const double d2F_dna_dgaa = (0.1e1 / 0.6e1)*_t49*_t50 + (0.1e1 / 0.6e1)*_t50*_t51 - 0.1e1 / 0.6e1*na*(M_CBRT3*_t1*_t25*_t27*(_hc0[41] + _hc0[42]) + _t49*_t55 + _t51*_t55 + _t52*_t53 + _t53*_t54 + _t56*_t58 + _t58*_t59 + _t60*_t61 + _t61*_t62);
  const double d2F_dna_dla = _hc0[10]*_t11 + _hc0[6]*_t11 - _t72*(_hc0[6]*_t64 + _t18*_t63 + _t65*(_hc0[18] + _hc0[19]) + _t65*(_hc0[24] + _hc0[25]) + _t67*(_hc0[13] + _hc0[14]) + _t67*(_hc0[13] + _hc0[9]) + _t68*_t69 + _t69*_t70 + _t71*(_hc0[39] + _hc0[40]));
  const double d2F_dna_dta = _hc0[1]*_t11 + _hc0[3]*_t11 - _t72*(_hc0[1]*_t64 + _hc0[3]*_t64 + _t65*(_hc0[16] + _hc0[17]) + _t65*(_hc0[22] + _hc0[23]) + _t67*(_hc0[11] + _hc0[12]) + _t67*(_hc0[7] + _hc0[8]) + _t69*(_hc0[2] + _hc0[4]) + _t69*(_hc0[4] + _hc0[5]) + _t71*(_hc0[37] + _hc0[38]));
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t3*_t6*(_hc0[15]*_t73 + _hc0[21]*_t73 - _t52*_t74 - _t54*_t74);
  const double d2F_dgaa_dla = _t75*(_t56 + _t59);
  const double d2F_dgaa_dta = _t75*(_t60 + _t62);
  const double d2F_dla2 = _t76*(0.2e1*_hc0[13] + _hc0[14] + _hc0[9]);
  const double d2F_dla_dta = _t76*(_t68 + _t70);
  const double d2F_dta2 = _t76*(_hc0[2] + 0.2e1*_hc0[4] + _hc0[5]);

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

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = _t3*la;
  const double _t5 = _t3*ta;
  const double _t6 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t7 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t8 = _t7*lb;
  const double _t9 = _t7*tb;
  double _hc0[45];
  b98_f(p, _t1/POW_1_3(na), 0.1e1, _t2, _t2, _t4, _t4, _t5, _t5, _hc0);
  double _hc1[45];
  b98_f(p, _t1/POW_1_3(nb), 0.1e1, _t6, _t6, _t8, _t8, _t9, _t9, _hc1);

  const double zk = (_hc0[0]*na + _hc1[0]*nb)/(na + nb);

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t8 = _t7*la;
  const double _t9 = _t7*ta;
  const double _t10 = (0.1e1 / (POW_1_3(nb)));
  const double _t11 = sqrt(gbb);
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t13 = _t11*_t12;
  const double _t14 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t15 = _t14*lb;
  const double _t16 = _t14*tb;
  const double _t17 = 0.10e2*_t5;
  const double _t18 = _t17*ta;
  const double _t19 = _t17*la;
  const double _t20 = 0.8e1*_t4/na;
  const double _t21 = 0.10e2*_t12;
  const double _t22 = _t21*tb;
  const double _t23 = _t21*lb;
  const double _t24 = 0.8e1*_t11/nb;
  const double _t25 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t26 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[45];
  b98_f(p, _t1*_t3, 0.1e1, _t6, _t6, _t8, _t8, _t9, _t9, _hc0);
  double _hc1[45];
  b98_f(p, _t10*_t3, 0.1e1, _t13, _t13, _t15, _t15, _t16, _t16, _hc1);

  const double zk = (_hc0[0]*na + _hc1[0]*nb)/(na + nb);
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t1*(_hc0[1]*_t18 + _hc0[10]*_t19 + _hc0[15]*_t20 + _hc0[21]*_t20 + _hc0[3]*_t18 + _hc0[36]*_t2 + _hc0[6]*_t19);
  const double dF_dnb = _hc1[0] - 0.1e1 / 0.6e1*_t10*(_hc1[1]*_t22 + _hc1[10]*_t23 + _hc1[15]*_t24 + _hc1[21]*_t24 + _hc1[3]*_t22 + _hc1[36]*_t2 + _hc1[6]*_t23);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_t1*(_hc0[15] + _hc0[21])/_t4;
  const double dF_dgab = 0;
  const double dF_dgbb = (0.1e1 / 0.2e1)*_t10*(_hc1[15] + _hc1[21])/_t11;
  const double dF_dla = _t25*(_hc0[10] + _hc0[6]);
  const double dF_dlb = _t26*(_hc1[10] + _hc1[6]);
  const double dF_dta = _t25*(_hc0[1] + _hc0[3]);
  const double dF_dtb = _t26*(_hc1[1] + _hc1[3]);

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t8 = _t7*la;
  const double _t9 = _t7*ta;
  const double _t10 = (0.1e1 / (POW_1_3(nb)));
  const double _t11 = sqrt(gbb);
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t13 = _t11*_t12;
  const double _t14 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t15 = _t14*lb;
  const double _t16 = _t14*tb;
  const double _t17 = 0.10e2*_t5;
  const double _t19 = _t17*la;
  const double _t20 = _t17*ta;
  const double _t23 = 0.8e1/na;
  const double _t24 = _t23*_t4;
  const double _t25 = 0.10e2*_t12;
  const double _t27 = _t25*lb;
  const double _t28 = _t25*tb;
  const double _t31 = 0.8e1/nb;
  const double _t32 = _t11*_t31;
  const double _t33 = (0.1e1 / (_t4));
  const double _t34 = (0.1e1 / 0.2e1)*_t33;
  const double _t35 = (0.1e1 / (_t11));
  const double _t36 = (0.1e1 / 0.2e1)*_t35;
  const double _t37 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t38 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t39 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t40 = 0.120e3*_t39;
  const double _t41 = _t40*la;
  const double _t43 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t44 = 0.96e2*_t43;
  const double _t46 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t47 = 0.160e3*_t46;
  const double _t48 = _t47*la;
  const double _t49 = 0.112e3/(na * na * na * POW_1_3(na));
  const double _t50 = 0.8e1*_t43;
  const double _t52 = (0.1e1 / (na * na * na * na));
  const double _t53 = 0.10e2*_t52;
  const double _t54 = _t53*la;
  const double _t56 = _t53*ta;
  const double _t58 = 0.8e1*_t46;
  const double _t59 = _t4*_t58;
  const double _t60 = _t2*_t39;
  const double _t61 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t62 = 0.120e3*_t61;
  const double _t63 = _t62*lb;
  const double _t65 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t66 = 0.96e2*_t65;
  const double _t68 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t69 = 0.160e3*_t68;
  const double _t70 = _t69*lb;
  const double _t71 = 0.112e3/(nb * nb * nb * POW_1_3(nb));
  const double _t72 = 0.8e1*_t65;
  const double _t74 = (0.1e1 / (nb * nb * nb * nb));
  const double _t75 = 0.10e2*_t74;
  const double _t76 = _t75*lb;
  const double _t78 = _t75*tb;
  const double _t80 = 0.8e1*_t68;
  const double _t81 = _t11*_t80;
  const double _t82 = _t2*_t61;
  const double _t84 = 0.6e1*_t5;
  const double _t89 = _t33*_t54;
  const double _t92 = _t33*_t56;
  const double _t95 = 0.6e1*_t12;
  const double _t100 = _t35*_t76;
  const double _t103 = _t35*_t78;
  const double _t105 = 0.10e2*_t39;
  const double _t106 = 0.10e2/(na * na * na * na * POW_1_3(na));
  const double _t107 = _t106*la;
  const double _t109 = _t106*ta;
  const double _t111 = 0.8e1*_t4*_t52;
  const double _t112 = _t2/(na * na * na);
  const double _t113 = (0.1e1 / 0.6e1)*na;
  const double _t114 = 0.10e2*_t61;
  const double _t115 = 0.10e2/(nb * nb * nb * nb * POW_1_3(nb));
  const double _t116 = _t115*lb;
  const double _t118 = _t115*tb;
  const double _t120 = 0.8e1*_t11*_t74;
  const double _t121 = _t2/(nb * nb * nb);
  const double _t122 = (0.1e1 / 0.6e1)*nb;
  const double _t123 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t124 = _t5/gaa;
  const double _t125 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t126 = _t12/gbb;
  const double _t127 = _t34/(na * na);
  const double _t128 = _t36/(nb * nb);
  double _hc0[45];
  b98_f(p, _t1*_t3, 0.1e1, _t6, _t6, _t8, _t8, _t9, _t9, _hc0);
  double _hc1[45];
  b98_f(p, _t10*_t3, 0.1e1, _t13, _t13, _t15, _t15, _t16, _t16, _hc1);
  const double _t18 = _hc0[1]*ta;
  const double _t21 = _hc0[36]*_t2;
  const double _t22 = _hc0[15]*_t4;
  const double _t26 = _hc1[1]*tb;
  const double _t29 = _hc1[36]*_t2;
  const double _t30 = _hc1[15]*_t11;
  const double _t42 = _hc0[3]*ta;
  const double _t45 = _hc0[21]*_t4;
  const double _t51 = _hc0[13]*_t19;
  const double _t55 = _hc0[4]*_t20;
  const double _t57 = _hc0[26]*_t24;
  const double _t64 = _hc1[3]*tb;
  const double _t67 = _hc1[21]*_t11;
  const double _t73 = _hc1[13]*_t27;
  const double _t77 = _hc1[4]*_t28;
  const double _t79 = _hc1[26]*_t32;
  const double _t83 = _hc0[15]*_t33;
  const double _t85 = _hc0[21]*_t33;
  const double _t86 = _hc0[20] + _hc0[26];
  const double _t87 = _hc0[26] + _hc0[27];
  const double _t88 = _hc0[18] + _hc0[24];
  const double _t90 = _hc0[19] + _hc0[25];
  const double _t91 = _hc0[16] + _hc0[22];
  const double _t93 = _hc0[17] + _hc0[23];
  const double _t94 = _hc1[15]*_t35;
  const double _t96 = _hc1[21]*_t35;
  const double _t97 = _hc1[20] + _hc1[26];
  const double _t98 = _hc1[26] + _hc1[27];
  const double _t99 = _hc1[18] + _hc1[24];
  const double _t101 = _hc1[19] + _hc1[25];
  const double _t102 = _hc1[16] + _hc1[22];
  const double _t104 = _hc1[17] + _hc1[23];
  const double _t108 = _hc0[11] + _hc0[7];
  const double _t110 = _hc0[12] + _hc0[8];
  const double _t117 = _hc1[11] + _hc1[7];
  const double _t119 = _hc1[12] + _hc1[8];

  const double zk = (_hc0[0]*na + _hc1[0]*nb)/(na + nb);
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t1*(_hc0[10]*_t19 + _hc0[21]*_t24 + _hc0[3]*_t20 + _hc0[6]*_t19 + _t17*_t18 + _t21 + _t22*_t23);
  const double dF_dnb = _hc1[0] - 0.1e1 / 0.6e1*_t10*(_hc1[10]*_t27 + _hc1[21]*_t32 + _hc1[3]*_t28 + _hc1[6]*_t27 + _t25*_t26 + _t29 + _t30*_t31);
  const double dF_dgaa = _t1*_t34*(_hc0[15] + _hc0[21]);
  const double dF_dgab = 0;
  const double dF_dgbb = _t10*_t36*(_hc1[15] + _hc1[21]);
  const double dF_dla = _t37*(_hc0[10] + _hc0[6]);
  const double dF_dlb = _t38*(_hc1[10] + _hc1[6]);
  const double dF_dta = _t37*(_hc0[1] + _hc0[3]);
  const double dF_dtb = _t38*(_hc1[1] + _hc1[3]);
  const double d2F_dna2 = -0.1e1 / 0.36e2*_hc0[10]*_t41 - 0.1e1 / 0.36e2*_hc0[6]*_t41 - 0.1e1 / 0.36e2*_t18*_t40 - 0.1e1 / 0.3e1*_t21*_t5 - 0.1e1 / 0.36e2*_t22*_t44 - 0.1e1 / 0.36e2*_t40*_t42 - 0.1e1 / 0.36e2*_t44*_t45 + (0.1e1 / 0.36e2)*na*(_hc0[10]*_t48 + _hc0[6]*_t48 + _t18*_t47 + _t21*_t50 + _t22*_t49 + _t42*_t47 + _t45*_t49 + _t54*(_hc0[11]*_t20 + _hc0[12]*_t20 + _hc0[14]*_t19 + _hc0[19]*_t24 + _hc0[25]*_t24 + _hc0[40]*_t2 + _t51) + _t54*(_hc0[18]*_t24 + _hc0[24]*_t24 + _hc0[39]*_t2 + _hc0[7]*_t20 + _hc0[8]*_t20 + _hc0[9]*_t19 + _t51) + _t56*(_hc0[11]*_t19 + _hc0[16]*_t24 + _hc0[2]*_t20 + _hc0[22]*_t24 + _hc0[37]*_t2 + _hc0[7]*_t19 + _t55) + _t56*(_hc0[12]*_t19 + _hc0[17]*_t24 + _hc0[23]*_t24 + _hc0[38]*_t2 + _hc0[5]*_t20 + _hc0[8]*_t19 + _t55) + _t59*(_hc0[16]*_t20 + _hc0[17]*_t20 + _hc0[18]*_t19 + _hc0[19]*_t19 + _hc0[20]*_t24 + _hc0[41]*_t2 + _t57) + _t59*(_hc0[22]*_t20 + _hc0[23]*_t20 + _hc0[24]*_t19 + _hc0[25]*_t19 + _hc0[27]*_t24 + _hc0[42]*_t2 + _t57) + _t60*(_hc0[37]*_t20 + _hc0[38]*_t20 + _hc0[39]*_t19 + _hc0[40]*_t19 + _hc0[41]*_t24 + _hc0[42]*_t24 + _hc0[44]*_t2));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = -0.1e1 / 0.36e2*_hc1[10]*_t63 - 0.1e1 / 0.36e2*_hc1[6]*_t63 - 0.1e1 / 0.3e1*_t12*_t29 - 0.1e1 / 0.36e2*_t26*_t62 - 0.1e1 / 0.36e2*_t30*_t66 - 0.1e1 / 0.36e2*_t62*_t64 - 0.1e1 / 0.36e2*_t66*_t67 + (0.1e1 / 0.36e2)*nb*(_hc1[10]*_t70 + _hc1[6]*_t70 + _t26*_t69 + _t29*_t72 + _t30*_t71 + _t64*_t69 + _t67*_t71 + _t76*(_hc1[11]*_t28 + _hc1[12]*_t28 + _hc1[14]*_t27 + _hc1[19]*_t32 + _hc1[25]*_t32 + _hc1[40]*_t2 + _t73) + _t76*(_hc1[18]*_t32 + _hc1[24]*_t32 + _hc1[39]*_t2 + _hc1[7]*_t28 + _hc1[8]*_t28 + _hc1[9]*_t27 + _t73) + _t78*(_hc1[11]*_t27 + _hc1[16]*_t32 + _hc1[2]*_t28 + _hc1[22]*_t32 + _hc1[37]*_t2 + _hc1[7]*_t27 + _t77) + _t78*(_hc1[12]*_t27 + _hc1[17]*_t32 + _hc1[23]*_t32 + _hc1[38]*_t2 + _hc1[5]*_t28 + _hc1[8]*_t27 + _t77) + _t81*(_hc1[16]*_t28 + _hc1[17]*_t28 + _hc1[18]*_t27 + _hc1[19]*_t27 + _hc1[20]*_t32 + _hc1[41]*_t2 + _t79) + _t81*(_hc1[22]*_t28 + _hc1[23]*_t28 + _hc1[24]*_t27 + _hc1[25]*_t27 + _hc1[27]*_t32 + _hc1[42]*_t2 + _t79) + _t82*(_hc1[37]*_t28 + _hc1[38]*_t28 + _hc1[39]*_t27 + _hc1[40]*_t27 + _hc1[41]*_t32 + _hc1[42]*_t32 + _hc1[44]*_t2));
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t83*_t84 + (0.1e1 / 0.12e2)*_t84*_t85 - 0.1e1 / 0.12e2*na*(_t33*_t60*(_hc0[41] + _hc0[42]) + _t50*_t83 + _t50*_t85 + _t58*_t86 + _t58*_t87 + _t88*_t89 + _t89*_t90 + _t91*_t92 + _t92*_t93);
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = (0.1e1 / 0.12e2)*_t94*_t95 + (0.1e1 / 0.12e2)*_t95*_t96 - 0.1e1 / 0.12e2*nb*(_t100*_t101 + _t100*_t99 + _t102*_t103 + _t103*_t104 + _t35*_t82*(_hc1[41] + _hc1[42]) + _t72*_t94 + _t72*_t96 + _t80*_t97 + _t80*_t98);
  const double d2F_dna_dla = _hc0[10]*_t7 + _hc0[6]*_t7 - _t113*(_hc0[10]*_t105 + _hc0[6]*_t105 + _t107*(_hc0[13] + _hc0[14]) + _t107*(_hc0[13] + _hc0[9]) + _t108*_t109 + _t109*_t110 + _t111*(_hc0[18] + _hc0[19]) + _t111*(_hc0[24] + _hc0[25]) + _t112*(_hc0[39] + _hc0[40]));
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = _hc1[10]*_t14 + _hc1[6]*_t14 - _t122*(_hc1[10]*_t114 + _hc1[6]*_t114 + _t116*(_hc1[13] + _hc1[14]) + _t116*(_hc1[13] + _hc1[9]) + _t117*_t118 + _t118*_t119 + _t120*(_hc1[18] + _hc1[19]) + _t120*(_hc1[24] + _hc1[25]) + _t121*(_hc1[39] + _hc1[40]));
  const double d2F_dna_dta = _hc0[1]*_t7 + _hc0[3]*_t7 - _t113*(_hc0[1]*_t105 + _hc0[3]*_t105 + _t107*(_hc0[11] + _hc0[12]) + _t107*(_hc0[7] + _hc0[8]) + _t109*(_hc0[2] + _hc0[4]) + _t109*(_hc0[4] + _hc0[5]) + _t111*(_hc0[16] + _hc0[17]) + _t111*(_hc0[22] + _hc0[23]) + _t112*(_hc0[37] + _hc0[38]));
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _hc1[1]*_t14 + _hc1[3]*_t14 - _t122*(_hc1[1]*_t114 + _hc1[3]*_t114 + _t116*(_hc1[11] + _hc1[12]) + _t116*(_hc1[7] + _hc1[8]) + _t118*(_hc1[2] + _hc1[4]) + _t118*(_hc1[4] + _hc1[5]) + _t120*(_hc1[16] + _hc1[17]) + _t120*(_hc1[22] + _hc1[23]) + _t121*(_hc1[37] + _hc1[38]));
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t1*(_hc0[15]*_t123 + _hc0[21]*_t123 - _t124*_t86 - _t124*_t87);
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = -0.1e1 / 0.4e1*_t10*(_hc1[15]*_t125 + _hc1[21]*_t125 - _t126*_t97 - _t126*_t98);
  const double d2F_dgaa_dla = _t127*(_t88 + _t90);
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = _t128*(_t101 + _t99);
  const double d2F_dgaa_dta = _t127*(_t91 + _t93);
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t128*(_t102 + _t104);
  const double d2F_dla2 = _t43*(0.2e1*_hc0[13] + _hc0[14] + _hc0[9]);
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = _t65*(0.2e1*_hc1[13] + _hc1[14] + _hc1[9]);
  const double d2F_dla_dta = _t43*(_t108 + _t110);
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = _t65*(_t117 + _t119);
  const double d2F_dta2 = _t43*(_hc0[2] + 0.2e1*_hc0[4] + _hc0[5]);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t65*(_hc1[2] + 0.2e1*_hc1[4] + _hc1[5]);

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
