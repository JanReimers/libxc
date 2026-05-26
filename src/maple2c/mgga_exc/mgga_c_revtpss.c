/*
  Generated from python/mgga_exc/mgga_c_revtpss.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_revtpss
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

static inline void tpss_xi2(const xc_func_type *p, double z, double xt, double xs0, double xs1, double *out) {
  const double _t1 = (xt * xt);
  const double _t2 = M_CBRT2;
  const double _t3 = (xs0 * xs0);
  const double _t4 = z + 0.1e1;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = _t2*_t3*_t5;
  const double _t7 = (xs1 * xs1);
  const double _t8 = 0.1e1 - z;
  const double _t9 = (_t8 * POW_1_3(_t8) * POW_1_3(_t8));
  const double _t10 = _t2*_t7*_t9;
  const double _t11 = M_CBRT3;
  const double _t12 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t13 = (z * z);
  const double _t14 = _t13 - 0.1e1;
  const double _t15 = _t12*_t14;
  const double _t16 = _t11*_t15;
  const double _t17 = POW_1_3(0.6e1);
  const double _t18 = (0.1e1 / 0.24e2)*_t15*_t17;
  const double _t19 = _t18*_t9;
  const double _t20 = _t18*_t5;
  const double _t21 = (0.1e1 / 0.6e1)*_t16;
  const double _t22 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t23 = (POW_1_3(_t8) * POW_1_3(_t8));
  const double _t24 = _t17*(_t22*_t3 - _t23*_t7);
  const double _t25 = 0.5e1*_t14;
  const double _t26 = 0.6e1*z;
  const double _t27 = _t11*(-0.4e1*_t1 + _t10 + _t6);
  const double _t28 = (0.1e1 / 0.72e2)*_t12*_t17;

  const double f = -0.1e1 / 0.12e2*_t16*(-_t1 + (0.1e1 / 0.4e1)*_t10 + (0.1e1 / 0.4e1)*_t6);
  const double df_dxs1 = -_t19*xs1;
  const double d2f_dxs12 = -_t19;
  const double df_dxs0 = -_t20*xs0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = -_t20;
  const double df_dxt = _t21*xt;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _t21;
  const double df_dz = -0.1e1 / 0.144e3*_t12*(_t24*_t25 + _t26*_t27);
  const double d2f_dz_dxs1 = _t23*_t28*xs1*(0.5e1*_t13 - _t26*_t8 - 0.5e1);
  const double d2f_dz_dxs0 = -_t22*_t28*xs0*(0.5e1*_t13 + _t26*_t4 - 0.5e1);
  const double d2f_dz_dxt = (0.1e1 / 0.3e1)*_t11*_t12*xt*z;
  const double d2f_dz2 = -0.1e1 / 0.216e3*_t12*(_t17*_t25*(_t3/POW_1_3(_t4) + _t7/POW_1_3(_t8)) + 0.30e2*_t24*z + 0.9e1*_t27);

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
}

static inline void tpss_C0_den(const xc_func_type *p, double z, double xt, double xs0, double xs1, double *out) {
  double _hc0[15];
  tpss_xi2(p, z, xt, xs0, xs1, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = (0.1e1 / (_t2 * POW_1_3(_t2))) + (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = -0.1e1/(_t2 * _t2 * POW_1_3(_t2)) + (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t6 = 0.4e1*_t5;
  const double _t7 = 0.3e1*_t3;

  const double f = _hc0[0]*_t4 + 0.1e1;
  const double df_dxs1 = _hc0[1]*_t4;
  const double d2f_dxs12 = _hc0[2]*_t4;
  const double df_dxs0 = _hc0[3]*_t4;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = _hc0[5]*_t4;
  const double df_dxt = _hc0[6]*_t4;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _hc0[9]*_t4;
  const double df_dz = -0.1e1 / 0.6e1*_hc0[0]*_t6 + (0.1e1 / 0.2e1)*_hc0[10]*_t3;
  const double d2f_dz_dxs1 = -0.1e1 / 0.6e1*_hc0[1]*_t6 + (0.1e1 / 0.2e1)*_hc0[11]*_t3;
  const double d2f_dz_dxs0 = (0.1e1 / 0.6e1)*_hc0[12]*_t7 - 0.1e1 / 0.6e1*_hc0[3]*_t6;
  const double d2f_dz_dxt = (0.1e1 / 0.6e1)*_hc0[13]*_t7 - 0.1e1 / 0.6e1*_hc0[6]*_t6;
  const double d2f_dz2 = (0.14e2 / 0.9e1)*_hc0[0]*((0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2))) + (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)))) - 0.4e1 / 0.3e1*_hc0[10]*_t5 + (0.1e1 / 0.2e1)*_hc0[14]*_t3;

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
}

static inline void tpss_aux(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = z + 0.1e1;
  const double _t3 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t4 = 0.1e1 - z;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = _t3*ts0 + _t5*ts1;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t1*_t7;
  const double _t9 = (xt * xt);
  const double _t10 = (0.1e1 / 0.4e1)*_t9;
  const double _t11 = _t10*_t8;
  const double _t12 = _t11 > 0.1e1;
  const double _t13 = _t1/(_t6 * _t6);
  const double _t14 = _t10*_t13;
  const double _t15 = (0.1e1 / 0.2e1)*_t1*_t9/(_t6 * _t6 * _t6);
  const double _t16 = (0.1e1 / 0.2e1)*_t8;
  const double _t17 = _t13*xt;
  const double _t18 = (0.1e1 / 0.2e1)*_t17;
  const double _t19 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t20 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t21 = _t19*ts0 - _t20*ts1;
  const double _t22 = _t13*_t9;
  const double _t23 = _t21*_t7;
  const double _t24 = (0.5e1 / 0.6e1)*_t22;

  const double f = my_piecewise3(_t12, 0.1e1, _t11);
  const double df_dts1 = my_piecewise3(_t12, 0, -_t14*_t5);
  const double d2f_dts12 = my_piecewise3(_t12, 0, _t15*(_t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double df_dts0 = my_piecewise3(_t12, 0, -_t14*_t3);
  const double d2f_dts0_dts1 = my_piecewise3(_t12, 0, _t15*_t3*_t5);
  const double d2f_dts02 = my_piecewise3(_t12, 0, _t15*(_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double df_dxt = my_piecewise3(_t12, 0, _t16*xt);
  const double d2f_dxt_dts1 = my_piecewise3(_t12, 0, -_t18*_t5);
  const double d2f_dxt_dts0 = my_piecewise3(_t12, 0, -_t18*_t3);
  const double d2f_dxt2 = my_piecewise3(_t12, 0, _t16);
  const double df_dz = my_piecewise3(_t12, 0, -0.5e1 / 0.12e2*_t21*_t22);
  const double d2f_dz_dts1 = my_piecewise3(_t12, 0, _t20*_t24*(_t23*_t4 + 0.1e1 / 0.2e1));
  const double d2f_dz_dts0 = my_piecewise3(_t12, 0, _t19*_t24*(_t2*_t23 - 0.1e1 / 0.2e1));
  const double d2f_dz_dxt = my_piecewise3(_t12, 0, -0.5e1 / 0.6e1*_t17*_t21);
  const double d2f_dz2 = my_piecewise3(_t12, 0, (0.5e1 / 0.18e2)*_t22*(0.5e1*(_t21 * _t21)*_t7 - ts1/POW_1_3(_t4) - ts0/POW_1_3(_t2)));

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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_revtpss_params *params;

  assert(p->params != NULL);
  params = (mgga_c_revtpss_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = M_CBRT2*_t1;
  const double _t4 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t5 = POW_1_3(0.6e1)*_t4;
  const double _t7 = POW_1_3(0.12e2)*_t4;
  const double _t12 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  double _hc0[15];
  tpss_aux(p, 0, _t1, _t2, _t2, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  double _hc2[15];
  tpss_C0_den(p, _hc1[0], _t1, _t3, _t3, _hc2);
  double _hc3[21];
  f_pbe(p, _t5, 0, _t1, 0, 0, _hc3);
  double _hc4[21];
  f_pbe(p, _t5, _hc1[0], _t1, 0, 0, _hc4);
  const double _t6 = _hc1[0] - 0.1e1;
  const double _t8 = _t7*POW_1_3(-0.1e1/_t6);
  const double _t9 = _hc1[0] + 0.1e1;
  const double _t10 = ((_hc0[0]) * (_hc0[0]));
  const double _t11 = params->C0_c[0]/((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t13 = (0.1e1 / 0.2e1)*_hc4[0];
  double _hc5[21];
  f_pbe(p, _t8, -0.1e1, _t3, 0, 0, _hc5);
  double _hc6[21];
  f_pbe(p, _t8, -0.1e1, _t3, 0, 0, _hc6);
  double _hc7[21];
  f_pbe(p, _t7*POW_1_3((0.1e1 / (_t9))), 0.1e1, _t3, 0, 0, _hc7);
  const double _t14 = -_hc3[0]*(_t10*_t11 + 0.1e1) + _t10*(_t11 + 0.1e1)*(my_piecewise3(_t12, _t13, -0.1e1 / 0.2e1*_t6*my_piecewise3(-_hc4[0] + _hc5[0] > 0, _hc6[0], _hc4[0])) + my_piecewise3(_t12, _t13, (0.1e1 / 0.2e1)*_t9*my_piecewise3(-_hc4[0] + _hc7[0] > 0, _hc7[0], _hc4[0])));

  const double zk = -_t14*(-((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t14*params->d + 0.1e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_revtpss_params *params;

  assert(p->params != NULL);
  params = (mgga_c_revtpss_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = _t4*ta;
  const double _t6 = _t5/(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = M_CBRT2;
  const double _t8 = _t3*_t7;
  const double _t9 = (0.1e1 / (M_CBRTPI));
  const double _t10 = POW_1_3(0.6e1)*_t9;
  const double _t11 = (0.1e1 / (POW_1_3(na)));
  const double _t12 = (0.1e1 / 0.2e1)*_t11;
  const double _t13 = _t10*_t12;
  const double _t15 = POW_1_3(0.12e2)*_t9;
  const double _t24 = (0.1e1 / 0.2e1)*na;
  const double _t25 = 0.1e1 <= p->zeta_threshold || _t24 <= p->dens_threshold;
  const double _t38 = 0.8e1*_t1/na;
  const double _t39 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t42 = 0.5e1*_t11*_t5;
  const double _t49 = _t38*_t7;
  const double _t50 = (0.1e1 / 0.6e1)*_t2;
  const double _t54 = (0.1e1 / 0.6e1)*na;
  const double _t56 = (0.1e1 / (_t1));
  const double _t58 = _t2*_t56;
  const double _t62 = (0.1e1 / 0.2e1)*_t58*_t7;
  double _hc0[15];
  tpss_aux(p, 0, _t3, _t6, _t6, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  double _hc2[15];
  tpss_C0_den(p, _hc1[0], _t3, _t8, _t8, _hc2);
  double _hc3[21];
  f_pbe(p, _t13, 0, _t3, 0, 0, _hc3);
  double _hc4[21];
  f_pbe(p, _t13, _hc1[0], _t3, 0, 0, _hc4);
  const double _t14 = _hc1[0] - 0.1e1;
  const double _t16 = _t12*_t15*POW_1_3(-0.1e1/_t14);
  const double _t17 = _hc1[0] + 0.1e1;
  const double _t18 = _t15*POW_1_3((0.1e1 / (_t17)));
  const double _t19 = ((_hc0[0]) * (_hc0[0]));
  const double _t20 = params->C0_c[0]/((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t21 = _t19*_t20 + 0.1e1;
  const double _t22 = _hc3[0]*_t21;
  const double _t23 = _t20 + 0.1e1;
  const double _t26 = (0.1e1 / 0.2e1)*_hc4[0];
  const double _t28 = (0.1e1 / 0.2e1)*_t14;
  const double _t30 = (0.1e1 / 0.2e1)*_t17;
  const double _t40 = (0.1e1 / ((_hc2[0])));
  const double _t41 = _hc2[1]*_t7 + _hc2[3]*_t7 + _hc2[6];
  const double _t43 = _hc0[1]*_t42 + _hc0[3]*_t42 + 0.4e1*_hc0[6]*_t1;
  const double _t44 = _hc3[0]*_t20;
  const double _t45 = 0.4e1*_hc0[0];
  const double _t46 = pow(_hc2[0], -0.5e1);
  const double _t47 = _t2*(_hc4[15]*_t10 + _hc4[6]*_t38);
  const double _t48 = -0.1e1 / 0.12e2*_t47;
  const double _t51 = -0.1e1 / 0.6e1*_t47;
  const double _t52 = _t19*_t23;
  const double _t57 = 0.2e1*_hc0[0];
  const double _t59 = _hc0[6]*_t58;
  const double _t60 = _hc4[6]*_t58;
  const double _t61 = (0.1e1 / 0.4e1)*_t60;
  const double _t63 = (0.1e1 / 0.2e1)*_t60;
  double _hc5[21];
  f_pbe(p, _t16, -0.1e1, _t8, 0, 0, _hc5);
  double _hc6[21];
  f_pbe(p, _t16, -0.1e1, _t8, 0, 0, _hc6);
  double _hc7[21];
  f_pbe(p, _t12*_t18, 0.1e1, _t8, 0, 0, _hc7);
  const double _t27 = -_hc4[0] + _hc5[0] > 0;
  const double _t29 = -_hc4[0] + _hc7[0] > 0;
  const double _t31 = my_piecewise3(_t25, _t26, -_t28*my_piecewise3(_t27, _hc6[0], _hc4[0])) + my_piecewise3(_t25, _t26, _t30*my_piecewise3(_t29, _hc7[0], _hc4[0]));
  const double _t32 = _t23*_t31;
  const double _t33 = _t19*_t32;
  const double _t34 = -_t22 + _t33;
  const double _t35 = _t34*params->d;
  const double _t36 = -((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t35 + 0.1e1;
  const double _t37 = _t34*_t36;
  const double _t53 = 0.32e2*_t1*_t19*_t31*_t39*_t41*_t46*params->C0_c[0] + _t2*_t21*(_hc3[15]*_t10 + _hc3[6]*_t38) - _t32*_t39*_t43*_t45 - _t39*_t44*_t45*(0.8e1*_hc0[0]*_t1*_t40*_t41 - _t43) + 0.6e1*_t52*(my_piecewise3(_t25, _t48, -_t28*my_piecewise3(_t27, -_t50*(_hc6[15]*_t15*POW_1_3(-0.1e1/_t14) + _hc6[6]*_t49), _t51)) + my_piecewise3(_t25, _t48, _t30*my_piecewise3(_t29, -_t50*(_hc7[15]*_t18 + _hc7[6]*_t49), _t51)));
  const double _t55 = _t19*_t35;
  const double _t64 = _hc3[6]*_t2*_t21*_t56 + 0.4e1*_t19*_t2*_t31*_t41*_t46*_t56*params->C0_c[0] - _t32*_t57*_t59 - _t44*_t57*_t58*(-_hc0[6] + _t40*_t41*_t57) - 0.2e1*_t52*(my_piecewise3(_t25, _t61, -_t28*my_piecewise3(_t27, _hc6[6]*_t62, _t63)) + my_piecewise3(_t25, _t61, _t30*my_piecewise3(_t29, _hc7[6]*_t62, _t63)));
  const double _t65 = 0.2e1*_t32 - 0.2e1*_t44;

  const double zk = -_t37;
  const double dF_dna = -_t36*_t53*_t54 - _t37 - _t54*_t55*(-_hc0[0]*_t53 + 0.6e1*_t34*_t39*_t43);
  const double dF_dgaa = _t24*(_t36*_t64 - _t55*(_hc0[0]*_t64 - 0.3e1*_t34*_t59));
  const double dF_dla = 0;
  const double dF_dta = _hc0[0]*_t4*(_hc0[1] + _hc0[3])*(_hc0[0]*_t35*(_t19*_t65 - 0.3e1*_t22 + 0.3e1*_t33) - _t36*_t65)/(POW_1_3(na) * POW_1_3(na));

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
  mgga_c_revtpss_params *params;

  assert(p->params != NULL);
  params = (mgga_c_revtpss_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t6 = _t5*ta;
  const double _t7 = _t4*_t6;
  const double _t8 = M_CBRT2;
  const double _t9 = _t3*_t8;
  const double _t10 = (0.1e1 / (POW_1_3(na)));
  const double _t11 = (0.1e1 / (M_CBRTPI));
  const double _t12 = POW_1_3(0.6e1)*_t11;
  const double _t13 = _t10*_t12;
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = (0.1e1 / 0.2e1)*_t10;
  const double _t17 = POW_1_3(0.12e2)*_t11;
  const double _t29 = (0.1e1 / 0.2e1)*na;
  const double _t30 = 0.1e1 <= p->zeta_threshold || _t29 <= p->dens_threshold;
  const double _t45 = _t1/na;
  const double _t46 = 0.8e1*_t45;
  const double _t49 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t56 = 0.4e1*_t1;
  const double _t58 = _t10*_t6;
  const double _t77 = (0.1e1 / 0.6e1)*_t2;
  const double _t85 = (0.1e1 / 0.6e1)*na;
  const double _t89 = (0.1e1 / (_t1));
  const double _t93 = _t2*_t89;
  const double _t102 = _t2*_t8;
  const double _t103 = (0.1e1 / 0.2e1)*_t102*_t89;
  const double _t112 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t121 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t123 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t124 = _t123*gaa;
  const double _t128 = 0.112e3*_t45;
  const double _t130 = 0.8e1*_t3;
  const double _t136 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t137 = 0.7e1*_t1;
  const double _t139 = 0.4e1*gaa;
  const double _t144 = 0.40e2*_t121;
  const double _t145 = _t144*_t6;
  const double _t146 = 0.5e1*_t58;
  const double _t148 = 0.5e1*_t6;
  const double _t149 = _t148/pow(na, 0.5e1);
  const double _t160 = _t46*_t8;
  const double _t161 = 0.8e1*_t9;
  const double _t162 = (0.1e1 / 0.36e2)*_t49;
  const double _t169 = 0.8e1*_t89;
  const double _t170 = 0.8e1*_t2;
  const double _t171 = _t10*_t89;
  const double _t172 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t174 = 0.4e1*_t121;
  const double _t182 = 0.4e1*_t89;
  const double _t183 = (0.1e1 / (na * na * na * na));
  const double _t184 = _t148*_t183*_t89;
  const double _t186 = 0.16e2*_t121;
  const double _t194 = 0.4e1*_t2;
  const double _t195 = _t194*_t5;
  const double _t196 = M_CBRT3*_t11*_t171;
  const double _t197 = (0.1e1 / 0.6e1)*_t49;
  const double _t208 = (0.1e1 / (na * na * na));
  const double _t209 = _t183*_t8;
  const double _t211 = _t172*_t8;
  const double _t212 = 0.10e2*ta/(na * na * na * na * POW_1_3(na));
  const double _t218 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t219 = (0.1e1 / (gaa));
  const double _t220 = _t2*_t219;
  const double _t221 = _t172*_t219;
  const double _t229 = (0.1e1 / 0.4e1)*_t102;
  const double _t236 = _t208*_t89;
  double _hc0[15];
  tpss_aux(p, 0, _t3, _t7, _t7, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  double _hc2[15];
  tpss_C0_den(p, _hc1[0], _t3, _t9, _t9, _hc2);
  double _hc3[21];
  f_pbe(p, _t14, 0, _t3, 0, 0, _hc3);
  double _hc4[21];
  f_pbe(p, _t14, _hc1[0], _t3, 0, 0, _hc4);
  const double _t16 = _hc1[0] - 0.1e1;
  const double _t18 = _t17*POW_1_3(-0.1e1/_t16);
  const double _t19 = _t15*_t18;
  const double _t20 = _hc1[0] + 0.1e1;
  const double _t21 = POW_1_3((0.1e1 / (_t20)));
  const double _t22 = _t17*_t21;
  const double _t23 = ((_hc0[0]) * (_hc0[0]));
  const double _t24 = (0.1e1 / ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0])));
  const double _t25 = _t24*params->C0_c[0];
  const double _t26 = _t23*_t25 + 0.1e1;
  const double _t27 = _hc3[0]*_t26;
  const double _t28 = _t25 + 0.1e1;
  const double _t31 = (0.1e1 / 0.2e1)*_hc4[0];
  const double _t33 = (0.1e1 / 0.2e1)*_t16;
  const double _t35 = (0.1e1 / 0.2e1)*_t20;
  const double _t40 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t44 = _hc3[15]*_t12;
  const double _t47 = _hc3[6]*_t46 + _t44;
  const double _t48 = _t2*_t26;
  const double _t50 = _hc3[0]*_t25;
  const double _t51 = 0.4e1*_t50;
  const double _t52 = (0.1e1 / ((_hc2[0])));
  const double _t53 = _hc2[1]*_t8;
  const double _t54 = _hc2[3]*_t8;
  const double _t55 = _hc2[6] + _t53 + _t54;
  const double _t57 = 0.5e1*_hc0[1];
  const double _t59 = 0.5e1*_hc0[3];
  const double _t60 = _hc0[6]*_t56 + _t57*_t58 + _t58*_t59;
  const double _t61 = _hc0[0]*(0.8e1*_hc0[0]*_t1*_t52*_t55 - _t60);
  const double _t63 = pow(_hc2[0], -0.5e1);
  const double _t64 = _t23*_t63;
  const double _t67 = _t1*_t55;
  const double _t68 = _t49*_t67;
  const double _t70 = _hc0[0]*_t49*_t60;
  const double _t71 = _t23*_t28;
  const double _t72 = _hc4[15]*_t12;
  const double _t73 = _t2*(_hc4[6]*_t46 + _t72);
  const double _t74 = -0.1e1 / 0.12e2*_t73;
  const double _t78 = -0.1e1 / 0.6e1*_t73;
  const double _t80 = POW_1_3(-0.1e1/_t16);
  const double _t81 = _t17*_t80;
  const double _t90 = _t52*_t55;
  const double _t91 = 0.2e1*_hc0[0];
  const double _t92 = -_hc0[6] + _t90*_t91;
  const double _t94 = _t50*_t91*_t93;
  const double _t96 = _hc0[0]*_hc0[6];
  const double _t97 = _t93*_t96;
  const double _t99 = 0.2e1*_t23;
  const double _t100 = _hc4[6]*_t93;
  const double _t101 = (0.1e1 / 0.4e1)*_t100;
  const double _t104 = (0.1e1 / 0.2e1)*_t100;
  const double _t118 = _hc0[1] + _hc0[3];
  const double _t119 = _hc0[0]*_t118;
  const double _t122 = _t25*_t47;
  const double _t125 = _t23*(_t55 * _t55);
  const double _t126 = _t125/pow(_hc2[0], 0.6e1);
  const double _t129 = _hc3[18]*_t12;
  const double _t131 = _t26*_t49;
  const double _t132 = _t123*(_t60 * _t60);
  const double _t134 = _t123*_t60;
  const double _t138 = _t2*(_hc2[7]*_t8 + _hc2[8]*_t8 + _hc2[9]);
  const double _t140 = _hc2[4]*_t8;
  const double _t141 = _t102*(_hc2[2]*_t8 + _hc2[7] + _t140);
  const double _t142 = _t102*(_hc2[5]*_t8 + _hc2[8] + _t140);
  const double _t143 = _t136*(_hc2[6]*_t137 + _t137*_t53 + _t137*_t54 + _t138*_t139 + _t139*_t141 + _t139*_t142);
  const double _t147 = _hc0[4]*_t146;
  const double _t150 = _hc0[0]*(_hc0[1]*_t145 + _hc0[3]*_t145 + 0.28e2*_hc0[6]*_t1*_t136 + _t123*_t56*(_hc0[7]*_t146 + _hc0[8]*_t146 + _hc0[9]*_t56) + _t149*(_hc0[2]*_t146 + _hc0[7]*_t56 + _t147) + _t149*(_hc0[5]*_t146 + _hc0[8]*_t56 + _t147));
  const double _t151 = _t64*params->C0_c[0];
  const double _t154 = _t125/((_hc2[0]) * (_hc2[0]));
  const double _t155 = _hc0[0]*_t90;
  const double _t156 = 0.8e1*_t23*_t52;
  const double _t157 = _hc4[18]*_t12;
  const double _t158 = _t49*(_hc4[6]*_t128 + _t13*(_hc4[18]*_t46 + _hc4[20]*_t12) + _t130*(_hc4[9]*_t46 + _t157) + 0.8e1*_t72);
  const double _t159 = (0.1e1 / 0.72e2)*_t158;
  const double _t163 = (0.1e1 / 0.36e2)*_t158;
  const double _t167 = _t23*na;
  const double _t173 = -_t92;
  const double _t175 = _hc3[6]*_t89;
  const double _t176 = _t175*_t25;
  const double _t178 = _t55*_t63;
  const double _t179 = _t178*_t96;
  const double _t180 = _t60*_t89;
  const double _t181 = _hc0[6]*_t180;
  const double _t185 = _hc0[0]*(_hc0[6]*_t182*_t49 + _hc0[7]*_t184 + _hc0[8]*_t184 + _hc0[9]*_t174);
  const double _t188 = _t49*(_hc2[6]*_t89 + _t138 + _t141 + _t142 + _t53*_t89 + _t54*_t89);
  const double _t189 = _t55*_t93;
  const double _t190 = _t90*_t96;
  const double _t191 = _t121*_t181;
  const double _t192 = _t49*(_hc4[6]*_t169 + _hc4[9]*_t170 + _t157*_t171);
  const double _t193 = -0.1e1 / 0.24e2*_t192;
  const double _t198 = -0.1e1 / 0.12e2*_t192;
  const double _t204 = _t119*_t8;
  const double _t205 = _t40*params->d;
  const double _t206 = _t112*_t118;
  const double _t210 = _t118*_t209*_t60;
  const double _t213 = _hc0[7] + _hc0[8];
  const double _t214 = _hc0[0]*(_t209*_t213*_t56 + _t211*_t57 + _t211*_t59 + _t212*(_hc0[2] + _hc0[4]) + _t212*(_hc0[4] + _hc0[5]));
  const double _t215 = 0.2e1*_t50;
  const double _t217 = 0.12e2*_t23;
  const double _t222 = _t218*_t96;
  const double _t223 = ((_hc0[6]) * (_hc0[6]));
  const double _t224 = _t221*_t223;
  const double _t225 = _hc2[6]*_t218 - _t138*_t219 - _t141*_t219 - _t142*_t219 + _t218*_t53 + _t218*_t54;
  const double _t226 = _hc0[0]*_hc0[9];
  const double _t227 = _t2*(-_hc4[6]*_t218 + _hc4[9]*_t2*_t219);
  const double _t228 = (0.1e1 / 0.8e1)*_t227;
  const double _t230 = (0.1e1 / 0.4e1)*_t227;
  const double _t233 = _t119*_t208;
  const double _t234 = _hc0[0]*_t213;
  const double _t235 = _hc0[6]*_t118;
  const double _t239 = _t235*_t236;
  const double _t240 = (_t118 * _t118);
  const double _t242 = _hc0[0]*(_hc0[2] + 0.2e1*_hc0[4] + _hc0[5]);
  double _hc5[21];
  f_pbe(p, _t19, -0.1e1, _t9, 0, 0, _hc5);
  double _hc6[21];
  f_pbe(p, _t19, -0.1e1, _t9, 0, 0, _hc6);
  double _hc7[21];
  f_pbe(p, _t15*_t22, 0.1e1, _t9, 0, 0, _hc7);
  const double _t32 = -_hc4[0] + _hc5[0] > 0;
  const double _t34 = -_hc4[0] + _hc7[0] > 0;
  const double _t36 = my_piecewise3(_t30, _t31, -_t33*my_piecewise3(_t32, _hc6[0], _hc4[0])) + my_piecewise3(_t30, _t31, _t35*my_piecewise3(_t34, _hc7[0], _hc4[0]));
  const double _t37 = _t28*_t36;
  const double _t38 = _t23*_t37;
  const double _t39 = -_t27 + _t38;
  const double _t41 = _t39*params->d;
  const double _t42 = -_t40*_t41 + 0.1e1;
  const double _t43 = _t39*_t42;
  const double _t62 = _t36*params->C0_c[0];
  const double _t65 = _t62*_t64;
  const double _t66 = 0.32e2*_t65;
  const double _t69 = 0.4e1*_t37;
  const double _t75 = _hc7[6]*_t8;
  const double _t76 = _hc7[15]*_t22;
  const double _t79 = _hc6[6]*_t8;
  const double _t82 = my_piecewise3(_t30, _t74, -_t33*my_piecewise3(_t32, -_t77*(_hc6[15]*_t81 + _t46*_t79), _t78)) + my_piecewise3(_t30, _t74, _t35*my_piecewise3(_t34, -_t77*(_t46*_t75 + _t76), _t78));
  const double _t83 = _t47*_t48 - _t49*_t51*_t61 + _t66*_t68 - _t69*_t70 + 0.6e1*_t71*_t82;
  const double _t84 = _t42*_t83;
  const double _t86 = -_hc0[0]*_t83 + 0.6e1*_t39*_t49*_t60;
  const double _t87 = _t23*_t41;
  const double _t88 = _t86*_t87;
  const double _t95 = 0.2e1*_t37;
  const double _t98 = _t95*_t97;
  const double _t105 = my_piecewise3(_t30, _t101, -_t33*my_piecewise3(_t32, _hc6[6]*_t103, _t104)) + my_piecewise3(_t30, _t101, _t35*my_piecewise3(_t34, _hc7[6]*_t103, _t104));
  const double _t106 = _t105*_t28;
  const double _t107 = _t106*_t99;
  const double _t108 = _hc3[6]*_t2*_t26*_t89 - _t107 + 0.4e1*_t2*_t23*_t36*_t55*_t63*_t89*params->C0_c[0] - _t92*_t94 - _t98;
  const double _t109 = 0.3e1*_t39;
  const double _t110 = _hc0[0]*_t108 - _hc0[6]*_t109*_t93;
  const double _t111 = _t110*_t87;
  const double _t113 = _t37 - _t50;
  const double _t114 = 0.2e1*_t113;
  const double _t115 = _t114*_t42;
  const double _t116 = _t114*_t23 - 0.3e1*_t27 + 0.3e1*_t38;
  const double _t117 = _hc0[0]*_t41;
  const double _t120 = _t83*params->d;
  const double _t127 = _t126*_t62;
  const double _t133 = 0.8e1*_t37;
  const double _t135 = _hc0[0]*_t62;
  const double _t152 = _t151*_t82;
  const double _t153 = _t28*_t82;
  const double _t164 = 0.8e1*_t121*_t122*_t61 + 0.1280e4*_t124*_t127 - _t131*(_hc3[6]*_t128 + _t13*(_hc3[18]*_t46 + _hc3[20]*_t12) + _t130*(_hc3[9]*_t46 + _t129) + 0.8e1*_t44) + _t132*_t133 + _t133*_t150 - 0.256e3*_t134*_t135*_t63*_t67 - 0.64e2*_t143*_t65 + 0.384e3*_t152*_t68 - 0.48e2*_t153*_t70 - 0.8e1*_t50*(-0.32e2*_t1*_t134*_t155 + 0.160e3*_t124*_t154 + _t132 - _t143*_t156 + _t150) + 0.36e2*_t71*(my_piecewise3(_t30, _t159, -_t33*my_piecewise3(_t32, _t162*(0.8e1*_hc6[15]*_t18 + _t10*_t18*(_hc6[18]*_t160 + _hc6[20]*_t81) + _t128*_t79 + _t161*(_hc6[18]*_t81 + _hc6[9]*_t160)), _t163)) + my_piecewise3(_t30, _t159, _t35*my_piecewise3(_t34, _t162*(_t10*_t22*(_hc7[18]*_t160 + _hc7[20]*_t22) + _t128*_t75 + _t161*(_hc7[18]*_t22 + _hc7[9]*_t160) + 0.8e1*_t76), _t163)));
  const double _t165 = _t42*na;
  const double _t166 = _t117*na;
  const double _t168 = _t108*params->d;
  const double _t177 = _t121*_t62;
  const double _t187 = _t105*_t151;
  const double _t199 = -0.8e1*_t106*_t70 + _t122*_t172*_t173*_t89*_t91 - 0.160e3*_t126*_t177 + _t131*(_hc3[6]*_t169 + _hc3[9]*_t170 + _t129*_t171) + _t135*_t178*_t180*_t186 - 0.24e2*_t152*_t189 + 0.12e2*_t153*_t97 - _t174*_t176*_t61 - _t174*_t181*_t37 + 0.64e2*_t177*_t179 - _t185*_t69 + 0.64e2*_t187*_t68 + _t188*_t66 - _t51*(-_t144*_t154 + _t155*_t174*_t180 + _t156*_t188 - _t185 + _t186*_t190 - _t191) + 0.12e2*_t71*(my_piecewise3(_t30, _t193, -_t33*my_piecewise3(_t32, -_t197*(_hc6[18]*_t196*_t80 + _hc6[9]*_t195 + _t182*_t79), _t198)) + my_piecewise3(_t30, _t193, _t35*my_piecewise3(_t34, -_t197*(_hc7[18]*_t196*_t21 + _hc7[9]*_t195 + _t182*_t75), _t198)));
  const double _t200 = -_t39;
  const double _t201 = 0.12e2*_t200;
  const double _t202 = 0.6e1*_t200;
  const double _t203 = -_t83;
  const double _t207 = _t113*_t205*_t206;
  const double _t216 = -0.32e2*_hc0[0]*_t1*_t118*_t183*_t36*_t55*_t63*_t8*params->C0_c[0] - _hc0[0]*_t118*_t208*_t24*_t47*_t8*params->C0_c[0] - 0.6e1*_hc0[0]*_t118*_t28*_t4*_t8*_t82 + _t210*_t95 + _t214*_t95 + _t215*(0.16e2*_hc0[0]*_t1*_t118*_t183*_t52*_t55*_t8 - _t210 - _t214);
  const double _t231 = -0.4e1*_hc0[0]*_hc3[6]*_t173*_t221*_t25 + _hc0[9]*_t221*_t37*_t91 + _t106*_t169*_t2*_t96 + 0.20e2*_t127*_t221 - 0.16e2*_t179*_t221*_t62 - 0.16e2*_t187*_t189 + _t194*_t225*_t65 - _t2*_t215*(0.10e2*_t154*_t220 - _t170*_t190*_t219 + _t220*_t223 + _t220*_t226 - _t222 + _t225*_t52*_t99) - _t2*_t222*_t95 + _t224*_t95 + _t48*(_hc3[6]*_t218 - _hc3[9]*_t220) + 0.4e1*_t71*(my_piecewise3(_t30, _t228, -_t33*my_piecewise3(_t32, _t229*(-_hc6[6]*_t218 + _hc6[9]*_t2*_t219*_t8), _t230)) + my_piecewise3(_t30, _t228, _t35*my_piecewise3(_t34, _t229*(-_hc7[6]*_t218 + _hc7[9]*_t2*_t219*_t8), _t230)));
  const double _t232 = 0.6e1*_t39;
  const double _t237 = _t236*_t37;
  const double _t238 = _t106*_t118*_t4*_t91 - _t176*_t233 - _t178*_t182*_t233*_t62 + _t234*_t237 + _t235*_t237 - _t236*_t50*(-0.4e1*_t118*_t155 + _t234 + _t235);
  const double _t241 = _t113*_t240;
  const double _t243 = _t240*_t37 - _t240*_t50 + _t242*_t37 - _t242*_t50;

  const double zk = -_t43;
  const double dF_dna = -_t43 - _t84*_t85 - _t85*_t88;
  const double dF_dgaa = _t29*(_t108*_t42 - _t111);
  const double dF_dla = 0;
  const double dF_dta = _t112*_t119*_t5*(-_t115 + _t116*_t117);
  const double d2F_dna2 = -0.1e1 / 0.36e2*_t120*_t86*_t99*na - 0.1e1 / 0.36e2*_t164*_t165 - 0.1e1 / 0.36e2*_t166*(0.12e2*_hc0[0]*_t49*_t60*_t83 - 0.24e2*_t132*_t39 - 0.12e2*_t150*_t39 - _t164*_t23) - 0.1e1 / 0.3e1*_t84 - 0.1e1 / 0.3e1*_t88;
  const double d2F_dna_dgaa = (0.1e1 / 0.2e1)*_t108*_t42 - 0.1e1 / 0.12e2*_t110*_t120*_t167 - 0.1e1 / 0.2e1*_t111 - 0.1e1 / 0.12e2*_t165*_t199 + (0.1e1 / 0.12e2)*_t166*(_t185*_t202 + _t191*_t201 + _t199*_t23 - 0.3e1*_t203*_t97 + 0.6e1*_t70*(-_t107 + _t173*_t94 + _t175*_t48 + 0.4e1*_t189*_t65 - _t98)) + (0.1e1 / 0.12e2)*_t167*_t168*_t86;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _t8*((0.1e1 / 0.6e1)*_hc0[0]*_t39*na*params->d*(-_t113*_t210*_t217 + _t201*_t210 + _t202*_t214 - 0.3e1*_t203*_t204*_t4 - _t216*_t99) + (0.1e1 / 0.6e1)*_t112*_t116*_t118*_t23*_t8*_t83*params->d - _t115*_t204*_t4 + _t116*_t118*_t23*_t39*_t4*_t8*params->d + (0.1e1 / 0.3e1)*_t165*_t216 - 0.1e1 / 0.3e1*_t207*_t8*_t86);
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*na*(0.2e1*_t108*_t110*_t23*params->d - _t117*(0.6e1*_hc0[0]*_hc0[6]*_t108*_t2*_t89 + 0.3e1*_hc0[0]*_hc0[6]*_t2*_t218*_t39 - _t109*_t221*_t226 - _t224*_t232 - _t23*_t231) - _t231*_t42);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = -_t5*(_t110*_t207 + (0.1e1 / 0.2e1)*_t116*_t168*_t206*_t23 + _t117*_t29*(0.3e1*_hc0[0]*_t108*_t118*_t4 - _t109*_t234*_t236 - 0.6e1*_t113*_t23*_t239 - _t232*_t239 - _t238*_t99) + _t165*_t238);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0.2e1*_t49*_t8*(0.4e1*_t116*_t205*_t241 + _t117*(_t109*_t242 + _t217*_t241 + _t232*_t240 + _t243*_t99) - 0.2e1*_t243*_t42);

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
  mgga_c_revtpss_params *params;

  assert(p->params != NULL);
  params = (mgga_c_revtpss_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa + 0.2e1*gab + gbb)/(_t2 * POW_1_3(_t2));
  const double _t6 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t7 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t8 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(_t2));
  const double _t9 = POW_1_3(0.6e1)*_t8;
  const double _t10 = POW_1_3(0.12e2)*_t8;
  const double _t15 = _t3*na;
  const double _t16 = _t3*nb;
  double _hc0[15];
  tpss_aux(p, _t4, _t5, ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);
  double _hc1[3];
  z_thr(p, _t4, _hc1);
  double _hc2[15];
  tpss_C0_den(p, _hc1[0], _t5, _t6, _t7, _hc2);
  double _hc3[21];
  f_pbe(p, _t9, _t4, _t5, 0, 0, _hc3);
  double _hc4[21];
  f_pbe(p, _t9, _hc1[0], _t5, 0, 0, _hc4);
  double _hc5[3];
  z_thr(p, _t4, _hc5);
  double _hc6[21];
  f_pbe(p, _t9, _hc5[0], _t5, 0, 0, _hc6);
  double _hc7[21];
  f_pbe(p, _t10*POW_1_3((0.1e1 / ((_hc5[0] + 0.1e1)))), 0.1e1, _t6, 0, 0, _hc7);
  const double _t11 = _hc1[0] + 0.1e1;
  const double _t12 = _hc1[0] - 0.1e1;
  const double _t13 = ((_hc0[0]) * (_hc0[0]));
  const double _t14 = my_piecewise3(0.99999999999900002 - 1.0*my_piecewise3(_t4 >= 0, _t4, -_t1*_t3) <= 0, params->C0_c[0] + params->C0_c[1] + params->C0_c[2] + params->C0_c[3], (pow(_t1, 0.6e1)*params->C0_c[3]/pow(_t2, 0.6e1) + (_t1 * _t1 * _t1 * _t1)*params->C0_c[2]/(_t2 * _t2 * _t2 * _t2) + (_t1 * _t1)*params->C0_c[1]/(_t2 * _t2) + params->C0_c[0])/((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0])));
  double _hc8[21];
  f_pbe(p, _t10*POW_1_3((0.1e1 / (_t11))), 0.1e1, _t6, 0, 0, _hc8);
  double _hc9[21];
  f_pbe(p, _t10*POW_1_3(-0.1e1/(_hc5[0] - 0.1e1)), -0.1e1, _t7, 0, 0, _hc9);
  double _hc10[21];
  f_pbe(p, _t10*POW_1_3(-0.1e1/_t12), -0.1e1, _t7, 0, 0, _hc10);
  const double _t17 = -_hc3[0]*(_t13*_t14 + 0.1e1) + _t13*(_t14 + 0.1e1)*(my_piecewise3(0.2e1*_t15 <= p->zeta_threshold || na <= p->dens_threshold, _hc4[0]*_t15, (0.1e1 / 0.2e1)*_t11*my_piecewise3(-_hc6[0] + _hc7[0] > 0, _hc8[0], _hc4[0])) + my_piecewise3(0.2e1*_t16 <= p->zeta_threshold || nb <= p->dens_threshold, _hc4[0]*_t16, -0.1e1 / 0.2e1*_t12*my_piecewise3(-_hc6[0] + _hc9[0] > 0, _hc10[0], _hc4[0])));

  const double zk = -_t17*(-((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t17*params->d + 0.1e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_revtpss_params *params;

  assert(p->params != NULL);
  params = (mgga_c_revtpss_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t6 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t10 = sqrt(gaa);
  const double _t11 = (0.1e1 / (na * POW_1_3(na)));
  const double _t12 = _t10*_t11;
  const double _t13 = sqrt(gbb);
  const double _t14 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t15 = _t13*_t14;
  const double _t16 = (0.1e1 / (M_CBRTPI));
  const double _t17 = POW_1_3(0.6e1)*_t16;
  const double _t18 = (0.1e1 / 0.2e1)/POW_1_3(_t2);
  const double _t19 = _t17*_t18;
  const double _t20 = POW_1_3(0.12e2)*_t16;
  const double _t21 = _t18*_t20;
  const double _t27 = -_t1;
  const double _t28 = _t27*_t3;
  const double _t29 = 0.99999999999900002 - 1.0*my_piecewise3(_t4 >= 0, _t4, _t28) <= 0;
  const double _t31 = (0.1e1 / (_t2 * _t2));
  const double _t32 = (_t1 * _t1);
  const double _t33 = _t32*params->C0_c[1];
  const double _t34 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t35 = (_t1 * _t1 * _t1 * _t1);
  const double _t36 = _t34*_t35;
  const double _t37 = pow(_t1, 0.6e1)*params->C0_c[3];
  const double _t38 = _t31*_t33 + _t36*params->C0_c[2] + params->C0_c[0] + _t37/pow(_t2, 0.6e1);
  const double _t42 = 0.2e1*_t3;
  const double _t43 = na <= p->dens_threshold || _t42*na <= p->zeta_threshold;
  const double _t49 = nb <= p->dens_threshold || _t42*nb <= p->zeta_threshold;
  const double _t62 = _t3*(_t28 + 0.1e1);
  const double _t64 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t65 = _t6*_t64;
  const double _t66 = 0.8e1*_t65;
  const double _t67 = _t17*_t5;
  const double _t70 = 0.4e1*_t65;
  const double _t76 = 0.2e1*params->C0_c[2];
  const double _t77 = _t31*_t76;
  const double _t78 = (_t1 * _t1 * _t1);
  const double _t79 = _t76/(_t2 * _t2 * _t2);
  const double _t80 = 0.3e1*params->C0_c[3];
  const double _t81 = pow(_t2, -0.5e1);
  const double _t82 = pow(_t1, 0.5e1)*_t80;
  const double _t84 = _t10/(na * na * POW_1_3(na));
  const double _t86 = _t4 - 0.1e1;
  const double _t97 = -_t86;
  const double _t105 = _t20*_t5;
  const double _t115 = (0.1e1 / 0.6e1)*_t2;
  const double _t120 = _t28 - 0.1e1;
  const double _t123 = _t13/(nb * nb * POW_1_3(nb));
  const double _t124 = _t4 + 0.1e1;
  const double _t132 = (0.1e1 / 0.2e1)*na;
  const double _t133 = (0.1e1 / 0.2e1)*nb;
  const double _t134 = _t132 + _t133;
  const double _t135 = (0.1e1 / (_t6));
  const double _t136 = _t135*_t5;
  const double _t139 = _t11/_t10;
  const double _t156 = _t14/_t13;
  double _hc0[15];
  tpss_aux(p, _t4, _t7, _t8*ta, _t9*tb, _hc0);
  double _hc1[3];
  z_thr(p, _t4, _hc1);
  double _hc2[15];
  tpss_C0_den(p, _hc1[0], _t7, _t12, _t15, _hc2);
  double _hc3[21];
  f_pbe(p, _t19, _t4, _t7, 0, 0, _hc3);
  double _hc4[21];
  f_pbe(p, _t19, _hc1[0], _t7, 0, 0, _hc4);
  double _hc5[3];
  z_thr(p, _t4, _hc5);
  double _hc6[21];
  f_pbe(p, _t19, _hc5[0], _t7, 0, 0, _hc6);
  double _hc7[21];
  f_pbe(p, _t21*POW_1_3((0.1e1 / ((_hc5[0] + 0.1e1)))), 0.1e1, _t12, 0, 0, _hc7);
  const double _t22 = _hc1[0] + 0.1e1;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = POW_1_3(_t23);
  const double _t25 = _hc1[0] - 0.1e1;
  const double _t26 = ((_hc0[0]) * (_hc0[0]));
  const double _t30 = (0.1e1 / ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0])));
  const double _t39 = my_piecewise3(_t29, params->C0_c[0] + params->C0_c[1] + params->C0_c[2] + params->C0_c[3], _t30*_t38);
  const double _t40 = _t26*_t39 + 0.1e1;
  const double _t41 = _hc3[0]*_t40;
  const double _t44 = _hc4[0]*_t3;
  const double _t45 = _t44*na;
  const double _t46 = -_hc6[0] + _hc7[0] > 0;
  const double _t48 = (0.1e1 / 0.2e1)*_t22;
  const double _t50 = _t44*nb;
  const double _t53 = (0.1e1 / 0.2e1)*_t25;
  const double _t55 = _t39 + 0.1e1;
  const double _t63 = 0.6e1*_hc3[10];
  const double _t68 = _hc3[15]*_t67 + _hc3[6]*_t66;
  const double _t69 = 0.3e1*_hc0[10];
  const double _t71 = _hc0[6]*_t70;
  const double _t72 = 0.5e1*_hc0[3]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + _t71;
  const double _t73 = -_t62*_t69 + _t72;
  const double _t83 = (0.1e1 / ((_hc2[0])));
  const double _t85 = _hc2[6]*_t70;
  const double _t87 = _hc1[1]*_t86;
  const double _t88 = 0.3e1*_hc2[10];
  const double _t89 = 0.2e1*_t30;
  const double _t90 = my_piecewise3(_t29, 0, _t89*(-_t1*_t31*(-_t32*_t77 - _t36*_t80 + _t4*params->C0_c[1] + _t78*_t79 + _t81*_t82 - params->C0_c[1]) + (0.2e1 / 0.3e1)*_t38*_t83*(0.4e1*_hc2[3]*_t84 + _t3*_t87*_t88 + _t85)));
  const double _t93 = 0.2e1*_t39;
  const double _t94 = 0.3e1*_hc0[0];
  const double _t95 = _hc0[0]*_hc3[0];
  const double _t96 = 0.2e1*_t95;
  const double _t98 = _hc4[15]*_t67;
  const double _t99 = (0.4e1 / 0.3e1)*_hc4[6]*_t65 + (0.1e1 / 0.6e1)*_t98;
  const double _t100 = -_hc1[1]*_hc4[10]*_t3*_t97 + _t99;
  const double _t101 = _hc1[1]*_t97;
  const double _t102 = _t101*_t3;
  const double _t103 = -_t25;
  const double _t104 = (0.1e1 / (_t103));
  const double _t107 = -_t100;
  const double _t108 = -_hc4[0];
  const double _t109 = _hc4[6]*_t66 + _t98;
  const double _t112 = _t26*_t55;
  const double _t113 = 0.6e1*_t112;
  const double _t117 = _t3*_t69;
  const double _t121 = 0.5e1*_hc0[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t71;
  const double _t122 = -_t117*_t120 + _t121;
  const double _t125 = _hc1[1]*_t124;
  const double _t126 = _t125*_t3;
  const double _t127 = my_piecewise3(_t29, 0, _t89*(-_t31*(-_t27*params->C0_c[1] + _t3*_t33 + _t34*_t82 + _t35*_t79 + 0.3e1*_t37*_t81 + _t77*_t78) + (0.2e1 / 0.3e1)*_t38*_t83*(0.4e1*_hc2[1]*_t123 + _t126*_t88 + _t85)));
  const double _t128 = _hc4[10]*_t126;
  const double _t129 = _t128 + _t99;
  const double _t130 = -_t129;
  const double _t137 = _hc0[6]*_t136;
  const double _t138 = _t137*_t39;
  const double _t140 = _hc2[6]*_t136;
  const double _t141 = _t38/pow(_hc2[0], 0.5e1);
  const double _t142 = 0.2e1*_t141;
  const double _t143 = my_piecewise3(_t29, 0, -_t142*(_hc2[3]*_t139 + _t140));
  const double _t144 = _hc4[6]*_t135*_t64;
  const double _t145 = _t133*_t144;
  const double _t146 = _hc4[6]*_t136;
  const double _t147 = (0.1e1 / 0.2e1)*_t146;
  const double _t148 = _t132*_t144;
  const double _t149 = 0.2e1*_t112;
  const double _t154 = my_piecewise3(_t29, 0, -0.4e1*_t140*_t141);
  const double _t157 = my_piecewise3(_t29, 0, -_t142*(_hc2[1]*_t156 + _t140));
  double _hc8[21];
  f_pbe(p, _t21*_t24, 0.1e1, _t12, 0, 0, _hc8);
  double _hc9[21];
  f_pbe(p, _t21*POW_1_3(-0.1e1/(_hc5[0] - 0.1e1)), -0.1e1, _t15, 0, 0, _hc9);
  double _hc10[21];
  f_pbe(p, _t21*POW_1_3(-0.1e1/_t25), -0.1e1, _t15, 0, 0, _hc10);
  const double _t47 = my_piecewise3(_t46, _hc8[0], _hc4[0]);
  const double _t51 = -_hc6[0] + _hc9[0] > 0;
  const double _t52 = my_piecewise3(_t51, _hc10[0], _hc4[0]);
  const double _t54 = my_piecewise3(_t43, _t45, _t47*_t48) + my_piecewise3(_t49, _t50, -_t52*_t53);
  const double _t56 = _t54*_t55;
  const double _t57 = _t26*_t56;
  const double _t58 = -_t41 + _t57;
  const double _t59 = _t58*params->d;
  const double _t60 = -((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t59 + 0.1e1;
  const double _t61 = _t58*_t60;
  const double _t74 = _hc0[0]*_t56;
  const double _t75 = 0.4e1*_t74;
  const double _t91 = _t26*_t54;
  const double _t92 = 0.6e1*_t91;
  const double _t106 = _hc10[15]*POW_1_3(_t104)*_t105;
  const double _t110 = _t3*_t47;
  const double _t111 = _hc8[15]*_t105*_t24;
  const double _t114 = _t113*(my_piecewise3(_t43, _t3*(-_t108 - _t45 - 0.1e1 / 0.6e1*na*(-0.6e1*_hc4[10]*_t102 + _t109)), -0.1e1 / 0.2e1*_t110*_t87 + (0.1e1 / 0.2e1)*_t22*my_piecewise3(_t46, -0.4e1 / 0.3e1*_hc8[6]*_t84 - 0.1e1 / 0.6e1*_t111*(_t101*_t23 + 0.1e1), _t107)) + my_piecewise3(_t49, _t3*nb*(-_t100 - _t44), -0.1e1 / 0.2e1*_t102*_t52 + (0.1e1 / 0.2e1)*_t103*my_piecewise3(_t51, (0.1e1 / 0.6e1)*_t106*(_t101*_t104 - 0.1e1), _t107))) + _t40*(-_t62*_t63 + _t68) - _t73*_t75 + _t90*_t92 - _t96*(-_t73*_t93 + _t90*_t94);
  const double _t116 = _t115*_t60;
  const double _t118 = _t26*_t59;
  const double _t119 = _t115*_t118;
  const double _t131 = _t113*(my_piecewise3(_t43, -_t3*na*(_t129 + _t44), -0.1e1 / 0.2e1*_t110*_t125 + (0.1e1 / 0.2e1)*_t22*my_piecewise3(_t46, -0.1e1 / 0.6e1*_t111*(-_t125*_t23 + 0.1e1), _t130)) + my_piecewise3(_t49, _t3*(-_t108 - _t50 - 0.1e1 / 0.6e1*nb*(_t109 + 0.6e1*_t128)), (0.1e1 / 0.2e1)*_t103*my_piecewise3(_t51, -0.4e1 / 0.3e1*_hc10[6]*_t123 - 0.1e1 / 0.6e1*_t106*(_t104*_t125 + 0.1e1), _t130) + (0.1e1 / 0.2e1)*_t126*_t52)) - _t122*_t75 + _t127*_t92 + _t40*(-_t120*_t3*_t63 + _t68) - _t96*(-_t122*_t93 + _t127*_t94);
  const double _t150 = 0.2e1*_t91;
  const double _t151 = -_hc3[6]*_t136*_t40 + 0.2e1*_t137*_t74;
  const double _t152 = _t143*_t150 + _t149*(my_piecewise3(_t43, _t148, _t48*my_piecewise3(_t46, (0.1e1 / 0.2e1)*_hc8[6]*_t139, _t147)) + my_piecewise3(_t49, _t145, -_t53*my_piecewise3(_t51, 0, _t147))) + _t151 - _t96*(_hc0[0]*_t143 + _t138);
  const double _t153 = 0.3e1*_t137*_t58;
  const double _t155 = _t112*(my_piecewise3(_t43, _t144*na, _t48*my_piecewise3(_t46, 0, _t146)) + my_piecewise3(_t49, _t144*nb, -_t53*my_piecewise3(_t51, 0, _t146))) + _t151 + _t154*_t91 - _t95*(_hc0[0]*_t154 + _t137*_t93);
  const double _t158 = _t149*(my_piecewise3(_t43, _t148, _t48*my_piecewise3(_t46, 0, _t147)) + my_piecewise3(_t49, _t145, -_t53*my_piecewise3(_t51, (0.1e1 / 0.2e1)*_hc10[6]*_t156, _t147))) + _t150*_t157 + _t151 - _t96*(_hc0[0]*_t157 + _t138);
  const double _t159 = _hc3[0]*_t39 - _t56;
  const double _t160 = _hc0[0]*_t2*(-_hc0[0]*_t59*(0.2e1*_t159*_t26 + 0.3e1*_t41 - 0.3e1*_t57) + 0.2e1*_t159*_t60);

  const double zk = -_t61;
  const double dF_dna = -_t114*_t116 - _t119*(-_hc0[0]*_t114 + 0.6e1*_t58*(-_t117*_t97 + _t72)) - _t61;
  const double dF_dnb = -_t116*_t131 - _t119*(-_hc0[0]*_t131 + 0.6e1*_t58*(_t117*_t124 + _t121)) - _t61;
  const double dF_dgaa = _t134*(_t118*(_hc0[0]*_t152 + _t153) - _t152*_t60);
  const double dF_dgab = _t2*(_t118*(_hc0[0]*_t155 + _t153) - _t155*_t60);
  const double dF_dgbb = _t134*(_t118*(_hc0[0]*_t158 + _t153) - _t158*_t60);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[3]*_t160*_t8;
  const double dF_dtb = _hc0[1]*_t160*_t9;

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
  mgga_c_revtpss_params *params;

  assert(p->params != NULL);
  params = (mgga_c_revtpss_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = _t5*_t7;
  const double _t9 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = sqrt(gaa);
  const double _t12 = (0.1e1 / (na * POW_1_3(na)));
  const double _t13 = _t11*_t12;
  const double _t14 = sqrt(gbb);
  const double _t15 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / (M_CBRTPI));
  const double _t18 = POW_1_3(0.6e1)*_t17;
  const double _t19 = (0.1e1 / (POW_1_3(_t2)));
  const double _t20 = (0.1e1 / 0.2e1)*_t19;
  const double _t21 = _t18*_t20;
  const double _t22 = POW_1_3(0.12e2);
  const double _t23 = _t17*_t22;
  const double _t24 = _t20*_t23;
  const double _t30 = -_t1;
  const double _t31 = _t3*_t30;
  const double _t32 = 0.99999999999900002 - 1.0*my_piecewise3(_t4 >= 0, _t4, _t31) <= 0;
  const double _t34 = (0.1e1 / (_t2 * _t2));
  const double _t35 = (_t1 * _t1);
  const double _t36 = _t35*params->C0_c[1];
  const double _t37 = _t34*_t36;
  const double _t38 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t39 = (_t1 * _t1 * _t1 * _t1);
  const double _t40 = _t38*_t39;
  const double _t41 = _t40*params->C0_c[2];
  const double _t42 = pow(_t1, 0.6e1)*params->C0_c[3];
  const double _t43 = _t42/pow(_t2, 0.6e1);
  const double _t44 = _t37 + _t41 + _t43 + params->C0_c[0];
  const double _t48 = 0.2e1*_t3;
  const double _t49 = na <= p->dens_threshold || _t48*na <= p->zeta_threshold;
  const double _t55 = nb <= p->dens_threshold || _t48*nb <= p->zeta_threshold;
  const double _t69 = _t31 + 0.1e1;
  const double _t70 = _t3*_t69;
  const double _t73 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t74 = _t7*_t73;
  const double _t75 = _t18*_t5;
  const double _t79 = 0.4e1*_t73;
  const double _t80 = _t7*_t79;
  const double _t83 = ta/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t88 = _t4*params->C0_c[1];
  const double _t89 = 0.2e1*_t34;
  const double _t90 = _t89*params->C0_c[2];
  const double _t91 = (_t1 * _t1 * _t1);
  const double _t92 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t93 = 0.2e1*_t92;
  const double _t94 = _t93*params->C0_c[2];
  const double _t95 = 0.3e1*params->C0_c[3];
  const double _t96 = pow(_t2, -0.5e1);
  const double _t97 = pow(_t1, 0.5e1);
  const double _t98 = _t95*_t97;
  const double _t99 = -_t35*_t90 - _t40*_t95 + _t88 + _t91*_t94 + _t96*_t98 - params->C0_c[1];
  const double _t100 = _t1*_t34;
  const double _t101 = _t100*_t99;
  const double _t103 = _t4 - 0.1e1;
  const double _t108 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t109 = 0.4e1*_t108;
  const double _t123 = -_t103;
  const double _t130 = _t3*nb;
  const double _t149 = 0.8e1*_t108;
  const double _t150 = _t11*_t149;
  const double _t161 = (0.1e1 / 0.6e1)*_t2;
  const double _t167 = _t31 - 0.1e1;
  const double _t168 = _t167*_t3;
  const double _t171 = tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t175 = _t3*_t36 - _t30*params->C0_c[1] + _t38*_t98 + _t39*_t94 + 0.3e1*_t42*_t96 + _t90*_t91;
  const double _t176 = _t175*_t34;
  const double _t178 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t179 = 0.4e1*_t178;
  const double _t180 = _t4 + 0.1e1;
  const double _t190 = _t3*na;
  const double _t197 = 0.8e1*_t178;
  const double _t198 = _t14*_t197;
  const double _t209 = (0.1e1 / 0.2e1)*na;
  const double _t210 = (0.1e1 / 0.2e1)*nb;
  const double _t211 = _t209 + _t210;
  const double _t212 = (0.1e1 / (_t7));
  const double _t213 = _t212*_t5;
  const double _t216 = (0.1e1 / (_t11));
  const double _t217 = _t12*_t216;
  const double _t257 = (0.1e1 / (_t14));
  const double _t258 = _t15*_t257;
  const double _t276 = _t2*_t9;
  const double _t278 = _t10*_t2;
  const double _t284 = _t123*_t34;
  const double _t287 = 0.8e1*_t74;
  const double _t289 = _t123*_t3;
  const double _t290 = 0.6e1*_t289;
  const double _t293 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t294 = _t293*_t7;
  const double _t295 = 0.112e3*_t294;
  const double _t296 = _t18*_t73;
  const double _t297 = 0.8e1*_t296;
  const double _t301 = 0.3e1*_t70;
  const double _t303 = 0.5e1*_t83;
  const double _t305 = 0.3e1*_t289;
  const double _t313 = 0.28e2*_t294;
  const double _t324 = 0.36e2*_t96*_t97*params->C0_c[3];
  const double _t325 = 0.16e2*_t91*_t92*params->C0_c[2];
  const double _t326 = 0.4e1*_t88;
  const double _t327 = 0.3e1*_t37;
  const double _t328 = 0.10e2*_t41;
  const double _t329 = 0.21e2*_t43;
  const double _t330 = 0.6e1*_t34*_t35*params->C0_c[2] + 0.15e2*_t40*params->C0_c[3] + params->C0_c[1];
  const double _t331 = _t327 + _t328 + _t329 + _t330;
  const double _t333 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t337 = (_t123 * _t123);
  const double _t341 = _t109*_t11;
  const double _t357 = (0.1e1 / 0.3e1)*_t3;
  const double _t361 = (0.2e1 / 0.9e1)*_t74;
  const double _t362 = (_t103 * _t103);
  const double _t377 = POW_1_3(0.18e2);
  const double _t378 = _t19*_t377;
  const double _t383 = (0.1e1 / 0.18e2)*_t17;
  const double _t384 = _t383*_t73;
  const double _t392 = (0.1e1 / 0.2e1)*_t34;
  const double _t401 = 0.2e1*_t73;
  const double _t405 = 0.3e1*_t3;
  const double _t406 = _t103*_t405;
  const double _t413 = _t1*_t92;
  const double _t415 = _t180*_t3;
  const double _t416 = 0.6e1*_t415;
  const double _t422 = 0.3e1*_t168;
  const double _t423 = 0.5e1*_t171;
  const double _t429 = _t180*_t405;
  const double _t439 = _t14*_t179;
  const double _t460 = _t180*_t34;
  const double _t469 = _t123*_t180;
  const double _t481 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t482 = (_t180 * _t180);
  const double _t491 = 0.2e1*_t101;
  const double _t505 = (0.1e1 / 0.3e1)*_t44;
  const double _t509 = 0.4e1*_t3;
  const double _t519 = 0.8e1*_t5;
  const double _t520 = _t18*_t19*_t212;
  const double _t524 = _t293*nb;
  const double _t528 = (0.1e1 / 0.12e2)*_t73;
  const double _t534 = (0.1e1 / (na));
  const double _t547 = 0.4e1*_t5;
  const double _t596 = 0.2e1*_t176;
  const double _t611 = _t293*na;
  const double _t632 = (0.1e1 / (nb));
  const double _t668 = (0.1e1 / 0.4e1)*na;
  const double _t669 = (0.1e1 / 0.4e1)*nb;
  const double _t670 = _t668 + _t669;
  const double _t671 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t672 = pow(_t6, -0.3e1 / 0.2e1);
  const double _t679 = (0.1e1 / (_t6));
  const double _t680 = _t679/(_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t702 = _t5*_t679;
  const double _t754 = pow(gbb, -0.3e1 / 0.2e1);
  double _hc0[15];
  tpss_aux(p, _t4, _t8, _t9*ta, _t10*tb, _hc0);
  double _hc1[3];
  z_thr(p, _t4, _hc1);
  double _hc2[15];
  tpss_C0_den(p, _hc1[0], _t8, _t13, _t16, _hc2);
  double _hc3[21];
  f_pbe(p, _t21, _t4, _t8, 0, 0, _hc3);
  double _hc4[21];
  f_pbe(p, _t21, _hc1[0], _t8, 0, 0, _hc4);
  double _hc5[3];
  z_thr(p, _t4, _hc5);
  double _hc6[21];
  f_pbe(p, _t21, _hc5[0], _t8, 0, 0, _hc6);
  double _hc7[21];
  f_pbe(p, _t24*POW_1_3((0.1e1 / ((_hc5[0] + 0.1e1)))), 0.1e1, _t13, 0, 0, _hc7);
  const double _t25 = _hc1[0] + 0.1e1;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = POW_1_3(_t26);
  const double _t28 = _hc1[0] - 0.1e1;
  const double _t29 = ((_hc0[0]) * (_hc0[0]));
  const double _t33 = (0.1e1 / ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0])));
  const double _t45 = my_piecewise3(_t32, params->C0_c[0] + params->C0_c[1] + params->C0_c[2] + params->C0_c[3], _t33*_t44);
  const double _t46 = _t29*_t45 + 0.1e1;
  const double _t47 = _hc3[0]*_t46;
  const double _t50 = _hc4[0]*_t3;
  const double _t51 = _t50*na;
  const double _t52 = -_hc6[0] + _hc7[0] > 0;
  const double _t54 = (0.1e1 / 0.2e1)*_t25;
  const double _t56 = _t50*nb;
  const double _t59 = (0.1e1 / 0.2e1)*_t28;
  const double _t61 = _t45 + 0.1e1;
  const double _t65 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t71 = 0.6e1*_hc3[10];
  const double _t72 = 0.8e1*_hc3[6];
  const double _t76 = _hc3[15]*_t75 + _t72*_t74;
  const double _t77 = -_t70*_t71 + _t76;
  const double _t78 = 0.3e1*_hc0[10];
  const double _t81 = _hc0[6]*_t80;
  const double _t82 = 0.5e1*_hc0[3];
  const double _t84 = _t81 + _t82*_t83;
  const double _t85 = -_t70*_t78 + _t84;
  const double _t86 = _hc0[0]*_t85;
  const double _t102 = (0.1e1 / ((_hc2[0])));
  const double _t104 = _hc1[1]*_t103;
  const double _t105 = _t104*_t3;
  const double _t106 = 0.3e1*_hc2[10];
  const double _t107 = _hc2[3]*_t11;
  const double _t110 = _hc2[6]*_t80;
  const double _t111 = _t107*_t109 + _t110;
  const double _t112 = _t105*_t106 + _t111;
  const double _t113 = 0.2e1*_t33;
  const double _t114 = my_piecewise3(_t32, 0, _t113*(-_t101 + (0.2e1 / 0.3e1)*_t102*_t112*_t44));
  const double _t117 = 0.2e1*_t45;
  const double _t118 = _t117*_t85;
  const double _t119 = 0.3e1*_hc0[0];
  const double _t120 = _t114*_t119 - _t118;
  const double _t121 = 0.2e1*_hc3[0];
  const double _t122 = _hc0[0]*_t121;
  const double _t124 = _hc4[6]*_t74;
  const double _t125 = (0.4e1 / 0.3e1)*_t124;
  const double _t126 = _hc4[15]*_t75;
  const double _t127 = (0.1e1 / 0.6e1)*_t126;
  const double _t128 = _t125 + _t127;
  const double _t129 = -_hc1[1]*_hc4[10]*_t123*_t3 + _t128;
  const double _t131 = _hc1[1]*_t123;
  const double _t132 = _t131*_t3;
  const double _t133 = -_t28;
  const double _t134 = (0.1e1 / (_t133));
  const double _t135 = _t131*_t134;
  const double _t136 = _t135 - 0.1e1;
  const double _t138 = POW_1_3(_t134);
  const double _t139 = _t138*_t17;
  const double _t141 = -_t129;
  const double _t143 = -_hc4[0];
  const double _t144 = _hc4[10]*_t132;
  const double _t145 = 0.8e1*_t124 + _t126;
  const double _t146 = -0.6e1*_t144 + _t145;
  const double _t147 = _t146*na;
  const double _t151 = _t27*_t5;
  const double _t152 = _t151*(_t131*_t26 + 0.1e1);
  const double _t157 = _t29*_t61;
  const double _t158 = 0.6e1*_t157;
  const double _t162 = _t3*_t78;
  const double _t163 = -_t123*_t162 + _t84;
  const double _t169 = -_t168*_t71 + _t76;
  const double _t170 = 0.5e1*_hc0[1];
  const double _t172 = _t170*_t171 + _t81;
  const double _t173 = -_t162*_t167 + _t172;
  const double _t174 = _hc0[0]*_t173;
  const double _t177 = _hc2[1]*_t14;
  const double _t181 = _hc1[1]*_t180;
  const double _t182 = _t181*_t3;
  const double _t183 = _t106*_t182 + _t110 + _t177*_t179;
  const double _t184 = my_piecewise3(_t32, 0, _t113*((0.2e1 / 0.3e1)*_t102*_t183*_t44 - _t176));
  const double _t185 = _t117*_t173;
  const double _t186 = _t119*_t184 - _t185;
  const double _t187 = _hc4[10]*_t182;
  const double _t188 = _t128 + _t187;
  const double _t189 = _t188 + _t50;
  const double _t191 = _t181*_t26;
  const double _t192 = 0.1e1 - _t191;
  const double _t193 = -_t188;
  const double _t195 = _t145 + 0.6e1*_t187;
  const double _t196 = (0.1e1 / 0.6e1)*_t195;
  const double _t199 = _t134*_t181;
  const double _t200 = _t5*(_t199 + 0.1e1);
  const double _t206 = _t162*_t180 + _t172;
  const double _t214 = _hc0[6]*_t213;
  const double _t215 = _t214*_t45;
  const double _t218 = _hc2[6]*_t213;
  const double _t219 = _hc2[3]*_t217 + _t218;
  const double _t220 = pow(_hc2[0], -0.5e1);
  const double _t221 = 0.2e1*_t220;
  const double _t222 = _t221*_t44;
  const double _t223 = my_piecewise3(_t32, 0, -_t219*_t222);
  const double _t224 = _hc0[0]*_t223;
  const double _t225 = _t215 + _t224;
  const double _t226 = _hc4[6]*_t212;
  const double _t227 = _t226*_t73;
  const double _t228 = _t210*_t227;
  const double _t229 = _t226*_t5;
  const double _t230 = (0.1e1 / 0.2e1)*_t229;
  const double _t232 = _t209*_t227;
  const double _t235 = 0.2e1*_t157;
  const double _t237 = _hc3[6]*_t213;
  const double _t246 = my_piecewise3(_t52, 0, _t229);
  const double _t249 = _t220*_t44;
  const double _t250 = my_piecewise3(_t32, 0, -0.4e1*_t218*_t249);
  const double _t251 = _hc0[0]*_t250;
  const double _t252 = _hc0[0]*(_t117*_t214 + _t251);
  const double _t259 = _hc2[1]*_t258 + _t218;
  const double _t260 = my_piecewise3(_t32, 0, -_t222*_t259);
  const double _t261 = _hc0[0]*_t260;
  const double _t262 = _t215 + _t261;
  const double _t263 = my_piecewise3(_t52, 0, _t230);
  const double _t270 = _hc3[0]*_t45;
  const double _t277 = _hc0[0]*_hc0[3];
  const double _t279 = _hc0[0]*_hc0[1];
  const double _t280 = 0.2e1*_t29;
  const double _t281 = _t280*params->d;
  const double _t282 = (_t85 * _t85);
  const double _t285 = 0.72e2*_hc3[10];
  const double _t286 = 0.6e1*_hc3[14];
  const double _t288 = _hc3[13]*_t287 + _hc3[19]*_t75;
  const double _t291 = _hc3[18]*_t75 + _hc3[9]*_t287;
  const double _t292 = _hc3[18]*_t287 + _hc3[20]*_t75;
  const double _t298 = _hc3[15]*_t297 + _hc3[6]*_t295;
  const double _t299 = _t114*_t85;
  const double _t302 = _hc0[13]*_t80;
  const double _t304 = _hc0[12]*_t303 + _t302;
  const double _t306 = _hc0[9]*_t79;
  const double _t307 = _t306*_t7;
  const double _t308 = _hc0[8]*_t303;
  const double _t309 = _t307 + _t308;
  const double _t310 = _hc0[8]*_t80;
  const double _t311 = _hc0[5]*_t303 + _t310;
  const double _t312 = -_hc0[12]*_t301 + _t311;
  const double _t314 = _hc0[6]*_t313;
  const double _t315 = 0.18e2*_hc0[10];
  const double _t316 = 0.40e2*_hc0[3]*ta/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t284*_t315 + _t314;
  const double _t317 = _t303*_t312 - _t305*(-_hc0[14]*_t301 + _t304) + _t316 + _t80*(-_hc0[13]*_t305 + _t309);
  const double _t319 = _hc0[0]*_t120;
  const double _t322 = (0.1e1 / ((_hc2[0]) * (_hc2[0])));
  const double _t323 = (0.10e2 / 0.9e1)*_t322*_t44;
  const double _t332 = _t101*_t102;
  const double _t334 = _hc2[6]*_t313;
  const double _t335 = _t104*_t34;
  const double _t336 = 0.18e2*_hc2[10];
  const double _t338 = _hc1[2]*_t337;
  const double _t339 = _t338*_t34;
  const double _t340 = 0.9e1*_hc2[10];
  const double _t342 = _hc2[8]*_t80;
  const double _t343 = _hc2[8]*_t341;
  const double _t344 = _hc2[9]*_t79;
  const double _t345 = _t344*_t7;
  const double _t346 = _hc2[13]*_t80;
  const double _t347 = 0.3e1*_t132;
  const double _t348 = _t102*_t44;
  const double _t349 = (0.2e1 / 0.9e1)*_t348;
  const double _t350 = my_piecewise3(_t32, 0, _t113*((_t112 * _t112)*_t323 - 0.8e1 / 0.3e1*_t112*_t332 + _t34*(-_t324 - _t325 - _t326 + _t331) - _t349*(0.28e2*_t107*_t333 + _t334 + _t335*_t336 + _t339*_t340 - _t341*(0.3e1*_hc1[1]*_hc2[12]*_t123*_t3 - _hc2[5]*_t341 - _t342) + _t347*(0.3e1*_hc1[1]*_hc2[14]*_t123*_t3 - _hc2[12]*_t341 - _t346) - _t80*(0.3e1*_hc1[1]*_hc2[13]*_t123*_t3 - _t343 - _t345))));
  const double _t352 = 0.12e2*_hc0[0];
  const double _t353 = _hc0[0]*_t117;
  const double _t354 = 0.9e1*_t29;
  const double _t355 = 0.4e1*_hc3[0];
  const double _t356 = _hc4[0]*_t89;
  const double _t358 = 0.6e1*_t132;
  const double _t359 = _hc4[18]*_t75 + _hc4[9]*_t287;
  const double _t360 = -_hc4[13]*_t358 + _t359;
  const double _t363 = _hc1[2]*_t362;
  const double _t364 = _hc4[10]*_t34;
  const double _t365 = _t363*_t364;
  const double _t366 = _hc4[13]*_t287 + _hc4[19]*_t75;
  const double _t367 = -_hc4[14]*_t358 + _t366;
  const double _t368 = _t105*_t367;
  const double _t369 = _hc4[18]*_t287 + _hc4[20]*_t75;
  const double _t370 = -_hc4[19]*_t358 + _t369;
  const double _t371 = _t370*_t75;
  const double _t372 = _hc4[10]*_t89;
  const double _t373 = (0.2e1 / 0.9e1)*_hc4[15]*_t296 + (0.28e2 / 0.9e1)*_hc4[6]*_t294;
  const double _t374 = _t104*_t372 + _t373;
  const double _t375 = _t360*_t361 + _t365 + (0.1e1 / 0.6e1)*_t368 + (0.1e1 / 0.36e2)*_t371 + _t374;
  const double _t379 = 0.3e1*_t134;
  const double _t380 = ((_hc1[1]) * (_hc1[1]));
  const double _t381 = 0.4e1*_t380;
  const double _t382 = _t381/(_t133 * _t133);
  const double _t385 = (0.1e1 / 0.6e1)*_t132;
  const double _t386 = 0.2e1*_t50;
  const double _t387 = (0.1e1 / 0.3e1)*_t126;
  const double _t388 = (0.8e1 / 0.3e1)*_t124;
  const double _t389 = _hc4[10]*_t48;
  const double _t390 = 0.72e2*_t364;
  const double _t391 = _hc4[15]*_t297 + _hc4[6]*_t295;
  const double _t395 = _t152*_t23;
  const double _t397 = _t104*_t26;
  const double _t398 = 0.3e1*_t26;
  const double _t399 = (0.1e1 / (_t25 * _t25));
  const double _t400 = _t381*_t399;
  const double _t402 = 0.36e2*_t157;
  const double _t410 = _t29*params->d;
  const double _t411 = _t2*_t410;
  const double _t412 = -_t168*_t286 + _t288;
  const double _t414 = 0.6e1*_hc3[13];
  const double _t417 = _t287*(_t291 + _t414*_t415) + _t298 + _t75*(_hc3[19]*_t416 + _t292);
  const double _t418 = 0.24e2*_t174;
  const double _t420 = 0.24e2*_t86;
  const double _t424 = _hc0[11]*_t423 + _t302;
  const double _t425 = -_hc0[14]*_t422 + _t424;
  const double _t426 = _hc0[4]*_t423 + _t310;
  const double _t427 = -_hc0[12]*_t422 + _t426;
  const double _t428 = _hc0[7]*_t423;
  const double _t430 = _t314 + _t80*(_hc0[13]*_t429 + _t307 + _t428);
  const double _t431 = _t315*_t413 + _t430;
  const double _t432 = _t303*_t427 - _t305*_t425 + _t431;
  const double _t433 = 0.2e1*_t169;
  const double _t434 = _hc0[0]*_t186;
  const double _t435 = 0.2e1*_t77;
  const double _t438 = _t102*_t176;
  const double _t440 = 0.3e1*_t182;
  const double _t441 = _hc2[11]*_t439 + _hc2[14]*_t440 + _t346;
  const double _t442 = _hc1[1]*_t413;
  const double _t443 = _hc1[2]*_t180*_t284;
  const double _t444 = _hc2[7]*_t439;
  const double _t445 = _hc2[13]*_t440;
  const double _t446 = _t334 + _t80*(_t345 + _t444 + _t445);
  const double _t447 = my_piecewise3(_t32, 0, _t113*((0.10e2 / 0.9e1)*_t112*_t183*_t322*_t44 - 0.4e1 / 0.3e1*_t112*_t438 - 0.4e1 / 0.3e1*_t183*_t332 - _t34*(0.2e1*_t31*params->C0_c[1] - _t327 - _t328 - _t329 + _t330 + 0.2e1*_t88) - _t349*(_t336*_t442 - _t340*_t443 + _t341*(_hc2[12]*_t440 + _hc2[4]*_t439 + _t342) - _t347*_t441 + _t446)));
  const double _t448 = 0.6e1*_hc0[0];
  const double _t449 = _t173*_t448;
  const double _t450 = _t448*_t85;
  const double _t451 = 0.6e1*_t182;
  const double _t452 = _hc4[14]*_t451 + _t366;
  const double _t453 = _t105*_t452;
  const double _t454 = _hc1[2]*_t103*_t180;
  const double _t455 = _t364*_t454;
  const double _t456 = _hc4[13]*_t451 + _t359;
  const double _t457 = _t75*(_hc4[19]*_t451 + _t369);
  const double _t458 = _t287*_t456 + _t391 + _t457;
  const double _t459 = 0.72e2*_hc4[10]*_t442 + 0.6e1*_t453 + 0.36e2*_t455 + _t458;
  const double _t461 = (0.1e1 / 0.2e1)*_t182;
  const double _t464 = _t361*_t456 + _t373 + (0.1e1 / 0.36e2)*_t457;
  const double _t465 = _hc1[1]*_hc4[10]*_t1*_t93 + _t464;
  const double _t466 = _t138*_t23;
  const double _t467 = _t200*_t466;
  const double _t470 = _t466*_t5;
  const double _t471 = (0.1e1 / 0.2e1)*_t133;
  const double _t473 = _hc0[14]*_t429 + _t424;
  const double _t474 = (_t173 * _t173);
  const double _t475 = _t173*_t184;
  const double _t476 = _hc0[7]*_t80;
  const double _t477 = _hc0[2]*_t423 + _t476;
  const double _t478 = -_hc0[11]*_t422 + _t477;
  const double _t479 = 0.40e2*_hc0[1]*tb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t315*_t460 + _t430;
  const double _t480 = _t423*_t478 + _t425*_t429 + _t479;
  const double _t483 = _hc1[2]*_t482;
  const double _t484 = _t181*_t34;
  const double _t485 = my_piecewise3(_t32, 0, _t113*((_t183 * _t183)*_t323 - 0.8e1 / 0.3e1*_t183*_t438 + _t34*(_t324 + _t325 + _t326 + _t331) - _t349*(0.28e2*_t177*_t481 + _t336*_t484 + _t34*_t340*_t483 + _t439*(_hc2[11]*_t440 + _hc2[2]*_t439 + _hc2[7]*_t80) + _t440*_t441 + _t446)));
  const double _t486 = _t364*_t483;
  const double _t487 = _t181*_t372 + (0.1e1 / 0.6e1)*_t182*_t452 + _t464 + _t486;
  const double _t492 = (0.5e1 / 0.3e1)*_t348;
  const double _t493 = _t112*_t492;
  const double _t494 = _hc2[8]*_t213;
  const double _t495 = _hc2[5]*_t217 + _t494;
  const double _t496 = _hc2[13]*_t213;
  const double _t497 = _hc2[12]*_t217 + _t496;
  const double _t498 = 0.3e1*_t105;
  const double _t499 = _hc2[6]*_t212;
  const double _t500 = _t499*_t79;
  const double _t501 = _hc2[8]*_t217;
  const double _t502 = _hc2[9]*_t213;
  const double _t503 = _t501 + _t502;
  const double _t504 = _t500 + _t503*_t80;
  const double _t506 = my_piecewise3(_t32, 0, _t221*(_t219*_t491 - _t219*_t493 + _t505*(_hc2[3]*_t109*_t216 + _t341*_t495 + _t497*_t498 + _t504)));
  const double _t507 = 0.2e1*_t85;
  const double _t508 = _hc0[13]*_t212;
  const double _t510 = _hc0[6]*_t212*_t509 + _t306;
  const double _t511 = _t212*_t308 - _t301*_t508 + _t510;
  const double _t512 = _hc0[0]*_t45;
  const double _t513 = _t5*_t512;
  const double _t514 = _t45*_t85;
  const double _t515 = -0.3e1*_hc0[0]*_hc0[6]*_t114*_t212*_t5 + _t214*_t514 + _t511*_t513;
  const double _t516 = _hc0[0]*_t435;
  const double _t517 = 0.14e2*_t226;
  const double _t518 = _hc4[13]*_t212;
  const double _t521 = _hc4[18]*_t520;
  const double _t522 = _hc4[9]*_t519 + _t521;
  const double _t523 = -0.6e1*_t131*_t518 + _t522;
  const double _t525 = (0.1e1 / 0.12e2)*_t524*(-_t517 - _t523);
  const double _t526 = 0.8e1*_t226;
  const double _t527 = _t523 + _t526;
  const double _t529 = -_t527*_t528;
  const double _t530 = -0.6e1*_hc4[6]*_t212;
  const double _t531 = 0.6e1*_t226;
  const double _t532 = _t190*_t527;
  const double _t533 = _t528*(-_t190*_t531 - _t530 - _t532);
  const double _t535 = 0.12e2*_t157;
  const double _t538 = _t114*_t29;
  const double _t539 = 0.12e2*_t538;
  const double _t541 = _t61*_t86;
  const double _t544 = _t212*_t414;
  const double _t545 = _hc3[18]*_t520 + _hc3[9]*_t519 + _t212*_t72;
  const double _t546 = _t46*_t73;
  const double _t549 = 0.2e1*_t237;
  const double _t551 = _t214*_t352;
  const double _t559 = _t5*_t511;
  const double _t565 = _t344 + _t499*_t509;
  const double _t566 = _t220*_t547;
  const double _t567 = my_piecewise3(_t32, 0, _t566*(0.2e1*_t100*_t499*_t99 + (0.1e1 / 0.3e1)*_t44*(-_hc2[13]*_t212*_t347 + _t212*_t343 + _t565) - _t492*_t499*(-_t106*_t132 + _t111)));
  const double _t568 = (0.7e1 / 0.3e1)*_t226;
  const double _t569 = _hc4[9]*_t5;
  const double _t570 = (0.1e1 / 0.6e1)*_t521 + (0.4e1 / 0.3e1)*_t569;
  const double _t571 = -_hc1[1]*_hc4[13]*_t123*_t212 + _t570;
  const double _t572 = (0.4e1 / 0.3e1)*_t226;
  const double _t573 = _t73*(-_t571 - _t572);
  const double _t574 = -_hc4[6]*_t212;
  const double _t575 = 0.6e1*_t250;
  const double _t579 = 0.4e1*_t251;
  const double _t585 = _hc2[4]*_t258 + _t494;
  const double _t586 = _hc2[11]*_t258 + _t496;
  const double _t587 = _hc2[7]*_t258;
  const double _t588 = _t502 + _t587;
  const double _t589 = _t500 + _t588*_t80;
  const double _t590 = my_piecewise3(_t32, 0, _t221*(_t259*_t491 - _t259*_t493 + _t505*(_t341*_t585 + _t498*_t586 + _t589)));
  const double _t597 = _t183*_t492;
  const double _t598 = _hc2[7]*_t213;
  const double _t599 = my_piecewise3(_t32, 0, _t221*(_t219*_t596 - _t219*_t597 + _t505*(_t439*(_hc2[4]*_t217 + _t598) + _t440*_t497 + _t504)));
  const double _t600 = 0.2e1*_t173;
  const double _t601 = _t212*_t428 - _t422*_t508 + _t510;
  const double _t602 = _t173*_t45;
  const double _t603 = -0.3e1*_hc0[0]*_hc0[6]*_t184*_t212*_t5 + _t214*_t602 + _t513*_t601;
  const double _t604 = _hc0[0]*_t433;
  const double _t605 = _t181*_t518;
  const double _t606 = _t522 + 0.6e1*_t605;
  const double _t607 = _t526 + _t606;
  const double _t608 = _t130*_t607;
  const double _t609 = _t528*(-_t130*_t531 - _t530 - _t608);
  const double _t610 = -_t528*_t607;
  const double _t612 = -0.1e1 / 0.12e2*_t611*(_t517 + _t606);
  const double _t614 = _t184*_t29;
  const double _t615 = 0.12e2*_t614;
  const double _t616 = _t174*_t61;
  const double _t622 = _t5*_t601;
  const double _t626 = my_piecewise3(_t32, 0, _t566*(_t175*_t499*_t89 + (0.1e1 / 0.3e1)*_t44*(_t212*_t444 + _t212*_t445 + _t565) - _t499*_t597));
  const double _t627 = _t570 + _t605;
  const double _t628 = -_t73*(_t572 + _t627);
  const double _t630 = _hc2[2]*_t258 + _t598;
  const double _t631 = my_piecewise3(_t32, 0, _t221*(_t259*_t596 - _t259*_t597 + _t505*(_hc2[1]*_t179*_t257 + _t439*_t630 + _t440*_t586 + _t589)));
  const double _t634 = _t512*_t77;
  const double _t636 = _t312 + _t534*_t82;
  const double _t637 = _hc0[3]*_t448;
  const double _t640 = 0.12e2*_t29;
  const double _t645 = _t161*_t410;
  const double _t648 = _t65*params->d;
  const double _t649 = (0.1e1 / 0.3e1)*_t648;
  const double _t654 = -_hc0[11]*_t301 + _hc0[4]*_t303 + _t476;
  const double _t655 = _hc0[1]*_t448;
  const double _t660 = _t169*_t512;
  const double _t666 = _t170*_t632 + _t478;
  const double _t673 = _hc2[6]*_t672;
  const double _t674 = _t5*_t673;
  const double _t675 = 0.5e1*_t102;
  const double _t676 = my_piecewise3(_t32, 0, _t249*(_hc2[3]*_t12*_t671 - _t213*_t503 - _t217*_t495 + (_t219 * _t219)*_t675 + _t674));
  const double _t677 = 0.4e1*_t214;
  const double _t678 = _t224*_t677;
  const double _t681 = ((_hc0[6]) * (_hc0[6]))*_t680;
  const double _t682 = _hc0[9]*_t680;
  const double _t683 = _hc0[6]*_t672;
  const double _t684 = _t45*_t681 + _t512*_t682 - _t513*_t683;
  const double _t685 = _hc4[6]*_t672 - _t569*_t679;
  const double _t686 = _t685*_t73;
  const double _t687 = -_t669*_t686;
  const double _t688 = -_t685;
  const double _t689 = _t5*_t688;
  const double _t690 = (0.1e1 / 0.4e1)*_t689;
  const double _t692 = -_t668*_t686;
  const double _t693 = 0.4e1*_t157;
  const double _t695 = _t223*_t29;
  const double _t696 = _hc0[0]*_t225;
  const double _t697 = 0.4e1*_t237;
  const double _t698 = _hc0[0]*_t214;
  const double _t699 = _t61*_t698;
  const double _t701 = _hc3[6]*_t672;
  const double _t703 = _t46*_t5;
  const double _t704 = _t5*_t683;
  const double _t708 = 0.6e1*_t214;
  const double _t713 = -_hc2[9]*_t702 + _t673;
  const double _t714 = _t29*my_piecewise3(_t32, 0, _t222*_t5*(-_t212*_t501 + _t219*_t499*_t675 + _t713));
  const double _t715 = _t214*_t251;
  const double _t716 = 0.2e1*_t224;
  const double _t717 = _t214*_t716 + _t684;
  const double _t718 = (0.1e1 / 0.2e1)*_t689;
  const double _t719 = _t54*my_piecewise3(_t52, 0, _t718);
  const double _t723 = _t250*_t280;
  const double _t724 = _t237*_t252;
  const double _t733 = _t259*_t675;
  const double _t734 = -_t213*_t588 + _t674;
  const double _t735 = my_piecewise3(_t32, 0, _t249*(-_t217*_t585 + _t219*_t733 + _t734));
  const double _t736 = 0.2e1*_t261;
  const double _t737 = _t214*_t736;
  const double _t738 = my_piecewise3(_t49, _t692, _t54*my_piecewise3(_t52, 0, _t690));
  const double _t740 = _t260*_t29;
  const double _t741 = _hc0[0]*_t262;
  const double _t742 = _t261*_t677;
  const double _t747 = _t214*_t579;
  const double _t748 = _t29*my_piecewise3(_t32, 0, _t249*_t547*(((_hc2[6]) * (_hc2[6]))*_t675*_t702 + _t713));
  const double _t749 = _t688*_t73;
  const double _t752 = _t29*my_piecewise3(_t32, 0, _t213*_t222*(_hc2[6]*_t679 + _hc2[6]*_t733 - _t502 - _t587));
  const double _t755 = my_piecewise3(_t32, 0, _t249*(_hc2[1]*_t15*_t754 - _t258*_t630 + (_t259 * _t259)*_t675 + _t734));
  const double _t759 = _t213*_t512;
  const double _t760 = _hc0[3]*_t215 + _hc0[8]*_t759;
  const double _t761 = 0.2e1*_t61;
  const double _t764 = _hc0[8]*_t213;
  const double _t765 = _hc0[3]*_t214;
  const double _t766 = _t237*_t512;
  const double _t771 = _hc0[1]*_t215 + _hc0[7]*_t759;
  const double _t772 = _hc0[7]*_t213;
  const double _t773 = _hc0[1]*_t214;
  const double _t778 = _hc0[3]*_t251;
  const double _t781 = _hc0[1]*_t251;
  const double _t789 = ((_hc0[3]) * (_hc0[3]));
  const double _t792 = _hc0[0]*_hc0[5];
  const double _t794 = _hc0[1]*_hc0[3];
  const double _t796 = _hc0[0]*_hc0[4];
  const double _t798 = ((_hc0[1]) * (_hc0[1]));
  const double _t799 = _hc0[0]*_hc0[2];
  double _hc8[21];
  f_pbe(p, _t24*_t27, 0.1e1, _t13, 0, 0, _hc8);
  double _hc9[21];
  f_pbe(p, _t24*POW_1_3(-0.1e1/(_hc5[0] - 0.1e1)), -0.1e1, _t16, 0, 0, _hc9);
  double _hc10[21];
  f_pbe(p, _t24*POW_1_3(-0.1e1/_t28), -0.1e1, _t16, 0, 0, _hc10);
  const double _t53 = my_piecewise3(_t52, _hc8[0], _hc4[0]);
  const double _t57 = -_hc6[0] + _hc9[0] > 0;
  const double _t58 = my_piecewise3(_t57, _hc10[0], _hc4[0]);
  const double _t60 = my_piecewise3(_t49, _t51, _t53*_t54) + my_piecewise3(_t55, _t56, -_t58*_t59);
  const double _t62 = _t60*_t61;
  const double _t63 = _t29*_t62;
  const double _t64 = -_t47 + _t63;
  const double _t66 = _t64*params->d;
  const double _t67 = -_t65*_t66 + 0.1e1;
  const double _t68 = _t64*_t67;
  const double _t87 = 0.4e1*_t62;
  const double _t115 = _t29*_t60;
  const double _t116 = 0.6e1*_t115;
  const double _t137 = _hc10[15]*_t22;
  const double _t140 = _t137*_t139;
  const double _t142 = my_piecewise3(_t57, (0.1e1 / 0.6e1)*_t136*_t140*_t5, _t141);
  const double _t148 = _t3*_t53;
  const double _t153 = _hc8[15]*_t22;
  const double _t154 = _t153*_t17;
  const double _t155 = my_piecewise3(_t52, -0.1e1 / 0.6e1*_hc8[6]*_t150 - 0.1e1 / 0.6e1*_t152*_t154, _t141);
  const double _t156 = my_piecewise3(_t49, _t3*(-_t143 - 0.1e1 / 0.6e1*_t147 - _t51), -0.1e1 / 0.2e1*_t104*_t148 + (0.1e1 / 0.2e1)*_t155*_t25) + my_piecewise3(_t55, _t130*(-_t129 - _t50), -0.1e1 / 0.2e1*_t132*_t58 + (0.1e1 / 0.2e1)*_t133*_t142);
  const double _t159 = _t114*_t116 - _t120*_t122 + _t156*_t158 + _t46*_t77 - _t86*_t87;
  const double _t160 = _t159*_t67;
  const double _t164 = -_hc0[0]*_t159 + 0.6e1*_t163*_t64;
  const double _t165 = _t29*_t66;
  const double _t166 = _t164*_t165;
  const double _t194 = my_piecewise3(_t52, -0.1e1 / 0.6e1*_t151*_t154*_t192, _t193);
  const double _t201 = my_piecewise3(_t57, -0.1e1 / 0.6e1*_hc10[6]*_t198 - 0.1e1 / 0.6e1*_t140*_t200, _t193);
  const double _t202 = my_piecewise3(_t49, -_t189*_t190, -0.1e1 / 0.2e1*_t148*_t181 + (0.1e1 / 0.2e1)*_t194*_t25) + my_piecewise3(_t55, _t3*(-_t143 - _t196*nb - _t56), (0.1e1 / 0.2e1)*_t133*_t201 + (0.1e1 / 0.2e1)*_t182*_t58);
  const double _t203 = _t116*_t184 - _t122*_t186 + _t158*_t202 + _t169*_t46 - _t174*_t87;
  const double _t204 = _t2*_t67;
  const double _t205 = (0.1e1 / 0.6e1)*_t204;
  const double _t207 = -_hc0[0]*_t203 + 0.6e1*_t206*_t64;
  const double _t208 = _t165*_t207;
  const double _t231 = my_piecewise3(_t57, 0, _t230);
  const double _t233 = my_piecewise3(_t52, (0.1e1 / 0.2e1)*_hc8[6]*_t217, _t230);
  const double _t234 = my_piecewise3(_t49, _t232, _t233*_t54) + my_piecewise3(_t55, _t228, -_t231*_t59);
  const double _t236 = 0.2e1*_t115;
  const double _t238 = _hc0[0]*_t62;
  const double _t239 = 0.2e1*_t238;
  const double _t240 = _t214*_t239 - _t237*_t46;
  const double _t241 = -_t122*_t225 + _t223*_t236 + _t234*_t235 + _t240;
  const double _t242 = _t241*_t67;
  const double _t243 = 0.3e1*_t214*_t64;
  const double _t244 = _hc0[0]*_t241;
  const double _t245 = _t243 + _t244;
  const double _t247 = my_piecewise3(_t57, 0, _t229);
  const double _t248 = my_piecewise3(_t49, _t227*na, _t246*_t54) + my_piecewise3(_t55, _t227*nb, -_t247*_t59);
  const double _t253 = -_hc3[0]*_t252 + _t115*_t250 + _t157*_t248 + _t240;
  const double _t254 = _t253*_t67;
  const double _t255 = _hc0[0]*_t253;
  const double _t256 = _t243 + _t255;
  const double _t264 = my_piecewise3(_t57, (0.1e1 / 0.2e1)*_hc10[6]*_t258, _t230);
  const double _t265 = my_piecewise3(_t49, _t232, _t263*_t54) + my_piecewise3(_t55, _t228, -_t264*_t59);
  const double _t266 = -_t122*_t262 + _t235*_t265 + _t236*_t260 + _t240;
  const double _t267 = _t266*_t67;
  const double _t268 = _hc0[0]*_t266;
  const double _t269 = _t243 + _t268;
  const double _t271 = _t270 - _t62;
  const double _t272 = 0.2e1*_t271;
  const double _t273 = _t272*_t29 + 0.3e1*_t47 - 0.3e1*_t63;
  const double _t274 = _hc0[0]*_t66;
  const double _t275 = 0.2e1*_t271*_t67 - _t273*_t274;
  const double _t283 = 0.8e1*_t62;
  const double _t300 = 0.48e2*_hc0[0]*_t60;
  const double _t318 = _hc0[0]*_t283;
  const double _t320 = _t156*_t61;
  const double _t321 = _t156*_t29;
  const double _t351 = 0.36e2*_t115;
  const double _t376 = (0.1e1 / 0.2e1)*_t58;
  const double _t393 = _t392*_t53;
  const double _t394 = _hc8[9]*_t149;
  const double _t396 = _hc8[18]*_t395;
  const double _t403 = 0.72e2*_t114*_t321 + _t282*_t283 - _t299*_t300 + _t317*_t318 + 0.4e1*_t319*_t77 - 0.48e2*_t320*_t86 + _t350*_t351 - _t355*(_t117*_t282 - _t299*_t352 + _t317*_t353 + _t350*_t354) + _t402*(my_piecewise3(_t49, _t3*(_t131*_t389 + _t147*_t357 + _t356*na - _t386 - _t387 - _t388 + (0.1e1 / 0.36e2)*na*(_t104*_t390 + _t287*_t360 + 0.36e2*_t365 + 0.6e1*_t368 + _t371 + _t391)), -_t105*_t155 + _t335*_t53 + _t363*_t393 + _t54*my_piecewise3(_t52, (0.28e2 / 0.9e1)*_hc8[6]*_t11*_t333 + (0.1e1 / 0.36e2)*_t150*(_t11*_t394 + _t396) + (0.1e1 / 0.36e2)*_t154*_t27*_t401*(_t362*_t400 - _t363*_t398 - 0.8e1*_t397 + 0.4e1) + (0.1e1 / 0.36e2)*_t395*(_hc8[18]*_t150 + _hc8[20]*_t395), _t375)) + my_piecewise3(_t55, _t130*(_t146*_t357 + _t356 + _t375), -_t132*_t142 + (0.1e1 / 0.2e1)*_t133*my_piecewise3(_t57, _t138*_t384*(_hc10[20]*(_t136 * _t136)*_t139*_t378 + _t137*(0.6e1*_t104*_t134 - 0.2e1*_t135 + _t337*_t382 + _t338*_t379 + 0.4e1)), _t338*_t364 + _t360*_t361 - _t367*_t385 + (0.1e1 / 0.36e2)*_t370*_t75 + _t374) - _t335*_t58 - _t339*_t376)) - _t46*(-_t284*_t285 + _t287*(-_hc3[13]*_t290 + _t291) - _t290*(-_t286*_t70 + _t288) + _t298 + _t75*(-_hc3[19]*_t290 + _t292));
  const double _t404 = 0.24e2*_t64;
  const double _t407 = _t352*_t64;
  const double _t408 = _t2*_t274;
  const double _t409 = _t203*_t67;
  const double _t419 = _t114*_t60;
  const double _t421 = _t184*_t60;
  const double _t436 = _t202*_t61;
  const double _t437 = _t202*_t29;
  const double _t462 = _hc8[18]*_t192;
  const double _t463 = _hc8[20]*_t17;
  const double _t468 = _hc10[18]*_t198 + _hc10[20]*_t467;
  const double _t472 = 0.36e2*_t114*_t437 + _t173*_t283*_t85 + 0.36e2*_t184*_t321 + _t318*_t432 + _t319*_t433 - _t320*_t418 + _t351*_t447 - _t355*(-_t114*_t449 + _t118*_t173 - _t184*_t450 + _t353*_t432 + _t354*_t447) + _t402*(my_piecewise3(_t49, _t3*(0.2e1*_hc4[0]*_t34*na + (0.1e1 / 0.6e1)*_t146*_t3*na - _t189 + (0.1e1 / 0.6e1)*_t195*_t3*na + (0.1e1 / 0.36e2)*_t459*na), (0.1e1 / 0.2e1)*_hc1[2]*_t103*_t460*_t53 - 0.1e1 / 0.2e1*_t105*_t194 - _t155*_t461 + _t442*_t53 + _t54*my_piecewise3(_t52, _t151*_t383*(_t152*_t192*_t377*_t463 + _t153*_t3*(-0.6e1*_hc1[1]*_t26*_t4 + 0.4e1*_t103*_t180*_t380*_t399 - _t191 - _t397 - _t398*_t454 + 0.4e1) + _t22*_t341*_t462), (0.1e1 / 0.6e1)*_t453 + _t455 + _t465)) + my_piecewise3(_t55, _t3*(-_t125 - _t127 + (0.1e1 / 0.6e1)*_t130*_t146 + _t130*_t196 + _t144 + _t356*nb + (0.1e1 / 0.36e2)*_t459*nb - _t50), -0.1e1 / 0.2e1*_t132*_t201 + _t142*_t461 + _t376*_t443 - _t442*_t58 + _t471*my_piecewise3(_t57, (0.1e1 / 0.36e2)*_t470*(_hc10[15]*_t48*(0.6e1*_hc1[1]*_t1*_t134*_t3 + _hc1[1]*_t134*_t180 - _hc1[2]*_t379*_t469 - _t135 - _t382*_t469 + 0.4e1) - _t136*_t468), -_hc4[10]*_t443 - _t385*_t452 + _t465))) - _t418*_t419 - _t420*_t421 - _t420*_t436 + _t434*_t435 - _t46*(_t285*_t413 - _t290*_t412 + _t417);
  const double _t488 = _hc10[9]*_t197;
  const double _t489 = _hc10[18]*_t467;
  const double _t490 = 0.4e1*_t169*_t434 - 0.48e2*_t174*_t436 + 0.72e2*_t184*_t437 + _t283*_t474 - _t300*_t475 + _t318*_t480 + _t351*_t485 - _t355*(_t117*_t474 - _t352*_t475 + _t353*_t480 + _t354*_t485) + _t402*(my_piecewise3(_t49, _t190*(_t195*_t357 + _t356 + _t487), -_t182*_t194 + _t393*_t483 + _t484*_t53 + _t54*my_piecewise3(_t52, _t27*_t384*(_t153*(-0.8e1*_t191 - _t398*_t483 + _t400*_t482 + 0.4e1) + (_t192 * _t192)*_t27*_t378*_t463), _t487)) + my_piecewise3(_t55, _t3*(0.2e1*_hc4[0]*_t34*nb - _t181*_t389 + (0.1e1 / 0.3e1)*_t195*_t3*nb - _t386 - _t387 - _t388 + (0.1e1 / 0.36e2)*nb*(_t181*_t390 + _t451*_t452 + _t458 + 0.36e2*_t486)), _t182*_t201 - _t392*_t483*_t58 + _t471*my_piecewise3(_t57, (0.28e2 / 0.9e1)*_hc10[6]*_t14*_t481 + (0.1e1 / 0.36e2)*_t140*_t401*(0.8e1*_t199 + _t379*_t483 + _t382*_t482 + 0.4e1) + (0.1e1 / 0.36e2)*_t198*(_t14*_t488 + _t489) + (0.1e1 / 0.36e2)*_t467*_t468, _t487) - _t484*_t58)) - _t46*(_t285*_t460 + _t412*_t416 + _t417);
  const double _t536 = 0.12e2*_t321;
  const double _t537 = 0.12e2*_t115;
  const double _t540 = 0.8e1*_t234;
  const double _t542 = _t60*_t85;
  const double _t543 = 0.8e1*_t542;
  const double _t548 = _t238*_t547;
  const double _t550 = _t214*_t87;
  const double _t552 = -_t319*_t549 + _t320*_t551 + _t419*_t551 - _t511*_t548 + _t546*(-_t544*_t69 + _t545) - _t550*_t85;
  const double _t553 = _t223*_t536 - _t224*_t543 + _t225*_t516 + _t234*_t539 - _t355*(-_t224*_t507 + 0.3e1*_t29*_t506 - _t515) + _t506*_t537 + _t535*(my_piecewise3(_t49, _t533, -0.1e1 / 0.2e1*_t105*_t233 + (0.1e1 / 0.2e1)*_t25*my_piecewise3(_t52, -0.1e1 / 0.12e2*_t12*(0.8e1*_hc8[6]*_t216*_t534 + _t216*_t396 + _t394), _t529)) + my_piecewise3(_t55, _t525, -0.1e1 / 0.2e1*_t132*_t231 + (0.1e1 / 0.2e1)*_t133*my_piecewise3(_t57, 0, _t529))) - _t540*_t541 + _t552;
  const double _t554 = _t241*_t410;
  const double _t555 = _t164*_t2;
  const double _t556 = -_t241;
  const double _t557 = -_t64;
  const double _t558 = _t448*_t557;
  const double _t560 = -_t119*_t159;
  const double _t561 = 0.12e2*_t557;
  const double _t562 = _t561*_t85;
  const double _t563 = -_t214*_t560 + _t214*_t562 + _t558*_t559;
  const double _t564 = 0.6e1*_t242 - 0.6e1*_t245*_t29*_t64*params->d;
  const double _t576 = 0.6e1*_t248;
  const double _t577 = _t248*_t61;
  const double _t578 = 0.4e1*_t577;
  const double _t580 = _t116*_t567 - _t121*(0.6e1*_hc0[0]*_hc0[6]*_t114*_t212*_t5 - _t118*_t214 - _t251*_t507 + 0.3e1*_t29*_t567 - _t353*_t559) + _t158*(my_piecewise3(_t49, _t73*(-_t190*_t226 - 0.1e1 / 0.6e1*_t532 - _t574), -0.1e1 / 0.2e1*_t105*_t246 + (0.1e1 / 0.2e1)*_t25*my_piecewise3(_t52, 0, _t573)) + my_piecewise3(_t55, _t524*(-_t568 - _t571), -0.1e1 / 0.2e1*_t132*_t247 + (0.1e1 / 0.2e1)*_t133*my_piecewise3(_t57, 0, _t573))) + _t252*_t77 + _t321*_t575 + _t538*_t576 - _t542*_t579 + _t552 - _t578*_t86;
  const double _t581 = -_t253;
  const double _t582 = _t253*_t410;
  const double _t583 = _t161*_t582;
  const double _t584 = _t254 - _t256*_t29*_t64*params->d;
  const double _t591 = 0.8e1*_t265;
  const double _t592 = _t260*_t536 - _t261*_t543 + _t262*_t516 + _t265*_t539 - _t355*(-_t261*_t507 + 0.3e1*_t29*_t590 - _t515) + _t535*(my_piecewise3(_t49, _t533, -0.1e1 / 0.2e1*_t105*_t263 + (0.1e1 / 0.2e1)*_t25*my_piecewise3(_t52, 0, _t529)) + my_piecewise3(_t55, _t525, -0.1e1 / 0.2e1*_t132*_t264 + (0.1e1 / 0.2e1)*_t133*my_piecewise3(_t57, (0.1e1 / 0.12e2)*_hc10[18]*_t136*_t258*_t470, _t529))) + _t537*_t590 - _t541*_t591 + _t552;
  const double _t593 = _t266*_t410;
  const double _t594 = -_t266;
  const double _t595 = 0.6e1*_t267 - 0.6e1*_t269*_t29*_t64*params->d;
  const double _t613 = 0.12e2*_t437;
  const double _t617 = _t173*_t60;
  const double _t618 = 0.8e1*_t617;
  const double _t619 = -_t173*_t550 + _t421*_t551 - _t434*_t549 + _t436*_t551 + _t546*(-_t167*_t544 + _t545) - _t548*_t601;
  const double _t620 = _t223*_t613 - _t224*_t618 + _t225*_t604 + _t234*_t615 - _t355*(-_t224*_t600 + 0.3e1*_t29*_t599 - _t603) + _t535*(my_piecewise3(_t49, _t612, -0.1e1 / 0.2e1*_t182*_t233 + (0.1e1 / 0.2e1)*_t25*my_piecewise3(_t52, -0.1e1 / 0.12e2*_t151*_t217*_t23*_t462, _t610)) + my_piecewise3(_t55, _t609, (0.1e1 / 0.2e1)*_t133*my_piecewise3(_t57, 0, _t610) + (0.1e1 / 0.2e1)*_t182*_t231)) + _t537*_t599 - _t540*_t616 + _t619;
  const double _t621 = _t2*_t207;
  const double _t623 = -_t119*_t203;
  const double _t624 = _t173*_t561;
  const double _t625 = -_t214*_t623 + _t214*_t624 + _t558*_t622;
  const double _t629 = _t116*_t626 - _t121*(0.6e1*_hc0[0]*_hc0[6]*_t184*_t212*_t5 - _t185*_t214 - _t251*_t600 + 0.3e1*_t29*_t626 - _t353*_t622) + _t158*(my_piecewise3(_t49, -_t611*(_t568 + _t627), -0.1e1 / 0.2e1*_t182*_t246 + (0.1e1 / 0.2e1)*_t25*my_piecewise3(_t52, 0, _t628)) + my_piecewise3(_t55, _t73*(-_t130*_t226 - _t574 - 0.1e1 / 0.6e1*_t608), (0.1e1 / 0.2e1)*_t133*my_piecewise3(_t57, 0, _t628) + (0.1e1 / 0.2e1)*_t182*_t247)) + _t169*_t252 - _t174*_t578 + _t437*_t575 + _t576*_t614 - _t579*_t617 + _t619;
  const double _t633 = _t260*_t613 - _t261*_t618 + _t262*_t604 + _t265*_t615 - _t355*(-_t261*_t600 + 0.3e1*_t29*_t631 - _t603) + _t535*(my_piecewise3(_t49, _t612, -0.1e1 / 0.2e1*_t182*_t263 + (0.1e1 / 0.2e1)*_t25*my_piecewise3(_t52, 0, _t610)) + my_piecewise3(_t55, _t609, (0.1e1 / 0.2e1)*_t133*my_piecewise3(_t57, -0.1e1 / 0.12e2*_t15*(0.8e1*_hc10[6]*_t257*_t632 + _t257*_t489 + _t488), _t610) + (0.1e1 / 0.2e1)*_t182*_t264)) + _t537*_t631 - _t591*_t616 + _t619;
  const double _t635 = _t507*_t62;
  const double _t638 = _hc0[3]*_t634 - _hc0[3]*_t635 - _t121*(0.3e1*_hc0[0]*_hc0[3]*_t114 - _hc0[3]*_t514 - _t512*_t636) - _t239*_t636 + _t320*_t637 + _t419*_t637;
  const double _t639 = (0.1e1 / 0.3e1)*_t204;
  const double _t641 = _t271*_t640;
  const double _t642 = _t641*_t85;
  const double _t643 = _t161*_t274;
  const double _t644 = _hc0[3]*_t273;
  const double _t646 = _t159*_t645;
  const double _t647 = _hc0[3]*_t271;
  const double _t650 = _t555*_t649;
  const double _t651 = _t272*_t67;
  const double _t652 = _t165*_t273;
  const double _t653 = -_hc0[3]*_t652 + _t277*_t651;
  const double _t656 = _hc0[1]*_t634 - _hc0[1]*_t635 - _t121*(0.3e1*_hc0[0]*_hc0[1]*_t114 - _hc0[1]*_t514 - _t512*_t654) - _t239*_t654 + _t320*_t655 + _t419*_t655;
  const double _t657 = _hc0[1]*_t273;
  const double _t658 = _hc0[1]*_t271;
  const double _t659 = -_hc0[1]*_t652 + _t279*_t651;
  const double _t661 = _t600*_t62;
  const double _t662 = _hc0[3]*_t660 - _hc0[3]*_t661 - _t121*(0.3e1*_hc0[0]*_hc0[3]*_t184 - _hc0[3]*_t602 - _t427*_t512) - _t239*_t427 + _t421*_t637 + _t436*_t637;
  const double _t663 = _t173*_t641;
  const double _t664 = _t203*_t645;
  const double _t665 = _t621*_t649;
  const double _t667 = _hc0[1]*_t660 - _hc0[1]*_t661 - _t121*(0.3e1*_hc0[0]*_hc0[1]*_t184 - _hc0[1]*_t602 - _t512*_t666) - _t239*_t666 + _t421*_t655 + _t436*_t655;
  const double _t691 = my_piecewise3(_t55, _t687, -_t59*my_piecewise3(_t57, 0, _t690));
  const double _t694 = 0.4e1*_t115;
  const double _t700 = 0.8e1*_t214*_t60;
  const double _t705 = _t239*_t682 - _t239*_t704 + 0.2e1*_t62*_t681;
  const double _t706 = _t703*(-_hc3[9]*_t702 + _t701) + _t705;
  const double _t707 = -_t121*(_t280*_t676 + _t678 + _t684) + _t224*_t700 + _t540*_t695 + _t540*_t699 + _t676*_t694 + _t693*(_t691 + my_piecewise3(_t49, _t692, _t54*my_piecewise3(_t52, (0.1e1 / 0.4e1)*_t12*(-_hc8[6]*_t671 + _hc8[9]*_t12/gaa), _t690))) - _t696*_t697 + _t706;
  const double _t709 = 0.6e1*_t64;
  const double _t710 = _t119*_t64;
  const double _t711 = -0.3e1*_hc0[0]*_hc0[6]*_t5*_t64*_t672 + _t681*_t709 + _t682*_t710;
  const double _t712 = _t245*_t410;
  const double _t720 = -_t59*my_piecewise3(_t57, 0, _t718);
  const double _t721 = 0.2e1*_t60;
  const double _t722 = _t248*_t280;
  const double _t725 = 0.2e1*_t577*_t698 + _t715*_t721 - _t724;
  const double _t726 = 0.4e1*_t234;
  const double _t727 = -_t549*_t696 + _t60*_t678 + _t699*_t726 + _t706;
  const double _t728 = -_t121*(_t714 + _t715 + _t717) + _t223*_t722 + _t234*_t723 + _t235*(my_piecewise3(_t49, -_t209*_t686, _t719) + my_piecewise3(_t55, -_t210*_t686, _t720)) + _t714*_t721 + _t725 + _t727;
  const double _t729 = 0.3e1*_t255;
  const double _t730 = _t214*_t729;
  const double _t731 = 0.3e1*_t244;
  const double _t732 = _t214*_t731 + _t711;
  const double _t739 = 0.4e1*_t265;
  const double _t743 = -_t549*_t741 + _t60*_t742 + _t699*_t739;
  const double _t744 = -_t121*(_t280*_t735 + _t717 + _t737) + _t693*(_t691 + _t738) + _t694*_t735 + _t695*_t739 + _t726*_t740 + _t727 + _t743;
  const double _t745 = 0.3e1*_t268;
  const double _t746 = _t214*_t745;
  const double _t750 = -_hc3[9]*_t46*_t680 + _t701*_t703 + _t705;
  const double _t751 = -_hc3[0]*(_t117*_t681 + _t353*_t682 - _t353*_t704 + _t747 + _t748) + _t157*(my_piecewise3(_t49, _t749*na, _t54*my_piecewise3(_t52, 0, _t689)) + my_piecewise3(_t55, _t749*nb, -_t59*my_piecewise3(_t57, 0, _t689))) + _t250*_t722 + _t578*_t698 + _t60*_t747 + _t60*_t748 - 0.2e1*_t724 + _t750;
  const double _t753 = -_t121*(_t684 + _t715 + _t737 + _t752) + _t235*(my_piecewise3(_t49, _t209*_t749, _t719) + my_piecewise3(_t55, _t210*_t749, _t720)) + _t260*_t722 + _t265*_t723 + _t721*_t752 + _t725 + _t743 + _t750;
  const double _t756 = -_t121*(_t280*_t755 + _t684 + _t742) + _t261*_t700 + _t591*_t699 + _t591*_t740 + _t693*(_t738 + my_piecewise3(_t55, _t687, -_t59*my_piecewise3(_t57, (0.1e1 / 0.4e1)*_t15*(-_hc10[6]*_t754 + _hc10[9]*_t15/gbb), _t690))) + _t694*_t755 - _t697*_t741 + _t706;
  const double _t757 = (0.1e1 / 0.2e1)*_t554;
  const double _t758 = _t245*_t648;
  const double _t762 = _t234*_t761;
  const double _t763 = _t224*_t721;
  const double _t767 = -_hc0[3]*_t766 + _t238*_t764 + _t62*_t765;
  const double _t768 = _hc0[3]*_t763 - _hc3[0]*(_hc0[3]*_t716 + _t760) + _t277*_t762 + _t767;
  const double _t769 = -0.6e1*_hc0[3]*_hc0[6]*_t212*_t271*_t29*_t5 + _t709*_t765 + _t710*_t764;
  const double _t770 = (0.1e1 / 0.2e1)*_t274;
  const double _t774 = -_hc0[1]*_t766 + _t238*_t772 + _t62*_t773;
  const double _t775 = _hc0[1]*_t763 - _hc3[0]*(_hc0[1]*_t716 + _t771) + _t279*_t762 + _t774;
  const double _t776 = -0.6e1*_hc0[1]*_hc0[6]*_t212*_t271*_t29*_t5 + _t709*_t773 + _t710*_t772;
  const double _t777 = _t256*_t272*_t648;
  const double _t779 = -_hc3[0]*(_t760 + _t778) + _t277*_t577 + _t60*_t778 + _t767;
  const double _t780 = 0.2e1*_t67;
  const double _t782 = -_hc3[0]*(_t771 + _t781) + _t279*_t577 + _t60*_t781 + _t774;
  const double _t783 = (0.1e1 / 0.2e1)*_t593;
  const double _t784 = _t269*_t648;
  const double _t785 = _t265*_t761;
  const double _t786 = _t261*_t721;
  const double _t787 = _hc0[3]*_t786 - _hc3[0]*(_hc0[3]*_t736 + _t760) + _t277*_t785 + _t767;
  const double _t788 = _hc0[1]*_t786 - _hc3[0]*(_hc0[1]*_t736 + _t771) + _t279*_t785 + _t774;
  const double _t790 = _t271*_t789;
  const double _t791 = 0.4e1*_t273*_t648;
  const double _t793 = _t270*_t789 + _t270*_t792 - _t62*_t789 - _t62*_t792;
  const double _t795 = _t271*_t791;
  const double _t797 = _t270*_t794 + _t270*_t796 - _t62*_t794 - _t62*_t796;
  const double _t800 = _t270*_t798 + _t270*_t799 - _t62*_t798 - _t62*_t799;

  const double zk = -_t68;
  const double dF_dna = -_t160*_t161 - _t161*_t166 - _t68;
  const double dF_dnb = -_t161*_t208 - _t203*_t205 - _t68;
  const double dF_dgaa = _t211*(_t165*_t245 - _t242);
  const double dF_dgab = _t2*(_t165*_t256 - _t254);
  const double dF_dgbb = _t211*(_t165*_t269 - _t267);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t275*_t276*_t277;
  const double dF_dtb = _t275*_t278*_t279;
  const double d2F_dna2 = -0.1e1 / 0.36e2*_t159*_t164*_t2*_t281 - 0.1e1 / 0.3e1*_t160 - 0.1e1 / 0.3e1*_t166 - 0.1e1 / 0.36e2*_t204*_t403 - 0.1e1 / 0.36e2*_t408*(0.12e2*_hc0[0]*_t159*_t163 - (_t163 * _t163)*_t404 - _t29*_t403 - _t407*(_t303*(-_hc0[12]*_t305 + _t311) + _t316 + _t406*(-_hc0[14]*_t305 + _t304) + _t80*(_hc0[13]*_t406 + _t309)));
  const double d2F_dna_dnb = -0.1e1 / 0.36e2*_t159*_t207*_t411 - 0.1e1 / 0.6e1*_t160 - 0.1e1 / 0.36e2*_t164*_t203*_t411 - 0.1e1 / 0.6e1*_t166 - 0.1e1 / 0.36e2*_t204*_t472 - 0.1e1 / 0.6e1*_t208 - 0.1e1 / 0.36e2*_t408*(0.6e1*_hc0[0]*_t159*_t206 + 0.6e1*_hc0[0]*_t163*_t203 - _t163*_t206*_t404 - _t29*_t472 - _t407*(_t303*(_hc0[12]*_t429 + _t426) + _t406*_t473 + _t431)) - 0.1e1 / 0.6e1*_t409;
  const double d2F_dnb2 = -0.1e1 / 0.36e2*_t2*_t203*_t207*_t281 - 0.1e1 / 0.36e2*_t204*_t490 - 0.1e1 / 0.3e1*_t208 - 0.1e1 / 0.36e2*_t408*(0.12e2*_hc0[0]*_t203*_t206 - (_t206 * _t206)*_t404 - _t29*_t490 - _t407*(_t423*(_hc0[11]*_t429 + _t477) + _t429*_t473 + _t479)) - 0.1e1 / 0.3e1*_t409;
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_hc0[0]*_t2*_t64*params->d*(_t29*_t553 + _t450*_t556 + _t563) + (0.1e1 / 0.12e2)*_t159*_t2*_t245*_t29*params->d - 0.1e1 / 0.12e2*_t204*_t553 - 0.1e1 / 0.12e2*_t554*_t555 - 0.1e1 / 0.12e2*_t564;
  const double d2F_dna_dgab = (0.1e1 / 0.6e1)*_hc0[0]*_t2*_t64*params->d*(_t29*_t580 + _t450*_t581 + _t563) + (0.1e1 / 0.6e1)*_t159*_t2*_t256*_t29*params->d - _t164*_t583 - _t205*_t580 - _t584;
  const double d2F_dna_dgbb = (0.1e1 / 0.12e2)*_hc0[0]*_t2*_t64*params->d*(_t29*_t592 + _t450*_t594 + _t563) + (0.1e1 / 0.12e2)*_t159*_t2*_t269*_t29*params->d - 0.1e1 / 0.12e2*_t204*_t592 - 0.1e1 / 0.12e2*_t555*_t593 - 0.1e1 / 0.12e2*_t595;
  const double d2F_dnb_dgaa = (0.1e1 / 0.12e2)*_hc0[0]*_t2*_t64*params->d*(_t29*_t620 + _t449*_t556 + _t625) + (0.1e1 / 0.12e2)*_t2*_t203*_t245*_t29*params->d - 0.1e1 / 0.12e2*_t204*_t620 - 0.1e1 / 0.12e2*_t554*_t621 - 0.1e1 / 0.12e2*_t564;
  const double d2F_dnb_dgab = (0.1e1 / 0.6e1)*_hc0[0]*_t2*_t64*params->d*(_t29*_t629 + _t449*_t581 + _t625) + (0.1e1 / 0.6e1)*_t2*_t203*_t256*_t29*params->d - _t205*_t629 - _t207*_t583 - _t584;
  const double d2F_dnb_dgbb = (0.1e1 / 0.12e2)*_hc0[0]*_t2*_t64*params->d*(_t29*_t633 + _t449*_t594 + _t625) + (0.1e1 / 0.12e2)*_t2*_t203*_t269*_t29*params->d - 0.1e1 / 0.12e2*_t204*_t633 - 0.1e1 / 0.12e2*_t593*_t621 - 0.1e1 / 0.12e2*_t595;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t9*(-_t638*_t639 + _t643*(-_hc0[3]*_t560 + _hc0[3]*_t562 + _hc0[3]*_t642 + _t280*_t638 + _t558*_t636) - _t644*_t646 + _t647*_t650 + _t653);
  const double d2F_dna_dtb = _t10*(-_t639*_t656 + _t643*(-_hc0[1]*_t560 + _hc0[1]*_t562 + _hc0[1]*_t642 + _t280*_t656 + _t558*_t654) - _t646*_t657 + _t650*_t658 + _t659);
  const double d2F_dnb_dta = _t9*(-_t639*_t662 + _t643*(-_hc0[3]*_t623 + _hc0[3]*_t624 + _hc0[3]*_t663 + _t280*_t662 + _t427*_t558) - _t644*_t664 + _t647*_t665 + _t653);
  const double d2F_dnb_dtb = _t10*(-_t639*_t667 + _t643*(-_hc0[1]*_t623 + _hc0[1]*_t624 + _hc0[1]*_t663 + _t280*_t667 + _t558*_t666) - _t657*_t664 + _t658*_t665 + _t659);
  const double d2F_dgaa2 = _t670*(0.2e1*_t241*_t245*_t29*params->d - _t274*(-_t244*_t708 - _t29*_t707 - _t711) - _t67*_t707);
  const double d2F_dgaa_dgab = _t211*(_t253*_t712 + _t256*_t554 - _t274*(-_t29*_t728 - _t730 - _t732) - _t67*_t728);
  const double d2F_dgaa_dgbb = _t670*(_t266*_t712 + _t269*_t554 - _t274*(-_t29*_t744 - _t732 - _t746) - _t67*_t744);
  const double d2F_dgab2 = _t2*(0.2e1*_t253*_t256*_t29*params->d - _t274*(-_t255*_t708 - _t29*_t751 - _t711) - _t67*_t751);
  const double d2F_dgab_dgbb = _t211*(_t253*_t269*_t410 + _t256*_t593 - _t274*(-_t29*_t753 - _t711 - _t730 - _t746) - _t67*_t753);
  const double d2F_dgbb2 = _t670*(0.2e1*_t266*_t269*_t29*params->d - _t274*(-_t268*_t708 - _t29*_t756 - _t711) - _t67*_t756);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = -_t276*(_t644*_t757 + _t647*_t758 + _t67*_t768 + _t770*(-_hc0[3]*_t731 - _t280*_t768 - _t769));
  const double d2F_dgaa_dtb = -_t278*(_t657*_t757 + _t658*_t758 + _t67*_t775 + _t770*(-_hc0[1]*_t731 - _t280*_t775 - _t776));
  const double d2F_dgab_dta = -_t276*(_hc0[3]*_t777 + _t274*(-_hc0[3]*_t729 - _t280*_t779 - _t769) + _t582*_t644 + _t779*_t780);
  const double d2F_dgab_dtb = -_t278*(_hc0[1]*_t777 + _t274*(-_hc0[1]*_t729 - _t280*_t782 - _t776) + _t582*_t657 + _t780*_t782);
  const double d2F_dgbb_dta = -_t276*(_t644*_t783 + _t647*_t784 + _t67*_t787 + _t770*(-_hc0[3]*_t745 - _t280*_t787 - _t769));
  const double d2F_dgbb_dtb = -_t278*(_t657*_t783 + _t658*_t784 + _t67*_t788 + _t770*(-_hc0[1]*_t745 - _t280*_t788 - _t776));
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _t2*_t333*(-_t274*(-_hc0[5]*_t710 + _t280*_t793 + _t640*_t790 - _t709*_t789) + _t780*_t793 + _t790*_t791);
  const double d2F_dta_dtb = _t10*_t276*(-_t274*(-_hc0[4]*_t710 + _t280*_t797 + _t641*_t794 - _t709*_t794) + _t780*_t797 + _t794*_t795);
  const double d2F_dtb2 = _t2*_t481*(-_t274*(-_hc0[2]*_t710 + _t280*_t800 + _t641*_t798 - _t709*_t798) + _t780*_t800 + _t795*_t798);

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
