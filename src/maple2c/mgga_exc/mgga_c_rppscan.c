/*
  Generated from python/mgga_exc/mgga_c_rppscan.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_rppscan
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
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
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
  double _hc0[4];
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
  double _hc0[4];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[4];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = (rs * rs);
  const double _t5 = 0.10186556948*_t2 + 0.47231125997999995*_t3 + 0.030651699315999998*_t4 + 0.22308199064000001*rs;
  const double _t6 = 0.1e1 + (0.1e1 / (_t5));
  const double _t7 = log(_t6);
  const double _t8 = 0.029729725187999999*_t2 + 0.3497952466*_t3 + 0.016775784198*_t4 + 0.12236585478000001*rs;
  const double _t9 = 0.1e1 + (0.1e1 / (_t8));
  const double _t10 = log(_t9);
  const double _t11 = 0.00375733525*rs + 0.0337738;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.29241118113173231*_t12;
  const double _t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / 0.2e1)*(zeta * zeta * zeta * zeta);
  const double _t18 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t19 = 0.10465751433999999*_t2 + 0.43896648423000001*_t3 + 0.019436972918999998*_t4 + 0.19269083139000001*rs;
  const double _t20 = 0.1e1 + (0.1e1 / (_t19));
  const double _t21 = log(_t20);
  const double _t22 = _t1*_t7 - 0.58482236226346462*_t12 - _t18*_t21;
  const double _t23 = _t15*_t22;
  const double _t24 = _hc0[1] - _hc1[1];
  const double _t25 = (zeta * zeta * zeta);
  const double _t26 = 0.2e1*_t25;
  const double _t27 = _t22*_t24;
  const double _t28 = _hc0[2] + _hc1[2];
  const double _t29 = _t17*_t22;
  const double _t30 = (zeta * zeta);
  const double _t31 = 0.6e1*_t30;
  const double _t32 = 0.4e1*_t25;
  const double _t33 = _hc0[3] - _hc1[3];
  const double _t34 = 0.0010986868383603927*_t10;
  const double _t35 = sqrt(rs);
  const double _t36 = (0.1e1 / (_t3));
  const double _t37 = 0.15698627151*_t35 + 0.219483242115*_t36 + 0.038873945837999996*rs + 0.19269083139000001;
  const double _t38 = (0.1e1 / (_t20));
  const double _t39 = _t38/(_t19 * _t19);
  const double _t40 = _t18*_t39;
  const double _t41 = 0.044594587781999998*_t35 + 0.1748976233*_t36 + 0.033551568396000001*rs + 0.12236585478000001;
  const double _t42 = (0.1e1 / (_t9));
  const double _t43 = (0.1e1 / (_t8 * _t8));
  const double _t44 = _t42*_t43;
  const double _t45 = _t41*_t44;
  const double _t46 = 0.58482236226346462*_t11;
  const double _t47 = 0.15279835421999999*_t35 + 0.23615562998999998*_t36 + 0.061303398631999996*rs + 0.22308199064000001;
  const double _t48 = (0.1e1 / (_t6));
  const double _t49 = _t48/(_t5 * _t5);
  const double _t50 = _t1*_t49;
  const double _t51 = _t47*_t50 - 0.01328816518*_t7;
  const double _t52 = 0.0021973736767207854*_t10 + 0.0063885170359999997*_t21 - _t37*_t40 - _t45*_t46 + _t51;
  const double _t53 = _t17*_t52;
  const double _t54 = 0.29241118113173231*_t11;
  const double _t55 = _t45*_t54;
  const double _t56 = _t15*_t52;
  const double _t57 = _t49*(0.0040608195402150197*_t35 + 0.0062761500389881628*_t36 + 0.0016292193742348041*rs + 0.0059287006806150681);
  const double _t58 = (0.1e1 / (_t35));
  const double _t59 = pow(rs, -0.3e1 / 0.2e1);
  const double _t60 = 0.076399177109999994*_t58 - 0.11807781499499999*_t59 + 0.061303398631999996;
  const double _t61 = _t50*_t60;
  const double _t62 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t63 = _t1*_t62;
  const double _t64 = (0.1e1 / (_t6 * _t6));
  const double _t65 = (_t47 * _t47)*_t64;
  const double _t66 = _t63*_t65;
  const double _t67 = 0.022297293890999999*_t58 - 0.08744881165*_t59 + 0.033551568396000001;
  const double _t68 = 0.30559670843999998*_t35 + 0.47231125997999995*_t36 + 0.12260679726399999*rs + 0.44616398128000001;
  const double _t69 = _t1*_t68;
  const double _t70 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t71 = _t47*_t48;
  const double _t72 = _t70*_t71;
  const double _t73 = _t69*_t72;
  const double _t74 = (_t41 * _t41);
  const double _t75 = (0.1e1 / (_t9 * _t9));
  const double _t76 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t77 = _t75*_t76;
  const double _t78 = _t74*_t77;
  const double _t79 = _t16*_t54;
  const double _t80 = 0.089189175563999995*_t35 + 0.3497952466*_t36 + 0.067103136792000001*rs + 0.24473170956000001;
  const double _t81 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t82 = _t41*_t42*_t81;
  const double _t83 = _t80*_t82;
  const double _t84 = 0.078493135754999999*_t58 - 0.1097416210575*_t59 + 0.038873945837999996;
  const double _t85 = _t44*_t46;
  const double _t86 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t87 = _t18*_t86;
  const double _t88 = (0.1e1 / (_t20 * _t20));
  const double _t89 = (_t37 * _t37)*_t88;
  const double _t90 = 0.31397254301999999*_t35 + 0.43896648423000001*_t36 + 0.077747891675999992*rs + 0.38538166278000002;
  const double _t91 = _t18*_t90;
  const double _t92 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t93 = _t37*_t38;
  const double _t94 = _t92*_t93;
  const double _t95 = _t39*(0.0020058189399195128*_t35 + 0.0028043448627363804*_t36 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t40*_t84 + _t44*(0.0001959819466327623*_t35 + 0.0007686308671208958*_t36 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t46*_t83 - _t57 - _t61 - _t66 + _t67*_t85 + _t73 + _t78*(0.0021973736767207854*rs + 0.019751673498613801) + _t87*_t89 - _t91*_t94;
  const double _t96 = _t17*_t95;
  const double _t97 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t98 = (_t41 * _t41 * _t41);
  const double _t99 = pow(_t8, -0.6e1);
  const double _t100 = (0.1e1 / (_t2));
  const double _t101 = pow(rs, -0.5e1 / 0.2e1);
  const double _t102 = 0.011148646945499999*_t100 - 0.13117321747499999*_t101;
  const double _t103 = _t37*_t87*_t88;
  const double _t104 = 0.15698627151*_t58 - 0.219483242115*_t59 + 0.077747891675999992;
  const double _t105 = _t89/pow(_t19, 0.5e1);
  const double _t106 = _t41*_t46;
  const double _t107 = _t106*_t77;
  const double _t108 = 0.044594587781999998*_t58 - 0.1748976233*_t59 + 0.067103136792000001;
  const double _t109 = _t108*_t82;
  const double _t110 = _t46*_t80;
  const double _t111 = _t74*_t75/pow(_t8, 0.5e1);
  const double _t112 = _t111*(0.17837835112799999*_t35 + 0.6995904932*_t36 + 0.134206273584*rs + 0.48946341912000002);
  const double _t113 = _t42*_t80;
  const double _t114 = _t67*_t81;
  const double _t115 = 0.13378376334600001*_t35 + 0.52469286989999997*_t36 + 0.100654705188*rs + 0.36709756434000002;
  const double _t116 = 0.15279835421999999*_t58 - 0.23615562998999998*_t59 + 0.12260679726399999;
  const double _t117 = _t65/pow(_t5, 0.5e1);
  const double _t118 = _t47*_t63*_t64;
  const double _t119 = _t1*_t116*_t72 + _t1*_t117*(0.61119341687999995*_t35 + 0.94462251995999991*_t36 + 0.24521359452799998*rs + 0.89232796256000002) - _t116*_t118 + _t117*_t69 - _t118*_t60 - (_t47 * _t47 * _t47)*(0.026576330360000001*rs + 0.1243628)/(pow(_t5, 0.6e1)*(_t6 * _t6 * _t6)) + 0.2e1*_t48*_t60*_t69*_t70 - _t49*(0.003045614655161265*_t58 - 0.0047071125292411226*_t59 + 0.0024438290613522061) + _t50*(0.038199588554999997*_t100 - 0.17711672249249999*_t101) - 0.039864495540000003*_t62*_t65 - _t63*_t68*_t71*(0.45839506265999996*_t35 + 0.70846688996999996*_t36 + 0.18391019589599999*rs + 0.66924597192000002) + 0.039864495540000003*_t68*_t72;

  const double f = -_t1*_t7 - _t13*_t16 - _t14*_t17*_t23;
  const double df_dzeta = -_t14*(_t13*_t24 + _t17*_t27 + _t23*_t26);
  const double d2f_dzeta2 = -_t14*(_t13*_t28 + _t23*_t31 + _t27*_t32 + _t28*_t29);
  const double d3f_dzeta3 = -_t14*(_t13*_t33 + 0.6e1*_t22*_t25*_t28 + 0.12e2*_t23*zeta + 0.18e2*_t27*_t30 + _t29*_t33);
  const double df_drs = -_t16*_t34 + _t16*_t53 + _t16*_t55 + _t51;
  const double d2f_drs_dzeta = _t14*(-_t24*_t34 + _t24*_t45*_t54 + _t24*_t53 + _t26*_t56);
  const double d3f_drs_dzeta2 = _t14*(_t24*_t32*_t52 - _t28*_t34 + _t28*_t53 + _t28*_t55 + _t31*_t56);
  const double d2f_drs2 = _t16*_t44*_t54*_t67 + 0.0021973736767207854*_t16*_t45 - _t16*_t96 + _t57 + _t61 + _t66 - _t73 + _t78*_t79 - _t79*_t83;
  const double d3f_drs2_dzeta = _t14*(0.29241118113173231*_t11*_t24*_t42*_t43*_t67 + 0.29241118113173231*_t11*_t24*_t74*_t75*_t76 - _t15*_t26*_t95 + 0.0021973736767207854*_t24*_t41*_t42*_t43 - _t24*_t54*_t83 - _t24*_t96);
  const double d3f_drs3 = -_t102*_t44*_t79 + 0.29241118113173231*_t108*_t11*_t14*_t15*_t41*_t75*_t76 - _t109*_t79 + 0.29241118113173231*_t11*_t115*_t14*_t15*_t41*_t42*_t76*_t80 + 0.29241118113173231*_t11*_t14*_t15*_t41*_t67*_t75*_t76 + 0.58482236226346462*_t11*_t14*_t15*_t97*_t98*_t99 - _t110*_t114*_t16*_t42 - _t111*_t79*_t80 - _t112*_t79 - _t119 + 0.0032960605150811781*_t14*_t15*_t42*_t43*_t67 + (0.1e1 / 0.2e1)*_t14*_t74*_t75*_t76*(0.0065921210301623562*_hc0[0] + 0.0065921210301623562*_hc1[0] - 0.013184242060324712) - _t16*_t17*(-_t102*_t85 + _t103*_t104 + _t103*_t84 - _t104*_t18*_t94 - _t105*_t18*(0.62794508603999999*_t35 + 0.87793296846000002*_t36 + 0.15549578335199998*rs + 0.77076332556000005) - _t105*_t91 + _t106*_t113*_t115*_t76 + _t107*_t108 + _t107*_t67 - _t109*_t46 - 1.1696447245269292*_t11*_t113*_t114 - _t110*_t111 - _t112*_t46 + _t119 - 0.2e1*_t38*_t84*_t91*_t92 + _t39*(0.0015043642049396347*_t58 - 0.0021032586470522852*_t59 + 0.00074504059572781287) - _t40*(0.039246567877499999*_t100 - 0.16461243158625*_t101) + _t44*(0.00014698645997457172*_t58 - 0.00057647315034067185*_t59 + 0.00022117599961820228) + 0.0065921210301623562*_t78 - 0.0065921210301623562*_t83 + 0.019165551108000001*_t86*_t89 + _t87*_t90*_t93*(0.47095881452999999*_t35 + 0.65844972634499999*_t36 + 0.11662183751399999*rs + 0.57807249417000006) - 0.019165551108000001*_t90*_t94 + _t97*_t98*_t99*(0.0043947473534415708*rs + 0.039503346997227602) + (_t37 * _t37 * _t37)*(0.012777034071999999*rs + 0.062181399999999998)/(pow(_t19, 0.6e1)*(_t20 * _t20 * _t20))) - 0.0032960605150811781*_t16*_t83;

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = d3f_dzeta3;
  out[4] = df_drs;
  out[5] = d2f_drs_dzeta;
  out[6] = d3f_drs_dzeta2;
  out[7] = d2f_drs2;
  out[8] = d3f_drs2_dzeta;
  out[9] = d3f_drs3;
}

static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {
  const double _t1 = 0.17780000000000001*rs + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));

  const double f = _t2*(0.0066724550603149224*rs + 0.06672455060314922);
  const double df_dt = 0;
  const double d2f_dt2 = 0;
  const double df_drs = _t2*(-_t2*(0.0011863625097239933*rs + 0.011863625097239932) + 0.0066724550603149224);
  const double d2f_drs_dt = 0;
  const double d2f_drs2 = (_t2*(0.00042187050845785202*rs + 0.00421870508457852) - 0.0023727250194479866)/(_t1 * _t1);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_drs;
  out[4] = d2f_drs_dt;
  out[5] = d2f_drs2;
}

static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / 0.4e1)/sqrt(rs);
  const double _t11 = _t10*_t9;
  const double _t12 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t13 = (0.1e1 / (_t6 * _t6));
  const double _t14 = _t10*_t13*_t8;
  const double _t15 = _t12*_t14;
  const double _t16 = (0.1e1 / 0.8e1)/pow(rs, 0.3e1 / 0.2e1);
  const double _t17 = _t16*_t9;

  const double f = _t11*xt;
  const double df_dxt = _t11;
  const double d2f_dxt2 = 0;
  const double df_dz = -_t15*xt;
  const double d2f_dz_dxt = -_t15;
  const double d2f_dz2 = _t14*xt*(0.2e1*(_t12 * _t12)*_t7 - my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) - my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4))));
  const double df_drs = -_t17*xt;
  const double d2f_drs_dxt = -_t17;
  const double d2f_drs_dz = _t12*_t13*_t16*_t8*xt;
  const double d2f_drs2 = (0.3e1 / 0.16e2)*_t9*xt/pow(rs, 0.5e1 / 0.2e1);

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

static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[10];
  f_pw(p, rs, z, _hc0);
  double _hc1[6];
  mbeta(p, rs, 0, _hc1);
  const double _t1 = (M_PI * M_PI);
  const double _t2 = 0.1e1 - M_LN2;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = z + 0.1e1;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = 0.1e1 - z;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = my_piecewise3(_t6, _t7, (POW_1_3(_t5) * POW_1_3(_t5))) + my_piecewise3(_t9, _t7, (POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t11 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t12 = 0.8e1*_t11;
  const double _t13 = _t12*_t4;
  const double _t14 = exp(-_hc0[0]*_t13);
  const double _t15 = 0.1e1 - _t14;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _hc1[0]*_t16;
  const double _t18 = _t17*_t4;
  const double _t19 = (0.1e1 / (_t10));
  const double _t20 = my_piecewise3(_t6, 0, (0.2e1 / 0.3e1)/POW_1_3(_t5)) + my_piecewise3(_t9, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t8));
  const double _t21 = _t19*_t20;
  const double _t22 = 0.3e1*_hc0[0];
  const double _t23 = _hc0[1] - _t21*_t22;
  const double _t24 = _t12*_t14;
  const double _t25 = (M_PI * M_PI * M_PI * M_PI);
  const double _t26 = (0.1e1 / (_t2 * _t2));
  const double _t27 = _t25*_t26/(_t15 * _t15);
  const double _t28 = _t24*_t27;
  const double _t29 = _hc1[0]*_t28;
  const double _t30 = (_t23 * _t23);
  const double _t31 = _t16*_t4;
  const double _t32 = 0.16e2*_t11;
  const double _t33 = _t14*_t32;
  const double _t34 = _hc0[4]*_hc1[0];
  const double _t35 = ((_hc0[4]) * (_hc0[4]))/pow(_t10, 0.6e1);

  const double f = -_t18;
  const double df_dt = 0;
  const double d2f_dt2 = 0;
  const double df_dz = _t23*_t29;
  const double d2f_dz_dt = 0;
  const double d2f_dz2 = _t29*(0.12e2*_hc0[0]*(_t20 * _t20)/(_t10 * _t10) - 0.6e1*_hc0[1]*_t21 + _hc0[2] - _t13*_t30 - _t19*_t22*(my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5))) + my_piecewise3(_t9, 0, -(0.2e1 / 0.9e1)/(_t8 * POW_1_3(_t8)))) - _t30*_t31*_t33);
  const double df_drs = _t31*(_hc0[4]*_t18*_t24 - _hc1[3]);
  const double d2f_drs_dt = 0;
  const double d2f_drs_dz = _t28*(-_hc0[4]*_t18*_t23*_t33 + _hc0[5]*_hc1[0] + _hc1[3]*_t23 - _t13*_t23*_t34 - 0.3e1*_t21*_t34);
  const double d2f_drs2 = _t31*(0.16e2*_hc0[4]*_hc1[3]*_t1*_t11*_t14*_t16*_t3 + 0.8e1*_hc0[7]*_hc1[0]*_t1*_t11*_t14*_t16*_t3 - 0.128e3*_hc1[0]*_t27*_t35*exp(-_hc0[0]*_t32*_t4) - _hc1[5] - 0.64e2*_t14*_t17*_t25*_t26*_t35);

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

static inline void scan_e0_g(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[10];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = 0.4e1*_hc0[0]*_t1 + 0.1e1;
  const double _t3 = 0.2e1*_hc0[0];
  const double _t4 = _hc0[1]*t;
  const double _t5 = _t3 + _t4;
  const double _t6 = pow(_t2, -0.5e1 / 0.4e1);
  const double _t7 = _t6*t;
  const double _t8 = (0.1e1 / (_t2));
  const double _t9 = _t1*_t6;
  const double _t10 = 0.5e1*_t1*_t8;

  const double f = pow(_t2, -0.1e1 / 0.4e1);
  const double df_dt = -_t5*_t7;
  const double d2f_dt2 = _t6*(-_hc0[2]*_t1 + 0.5e1*_t1*(_t5 * _t5)*_t8 - _t3 - 0.4e1*_t4);
  const double df_dz = -_hc0[3]*_t9;
  const double d2f_dz_dt = _t7*(0.5e1*_hc0[3]*_t1*_t5*_t8 - 0.2e1*_hc0[3] - _hc0[4]*t);
  const double d2f_dz2 = _t9*(((_hc0[3]) * (_hc0[3]))*_t10 - _hc0[5]);
  const double df_drs = -_hc0[6]*_t9;
  const double d2f_drs_dt = _t7*(0.5e1*_hc0[6]*_t1*_t5*_t8 - 0.2e1*_hc0[6] - _hc0[7]*t);
  const double d2f_drs_dz = _t9*(_hc0[3]*_hc0[6]*_t10 - _hc0[8]);
  const double d2f_drs2 = _t9*(((_hc0[6]) * (_hc0[6]))*_t10 - _hc0[9]);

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

static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[10];
  A(p, rs, z, t, _hc0);
  double _hc1[10];
  scan_e0_g(p, rs, z, t, _hc1);
  double _hc2[6];
  mbeta(p, rs, 0, _hc2);
  const double _t1 = (M_PI * M_PI)/(0.1e1 - M_LN2);
  const double _t2 = _hc1[0] - 0.1e1;
  const double _t3 = (0.1e1 / ((_hc0[0])));
  const double _t4 = _t2*_t3;
  const double _t5 = _hc2[0]*_t4;
  const double _t6 = _t1*_t3;
  const double _t7 = _hc2[0]*_t6;
  const double _t8 = 0.2e1*_t2/((_hc0[0]) * (_hc0[0]));
  const double _t9 = _hc0[1]*_t3;
  const double _t10 = _hc0[3]*_t3;
  const double _t11 = _hc0[1]*_t8;
  const double _t12 = _hc1[6]*_hc2[0];
  const double _t13 = _hc2[3]*_t2;
  const double _t14 = _hc0[6]*_hc2[0];
  const double _t15 = _t14*_t3;

  const double f = -_t1*_t5;
  const double df_dt = _t7*(_hc0[1]*_t2*_t3 - _hc1[1]);
  const double d2f_dt2 = _t7*(-((_hc0[1]) * (_hc0[1]))*_t8 + 0.2e1*_hc0[1]*_hc1[1]*_t3 + _hc0[2]*_t2*_t3 - _hc1[2]);
  const double df_dz = _t7*(_hc0[3]*_t2*_t3 - _hc1[3]);
  const double d2f_dz_dt = _t7*(-_hc0[3]*_t11 + _hc0[4]*_t4 + _hc1[1]*_t10 + _hc1[3]*_t9 - _hc1[4]);
  const double d2f_dz2 = _t7*(-((_hc0[3]) * (_hc0[3]))*_t8 + 0.2e1*_hc0[3]*_hc1[3]*_t3 + _hc0[5]*_t2*_t3 - _hc1[5]);
  const double df_drs = _t6*(_hc0[6]*_hc2[0]*_t2*_t3 - _t12 - _t13);
  const double d2f_drs_dt = _t6*(_hc0[7]*_t5 - _hc1[1]*_hc2[3] + _hc1[1]*_t15 - _hc1[7]*_hc2[0] - _t11*_t14 + _t12*_t9 + _t13*_t9);
  const double d2f_drs_dz = _t6*(-_hc0[3]*_t14*_t8 + _hc0[8]*_t5 - _hc1[3]*_hc2[3] + _hc1[3]*_t15 - _hc1[8]*_hc2[0] + _t10*_t12 + _t10*_t13);
  const double d2f_drs2 = _t6*(-((_hc0[6]) * (_hc0[6]))*_hc2[0]*_t8 + 0.2e1*_hc0[6]*_hc1[6]*_hc2[0]*_t3 + 0.2e1*_hc0[6]*_hc2[3]*_t2*_t3 + _hc0[9]*_hc2[0]*_t2*_t3 - 0.2e1*_hc1[6]*_hc2[3] - _hc1[9]*_hc2[0] - _hc2[5]*_t2);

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

static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[10];
  f2(p, rs, z, t, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = log(_t1);
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t4, _t5, (POW_1_3(_t3) * POW_1_3(_t3))) + my_piecewise3(_t7, _t5, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t9 = (0.1e1 / 0.8e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t10 = (_t8 * _t8 * _t8)*_t9;
  const double _t11 = (0.1e1 / (_t1));
  const double _t12 = _hc0[1]*_t11;
  const double _t13 = _t10*_t11;
  const double _t14 = (_t8 * _t8);
  const double _t15 = my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6));
  const double _t16 = 0.3e1*_t15;
  const double _t17 = _hc0[3]*_t11*_t8;
  const double _t18 = _t11*_t14;
  const double _t19 = _t18*_t9;

  const double f = _t10*_t2;
  const double df_dt = _t10*_t12;
  const double d2f_dt2 = _t13*(-((_hc0[1]) * (_hc0[1]))*_t11 + _hc0[2]);
  const double df_dz = _t14*_t9*(_t16*_t2 + _t17);
  const double d2f_dz_dt = _t19*(_hc0[1]*_t16 - _hc0[1]*_t17 + _hc0[4]*_t8);
  const double d2f_dz2 = _t8*_t9*(-((_hc0[3]) * (_hc0[3]))*_t14/(_t1 * _t1) + _hc0[5]*_t18 + 0.6e1*(_t15 * _t15)*_t2 + 0.6e1*_t15*_t17 + 0.3e1*_t2*_t8*(my_piecewise3(_t4, 0, -(0.2e1 / 0.9e1)/(_t3 * POW_1_3(_t3))) + my_piecewise3(_t7, 0, -(0.2e1 / 0.9e1)/(_t6 * POW_1_3(_t6)))));
  const double df_drs = _hc0[6]*_t13;
  const double d2f_drs_dt = _t13*(-_hc0[6]*_t12 + _hc0[7]);
  const double d2f_drs_dz = _t19*(_hc0[6]*_t16 - _hc0[6]*_t17 + _hc0[8]*_t8);
  const double d2f_drs2 = _t13*(-((_hc0[6]) * (_hc0[6]))*_t11 + _hc0[9]);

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

static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  double _hc0[10];
  tp(p, rs, z, xt, _hc0);
  double _hc1[10];
  fH(p, rs, z, _hc0[0], _hc1);
  double _hc2[10];
  f_pw(p, rs, z, _hc2);
  const double _t1 = _hc0[3]*_hc1[2];
  const double _t2 = _hc1[4] + _t1;
  const double _t3 = _hc0[6]*_hc1[2];

  const double f = _hc1[0] + _hc2[0];
  const double df_dxs1 = 0;
  const double d2f_dxs12 = 0;
  const double df_dxs0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0;
  const double df_dxt = _hc0[1]*_hc1[1];
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = ((_hc0[1]) * (_hc0[1]))*_hc1[2];
  const double df_dz = _hc0[3]*_hc1[1] + _hc1[3] + _hc2[1];
  const double d2f_dz_dxs1 = 0;
  const double d2f_dz_dxs0 = 0;
  const double d2f_dz_dxt = _hc0[1]*_hc1[4] + _hc0[1]*_t1 + _hc0[4]*_hc1[1];
  const double d2f_dz2 = _hc0[3]*_hc1[4] + _hc0[3]*_t2 + _hc0[5]*_hc1[1] + _hc1[5] + _hc2[2];
  const double df_drs = _hc0[6]*_hc1[1] + _hc1[6] + _hc2[4];
  const double d2f_drs_dxs1 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d2f_drs_dxt = _hc0[1]*_hc1[7] + _hc0[1]*_t3 + _hc0[7]*_hc1[1];
  const double d2f_drs_dz = _hc0[3]*_hc1[7] + _hc0[6]*_t2 + _hc0[8]*_hc1[1] + _hc1[8] + _hc2[5];
  const double d2f_drs2 = _hc0[6]*_hc1[7] + _hc0[6]*(_hc1[7] + _t3) + _hc0[9]*_hc1[1] + _hc1[9] + _hc2[7];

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

static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {
  const double _t1 = sqrt(rs);
  const double _t2 = 0.088900000000000007*_t1 + 0.12554100000000001*rs + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.028576399999999998*_t3;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = (0.1e1 / (_t2 * _t2));
  const double _t7 = pow(rs, -0.3e1 / 0.2e1);
  const double _t8 = (0.044450000000000003*_t5 + 0.12554100000000001)*(0.088900000000000007*_t5 + 0.25108200000000003);
  const double _t9 = _t3*_t7;

  const double f = -_t4;
  const double df_drs = _t6*(0.0012702209800000001*_t5 + 0.0035875098324000001);
  const double d2f_drs2 = -_t6*(_t4*_t8 + 0.00063511049000000003*_t7);
  const double d3f_drs3 = _t6*(0.028576399999999998*_t6*_t8*(0.13335000000000002*_t5 + 0.37662300000000004) + _t9*(5.6461322561000005e-5*_t5 + 0.00015946481205018003) + _t9*(0.00011292264512200001*_t5 + 0.00031892962410036006) + 0.00095266573499999999/pow(rs, 0.5e1 / 0.2e1));

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
  out[3] = d3f_drs3;
}

static inline void scan_g_infty(const xc_func_type *p, double s, double *out) {
  const double _t1 = (s * s);
  const double _t2 = 0.5121034105050326*_t1 + 0.1e1;
  const double _t3 = pow(_t2, -0.5e1 / 0.4e1);

  const double f = pow(_t2, -0.1e1 / 0.4e1);
  const double df_ds = -0.2560517052525163*_t3*s;
  const double d2f_ds2 = _t3*(0.32781237881360742*_t1/_t2 - 0.2560517052525163);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void scan_Gc(const xc_func_type *p, double z, double *out) {
  double _hc0[4];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[4];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = pow(z, 0.12e2) - 0.1e1;
  const double _t2 = 2.363*_hc0[0] + 2.363*_hc1[0] - 6.726;
  const double _t3 = pow(z, 0.11e2);
  const double _t4 = _hc0[1] - _hc1[1];
  const double _t5 = 1.1815*_t1;
  const double _t6 = _hc0[2] + _hc1[2];
  const double _t7 = pow(z, 0.10e2);

  const double f = (0.1e1 / 0.2e1)*_t1*_t2;
  const double df_dz = 0.6e1*_t2*_t3 + _t4*_t5;
  const double d2f_dz2 = 0.66e2*_t2*_t7 + 28.356000000000002*_t3*_t4 + _t5*_t6;
  const double d3f_dz3 = 0.660e3*_t2*pow(z, 0.9e1) + 42.533999999999999*_t3*_t6 + 467.87400000000002*_t4*_t7 + _t5*(_hc0[3] - _hc1[3]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
}

static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {
  double _hc0[3];
  scan_g_infty(p, s, _hc0);
  double _hc1[4];
  scan_eclda0(p, rs, _hc1);
  const double _t1 = _hc0[0] - 0.1e1;
  const double _t2 = exp(-34.99391105947565*_hc1[0]);
  const double _t3 = 0.1e1 - _t2;
  const double _t4 = _t1*_t3;
  const double _t5 = _t4 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t3*_t6;
  const double _t8 = _t1*_t6;
  const double _t9 = 0.99999999999999989*_hc1[1]*_t2;
  const double _t10 = 34.993911059475643*((_hc1[1]) * (_hc1[1]));

  const double f = 0.028576399999999998*log(_t5);
  const double df_ds = 0.028576399999999998*_hc0[1]*_t7;
  const double d2f_ds2 = _t6*(0.028576399999999998 - 0.028576399999999998*_t2)*(-((_hc0[1]) * (_hc0[1]))*_t7 + _hc0[2]);
  const double df_drs = _t8*_t9;
  const double d2f_drs_ds = _hc0[1]*_t6*_t9*(-_t4*_t6 + 0.1e1);
  const double d2f_drs2 = _t8*(0.99999999999999989*_hc1[2]*_t2 - _t10*_t2 - _t10*_t8*exp(-69.9878221189513*_hc1[0]));

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_drs;
  out[4] = d2f_drs_ds;
  out[5] = d2f_drs2;
}

static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {
  double _hc0[6];
  scan_H0(p, rs, s, _hc0);
  double _hc1[4];
  scan_eclda0(p, rs, _hc1);
  double _hc2[4];
  scan_Gc(p, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];
  const double _t2 = _hc0[3] + _hc1[1];

  const double f = _hc2[0]*_t1;
  const double df_ds = _hc0[1]*_hc2[0];
  const double d2f_ds2 = _hc0[2]*_hc2[0];
  const double df_dz = _hc2[1]*_t1;
  const double d2f_dz_ds = _hc0[1]*_hc2[1];
  const double d2f_dz2 = _hc2[2]*_t1;
  const double df_drs = _hc2[0]*_t2;
  const double d2f_drs_ds = _hc0[4]*_hc2[0];
  const double d2f_drs_dz = _hc2[1]*_t2;
  const double d2f_drs2 = _hc2[0]*(_hc0[5] + _hc1[2]);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dz;
  out[4] = d2f_dz_ds;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_ds;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

static inline void rscan_f_alpha_large(const xc_func_type *p, double a, double *out) {
  const double _t1 = a - 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = exp(-1.5*_t2);

  const double f = -0.69999999999999996*_t3;
  const double df_da = -1.0499999999999998*_t3/(_t1 * _t1);
  const double d2f_da2 = _t3*(2.0999999999999996 - 1.5749999999999997*_t2)/(_t1 * _t1 * _t1);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void r2scan_alpha(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {
  mgga_c_rppscan_params *params = (mgga_c_rppscan_params *)(p->params);
  const double _t1 = (xt * xt);
  const double _t2 = 0.5e1*params->eta;
  const double _t3 = z + 0.1e1;
  const double _t4 = (_t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t5 = 0.1e1 - z;
  const double _t6 = (_t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t7 = (M_PI * M_CBRTPI);
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t7;
  const double _t9 = _t1*_t2 + 0.6e1*_t8*(_t4 + _t6);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = M_CBRT2;
  const double _t12 = 0.2e1*_t11;
  const double _t13 = -_t1 + _t12*_t4*ts0 + _t12*_t6*ts1;
  const double _t14 = _t10*_t13;
  const double _t15 = 0.10e2*_t10;
  const double _t16 = _t11*_t15;
  const double _t17 = _t14*_t2;
  const double _t18 = (0.1e1 / (_t9 * _t9));
  const double _t19 = 0.100e3*_t18;
  const double _t20 = _t19*xt;
  const double _t21 = _t11*_t20*params->eta;
  const double _t22 = (POW_1_3(_t3) * POW_1_3(_t3));
  const double _t23 = (POW_1_3(_t5) * POW_1_3(_t5));
  const double _t24 = _t22*ts0 - _t23*ts1;
  const double _t25 = _t11*_t24;
  const double _t26 = -_t22 + _t23;
  const double _t27 = _t26*_t8;
  const double _t28 = _t14*_t27;
  const double _t29 = 0.50e2*_t10;
  const double _t30 = 0.2e1*_t10*_t27;
  const double _t31 = _t11*_t29;
  const double _t32 = (0.1e1 / (POW_1_3(_t3)));
  const double _t33 = (0.1e1 / (POW_1_3(_t5)));

  const double f = 0.5e1*_t14;
  const double df_dts1 = _t16*_t6;
  const double d2f_dts12 = 0;
  const double df_dts0 = _t16*_t4;
  const double d2f_dts0_dts1 = 0;
  const double d2f_dts02 = 0;
  const double df_dxt = -_t15*xt*(_t17 + 0.1e1);
  const double d2f_dxt_dts1 = -_t21*_t6;
  const double d2f_dxt_dts0 = -_t21*_t4;
  const double d2f_dxt2 = _t15*(0.20e2*_t1*_t10*params->eta + _t1*_t13*_t19*((params->eta) * (params->eta)) - _t17 - 0.1e1);
  const double df_dz = _t29*((0.1e1 / 0.3e1)*_t25 + _t28);
  const double d2f_dz_dts1 = _t23*_t31*(_t30*_t5 - 0.1e1 / 0.3e1);
  const double d2f_dz_dts0 = _t22*_t31*(_t3*_t30 + 0.1e1 / 0.3e1);
  const double d2f_dz_dxt = -_t20*((0.5e1 / 0.3e1)*_t25*params->eta + _t27 + 0.10e2*_t28*params->eta);
  const double d2f_dz2 = 0.100e3*_t10*((0.10e2 / 0.3e1)*POW_1_3(0.18e2)*_t10*_t24*_t26*_t7 + (0.1e1 / 0.9e1)*_t11*(_t32*ts0 + _t33*ts1) + 0.30e2*M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t13*_t18*(_t26 * _t26) - 0.1e1 / 0.3e1*_t14*_t8*(_t32 + _t33));

  out[0] = f;
  out[1] = df_dts1;
  out[2] = d2f_dts12;
  out[3] = df_dts0;
  out[4] = d2f_dts0_dts1;
  out[5] = d2f_dts02;
  out[6] = df_dxt;
  out[7] = d2f_dxt_dts1;
  out[8] = d2f_dxt_dts0;
  out[9] = d2f_dxt2;
  out[10] = df_dz;
  out[11] = d2f_dz_dts1;
  out[12] = d2f_dz_dts0;
  out[13] = d2f_dz_dxt;
  out[14] = d2f_dz2;
}

static inline void rscan_alpha(const xc_func_type *p, double rs, double z, double xt, double ts0, double ts1, double *out) {
  double _hc0[15];
  r2scan_alpha(p, z, xt, ts0, ts1, _hc0);

  const double f = _hc0[0];
  const double df_dts1 = _hc0[1];
  const double d2f_dts12 = 0;
  const double df_dts0 = _hc0[3];
  const double d2f_dts0_dts1 = 0;
  const double d2f_dts02 = 0;
  const double df_dxt = _hc0[6];
  const double d2f_dxt_dts1 = _hc0[7];
  const double d2f_dxt_dts0 = _hc0[8];
  const double d2f_dxt2 = _hc0[9];
  const double df_dz = _hc0[10];
  const double d2f_dz_dts1 = _hc0[11];
  const double d2f_dz_dts0 = _hc0[12];
  const double d2f_dz_dxt = _hc0[13];
  const double d2f_dz2 = _hc0[14];
  const double df_drs = 0;
  const double d2f_drs_dts1 = 0;
  const double d2f_drs_dts0 = 0;
  const double d2f_drs_dxt = 0;
  const double d2f_drs_dz = 0;
  const double d2f_drs2 = 0;

  out[0] = f;
  out[1] = df_dts1;
  out[2] = d2f_dts12;
  out[3] = df_dts0;
  out[4] = d2f_dts0_dts1;
  out[5] = d2f_dts02;
  out[6] = df_dxt;
  out[7] = d2f_dxt_dts1;
  out[8] = d2f_dxt_dts0;
  out[9] = d2f_dxt2;
  out[10] = df_dz;
  out[11] = d2f_dz_dts1;
  out[12] = d2f_dz_dts0;
  out[13] = d2f_dz_dxt;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dts1;
  out[17] = d2f_drs_dts0;
  out[18] = d2f_drs_dxt;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

static inline void rscan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {
  double _hc0[21];
  f_pbe(p, rs, z, xt, 0, 0, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
  double _hc1[10];
  scan_e0(p, rs, z, (0.1e1 / 0.6e1)*_t1*xt, _hc1);
  double _hc2[21];
  rscan_alpha(p, 0, z, xt, ts0, ts1, _hc2);
  const double _t2 = _hc2[0] > 2.5;
  const double _t3 = _hc0[0] - _hc1[0];
  const double _t4 = _hc2[0] <= 2.5;
  const double _t5 = my_piecewise3(_t2, 2.5, _hc2[0]);
  const double _t6 = (_t5 * _t5);
  const double _t7 = (_t5 * _t5 * _t5);
  const double _t8 = (_t5 * _t5 * _t5 * _t5);
  const double _t9 = pow(_t5, 0.5e1);
  const double _t10 = pow(_t5, 0.6e1);
  const double _t12 = my_piecewise3(_t2, 0, _hc2[1]);
  const double _t13 = 0.87039999999999995*_t5;
  const double _t14 = 4.6070568136469996*_t6;
  const double _t15 = 9.578551181029999*_t8;
  const double _t16 = 0.36294215854400003*_t10;
  const double _t17 = _t13 + _t14 + _t15 + _t16 - 12.2462410087*_t7 - 3.1013068102319998*_t9 + 0.64000000000000001;
  const double _t18 = -_t17;
  const double _t19 = my_piecewise3(_t2, _hc2[1], 0);
  const double _t21 = my_piecewise3(_t2, 0, _hc2[2]);
  const double _t22 = (_t12 * _t12);
  const double _t23 = 9.2141136272939992*_t5;
  const double _t24 = 38.314204724119996*_t7;
  const double _t25 = 2.1776529512640002*_t9;
  const double _t26 = my_piecewise3(_t2, 0, _hc2[3]);
  const double _t27 = my_piecewise3(_t2, _hc2[3], 0);
  const double _t29 = my_piecewise3(_t2, 0, _hc2[4]);
  const double _t30 = 0.87039999999999995*_t12;
  const double _t31 = _t12*_t23;
  const double _t32 = _t12*_t24;
  const double _t33 = _t12*_t25;
  const double _t35 = my_piecewise3(_t2, 0, _hc2[5]);
  const double _t36 = (_t26 * _t26);
  const double _t37 = my_piecewise3(_t2, 0, _hc2[6]);
  const double _t38 = my_piecewise3(_t2, _hc2[6], 0);
  const double _t40 = 0.6e1*_hc0[6] - _hc1[1]*_t1;
  const double _t41 = (0.1e1 / 0.6e1)*_t40;
  const double _t42 = my_piecewise3(_t2, 0, _hc2[7]);
  const double _t43 = my_piecewise3(_t2, 0, _hc2[8]);
  const double _t44 = 0.87039999999999995*_t26;
  const double _t45 = _t23*_t26;
  const double _t46 = _t24*_t26;
  const double _t47 = _t25*_t26;
  const double _t49 = my_piecewise3(_t2, 0, _hc2[9]);
  const double _t50 = (_t37 * _t37);
  const double _t51 = _hc0[10] - _hc1[3];
  const double _t52 = my_piecewise3(_t2, 0, _hc2[10]);
  const double _t53 = my_piecewise3(_t2, _hc2[10], 0);
  const double _t55 = my_piecewise3(_t2, 0, _hc2[11]);
  const double _t56 = my_piecewise3(_t2, 0, _hc2[12]);
  const double _t58 = my_piecewise3(_t2, 0, _hc2[13]);
  const double _t59 = 0.87039999999999995*_t37;
  const double _t60 = _t23*_t37;
  const double _t61 = _t24*_t37;
  const double _t62 = _t25*_t37;
  const double _t64 = my_piecewise3(_t2, 0, _hc2[14]);
  const double _t65 = (_t52 * _t52);
  const double _t66 = _hc0[15] - _hc1[6];
  const double _t67 = my_piecewise3(_t2, 0, 0);
  double _hc3[3];
  rscan_f_alpha_large(p, my_piecewise3(_t2, _hc2[0], 2.5), _hc3);
  const double _t11 = my_piecewise3(_t4, 0.51688446837199997*_t10 - 0.051848879792000001*pow(_t5, 0.7e1) - 0.64000000000000001*_t5 - 0.43519999999999998*_t6 - 1.5356856045489999*_t7 + 3.0615602521750001*_t8 - 1.9157102362059999*_t9 + 0.1e1, _hc3[0]);
  const double _t20 = my_piecewise3(_t4, _t12*_t18, _hc3[1]*_t19);
  const double _t28 = my_piecewise3(_t4, _t18*_t26, _hc3[1]*_t27);
  const double _t34 = _hc3[2]*_t19;
  const double _t39 = my_piecewise3(_t4, _t18*_t37, _hc3[1]*_t38);
  const double _t48 = _hc3[2]*_t27;
  const double _t54 = my_piecewise3(_t4, _t18*_t52, _hc3[1]*_t53);
  const double _t57 = (0.1e1 / 0.6e1)*_t11;
  const double _t63 = _hc3[2]*_t38;
  const double _t68 = my_piecewise3(_t4, _t18*_t67, _hc3[1]*_t67);

  const double f = _hc0[0] - _t11*_t3;
  const double df_dts1 = -_t20*_t3;
  const double d2f_dts12 = -_t3*my_piecewise3(_t4, -_t13*_t21 - _t14*_t21 - _t15*_t21 - _t16*_t21 + 12.2462410087*_t21*_t7 + 3.1013068102319998*_t21*_t9 - 0.64000000000000001*_t21 - _t22*_t23 - _t22*_t24 - _t22*_t25 + 36.738723026100004*_t22*_t6 + 15.506534051159999*_t22*_t8 - 0.87039999999999995*_t22, _hc3[1]*my_piecewise3(_t2, _hc2[2], 0) + _hc3[2]*(_t19 * _t19));
  const double df_dts0 = -_t28*_t3;
  const double d2f_dts0_dts1 = -_t3*my_piecewise3(_t4, 36.738723026100004*_t12*_t26*_t6 + 15.506534051159999*_t12*_t26*_t8 - _t13*_t29 - _t14*_t29 - _t15*_t29 - _t16*_t29 - _t26*_t30 - _t26*_t31 - _t26*_t32 - _t26*_t33 + 12.2462410087*_t29*_t7 + 3.1013068102319998*_t29*_t9 - 0.64000000000000001*_t29, _hc3[1]*my_piecewise3(_t2, _hc2[4], 0) + _t27*_t34);
  const double d2f_dts02 = -_t3*my_piecewise3(_t4, -_t13*_t35 - _t14*_t35 - _t15*_t35 - _t16*_t35 - _t23*_t36 - _t24*_t36 - _t25*_t36 + 12.2462410087*_t35*_t7 + 3.1013068102319998*_t35*_t9 - 0.64000000000000001*_t35 + 36.738723026100004*_t36*_t6 + 15.506534051159999*_t36*_t8 - 0.87039999999999995*_t36, _hc3[1]*my_piecewise3(_t2, _hc2[5], 0) + _hc3[2]*(_t27 * _t27));
  const double df_dxs1 = 0;
  const double d2f_dxs1_dts1 = 0;
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = 0;
  const double df_dxs0 = 0;
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0;
  const double df_dxt = _hc0[6] - _t11*_t41 - _t3*_t39;
  const double d2f_dxt_dts1 = -_t20*_t41 - _t3*my_piecewise3(_t4, 36.738723026100004*_t12*_t37*_t6 + 15.506534051159999*_t12*_t37*_t8 - _t13*_t42 - _t14*_t42 - _t15*_t42 - _t16*_t42 - _t30*_t37 - _t31*_t37 - _t32*_t37 - _t33*_t37 + 12.2462410087*_t42*_t7 + 3.1013068102319998*_t42*_t9 - 0.64000000000000001*_t42, _hc3[1]*my_piecewise3(_t2, _hc2[7], 0) + _t34*_t38);
  const double d2f_dxt_dts0 = -_t28*_t41 - _t3*my_piecewise3(_t4, -_t13*_t43 - _t14*_t43 - _t15*_t43 - _t16*_t43 + 36.738723026100004*_t26*_t37*_t6 + 15.506534051159999*_t26*_t37*_t8 - _t37*_t44 - _t37*_t45 - _t37*_t46 - _t37*_t47 + 12.2462410087*_t43*_t7 + 3.1013068102319998*_t43*_t9 - 0.64000000000000001*_t43, _hc3[1]*my_piecewise3(_t2, _hc2[8], 0) + _t38*_t48);
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _hc0[9] - 0.1e1 / 0.12e2*_t11*(0.12e2*_hc0[9] - M_CBRT3*_hc1[2]/(M_PI * M_CBRTPI)) - _t3*my_piecewise3(_t4, -_t13*_t49 - _t14*_t49 - _t15*_t49 - _t16*_t49 - _t23*_t50 - _t24*_t50 - _t25*_t50 + 12.2462410087*_t49*_t7 + 3.1013068102319998*_t49*_t9 - 0.64000000000000001*_t49 + 36.738723026100004*_t50*_t6 + 15.506534051159999*_t50*_t8 - 0.87039999999999995*_t50, _hc3[1]*my_piecewise3(_t2, _hc2[9], 0) + _hc3[2]*(_t38 * _t38)) - 0.1e1 / 0.3e1*_t39*_t40;
  const double df_dz = _hc0[10] - _t11*_t51 - _t3*_t54;
  const double d2f_dz_dts1 = -_t20*_t51 - _t3*my_piecewise3(_t4, 36.738723026100004*_t12*_t52*_t6 + 15.506534051159999*_t12*_t52*_t8 - _t13*_t55 - _t14*_t55 - _t15*_t55 - _t16*_t55 - _t30*_t52 - _t31*_t52 - _t32*_t52 - _t33*_t52 + 12.2462410087*_t55*_t7 + 3.1013068102319998*_t55*_t9 - 0.64000000000000001*_t55, _hc3[1]*my_piecewise3(_t2, _hc2[11], 0) + _t34*_t53);
  const double d2f_dz_dts0 = -_t28*_t51 - _t3*my_piecewise3(_t4, -_t13*_t56 - _t14*_t56 - _t15*_t56 - _t16*_t56 + 36.738723026100004*_t26*_t52*_t6 + 15.506534051159999*_t26*_t52*_t8 - _t44*_t52 - _t45*_t52 - _t46*_t52 - _t47*_t52 + 12.2462410087*_t56*_t7 + 3.1013068102319998*_t56*_t9 - 0.64000000000000001*_t56, _hc3[1]*my_piecewise3(_t2, _hc2[12], 0) + _t48*_t53);
  const double d2f_dz_dxs1 = 0;
  const double d2f_dz_dxs0 = 0;
  const double d2f_dz_dxt = _hc0[13] - _t3*my_piecewise3(_t4, -_t13*_t58 - _t14*_t58 - _t15*_t58 - _t16*_t58 + 36.738723026100004*_t37*_t52*_t6 + 15.506534051159999*_t37*_t52*_t8 - _t52*_t59 - _t52*_t60 - _t52*_t61 - _t52*_t62 + 12.2462410087*_t58*_t7 + 3.1013068102319998*_t58*_t9 - 0.64000000000000001*_t58, _hc3[1]*my_piecewise3(_t2, _hc2[13], 0) + _t53*_t63) - _t39*_t51 - _t41*_t54 - _t57*(0.6e1*_hc0[13] - _hc1[4]*_t1);
  const double d2f_dz2 = _hc0[14] - _t11*(_hc0[14] - _hc1[5]) - _t3*my_piecewise3(_t4, -_t13*_t64 - _t14*_t64 - _t15*_t64 - _t16*_t64 - _t23*_t65 - _t24*_t65 - _t25*_t65 + 36.738723026100004*_t6*_t65 + 12.2462410087*_t64*_t7 + 3.1013068102319998*_t64*_t9 - 0.64000000000000001*_t64 + 15.506534051159999*_t65*_t8 - 0.87039999999999995*_t65, _hc3[1]*my_piecewise3(_t2, _hc2[14], 0) + _hc3[2]*(_t53 * _t53)) - 0.2e1*_t51*_t54;
  const double df_drs = _hc0[15] - _t11*_t66 - _t3*_t68;
  const double d2f_drs_dts1 = -_t20*_t66 - _t3*my_piecewise3(_t4, _t67*(36.738723026100004*_t12*_t6 + 15.506534051159999*_t12*_t8 - _t17 - _t30 - _t31 - _t32 - _t33), _t67*(_hc3[1] + _t34));
  const double d2f_drs_dts0 = -_t28*_t66 - _t3*my_piecewise3(_t4, _t67*(-_t17 + 36.738723026100004*_t26*_t6 + 15.506534051159999*_t26*_t8 - _t44 - _t45 - _t46 - _t47), _t67*(_hc3[1] + _t48));
  const double d2f_drs_dxs1 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d2f_drs_dxt = _hc0[18] - _t3*my_piecewise3(_t4, _t67*(-_t17 + 36.738723026100004*_t37*_t6 + 15.506534051159999*_t37*_t8 - _t59 - _t60 - _t61 - _t62), _t67*(_hc3[1] + _t63)) - _t39*_t66 - _t41*_t68 - _t57*(0.6e1*_hc0[18] - _hc1[7]*_t1);
  const double d2f_drs_dz = _hc0[19] - _t11*(_hc0[19] - _hc1[8]) - _t3*my_piecewise3(_t4, _t67*(-_t17 - _t23*_t52 - _t24*_t52 - _t25*_t52 + 36.738723026100004*_t52*_t6 + 15.506534051159999*_t52*_t8 - 0.87039999999999995*_t52), _t67*(_hc3[1] + _hc3[2]*_t53)) - _t51*_t68 - _t54*_t66;
  const double d2f_drs2 = _hc0[20] - _t11*(_hc0[20] - _hc1[9]) - _t3*my_piecewise3(_t4, _t67*(-_t17 - _t23*_t67 - _t24*_t67 - _t25*_t67 + 36.738723026100004*_t6*_t67 + 15.506534051159999*_t67*_t8 - 0.87039999999999995*_t67), _t67*(_hc3[1] + _hc3[2]*_t67)) - 0.2e1*_t66*_t68;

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
  mgga_c_rppscan_params *params;

  assert(p->params != NULL);
  params = (mgga_c_rppscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = (M_PI * M_PI);
  const double _t9 = 0.1e1 - M_LN2;
  const double _t10 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t11 = (_t10 * _t10 * _t10);
  const double _t12 = (0.1e1 / (_t9));
  double _hc0[10];
  f_pw(p, _t1, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t1, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t1, 0, (0.1e1 / 0.6e1)*_t2*_t3/(M_CBRTPI * M_CBRTPI), _hc2);
  double _hc3[21];
  rscan_alpha(p, 0, 0, _t3, _t4, _t4, _hc3);
  const double _t5 = 1.0*_hc3[0] - 2.5;
  const double _t6 = _t5 > 0;
  const double _t7 = my_piecewise3(_t6, 2.5, _hc3[0]);
  const double _t13 = expm1(-_hc0[0]*_t12*_t8/_t11);
  const double _t14 = _hc0[0] + _t11*_t9*log1p(_t13*(0.1e1 - 0.1e1/pow((0.1e1 / 0.12e2)*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t12*_t2*gaa/((_t10 * _t10)*_t13*(na * na * POW_1_3(na))) + 0.1e1, 0.1e1 / 0.4e1)))/_t8;
  double _hc4[3];
  rscan_f_alpha_large(p, my_piecewise3(_t6, _hc3[0], 2.5), _hc4);

  const double zk = _t14 - (-_hc2[0] + _t14)*my_piecewise3(_t5 <= 0, -0.051848879792000001*pow(_t7, 0.7e1) + 0.51688446837199997*pow(_t7, 0.6e1) - 1.9157102362059999*pow(_t7, 0.5e1) + 3.0615602521750001*(_t7 * _t7 * _t7 * _t7) - 1.5356856045489999*(_t7 * _t7 * _t7) - 0.43519999999999998*(_t7 * _t7) - 0.64000000000000001*_t7 + 0.1e1, _hc4[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_rppscan_params *params;

  assert(p->params != NULL);
  params = (mgga_c_rppscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = _t2/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t1*_t4;
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t8 = sqrt(gaa);
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = _t8*_t9;
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = _t11/(na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = _t12*ta;
  const double _t24 = (M_PI * M_PI);
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = 0.1e1 - M_LN2;
  const double _t27 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t28 = (_t27 * _t27 * _t27);
  const double _t29 = (0.1e1 / (_t26));
  const double _t30 = _t29/_t28;
  const double _t33 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t43 = 0.48e2*_t4;
  const double _t45 = 0.5e1*_t1*_t11*ta;
  const double _t50 = 0.3e1*M_CBRT2*_t1;
  const double _t53 = (0.1e1 / (na));
  const double _t57 = (0.1e1 / (_t8));
  double _hc0[10];
  f_pw(p, _t5, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t5, 0, (0.1e1 / 0.6e1)*_t10*_t6*_t7, _hc2);
  double _hc3[21];
  rscan_alpha(p, 0, 0, _t10, _t13, _t13, _hc3);
  const double _t14 = 1.0*_hc3[0] - 2.5;
  const double _t15 = _t14 > 0;
  const double _t16 = _t14 <= 0;
  const double _t17 = my_piecewise3(_t15, 2.5, _hc3[0]);
  const double _t18 = (_t17 * _t17);
  const double _t19 = (_t17 * _t17 * _t17);
  const double _t20 = (_t17 * _t17 * _t17 * _t17);
  const double _t21 = pow(_t17, 0.5e1);
  const double _t22 = pow(_t17, 0.6e1);
  const double _t31 = -_hc0[0]*_t24*_t30;
  const double _t32 = expm1(_t31);
  const double _t34 = (0.1e1 / (_t32));
  const double _t35 = _hc1[0]*_t6;
  const double _t36 = (M_PI * M_PI * M_CBRTPI)*_t35;
  const double _t37 = 0.1e1 + (0.1e1 / 0.12e2)*_t29*_t33*_t34*_t36*gaa/(_t27 * _t27);
  const double _t38 = 0.1e1 - 0.1e1/pow(_t37, 0.1e1 / 0.4e1);
  const double _t39 = _t32*_t38;
  const double _t40 = _hc0[0] + _t25*_t26*_t28*log1p(_t39);
  const double _t41 = -_hc2[0] + _t40;
  const double _t44 = _hc0[4]*_t43;
  const double _t46 = -0.1e1 / 0.3e1*_t33*(_hc3[1]*_t45 + _hc3[3]*_t45 + 0.4e1*_hc3[6]*_t8);
  const double _t47 = -0.87039999999999995*_t17 - 4.6070568136469996*_t18 + 12.2462410087*_t19 - 9.578551181029999*_t20 + 3.1013068102319998*_t21 - 0.36294215854400003*_t22 - 0.64000000000000001;
  const double _t48 = _hc0[4]*exp(_t31);
  const double _t49 = pow(_t37, -0.5e1 / 0.4e1);
  const double _t51 = _t27/(_t39 + 0.1e1);
  const double _t52 = _t25*_t51*(0.48e2*(M_PI * M_CBRTPI * M_CBRTPI)*_t2*_t38*_t48/_t27 - _t49*gaa*((M_PI * M_PI * M_PI * M_PI)*_hc1[0]*_t30*_t34*_t48*_t50 + _hc1[3]*_t24*_t50 + 0.14e2*_t36)/(na * na));
  const double _t54 = _hc2[1]*_t7;
  const double _t56 = _t3*_t49*_t51;
  const double _t58 = (0.1e1 / 0.2e1)*_hc3[6]*_t57*_t9;
  const double _t59 = _t12*(_hc3[1] + _hc3[3]);
  double _hc4[3];
  rscan_f_alpha_large(p, my_piecewise3(_t15, _hc3[0], 2.5), _hc4);
  const double _t23 = my_piecewise3(_t16, -0.051848879792000001*pow(_t17, 0.7e1) - 0.64000000000000001*_t17 - 0.43519999999999998*_t18 - 1.5356856045489999*_t19 + 3.0615602521750001*_t20 - 1.9157102362059999*_t21 + 0.51688446837199997*_t22 + 0.1e1, _hc4[0]);
  const double _t42 = -_t23*_t41 + _t40;
  const double _t55 = _t23*_t9;

  const double zk = _t42;
  const double dF_dna = _t42 - 0.1e1 / 0.288e3*na*(0.288e3*_t41*my_piecewise3(_t16, _t47*my_piecewise3(_t15, 0, _t46), _hc4[1]*my_piecewise3(_t15, _t46, 0)) + _t44*_t9 - _t52*_t9 + _t55*(_hc2[6]*_t43 - _t44 + _t52 + 0.64e2*_t53*_t54*_t6*_t8));
  const double dF_dgaa = -na*(-0.1e1 / 0.48e2*_t33*_t35*_t56 + _t41*my_piecewise3(_t16, _t47*my_piecewise3(_t15, 0, _t58), _hc4[1]*my_piecewise3(_t15, _t58, 0)) + (0.1e1 / 0.48e2)*_t55*_t6*(_hc1[0]*_t53*_t56 - 0.4e1*_t54*_t57));
  const double dF_dla = 0;
  const double dF_dta = -_t41*na*my_piecewise3(_t16, _t47*my_piecewise3(_t15, 0, _t59), _hc4[1]*my_piecewise3(_t15, _t59, 0));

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
  mgga_c_rppscan_params *params;

  assert(p->params != NULL);
  params = (mgga_c_rppscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = _t1*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t9 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t10 = sqrt(gaa);
  const double _t11 = (0.1e1 / (na * POW_1_3(na)));
  const double _t12 = _t10*_t11;
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = _t13/(na * POW_1_3(na) * POW_1_3(na));
  const double _t15 = _t14*ta;
  const double _t26 = (M_PI * M_PI);
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = 0.1e1 - M_LN2;
  const double _t29 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t30 = (_t29 * _t29 * _t29);
  const double _t31 = (0.1e1 / (_t28));
  const double _t32 = _t31/_t30;
  const double _t36 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t37 = (M_PI * M_PI * M_CBRTPI);
  const double _t41 = (0.1e1 / (_t29 * _t29));
  const double _t49 = 0.48e2*_t5;
  const double _t51 = 0.4e1*_t10;
  const double _t53 = _t13*ta;
  const double _t54 = _t1*_t53;
  const double _t66 = (0.1e1 / (_t29));
  const double _t72 = M_CBRT2;
  const double _t73 = _t1*_t72;
  const double _t74 = 0.3e1*_t73;
  const double _t89 = (0.1e1 / (na));
  const double _t90 = _t8*_t89;
  const double _t93 = (0.1e1 / 0.288e3)*na;
  const double _t96 = (0.1e1 / (_t10));
  const double _t114 = 0.3e1*_t2;
  const double _t115 = _t4*_t51*_t90;
  const double _t116 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t117 = _t116*_t9;
  const double _t118 = 0.18432e5*_t36;
  const double _t119 = (0.1e1 / (M_PI));
  const double _t120 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t121 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t122 = _t10*_t121;
  const double _t123 = (M_PI * M_CBRTPI);
  const double _t124 = 0.2304e4*(POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t126 = _t116*_t66;
  const double _t130 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t132 = _t130*_t72;
  const double _t133 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t134 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t135 = pow(na, -0.5e1);
  const double _t136 = POW_1_3(0.12e2);
  const double _t137 = _t135*_t136;
  const double _t138 = 0.6e1*_t137;
  const double _t139 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t140 = (0.1e1 / (_t28 * _t28));
  const double _t141 = pow(_t29, -0.6e1);
  const double _t148 = 0.40e2*_t120*_t53;
  const double _t149 = 0.5e1*_t54;
  const double _t151 = 0.5e1*_t53;
  const double _t152 = _t135*_t151;
  const double _t159 = (0.1e1 / (na * na * na * na));
  const double _t160 = _t151*_t159*_t96;
  const double _t166 = M_CBRT3;
  const double _t168 = _t116*_t72;
  const double _t169 = 0.10e2*_t133*ta;
  const double _t174 = (0.1e1 / 0.768e3)*_t166;
  const double _t179 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t180 = (0.1e1 / (gaa));
  double _hc0[10];
  f_pw(p, _t7, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t7, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t7, 0, (0.1e1 / 0.6e1)*_t12*_t8*_t9, _hc2);
  double _hc3[21];
  rscan_alpha(p, 0, 0, _t12, _t15, _t15, _hc3);
  const double _t16 = 1.0*_hc3[0] - 2.5;
  const double _t17 = _t16 > 0;
  const double _t18 = _t16 <= 0;
  const double _t19 = my_piecewise3(_t17, 2.5, _hc3[0]);
  const double _t20 = (_t19 * _t19);
  const double _t21 = (_t19 * _t19 * _t19);
  const double _t22 = (_t19 * _t19 * _t19 * _t19);
  const double _t23 = pow(_t19, 0.5e1);
  const double _t24 = pow(_t19, 0.6e1);
  const double _t33 = _hc0[0]*_t26*_t32;
  const double _t34 = -_t33;
  const double _t35 = expm1(_t34);
  const double _t38 = _hc1[0]*_t8;
  const double _t39 = _t37*_t38;
  const double _t40 = (0.1e1 / (_t35));
  const double _t42 = _t31*_t40*_t41;
  const double _t43 = (0.1e1 / 0.12e2)*_t36*_t39*_t42*gaa + 0.1e1;
  const double _t44 = 0.1e1 - 0.1e1/pow(_t43, 0.1e1 / 0.4e1);
  const double _t45 = _t35*_t44;
  const double _t46 = _hc0[0] + _t27*_t28*_t30*log1p(_t45);
  const double _t47 = -_hc2[0] + _t46;
  const double _t50 = _hc0[4]*_t49;
  const double _t52 = 0.5e1*_hc3[1];
  const double _t55 = 0.5e1*_hc3[3];
  const double _t56 = -0.1e1 / 0.3e1*_t36*(_hc3[6]*_t51 + _t52*_t54 + _t54*_t55);
  const double _t57 = my_piecewise3(_t17, 0, _t56);
  const double _t58 = 0.87039999999999995*_t19;
  const double _t59 = 4.6070568136469996*_t20;
  const double _t60 = 9.578551181029999*_t22;
  const double _t61 = 0.36294215854400003*_t24;
  const double _t62 = 12.2462410087*_t21 + 3.1013068102319998*_t23 - _t58 - _t59 - _t60 - _t61 - 0.64000000000000001;
  const double _t63 = my_piecewise3(_t17, _t56, 0);
  const double _t67 = exp(_t34);
  const double _t68 = _t44*_t67;
  const double _t69 = (M_PI * M_CBRTPI * M_CBRTPI)*_hc0[4]*_t2;
  const double _t70 = _t66*_t68*_t69;
  const double _t71 = _hc1[3]*_t26;
  const double _t75 = _hc1[0]*_t40*_t67;
  const double _t76 = _hc0[4]*_t32;
  const double _t77 = (M_PI * M_PI * M_PI * M_PI)*_t75*_t76;
  const double _t78 = 0.14e2*_t39 + _t71*_t74 + _t74*_t77;
  const double _t79 = pow(_t43, -0.5e1 / 0.4e1);
  const double _t80 = _t79*gaa;
  const double _t81 = _t78*_t80;
  const double _t82 = 0.48e2*_t70 - _t81/(na * na);
  const double _t83 = _t45 + 0.1e1;
  const double _t84 = (0.1e1 / (_t83));
  const double _t85 = _t29*_t84;
  const double _t86 = _t27*_t85;
  const double _t87 = _t82*_t86;
  const double _t88 = _hc2[1]*_t9;
  const double _t91 = _t11*(_hc2[6]*_t49 + 0.64e2*_t10*_t88*_t90 - _t50 + _t87);
  const double _t94 = _t3*_t85;
  const double _t95 = _t38*_t79;
  const double _t97 = _hc3[6]*_t96;
  const double _t98 = (0.1e1 / 0.2e1)*_t11*_t97;
  const double _t99 = my_piecewise3(_t17, 0, _t98);
  const double _t100 = my_piecewise3(_t17, _t98, 0);
  const double _t103 = _t88*_t96;
  const double _t104 = _t79*_t89;
  const double _t105 = _t8*(_hc1[0]*_t104*_t94 - 0.4e1*_t103);
  const double _t106 = (0.1e1 / 0.48e2)*_t105;
  const double _t108 = _t14*(_hc3[1] + _hc3[3]);
  const double _t109 = my_piecewise3(_t17, 0, _t108);
  const double _t110 = my_piecewise3(_t17, _t108, 0);
  const double _t113 = _hc0[4]*_t5;
  const double _t125 = _hc0[7]*_t124;
  const double _t127 = ((_hc0[4]) * (_hc0[4]));
  const double _t128 = pow(_t43, -0.9e1 / 0.4e1);
  const double _t129 = 0.5e1*_t128;
  const double _t131 = _t40*_t67;
  const double _t142 = _t31/(_t83 * _t83);
  const double _t143 = -_t113*_t118 - _t117*_t125 + _t126*_t142*_t27*(_t82 * _t82) + _t86*(-(M_PI * M_PI * M_PI * M_CBRTPI)*_t116*_t124*_t127*_t31*_t68/(_t29 * _t29 * _t29 * _t29) + _t118*_t70 + _t123*_t125*_t126*_t68 + _t129*_t42*(_t78 * _t78)*(gaa * gaa)/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.96e2*_t130*_t131*_t32*_t69*_t81 + 0.48e2*_t80*(-0.3e1*_hc0[7]*_t134*_t137*_t32*_t75 + 0.3e1*_hc1[0]*_t127*_t135*_t136*_t139*_t140*_t141*_t40*_t67 - _hc1[0]*_t127*_t138*_t139*_t140*_t141*exp(-0.2e1*_t33)/(_t35 * _t35) - _hc1[3]*_t131*_t134*_t138*_t76 - 0.3e1*_t132*_t26*(0.8e1*_hc1[3] + _hc1[5]*_t6) - 0.84e2*_t132*_t71 - 0.108e3*_t132*_t77 - 0.280e3*_t133*_t39));
  const double _t144 = (_t57 * _t57);
  const double _t145 = 9.2141136272939992*_t19;
  const double _t146 = 38.314204724119996*_t21;
  const double _t147 = 2.1776529512640002*_t23;
  const double _t150 = _hc3[4]*_t149;
  const double _t153 = (0.1e1 / 0.9e1)*_hc3[1]*_t148 + (0.1e1 / 0.9e1)*_hc3[3]*_t148 + (0.28e2 / 0.9e1)*_hc3[6]*_t122 + (0.1e1 / 0.9e1)*_t130*_t51*(_hc3[7]*_t149 + _hc3[8]*_t149 + _hc3[9]*_t51) + (0.1e1 / 0.9e1)*_t152*(_hc3[2]*_t149 + _hc3[7]*_t51 + _t150) + (0.1e1 / 0.9e1)*_t152*(_hc3[5]*_t149 + _hc3[8]*_t51 + _t150);
  const double _t154 = my_piecewise3(_t17, 0, _t153);
  const double _t155 = _t105*_t11;
  const double _t156 = _t86*(0.5e1*_hc1[0]*_t31*_t36*_t37*_t40*_t41*_t78*_t8*gaa/_t43 - 0.672e3*_t39 - 0.144e3*_t71*_t73);
  const double _t157 = _t142*_t66;
  const double _t158 = _t157*_t3*_t82*_t95;
  const double _t161 = -0.1e1 / 0.6e1*_hc3[7]*_t160 - 0.1e1 / 0.6e1*_hc3[8]*_t160 - 0.2e1 / 0.3e1*_hc3[9]*_t120 - 0.2e1 / 0.3e1*_t36*_t97;
  const double _t162 = my_piecewise3(_t17, 0, _t161);
  const double _t163 = 0.87039999999999995*_t57;
  const double _t164 = _t57*_t99;
  const double _t167 = _hc2[2]/_t123;
  const double _t170 = _hc3[7] + _hc3[8];
  const double _t171 = -0.1e1 / 0.3e1*_t72*(_t159*_t170*_t51*_t72 + _t168*_t52 + _t168*_t55 + _t169*(_hc3[2] + _hc3[4]) + _t169*(_hc3[4] + _hc3[5]));
  const double _t172 = my_piecewise3(_t17, 0, _t171);
  const double _t173 = _t109*_t57;
  const double _t175 = _t157/pow(_t43, 0.5e1 / 0.2e1);
  const double _t176 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]));
  const double _t177 = _t130*_t176;
  const double _t178 = _t31*_t40*_t66*_t84;
  const double _t181 = _t121*_t176;
  const double _t182 = (_t99 * _t99);
  const double _t183 = (0.1e1 / 0.4e1)*_t11*(-_hc3[6]*_t179 + _hc3[9]*_t11*_t180);
  const double _t184 = my_piecewise3(_t17, 0, _t183);
  const double _t185 = (0.1e1 / 0.2e1)*_t13*_t170*_t96/(na * na * na);
  const double _t186 = my_piecewise3(_t17, 0, _t185);
  const double _t187 = _t109*_t99;
  const double _t188 = (_t109 * _t109);
  const double _t189 = 0.2e1*_t121*_t72*(_hc3[2] + 0.2e1*_hc3[4] + _hc3[5]);
  const double _t190 = my_piecewise3(_t17, 0, _t189);
  double _hc4[3];
  rscan_f_alpha_large(p, my_piecewise3(_t17, _hc3[0], 2.5), _hc4);
  const double _t25 = my_piecewise3(_t18, -0.051848879792000001*pow(_t19, 0.7e1) - 0.64000000000000001*_t19 - 0.43519999999999998*_t20 - 1.5356856045489999*_t21 + 3.0615602521750001*_t22 - 1.9157102362059999*_t23 + 0.51688446837199997*_t24 + 0.1e1, _hc4[0]);
  const double _t48 = -_t25*_t47 + _t46;
  const double _t64 = my_piecewise3(_t18, _t57*_t62, _hc4[1]*_t63);
  const double _t65 = _t47*_t64;
  const double _t92 = _t25*_t91;
  const double _t101 = my_piecewise3(_t18, _t62*_t99, _hc4[1]*_t100);
  const double _t102 = _t11*_t25;
  const double _t107 = _t101*_t47 + _t102*_t106 - 0.1e1 / 0.48e2*_t36*_t94*_t95;
  const double _t111 = my_piecewise3(_t18, _t109*_t62, _hc4[1]*_t110);
  const double _t112 = _t111*_t47;
  const double _t165 = _hc4[2]*_t63;

  const double zk = _t48;
  const double dF_dna = _t48 - _t93*(_t11*_t50 - _t11*_t87 + 0.288e3*_t65 + _t92);
  const double dF_dgaa = -_t107*na;
  const double dF_dla = 0;
  const double dF_dta = -_t112*na;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t11*_t113 + (0.1e1 / 0.144e3)*_t11*_t27*_t29*_t82*_t84 - 0.2e1*_t65 - 0.1e1 / 0.144e3*_t92 + (0.1e1 / 0.82944e5)*na*(-_t143 + _t25*(_hc2[6]*_t118*_t5 + 0.1024e4*_t10*_t119*_t120*_t8*(_hc2[2]*_t115 + _hc2[7]*_t114) + 0.768e3*_t117*_t2*(_hc2[7]*_t115 + _hc2[9]*_t114) + 0.43008e5*_t122*_t8*_t88 + _t143) - 0.82944e5*_t47*my_piecewise3(_t18, -_t144*_t145 - _t144*_t146 - _t144*_t147 + 36.738723026100004*_t144*_t20 + 15.506534051159999*_t144*_t22 - 0.87039999999999995*_t144 + 12.2462410087*_t154*_t21 + 3.1013068102319998*_t154*_t23 - _t154*_t58 - _t154*_t59 - _t154*_t60 - _t154*_t61 - 0.64000000000000001*_t154, _hc4[1]*my_piecewise3(_t17, _t153, 0) + _hc4[2]*(_t63 * _t63)) - 0.576e3*_t64*_t91);
  const double d2F_dna_dgaa = -_t107 - 0.1e1 / 0.13824e5*na*(0.48e2*_t101*_t91 + _t120*_t158 - _t121*_t156*_t79 + 0.288e3*_t155*_t64 + _t25*_t36*(0.576e3*_hc2[7]*_t119*_t73*_t96 + 0.1536e4*_t103*_t8 + _t104*_t156 - _t11*_t158 + 0.768e3*_t11*_t166*_t167) + 0.13824e5*_t47*my_piecewise3(_t18, -_t145*_t164 - _t146*_t164 - _t147*_t164 + 12.2462410087*_t162*_t21 + 3.1013068102319998*_t162*_t23 - _t162*_t58 - _t162*_t59 - _t162*_t60 - _t162*_t61 - 0.64000000000000001*_t162 - _t163*_t99 + 36.738723026100004*_t20*_t57*_t99 + 15.506534051159999*_t22*_t57*_t99, _hc4[1]*my_piecewise3(_t17, _t161, 0) + _t100*_t165));
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = -_t112 - _t93*(_t111*_t91 + 0.288e3*_t47*my_piecewise3(_t18, -_t109*_t163 + 36.738723026100004*_t109*_t20*_t57 + 15.506534051159999*_t109*_t22*_t57 - _t145*_t173 - _t146*_t173 - _t147*_t173 + 12.2462410087*_t172*_t21 + 3.1013068102319998*_t172*_t23 - _t172*_t58 - _t172*_t59 - _t172*_t60 - _t172*_t61 - 0.64000000000000001*_t172, _hc4[1]*my_piecewise3(_t17, _t171, 0) + _t110*_t165));
  const double d2F_dgaa2 = -na*((0.1e1 / 0.24e2)*_t101*_t155 - _t102*_t174*(0.16e2*_t11*_t167*_t180 + _t129*_t178*_t181 - 0.32e2*_t166*_t179*_t88 + _t175*_t181) + (0.5e1 / 0.768e3)*_t128*_t166*_t177*_t178 + _t174*_t175*_t177 + _t47*my_piecewise3(_t18, -_t145*_t182 - _t146*_t182 - _t147*_t182 + 36.738723026100004*_t182*_t20 + 15.506534051159999*_t182*_t22 - 0.87039999999999995*_t182 + 12.2462410087*_t184*_t21 + 3.1013068102319998*_t184*_t23 - _t184*_t58 - _t184*_t59 - _t184*_t60 - _t184*_t61 - 0.64000000000000001*_t184, _hc4[1]*my_piecewise3(_t17, _t183, 0) + _hc4[2]*(_t100 * _t100)));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = -na*(_t106*_t11*_t111 + _t47*my_piecewise3(_t18, 36.738723026100004*_t109*_t20*_t99 + 15.506534051159999*_t109*_t22*_t99 - _t145*_t187 - _t146*_t187 - _t147*_t187 + 12.2462410087*_t186*_t21 + 3.1013068102319998*_t186*_t23 - _t186*_t58 - _t186*_t59 - _t186*_t60 - _t186*_t61 - 0.64000000000000001*_t186 - 0.87039999999999995*_t187, _hc4[1]*my_piecewise3(_t17, _t185, 0) + _hc4[2]*_t100*_t110));
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = -_t47*na*my_piecewise3(_t18, -_t145*_t188 - _t146*_t188 - _t147*_t188 + 36.738723026100004*_t188*_t20 + 15.506534051159999*_t188*_t22 - 0.87039999999999995*_t188 + 12.2462410087*_t190*_t21 + 3.1013068102319998*_t190*_t23 - _t190*_t58 - _t190*_t59 - _t190*_t60 - _t190*_t61 - 0.64000000000000001*_t190, _hc4[1]*my_piecewise3(_t17, _t189, 0) + _hc4[2]*(_t110 * _t110));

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
  mgga_c_rppscan_params *params;

  assert(p->params != NULL);
  params = (mgga_c_rppscan_params *)(p->params);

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
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t3*(na - nb);
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6)/(_t1 * POW_1_3(_t1));
  const double _t8 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t12 = (M_PI * M_PI);
  const double _t13 = 0.1e1 - M_LN2;
  const double _t14 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t15 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t17 = my_piecewise3(-_t3*(_t14 - 0.2e1*na) <= 0, _t15, _t16*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t14 - 0.2e1*nb) <= 0, _t15, _t16*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t18 = (_t17 * _t17 * _t17);
  const double _t19 = (0.1e1 / (_t13));
  double _hc0[10];
  f_pw(p, _t2, _t4, _hc0);
  double _hc1[6];
  mbeta(p, _t2, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t2, _t4, (0.1e1 / 0.6e1)*_t5*_t7/(M_CBRTPI * M_CBRTPI), _hc2);
  double _hc3[21];
  rscan_alpha(p, 0, _t4, _t7, _t8, _t9, _hc3);
  double _hc4[21];
  rscan_alpha(p, 0, _t4, _t7, _t8, _t9, _hc4);
  const double _t10 = 1.0*_hc3[0] - 2.5;
  const double _t11 = _t10 > 0;
  const double _t20 = 0.8e1*_hc0[0];
  const double _t21 = expm1(-_t12*_t19*_t20/_t18);
  const double _t22 = _t13*_t18*log1p(_t21*(0.1e1 - 0.1e1/pow((0.1e1 / 0.3e1)*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t19*_t5*_t6/((_t1 * _t1 * POW_1_3(_t1))*(_t17 * _t17)*_t21) + 0.1e1, 0.1e1 / 0.4e1)))/_t12;
  const double _t23 = my_piecewise3(_t11, 2.5, _hc4[0]);
  double _hc5[3];
  rscan_f_alpha_large(p, my_piecewise3(_t11, _hc4[0], 2.5), _hc5);

  const double zk = _hc0[0] + (0.1e1 / 0.8e1)*_t22 - 0.1e1 / 0.8e1*(-0.8e1*_hc2[0] + _t20 + _t22)*my_piecewise3(_t10 <= 0, -0.051848879792000001*pow(_t23, 0.7e1) + 0.51688446837199997*pow(_t23, 0.6e1) - 1.9157102362059999*pow(_t23, 0.5e1) + 3.0615602521750001*(_t23 * _t23 * _t23 * _t23) - 1.5356856045489999*(_t23 * _t23 * _t23) - 0.43519999999999998*(_t23 * _t23) - 0.64000000000000001*_t23 + 0.1e1, _hc5[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_rppscan_params *params;

  assert(p->params != NULL);
  params = (mgga_c_rppscan_params *)(p->params);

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
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1);
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t10 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = sqrt(_t11);
  const double _t13 = _t10*_t12;
  const double _t14 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t15 = _t14*ta;
  const double _t16 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t17 = _t16*tb;
  const double _t28 = (M_PI * M_PI);
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t31 = _t30 - 0.2e1*na;
  const double _t32 = -_t31*_t6 <= 0;
  const double _t33 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t34 = (POW_1_3(na) * POW_1_3(na));
  const double _t35 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t36 = _t35/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t37 = _t34*_t36;
  const double _t38 = _t30 - 0.2e1*nb;
  const double _t39 = -_t38*_t6 <= 0;
  const double _t40 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t41 = _t36*_t40;
  const double _t42 = my_piecewise3(_t32, _t33, _t37) + my_piecewise3(_t39, _t33, _t41);
  const double _t43 = (_t42 * _t42 * _t42);
  const double _t44 = _t29*_t43;
  const double _t45 = 0.1e1 - M_LN2;
  const double _t46 = (0.1e1 / (_t45));
  const double _t51 = (_t42 * _t42);
  const double _t52 = _t11/_t51;
  const double _t54 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t55 = (M_PI * M_PI * M_CBRTPI)*_t9;
  const double _t68 = _t10*_t3;
  const double _t71 = _t7 - 0.1e1;
  const double _t72 = 0.576e3*_t6;
  const double _t74 = (0.2e1 / 0.3e1)*_t35/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t75 = -_t40*_t74;
  const double _t76 = (0.2e1 / 0.3e1)*_t36;
  const double _t77 = _t76*(-_t34*_t6 + (0.1e1 / (POW_1_3(na))));
  const double _t78 = my_piecewise3(_t32, 0, _t77) + my_piecewise3(_t39, 0, _t75);
  const double _t79 = -_t71;
  const double _t80 = _t12*_t54;
  const double _t86 = -_t5*_t6;
  const double _t88 = -_t38*_t6 <= 0;
  const double _t89 = -_t31*_t6 <= 0;
  const double _t90 = my_piecewise3(_t88, 0, _t75) + my_piecewise3(_t89, 0, _t77);
  const double _t91 = my_piecewise3(_t88, _t33, _t41) + my_piecewise3(_t89, _t33, _t37);
  const double _t93 = (_t91 * _t91 * _t91);
  const double _t94 = (0.1e1 / (_t93));
  const double _t108 = _t72*_t79;
  const double _t112 = (0.1e1 / 0.576e3)*_t1;
  const double _t113 = _t7 + 0.1e1;
  const double _t115 = -_t34*_t74;
  const double _t116 = _t76*(-_t40*_t6 + (0.1e1 / (POW_1_3(nb))));
  const double _t117 = my_piecewise3(_t32, 0, _t115) + my_piecewise3(_t39, 0, _t116);
  const double _t119 = my_piecewise3(_t88, 0, _t116) + my_piecewise3(_t89, 0, _t115);
  const double _t122 = (0.1e1 / (_t12));
  double _hc0[10];
  f_pw(p, _t4, _t7, _hc0);
  double _hc1[6];
  mbeta(p, _t4, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t4, _t7, (0.1e1 / 0.6e1)*_t13*_t8*_t9, _hc2);
  double _hc3[21];
  rscan_alpha(p, 0, _t7, _t13, _t15, _t17, _hc3);
  double _hc4[21];
  rscan_alpha(p, 0, _t7, _t13, _t15, _t17, _hc4);
  const double _t18 = 1.0*_hc3[0] - 2.5;
  const double _t19 = _t18 > 0;
  const double _t20 = _t18 <= 0;
  const double _t21 = my_piecewise3(_t19, 2.5, _hc4[0]);
  const double _t22 = (_t21 * _t21);
  const double _t23 = (_t21 * _t21 * _t21);
  const double _t24 = (_t21 * _t21 * _t21 * _t21);
  const double _t25 = pow(_t21, 0.5e1);
  const double _t26 = pow(_t21, 0.6e1);
  const double _t47 = 0.8e1*_hc0[0];
  const double _t48 = _t28*_t46*_t47;
  const double _t49 = -_t48/_t43;
  const double _t50 = expm1(_t49);
  const double _t53 = _t46/_t50;
  const double _t56 = _hc1[0]*_t55;
  const double _t57 = (0.1e1 / 0.3e1)*_t54*_t56;
  const double _t58 = _t52*_t53*_t57 + 0.1e1;
  const double _t59 = 0.1e1 - 0.1e1/pow(_t58, 0.1e1 / 0.4e1);
  const double _t60 = _t50*_t59;
  const double _t61 = log1p(_t60);
  const double _t62 = _t45*_t61;
  const double _t63 = _t44*_t62;
  const double _t64 = -0.8e1*_hc2[0] + _t47;
  const double _t65 = _t63 + _t64;
  const double _t66 = _hc0[0] + (0.1e1 / 0.8e1)*_t63;
  const double _t69 = _hc0[4]*_t68;
  const double _t70 = 0.96e2*_t69;
  const double _t73 = _hc0[1]*_t72;
  const double _t81 = (0.4e1 / 0.3e1)*_hc4[6]*_t80;
  const double _t82 = (0.5e1 / 0.3e1)*_hc4[3]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + _t81;
  const double _t83 = -0.87039999999999995*_t21 - 4.6070568136469996*_t22 + 12.2462410087*_t23 - 9.578551181029999*_t24 + 3.1013068102319998*_t25 - 0.36294215854400003*_t26 - 0.64000000000000001;
  const double _t84 = _hc4[10]*_t6;
  const double _t85 = 0.72e2*_t65;
  const double _t87 = 0.6e1*_hc0[1]*_t6;
  const double _t92 = 0.18e2*_hc0[0]/_t91;
  const double _t95 = _t94*exp(_t49);
  const double _t96 = _t95*(_t69 - _t87*(_t86 + 0.1e1) + _t90*_t92);
  const double _t97 = 0.96e2*_t28*_t59;
  const double _t98 = 0.12e2*_t56/_t42;
  const double _t99 = _hc1[0]*_t9;
  const double _t100 = 0.8e1*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t53*_t99;
  const double _t101 = _hc1[0]*_t6;
  const double _t102 = 0.3e1*M_CBRT2*_hc1[3]*_t10*_t28 + 0.14e2*_t101*_t55;
  const double _t103 = _t54/pow(_t58, 0.5e1 / 0.4e1);
  const double _t104 = _t103*_t52;
  const double _t105 = -_t104*(_t100*_t96 + _t102 + _t90*_t98) + _t96*_t97;
  const double _t106 = (0.1e1 / ((_t60 + 0.1e1)));
  const double _t107 = _t106*_t44;
  const double _t109 = 0.216e3*_t29*_t51*_t62;
  const double _t110 = _hc2[1]*_t8;
  const double _t111 = 0.96e2*_hc2[6]*_t68 + 0.128e3*_t110*_t80*_t9 - _t70;
  const double _t114 = _t113*_t73;
  const double _t118 = -0.5e1 / 0.3e1*_hc4[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t113*_t84 - _t81;
  const double _t120 = _t95*(_t119*_t92 + _t69 - _t87*(_t86 - 0.1e1));
  const double _t121 = -_t104*(_t100*_t120 + _t102 + _t119*_t98) + _t120*_t97;
  const double _t123 = _hc4[6]*_t10*_t122;
  const double _t124 = (0.1e1 / 0.2e1)*_t123;
  const double _t125 = expm1(-_t48*_t94);
  const double _t126 = _t11*_t46*_t57/(_t125*(_t91 * _t91)) + 0.1e1;
  const double _t127 = _t125*(0.1e1 - 0.1e1/pow(_t126, 0.1e1 / 0.4e1));
  const double _t128 = _t29*_t45*_t93*log1p(_t127) + _t64;
  const double _t131 = _hc4[3]*_t14;
  const double _t132 = _t1*(-_hc2[0] + _t66);
  const double _t133 = _hc4[1]*_t16;
  double _hc5[3];
  rscan_f_alpha_large(p, my_piecewise3(_t19, _hc4[0], 2.5), _hc5);
  const double _t27 = my_piecewise3(_t20, -0.051848879792000001*pow(_t21, 0.7e1) - 0.64000000000000001*_t21 - 0.43519999999999998*_t22 - 1.5356856045489999*_t23 + 3.0615602521750001*_t24 - 1.9157102362059999*_t25 + 0.51688446837199997*_t26 + 0.1e1, _hc5[0]);
  const double _t67 = -0.1e1 / 0.8e1*_t27*_t65 + _t66;
  const double _t129 = _t10*_t27*_t9*(_t101*_t2*_t91/(pow(_t126, 0.5e1 / 0.4e1)*(_t127 + 0.1e1)) - 0.8e1*_t110*_t122) - _t103*_t106*_t2*_t42*_t99;
  const double _t130 = -0.1e1 / 0.96e2*_t1*(0.12e2*_t128*my_piecewise3(_t20, _t83*my_piecewise3(_t19, 0, _t124), _hc5[1]*my_piecewise3(_t19, _t124, 0)) + _t129);

  const double zk = _t67;
  const double dF_dna = _t112*(_t105*_t107 - _t27*(_hc0[1]*_t108 - _hc2[3]*_t108 + _t105*_t107 + _t109*_t78 + _t111) + 0.216e3*_t29*_t45*_t51*_t61*_t78 - _t70 - _t71*_t73 - _t85*my_piecewise3(_t20, _t83*my_piecewise3(_t19, 0, _hc4[10]*_t6*_t79 - _t82), _hc5[1]*my_piecewise3(_t19, -_t71*_t84 - _t82, 0))) + _t67;
  const double dF_dnb = _t112*(_t107*_t121 - _t114 + 0.216e3*_t117*_t29*_t45*_t51*_t61 - _t27*(_hc2[3]*_t113*_t72 + _t107*_t121 + _t109*_t117 + _t111 - _t114) - _t70 - _t85*my_piecewise3(_t20, _t83*my_piecewise3(_t19, 0, _t118), _hc5[1]*my_piecewise3(_t19, _t118, 0))) + _t67;
  const double dF_dgaa = _t130;
  const double dF_dgab = -0.1e1 / 0.48e2*_t1*(0.6e1*_t128*my_piecewise3(_t20, _t83*my_piecewise3(_t19, 0, _t123), _hc5[1]*my_piecewise3(_t19, _t123, 0)) + _t129);
  const double dF_dgbb = _t130;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = -_t132*my_piecewise3(_t20, _t83*my_piecewise3(_t19, 0, _t131), _hc5[1]*my_piecewise3(_t19, _t131, 0));
  const double dF_dtb = -_t132*my_piecewise3(_t20, _t83*my_piecewise3(_t19, 0, _t133), _hc5[1]*my_piecewise3(_t19, _t133, 0));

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
  mgga_c_rppscan_params *params;

  assert(p->params != NULL);
  params = (mgga_c_rppscan_params *)(p->params);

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
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = M_CBRTPI;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = na - nb;
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t13 = gaa + 0.2e1*gab + gbb;
  const double _t14 = sqrt(_t13);
  const double _t15 = _t12*_t14;
  const double _t16 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t17 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t18 = _t16*_t17;
  const double _t19 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t20 = _t19*ta;
  const double _t21 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t22 = _t21*tb;
  const double _t33 = (M_PI * M_PI);
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t36 = _t35 - 0.2e1*na;
  const double _t37 = -_t10*_t36 <= 0;
  const double _t38 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t39 = (POW_1_3(na) * POW_1_3(na));
  const double _t40 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t41 = _t40/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t42 = _t39*_t41;
  const double _t43 = _t35 - 0.2e1*nb;
  const double _t44 = -_t10*_t43 <= 0;
  const double _t45 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t46 = _t41*_t45;
  const double _t47 = my_piecewise3(_t37, _t38, _t42) + my_piecewise3(_t44, _t38, _t46);
  const double _t48 = (_t47 * _t47 * _t47);
  const double _t49 = _t34*_t48;
  const double _t50 = 0.1e1 - M_LN2;
  const double _t52 = (0.1e1 / (_t50));
  const double _t53 = _t33*_t52;
  const double _t57 = (_t47 * _t47);
  const double _t58 = (0.1e1 / (_t57));
  const double _t61 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t62 = _t13*_t61;
  const double _t63 = (M_PI * M_PI * M_CBRTPI);
  const double _t64 = _t17*_t63;
  const double _t78 = _t12*_t6;
  const double _t81 = _t11 - 0.1e1;
  const double _t84 = _t40*_t45;
  const double _t85 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t86 = (0.2e1 / 0.3e1)*_t85;
  const double _t87 = -_t84*_t86;
  const double _t88 = (0.1e1 / (POW_1_3(na)));
  const double _t89 = _t10*_t39;
  const double _t90 = (0.2e1 / 0.3e1)*_t41;
  const double _t91 = _t90*(_t88 - _t89);
  const double _t92 = my_piecewise3(_t37, 0, _t91) + my_piecewise3(_t44, 0, _t87);
  const double _t93 = -_t81;
  const double _t94 = _t14*_t61;
  const double _t95 = (0.4e1 / 0.3e1)*_t94;
  const double _t98 = ta/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t112 = -_t10*_t36 <= 0;
  const double _t113 = -_t10*_t43 <= 0;
  const double _t114 = my_piecewise3(_t112, _t38, _t42) + my_piecewise3(_t113, _t38, _t46);
  const double _t115 = (_t114 * _t114 * _t114);
  const double _t116 = (0.1e1 / (_t115));
  const double _t117 = -_t10*_t9;
  const double _t118 = _t117 + 0.1e1;
  const double _t121 = (0.1e1 / (_t114));
  const double _t122 = my_piecewise3(_t112, 0, _t91) + my_piecewise3(_t113, 0, _t87);
  const double _t123 = _t121*_t122;
  const double _t128 = 0.96e2*_t33;
  const double _t132 = (0.1e1 / (_t47));
  const double _t135 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t141 = M_CBRT2;
  const double _t158 = _t10*_t93;
  const double _t161 = 0.216e3*_t92;
  const double _t169 = (0.1e1 / 0.576e3)*_t1;
  const double _t170 = _t11 + 0.1e1;
  const double _t173 = _t39*_t40;
  const double _t174 = -_t173*_t86;
  const double _t175 = (0.1e1 / (POW_1_3(nb)));
  const double _t176 = _t10*_t45;
  const double _t177 = _t90*(_t175 - _t176);
  const double _t178 = my_piecewise3(_t37, 0, _t174) + my_piecewise3(_t44, 0, _t177);
  const double _t180 = tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t185 = _t117 - 0.1e1;
  const double _t187 = my_piecewise3(_t112, 0, _t174) + my_piecewise3(_t113, 0, _t177);
  const double _t188 = _t121*_t187;
  const double _t199 = _t10*_t170;
  const double _t200 = 0.216e3*_t178;
  const double _t205 = (_t114 * _t114);
  const double _t206 = (0.1e1 / (_t205));
  const double _t214 = (0.1e1 / (_t14));
  const double _t236 = (0.1e1 / 0.96e2)*_t1;
  const double _t242 = (0.1e1 / 0.48e2)*_t1;
  const double _t255 = (0.1e1 / (_t1 * _t1));
  const double _t256 = _t255*_t93;
  const double _t257 = _t10*_t118;
  const double _t259 = 0.3e1*_t78;
  const double _t260 = 0.4e1*_t94;
  const double _t261 = _t18*_t260;
  const double _t263 = 0.2304e4*_t158;
  const double _t264 = 0.18e2*_t158;
  const double _t266 = 0.384e3*_t78;
  const double _t269 = 0.6e1*_t158;
  const double _t270 = 0.1152e4*_t78;
  const double _t272 = 0.512e3*_t18*_t94;
  const double _t275 = 0.6912e4*_t158;
  const double _t277 = 0.9216e4*_t6*_t61;
  const double _t285 = _t52/(_t114 * _t114 * _t114 * _t114);
  const double _t286 = (M_PI * M_PI * M_PI * M_PI);
  const double _t287 = 0.9216e4*_t286;
  const double _t290 = _t255*_t81;
  const double _t292 = 0.6e1*_t257;
  const double _t294 = (_t122 * _t122)*_t206;
  const double _t296 = (0.10e2 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t297 = _t296*_t84;
  const double _t298 = 0.4e1*_t10;
  const double _t299 = (0.2e1 / 0.9e1)*_t41;
  const double _t300 = _t299*(0.5e1*_t255*_t39 - _t298*_t88 - 0.1e1/(na * POW_1_3(na)));
  const double _t301 = my_piecewise3(_t112, 0, _t300) + my_piecewise3(_t113, 0, _t297);
  const double _t305 = 0.1152e4*_t33;
  const double _t311 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t312 = 0.5e1*_t52;
  const double _t313 = _t311*_t312;
  const double _t314 = (_t13 * _t13)*_t313;
  const double _t320 = _t116*_t53;
  const double _t325 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t326 = (0.1e1 / (_t50 * _t50));
  const double _t327 = pow(_t114, -0.6e1);
  const double _t346 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t347 = _t14*_t346;
  const double _t356 = 0.216e3*_t122;
  const double _t363 = 0.5e1*_t98;
  const double _t366 = (0.5e1 / 0.9e1)*_t98;
  const double _t372 = (0.4e1 / 0.9e1)*_t94;
  const double _t379 = _t10*_t81;
  const double _t380 = (0.1e1 / 0.3e1)*_t379;
  const double _t381 = _t9/(_t1 * _t1 * _t1);
  const double _t382 = 0.6e1*_t199;
  const double _t384 = _t10*_t185;
  const double _t385 = 0.18e2*_t199;
  const double _t388 = (0.2e1 / 0.9e1)*_t40*_t85;
  const double _t389 = _t388*(-0.2e1*_t88 + 0.5e1*_t89);
  const double _t390 = _t388*(-0.2e1*_t175 + 0.5e1*_t176);
  const double _t391 = my_piecewise3(_t112, 0, _t389) + my_piecewise3(_t113, 0, _t390);
  const double _t393 = 0.6e1*_t384;
  const double _t396 = _t122*_t187;
  const double _t405 = 0.36e2*_t188;
  const double _t421 = 0.5e1*_t180;
  const double _t422 = 0.3e1*_t199;
  const double _t440 = _t170*_t255;
  const double _t444 = _t173*_t296;
  const double _t445 = _t299*(-_t175*_t298 + 0.5e1*_t255*_t45 - 0.1e1/(nb * POW_1_3(nb)));
  const double _t446 = my_piecewise3(_t112, 0, _t444) + my_piecewise3(_t113, 0, _t445);
  const double _t447 = (_t187 * _t187);
  const double _t460 = (0.1e1 / 0.6e1)*_t12;
  const double _t474 = M_CBRT3;
  const double _t488 = (0.5e1 / 0.3e1)*_t98;
  const double _t495 = 0.216e3*_t187;
  const double _t503 = (0.5e1 / 0.3e1)*_t180;
  const double _t525 = pow(_t13, -0.3e1 / 0.2e1);
  const double _t526 = (0.1e1 / (_t13));
  const double _t549 = _t12*_t214;
  double _hc0[10];
  f_pw(p, _t8, _t11, _hc0);
  double _hc1[6];
  mbeta(p, _t8, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t8, _t11, (0.1e1 / 0.6e1)*_t15*_t18, _hc2);
  double _hc3[21];
  rscan_alpha(p, 0, _t11, _t15, _t20, _t22, _hc3);
  double _hc4[21];
  rscan_alpha(p, 0, _t11, _t15, _t20, _t22, _hc4);
  const double _t23 = 1.0*_hc3[0] - 2.5;
  const double _t24 = _t23 > 0;
  const double _t25 = _t23 <= 0;
  const double _t26 = my_piecewise3(_t24, 2.5, _hc4[0]);
  const double _t27 = (_t26 * _t26);
  const double _t28 = (_t26 * _t26 * _t26);
  const double _t29 = (_t26 * _t26 * _t26 * _t26);
  const double _t30 = pow(_t26, 0.5e1);
  const double _t31 = pow(_t26, 0.6e1);
  const double _t51 = 0.8e1*_hc0[0];
  const double _t54 = _t51*_t53;
  const double _t55 = -_t54/_t48;
  const double _t56 = expm1(_t55);
  const double _t59 = (0.1e1 / (_t56));
  const double _t60 = _t52*_t59;
  const double _t65 = _hc1[0]*_t64;
  const double _t66 = (0.1e1 / 0.3e1)*_t62*_t65;
  const double _t67 = _t58*_t60*_t66 + 0.1e1;
  const double _t68 = 0.1e1 - 0.1e1/pow(_t67, 0.1e1 / 0.4e1);
  const double _t69 = _t56*_t68;
  const double _t70 = log1p(_t69);
  const double _t71 = _t50*_t70;
  const double _t72 = _t49*_t71;
  const double _t73 = -0.8e1*_hc2[0] + _t51;
  const double _t74 = _t72 + _t73;
  const double _t75 = (0.1e1 / 0.8e1)*_t74;
  const double _t76 = _hc0[0] + (0.1e1 / 0.8e1)*_t72;
  const double _t79 = _hc0[4]*_t78;
  const double _t80 = 0.96e2*_t79;
  const double _t82 = _hc0[1]*_t10;
  const double _t83 = _t81*_t82;
  const double _t96 = _hc4[6]*_t95;
  const double _t97 = (0.5e1 / 0.3e1)*_hc4[3];
  const double _t99 = _t96 + _t97*_t98;
  const double _t100 = _hc4[10]*_t10*_t93 - _t99;
  const double _t101 = my_piecewise3(_t24, 0, _t100);
  const double _t102 = 0.87039999999999995*_t26;
  const double _t103 = 4.6070568136469996*_t27;
  const double _t104 = 9.578551181029999*_t29;
  const double _t105 = 0.36294215854400003*_t31;
  const double _t106 = -_t102 - _t103 - _t104 - _t105 + 12.2462410087*_t28 + 3.1013068102319998*_t30 - 0.64000000000000001;
  const double _t107 = _t101*_t106;
  const double _t108 = _hc4[10]*_t10;
  const double _t109 = my_piecewise3(_t24, -_t108*_t81 - _t99, 0);
  const double _t111 = 0.72e2*_t74;
  const double _t119 = 0.6e1*_t82;
  const double _t120 = _t118*_t119;
  const double _t124 = 0.18e2*_hc0[0];
  const double _t125 = _t123*_t124 + _t79;
  const double _t126 = -_t120 + _t125;
  const double _t127 = _t116*_t126;
  const double _t129 = exp(_t55);
  const double _t130 = _t129*_t68;
  const double _t131 = _t128*_t130;
  const double _t133 = 0.12e2*_t65;
  const double _t134 = _t132*_t133;
  const double _t136 = _t127*_t135;
  const double _t137 = _hc1[0]*_t17;
  const double _t138 = 0.8e1*_t137;
  const double _t139 = _t136*_t138;
  const double _t140 = _t129*_t60;
  const double _t142 = _hc1[3]*_t141*_t33;
  const double _t143 = _t12*_t142;
  const double _t144 = _hc1[0]*_t10;
  const double _t145 = _t144*_t64;
  const double _t146 = 0.3e1*_t143 + 0.14e2*_t145;
  const double _t147 = _t122*_t134 + _t139*_t140 + _t146;
  const double _t148 = pow(_t67, -0.5e1 / 0.4e1);
  const double _t149 = _t148*_t62;
  const double _t150 = _t149*_t58;
  const double _t151 = _t147*_t150;
  const double _t152 = _t127*_t131 - _t151;
  const double _t153 = -_t152;
  const double _t154 = _t69 + 0.1e1;
  const double _t155 = (0.1e1 / (_t154));
  const double _t156 = _t155*_t49;
  const double _t157 = _t153*_t156;
  const double _t159 = 0.576e3*_hc2[3];
  const double _t160 = _t82*_t93;
  const double _t162 = _t34*_t71;
  const double _t163 = _t162*_t57;
  const double _t164 = _hc2[1]*_t16;
  const double _t165 = _t164*_t17;
  const double _t166 = 0.96e2*_hc2[6]*_t78 + 0.128e3*_t165*_t94 - _t80;
  const double _t167 = _t152*_t156 - _t158*_t159 + 0.576e3*_t160 + _t161*_t163 + _t166;
  const double _t171 = _t170*_t82;
  const double _t172 = 0.576e3*_t171;
  const double _t179 = (0.5e1 / 0.3e1)*_hc4[1];
  const double _t181 = -_t108*_t170 - _t179*_t180 - _t96;
  const double _t182 = my_piecewise3(_t24, 0, _t181);
  const double _t183 = my_piecewise3(_t24, _t181, 0);
  const double _t186 = _t119*_t185;
  const double _t189 = _t124*_t188 + _t79;
  const double _t190 = -_t186 + _t189;
  const double _t191 = _t116*_t190;
  const double _t192 = _t135*_t138;
  const double _t193 = _t191*_t192;
  const double _t194 = _t134*_t187 + _t140*_t193 + _t146;
  const double _t195 = _t150*_t194;
  const double _t196 = _t131*_t191 - _t195;
  const double _t197 = -_t196;
  const double _t198 = _t156*_t197;
  const double _t201 = _t156*_t196 + _t159*_t199 + _t163*_t200 + _t166 - _t172;
  const double _t203 = -_t116*_t54;
  const double _t204 = expm1(_t203);
  const double _t207 = (0.1e1 / (_t204));
  const double _t208 = _t206*_t207;
  const double _t209 = _t208*_t52*_t66 + 0.1e1;
  const double _t210 = 0.1e1 - 0.1e1/pow(_t209, 0.1e1 / 0.4e1);
  const double _t211 = _t204*_t210;
  const double _t212 = _t34*_t50*log1p(_t211);
  const double _t213 = _t115*_t212 + _t73;
  const double _t215 = _hc4[6]*_t214;
  const double _t216 = _t12*_t215;
  const double _t217 = (0.1e1 / 0.2e1)*_t216;
  const double _t218 = my_piecewise3(_t24, 0, _t217);
  const double _t219 = my_piecewise3(_t24, _t217, 0);
  const double _t223 = _t164*_t214;
  const double _t224 = -0.8e1*_t223;
  const double _t225 = pow(_t209, -0.5e1 / 0.4e1);
  const double _t226 = _t211 + 0.1e1;
  const double _t227 = (0.1e1 / (_t226));
  const double _t228 = _t114*_t227;
  const double _t229 = _t144*_t4;
  const double _t230 = _t17*(_t224 + _t225*_t228*_t229);
  const double _t231 = _t148*_t47;
  const double _t232 = _t231*_t61;
  const double _t233 = _t137*_t4;
  const double _t234 = _t155*_t233;
  const double _t238 = my_piecewise3(_t24, 0, _t216);
  const double _t239 = my_piecewise3(_t24, _t216, 0);
  const double _t243 = _hc4[3]*_t19;
  const double _t244 = my_piecewise3(_t24, 0, _t243);
  const double _t245 = my_piecewise3(_t24, _t243, 0);
  const double _t247 = _t1*(-_hc2[0] + _t76);
  const double _t248 = _hc4[1]*_t21;
  const double _t249 = my_piecewise3(_t24, 0, _t248);
  const double _t250 = my_piecewise3(_t24, _t248, 0);
  const double _t252 = (0.1e1 / 0.3e1)*_t79;
  const double _t253 = (0.1e1 / 0.4e1)*_t74;
  const double _t254 = 0.82944e5*_hc2[3];
  const double _t258 = 0.18e2*_hc2[5];
  const double _t262 = _hc2[4]*_t261 + _hc2[8]*_t259;
  const double _t265 = _hc2[7]*_t261 + _hc2[9]*_t259;
  const double _t267 = _hc0[7]*_t78;
  const double _t268 = -_t267;
  const double _t271 = _hc2[2]*_t261 + _hc2[7]*_t259;
  const double _t273 = _hc0[5]*_t78;
  const double _t274 = -_t273;
  const double _t276 = 0.82944e5*_hc0[1];
  const double _t278 = _hc0[4]*_t277;
  const double _t279 = -_t278;
  const double _t280 = _t52/(_t154 * _t154);
  const double _t281 = _t280*_t49;
  const double _t282 = ((_t125 - 0.6e1*_t160) * (_t125 - 0.6e1*_t160));
  const double _t283 = exp(_t203);
  const double _t284 = _t210*_t283;
  const double _t288 = _t284*_t285*_t287;
  const double _t289 = 0.8e1*_hc0[4]*_t6*_t61;
  const double _t291 = 0.72e2*_hc0[1];
  const double _t293 = _hc0[5]*_t292 + _t268;
  const double _t295 = 0.432e3*_hc0[0];
  const double _t302 = -_t79;
  const double _t303 = _t120 + _t302;
  const double _t304 = 0.108e3*_hc0[0]*_t121*_t301 + _t12*_t293*_t3*_t5 + 0.36e2*_t121*_t122*_t303 - _t289 - _t290*_t291 - _t292*(_hc0[2]*_t292 + _t274) - _t294*_t295;
  const double _t306 = _t121*_t284;
  const double _t307 = _t305*_t306;
  const double _t308 = _t207*_t283;
  const double _t309 = _t308*_t52;
  const double _t310 = _t123*_t133 + _t139*_t309 + _t146;
  const double _t315 = _t208*_t314/pow(_t209, 0.9e1 / 0.4e1);
  const double _t316 = _t126*_t308;
  const double _t317 = 0.192e3*_t316;
  const double _t318 = _t225*_t62;
  const double _t319 = _t310*_t318;
  const double _t321 = _t319*_t320;
  const double _t322 = 0.216e3*_t65;
  const double _t323 = 0.72e2*_t143;
  const double _t324 = 0.336e3*_t145;
  const double _t328 = _t137*_t325*_t326;
  const double _t329 = 0.128e3*exp(-0.16e2*_hc0[0]*_t320)/(_t204 * _t204);
  const double _t330 = _hc1[3]*_t12*_t141*_t286*_t309;
  const double _t331 = _t127*_t330;
  const double _t332 = _t135*_t137*_t285;
  const double _t333 = _t122*_t332;
  const double _t334 = _t144*_t17*_t309;
  const double _t335 = _t136*_t334;
  const double _t336 = 0.3e1*_t141*_t33*_t61*(0.8e1*_hc1[3] + _hc1[5]*_t7) + 0.84e2*_t142*_t61 + 0.280e3*_t255*_t65;
  const double _t337 = 0.12e2*_t318;
  const double _t338 = _t156*_t206;
  const double _t339 = 0.31104e5*_t162*_t47;
  const double _t340 = 0.15552e5*_t163;
  const double _t341 = _t155*_t34;
  const double _t342 = _t341*_t57;
  const double _t343 = _t152*_t342;
  const double _t344 = (_t152 * _t152)*_t281 + _t256*_t276 - _t275*(_hc0[2]*_t269 + _t274) + _t279 + _t338*(-_t282*_t288 - _t304*_t307 + (_t310 * _t310)*_t315 + _t317*_t321 + _t337*(0.8e1*_hc1[0]*_t116*_t135*_t17*_t207*_t283*_t304*_t52 + 0.72e2*_hc1[0]*_t121*_t17*_t301*_t63 + 0.64e2*_hc1[0]*_t17*_t207*_t282*_t283*_t325*_t326*_t327 - _t123*_t323 - _t123*_t324 - _t282*_t327*_t328*_t329 - _t294*_t322 - _t317*_t333 - 0.48e2*_t331 - 0.224e3*_t335 - _t336)) - _t339*(_t92 * _t92) - _t340*(my_piecewise3(_t37, 0, _t300) + my_piecewise3(_t44, 0, _t297)) - 0.432e3*_t343*_t92;
  const double _t345 = _hc2[6]*_t277;
  const double _t348 = 0.21504e5*_t165*_t347;
  const double _t349 = _t345 + _t348;
  const double _t350 = my_piecewise3(_t24, _t100, 0);
  const double _t352 = 0.576e3*_t82;
  const double _t353 = _t128*_t306;
  const double _t354 = _t126*_t353 - _t319;
  const double _t355 = _t228*_t34;
  const double _t357 = _t205*_t212;
  const double _t358 = _t118*_t352 - _t159*_t257 + _t166 + _t354*_t355 + _t356*_t357;
  const double _t359 = (_t101 * _t101);
  const double _t360 = 9.2141136272939992*_t26;
  const double _t361 = 38.314204724119996*_t28;
  const double _t362 = 2.1776529512640002*_t30;
  const double _t364 = _hc4[8]*_t260;
  const double _t365 = -0.3e1*_hc4[12]*_t10*_t93 + _hc4[5]*_t363 + _t364;
  const double _t367 = _hc4[8]*_t363;
  const double _t368 = _hc4[9]*_t61;
  const double _t369 = 0.4e1*_t368;
  const double _t370 = _t14*_t369;
  const double _t371 = -0.3e1*_hc4[13]*_t10*_t93 + _t367 + _t370;
  const double _t373 = _hc4[13]*_t260;
  const double _t374 = _hc4[12]*_t363 - 0.3e1*_hc4[14]*_t10*_t93 + _t373;
  const double _t375 = (0.28e2 / 0.9e1)*_hc4[6]*_t347;
  const double _t376 = 0.2e1*_hc4[10];
  const double _t377 = (0.40e2 / 0.9e1)*_hc4[3]*ta/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t290*_t376 + _t375;
  const double _t378 = my_piecewise3(_t24, 0, -0.1e1 / 0.3e1*_t158*_t374 + _t365*_t366 + _t371*_t372 + _t377);
  const double _t383 = _hc0[2]*_t382 + _t273;
  const double _t386 = _t266*(_hc2[8]*_t385 + _t265);
  const double _t387 = _t126*_t190;
  const double _t392 = _t186 + _t302;
  const double _t394 = _hc0[2]*_t393 + _t274;
  const double _t395 = _t206*_t295;
  const double _t397 = _t289 - _t78*(_hc0[5]*_t393 + _t268);
  const double _t398 = -0.108e3*_hc0[0]*_t121*_t391 - 0.18e2*_t121*_t122*_t392 - 0.18e2*_t121*_t187*_t303 + _t291*_t381 + _t292*_t394 + _t395*_t396 + _t397;
  const double _t399 = -_t398;
  const double _t400 = _t190*_t308;
  const double _t401 = 0.96e2*_t400;
  const double _t402 = _t133*_t188 + _t146 + _t193*_t309;
  const double _t403 = _t318*_t402;
  const double _t404 = 0.96e2*_t316;
  const double _t406 = 0.168e3*_t145;
  const double _t407 = _t206*_t322;
  const double _t408 = _t191*_t330;
  const double _t409 = _t187*_t332;
  const double _t410 = _t135*_t191*_t334;
  const double _t411 = _t327*_t387;
  const double _t412 = -0.8e1*_hc1[0]*_t116*_t135*_t17*_t207*_t283*_t399*_t52 - 0.72e2*_hc1[0]*_t121*_t17*_t391*_t63 - 0.64e2*_hc1[0]*_t126*_t17*_t190*_t207*_t283*_t325*_t326*_t327 + 0.36e2*_t123*_t143 + _t123*_t406 + _t143*_t405 + _t188*_t406 + _t328*_t329*_t411 + 0.24e2*_t331 + _t333*_t401 + 0.112e3*_t335 + _t336 + _t396*_t407 + _t404*_t409 + 0.24e2*_t408 + 0.112e3*_t410;
  const double _t413 = _t272*(_hc2[4]*_t385 + _t271);
  const double _t414 = _t161*_t342;
  const double _t415 = _t190*_t353 - _t403;
  const double _t416 = _t270*(_hc0[5]*_t382 + _t267);
  const double _t417 = _t278 + _t416;
  const double _t418 = _t178*_t339*_t92 + _t276*_t381 + _t340*(my_piecewise3(_t37, 0, _t389) + my_piecewise3(_t44, 0, _t390)) + _t417;
  const double _t419 = 0.87039999999999995*_t101;
  const double _t420 = _t101*_t182;
  const double _t423 = _hc4[11]*_t421 + _hc4[14]*_t422 + _t373;
  const double _t424 = _hc4[12]*_t199;
  const double _t425 = _hc4[7]*_t421;
  const double _t426 = _hc4[13]*_t422;
  const double _t427 = _t372*(_t370 + _t425 + _t426) + _t375;
  const double _t428 = _t366*(_hc4[4]*_t421 + _t364 + 0.3e1*_t424) + _t376*_t381 + _t380*_t423 + _t427;
  const double _t429 = my_piecewise3(_t24, 0, _t428);
  const double _t431 = 0.5184e4*_t74;
  const double _t433 = 0.6912e4*_t383;
  const double _t434 = _t130*_t287*_t52;
  const double _t435 = _t116*_t130*_t305;
  const double _t436 = 0.96e2*_t129*_t320*_t59;
  const double _t437 = _t59/pow(_t67, 0.9e1 / 0.4e1);
  const double _t438 = _t314*_t437/(_t47 * _t47 * _t47 * _t47);
  const double _t439 = 0.12e2*_t149*_t208*_t56;
  const double _t441 = _t276*_t440;
  const double _t442 = _t199*_t433;
  const double _t443 = _t327*((0.6e1*_t171 + _t189) * (0.6e1*_t171 + _t189));
  const double _t448 = -0.108e3*_hc0[0]*_t121*_t446 + _t291*_t440 - _t392*_t405 + _t393*_t394 + _t395*_t447 + _t397;
  const double _t449 = _t328*_t443;
  const double _t450 = _t156*(0.192e3*_t129*_t190*_t195*_t320*_t59 + (_t194 * _t194)*_t438 - _t434*_t443 + _t435*_t448 - _t439*(_t116*_t192*_t309*_t448 - 0.72e2*_t121*_t446*_t65 + _t188*_t323 + _t188*_t324 - 0.64e2*_t308*_t449 + _t329*_t449 + _t336 + 0.192e3*_t400*_t409 + _t407*_t447 + 0.48e2*_t408 + 0.224e3*_t410));
  const double _t451 = (_t197 * _t197)*_t281;
  const double _t452 = (_t178 * _t178)*_t339;
  const double _t453 = _t340*(my_piecewise3(_t37, 0, _t444) + my_piecewise3(_t44, 0, _t445));
  const double _t454 = 0.432e3*_t178*_t197*_t342;
  const double _t455 = (_t182 * _t182);
  const double _t456 = _hc4[11]*_t199;
  const double _t457 = (0.40e2 / 0.9e1)*_hc4[1]*tb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.5e1 / 0.9e1)*_t180*(_hc4[2]*_t421 + _hc4[7]*_t260 + 0.3e1*_t456) + (0.1e1 / 0.3e1)*_t199*_t423 + _t376*_t440 + _t427;
  const double _t458 = my_piecewise3(_t24, 0, _t457);
  const double _t459 = _t215*_t298 + _t369;
  const double _t461 = _t460*(0.3e1*_hc4[13]*_t10*_t214*_t93 - _t214*_t367 - _t459);
  const double _t462 = my_piecewise3(_t24, 0, _t461);
  const double _t463 = _t101*_t218;
  const double _t465 = 0.864e3*_t213;
  const double _t466 = 0.144e3*_t65;
  const double _t467 = (0.1e1 / (_t209));
  const double _t468 = 0.36e2*_t143 + _t406;
  const double _t469 = _t225*_t355;
  const double _t470 = 0.576e3*_hc2[4]*_t18*_t214;
  const double _t471 = _t225*_t233;
  const double _t472 = _t227*_t471;
  const double _t473 = _t121*_t471*_t52/(_t226 * _t226);
  const double _t475 = _hc2[2]/(M_PI * M_CBRTPI);
  const double _t476 = 0.288e3*_hc2[7]*_t141*_t2*_t214/M_PI + 0.384e3*_t12*_t474*_t475 + 0.768e3*_t17*_t223;
  const double _t478 = _t12*_t230;
  const double _t479 = _t132*_t466;
  const double _t480 = (0.1e1 / (_t67));
  const double _t481 = _t232*_t341;
  const double _t482 = _t148*_t234*_t61;
  const double _t483 = _t232*_t233*_t280;
  const double _t489 = (0.4e1 / 0.3e1)*_t10*_t215 + (0.4e1 / 0.3e1)*_t368;
  const double _t490 = _t12*(_hc4[13]*_t10*_t214*_t93 - _hc4[8]*_t214*_t488 - _t489);
  const double _t491 = my_piecewise3(_t24, 0, _t490);
  const double _t492 = _t101*_t238;
  const double _t493 = 0.432e3*_t213;
  const double _t496 = -_t159*_t384 + _t166 + _t185*_t352 + _t355*_t415 + _t357*_t495;
  const double _t497 = 0.87039999999999995*_t182;
  const double _t498 = -_t460*(_t214*_t425 + _t214*_t426 + _t459);
  const double _t499 = my_piecewise3(_t24, 0, _t498);
  const double _t500 = _t182*_t218;
  const double _t504 = -_t12*(_hc4[13]*_t199*_t214 + _hc4[7]*_t214*_t503 + _t489);
  const double _t505 = my_piecewise3(_t24, 0, _t504);
  const double _t506 = _t182*_t238;
  const double _t508 = _hc4[8]*_t95;
  const double _t509 = _t19*(_hc4[12]*_t10*_t93 - _hc4[5]*_t488 - _t508 - _t97/na);
  const double _t510 = my_piecewise3(_t24, 0, _t509);
  const double _t511 = _t101*_t244;
  const double _t512 = 0.72e2*_t213;
  const double _t514 = _hc4[7]*_t95;
  const double _t515 = _t21*(_hc4[11]*_t10*_t93 - _hc4[4]*_t488 - _t514);
  const double _t516 = my_piecewise3(_t24, 0, _t515);
  const double _t517 = _t101*_t249;
  const double _t518 = -_t19*(_hc4[4]*_t503 + _t424 + _t508);
  const double _t519 = my_piecewise3(_t24, 0, _t518);
  const double _t520 = _t182*_t244;
  const double _t521 = -_t21*(_hc4[2]*_t503 + _t179/nb + _t456 + _t514);
  const double _t522 = my_piecewise3(_t24, 0, _t521);
  const double _t523 = _t182*_t249;
  const double _t524 = (_t218 * _t218);
  const double _t527 = _t12*(-_hc4[6]*_t525 + _hc4[9]*_t12*_t526);
  const double _t528 = (0.1e1 / 0.4e1)*_t527;
  const double _t529 = my_piecewise3(_t24, 0, _t528);
  const double _t531 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*_t132;
  const double _t532 = _t346*_t531;
  const double _t533 = _t280/pow(_t67, 0.5e1 / 0.2e1);
  const double _t534 = _t155*_t437;
  const double _t535 = _t474*_t531;
  const double _t538 = (0.1e1 / 0.2e1)*_t527;
  const double _t539 = my_piecewise3(_t24, 0, _t538);
  const double _t540 = 0.87039999999999995*_t218;
  const double _t541 = _t218*_t238;
  const double _t545 = (_t238 * _t238);
  const double _t546 = my_piecewise3(_t24, 0, _t527);
  const double _t547 = 0.12e2*_t213;
  const double _t550 = _hc4[8]*_t19*_t549;
  const double _t551 = (0.1e1 / 0.2e1)*_t550;
  const double _t552 = my_piecewise3(_t24, 0, _t551);
  const double _t553 = _t218*_t244;
  const double _t556 = _hc4[7]*_t21*_t549;
  const double _t557 = (0.1e1 / 0.2e1)*_t556;
  const double _t558 = my_piecewise3(_t24, 0, _t557);
  const double _t559 = _t218*_t249;
  const double _t561 = my_piecewise3(_t24, 0, _t550);
  const double _t562 = 0.87039999999999995*_t238;
  const double _t563 = _t238*_t244;
  const double _t565 = 0.6e1*_t213;
  const double _t566 = my_piecewise3(_t24, 0, _t556);
  const double _t567 = _t238*_t249;
  const double _t568 = _hc4[5]/(na * na * na * POW_1_3(na));
  const double _t569 = my_piecewise3(_t24, 0, _t568);
  const double _t570 = (_t244 * _t244);
  const double _t571 = _hc4[4]*_t19*_t21;
  const double _t572 = my_piecewise3(_t24, 0, _t571);
  const double _t573 = _t244*_t249;
  const double _t574 = _hc4[2]/(nb * nb * nb * POW_1_3(nb));
  const double _t575 = my_piecewise3(_t24, 0, _t574);
  const double _t576 = (_t249 * _t249);
  double _hc5[3];
  rscan_f_alpha_large(p, my_piecewise3(_t24, _hc4[0], 2.5), _hc5);
  const double _t32 = my_piecewise3(_t25, -0.051848879792000001*pow(_t26, 0.7e1) - 0.64000000000000001*_t26 - 0.43519999999999998*_t27 - 1.5356856045489999*_t28 + 3.0615602521750001*_t29 - 1.9157102362059999*_t30 + 0.51688446837199997*_t31 + 0.1e1, _hc5[0]);
  const double _t77 = -_t32*_t75 + _t76;
  const double _t110 = my_piecewise3(_t25, _t107, _hc5[1]*_t109);
  const double _t168 = _t167*_t32;
  const double _t184 = my_piecewise3(_t25, _t106*_t182, _hc5[1]*_t183);
  const double _t202 = _t201*_t32;
  const double _t220 = my_piecewise3(_t25, _t106*_t218, _hc5[1]*_t219);
  const double _t221 = 0.12e2*_t220;
  const double _t222 = _t12*_t32;
  const double _t235 = _t222*_t230 - _t232*_t234;
  const double _t237 = -_t236*(_t213*_t221 + _t235);
  const double _t240 = my_piecewise3(_t25, _t106*_t238, _hc5[1]*_t239);
  const double _t241 = 0.6e1*_t240;
  const double _t246 = my_piecewise3(_t25, _t106*_t244, _hc5[1]*_t245);
  const double _t251 = my_piecewise3(_t25, _t106*_t249, _hc5[1]*_t250);
  const double _t351 = my_piecewise3(_t25, _t107, _hc5[1]*_t350);
  const double _t430 = _hc5[2]*_t183;
  const double _t432 = 0.72e2*_t184;
  const double _t464 = _hc5[2]*_t350;
  const double _t477 = _t32*_t61;
  const double _t484 = _t152*_t483 - _t161*_t482 + 0.72e2*_t351*_t478 + _t477*(-_t118*_t470 - _t354*_t473 + _t356*_t472 + _t469*(0.5e1*_hc1[0]*_t13*_t17*_t206*_t207*_t310*_t467*_t52*_t61*_t63 - _t123*_t466 - _t468) + _t476) - _t481*(0.5e1*_hc1[0]*_t13*_t147*_t17*_t480*_t52*_t58*_t59*_t61*_t63 - _t122*_t479 - _t468);
  const double _t485 = -0.72e2*_hc1[0]*_t148*_t155*_t17*_t4*_t47*_t61 + 0.72e2*_t17*_t222*(_t155*_t229*_t231 + _t224);
  const double _t486 = 0.864e3*_t220*_t74 + _t485;
  const double _t487 = -0.1e1 / 0.6912e4*_t1*(_t221*_t358 + _t465*my_piecewise3(_t25, 36.738723026100004*_t101*_t218*_t27 + 15.506534051159999*_t101*_t218*_t29 - _t102*_t462 - _t103*_t462 - _t104*_t462 - _t105*_t462 - _t218*_t419 + 12.2462410087*_t28*_t462 + 3.1013068102319998*_t30*_t462 - _t360*_t463 - _t361*_t463 - _t362*_t463 - 0.64000000000000001*_t462, _hc5[1]*my_piecewise3(_t24, _t461, 0) + _t219*_t464) + _t484) - 0.1e1 / 0.6912e4*_t486;
  const double _t494 = 0.432e3*_t240*_t74 + _t485;
  const double _t501 = _t196*_t483 - _t200*_t482 + _t432*_t478 + _t477*(-_t185*_t470 - _t415*_t473 + _t469*(0.5e1*_hc1[0]*_t13*_t17*_t206*_t207*_t402*_t467*_t52*_t61*_t63 - _t188*_t466 - _t468) + _t472*_t495 + _t476) - _t481*(0.5e1*_hc1[0]*_t13*_t17*_t194*_t480*_t52*_t58*_t59*_t61*_t63 - _t187*_t479 - _t468);
  const double _t502 = -0.1e1 / 0.6912e4*_t1*(_t221*_t496 + _t465*my_piecewise3(_t25, -_t102*_t499 - _t103*_t499 - _t104*_t499 - _t105*_t499 + 36.738723026100004*_t182*_t218*_t27 + 15.506534051159999*_t182*_t218*_t29 - _t218*_t497 + 12.2462410087*_t28*_t499 + 3.1013068102319998*_t30*_t499 - _t360*_t500 - _t361*_t500 - _t362*_t500 - 0.64000000000000001*_t499, _hc5[1]*my_piecewise3(_t24, _t498, 0) + _t219*_t430) + _t501) - 0.1e1 / 0.6912e4*_t486;
  const double _t507 = _t111*_t246;
  const double _t513 = _t111*_t251;
  const double _t530 = _t220*_t478;
  const double _t536 = -_t222*_t474*(0.8e1*_t12*_t475*_t526 - 0.16e2*_t164*_t474*_t525 + _t312*_t532*_t534 + _t532*_t533) + _t311*_t533*_t535 + _t313*_t534*_t535;
  const double _t537 = -0.1e1 / 0.384e3*_t1*(0.48e2*_t213*my_piecewise3(_t25, -_t102*_t529 - _t103*_t529 - _t104*_t529 - _t105*_t529 + 36.738723026100004*_t27*_t524 + 12.2462410087*_t28*_t529 + 15.506534051159999*_t29*_t524 + 3.1013068102319998*_t30*_t529 - _t360*_t524 - _t361*_t524 - _t362*_t524 - 0.87039999999999995*_t524 - 0.64000000000000001*_t529, _hc5[1]*my_piecewise3(_t24, _t528, 0) + _hc5[2]*(_t219 * _t219)) + 0.8e1*_t530 + _t536);
  const double _t542 = _hc5[2]*_t219;
  const double _t543 = _t240*_t478;
  const double _t544 = -0.1e1 / 0.192e3*_t1*(0.24e2*_t213*my_piecewise3(_t25, -_t102*_t539 - _t103*_t539 - _t104*_t539 - _t105*_t539 + 36.738723026100004*_t218*_t238*_t27 + 15.506534051159999*_t218*_t238*_t29 - _t238*_t540 + 12.2462410087*_t28*_t539 + 3.1013068102319998*_t30*_t539 - _t360*_t541 - _t361*_t541 - _t362*_t541 - 0.64000000000000001*_t539, _hc5[1]*my_piecewise3(_t24, _t538, 0) + _t239*_t542) + 0.4e1*_t530 + _t536 + 0.2e1*_t543);
  const double _t548 = _t246*_t478;
  const double _t554 = -_t236*(_t547*my_piecewise3(_t25, -_t102*_t552 - _t103*_t552 - _t104*_t552 - _t105*_t552 + 36.738723026100004*_t218*_t244*_t27 + 15.506534051159999*_t218*_t244*_t29 - _t244*_t540 + 12.2462410087*_t28*_t552 + 3.1013068102319998*_t30*_t552 - _t360*_t553 - _t361*_t553 - _t362*_t553 - 0.64000000000000001*_t552, _hc5[1]*my_piecewise3(_t24, _t551, 0) + _t245*_t542) + _t548);
  const double _t555 = _t251*_t478;
  const double _t560 = -_t236*(_t547*my_piecewise3(_t25, -_t102*_t558 - _t103*_t558 - _t104*_t558 - _t105*_t558 + 36.738723026100004*_t218*_t249*_t27 + 15.506534051159999*_t218*_t249*_t29 - _t249*_t540 + 12.2462410087*_t28*_t558 + 3.1013068102319998*_t30*_t558 - _t360*_t559 - _t361*_t559 - _t362*_t559 - 0.64000000000000001*_t558, _hc5[1]*my_piecewise3(_t24, _t557, 0) + _t250*_t542) + _t555);
  const double _t564 = _hc5[2]*_t239;

  const double zk = _t77;
  const double dF_dna = _t169*(-_t110*_t111 - _t157 - _t168 + 0.216e3*_t34*_t50*_t57*_t70*_t92 - _t80 - 0.576e3*_t83) + _t77;
  const double dF_dnb = _t169*(-_t111*_t184 - _t172 + 0.216e3*_t178*_t34*_t50*_t57*_t70 - _t198 - _t202 - _t80) + _t77;
  const double dF_dgaa = _t237;
  const double dF_dgab = -_t242*(_t213*_t241 + _t235);
  const double dF_dgbb = _t237;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = -_t246*_t247;
  const double dF_dtb = -_t247*_t251;
  const double d2F_dna2 = -0.1e1 / 0.41472e5*_t1*(0.5184e4*_t213*my_piecewise3(_t25, -_t102*_t378 - _t103*_t378 - _t104*_t378 - _t105*_t378 + 36.738723026100004*_t27*_t359 + 12.2462410087*_t28*_t378 + 15.506534051159999*_t29*_t359 + 3.1013068102319998*_t30*_t378 - _t359*_t360 - _t359*_t361 - _t359*_t362 - 0.87039999999999995*_t359 - 0.64000000000000001*_t378, _hc5[1]*my_piecewise3(_t24, _t365*_t366 + _t371*_t372 + _t374*_t380 + _t377, 0) + _hc5[2]*(_t350 * _t350)) + 0.1152e4*_t293*_t78 - _t32*(-_t254*_t256 - _t263*(-_t257*_t258 + _t262) + _t266*(-_hc2[8]*_t264 + _t265) + _t270*(_hc0[5]*_t269 + _t268) + _t272*(-_hc2[4]*_t264 + _t271) + _t344 + _t349) + _t344 + 0.144e3*_t351*_t358) - _t110*_t253 - 0.1e1 / 0.288e3*_t157 - 0.1e1 / 0.288e3*_t168 - _t252 + (0.3e1 / 0.4e1)*_t34*_t50*_t57*_t70*_t92 - 0.2e1*_t83;
  const double d2F_dna_dnb = (0.1e1 / 0.41472e5)*_t1*(-0.72e2*_t110*_t201 + _t153*_t196*_t281 - _t153*_t200*_t342 - _t156*(_t126*_t195*_t436 + _t147*_t194*_t438 + _t151*_t190*_t436 + _t398*_t435 - _t411*_t434 - _t412*_t439) - _t167*_t432 - _t197*_t414 - _t32*(-_t152*_t206*_t281*_t415 + _t196*_t414 + _t200*_t343 - _t254*_t381 + _t263*(-_t258*_t384 + _t262) - _t275*_t383 - _t338*(-_t288*_t387 - _t307*_t399 + _t310*_t315*_t402 + _t320*_t403*_t404 + _t321*_t401 - _t337*_t412) - _t345 - _t348 - _t386 - _t413 + _t418) + _t379*_t433 + _t418 - _t431*my_piecewise3(_t25, 36.738723026100004*_t101*_t182*_t27 + 15.506534051159999*_t101*_t182*_t29 - _t102*_t429 - _t103*_t429 - _t104*_t429 - _t105*_t429 - _t182*_t419 + 12.2462410087*_t28*_t429 + 3.1013068102319998*_t30*_t429 - _t360*_t420 - _t361*_t420 - _t362*_t420 - 0.64000000000000001*_t429, _hc5[1]*my_piecewise3(_t24, _t428, 0) + _t109*_t430)) - _t110*_t75 - 0.1e1 / 0.576e3*_t157 - 0.1e1 / 0.576e3*_t168 - _t171 + (0.3e1 / 0.8e1)*_t178*_t34*_t50*_t57*_t70 - _t184*_t75 - 0.1e1 / 0.576e3*_t198 - 0.1e1 / 0.576e3*_t202 - _t252 + (0.3e1 / 0.8e1)*_t34*_t50*_t57*_t70*_t92 - _t83;
  const double d2F_dnb2 = (0.1e1 / 0.41472e5)*_t1*(-0.144e3*_t184*_t201 + _t32*(0.2304e4*_t199*(_t199*_t258 + _t262) + _t254*_t440 + _t279 + _t349 + _t386 + _t413 - _t416 - _t441 - _t442 + _t450 + _t451 - _t452 - _t453 + _t454) + _t417 - _t431*my_piecewise3(_t25, -_t102*_t458 - _t103*_t458 - _t104*_t458 - _t105*_t458 + 36.738723026100004*_t27*_t455 + 12.2462410087*_t28*_t458 + 15.506534051159999*_t29*_t455 + 3.1013068102319998*_t30*_t458 - _t360*_t455 - _t361*_t455 - _t362*_t455 - 0.87039999999999995*_t455 - 0.64000000000000001*_t458, _hc5[1]*my_piecewise3(_t24, _t457, 0) + _hc5[2]*(_t183 * _t183)) + _t441 + _t442 - _t450 - _t451 + _t452 + _t453 - _t454) - 0.2e1*_t171 + (0.3e1 / 0.4e1)*_t178*_t34*_t50*_t57*_t70 - _t184*_t253 - 0.1e1 / 0.288e3*_t198 - 0.1e1 / 0.288e3*_t202 - _t252;
  const double d2F_dna_dgaa = _t487;
  const double d2F_dna_dgab = -0.1e1 / 0.3456e4*_t1*(_t241*_t358 + _t484 + _t493*my_piecewise3(_t25, 36.738723026100004*_t101*_t238*_t27 + 15.506534051159999*_t101*_t238*_t29 - _t102*_t491 - _t103*_t491 - _t104*_t491 - _t105*_t491 - _t238*_t419 + 12.2462410087*_t28*_t491 + 3.1013068102319998*_t30*_t491 - _t360*_t492 - _t361*_t492 - _t362*_t492 - 0.64000000000000001*_t491, _hc5[1]*my_piecewise3(_t24, _t490, 0) + _t239*_t464)) - 0.1e1 / 0.3456e4*_t494;
  const double d2F_dna_dgbb = _t487;
  const double d2F_dnb_dgaa = _t502;
  const double d2F_dnb_dgab = -0.1e1 / 0.3456e4*_t1*(_t241*_t496 + _t493*my_piecewise3(_t25, -_t102*_t505 - _t103*_t505 - _t104*_t505 - _t105*_t505 + 36.738723026100004*_t182*_t238*_t27 + 15.506534051159999*_t182*_t238*_t29 - _t238*_t497 + 12.2462410087*_t28*_t505 + 3.1013068102319998*_t30*_t505 - _t360*_t506 - _t361*_t506 - _t362*_t506 - 0.64000000000000001*_t505, _hc5[1]*my_piecewise3(_t24, _t504, 0) + _t239*_t430) + _t501) - 0.1e1 / 0.3456e4*_t494;
  const double d2F_dnb_dgbb = _t502;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = -0.1e1 / 0.576e3*_t1*(_t246*_t358 + _t512*my_piecewise3(_t25, 36.738723026100004*_t101*_t244*_t27 + 15.506534051159999*_t101*_t244*_t29 - _t102*_t510 - _t103*_t510 - _t104*_t510 - _t105*_t510 - _t244*_t419 + 12.2462410087*_t28*_t510 + 3.1013068102319998*_t30*_t510 - _t360*_t511 - _t361*_t511 - _t362*_t511 - 0.64000000000000001*_t510, _hc5[1]*my_piecewise3(_t24, _t509, 0) + _t245*_t464)) - 0.1e1 / 0.576e3*_t507;
  const double d2F_dna_dtb = -0.1e1 / 0.576e3*_t1*(_t251*_t358 + _t512*my_piecewise3(_t25, 36.738723026100004*_t101*_t249*_t27 + 15.506534051159999*_t101*_t249*_t29 - _t102*_t516 - _t103*_t516 - _t104*_t516 - _t105*_t516 - _t249*_t419 + 12.2462410087*_t28*_t516 + 3.1013068102319998*_t30*_t516 - _t360*_t517 - _t361*_t517 - _t362*_t517 - 0.64000000000000001*_t516, _hc5[1]*my_piecewise3(_t24, _t515, 0) + _t250*_t464)) - 0.1e1 / 0.576e3*_t513;
  const double d2F_dnb_dta = -0.1e1 / 0.576e3*_t1*(_t246*_t496 + _t512*my_piecewise3(_t25, -_t102*_t519 - _t103*_t519 - _t104*_t519 - _t105*_t519 + 36.738723026100004*_t182*_t244*_t27 + 15.506534051159999*_t182*_t244*_t29 - _t244*_t497 + 12.2462410087*_t28*_t519 + 3.1013068102319998*_t30*_t519 - _t360*_t520 - _t361*_t520 - _t362*_t520 - 0.64000000000000001*_t519, _hc5[1]*my_piecewise3(_t24, _t518, 0) + _t245*_t430)) - 0.1e1 / 0.576e3*_t507;
  const double d2F_dnb_dtb = -0.1e1 / 0.576e3*_t1*(_t251*_t496 + _t512*my_piecewise3(_t25, -_t102*_t522 - _t103*_t522 - _t104*_t522 - _t105*_t522 + 36.738723026100004*_t182*_t249*_t27 + 15.506534051159999*_t182*_t249*_t29 - _t249*_t497 + 12.2462410087*_t28*_t522 + 3.1013068102319998*_t30*_t522 - _t360*_t523 - _t361*_t523 - _t362*_t523 - 0.64000000000000001*_t522, _hc5[1]*my_piecewise3(_t24, _t521, 0) + _t250*_t430)) - 0.1e1 / 0.576e3*_t513;
  const double d2F_dgaa2 = _t537;
  const double d2F_dgaa_dgab = _t544;
  const double d2F_dgaa_dgbb = _t537;
  const double d2F_dgab2 = -_t236*(_t536 + 0.4e1*_t543 + _t547*my_piecewise3(_t25, -_t102*_t546 - _t103*_t546 - _t104*_t546 - _t105*_t546 + 36.738723026100004*_t27*_t545 + 12.2462410087*_t28*_t546 + 15.506534051159999*_t29*_t545 + 3.1013068102319998*_t30*_t546 - _t360*_t545 - _t361*_t545 - _t362*_t545 - 0.87039999999999995*_t545 - 0.64000000000000001*_t546, _hc5[1]*my_piecewise3(_t24, _t527, 0) + _hc5[2]*(_t239 * _t239)));
  const double d2F_dgab_dgbb = _t544;
  const double d2F_dgbb2 = _t537;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t554;
  const double d2F_dgaa_dtb = _t560;
  const double d2F_dgab_dta = -_t242*(_t548 + _t565*my_piecewise3(_t25, -_t102*_t561 - _t103*_t561 - _t104*_t561 - _t105*_t561 + 36.738723026100004*_t238*_t244*_t27 + 15.506534051159999*_t238*_t244*_t29 - _t244*_t562 + 12.2462410087*_t28*_t561 + 3.1013068102319998*_t30*_t561 - _t360*_t563 - _t361*_t563 - _t362*_t563 - 0.64000000000000001*_t561, _hc5[1]*my_piecewise3(_t24, _t550, 0) + _t245*_t564));
  const double d2F_dgab_dtb = -_t242*(_t555 + _t565*my_piecewise3(_t25, -_t102*_t566 - _t103*_t566 - _t104*_t566 - _t105*_t566 + 36.738723026100004*_t238*_t249*_t27 + 15.506534051159999*_t238*_t249*_t29 - _t249*_t562 + 12.2462410087*_t28*_t566 + 3.1013068102319998*_t30*_t566 - _t360*_t567 - _t361*_t567 - _t362*_t567 - 0.64000000000000001*_t566, _hc5[1]*my_piecewise3(_t24, _t556, 0) + _t250*_t564));
  const double d2F_dgbb_dta = _t554;
  const double d2F_dgbb_dtb = _t560;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = -_t247*my_piecewise3(_t25, -_t102*_t569 - _t103*_t569 - _t104*_t569 - _t105*_t569 + 36.738723026100004*_t27*_t570 + 12.2462410087*_t28*_t569 + 15.506534051159999*_t29*_t570 + 3.1013068102319998*_t30*_t569 - _t360*_t570 - _t361*_t570 - _t362*_t570 - 0.64000000000000001*_t569 - 0.87039999999999995*_t570, _hc5[1]*my_piecewise3(_t24, _t568, 0) + _hc5[2]*(_t245 * _t245));
  const double d2F_dta_dtb = -_t247*my_piecewise3(_t25, -_t102*_t572 - _t103*_t572 - _t104*_t572 - _t105*_t572 + 36.738723026100004*_t244*_t249*_t27 + 15.506534051159999*_t244*_t249*_t29 + 12.2462410087*_t28*_t572 + 3.1013068102319998*_t30*_t572 - _t360*_t573 - _t361*_t573 - _t362*_t573 - 0.64000000000000001*_t572 - 0.87039999999999995*_t573, _hc5[1]*my_piecewise3(_t24, _t571, 0) + _hc5[2]*_t245*_t250);
  const double d2F_dtb2 = -_t247*my_piecewise3(_t25, -_t102*_t575 - _t103*_t575 - _t104*_t575 - _t105*_t575 + 36.738723026100004*_t27*_t576 + 12.2462410087*_t28*_t575 + 15.506534051159999*_t29*_t576 + 3.1013068102319998*_t30*_t575 - _t360*_t576 - _t361*_t576 - _t362*_t576 - 0.64000000000000001*_t575 - 0.87039999999999995*_t576, _hc5[1]*my_piecewise3(_t24, _t574, 0) + _hc5[2]*(_t250 * _t250));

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
