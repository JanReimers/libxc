/*
  Generated from python/gga_exc/gga_c_regtpss.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_regtpss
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
  const double _t29 = 0.0010986868383603927*_t10;
  const double _t30 = sqrt(rs);
  const double _t31 = (0.1e1 / (_t3));
  const double _t32 = 0.15698627151*_t30 + 0.219483242115*_t31 + 0.038873945837999996*rs + 0.19269083139000001;
  const double _t33 = (0.1e1 / (_t20));
  const double _t34 = _t33/(_t19 * _t19);
  const double _t35 = _t18*_t34;
  const double _t36 = 0.044594587781999998*_t30 + 0.1748976233*_t31 + 0.033551568396000001*rs + 0.12236585478000001;
  const double _t37 = (0.1e1 / (_t9));
  const double _t38 = _t37/(_t8 * _t8);
  const double _t39 = _t36*_t38;
  const double _t40 = 0.58482236226346462*_t11;
  const double _t41 = 0.15279835421999999*_t30 + 0.23615562998999998*_t31 + 0.061303398631999996*rs + 0.22308199064000001;
  const double _t42 = (0.1e1 / (_t6));
  const double _t43 = _t42/(_t5 * _t5);
  const double _t44 = _t1*_t43;
  const double _t45 = _t41*_t44 - 0.01328816518*_t7;
  const double _t46 = 0.0021973736767207854*_t10 + 0.0063885170359999997*_t21 - _t32*_t35 - _t39*_t40 + _t45;
  const double _t47 = _t17*_t46;
  const double _t48 = 0.29241118113173231*_t11;
  const double _t49 = _t39*_t48;
  const double _t50 = _t43*(0.0040608195402150197*_t30 + 0.0062761500389881628*_t31 + 0.0016292193742348041*rs + 0.0059287006806150681);
  const double _t51 = (0.1e1 / (_t30));
  const double _t52 = pow(rs, -0.3e1 / 0.2e1);
  const double _t53 = _t44*(0.076399177109999994*_t51 - 0.11807781499499999*_t52 + 0.061303398631999996);
  const double _t54 = _t1*(_t41 * _t41)/((_t5 * _t5 * _t5 * _t5)*(_t6 * _t6));
  const double _t55 = _t38*(0.022297293890999999*_t51 - 0.08744881165*_t52 + 0.033551568396000001);
  const double _t56 = _t16*_t48;
  const double _t57 = _t1*_t41*_t42*(0.30559670843999998*_t30 + 0.47231125997999995*_t31 + 0.12260679726399999*rs + 0.44616398128000001)/(_t5 * _t5 * _t5);
  const double _t58 = (_t36 * _t36)/((_t8 * _t8 * _t8 * _t8)*(_t9 * _t9));
  const double _t59 = _t36*_t37*(0.089189175563999995*_t30 + 0.3497952466*_t31 + 0.067103136792000001*rs + 0.24473170956000001)/(_t8 * _t8 * _t8);

  const double f = -_t1*_t7 - _t13*_t16 - _t14*_t17*_t23;
  const double df_dzeta = -_t14*(_t13*_t24 + _t17*_t27 + _t23*_t26);
  const double d2f_dzeta2 = -_t14*(_t13*_t28 + _t17*_t22*_t28 + 0.6e1*_t23*(zeta * zeta) + 0.4e1*_t25*_t27);
  const double df_drs = -_t16*_t29 + _t16*_t47 + _t16*_t49 + _t45;
  const double d2f_drs_dzeta = _t14*(_t15*_t26*_t46 - _t24*_t29 + _t24*_t47 + _t24*_t49);
  const double d2f_drs2 = -_t16*_t17*(-_t18*_t32*_t33*(0.31397254301999999*_t30 + 0.43896648423000001*_t31 + 0.077747891675999992*rs + 0.38538166278000002)/(_t19 * _t19 * _t19) + _t18*(_t32 * _t32)/((_t19 * _t19 * _t19 * _t19)*(_t20 * _t20)) + _t34*(0.0020058189399195128*_t30 + 0.0028043448627363804*_t31 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t35*(0.078493135754999999*_t51 - 0.1097416210575*_t52 + 0.038873945837999996) + _t38*(0.0001959819466327623*_t30 + 0.0007686308671208958*_t31 + 0.00014745066641213485*rs + 0.00053776701644602061) + _t40*_t55 - _t40*_t59 - _t50 - _t53 - _t54 + _t57 + _t58*(0.0021973736767207854*rs + 0.019751673498613801)) + 0.0021973736767207854*_t16*_t39 + _t50 + _t53 + _t54 + _t55*_t56 + _t56*_t58 - _t56*_t59 - _t57;

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = df_drs;
  out[4] = d2f_drs_dzeta;
  out[5] = d2f_drs2;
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
  double _hc0[6];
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
  const double _t34 = _hc0[3]*_hc1[0];
  const double _t35 = ((_hc0[3]) * (_hc0[3]))/pow(_t10, 0.6e1);

  const double f = -_t18;
  const double df_dt = 0;
  const double d2f_dt2 = 0;
  const double df_dz = _t23*_t29;
  const double d2f_dz_dt = 0;
  const double d2f_dz2 = _t29*(0.12e2*_hc0[0]*(_t20 * _t20)/(_t10 * _t10) - 0.6e1*_hc0[1]*_t21 + _hc0[2] - _t13*_t30 - _t19*_t22*(my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5))) + my_piecewise3(_t9, 0, -(0.2e1 / 0.9e1)/(_t8 * POW_1_3(_t8)))) - _t30*_t31*_t33);
  const double df_drs = _t31*(_hc0[3]*_t18*_t24 - _hc1[3]);
  const double d2f_drs_dt = 0;
  const double d2f_drs_dz = _t28*(-_hc0[3]*_t18*_t23*_t33 + _hc0[4]*_hc1[0] + _hc1[3]*_t23 - _t13*_t23*_t34 - 0.3e1*_t21*_t34);
  const double d2f_drs2 = _t31*(0.16e2*_hc0[3]*_hc1[3]*_t1*_t11*_t14*_t16*_t3 + 0.8e1*_hc0[5]*_hc1[0]*_t1*_t11*_t14*_t16*_t3 - 0.128e3*_hc1[0]*_t27*_t35*exp(-_hc0[0]*_t32*_t4) - _hc1[5] - 0.64e2*_t14*_t17*_t25*_t26*_t35);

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

static inline void f1(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[10];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = (t * t * t);
  const double _t4 = _hc0[1]*_t3;
  const double _t5 = (t * t * t * t);

  const double f = _t1*(_t2 + 0.1e1);
  const double df_dt = t*(0.4e1*_t2 + _t4 + 0.2e1);
  const double d2f_dt2 = _hc0[2]*_t5 + 0.12e2*_t2 + 0.8e1*_t4 + 0.2e1;
  const double df_dz = _hc0[3]*_t5;
  const double d2f_dz_dt = _t3*(0.4e1*_hc0[3] + _hc0[4]*t);
  const double d2f_dz2 = _hc0[5]*_t5;
  const double df_drs = _hc0[6]*_t5;
  const double d2f_drs_dt = _t3*(0.4e1*_hc0[6] + _hc0[7]*t);
  const double d2f_drs_dz = _hc0[8]*_t5;
  const double d2f_drs2 = _hc0[9]*_t5;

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
  f1(p, rs, z, t, _hc1);
  double _hc2[6];
  mbeta(p, rs, 0, _hc2);
  const double _t1 = _hc0[0]*_hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = _hc2[0]*_t3;
  const double _t5 = (M_PI * M_PI)/(0.1e1 - M_LN2);
  const double _t6 = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0];
  const double _t7 = _t2*_t5;
  const double _t8 = _hc2[0]*_t7;
  const double _t9 = 0.2e1*_hc1[1];
  const double _t10 = _t2*_t6;
  const double _t11 = (0.1e1 / (_t1 * _t1));
  const double _t12 = _hc0[0]*_hc1[3] + _hc0[3]*_hc1[0];
  const double _t13 = _t12*_t2;
  const double _t14 = 0.2e1*_hc1[3];
  const double _t15 = _hc1[0]*_hc2[3];
  const double _t16 = _hc1[6]*_hc2[0];
  const double _t17 = _hc0[0]*_hc1[6] + _hc0[6]*_hc1[0];
  const double _t18 = _t17*_t2;
  const double _t19 = _hc2[0]*_t18;
  const double _t20 = 0.2e1*_hc1[6];
  const double _t21 = 0.2e1*_t18;

  const double f = _t4*_t5;
  const double df_dt = _t8*(_hc1[1] - _t3*_t6);
  const double d2f_dt2 = _t8*(0.2e1*_hc1[0]*_t11*(_t6 * _t6) + _hc1[2] - _t10*_t9 - _t3*(_hc0[0]*_hc1[2] + _hc0[1]*_t9 + _hc0[2]*_hc1[0]));
  const double df_dz = _t8*(_hc1[3] - _t12*_t3);
  const double d2f_dz_dt = _t8*(0.2e1*_hc1[0]*_t11*_t12*_t6 - _hc1[1]*_t13 - _hc1[3]*_t10 + _hc1[4] - _t3*(_hc0[0]*_hc1[4] + _hc0[1]*_hc1[3] + _hc0[3]*_hc1[1] + _hc0[4]*_hc1[0]));
  const double d2f_dz2 = _t8*(0.2e1*_hc1[0]*_t11*(_t12 * _t12) + _hc1[5] - _t13*_t14 - _t3*(_hc0[0]*_hc1[5] + _hc0[3]*_t14 + _hc0[5]*_hc1[0]));
  const double df_drs = _t7*(_t15 + _t16 - _t17*_t4);
  const double d2f_drs_dt = _t7*(0.2e1*_hc1[0]*_hc2[0]*_t11*_t17*_t6 + _hc1[1]*_hc2[3] - _hc1[1]*_t19 + _hc1[7]*_hc2[0] - _t10*_t15 - _t10*_t16 - _t4*(_hc0[0]*_hc1[7] + _hc0[1]*_hc1[6] + _hc0[6]*_hc1[1] + _hc0[7]*_hc1[0]));
  const double d2f_drs_dz = _t7*(0.2e1*_hc1[0]*_hc2[0]*_t11*_t12*_t17 + _hc1[3]*_hc2[3] - _hc1[3]*_t19 + _hc1[8]*_hc2[0] - _t13*_t15 - _t13*_t16 - _t4*(_hc0[0]*_hc1[8] + _hc0[3]*_hc1[6] + _hc0[6]*_hc1[3] + _hc0[8]*_hc1[0]));
  const double d2f_drs2 = _t7*(0.2e1*_hc1[0]*_hc2[0]*_t11*(_t17 * _t17) + _hc1[0]*_hc2[5] + _hc1[9]*_hc2[0] + _hc2[3]*_t20 - _t15*_t21 - _t16*_t21 - _t4*(_hc0[0]*_hc1[9] + _hc0[6]*_t20 + _hc0[9]*_hc1[0]));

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
  double _hc2[6];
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
  const double df_drs = _hc0[6]*_hc1[1] + _hc1[6] + _hc2[3];
  const double d2f_drs_dxs1 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d2f_drs_dxt = _hc0[1]*_hc1[7] + _hc0[1]*_t3 + _hc0[7]*_hc1[1];
  const double d2f_drs_dz = _hc0[3]*_hc1[7] + _hc0[6]*_t2 + _hc0[8]*_hc1[1] + _hc1[8] + _hc2[4];
  const double d2f_drs2 = _hc0[6]*_hc1[7] + _hc0[6]*(_hc1[7] + _t3) + _hc0[9]*_hc1[1] + _hc1[9] + _hc2[5];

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
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = 0.1e1 - M_LN2;
  const double _t4 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t5 = (_t4 * _t4 * _t4);
  const double _t6 = (0.1e1 / (_t3));
  const double _t9 = M_CBRT3;
  double _hc0[6];
  f_pw(p, _t1, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t1, 0, _hc1);
  const double _t7 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t6*gaa/((_t4 * _t4)*(na * na * POW_1_3(na)));
  const double _t8 = _t7/expm1(-_hc0[0]*_t2*_t6/_t5);
  const double _t10 = (0.1e1 / 0.768e3)*_t9*(_t8 + 0.16e2*_t9);

  const double zk = _hc0[0] + _t3*_t5*log1p(_t10*_t7/(_t10*_t8 + 0.1e1))/_t2;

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

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(na);
  const double _t4 = (M_PI * M_PI);
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = 0.1e1 - M_LN2;
  const double _t7 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t8 = (_t7 * _t7 * _t7);
  const double _t9 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t10 = (M_PI * M_PI * M_CBRTPI);
  const double _t13 = (0.1e1 / (_t6));
  const double _t14 = (0.1e1 / (_t8));
  const double _t15 = _t13*_t4;
  const double _t20 = (0.1e1 / (_t7 * _t7));
  const double _t21 = _t20*gaa;
  const double _t24 = M_CBRT3;
  const double _t30 = (0.1e1 / (na * POW_1_3(na)));
  const double _t33 = POW_1_3(0.18e2);
  const double _t35 = pow(na, -0.6e1);
  double _hc0[6];
  f_pw(p, _t3, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t3, 0, _hc1);
  const double _t11 = _hc1[0]*_t10;
  const double _t12 = _t11*_t9;
  const double _t16 = -_hc0[0]*_t14*_t15;
  const double _t17 = expm1(_t16);
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _t13*_t18;
  const double _t22 = _t19*_t21;
  const double _t23 = _t12*_t22;
  const double _t25 = _t23 + 0.16e2*_t24;
  const double _t26 = _t24*_t25;
  const double _t27 = _t23*_t26;
  const double _t28 = _t12*_t13*_t26;
  const double _t29 = _hc0[0] + _t5*_t6*_t8*log1p((0.1e1 / 0.768e3)*_t21*_t28/((0.1e1 / 0.768e3)*_t27 + 0.1e1));
  const double _t31 = (0.1e1 / ((_t27 + 0.768e3)));
  const double _t32 = _t25/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t34 = (M_PI * M_PI * M_PI * M_PI)*_hc0[3]*_hc1[0]*_t33*exp(_t16);
  const double _t36 = _hc1[3]*_t33;
  const double _t37 = _t11*(0.28e2*_t11*_t22*_t24/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t15*_t18*_t21*_t35*_t36 + 0.224e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(na * na * na * POW_1_3(na)) + _t34*_t35*gaa/((_t17 * _t17)*(_t6 * _t6)*pow(_t7, 0.5e1))) + _t32*_t36*_t4;
  const double _t38 = _t31*gaa;
  const double _t39 = _t20*_t38;
  const double _t40 = _t7/(_t28*_t39 + 0.1e1);

  const double zk = _t29;
  const double dF_dna = _t29 - 0.1e1 / 0.6e1*na*(_hc0[3]*_t2*_t30 - _t38*_t40*_t5*(_hc1[0]*_t10*_t13*_t18*_t20*_t24*_t25*_t31*_t9*gaa*(_t14*_t19*_t32*_t34 + _t37) - _t37));
  const double dF_dgaa = -0.2e1*_hc1[0]*_t1*_t24*_t30*_t31*_t40*(_t23 + 0.8e1*_t24)*(_t12*_t19*_t26*_t39 - 0.1e1);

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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = _t3/POW_1_3(na);
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = (M_PI * M_PI);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = 0.1e1 - M_LN2;
  const double _t9 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t10 = (_t9 * _t9 * _t9);
  const double _t11 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t12 = (M_PI * M_PI * M_CBRTPI);
  const double _t15 = (0.1e1 / (_t8));
  const double _t16 = (0.1e1 / (_t10));
  const double _t17 = _t15*_t6;
  const double _t23 = (0.1e1 / (_t9 * _t9));
  const double _t24 = _t23*gaa;
  const double _t27 = M_CBRT3;
  const double _t34 = (0.1e1 / (na * POW_1_3(na)));
  const double _t39 = POW_1_3(0.18e2);
  const double _t40 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t41 = _t39*_t40;
  const double _t43 = (M_PI * M_PI * M_PI * M_PI);
  const double _t50 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t51 = _t50/(na * na * na * POW_1_3(na));
  const double _t52 = pow(na, -0.6e1);
  const double _t57 = pow(_t9, -0.5e1);
  const double _t59 = (0.1e1 / (_t8 * _t8));
  const double _t76 = 0.2e1*_t34;
  const double _t81 = _t15/_t9;
  const double _t87 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t88 = _t87/pow(na, 0.5e1);
  const double _t95 = 0.6e1*_t88;
  const double _t97 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t99 = pow(na, -0.7e1);
  const double _t102 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t104 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t105 = _t87/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t106 = 0.6e1*_t105;
  const double _t116 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t118 = _t116*_t97;
  double _hc0[6];
  f_pw(p, _t5, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t5, 0, _hc1);
  const double _t13 = _hc1[0]*_t12;
  const double _t14 = _t11*_t13;
  const double _t18 = _hc0[0]*_t16*_t17;
  const double _t19 = -_t18;
  const double _t20 = expm1(_t19);
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t15*_t21;
  const double _t25 = _t22*_t24;
  const double _t26 = _t14*_t25;
  const double _t28 = _t26 + 0.16e2*_t27;
  const double _t29 = _t27*_t28;
  const double _t30 = _t26*_t29;
  const double _t31 = _t14*_t29;
  const double _t32 = _t15*_t24*_t31;
  const double _t33 = _hc0[0] + _t10*_t7*_t8*log1p((0.1e1 / 0.768e3)*_t32/((0.1e1 / 0.768e3)*_t30 + 0.1e1));
  const double _t35 = _hc0[3]*_t3;
  const double _t36 = _t34*_t35;
  const double _t37 = _t30 + 0.768e3;
  const double _t38 = (0.1e1 / (_t37));
  const double _t42 = _t28*_t41;
  const double _t44 = exp(_t19);
  const double _t45 = _hc0[3]*_t44;
  const double _t46 = _t43*_t45;
  const double _t47 = _t16*_t22;
  const double _t48 = _hc1[0]*_t47;
  const double _t49 = _t46*_t48;
  const double _t53 = _hc1[3]*_t39;
  const double _t54 = _t17*_t21*_t24;
  const double _t55 = _t25*_t27;
  const double _t56 = _t39*_t46;
  const double _t58 = _hc1[0]*gaa;
  const double _t60 = (0.1e1 / (_t20 * _t20));
  const double _t61 = _t59*_t60;
  const double _t62 = _t57*_t58*_t61;
  const double _t63 = 0.28e2*_t13*_t55/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t52*_t53*_t54 + _t52*_t56*_t62;
  const double _t64 = 0.224e3*_t51 + _t63;
  const double _t65 = _t13*_t64;
  const double _t66 = _hc1[3]*_t6;
  const double _t67 = _t42*_t66 + _t65;
  const double _t68 = _t42*_t49 + _t67;
  const double _t69 = -_hc1[0]*_t11*_t12*_t15*_t21*_t23*_t27*_t28*_t38*_t68*gaa + _t67;
  const double _t70 = -_t69;
  const double _t71 = _t32*_t38 + 0.1e1;
  const double _t72 = _t38/_t71;
  const double _t73 = _t72*gaa;
  const double _t74 = _t7*_t73*_t9;
  const double _t75 = _t26 + 0.8e1*_t27;
  const double _t77 = _t30*_t38;
  const double _t78 = _t77 - 0.1e1;
  const double _t79 = _hc1[0]*_t27;
  const double _t80 = _t2*_t78*_t79*_t9;
  const double _t82 = (0.1e1 / (_t37 * _t37));
  const double _t83 = _t82*(gaa * gaa);
  const double _t84 = _t38*_t68;
  const double _t85 = 0.2e1*_t84;
  const double _t86 = 0.3e1*_t44;
  const double _t89 = _t86*_t88;
  const double _t90 = ((_hc0[3]) * (_hc0[3]));
  const double _t91 = _hc1[0]*_t28;
  const double _t92 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t90*_t91/pow(_t9, 0.6e1);
  const double _t93 = _t1*_t64*_t76;
  const double _t94 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t28;
  const double _t96 = exp(-0.2e1*_t18);
  const double _t98 = _t28*_t97;
  const double _t100 = _t25*_t99;
  const double _t101 = _t100*_t12;
  const double _t103 = _t39*(0.8e1*_hc1[3] + _hc1[5]*_t4);
  const double _t107 = _t105*_t86;
  const double _t108 = pow(M_PI, 0.6e1)*_t58*_t90/((_t8 * _t8 * _t8)*pow(_t9, 0.8e1));
  const double _t109 = _hc1[0]*_t6*(_hc0[5]*_t107*_t43*_t62 + _hc1[3]*_t106*_t46*_t57*_t61*gaa + _t101*_t103 + 0.56e2*_t101*_t53 + 0.952e3*_t102*_t25*_t79/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.64e2*_t104*_t39*_t45*_t62*_t99 + _t106*_t108*_t96/(_t20 * _t20 * _t20) - _t107*_t108*_t60 + 0.4480e4*_t2*_t50/(na * na * na * na * POW_1_3(na))) + _t103*_t6*_t98 + _t66*_t93;
  const double _t110 = 0.2e1*_t61*_t83/(_t9 * _t9 * _t9 * _t9);
  const double _t111 = _t11*_t75;
  const double _t112 = _t41*_t75;
  const double _t113 = _t112*_t66;
  const double _t114 = _t13*(0.112e3*_t51 + _t63);
  const double _t115 = _t38*_t91;
  const double _t117 = ((_hc1[0]) * (_hc1[0]));
  const double _t119 = (_t75 * _t75);
  const double _t120 = _t119*_t50;
  const double _t121 = 0.2e1*_t72;
  const double _t122 = pow(M_PI, 0.7e1)*_t100;

  const double zk = _t33;
  const double dF_dna = _t33 - 0.1e1 / 0.6e1*na*(_t36 - _t70*_t74);
  const double dF_dgaa = -_t72*_t75*_t76*_t80;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t36 - 0.1e1 / 0.3e1*_t69*_t74 + (0.1e1 / 0.36e2)*na*((POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[5]/((M_CBRTPI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na))) + 0.8e1*_t11*_t35 - _t7*(_t70 * _t70)*_t81*_t83/(_t71 * _t71) + _t74*(-_hc1[3]*_t42*_t54*_t85 + _t109 + _t110*_t31*(_t68 * _t68) - _t25*_t65*_t85 - _t77*(_hc0[5]*_t48*_t89*_t94 + _hc1[3]*_t45*_t47*_t94*_t95 + _t109 - _t21*_t59*_t89*_t92 + 0.8e1*_t48*_t56*_t98 + _t49*_t93 + _t61*_t92*_t95*_t96)));
  const double d2F_dna_dgaa = (0.1e1 / 0.3e1)*_t72*(-0.6e1*_t111*_t80 + na*(-_t111*_t2*_t69*_t73*_t78*_t79*_t81 + _t7*_t9*(0.3e1*M_CBRT2*_hc1[3]*_t104*_t115*_t25*_t52*_t75 - _t110*_t117*_t118*_t28*_t50*_t68*_t75 + _t111*_t116*_t117*_t38*_t55*_t64 - _t113 - _t114 + _t26*_t27*_t75*_t84 + _t77*(_t112*_t49 + _t113 + _t114))));
  const double d2F_dgaa2 = _t117*_t121*_t81*(-_t102*_t120*_t121*_t40*(_t78 * _t78) + _t21*_t7*na*(-_t115*_t122*_t50 - 0.4e1*_t118*_t120*_t38 + _t118*_t27 + 0.12e2*_t119*_t122*_t82*_t91));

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
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = (M_PI * M_PI);
  const double _t5 = 0.1e1 - M_LN2;
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t9 = my_piecewise3(-_t3*(_t6 - 0.2e1*na) <= 0, _t7, _t8*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t6 - 0.2e1*nb) <= 0, _t7, _t8*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t10 = (_t9 * _t9 * _t9);
  const double _t11 = (0.1e1 / (_t5));
  const double _t14 = M_CBRT3;
  double _hc0[6];
  f_pw(p, _t2, _t3*(na - nb), _hc0);
  double _hc1[6];
  mbeta(p, _t2, 0, _hc1);
  const double _t12 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t11*(gaa + 0.2e1*gab + gbb)/((_t1 * _t1 * POW_1_3(_t1))*(_t9 * _t9));
  const double _t13 = _t12/expm1(-0.8e1*_hc0[0]*_t11*_t4/_t10);
  const double _t15 = (0.1e1 / 0.48e2)*_t14*(_t13 + 0.4e1*_t14);

  const double zk = _hc0[0] + (0.1e1 / 0.8e1)*_t10*_t5*log1p(_t12*_t15/(_t13*_t15 + 0.1e1))/_t4;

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
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1);
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (M_PI * M_PI);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = _t10 - 0.2e1*na;
  const double _t12 = -_t11*_t6 <= 0;
  const double _t13 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t14 = (POW_1_3(na) * POW_1_3(na));
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = _t15/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t17 = _t14*_t16;
  const double _t18 = _t10 - 0.2e1*nb;
  const double _t19 = -_t18*_t6 <= 0;
  const double _t20 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t21 = _t16*_t20;
  const double _t22 = my_piecewise3(_t12, _t13, _t17) + my_piecewise3(_t19, _t13, _t21);
  const double _t23 = (_t22 * _t22 * _t22);
  const double _t24 = _t23*_t9;
  const double _t25 = 0.1e1 - M_LN2;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = _t26*_t8;
  const double _t31 = gaa + 0.2e1*gab + gbb;
  const double _t32 = _t26*_t31;
  const double _t33 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t38 = M_CBRT3;
  const double _t39 = (_t22 * _t22);
  const double _t40 = (0.1e1 / (_t39));
  const double _t47 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t52 = (0.2e1 / 0.3e1)*_t15/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t53 = -_t20*_t52;
  const double _t54 = (0.2e1 / 0.3e1)*_t16;
  const double _t55 = _t54*(-_t14*_t6 + (0.1e1 / (POW_1_3(na))));
  const double _t56 = -_t5*_t6;
  const double _t58 = -_t11*_t6 <= 0;
  const double _t59 = -_t18*_t6 <= 0;
  const double _t60 = my_piecewise3(_t58, _t13, _t17) + my_piecewise3(_t59, _t13, _t21);
  const double _t61 = (0.1e1 / (_t60));
  const double _t62 = my_piecewise3(_t58, 0, _t55) + my_piecewise3(_t59, 0, _t53);
  const double _t63 = _t61*_t62;
  const double _t65 = 0.8e1*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t67 = (0.1e1 / (_t60 * _t60 * _t60));
  const double _t70 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t71 = 0.48e2*_t33*_t70;
  const double _t72 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t80 = (0.1e1 / (_t60 * _t60));
  const double _t92 = (0.1e1 / 0.48e2)*_t1;
  const double _t93 = -_t14*_t52;
  const double _t94 = _t54*(-_t20*_t6 + (0.1e1 / (POW_1_3(nb))));
  const double _t95 = my_piecewise3(_t58, 0, _t93) + my_piecewise3(_t59, 0, _t94);
  const double _t96 = _t61*_t95;
  double _hc0[6];
  f_pw(p, _t4, _t7, _hc0);
  double _hc1[6];
  mbeta(p, _t4, 0, _hc1);
  const double _t28 = 0.8e1*_hc0[0]*_t27;
  const double _t29 = -_t28/_t23;
  const double _t30 = (0.1e1 / ((expm1(_t29))));
  const double _t34 = (M_PI * M_PI * M_CBRTPI)*_hc1[0];
  const double _t35 = _t33*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = _t30*_t36;
  const double _t41 = _t37*_t40;
  const double _t42 = _t40*(0.4e1*_t38 + _t41);
  const double _t43 = _t38*_t42;
  const double _t44 = _t37*_t43;
  const double _t45 = log1p((0.1e1 / 0.48e2)*_t36*_t43/((0.1e1 / 0.48e2)*_t44 + 0.1e1));
  const double _t46 = _hc0[0] + (0.1e1 / 0.8e1)*_t24*_t25*_t45;
  const double _t48 = _hc0[3]*_t3*_t47;
  const double _t49 = 0.8e1*_t48;
  const double _t50 = _hc0[1]*_t6;
  const double _t51 = 0.48e2*_t50;
  const double _t57 = 0.6e1*_t50;
  const double _t64 = 0.18e2*_hc0[0];
  const double _t66 = _t65*(_t48 - _t57*(_t56 + 0.1e1) + _t63*_t64);
  const double _t68 = _t26*_t43;
  const double _t69 = _hc1[0]*_t30*_t33*_t67*_t68*exp(_t29);
  const double _t73 = -_t28*_t67;
  const double _t74 = expm1(_t73);
  const double _t75 = (0.1e1 / (_t74));
  const double _t76 = _t32*_t38*_t75;
  const double _t77 = 0.24e2*_t34*_t67*_t72*_t76;
  const double _t78 = _hc1[0]*_t38;
  const double _t79 = _t31*_t72*_t78*exp(_t73)/((_t25 * _t25)*pow(_t60, 0.5e1)*(_t74 * _t74));
  const double _t81 = POW_1_3(0.18e2)*_hc1[3];
  const double _t82 = _t34*_t80;
  const double _t83 = _t27*_t31*_t75*_t80*_t81/pow(_t1, 0.6e1) + 0.56e2*_t70/(_t1 * _t1 * _t1 * POW_1_3(_t1)) + 0.28e2*_t76*_t82/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t84 = _t42*_t8*_t81/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t85 = _t82*(_t62*_t77 + _t63*_t71 + _t66*_t79 + _t83) + _t84;
  const double _t86 = (0.1e1 / ((_t44 + 0.48e2)));
  const double _t87 = _t31*_t86;
  const double _t88 = _t35*_t68*_t87;
  const double _t89 = _t30*_t88;
  const double _t90 = (0.1e1 / ((_t88 + 0.1e1)));
  const double _t91 = _t24*_t87*_t90;
  const double _t97 = _t65*(_t48 - _t57*(_t56 - 0.1e1) + _t64*_t96);
  const double _t98 = _t82*(_t71*_t96 + _t77*_t95 + _t79*_t97 + _t83) + _t84;
  const double _t99 = _t2*_t22*_t47*_t78*_t86*_t90*(0.2e1*_t38 + _t41)*(_t89 - 0.1e1);
  const double _t100 = -0.1e1 / 0.4e1*_t99;

  const double zk = _t46;
  const double dF_dna = _t46 + _t92*(0.18e2*_t25*_t39*_t45*_t9*(my_piecewise3(_t12, 0, _t55) + my_piecewise3(_t19, 0, _t53)) - _t49 - _t51*(_t7 - 0.1e1) - _t91*(_t85 - _t89*(_t66*_t69 + _t85)));
  const double dF_dnb = _t46 + _t92*(0.18e2*_t25*_t39*_t45*_t9*(my_piecewise3(_t12, 0, _t93) + my_piecewise3(_t19, 0, _t94)) - _t49 - _t51*(_t7 + 0.1e1) - _t91*(-_t89*(_t69*_t97 + _t98) + _t98));
  const double dF_dgaa = _t100;
  const double dF_dgab = -0.1e1 / 0.2e1*_t99;
  const double dF_dgbb = _t100;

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
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = _t2/_t3;
  const double _t5 = _t4/POW_1_3(_t1);
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = (M_PI * M_PI);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t12 - 0.2e1*na;
  const double _t14 = -_t13*_t8 <= 0;
  const double _t15 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t16 = (POW_1_3(na) * POW_1_3(na));
  const double _t17 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t18 = _t17/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t19 = _t16*_t18;
  const double _t20 = _t12 - 0.2e1*nb;
  const double _t21 = -_t20*_t8 <= 0;
  const double _t22 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t23 = _t18*_t22;
  const double _t24 = my_piecewise3(_t14, _t15, _t19) + my_piecewise3(_t21, _t15, _t23);
  const double _t25 = (_t24 * _t24 * _t24);
  const double _t26 = _t11*_t25;
  const double _t27 = 0.1e1 - M_LN2;
  const double _t28 = (0.1e1 / (_t25));
  const double _t29 = (0.1e1 / (_t27));
  const double _t30 = _t10*_t29;
  const double _t31 = _t28*_t30;
  const double _t36 = gaa + 0.2e1*gab + gbb;
  const double _t38 = (_t24 * _t24);
  const double _t39 = (0.1e1 / (_t38));
  const double _t42 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t43 = _t29*_t42;
  const double _t46 = M_CBRT3;
  const double _t54 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t55 = _t4*_t54;
  const double _t58 = _t9 - 0.1e1;
  const double _t61 = _t17*_t22;
  const double _t62 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t63 = (0.2e1 / 0.3e1)*_t62;
  const double _t64 = -_t61*_t63;
  const double _t65 = (0.1e1 / (POW_1_3(na)));
  const double _t66 = _t16*_t8;
  const double _t67 = (0.2e1 / 0.3e1)*_t18;
  const double _t68 = _t67*(_t65 - _t66);
  const double _t69 = my_piecewise3(_t14, 0, _t68) + my_piecewise3(_t21, 0, _t64);
  const double _t76 = -_t13*_t8 <= 0;
  const double _t77 = -_t20*_t8 <= 0;
  const double _t78 = my_piecewise3(_t76, _t15, _t19) + my_piecewise3(_t77, _t15, _t23);
  const double _t79 = (0.1e1 / (_t78));
  const double _t81 = my_piecewise3(_t76, 0, _t68) + my_piecewise3(_t77, 0, _t64);
  const double _t82 = 0.18e2*_t81;
  const double _t84 = -_t7*_t8;
  const double _t85 = _t84 + 0.1e1;
  const double _t90 = 0.8e1*_t42;
  const double _t96 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t97 = (0.1e1 / (_t78 * _t78 * _t78));
  const double _t98 = _t39*_t97;
  const double _t99 = _t96*_t98;
  const double _t101 = 0.48e2*_t81;
  const double _t102 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t103 = _t102*_t42;
  const double _t104 = _t103*_t79;
  const double _t105 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t107 = 0.24e2*_t81;
  const double _t112 = _t29*_t46;
  const double _t115 = (0.1e1 / (_t27 * _t27));
  const double _t116 = _t115*_t36;
  const double _t121 = _t96/pow(_t78, 0.5e1);
  const double _t123 = _t102/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t124 = 0.56e2*_t123;
  const double _t125 = (0.1e1 / (_t78 * _t78));
  const double _t126 = POW_1_3(0.18e2);
  const double _t127 = _t126*_t30;
  const double _t128 = pow(_t1, -0.6e1);
  const double _t132 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t133 = 0.28e2*_t132;
  const double _t136 = _t10*_t126;
  const double _t138 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t147 = (0.1e1 / 0.48e2)*_t1;
  const double _t148 = _t9 + 0.1e1;
  const double _t150 = _t16*_t17;
  const double _t151 = -_t150*_t63;
  const double _t152 = (0.1e1 / (POW_1_3(nb)));
  const double _t153 = _t22*_t8;
  const double _t154 = _t67*(_t152 - _t153);
  const double _t155 = my_piecewise3(_t14, 0, _t151) + my_piecewise3(_t21, 0, _t154);
  const double _t156 = my_piecewise3(_t76, 0, _t151) + my_piecewise3(_t77, 0, _t154);
  const double _t157 = 0.18e2*_t156;
  const double _t159 = _t84 - 0.1e1;
  const double _t163 = 0.48e2*_t156;
  const double _t164 = 0.24e2*_t156;
  const double _t174 = 0.2e1*_t46;
  const double _t178 = _t24*_t46;
  const double _t183 = 0.64e2*_t42;
  const double _t186 = -_t58;
  const double _t187 = (0.1e1 / (_t1 * _t1));
  const double _t192 = 0.6e1*_t8;
  const double _t194 = 0.8e1*_t55;
  const double _t196 = _t58*_t8;
  const double _t198 = 0.48e2*_t196;
  const double _t199 = (_t69 * _t69);
  const double _t200 = _t11*_t24;
  const double _t201 = 0.216e3*_t200;
  const double _t203 = (0.10e2 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t204 = _t203*_t61;
  const double _t205 = 0.4e1*_t8;
  const double _t206 = (0.2e1 / 0.9e1)*_t18;
  const double _t207 = _t206*(0.5e1*_t16*_t187 - _t205*_t65 - 0.1e1/(na * POW_1_3(na)));
  const double _t208 = my_piecewise3(_t14, 0, _t207) + my_piecewise3(_t21, 0, _t204);
  const double _t209 = _t11*_t38;
  const double _t211 = (_t36 * _t36);
  const double _t217 = 0.36e2*_t209;
  const double _t221 = (0.1e1 / (_t24));
  const double _t222 = _t103*_t221;
  const double _t241 = _t28*_t96;
  const double _t242 = _t241*_t90;
  const double _t251 = (0.1e1 / (_t24 * _t24 * _t24 * _t24));
  const double _t256 = 0.288e3*_t222;
  const double _t257 = 0.864e3*_t103;
  const double _t258 = _t257*_t39;
  const double _t259 = _t123*_t221;
  const double _t260 = 0.1344e4*_t69;
  const double _t271 = pow(_t24, -0.5e1);
  const double _t272 = _t271*_t96;
  const double _t277 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t283 = (M_PI * M_PI * M_PI * M_PI);
  const double _t284 = _t271*_t283;
  const double _t285 = _t116*_t284;
  const double _t288 = my_piecewise3(_t76, 0, _t207) + my_piecewise3(_t77, 0, _t204);
  const double _t289 = 0.108e3*_t288;
  const double _t290 = 0.36e2*_t81;
  const double _t294 = (_t81 * _t81);
  const double _t295 = _t294*_t39;
  const double _t298 = _t192*_t85;
  const double _t306 = _t46*_t69;
  const double _t307 = pow(_t24, -0.6e1);
  const double _t314 = _t283*_t98;
  const double _t317 = _t39/pow(_t78, 0.6e1);
  const double _t330 = _t259*_t81;
  const double _t342 = (0.2e1 / 0.9e1)*_t17*_t62;
  const double _t343 = _t342*(-0.2e1*_t65 + 0.5e1*_t66);
  const double _t344 = _t342*(-0.2e1*_t152 + 0.5e1*_t153);
  const double _t345 = my_piecewise3(_t14, 0, _t343) + my_piecewise3(_t21, 0, _t344);
  const double _t356 = 0.672e3*_t259;
  const double _t357 = _t155*_t69;
  const double _t359 = _t155*_t46;
  const double _t367 = my_piecewise3(_t76, 0, _t343) + my_piecewise3(_t77, 0, _t344);
  const double _t368 = 0.108e3*_t367;
  const double _t372 = _t156*_t81;
  const double _t392 = 0.18e2*_t209;
  const double _t395 = _t150*_t203;
  const double _t396 = _t206*(-_t152*_t205 + 0.5e1*_t187*_t22 - 0.1e1/(nb * POW_1_3(nb)));
  const double _t397 = my_piecewise3(_t14, 0, _t395) + my_piecewise3(_t21, 0, _t396);
  const double _t398 = (_t155 * _t155);
  const double _t400 = 0.1344e4*_t259;
  const double _t402 = my_piecewise3(_t76, 0, _t395) + my_piecewise3(_t77, 0, _t396);
  const double _t403 = 0.108e3*_t402;
  const double _t404 = 0.36e2*_t156;
  const double _t405 = (_t156 * _t156);
  const double _t417 = 0.24e2*_t222;
  const double _t424 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t428 = _t105*_t424;
  double _hc0[6];
  f_pw(p, _t6, _t9, _hc0);
  double _hc1[6];
  mbeta(p, _t6, 0, _hc1);
  const double _t32 = 0.8e1*_hc0[0];
  const double _t33 = -_t31*_t32;
  const double _t34 = expm1(_t33);
  const double _t35 = (0.1e1 / (_t34));
  const double _t37 = _t35*_t36;
  const double _t40 = (M_PI * M_PI * M_CBRTPI)*_hc1[0];
  const double _t41 = _t39*_t40;
  const double _t44 = _t41*_t43;
  const double _t45 = _t37*_t44;
  const double _t47 = _t45 + 0.4e1*_t46;
  const double _t48 = _t46*_t47;
  const double _t49 = _t45*_t48;
  const double _t50 = _t36*_t44;
  const double _t51 = log1p((0.1e1 / 0.48e2)*_t48*_t50/((0.1e1 / 0.48e2)*_t49 + 0.1e1));
  const double _t52 = _t27*_t51;
  const double _t53 = _hc0[0] + (0.1e1 / 0.8e1)*_t26*_t52;
  const double _t56 = _hc0[3]*_t55;
  const double _t57 = 0.8e1*_t56;
  const double _t59 = _hc0[1]*_t8;
  const double _t60 = _t58*_t59;
  const double _t70 = _t49 + 0.48e2;
  const double _t71 = (0.1e1 / (_t70));
  const double _t72 = _t48*_t71;
  const double _t73 = _t50*_t72 + 0.1e1;
  const double _t74 = _t71/_t73;
  const double _t75 = _t36*_t74;
  const double _t80 = _hc0[0]*_t79;
  const double _t83 = _t80*_t82;
  const double _t86 = 0.6e1*_t59;
  const double _t87 = _t85*_t86;
  const double _t88 = _t56 - _t87;
  const double _t89 = _t83 + _t88;
  const double _t91 = _hc1[0]*_t29;
  const double _t92 = _t35*_t91;
  const double _t93 = exp(_t33);
  const double _t94 = _t48*_t93;
  const double _t95 = _t92*_t94;
  const double _t100 = _t90*_t95*_t99;
  const double _t106 = _t105*_t40;
  const double _t108 = _t106*_t107;
  const double _t109 = -_t30*_t32*_t97;
  const double _t110 = expm1(_t109);
  const double _t111 = _t36/_t110;
  const double _t113 = _t111*_t112;
  const double _t114 = _t113*_t97;
  const double _t117 = _t116*_t89;
  const double _t118 = _hc1[0]*_t46;
  const double _t119 = _t105*_t118;
  const double _t120 = _t117*_t119;
  const double _t122 = 0.8e1*_t121*exp(_t109)/(_t110 * _t110);
  const double _t129 = _hc1[3]*_t128;
  const double _t130 = _t127*_t129;
  const double _t131 = _t125*_t40;
  const double _t134 = _t111*_t125*_t130 + _t113*_t131*_t133 + _t124;
  const double _t135 = _t101*_t104 + _t108*_t114 + _t120*_t122 + _t134;
  const double _t137 = _t136*_t47;
  const double _t139 = _hc1[3]*_t138;
  const double _t140 = _t137*_t139;
  const double _t141 = _t140*_t39;
  const double _t142 = _t131*_t135 + _t141;
  const double _t143 = _t49*_t71;
  const double _t144 = _t142 - _t143*(_t100*_t89 + _t142);
  const double _t145 = _t144*_t26;
  const double _t146 = _t145*_t75;
  const double _t149 = _t148*_t59;
  const double _t158 = _t157*_t80;
  const double _t160 = _t159*_t86;
  const double _t161 = -_t160 + _t56;
  const double _t162 = _t158 + _t161;
  const double _t165 = _t106*_t164;
  const double _t166 = _t116*_t119;
  const double _t167 = _t162*_t166;
  const double _t168 = _t104*_t163 + _t114*_t165 + _t122*_t167 + _t134;
  const double _t169 = _t131*_t168 + _t141;
  const double _t170 = -_t143*(_t100*_t162 + _t169) + _t169;
  const double _t171 = _t170*_t75;
  const double _t172 = _t171*_t26;
  const double _t173 = _t143 - 0.1e1;
  const double _t175 = _t174 + _t45;
  const double _t176 = _hc1[0]*_t175;
  const double _t177 = _t173*_t176*_t3;
  const double _t179 = _t177*_t178;
  const double _t180 = _t179*_t54*_t74;
  const double _t181 = -0.1e1 / 0.4e1*_t180;
  const double _t182 = (0.1e1 / 0.3e1)*_t56;
  const double _t184 = _hc0[3]*_t4;
  const double _t185 = _t183*_t184;
  const double _t188 = _hc0[1]*_t187;
  const double _t189 = 0.576e3*_t188;
  const double _t190 = _hc0[5]*_t55;
  const double _t191 = -_t190;
  const double _t193 = _hc0[4]*_t192;
  const double _t195 = _hc0[4]*_t55;
  const double _t197 = 0.6e1*_hc0[2];
  const double _t202 = _t201*_t52;
  const double _t210 = 0.108e3*_t209*_t52;
  const double _t212 = (0.1e1 / (_t70 * _t70));
  const double _t213 = _t212*_t29;
  const double _t214 = _t211*_t213/(_t73 * _t73);
  const double _t215 = _t214*_t26;
  const double _t216 = _t144*_t75;
  const double _t218 = 0.8e1*_hc1[3];
  const double _t219 = _hc1[5]*_t5 + _t218;
  const double _t220 = _t105*_t137*_t219;
  const double _t223 = _t37*_t39;
  const double _t224 = _t112*_t37;
  const double _t225 = _t224*_t41;
  const double _t226 = _t130*_t223 + _t133*_t225;
  const double _t227 = _t124 + _t226;
  const double _t228 = _t224*_t28;
  const double _t229 = 0.8e1*_t93;
  const double _t230 = _t229*_t89;
  const double _t231 = (0.1e1 / (_t34 * _t34));
  const double _t232 = _t166*_t231;
  const double _t233 = _t232*_t99;
  const double _t234 = _t108*_t228 + _t230*_t233;
  const double _t235 = _t101*_t222 + _t227 + _t234;
  const double _t236 = _hc1[3]*_t10*_t2*_t54;
  const double _t237 = _t235*_t236;
  const double _t238 = _hc0[0]*_t221;
  const double _t239 = _t238*_t82;
  const double _t240 = -_t239 - _t88;
  const double _t243 = _t240*_t242;
  const double _t244 = _t235*_t40;
  const double _t245 = _t140 - _t243*_t95 + _t244;
  const double _t246 = 0.2e1*_t245;
  const double _t247 = _t223*_t71;
  const double _t248 = _t139*_t47;
  const double _t249 = _t127*_t247*_t248;
  const double _t250 = _t231*_t42;
  const double _t252 = _t115*_t211*_t212*_t251;
  const double _t253 = _t174*_t250*_t252*_t40*_t47;
  const double _t254 = _t247*_t29;
  const double _t255 = _t244*_t254;
  const double _t261 = _t106*_t224;
  const double _t262 = 0.144e3*_t261*_t28;
  const double _t263 = _t126*_t129;
  const double _t264 = _t263*_t31*_t37;
  const double _t265 = _t264*_t69;
  const double _t266 = 0.720e3*_t251*_t261;
  const double _t267 = _t132*_t40;
  const double _t268 = _t228*_t267;
  const double _t269 = _t118*_t132;
  const double _t270 = 0.448e3*_t269;
  const double _t273 = _t231*_t93;
  const double _t274 = _t240*_t273;
  const double _t275 = _t116*_t274;
  const double _t276 = _t272*_t275;
  const double _t278 = _t119*_t277*_t36/(_t27 * _t27 * _t27);
  const double _t279 = _t278/pow(_t24, 0.8e1);
  const double _t280 = _t279*((_t239 + _t56 + 0.6e1*_t60) * (_t239 + _t56 + 0.6e1*_t60));
  const double _t281 = 0.64e2*_t273;
  const double _t282 = 0.16e2*_t93;
  const double _t286 = _t231*_t263;
  const double _t287 = _t282*_t285*_t286;
  const double _t291 = -_t56;
  const double _t292 = _t221*(_t186*_t86 + _t291);
  const double _t293 = 0.432e3*_hc0[0];
  const double _t296 = -_t195;
  const double _t297 = _t197*_t8;
  const double _t299 = 0.72e2*_t188;
  const double _t300 = _t184*_t90;
  const double _t301 = _t298*(_t296 + _t297*_t85) + _t299*_t58 + _t300 - _t55*(_t191 + _t193*_t85);
  const double _t302 = _t229*_t232;
  const double _t303 = _t272*_t302;
  const double _t304 = 0.128e3*exp(-0.16e2*_hc0[0]*_t31);
  const double _t305 = _t304/(_t34 * _t34 * _t34);
  const double _t308 = _hc1[0]*_t105*_t275*_t307*_t96;
  const double _t309 = _t223/pow(_t1, 0.7e1);
  const double _t310 = _t127*_t309;
  const double _t311 = 0.56e2*_hc1[3]*_t310 + _t219*_t310 + 0.1120e4*_t102/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + 0.952e3*_t225/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t312 = _t220*_t39;
  const double _t313 = _t282*_t89;
  const double _t315 = _t313*_t314;
  const double _t316 = _t126*_t248*_t29*_t35;
  const double _t318 = _t317*((0.6e1*_hc0[1]*_t186*_t8 - _t56 - _t83) * (0.6e1*_hc0[1]*_t186*_t8 - _t56 - _t83));
  const double _t319 = _hc1[0]*_t115*_t277;
  const double _t320 = _t318*_t319;
  const double _t321 = _t250*_t304*_t48;
  const double _t322 = _t183*_t35*_t94;
  const double _t323 = _t79*(_t291 + _t87);
  const double _t324 = _t125*_t293;
  const double _t325 = -_t289*_t80 - _t290*_t323 + _t294*_t324 + _t301;
  const double _t326 = _t125*_t236;
  const double _t327 = _t135*_t326;
  const double _t328 = _t121*_t92;
  const double _t329 = _t135*_t328;
  const double _t331 = _t268*_t81;
  const double _t332 = _t278*_t318;
  const double _t333 = _t302*_t99;
  const double _t334 = _t116*_t286;
  const double _t335 = _t117*_t273;
  const double _t336 = _t335*_t99;
  const double _t337 = _t120*_t241*_t273*_t97;
  const double _t338 = _t37*_t40*_t43*_t72;
  const double _t339 = _t200*_t75;
  const double _t340 = _t148*_t297 + _t195;
  const double _t341 = _hc0[1]*_t7/(_t1 * _t1 * _t1);
  const double _t346 = _t162*_t229;
  const double _t347 = _t165*_t228 + _t233*_t346;
  const double _t348 = _t163*_t222 + _t227 + _t347;
  const double _t349 = _t236*_t348;
  const double _t350 = _t157*_t238;
  const double _t351 = -_t161 - _t350;
  const double _t352 = _t242*_t351;
  const double _t353 = _t348*_t40;
  const double _t354 = _t140 - _t352*_t95 + _t353;
  const double _t355 = _t254*_t353;
  const double _t358 = _t155*_t264;
  const double _t360 = 0.672e3*_t267*_t28*_t29*_t37;
  const double _t361 = 0.224e3*_t269;
  const double _t362 = _t273*_t351;
  const double _t363 = _t116*_t362;
  const double _t364 = _t272*_t363;
  const double _t365 = _t126*_t218;
  const double _t366 = _t128*_t365;
  const double _t369 = 0.6e1*_t149 + _t56;
  const double _t370 = _t221*_t369;
  const double _t371 = _t293*_t39;
  const double _t373 = _t159*_t297 + _t296;
  const double _t374 = _t300 - _t55*(_t159*_t193 + _t191);
  const double _t375 = _t298*_t373 + 0.72e2*_t341 + _t374;
  const double _t376 = _hc1[0]*_t105*_t307*_t363*_t96;
  const double _t377 = _t279*_t351;
  const double _t378 = _t35*_t93;
  const double _t379 = _t138*_t29*_t314*_t365*_t378*_t47;
  const double _t380 = _t162*_t317*_t89;
  const double _t381 = _t319*_t380;
  const double _t382 = _t168*_t326;
  const double _t383 = _t79*(_t160 + _t291);
  const double _t384 = -_t157*_t323 + _t324*_t372 - _t368*_t80 + _t375 - _t383*_t82;
  const double _t385 = _t168*_t328;
  const double _t386 = _t156*_t268;
  const double _t387 = _t314*_t366;
  const double _t388 = _t116*_t162*_t273;
  const double _t389 = _t388*_t99;
  const double _t390 = _t278*_t380;
  const double _t391 = _t167*_t241*_t273*_t97;
  const double _t393 = -_t170;
  const double _t394 = _t185 + _t194*(_t148*_t193 + _t190);
  const double _t399 = 0.2e1*_t354;
  const double _t401 = _t279*((_t350 + _t369) * (_t350 + _t369));
  const double _t406 = _t148*_t299 + _t159*_t192*_t373 + _t374;
  const double _t407 = _t162*_t282;
  const double _t408 = _t314*_t407;
  const double _t409 = _t317*((_t158 + _t369) * (_t158 + _t369));
  const double _t410 = _t319*_t409;
  const double _t411 = _t324*_t405 - _t383*_t404 - _t403*_t80 + _t406;
  const double _t412 = _t278*_t409;
  const double _t413 = _t177*_t42;
  const double _t414 = 0.6e1*_t178*_t413;
  const double _t415 = 0.18e2*_t413;
  const double _t416 = _t179*_t43;
  const double _t418 = 0.28e2*_t123 + _t226;
  const double _t419 = _t40*(_t234 + _t417*_t81 + _t418);
  const double _t420 = _t175*_t46;
  const double _t421 = _t420*_t45*_t71;
  const double _t422 = _t136*_t139*_t175;
  const double _t423 = _t112*_t176*_t378;
  const double _t425 = ((_hc1[0]) * (_hc1[0]));
  const double _t426 = _t29*_t425;
  const double _t427 = _t247*_t42*_t420*_t424*_t426;
  const double _t429 = _t102*_t47;
  const double _t430 = _t175*_t231*_t252*_t425*_t428*_t429;
  const double _t431 = 0.3e1*M_CBRT2*_t129*_t176*_t254*_t47*_t96 - _t422;
  const double _t432 = _t74*(_t1*(_t11*_t24*(_t143*(-_t243*_t423 + _t419 + _t422) + _t235*_t427 + _t245*_t421 - _t246*_t430 - _t419 + _t431) - _t216*_t416 - _t306*_t415) - _t414);
  const double _t433 = (0.1e1 / 0.24e2)*_t432;
  const double _t434 = _t40*(_t156*_t417 + _t347 + _t418);
  const double _t435 = _t74*(_t1*(_t11*_t24*(_t143*(-_t352*_t423 + _t422 + _t434) + _t348*_t427 + _t354*_t421 - _t399*_t430 + _t431 - _t434) - _t171*_t416 - _t359*_t415) - _t414);
  const double _t436 = (0.1e1 / 0.24e2)*_t435;
  const double _t437 = (_t175 * _t175);
  const double _t438 = _t102*_t437;
  const double _t439 = pow(M_PI, 0.7e1)*_t309;
  const double _t440 = _t221*_t426*_t74*(_t1*_t11*_t35*(0.12e2*_hc1[0]*_t213*_t437*_t439*_t47 - 0.4e1*_t428*_t438*_t71 + _t428*_t46 - _t429*_t439*_t71*_t91) - 0.2e1*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t138*(_t173 * _t173)*_t438*_t74);
  const double _t441 = (0.1e1 / 0.4e1)*_t440;
  const double _t442 = (0.1e1 / 0.2e1)*_t440;

  const double zk = _t53;
  const double dF_dna = _t147*(0.18e2*_t11*_t27*_t38*_t51*_t69 - _t146 - _t57 - 0.48e2*_t60) + _t53;
  const double dF_dnb = _t147*(0.18e2*_t11*_t155*_t27*_t38*_t51 - 0.48e2*_t149 - _t172 - _t57) + _t53;
  const double dF_dgaa = _t181;
  const double dF_dgab = -0.1e1 / 0.2e1*_t180;
  const double dF_dgbb = _t181;
  const double d2F_dna2 = (0.1e1 / 0.288e3)*_t1*(-(_t144 * _t144)*_t215 + _t185 - _t186*_t189 - _t194*(_t186*_t193 + _t191) + _t198*(_t195 + _t196*_t197) + _t199*_t202 + _t208*_t210 - _t216*_t217*_t69 + _t339*(_t220 + 0.2e1*_t237 + (_t245 * _t245)*_t253 - _t246*_t249 - _t246*_t255 - _t338*(_t100*_t325 + _t312 + _t313*_t329 + _t315*_t316 + _t320*_t321 - _t320*_t322 + 0.2e1*_t327 + _t41*(_t101*_t264 - _t256*_t288 + _t257*_t295 - _t262*_t288 + _t266*_t294 + _t270*_t336 - _t281*_t332 + _t305*_t332 + _t311 + _t315*_t334 + _t325*_t333 + 0.1344e4*_t330 + 0.1344e4*_t331 + 0.384e3*_t337*_t81)) + _t40*(_t199*_t258 + _t199*_t266 - _t208*_t256 - _t208*_t262 - _t240*_t287 + _t259*_t260 + _t260*_t268 + 0.48e2*_t265 - _t270*_t276 - _t280*_t281 + _t280*_t305 + _t303*(-_t238*_t289 - _t290*_t292 + _t293*_t295 + _t301) - 0.384e3*_t306*_t308 + _t311))) + (0.3e1 / 0.4e1)*_t11*_t27*_t38*_t51*_t69 - 0.1e1 / 0.24e2*_t146 - _t182 - 0.2e1*_t60;
  const double d2F_dna_dnb = (0.1e1 / 0.288e3)*_t1*(_t145*_t214*_t393 + _t155*_t201*_t52*_t69 - _t155*_t216*_t392 - _t171*_t392*_t69 + _t198*_t340 + _t210*_t345 + _t339*(_t220 + _t237 - _t245*_t249 + _t245*_t253*_t354 - _t245*_t355 - _t249*_t354 - _t255*_t354 - _t338*(_t100*_t384 + _t162*_t379 + _t230*_t385 + _t312 + _t321*_t381 - _t322*_t381 + _t327 + _t329*_t346 + _t379*_t89 + _t382 + _t41*(_t107*_t264 + 0.192e3*_t156*_t337 + _t156*_t356 + _t164*_t264 - _t256*_t367 + _t258*_t372 - _t262*_t367 + _t266*_t372 - _t281*_t390 + _t305*_t390 + _t311 + 0.672e3*_t330 + 0.672e3*_t331 + _t333*_t384 + _t335*_t387 + _t336*_t361 + _t361*_t389 + 0.672e3*_t386 + _t387*_t388 + 0.192e3*_t391*_t81)) + _t349 + _t40*(_t155*_t356 + _t240*_t305*_t377 - _t256*_t345 + _t258*_t357 - _t262*_t345 + 0.24e2*_t265 + _t266*_t357 - 0.64e2*_t274*_t377 - _t275*_t284*_t366 - _t276*_t361 - _t285*_t362*_t366 + _t303*(-_t157*_t292 - _t238*_t368 + _t370*_t82 + _t371*_t372 + _t375) + _t306*_t360 - 0.192e3*_t306*_t376 - 0.192e3*_t308*_t359 + _t311 + _t356*_t69 + 0.24e2*_t358 + _t359*_t360 - _t361*_t364)) + 0.576e3*_t341 + _t394) + (0.3e1 / 0.8e1)*_t11*_t155*_t27*_t38*_t51 + (0.3e1 / 0.8e1)*_t11*_t27*_t38*_t51*_t69 - 0.1e1 / 0.48e2*_t146 - _t149 - 0.1e1 / 0.48e2*_t172 - _t182 - _t60;
  const double d2F_dnb2 = (0.1e1 / 0.288e3)*_t1*(_t148*_t189 + 0.48e2*_t148*_t340*_t8 - _t155*_t171*_t217 + _t202*_t398 + _t210*_t397 - _t215*(_t393 * _t393) + _t339*(_t220 - _t249*_t399 + _t253*(_t354 * _t354) - _t338*(_t100*_t411 + _t312 + _t316*_t408 + _t321*_t410 - _t322*_t410 + 0.2e1*_t382 + _t385*_t407 + _t41*(0.384e3*_t156*_t391 + _t156*_t400 + _t163*_t264 - _t256*_t402 + _t258*_t405 - _t262*_t402 + _t266*_t405 + _t270*_t389 - _t281*_t412 + _t305*_t412 + _t311 + _t333*_t411 + _t334*_t408 + 0.1344e4*_t386)) + 0.2e1*_t349 - _t355*_t399 + _t40*(_t155*_t400 - _t256*_t397 + _t258*_t398 - _t262*_t397 + _t266*_t398 + 0.1344e4*_t267*_t28*_t29*_t359*_t37 - _t270*_t364 - _t281*_t401 - _t287*_t351 + _t303*(-_t238*_t403 + _t370*_t404 + _t371*_t405 + _t406) + _t305*_t401 + _t311 + 0.48e2*_t358 - 0.384e3*_t359*_t376)) + _t394) + (0.3e1 / 0.4e1)*_t11*_t155*_t27*_t38*_t51 - 0.2e1*_t149 - 0.1e1 / 0.24e2*_t172 - _t182;
  const double d2F_dna_dgaa = _t433;
  const double d2F_dna_dgab = (0.1e1 / 0.12e2)*_t432;
  const double d2F_dna_dgbb = _t433;
  const double d2F_dnb_dgaa = _t436;
  const double d2F_dnb_dgab = (0.1e1 / 0.12e2)*_t435;
  const double d2F_dnb_dgbb = _t436;
  const double d2F_dgaa2 = _t441;
  const double d2F_dgaa_dgab = _t442;
  const double d2F_dgaa_dgbb = _t441;
  const double d2F_dgab2 = _t440;
  const double d2F_dgab_dgbb = _t442;
  const double d2F_dgbb2 = _t441;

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
