/*
  Generated from python/mgga_exc/mgga_c_r2scan.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_r2scan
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

static inline void mbeta(const xc_func_type *p, double rs, double *out) {
  const double _t1 = 0.17780000000000001*rs + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));

  const double f = _t2*(0.0066724550603149224*rs + 0.06672455060314922);
  const double df_drs = _t2*(-_t2*(0.0011863625097239933*rs + 0.011863625097239932) + 0.0066724550603149224);
  const double d2f_drs2 = (_t2*(0.00042187050845785202*rs + 0.00421870508457852) - 0.0023727250194479866)/(_t1 * _t1);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void w1(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[10];
  f_pw(p, rs, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = 0.8e1*(M_PI * M_PI)/((_t6 * _t6 * _t6)*(0.1e1 - M_LN2));
  const double _t8 = exp(-_hc0[0]*_t7);
  const double _t9 = (0.1e1 / (_t6));
  const double _t10 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t11 = _t10*_t9;
  const double _t12 = 0.3e1*_hc0[0];
  const double _t13 = _hc0[1] - _t11*_t12;
  const double _t14 = _t7*_t8;

  const double f = _t8 - 0.1e1;
  const double df_dz = -_t13*_t14;
  const double d2f_dz2 = _t14*(-0.12e2*_hc0[0]*(_t10 * _t10)/(_t6 * _t6) + 0.6e1*_hc0[1]*_t11 - _hc0[2] + _t12*_t9*(my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)))) + (_t13 * _t13)*_t7);
  const double df_drs = -_hc0[4]*_t14;
  const double d2f_drs_dz = _t14*(0.3e1*_hc0[4]*_t11 + _hc0[4]*_t13*_t7 - _hc0[5]);
  const double d2f_drs2 = _t14*(((_hc0[4]) * (_hc0[4]))*_t7 - _hc0[7]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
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

static inline void r2scan_elsda0(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[4];
  scan_Gc(p, z, _hc0);
  double _hc1[4];
  scan_eclda0(p, rs, _hc1);

  const double f = _hc0[0]*_hc1[0];
  const double df_dz = _hc0[1]*_hc1[0];
  const double d2f_dz2 = _hc0[2]*_hc1[0];
  const double d3f_dz3 = _hc0[3]*_hc1[0];
  const double df_drs = _hc0[0]*_hc1[1];
  const double d2f_drs_dz = _hc0[1]*_hc1[1];
  const double d3f_drs_dz2 = _hc0[2]*_hc1[1];
  const double d2f_drs2 = _hc0[0]*_hc1[2];
  const double d3f_drs2_dz = _hc0[1]*_hc1[2];
  const double d3f_drs3 = _hc0[0]*_hc1[3];

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = df_drs;
  out[5] = d2f_drs_dz;
  out[6] = d3f_drs_dz2;
  out[7] = d2f_drs2;
  out[8] = d3f_drs2_dz;
  out[9] = d3f_drs3;
}

static inline void r2scan_delsda0(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[10];
  r2scan_elsda0(p, rs, z, _hc0);

  const double f = _hc0[4];
  const double df_dz = _hc0[5];
  const double d2f_dz2 = _hc0[6];
  const double df_drs = _hc0[7];
  const double d2f_drs_dz = _hc0[8];
  const double d2f_drs2 = _hc0[9];

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void r2scan_elsda1(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[10];
  f_pw(p, rs, z, _hc0);

  const double f = _hc0[0];
  const double df_dz = _hc0[1];
  const double d2f_dz2 = _hc0[2];
  const double d3f_dz3 = _hc0[3];
  const double df_drs = _hc0[4];
  const double d2f_drs_dz = _hc0[5];
  const double d3f_drs_dz2 = _hc0[6];
  const double d2f_drs2 = _hc0[7];
  const double d3f_drs2_dz = _hc0[8];
  const double d3f_drs3 = _hc0[9];

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = df_drs;
  out[5] = d2f_drs_dz;
  out[6] = d3f_drs_dz2;
  out[7] = d2f_drs2;
  out[8] = d3f_drs2_dz;
  out[9] = d3f_drs3;
}

static inline void r2scan_delsda1(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[10];
  r2scan_elsda1(p, rs, z, _hc0);

  const double f = _hc0[4];
  const double df_dz = _hc0[5];
  const double d2f_dz2 = _hc0[6];
  const double df_drs = _hc0[7];
  const double d2f_drs_dz = _hc0[8];
  const double d2f_drs2 = _hc0[9];

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void r2scan_d(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (_t1 * POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.5e1 / 0.3e1)*(POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -0.5e1 / 0.3e1*(POW_1_3(_t4) * POW_1_3(_t4)));
  const double d2f_dz2 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.10e2 / 0.9e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.10e2 / 0.9e1)/POW_1_3(_t4));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void r2scan_dy(const xc_func_type *p, double rs, double z, double s, double *out) {
  mgga_c_r2scan_params *params = (mgga_c_r2scan_params *)(p->params);
  double _hc0[3];
  r2scan_d(p, z, _hc0);
  double _hc1[6];
  w1(p, rs, z, _hc1);
  double _hc2[10];
  r2scan_elsda1(p, rs, z, _hc2);
  double _hc3[10];
  r2scan_elsda0(p, rs, z, _hc3);
  double _hc4[6];
  r2scan_delsda1(p, rs, z, _hc4);
  double _hc5[6];
  r2scan_delsda0(p, rs, z, _hc5);
  const double _t1 = (s * s);
  const double _t2 = _hc2[0] - _hc3[0];
  const double _t3 = _t2*params->eta;
  const double _t4 = _hc4[0] - _hc5[0];
  const double _t5 = _t4*rs;
  const double _t6 = (0.1e1 / ((_hc0[0])));
  const double _t7 = (0.1e1 / ((_hc1[0])));
  const double _t8 = z + 0.1e1;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = 0.1e1 - z;
  const double _t12 = _t11 <= p->zeta_threshold;
  const double _t13 = my_piecewise3(_t12, _t10, (POW_1_3(_t11) * POW_1_3(_t11))) + my_piecewise3(_t9, _t10, (POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t14 = (s * s * s * s);
  const double _t15 = (M_PI * M_PI)*_t6*_t7*exp(-58.880459747221551*_t14)/((_t13 * _t13 * _t13)*(0.1e1 - M_LN2));
  const double _t16 = 0.8e1*_t15;
  const double _t17 = -_t2;
  const double _t18 = -_t4*rs;
  const double _t19 = _t17*params->eta;
  const double _t20 = 0.8e1*_t14;
  const double _t21 = _t15*s;
  const double _t22 = 2.3713411142966612*_t3 - 1.0539293841318493*_t5;
  const double _t23 = _hc2[1] - _hc3[1];
  const double _t24 = _t23*params->eta;
  const double _t25 = _hc4[1] - _hc5[1];
  const double _t26 = -0.4e1*_t18 + 0.9e1*_t19;
  const double _t27 = 1.0539293841318493*_t26;
  const double _t28 = _hc0[1]*_t6;
  const double _t29 = _hc1[1]*_t7;
  const double _t30 = (0.1e1 / (_t13));
  const double _t31 = my_piecewise3(_t12, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t11)) + my_piecewise3(_t9, 0, (0.2e1 / 0.3e1)/POW_1_3(_t8));
  const double _t32 = _t30*_t31;
  const double _t33 = 3.1617881523955482*_t32;
  const double _t34 = _t1*_t15;
  const double _t35 = -0.9e1*_t3 + 0.4e1*_t4*rs;
  const double _t36 = 2.1078587682636987*_t35;
  const double _t37 = 6.3235763047910964*_t32;
  const double _t38 = 9.4853644571866447*params->eta;
  const double _t39 = -0.9e1*_t24 + 0.4e1*_t25*rs;
  const double _t40 = 2.1078587682636987*_t39;
  const double _t41 = 1.0539293841318493*_t35;
  const double _t42 = _t41*_t7;
  const double _t43 = 0.8e1*_t22;
  const double _t44 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t45 = _t43*_t44;
  const double _t46 = _hc2[4] - _hc3[4];
  const double _t47 = _hc4[3] - _hc5[3];
  const double _t48 = -_t46;
  const double _t49 = -_t47*rs;
  const double _t50 = _hc1[3]*_t7;
  const double _t51 = 2.1078587682636987*_t50;
  const double _t52 = _t48*params->eta;
  const double _t53 = 0.9e1*params->eta;
  const double _t54 = 0.4e1*rs;
  const double _t55 = 0.4e1*_hc4[0] - 0.4e1*_hc5[0];
  const double _t56 = -0.4e1*_t49 + 0.9e1*_t52 + _t55;
  const double _t57 = 1.0539293841318493*_t56;

  const double f = -_t1*_t16*(1.1856705571483306*_t3 - 0.52696469206592467*_t5);
  const double df_ds = _t21*(18.970728914373289*_t17*params->eta - 8.4314350730547947*_t18 - _t20*(-124.1116933575787*_t18 + 279.25131005455211*_t19));
  const double d2f_ds2 = -_t16*(_t14*(-1954.7591703818646*_t3 + 868.78185350305091*_t4*rs) + _t22 + pow(s, 0.8e1)*(65769.782084103761*_t3 - 29231.01425960167*_t5));
  const double df_dz = _t34*(-9.4853644571866447*_t24 + 4.2157175365273973*_t25*rs - _t26*_t33 - _t27*_t28 - _t27*_t29);
  const double d2f_dz_ds = _t21*(248.2233867151574*_hc0[1]*_t14*_t35*_t6 + 248.2233867151574*_hc1[1]*_t14*_t35*_t7 + 744.67016014547221*_t14*_t30*_t31*_t35 - _t20*(-279.25131005455211*_t24 + 124.1116933575787*_t25*rs) - 18.970728914373289*_t24 + 8.4314350730547947*_t25*rs - _t28*_t36 - _t29*_t36 - _t35*_t37);
  const double d2f_dz2 = _t34*(2.1078587682636987*_hc0[1]*_hc1[1]*_t35*_t6*_t7 + 6.3235763047910964*_hc0[1]*_t30*_t31*_t35*_t6 - _hc0[2]*_t41*_t6 - ((_hc1[1]) * (_hc1[1]))*_t45 + 6.3235763047910964*_hc1[1]*_t30*_t31*_t35*_t7 - _hc1[2]*_t42 - _t28*_t40 - _t29*_t40 - 3.1617881523955482*_t30*_t35*(my_piecewise3(_t12, 0, -(0.2e1 / 0.9e1)/(_t11 * POW_1_3(_t11))) + my_piecewise3(_t9, 0, -(0.2e1 / 0.9e1)/(_t8 * POW_1_3(_t8)))) - _t37*_t39 - _t38*(_hc2[2] - _hc3[2]) + 4.2157175365273973*rs*(_hc4[2] - _hc5[2]) + 12.647152609582193*(_t31 * _t31)*_t35/(_t13 * _t13) - ((_hc0[1]) * (_hc0[1]))*_t43/((_hc0[0]) * (_hc0[0])));
  const double df_drs = _t34*(-_hc1[3]*_t42 + 4.2157175365273973*_hc4[0] - 4.2157175365273973*_hc5[0] - _t38*_t46 + 4.2157175365273973*_t47*rs);
  const double d2f_drs_ds = _t21*(248.2233867151574*_hc1[3]*_t14*_t26*_t7 + 8.4314350730547947*_hc4[0] - 8.4314350730547947*_hc5[0] - _t20*(124.1116933575787*_hc4[0] - 124.1116933575787*_hc5[0] - 124.1116933575787*_t49 + 279.25131005455211*_t52) - _t26*_t51 + 18.970728914373289*_t48*params->eta - 8.4314350730547947*_t49);
  const double d2f_drs_dz = _t34*(1.0539293841318493*_hc0[1]*_hc1[3]*_t26*_t6*_t7 + 2.1078587682636987*_hc1[1]*_hc1[3]*_t26*_t44 + 3.1617881523955482*_hc1[3]*_t26*_t30*_t31*_t7 - _hc1[4]*_t27*_t7 + 4.2157175365273973*_hc4[1] - 4.2157175365273973*_hc5[1] - _t28*_t57 - _t29*_t57 - _t33*_t56 - _t38*(_hc2[5] - _hc3[5]) - 1.0539293841318493*_t50*(-_t23*_t53 + _t25*_t54) + 4.2157175365273973*rs*(_hc4[4] - _hc5[4]));
  const double d2f_drs2 = _t34*(-((_hc1[3]) * (_hc1[3]))*_t45 - _hc1[5]*_t42 + 8.4314350730547947*_hc4[3] - 8.4314350730547947*_hc5[3] - _t38*(_hc2[7] - _hc3[7]) - _t51*(-_t46*_t53 + _t47*_t54 + _t55) + 4.2157175365273973*rs*(_hc4[5] - _hc5[5]));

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

static inline void r2scan_y(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[6];
  w1(p, rs, z, _hc0);
  double _hc1[3];
  mbeta(p, rs, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = (M_PI * M_PI)/(0.1e1 - M_LN2);
  const double _t4 = _t3*(t * t);
  const double _t5 = 0.2e1*_t1;
  const double _t6 = _t3*_t5;
  const double _t7 = _hc1[0]*_t6;
  const double _t8 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t9 = _hc1[0]*_t8;
  const double _t10 = _t4*_t9;
  const double _t11 = 0.2e1*_t9;
  const double _t12 = -_hc0[3]*_t2 + _hc1[1];
  const double _t13 = _t1*_t4;

  const double f = _t2*_t4;
  const double df_dt = _t7*t;
  const double d2f_dt2 = _t7;
  const double df_dz = -_hc0[1]*_t10;
  const double d2f_dz_dt = -_hc0[1]*_t11*_t3*t;
  const double d2f_dz2 = _t10*(0.2e1*((_hc0[1]) * (_hc0[1]))*_t1 - _hc0[2]);
  const double df_drs = _t12*_t13;
  const double d2f_drs_dt = _t12*_t6*t;
  const double d2f_drs_dz = _t4*_t8*(0.2e1*_hc0[1]*_hc0[3]*_hc1[0]*_t1 - _hc0[1]*_hc1[1] - _hc0[4]*_hc1[0]);
  const double d2f_drs2 = _t13*(((_hc0[3]) * (_hc0[3]))*_t11 - _hc0[3]*_hc1[1]*_t5 - _hc0[5]*_t2 + _hc1[2]);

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

static inline void r2scan_g(const xc_func_type *p, double rs, double z, double s, double t, double *out) {
  double _hc0[10];
  r2scan_dy(p, rs, z, s, _hc0);
  double _hc1[10];
  r2scan_y(p, rs, z, t, _hc1);
  const double _t1 = -0.4e1*_hc0[0] + 0.4e1*_hc1[0] + 0.1e1;
  const double _t2 = pow(_t1, -0.5e1 / 0.4e1);
  const double _t3 = 0.5e1/_t1;
  const double _t4 = _hc0[3] - _hc1[3];
  const double _t5 = _t3*_t4;
  const double _t6 = _hc0[6] - _hc1[6];
  const double _t7 = _t3*_t6;

  const double f = pow(_t1, -0.1e1 / 0.4e1);
  const double df_dt = -_hc1[1]*_t2;
  const double d2f_dt2 = _t2*(((_hc1[1]) * (_hc1[1]))*_t3 - _hc1[2]);
  const double df_ds = _hc0[1]*_t2;
  const double d2f_ds_dt = -0.5e1*_hc0[1]*_hc1[1]/pow(_t1, 0.9e1 / 0.4e1);
  const double d2f_ds2 = _t2*(((_hc0[1]) * (_hc0[1]))*_t3 + _hc0[2]);
  const double df_dz = _t2*_t4;
  const double d2f_dz_dt = -_t2*(_hc1[1]*_t5 + _hc1[4]);
  const double d2f_dz_ds = _t2*(_hc0[1]*_t5 + _hc0[4]);
  const double d2f_dz2 = _t2*(_hc0[5] - _hc1[5] + _t3*(_t4 * _t4));
  const double df_drs = _t2*_t6;
  const double d2f_drs_dt = -_t2*(_hc1[1]*_t7 + _hc1[7]);
  const double d2f_drs_ds = _t2*(_hc0[1]*_t7 + _hc0[7]);
  const double d2f_drs_dz = _t2*(_hc0[8] - _hc1[8] + _t5*_t6);
  const double d2f_drs2 = _t2*(_hc0[9] - _hc1[9] + _t3*(_t6 * _t6));

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_ds;
  out[4] = d2f_ds_dt;
  out[5] = d2f_ds2;
  out[6] = df_dz;
  out[7] = d2f_dz_dt;
  out[8] = d2f_dz_ds;
  out[9] = d2f_dz2;
  out[10] = df_drs;
  out[11] = d2f_drs_dt;
  out[12] = d2f_drs_ds;
  out[13] = d2f_drs_dz;
  out[14] = d2f_drs2;
}

static inline void fH(const xc_func_type *p, double rs, double z, double s, double t, double *out) {
  double _hc0[15];
  r2scan_g(p, rs, z, s, t, _hc0);
  double _hc1[6];
  w1(p, rs, z, _hc1);
  const double _t1 = _hc0[0] - 0.1e1;
  const double _t2 = _hc1[0]*_t1 - 0.1e1;
  const double _t3 = -_t2;
  const double _t4 = log(_t3);
  const double _t5 = z + 0.1e1;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = 0.1e1 - z;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = my_piecewise3(_t6, _t7, (POW_1_3(_t5) * POW_1_3(_t5))) + my_piecewise3(_t9, _t7, (POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t11 = (0.1e1 / 0.8e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t12 = (_t10 * _t10 * _t10)*_t11;
  const double _t13 = _t12/_t2;
  const double _t14 = _hc1[0]*_t13;
  const double _t15 = (0.1e1 / (_t3));
  const double _t16 = _hc1[0]*_t15;
  const double _t17 = _t12*_t16;
  const double _t18 = _hc0[1]*_t16;
  const double _t19 = (_t10 * _t10);
  const double _t20 = my_piecewise3(_t6, 0, (0.2e1 / 0.3e1)/POW_1_3(_t5)) + my_piecewise3(_t9, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t8));
  const double _t21 = _hc0[6]*_hc1[0];
  const double _t22 = -_t1;
  const double _t23 = -_hc1[1]*_t22 + _t21;
  const double _t24 = _t10*_t15;
  const double _t25 = _t23*_t24;
  const double _t26 = 0.3e1*_t20;
  const double _t27 = _hc1[0]*_t26;
  const double _t28 = _t10*_t23;
  const double _t29 = _t15*_t19;
  const double _t30 = _t11*_t29;
  const double _t31 = _hc0[3]*_t16;
  const double _t32 = _hc1[1]*_t1 + _t21;
  const double _t33 = _hc0[10]*_hc1[0];
  const double _t34 = _hc1[3]*_t1 + _t33;
  const double _t35 = -_hc1[3]*_t22 + _t33;
  const double _t36 = _t12*_t15;

  const double f = _t12*_t4;
  const double df_dt = _hc0[1]*_t14;
  const double d2f_dt2 = -_t17*(((_hc0[1]) * (_hc0[1]))*_t16 + _hc0[2]);
  const double df_ds = _hc0[3]*_t14;
  const double d2f_ds_dt = -_t17*(_hc0[3]*_t18 + _hc0[4]);
  const double d2f_ds2 = -_t17*(((_hc0[3]) * (_hc0[3]))*_t16 + _hc0[5]);
  const double df_dz = _t11*_t19*(0.3e1*_t20*_t4 - _t25);
  const double d2f_dz_dt = -_t30*(_hc0[1]*_t27 + _t10*(_hc0[1]*_hc1[1] + _hc0[7]*_hc1[0]) + _t18*_t28);
  const double d2f_dz_ds = -_t30*(_hc0[3]*_t27 + _t10*(_hc0[3]*_hc1[1] + _hc0[8]*_hc1[0]) + _t28*_t31);
  const double d2f_dz2 = _t10*_t11*(0.3e1*_t10*_t4*(my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5))) + my_piecewise3(_t9, 0, -(0.2e1 / 0.9e1)/(_t8 * POW_1_3(_t8)))) - _t19*(_t32 * _t32)/(_t3 * _t3) + 0.6e1*(_t20 * _t20)*_t4 - 0.6e1*_t20*_t25 - _t29*(0.2e1*_hc0[6]*_hc1[1] + _hc0[9]*_hc1[0] - _hc1[2]*_t22));
  const double df_drs = _t13*_t34;
  const double d2f_drs_dt = -_t36*(_hc0[1]*_hc1[3] + _hc0[11]*_hc1[0] + _t18*_t35);
  const double d2f_drs_ds = -_t36*(_hc0[12]*_hc1[0] + _hc0[3]*_hc1[3] + _t31*_t35);
  const double d2f_drs_dz = -_t30*(_t10*(_hc0[10]*_hc1[1] + _hc0[13]*_hc1[0] + _hc0[6]*_hc1[3] - _hc1[4]*_t22) + _t24*_t32*_t35 + _t26*_t35);
  const double d2f_drs2 = -_t36*(0.2e1*_hc0[10]*_hc1[3] + _hc0[14]*_hc1[0] - _hc1[5]*_t22 + _t15*(_t34 * _t34));

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_ds;
  out[4] = d2f_ds_dt;
  out[5] = d2f_ds2;
  out[6] = df_dz;
  out[7] = d2f_dz_dt;
  out[8] = d2f_dz_ds;
  out[9] = d2f_dz2;
  out[10] = df_drs;
  out[11] = d2f_drs_dt;
  out[12] = d2f_drs_ds;
  out[13] = d2f_drs_dz;
  out[14] = d2f_drs2;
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
  mgga_c_r2scan_params *params = (mgga_c_r2scan_params *)(p->params);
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

static inline void r2scan_f_alpha_neg(const xc_func_type *p, double a, double *out) {
  const double _t1 = a - 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*a;
  const double _t4 = exp(0.64000000000000001*_t3);
  const double _t5 = -_t1;
  const double _t6 = a/_t5;

  const double f = _t4;
  const double df_da = -0.64000000000000001*_t2*_t4*(_t3 - 0.1e1);
  const double d2f_da2 = _t4*(0.40960000000000002*_t6 - 0.87040000000000006)*(_t6 + 0.1e1)/(_t5 * _t5);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void r2scan_ec1(const xc_func_type *p, double rs, double z, double s, double t, double *out) {
  double _hc0[15];
  fH(p, rs, z, s, t, _hc0);
  double _hc1[10];
  f_pw(p, rs, z, _hc1);

  const double f = _hc0[0] + _hc1[0];
  const double df_dt = _hc0[1];
  const double d2f_dt2 = _hc0[2];
  const double df_ds = _hc0[3];
  const double d2f_ds_dt = _hc0[4];
  const double d2f_ds2 = _hc0[5];
  const double df_dz = _hc0[6] + _hc1[1];
  const double d2f_dz_dt = _hc0[7];
  const double d2f_dz_ds = _hc0[8];
  const double d2f_dz2 = _hc0[9] + _hc1[2];
  const double df_drs = _hc0[10] + _hc1[4];
  const double d2f_drs_dt = _hc0[11];
  const double d2f_drs_ds = _hc0[12];
  const double d2f_drs_dz = _hc0[13] + _hc1[5];
  const double d2f_drs2 = _hc0[14] + _hc1[7];

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_ds;
  out[4] = d2f_ds_dt;
  out[5] = d2f_ds2;
  out[6] = df_dz;
  out[7] = d2f_dz_dt;
  out[8] = d2f_dz_ds;
  out[9] = d2f_dz2;
  out[10] = df_drs;
  out[11] = d2f_drs_dt;
  out[12] = d2f_drs_ds;
  out[13] = d2f_drs_dz;
  out[14] = d2f_drs2;
}

static inline void r2scan_ec0(const xc_func_type *p, double rs, double z, double s, double *out) {
  double _hc0[10];
  scan_e0(p, rs, z, s, _hc0);

  const double f = _hc0[0];
  const double df_ds = _hc0[1];
  const double d2f_ds2 = _hc0[2];
  const double df_dz = _hc0[3];
  const double d2f_dz_ds = _hc0[4];
  const double d2f_dz2 = _hc0[5];
  const double df_drs = _hc0[6];
  const double d2f_drs_ds = _hc0[7];
  const double d2f_drs_dz = _hc0[8];
  const double d2f_drs2 = _hc0[9];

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

static inline void r2scan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.6e1)*_t3;
  const double _t5 = _t4*xt;
  const double _t6 = pow(rs, -0.1e1 / 0.2e1);
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = z + 0.1e1;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = 0.1e1 - z;
  const double _t12 = _t11 <= p->zeta_threshold;
  const double _t13 = my_piecewise3(_t12, _t10, (POW_1_3(_t11) * POW_1_3(_t11))) + my_piecewise3(_t9, _t10, (POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t14*_t7;
  const double _t16 = _t15*_t6;
  const double _t17 = (0.1e1 / 0.4e1)*_t16;
  const double _t60 = 0.2e1*_t3;
  const double _t61 = 0.3e1*_t16;
  const double _t77 = (0.1e1 / (_t13 * _t13));
  const double _t78 = my_piecewise3(_t12, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t11)) + my_piecewise3(_t9, 0, (0.2e1 / 0.3e1)/POW_1_3(_t8));
  const double _t79 = _t77*_t78;
  const double _t91 = _t7*_t79;
  const double _t92 = _t6*_t91;
  const double _t93 = _t92*xt;
  const double _t98 = (0.1e1 / 0.4e1)*_t93;
  const double _t99 = (_t78 * _t78);
  const double _t100 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t105 = pow(rs, -0.3e1 / 0.2e1);
  const double _t106 = _t105*_t15;
  const double _t112 = 0.16e2*_t3;
  const double _t116 = _t106*xt;
  double _hc0[15];
  r2scan_ec1(p, rs, z, _t5, _t17*xt, _hc0);
  double _hc1[10];
  r2scan_ec0(p, rs, z, _t5, _hc1);
  double _hc2[15];
  r2scan_alpha(p, z, xt, ts0, ts1, _hc2);
  const double _t18 = _hc2[0] > 0;
  const double _t19 = _hc2[0] > 2.5;
  const double _t20 = _hc0[0] - _hc1[0];
  const double _t21 = _hc2[0] <= 0;
  const double _t22 = _hc2[0] <= 2.5;
  const double _t23 = my_piecewise3(_t19, 2.5, _hc2[0]);
  const double _t24 = (_t23 * _t23);
  const double _t25 = (_t23 * _t23 * _t23);
  const double _t26 = (_t23 * _t23 * _t23 * _t23);
  const double _t27 = pow(_t23, 0.5e1);
  const double _t28 = pow(_t23, 0.6e1);
  const double _t30 = my_piecewise3(_t18, 0, _hc2[1]);
  const double _t31 = my_piecewise3(_t19, 0, _hc2[1]);
  const double _t32 = 0.87039999999999995*_t23;
  const double _t33 = 4.6070568136469996*_t24;
  const double _t34 = 9.578551181029999*_t26;
  const double _t35 = 0.36294215854400003*_t28;
  const double _t36 = 12.2462410087*_t25 + 3.1013068102319998*_t27 - _t32 - _t33 - _t34 - _t35 - 0.64000000000000001;
  const double _t37 = my_piecewise3(_t19, _hc2[1], 0);
  const double _t40 = (_t31 * _t31);
  const double _t41 = 2.1776529512640002*_t27;
  const double _t42 = 9.2141136272939992*_t23;
  const double _t43 = 38.314204724119996*_t25;
  const double _t44 = my_piecewise3(_t19, 0, 0);
  const double _t45 = -12.2462410087*_t25*_t44 - 3.1013068102319998*_t27*_t44 + _t32*_t44 + _t33*_t44 + _t34*_t44 + _t35*_t44 + 0.64000000000000001*_t44;
  const double _t47 = my_piecewise3(_t18, 0, _hc2[3]);
  const double _t48 = my_piecewise3(_t19, 0, _hc2[3]);
  const double _t49 = my_piecewise3(_t19, _hc2[3], 0);
  const double _t52 = 0.87039999999999995*_t31;
  const double _t53 = _t31*_t48;
  const double _t55 = (_t48 * _t48);
  const double _t56 = my_piecewise3(_t18, 0, _hc2[6]);
  const double _t57 = my_piecewise3(_t19, 0, _hc2[6]);
  const double _t58 = my_piecewise3(_t19, _hc2[6], 0);
  const double _t62 = _hc0[1]*_t61 + _hc0[3]*_t60 - _hc1[1]*_t60;
  const double _t63 = (0.1e1 / 0.12e2)*_t62;
  const double _t64 = my_piecewise3(_t19, 0, _hc2[7]);
  const double _t65 = _t31*_t57;
  const double _t67 = my_piecewise3(_t19, 0, _hc2[8]);
  const double _t68 = 0.87039999999999995*_t48;
  const double _t69 = _t48*_t57;
  const double _t71 = _hc0[4]*_t61 + _hc0[5]*_t60;
  const double _t72 = _hc0[2]*_t61 + _hc0[4]*_t60;
  const double _t73 = my_piecewise3(_t19, 0, _hc2[9]);
  const double _t74 = (_t57 * _t57);
  const double _t75 = _hc0[1]*xt;
  const double _t76 = _t6*_t7*_t75;
  const double _t80 = _t76*_t79;
  const double _t81 = my_piecewise3(_t18, 0, _hc2[10]);
  const double _t82 = my_piecewise3(_t19, 0, _hc2[10]);
  const double _t83 = my_piecewise3(_t19, _hc2[10], 0);
  const double _t85 = 0.4e1*_hc0[6] - 0.4e1*_hc1[3] - _t80;
  const double _t86 = (0.1e1 / 0.4e1)*_t85;
  const double _t87 = my_piecewise3(_t19, 0, _hc2[11]);
  const double _t88 = _t31*_t82;
  const double _t89 = my_piecewise3(_t19, 0, _hc2[12]);
  const double _t90 = _t48*_t82;
  const double _t94 = my_piecewise3(_t19, 0, _hc2[13]);
  const double _t95 = _t57*_t82;
  const double _t96 = 0.12e2*_hc0[1];
  const double _t97 = _t76*_t77*(my_piecewise3(_t12, 0, -(0.2e1 / 0.9e1)/(_t11 * POW_1_3(_t11))) + my_piecewise3(_t9, 0, -(0.2e1 / 0.9e1)/(_t8 * POW_1_3(_t8))));
  const double _t101 = _hc0[2]*_t93 - 0.4e1*_hc0[7];
  const double _t102 = -_t101*_t93;
  const double _t103 = my_piecewise3(_t19, 0, _hc2[14]);
  const double _t104 = (_t82 * _t82);
  const double _t107 = _t106*_t75;
  const double _t108 = (0.1e1 / 0.8e1)*_t107;
  const double _t109 = -0.8e1*_hc0[10] + 0.8e1*_hc1[6] + _t107;
  const double _t110 = (0.1e1 / 0.8e1)*_t109;
  const double _t111 = -_hc0[10] + _hc1[6] + _t108;
  const double _t113 = _hc0[12]*_t112;
  const double _t114 = _t106*_t96;
  const double _t115 = 0.24e2*_hc0[11]*_t16;
  const double _t117 = _t116*_t72;
  const double _t118 = _t105*_t75*_t91;
  const double _t119 = _t101*_t116;
  const double _t120 = _t15*_t75/pow(rs, 0.5e1 / 0.2e1);
  const double _t121 = 0.8e1*_hc0[11];
  const double _t122 = _t116*(-_hc0[2]*_t116 + _t121);
  double _hc3[3];
  r2scan_f_alpha_neg(p, my_piecewise3(_t18, 0, _hc2[0]), _hc3);
  double _hc4[3];
  rscan_f_alpha_large(p, my_piecewise3(_t19, _hc2[0], 2.5), _hc4);
  const double _t29 = my_piecewise5(_t21, _hc3[0], _t22, -0.051848879792000001*pow(_t23, 0.7e1) - 0.64000000000000001*_t23 - 0.43519999999999998*_t24 - 1.5356856045489999*_t25 + 3.0615602521750001*_t26 - 1.9157102362059999*_t27 + 0.51688446837199997*_t28 + 0.1e1, _hc4[0]);
  const double _t38 = my_piecewise5(_t21, _hc3[1]*_t30, _t22, _t31*_t36, _hc4[1]*_t37);
  const double _t39 = _hc3[1]*my_piecewise3(_t18, 0, 0);
  const double _t46 = _hc4[1]*_t44;
  const double _t50 = my_piecewise5(_t21, _hc3[1]*_t47, _t22, _t36*_t48, _hc4[1]*_t49);
  const double _t51 = _hc3[2]*_t30;
  const double _t54 = _hc4[2]*_t37;
  const double _t59 = my_piecewise5(_t21, _hc3[1]*_t56, _t22, _t36*_t57, _hc4[1]*_t58);
  const double _t66 = _hc3[2]*_t47;
  const double _t70 = _hc4[2]*_t49;
  const double _t84 = my_piecewise5(_t21, _hc3[1]*_t81, _t22, _t36*_t82, _hc4[1]*_t83);

  const double f = _hc0[0] - _t20*_t29;
  const double df_dts1 = -_t20*_t38;
  const double d2f_dts12 = -_t20*my_piecewise5(_t21, _hc3[2]*(_t30 * _t30) + _t39, _t22, 36.738723026100004*_t24*_t40 + 15.506534051159999*_t26*_t40 - _t40*_t41 - _t40*_t42 - _t40*_t43 - 0.87039999999999995*_t40 - _t45, _hc4[2]*(_t37 * _t37) + _t46);
  const double df_dts0 = -_t20*_t50;
  const double d2f_dts0_dts1 = -_t20*my_piecewise5(_t21, _t39 + _t47*_t51, _t22, 36.738723026100004*_t24*_t31*_t48 + 15.506534051159999*_t26*_t31*_t48 - _t41*_t53 - _t42*_t53 - _t43*_t53 - _t45 - _t48*_t52, _t46 + _t49*_t54);
  const double d2f_dts02 = -_t20*my_piecewise5(_t21, _hc3[2]*(_t47 * _t47) + _t39, _t22, 36.738723026100004*_t24*_t55 + 15.506534051159999*_t26*_t55 - _t41*_t55 - _t42*_t55 - _t43*_t55 - _t45 - 0.87039999999999995*_t55, _hc4[2]*(_t49 * _t49) + _t46);
  const double df_dxs1 = 0;
  const double d2f_dxs1_dts1 = 0;
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = 0;
  const double df_dxs0 = 0;
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0;
  const double df_dxt = _hc0[1]*_t17 + _hc0[3]*_t4 - _t20*_t59 - _t29*_t63;
  const double d2f_dxt_dts1 = -_t20*my_piecewise5(_t21, _hc3[1]*my_piecewise3(_t18, 0, _hc2[7]) + _t51*_t56, _t22, 36.738723026100004*_t24*_t31*_t57 + 12.2462410087*_t25*_t64 + 15.506534051159999*_t26*_t31*_t57 + 3.1013068102319998*_t27*_t64 - _t32*_t64 - _t33*_t64 - _t34*_t64 - _t35*_t64 - _t41*_t65 - _t42*_t65 - _t43*_t65 - _t52*_t57 - 0.64000000000000001*_t64, _hc4[1]*my_piecewise3(_t19, _hc2[7], 0) + _t54*_t58) - _t38*_t63;
  const double d2f_dxt_dts0 = -_t20*my_piecewise5(_t21, _hc3[1]*my_piecewise3(_t18, 0, _hc2[8]) + _t56*_t66, _t22, 36.738723026100004*_t24*_t48*_t57 + 12.2462410087*_t25*_t67 + 15.506534051159999*_t26*_t48*_t57 + 3.1013068102319998*_t27*_t67 - _t32*_t67 - _t33*_t67 - _t34*_t67 - _t35*_t67 - _t41*_t69 - _t42*_t69 - _t43*_t69 - _t57*_t68 - 0.64000000000000001*_t67, _hc4[1]*my_piecewise3(_t19, _hc2[8], 0) + _t58*_t70) - _t50*_t63;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = (0.1e1 / 0.72e2)*_t1*_t2*_t71 + (0.1e1 / 0.48e2)*_t14*_t6*_t7*_t72 - _t20*my_piecewise5(_t21, _hc3[1]*my_piecewise3(_t18, 0, _hc2[9]) + _hc3[2]*(_t56 * _t56), _t22, 36.738723026100004*_t24*_t74 + 12.2462410087*_t25*_t73 + 15.506534051159999*_t26*_t74 + 3.1013068102319998*_t27*_t73 - _t32*_t73 - _t33*_t73 - _t34*_t73 - _t35*_t73 - _t41*_t74 - _t42*_t74 - _t43*_t74 - 0.64000000000000001*_t73 - 0.87039999999999995*_t74, _hc4[1]*my_piecewise3(_t19, _hc2[9], 0) + _hc4[2]*(_t58 * _t58)) - 0.1e1 / 0.144e3*_t29*(-0.12e2*M_CBRT3*_hc1[2]/(M_PI * M_CBRTPI) + _t60*_t71 + _t61*_t72) - 0.1e1 / 0.6e1*_t59*_t62;
  const double df_dz = _hc0[6] - _t20*_t84 - _t29*_t86 - 0.1e1 / 0.4e1*_t80;
  const double d2f_dz_dts1 = -_t20*my_piecewise5(_t21, _hc3[1]*my_piecewise3(_t18, 0, _hc2[11]) + _t51*_t81, _t22, 36.738723026100004*_t24*_t31*_t82 + 12.2462410087*_t25*_t87 + 15.506534051159999*_t26*_t31*_t82 + 3.1013068102319998*_t27*_t87 - _t32*_t87 - _t33*_t87 - _t34*_t87 - _t35*_t87 - _t41*_t88 - _t42*_t88 - _t43*_t88 - _t52*_t82 - 0.64000000000000001*_t87, _hc4[1]*my_piecewise3(_t19, _hc2[11], 0) + _t54*_t83) - _t38*_t86;
  const double d2f_dz_dts0 = -_t20*my_piecewise5(_t21, _hc3[1]*my_piecewise3(_t18, 0, _hc2[12]) + _t66*_t81, _t22, 36.738723026100004*_t24*_t48*_t82 + 12.2462410087*_t25*_t89 + 15.506534051159999*_t26*_t48*_t82 + 3.1013068102319998*_t27*_t89 - _t32*_t89 - _t33*_t89 - _t34*_t89 - _t35*_t89 - _t41*_t90 - _t42*_t90 - _t43*_t90 - _t68*_t82 - 0.64000000000000001*_t89, _hc4[1]*my_piecewise3(_t19, _hc2[12], 0) + _t70*_t83) - _t50*_t86;
  const double d2f_dz_dxs1 = 0;
  const double d2f_dz_dxs0 = 0;
  const double d2f_dz_dxt = -0.1e1 / 0.4e1*_hc0[1]*_t92 + (0.1e1 / 0.4e1)*_hc0[7]*_t14*_t6*_t7 + (0.1e1 / 0.6e1)*_hc0[8]*_t1*_t2 - _t20*my_piecewise5(_t21, _hc3[1]*my_piecewise3(_t18, 0, _hc2[13]) + _hc3[2]*_t56*_t81, _t22, 36.738723026100004*_t24*_t57*_t82 + 12.2462410087*_t25*_t94 + 15.506534051159999*_t26*_t57*_t82 + 3.1013068102319998*_t27*_t94 - _t32*_t94 - _t33*_t94 - _t34*_t94 - _t35*_t94 - _t41*_t95 - _t42*_t95 - _t43*_t95 - 0.64000000000000001*_t94 - 0.87039999999999995*_t95, _hc4[1]*my_piecewise3(_t19, _hc2[13], 0) + _hc4[2]*_t58*_t83) - 0.1e1 / 0.48e2*_t29*(0.12e2*_hc0[7]*_t14*_t6*_t7 + 0.8e1*_hc0[8]*_t1*_t2 - 0.8e1*_hc1[4]*_t3 - _t72*_t93 - _t92*_t96) - _t59*_t86 - _t63*_t84 - 0.1e1 / 0.48e2*_t72*_t93;
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc0[1]*_t100*_t6*_t7*_t99*xt - _hc0[7]*_t98 + _hc0[9] - 0.1e1 / 0.16e2*_t102 - _t20*my_piecewise5(_t21, _hc3[1]*my_piecewise3(_t18, 0, _hc2[14]) + _hc3[2]*(_t81 * _t81), _t22, 12.2462410087*_t103*_t25 + 3.1013068102319998*_t103*_t27 - _t103*_t32 - _t103*_t33 - _t103*_t34 - _t103*_t35 - 0.64000000000000001*_t103 + 36.738723026100004*_t104*_t24 + 15.506534051159999*_t104*_t26 - _t104*_t41 - _t104*_t42 - _t104*_t43 - 0.87039999999999995*_t104, _hc4[1]*my_piecewise3(_t19, _hc2[14], 0) + _hc4[2]*(_t83 * _t83)) - 0.1e1 / 0.16e2*_t29*(0.8e1*_hc0[1]*_t100*_t6*_t7*_t99*xt - 0.4e1*_hc0[7]*_t93 + 0.16e2*_hc0[9] - 0.16e2*_hc1[5] - _t102 - 0.4e1*_t97) - 0.1e1 / 0.2e1*_t84*_t85 - 0.1e1 / 0.4e1*_t97;
  const double df_drs = _hc0[10] - _t108 + _t110*_t29;
  const double d2f_drs_dts1 = _t111*_t38;
  const double d2f_drs_dts0 = _t111*_t50;
  const double d2f_drs_dxs1 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d2f_drs_dxt = (0.1e1 / 0.8e1)*_t109*_t59 + (0.1e1 / 0.96e2)*_t113 - 0.1e1 / 0.96e2*_t114 + (0.1e1 / 0.96e2)*_t115 - 0.1e1 / 0.96e2*_t117 + (0.1e1 / 0.96e2)*_t29*(_hc1[7]*_t112 - _t113 + _t114 - _t115 + _t117);
  const double d2f_drs_dz = -_hc0[11]*_t98 + _hc0[13] + _t110*_t84 + (0.1e1 / 0.8e1)*_t118 + (0.1e1 / 0.32e2)*_t119 + (0.1e1 / 0.32e2)*_t29*(0.8e1*_hc0[11]*_t6*_t7*_t77*_t78*xt - 0.32e2*_hc0[13] + 0.32e2*_hc1[8] - 0.4e1*_t118 - _t119);
  const double d2f_drs2 = -0.1e1 / 0.8e1*_hc0[11]*_t116 + _hc0[14] + (0.3e1 / 0.16e2)*_t120 - 0.1e1 / 0.64e2*_t122 + (0.1e1 / 0.64e2)*_t29*(-0.64e2*_hc0[14] + 0.64e2*_hc1[9] + _t116*_t121 - 0.12e2*_t120 + _t122);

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
  mgga_c_r2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_c_r2scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[36];
  r2scan_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, sqrt(gaa)/(na * POW_1_3(na)), 0, 0, _t1, _t1, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_r2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_c_r2scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = _t6*ta;
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = 0.10e2*_t5*_t7;
  double _hc0[36];
  r2scan_f(p, _t1*_t3, 0, _t4*_t5, 0, 0, _t8, _t8, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t9 + 0.8e1*_hc0[15]*_t4/na + _hc0[28]*_t1 + _hc0[3]*_t9);
  const double dF_dgaa = _hc0[15]*_t3/_t4;
  const double dF_dla = 0;
  const double dF_dta = _t6*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));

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
  mgga_c_r2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_c_r2scan_params *)(p->params);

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
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = _t8*ta;
  const double _t11 = _t5/na;
  const double _t14 = 0.10e2*ta;
  const double _t15 = _t14*_t6;
  const double _t17 = (0.1e1 / (_t5));
  const double _t19 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t23 = 0.120e3*_t22;
  const double _t25 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = 0.160e3*_t25;
  const double _t29 = _t15*_t7;
  const double _t30 = 0.8e1*_t11;
  const double _t32 = _t7/(na * na * na * na);
  const double _t33 = _t14*_t32;
  const double _t34 = _t17*_t33;
  const double _t35 = 0.5e1*_t22;
  const double _t36 = M_CBRT2;
  const double _t37 = _t14*_t36/(na * na * na * na * POW_1_3(na));
  double _hc0[36];
  r2scan_f(p, _t2*_t4, 0, _t5*_t6, 0, 0, _t9, _t9, _hc0);
  const double _t10 = _hc0[28]*_t2;
  const double _t12 = 0.8e1*_hc0[15];
  const double _t13 = _hc0[1]*_t7;
  const double _t16 = _hc0[3]*_t7;
  const double _t18 = _hc0[15]*_t17;
  const double _t20 = _hc0[15]*_t5;
  const double _t21 = _t13*ta;
  const double _t24 = _t16*ta;
  const double _t27 = _hc0[33]*_t2;
  const double _t28 = 0.8e1*_hc0[20];
  const double _t31 = _hc0[4]*_t29;
  const double _t38 = _hc0[16] + _hc0[17];

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t3*(_t10 + _t11*_t12 + _t13*_t15 + _t15*_t16);
  const double dF_dgaa = _t18*_t4;
  const double dF_dla = 0;
  const double dF_dta = _t7*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t10*_t6 - 0.8e1 / 0.3e1*_t19*_t20 - 0.1e1 / 0.36e2*_t21*_t23 - 0.1e1 / 0.36e2*_t23*_t24 + (0.1e1 / 0.36e2)*na*(0.8e1*_t10*_t19 + _t2*_t22*(_hc0[29]*_t29 + _hc0[30]*_t29 + _hc0[33]*_t30 + _hc0[35]*_t2) + 0.112e3*_t20/(na * na * na * POW_1_3(na)) + _t21*_t26 + _t24*_t26 + 0.8e1*_t25*_t5*(_hc0[16]*_t29 + _hc0[17]*_t29 + _t11*_t28 + _t27) + _t33*(_hc0[16]*_t30 + _hc0[2]*_t29 + _hc0[29]*_t2 + _t31) + _t33*(_hc0[17]*_t30 + _hc0[30]*_t2 + _hc0[5]*_t29 + _t31));
  const double d2F_dna_dgaa = (0.1e1 / 0.2e1)*_t18*_t6 - 0.1e1 / 0.12e2*na*(_hc0[16]*_t34 + _hc0[17]*_t34 + _t12*_t17*_t19 + _t17*_t22*_t27 + _t25*_t28);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _hc0[1]*_t8 + _hc0[3]*_t8 - 0.1e1 / 0.3e1*na*(M_CBRT3*_t1*(_hc0[29] + _hc0[30])/(na * na * na) + _t13*_t35 + _t16*_t35 + 0.4e1*_t32*_t38*_t5 + _t37*(_hc0[2] + _hc0[4]) + _t37*(_hc0[4] + _hc0[5]));
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t3*(_hc0[15]/pow(gaa, 0.3e1 / 0.2e1) - _hc0[20]*_t6/gaa);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = (0.1e1 / 0.2e1)*_t17*_t38*_t7/(na * na);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0.2e1*_t19*_t36*(_hc0[2] + 0.2e1*_hc0[4] + _hc0[5]);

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
  mgga_c_r2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_c_r2scan_params *)(p->params);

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
  r2scan_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), 0, 0, ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_r2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_c_r2scan_params *)(p->params);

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
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t12 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[36];
  r2scan_f(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, 0, 0, _t8*ta, _t9*tb, _hc0);
  const double _t10 = 0.6e1*_hc0[21]*_t4;
  const double _t11 = 0.8e1*_hc0[15]*_t7/(_t1 * _t1 * POW_1_3(_t1)) + _hc0[28]*_t3*_t6;
  const double _t13 = _hc0[15]*_t2/_t7;
  const double _t14 = (0.1e1 / 0.2e1)*_t13;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t12*(0.10e2*_hc0[3]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) - _t10*(0.1e1 - _t5) + _t11);
  const double dF_dnb = _hc0[0] - _t12*(0.10e2*_hc0[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t10*(_t5 + 0.1e1) + _t11);
  const double dF_dgaa = _t14;
  const double dF_dgab = _t13;
  const double dF_dgbb = _t14;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[3]*_t1*_t8;
  const double dF_dtb = _hc0[1]*_t1*_t9;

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
  mgga_c_r2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_c_r2scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (POW_1_3(_t2)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t2));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t11 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = 0.1e1 - _t7;
  const double _t16 = ta/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t18 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t19 = 0.8e1*_t18;
  const double _t20 = _t1*_t8;
  const double _t23 = (0.1e1 / 0.6e1)*_t2;
  const double _t24 = _t7 + 0.1e1;
  const double _t27 = tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t28 = (0.1e1 / (_t10));
  const double _t32 = _t11*_t2;
  const double _t35 = -_t5*_t6;
  const double _t36 = 0.6e1*_t6;
  const double _t37 = _t36*(_t35 + 0.1e1);
  const double _t38 = 0.10e2*_t16;
  const double _t39 = _t10*_t19;
  const double _t41 = _t13*_t36;
  const double _t53 = _t36*(_t35 - 0.1e1);
  const double _t54 = 0.10e2*_t27;
  const double _t57 = _t24*_t36;
  const double _t67 = (0.1e1 / 0.12e2)*_t3;
  const double _t69 = (0.5e1 / 0.3e1)*_t28;
  const double _t77 = _t28*_t4;
  const double _t81 = _t28*_t3;
  double _hc0[36];
  r2scan_f(p, _t1*_t4, _t7, _t10*_t8, 0, 0, _t11*ta, _t12*tb, _hc0);
  const double _t14 = _hc0[21]*_t6;
  const double _t15 = 0.10e2*_hc0[3];
  const double _t17 = _hc0[15]*_t10;
  const double _t21 = _hc0[28]*_t20;
  const double _t22 = _t17*_t19 + _t21;
  const double _t25 = _t14*_t24;
  const double _t26 = 0.10e2*_hc0[1];
  const double _t29 = _hc0[15]*_t28;
  const double _t30 = _t29*_t3;
  const double _t31 = (0.1e1 / 0.2e1)*_t30;
  const double _t33 = 0.72e2*_hc0[21];
  const double _t34 = _t33/(_t2 * _t2);
  const double _t40 = _hc0[26]*_t39 + _hc0[34]*_t20;
  const double _t42 = _hc0[17]*_t38;
  const double _t43 = _hc0[20]*_t18;
  const double _t44 = 0.8e1*_t43;
  const double _t45 = _hc0[33]*_t20;
  const double _t46 = _t10*_t44 + _t45;
  const double _t47 = _hc0[17]*_t39 + _hc0[30]*_t20;
  const double _t48 = _hc0[5]*_t38 + _t47;
  const double _t49 = _hc0[33]*_t39 + _hc0[35]*_t20;
  const double _t50 = _hc0[28]*_t1*_t19 + 0.112e3*_t17/(_t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t51 = _hc0[3]*_t16;
  const double _t52 = (0.8e1 / 0.3e1)*_t17*_t18 + (0.1e1 / 0.3e1)*_t21;
  const double _t55 = _hc0[22]*_t54 - _hc0[27]*_t53 + _t40;
  const double _t56 = _hc0[4]*_t54 + _t47;
  const double _t58 = _hc0[26]*_t57;
  const double _t59 = _hc0[16]*_t54;
  const double _t60 = _t20*(_hc0[29]*_t54 + _hc0[34]*_t57 + _t49) + _t39*(_t46 + _t58 + _t59) + _t50;
  const double _t61 = _hc0[1]*_t27;
  const double _t62 = _hc0[16]*_t39 + _hc0[29]*_t20;
  const double _t63 = _hc0[2]*_t54 + _t62;
  const double _t64 = _t29*_t6;
  const double _t65 = _t28*_t45;
  const double _t66 = _t44 + 0.2e1*_t64 + _t65;
  const double _t68 = _t67*(0.6e1*_hc0[26]*_t13*_t28*_t6 - _t28*_t42 - _t66);
  const double _t70 = (0.4e1 / 0.3e1)*_t43 + (0.1e1 / 0.3e1)*_t64 + (0.1e1 / 0.6e1)*_t65;
  const double _t71 = _t67*(-_t28*_t58 - _t28*_t59 - _t66);
  const double _t72 = _hc0[15]/pow(_t9, 0.3e1 / 0.2e1) - _hc0[20]*_t8/_t9;
  const double _t73 = _t3*_t72;
  const double _t74 = -0.1e1 / 0.4e1*_t73;
  const double _t75 = -_t3*_t72;
  const double _t76 = _hc0[17]*_t11;
  const double _t78 = _t76*_t77;
  const double _t79 = _hc0[16]*_t12;
  const double _t80 = _t77*_t79;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t23*(-0.6e1*_t13*_t14 + _t15*_t16 + _t22);
  const double dF_dnb = _hc0[0] - _t23*(_t22 + 0.6e1*_t25 + _t26*_t27);
  const double dF_dgaa = _t31;
  const double dF_dgab = _t30;
  const double dF_dgbb = _t31;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[3]*_t32;
  const double dF_dtb = _hc0[1]*_t12*_t2;
  const double d2F_dna2 = 0.2e1*_hc0[21]*_t13*_t6 + (0.1e1 / 0.36e2)*_t2*(0.160e3*_hc0[3]*ta/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t13*_t34 + _t20*(_hc0[30]*_t38 - _hc0[34]*_t41 + _t49) + _t38*(-_hc0[23]*_t37 + _t48) + _t39*(-_hc0[26]*_t41 + _t42 + _t46) - _t41*(_hc0[23]*_t38 - _hc0[27]*_t37 + _t40) + _t50) - 0.10e2 / 0.3e1*_t51 - _t52;
  const double d2F_dna_dnb = _hc0[21]*_t13*_t6 + (0.1e1 / 0.36e2)*_t2*(_t38*(-_hc0[23]*_t53 + _t56) - _t41*_t55 + _t60 + _t33*_t5/(_t2 * _t2 * _t2)) - _t25 - 0.5e1 / 0.3e1*_t51 - _t52 - 0.5e1 / 0.3e1*_t61;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t2*(0.160e3*_hc0[1]*tb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t24*_t34 + _t54*(-_hc0[22]*_t53 + _t63) + _t55*_t57 + _t60) - 0.2e1*_t25 - _t52 - 0.10e2 / 0.3e1*_t61;
  const double d2F_dna_dgaa = _t68;
  const double d2F_dna_dgab = _t3*(-_hc0[17]*_t16*_t69 + _hc0[26]*_t13*_t28*_t6 - _t70);
  const double d2F_dna_dgbb = _t68;
  const double d2F_dnb_dgaa = _t71;
  const double d2F_dnb_dgab = _t3*(-_hc0[16]*_t27*_t69 - _hc0[26]*_t24*_t28*_t6 - _t70);
  const double d2F_dnb_dgbb = _t71;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t11*(_hc0[3] - _t23*(-_hc0[23]*_t41 + _t15/na + _t48));
  const double d2F_dna_dtb = _t12*(_hc0[1] - _t23*(-_hc0[22]*_t41 + _hc0[4]*_t38 + _t62));
  const double d2F_dnb_dta = _t11*(_hc0[3] - _t23*(_hc0[23]*_t57 + _t56));
  const double d2F_dnb_dtb = _t12*(_hc0[1] - _t23*(_hc0[22]*_t57 + _t26/nb + _t63));
  const double d2F_dgaa2 = _t74;
  const double d2F_dgaa_dgab = -0.1e1 / 0.2e1*_t73;
  const double d2F_dgaa_dgbb = _t74;
  const double d2F_dgab2 = _t75;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_t75;
  const double d2F_dgbb2 = _t74;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t78;
  const double d2F_dgaa_dtb = _t80;
  const double d2F_dgab_dta = _t76*_t81;
  const double d2F_dgab_dtb = _t79*_t81;
  const double d2F_dgbb_dta = _t78;
  const double d2F_dgbb_dtb = _t80;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _hc0[5]*_t2/(na * na * na * POW_1_3(na));
  const double d2F_dta_dtb = _hc0[4]*_t12*_t32;
  const double d2F_dtb2 = _hc0[2]*_t2/(nb * nb * nb * POW_1_3(nb));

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
