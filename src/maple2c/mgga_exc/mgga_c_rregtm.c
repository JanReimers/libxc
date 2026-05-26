/*
  Generated from python/mgga_exc/mgga_c_rregtm.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_rregtm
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

static inline void scan_alpha(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = (_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t3 = 0.2e1*M_CBRT2;
  const double _t4 = 0.1e1 - z;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = _t2*_t3*ts0 + _t3*_t5*ts1 - (xt * xt);
  const double _t7 = M_CBRT3;
  const double _t8 = _t2 + _t5;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t7;
  const double _t13 = POW_1_3(0.6e1);
  const double _t14 = _t11*_t13;
  const double _t15 = (0.5e1 / 0.9e1)*_t14;
  const double _t16 = (0.5e1 / 0.9e1)*_t12;
  const double _t17 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t18 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t19 = _t17*ts0 - _t18*ts1;
  const double _t20 = 0.2e1*_t13;
  const double _t21 = -_t17 + _t18;
  const double _t22 = _t21*_t9;
  const double _t23 = _t6*_t7;
  const double _t24 = (0.25e2 / 0.27e2)*_t14;
  const double _t25 = (0.1e1 / (_t8 * _t8));
  const double _t26 = (0.1e1 / (POW_1_3(_t1)));
  const double _t27 = (0.1e1 / (POW_1_3(_t4)));

  const double f = (0.5e1 / 0.18e2)*_t12*_t6;
  const double df_dts1 = _t15*_t5;
  const double d2f_dts12 = 0;
  const double df_dts0 = _t15*_t2;
  const double d2f_dts0_dts1 = 0;
  const double d2f_dts02 = 0;
  const double df_dxt = -_t16*xt;
  const double d2f_dxt_dts1 = 0;
  const double d2f_dxt_dts0 = 0;
  const double d2f_dxt2 = -_t16;
  const double df_dz = (0.25e2 / 0.54e2)*_t11*(_t19*_t20 + _t22*_t23);
  const double d2f_dz_dts1 = _t18*_t24*(_t22*_t4 - 0.1e1);
  const double d2f_dz_dts0 = _t17*_t24*(_t1*_t22 + 0.1e1);
  const double d2f_dz_dxt = -0.25e2 / 0.27e2*_t10*_t21*_t25*_t7*xt;
  const double d2f_dz2 = (0.25e2 / 0.81e2)*_t11*(0.10e2*_t13*_t19*_t22 + _t20*(_t26*ts0 + _t27*ts1) + 0.5e1*(_t21 * _t21)*_t23*_t25 - _t23*_t9*(_t26 + _t27));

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

static inline void scan_f_alpha_left0(const xc_func_type *p, double a, double *out) {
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

static inline void scan_f_alpha_left(const xc_func_type *p, double a, double *out) {
  const double _t1 = log(DBL_EPSILON);
  const double _t2 = _t1/(_t1 - 0.64000000000000001);
  const double _t3 = _t2 > a;
  const double _t4 = a > _t2;
  const double _t5 = my_piecewise3(_t3, 0.1e1, 0);
  double _hc0[3];
  scan_f_alpha_left0(p, my_piecewise3(_t3, a, _t2), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*_t5);
  const double d2f_da2 = my_piecewise3(_t4, 0, _hc0[1]*my_piecewise3(_t3, 0, 0) + _hc0[2]*(_t5 * _t5));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void scan_f_alpha_right0(const xc_func_type *p, double a, double *out) {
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

static inline void scan_f_alpha_right(const xc_func_type *p, double a, double *out) {
  const double _t1 = log(1.4285714285714286*DBL_EPSILON);
  const double _t2 = (_t1 - 1.5)/_t1;
  const double _t3 = _t2 > a;
  const double _t4 = a < _t2;
  const double _t5 = my_piecewise3(_t3, 0, 0.1e1);
  double _hc0[3];
  scan_f_alpha_right0(p, my_piecewise3(_t3, _t2, a), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*_t5);
  const double d2f_da2 = my_piecewise3(_t4, 0, _hc0[1]*my_piecewise3(_t3, 0, 0) + _hc0[2]*(_t5 * _t5));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void scan_f_alpha(const xc_func_type *p, double a, double *out) {
  double _hc0[3];
  scan_f_alpha_left(p, a, _hc0);
  double _hc1[3];
  scan_f_alpha_right(p, a, _hc1);
  const double _t1 = a <= 0.1e1;

  const double f = my_piecewise3(_t1, _hc0[0], _hc1[0]);
  const double df_da = my_piecewise3(_t1, _hc0[1], _hc1[1]);
  const double d2f_da2 = my_piecewise3(_t1, _hc0[2], _hc1[2]);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {
  const double _t1 = sqrt(rs);
  const double _t2 = 0.088900000000000007*_t1 + 0.12554100000000001*rs + 0.1e1;
  const double _t3 = 0.028576399999999998/_t2;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = (0.1e1 / (_t2 * _t2));

  const double f = -_t3;
  const double df_drs = _t5*(0.0012702209800000001*_t4 + 0.0035875098324000001);
  const double d2f_drs2 = -_t5*(_t3*(0.044450000000000003*_t4 + 0.12554100000000001)*(0.088900000000000007*_t4 + 0.25108200000000003) + 0.00063511049000000003/pow(rs, 0.3e1 / 0.2e1));

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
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
  double _hc1[3];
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

static inline void scan_Gc(const xc_func_type *p, double z, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = pow(z, 0.12e2) - 0.1e1;
  const double _t2 = 2.363*_hc0[0] + 2.363*_hc1[0] - 6.726;
  const double _t3 = pow(z, 0.11e2);
  const double _t4 = _hc0[1] - _hc1[1];
  const double _t5 = 1.1815*_t1;

  const double f = (0.1e1 / 0.2e1)*_t1*_t2;
  const double df_dz = 0.6e1*_t2*_t3 + _t4*_t5;
  const double d2f_dz2 = 0.66e2*_t2*pow(z, 0.10e2) + 28.356000000000002*_t3*_t4 + _t5*(_hc0[2] + _hc1[2]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {
  double _hc0[6];
  scan_H0(p, rs, s, _hc0);
  double _hc1[3];
  scan_eclda0(p, rs, _hc1);
  double _hc2[3];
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

static inline void scan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {
  double _hc0[21];
  f_pbe(p, rs, z, xt, 0, 0, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
  double _hc1[10];
  scan_e0(p, rs, z, (0.1e1 / 0.6e1)*_t1*xt, _hc1);
  double _hc2[15];
  scan_alpha(p, z, xt, ts0, ts1, _hc2);
  double _hc3[3];
  scan_f_alpha(p, _hc2[0], _hc3);
  const double _t2 = _hc0[0] - _hc1[0];
  const double _t3 = _hc3[1]*_t2;
  const double _t4 = _hc3[2]*_t2;
  const double _t5 = _hc2[1]*_t4;
  const double _t6 = 0.6e1*_hc0[6] - _hc1[1]*_t1;
  const double _t7 = (0.1e1 / 0.6e1)*_t6;
  const double _t8 = _hc2[6]*_t4;
  const double _t9 = _hc3[1]*_t7;
  const double _t10 = _t8 + _t9;
  const double _t11 = _hc0[10] - _hc1[3];
  const double _t12 = _hc3[1]*_t11;
  const double _t13 = (0.1e1 / 0.6e1)*_hc3[0];
  const double _t14 = _hc0[15] - _hc1[6];
  const double _t15 = _hc3[1]*_t14;

  const double f = _hc0[0] - _hc3[0]*_t2;
  const double df_dts1 = -_hc2[1]*_t3;
  const double d2f_dts12 = -((_hc2[1]) * (_hc2[1]))*_t4;
  const double df_dts0 = -_hc2[3]*_t3;
  const double d2f_dts0_dts1 = -_hc2[3]*_t5;
  const double d2f_dts02 = -((_hc2[3]) * (_hc2[3]))*_t4;
  const double df_dxs1 = 0;
  const double d2f_dxs1_dts1 = 0;
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = 0;
  const double df_dxs0 = 0;
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0;
  const double df_dxt = _hc0[6] - _hc2[6]*_t3 - _hc3[0]*_t7;
  const double d2f_dxt_dts1 = -_hc2[1]*_t10;
  const double d2f_dxt_dts0 = -_hc2[3]*_t10;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _hc0[9] - ((_hc2[6]) * (_hc2[6]))*_t4 - 0.1e1 / 0.3e1*_hc2[6]*_hc3[1]*_t6 - _hc2[9]*_t3 - 0.1e1 / 0.12e2*_hc3[0]*(0.12e2*_hc0[9] - M_CBRT3*_hc1[2]/(M_PI * M_CBRTPI));
  const double df_dz = _hc0[10] - _hc2[10]*_t3 - _hc3[0]*_t11;
  const double d2f_dz_dts1 = -_hc2[1]*_t12 - _hc2[10]*_t5 - _hc2[11]*_t3;
  const double d2f_dz_dts0 = -_hc2[10]*_hc2[3]*_t4 - _hc2[12]*_t3 - _hc2[3]*_t12;
  const double d2f_dz_dxs1 = 0;
  const double d2f_dz_dxs0 = 0;
  const double d2f_dz_dxt = _hc0[13] - _hc2[10]*_t8 - _hc2[10]*_t9 - _hc2[13]*_t3 - _hc2[6]*_t12 - _t13*(0.6e1*_hc0[13] - _hc1[4]*_t1);
  const double d2f_dz2 = _hc0[14] - ((_hc2[10]) * (_hc2[10]))*_t4 - 0.2e1*_hc2[10]*_t12 - _hc2[14]*_t3 - _hc3[0]*(_hc0[14] - _hc1[5]);
  const double df_drs = _hc0[15] - _hc3[0]*_t14;
  const double d2f_drs_dts1 = -_hc2[1]*_t15;
  const double d2f_drs_dts0 = -_hc2[3]*_t15;
  const double d2f_drs_dxs1 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d2f_drs_dxt = _hc0[18] - _hc2[6]*_t15 - _t13*(0.6e1*_hc0[18] - _hc1[7]*_t1);
  const double d2f_drs_dz = _hc0[19] - _hc2[10]*_t15 - _hc3[0]*(_hc0[19] - _hc1[8]);
  const double d2f_drs2 = _hc0[20] - _hc3[0]*(_hc0[20] - _hc1[9]);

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
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t5 = (M_PI * M_PI);
  const double _t6 = 0.1e1 - M_LN2;
  const double _t7 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t8 = (_t7 * _t7 * _t7);
  const double _t9 = (0.1e1 / (_t6));
  double _hc0[6];
  f_pw(p, _t1, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t1, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t1, 0, (0.1e1 / 0.6e1)*_t2*_t3/(M_CBRTPI * M_CBRTPI), _hc2);
  double _hc3[15];
  scan_alpha(p, 0, _t3, _t4, _t4, _hc3);
  double _hc4[3];
  scan_f_alpha(p, _hc3[0], _hc4);
  const double _t10 = expm1(-_hc0[0]*_t5*_t9/_t8);
  const double _t11 = _hc0[0] + _t6*_t8*log1p(_t10*(0.1e1 - 0.1e1/pow((0.1e1 / 0.12e2)*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t2*_t9*gaa/(_t10*(_t7 * _t7)*(na * na * POW_1_3(na))) + 0.1e1, 0.1e1 / 0.4e1)))/_t5;

  const double zk = -_hc4[0]*(-_hc2[0] + _t11) + _t11;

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = _t2/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t1*_t4;
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t8 = sqrt(gaa);
  const double _t9 = _t8/(na * POW_1_3(na));
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10*ta;
  const double _t12 = _t11/(na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = (M_PI * M_PI);
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = 0.1e1 - M_LN2;
  const double _t16 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t17 = (_t16 * _t16 * _t16);
  const double _t18 = (0.1e1 / (_t15));
  const double _t19 = _t18/_t17;
  const double _t31 = 0.48e2*_t4;
  const double _t33 = (0.1e1 / (na));
  const double _t34 = 0.5e1*_t1*_t11;
  const double _t38 = 0.3e1*M_CBRT2*_t1;
  const double _t42 = (0.1e1 / (_t8));
  double _hc0[6];
  f_pw(p, _t5, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t5, 0, (0.1e1 / 0.6e1)*_t6*_t7*_t9, _hc2);
  double _hc3[15];
  scan_alpha(p, 0, _t9, _t12, _t12, _hc3);
  double _hc4[3];
  scan_f_alpha(p, _hc3[0], _hc4);
  const double _t20 = -_hc0[0]*_t13*_t19;
  const double _t21 = expm1(_t20);
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = _hc1[0]*_t6;
  const double _t24 = (M_PI * M_PI * M_CBRTPI)*_t23;
  const double _t25 = 0.1e1 + (0.1e1 / 0.12e2)*_t18*_t22*_t24*gaa/((_t16 * _t16)*(na * na * POW_1_3(na)));
  const double _t26 = 0.1e1 - 0.1e1/pow(_t25, 0.1e1 / 0.4e1);
  const double _t27 = _t21*_t26;
  const double _t28 = _hc0[0] + _t14*_t15*_t17*log1p(_t27);
  const double _t29 = -_hc2[0] + _t28;
  const double _t30 = -_hc4[0]*_t29 + _t28;
  const double _t32 = _hc0[3]*_t31;
  const double _t35 = _hc4[1]*_t29;
  const double _t36 = _hc0[3]*exp(_t20);
  const double _t37 = pow(_t25, -0.5e1 / 0.4e1);
  const double _t39 = _t16/(_t27 + 0.1e1);
  const double _t40 = _t14*_t39*(-_t37*gaa*((M_PI * M_PI * M_PI * M_PI)*_hc1[0]*_t19*_t22*_t36*_t38 + _hc1[3]*_t13*_t38 + 0.14e2*_t24)/(na * na) + 0.48e2*(M_PI * M_CBRTPI * M_CBRTPI)*_t2*_t26*_t36/_t16);
  const double _t41 = _hc2[1]*_t7;
  const double _t43 = _t3*_t33*_t37*_t39;

  const double zk = _t30;
  const double dF_dna = -0.1e1 / 0.288e3*_t1*(_hc4[0]*(_hc2[6]*_t31 - _t32 + 0.64e2*_t33*_t41*_t6*_t8 + _t40) + _t32 - 0.96e2*_t33*_t35*(_hc3[1]*_t34 + _hc3[3]*_t34 + 0.4e1*_hc3[6]*_t8) - _t40) + _t30;
  const double dF_dgaa = -0.1e1 / 0.48e2*_t1*(0.24e2*_hc3[6]*_t35*_t42 + _hc4[0]*_t6*(_hc1[0]*_t43 - 0.4e1*_t41*_t42) - _t23*_t43);
  const double dF_dla = 0;
  const double dF_dta = -_t10*_t35*(_hc3[1] + _hc3[3])/(POW_1_3(na) * POW_1_3(na));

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
  const double _t13 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = _t14*ta;
  const double _t16 = _t13*_t15;
  const double _t17 = (M_PI * M_PI);
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = 0.1e1 - M_LN2;
  const double _t20 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t21 = (_t20 * _t20 * _t20);
  const double _t22 = (0.1e1 / (_t19));
  const double _t23 = _t22/_t21;
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t28 = (M_PI * M_PI * M_CBRTPI);
  const double _t32 = (0.1e1 / (_t20 * _t20));
  const double _t40 = 0.48e2*_t5;
  const double _t42 = (0.1e1 / (na));
  const double _t44 = _t1*_t15;
  const double _t45 = 0.5e1*_t44;
  const double _t49 = (0.1e1 / (_t20));
  const double _t54 = (0.1e1 / (na * na));
  const double _t55 = 0.3e1*_t17;
  const double _t56 = M_CBRT2;
  const double _t57 = _t1*_t56;
  const double _t74 = _t10*_t8;
  const double _t75 = _t42*_t74;
  const double _t78 = (0.1e1 / (_t10));
  const double _t91 = 0.576e3*_t11;
  const double _t92 = 0.18432e5*_t27;
  const double _t94 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t95 = _t9*_t94;
  const double _t96 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t97 = 0.2304e4*_t96;
  const double _t100 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t102 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t104 = 0.10e2*_t44;
  const double _t105 = _t49*_t94;
  const double _t108 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t110 = (M_PI * M_CBRTPI);
  const double _t113 = _t100*_t56;
  const double _t114 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t115 = POW_1_3(0.12e2)/pow(na, 0.5e1);
  const double _t116 = 0.6e1*_t115;
  const double _t120 = 0.3e1*_t2;
  const double _t121 = 0.4e1*_t4*_t75;
  const double _t122 = (0.1e1 / (M_PI));
  const double _t123 = M_CBRT3;
  const double _t131 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t133 = (0.1e1 / (gaa));
  double _hc0[6];
  f_pw(p, _t7, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t7, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t7, 0, (0.1e1 / 0.6e1)*_t12*_t8*_t9, _hc2);
  double _hc3[15];
  scan_alpha(p, 0, _t12, _t16, _t16, _hc3);
  double _hc4[3];
  scan_f_alpha(p, _hc3[0], _hc4);
  const double _t24 = _hc0[0]*_t17*_t23;
  const double _t25 = -_t24;
  const double _t26 = expm1(_t25);
  const double _t29 = _hc1[0]*_t8;
  const double _t30 = _t28*_t29;
  const double _t31 = (0.1e1 / (_t26));
  const double _t33 = _t22*_t31*_t32;
  const double _t34 = (0.1e1 / 0.12e2)*_t27*_t30*_t33*gaa + 0.1e1;
  const double _t35 = 0.1e1 - 0.1e1/pow(_t34, 0.1e1 / 0.4e1);
  const double _t36 = _t26*_t35;
  const double _t37 = _hc0[0] + _t18*_t19*_t21*log1p(_t36);
  const double _t38 = -_hc2[0] + _t37;
  const double _t39 = -_hc4[0]*_t38 + _t37;
  const double _t41 = _hc0[3]*_t40;
  const double _t43 = _hc3[6]*_t10;
  const double _t46 = _hc3[1]*_t45 + _hc3[3]*_t45 + 0.4e1*_t43;
  const double _t47 = _hc4[1]*_t38;
  const double _t48 = _t46*_t47;
  const double _t50 = exp(_t25);
  const double _t51 = _t35*_t50;
  const double _t52 = (M_PI * M_CBRTPI * M_CBRTPI)*_hc0[3]*_t2;
  const double _t53 = _t49*_t51*_t52;
  const double _t58 = _hc1[3]*_t57;
  const double _t59 = 0.3e1*_hc1[0];
  const double _t60 = _t23*_t31*_t50;
  const double _t61 = _hc0[3]*_t60;
  const double _t62 = (M_PI * M_PI * M_PI * M_PI)*_t61;
  const double _t63 = 0.14e2*_t30 + _t55*_t58 + _t57*_t59*_t62;
  const double _t64 = pow(_t34, -0.5e1 / 0.4e1);
  const double _t65 = _t64*gaa;
  const double _t66 = _t63*_t65;
  const double _t67 = 0.48e2*_t53 - _t54*_t66;
  const double _t68 = _t36 + 0.1e1;
  const double _t69 = (0.1e1 / (_t68));
  const double _t70 = _t20*_t69;
  const double _t71 = _t18*_t70;
  const double _t72 = _t67*_t71;
  const double _t73 = _hc2[1]*_t9;
  const double _t76 = _hc2[6]*_t40 - _t41 + _t72 + 0.64e2*_t73*_t75;
  const double _t77 = _hc4[0]*_t76;
  const double _t79 = _hc3[6]*_t78;
  const double _t80 = _t47*_t79;
  const double _t81 = _t42*_t64;
  const double _t82 = _t3*_t70*_t81;
  const double _t83 = _t29*_t82;
  const double _t84 = _t73*_t78;
  const double _t85 = _hc1[0]*_t82 - 0.4e1*_t84;
  const double _t86 = _t8*_t85;
  const double _t87 = _hc4[0]*_t86;
  const double _t88 = _hc3[1] + _hc3[3];
  const double _t89 = _t14*_t88;
  const double _t90 = _hc0[3]*_t5;
  const double _t93 = _t90*_t92;
  const double _t98 = _hc0[5]*_t97;
  const double _t99 = _t95*_t98;
  const double _t101 = _hc4[2]*_t38;
  const double _t103 = _hc3[9]*_t11;
  const double _t106 = _t22/(_t68 * _t68);
  const double _t107 = _t105*_t106*_t18*(_t67 * _t67);
  const double _t109 = _hc4[1]*_t76;
  const double _t111 = ((_hc0[3]) * (_hc0[3]));
  const double _t112 = 0.5e1/pow(_t34, 0.9e1 / 0.4e1);
  const double _t117 = _t115*_t59;
  const double _t118 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t111/((_t19 * _t19)*pow(_t20, 0.6e1));
  const double _t119 = _t71*(0.96e2*_t100*_t52*_t60*_t66 + _t105*_t110*_t51*_t98 - (M_PI * M_PI * M_PI * M_CBRTPI)*_t111*_t22*_t51*_t94*_t97/(_t20 * _t20 * _t20 * _t20) + _t112*_t33*(_t63 * _t63)*(gaa * gaa)/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t53*_t92 - 0.48e2*_t65*(_hc0[5]*_t114*_t117*_t60 + 0.108e3*_hc1[0]*_t113*_t62 + _hc1[0]*_t116*_t118*exp(-0.2e1*_t24)/(_t26 * _t26) + 0.84e2*_hc1[3]*_t113*_t17 + _hc1[3]*_t114*_t116*_t61 + _t113*_t55*(0.8e1*_hc1[3] + _hc1[5]*_t6) - _t117*_t118*_t31*_t50 + 0.280e3*_t30/(na * na * na * na * POW_1_3(na))));
  const double _t124 = _hc2[2]*_t11/_t110;
  const double _t125 = _t106*_t49;
  const double _t126 = -_t11*_t125*_t29*_t3*_t64*_t67 + _t71*_t81*(0.5e1*_hc1[0]*_t22*_t27*_t28*_t31*_t32*_t63*_t8*gaa/_t34 - 0.144e3*_t17*_t58 - 0.672e3*_t30);
  const double _t127 = 0.24e2*_t79;
  const double _t128 = 0.96e2*_t46;
  const double _t129 = _hc4[1]*_t11*_t86;
  const double _t130 = _t101*_t11;
  const double _t132 = 0.192e3*_t47;
  const double _t134 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*_t102;
  const double _t135 = _t125*_t134/pow(_t34, 0.5e1 / 0.2e1);
  const double _t136 = _t112*_t134*_t22*_t31*_t49*_t69;

  const double zk = _t39;
  const double dF_dna = -0.1e1 / 0.288e3*_t1*(_t41 - 0.96e2*_t42*_t48 - _t72 + _t77) + _t39;
  const double dF_dgaa = -0.1e1 / 0.48e2*_t1*(0.24e2*_t80 - _t83 + _t87);
  const double dF_dla = 0;
  const double dF_dta = -_t47*_t89/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t11*_t90 + (0.2e1 / 0.3e1)*_t27*_t48 + (0.1e1 / 0.82944e5)*_t72*_t91 - 0.1e1 / 0.82944e5*_t77*_t91 + (0.1e1 / 0.82944e5)*na*(_hc4[0]*(_hc2[6]*_t5*_t92 + 0.43008e5*_t102*_t73*_t74 + _t107 + 0.1024e4*_t108*_t122*_t74*(_hc2[2]*_t121 + _hc2[7]*_t120) + _t119 + 0.768e3*_t2*_t95*(_hc2[7]*_t121 + _hc2[9]*_t120) - _t93 - _t99) - 0.9216e4*_t100*_t101*(_t46 * _t46) - 0.36864e5*_t102*_t47*(_hc3[1]*_t104 + _hc3[3]*_t104 + 0.4e1*_t103*gaa + 0.7e1*_t43) - _t107 + 0.192e3*_t108*_t109*_t46 - _t119 + _t93 + _t99);
  const double d2F_dna_dgaa = (0.1e1 / 0.13824e5)*_t11*(-_hc4[0]*(0.576e3*_hc2[7]*_t122*_t57*_t78 + 0.768e3*_t123*_t124 + _t126 + 0.1536e4*_t8*_t84) - _t1*_t109*_t127 + _t126 + _t128*_t129 + 0.2304e4*_t130*_t46*_t79 + 0.9216e4*_t47*(_t103 + _t79) - 0.6912e4*_t80 + 0.288e3*_t83 - 0.288e3*_t87);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _t89*(-_t13*_t47 + (0.1e1 / 0.288e3)*na*(_t101*_t128/(na * na * na * na) - _t109/(na * na * na) + 0.480e3*_t47*_t94));
  const double d2F_dgaa2 = -0.1e1 / 0.768e3*_t1*(0.192e3*((_hc3[6]) * (_hc3[6]))*_t130*_t133 - _hc3[6]*_t131*_t132 - _hc4[0]*_t123*(-0.32e2*_t123*_t131*_t73 + 0.16e2*_t124*_t133 + _t135 + _t136) + _t103*_t132*_t133 + _t123*_t135 + _t123*_t136 + 0.16e2*_t129*_t79);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = -0.1e1 / 0.48e2*_t54*_t88*(_hc4[1]*_t85*_t96 + _t101*_t127*_t14);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = -0.2e1*_t101*_t27*_t56*(_t88 * _t88);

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

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t3*(na - nb);
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6)/(_t1 * POW_1_3(_t1));
  const double _t8 = (M_PI * M_PI);
  const double _t9 = 0.1e1 - M_LN2;
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t13 = my_piecewise3(-_t3*(_t10 - 0.2e1*na) <= 0, _t11, _t12*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t10 - 0.2e1*nb) <= 0, _t11, _t12*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t14 = (_t13 * _t13 * _t13);
  const double _t15 = (0.1e1 / (_t9));
  double _hc0[6];
  f_pw(p, _t2, _t4, _hc0);
  double _hc1[6];
  mbeta(p, _t2, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t2, _t4, (0.1e1 / 0.6e1)*_t5*_t7/(M_CBRTPI * M_CBRTPI), _hc2);
  double _hc3[15];
  scan_alpha(p, _t4, _t7, ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc3);
  double _hc4[3];
  scan_f_alpha(p, _hc3[0], _hc4);
  const double _t16 = 0.8e1*_hc0[0];
  const double _t17 = expm1(-_t15*_t16*_t8/_t14);
  const double _t18 = _t14*_t9*log1p(_t17*(0.1e1 - 0.1e1/pow((0.1e1 / 0.3e1)*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t15*_t5*_t6/((_t1 * _t1 * POW_1_3(_t1))*(_t13 * _t13)*_t17) + 0.1e1, 0.1e1 / 0.4e1)))/_t8;

  const double zk = _hc0[0] - 0.1e1 / 0.8e1*_hc4[0]*(-0.8e1*_hc2[0] + _t16 + _t18) + (0.1e1 / 0.8e1)*_t18;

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

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = M_CBRTPI;
  const double _t4 = POW_1_3(0.6e1)/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t2*_t4;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t10 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t11 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = sqrt(_t12);
  const double _t14 = _t11*_t13;
  const double _t15 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t16 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t17 = (M_PI * M_PI);
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t20 = _t19 - 0.2e1*na;
  const double _t21 = -_t20*_t7 <= 0;
  const double _t22 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t23 = (POW_1_3(na) * POW_1_3(na));
  const double _t24 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t25 = _t24/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t26 = _t23*_t25;
  const double _t27 = _t19 - 0.2e1*nb;
  const double _t28 = -_t27*_t7 <= 0;
  const double _t29 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t30 = _t25*_t29;
  const double _t31 = my_piecewise3(_t21, _t22, _t26) + my_piecewise3(_t28, _t22, _t30);
  const double _t32 = (_t31 * _t31 * _t31);
  const double _t33 = _t18*_t32;
  const double _t34 = 0.1e1 - M_LN2;
  const double _t35 = (0.1e1 / (_t34));
  const double _t40 = (_t31 * _t31);
  const double _t41 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t42 = _t12*_t41;
  const double _t43 = _t42/_t40;
  const double _t45 = (M_PI * M_PI * M_CBRTPI)*_t9;
  const double _t58 = _t11*_t4;
  const double _t61 = _t8 - 0.1e1;
  const double _t62 = 0.576e3*_t7;
  const double _t64 = _t13*_t41;
  const double _t66 = -_t61;
  const double _t68 = (0.2e1 / 0.3e1)*_t24/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t69 = -_t29*_t68;
  const double _t70 = (0.2e1 / 0.3e1)*_t25;
  const double _t71 = _t70*(-_t23*_t7 + (0.1e1 / (POW_1_3(na))));
  const double _t72 = my_piecewise3(_t21, 0, _t71) + my_piecewise3(_t28, 0, _t69);
  const double _t73 = -_t6*_t7;
  const double _t75 = -_t27*_t7 <= 0;
  const double _t76 = -_t20*_t7 <= 0;
  const double _t77 = my_piecewise3(_t75, 0, _t69) + my_piecewise3(_t76, 0, _t71);
  const double _t78 = my_piecewise3(_t75, _t22, _t30) + my_piecewise3(_t76, _t22, _t26);
  const double _t80 = (_t78 * _t78 * _t78);
  const double _t81 = (0.1e1 / (_t80));
  const double _t94 = _t62*_t66;
  const double _t98 = (0.1e1 / 0.576e3)*_t1;
  const double _t99 = _t8 + 0.1e1;
  const double _t101 = -_t23*_t68;
  const double _t102 = _t70*(-_t29*_t7 + (0.1e1 / (POW_1_3(nb))));
  const double _t103 = my_piecewise3(_t21, 0, _t101) + my_piecewise3(_t28, 0, _t102);
  const double _t104 = my_piecewise3(_t75, 0, _t102) + my_piecewise3(_t76, 0, _t101);
  const double _t107 = (0.1e1 / (_t13));
  double _hc0[6];
  f_pw(p, _t5, _t8, _hc0);
  double _hc1[6];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t5, _t8, (0.1e1 / 0.6e1)*_t10*_t14*_t9, _hc2);
  double _hc3[15];
  scan_alpha(p, _t8, _t14, _t15*ta, _t16*tb, _hc3);
  double _hc4[3];
  scan_f_alpha(p, _hc3[0], _hc4);
  const double _t36 = 0.8e1*_hc0[0];
  const double _t37 = _t17*_t35*_t36;
  const double _t38 = -_t37/_t32;
  const double _t39 = expm1(_t38);
  const double _t44 = _t35/_t39;
  const double _t46 = _hc1[0]*_t45;
  const double _t47 = (0.1e1 / 0.3e1)*_t46;
  const double _t48 = _t43*_t44*_t47 + 0.1e1;
  const double _t49 = 0.1e1 - 0.1e1/pow(_t48, 0.1e1 / 0.4e1);
  const double _t50 = _t39*_t49;
  const double _t51 = log1p(_t50);
  const double _t52 = _t34*_t51;
  const double _t53 = _t33*_t52;
  const double _t54 = -0.8e1*_hc2[0] + _t36;
  const double _t55 = _t53 + _t54;
  const double _t56 = _hc0[0] + (0.1e1 / 0.8e1)*_t53;
  const double _t57 = -0.1e1 / 0.8e1*_hc4[0]*_t55 + _t56;
  const double _t59 = _hc0[3]*_t58;
  const double _t60 = 0.96e2*_t59;
  const double _t63 = _hc0[1]*_t62;
  const double _t65 = 0.4e1*_hc3[6]*_t64;
  const double _t67 = 0.3e1*_hc3[10]*_t7;
  const double _t74 = 0.6e1*_hc0[1]*_t7;
  const double _t79 = 0.18e2*_hc0[0]/_t78;
  const double _t82 = _t81*exp(_t38);
  const double _t83 = _t82*(_t59 - _t74*(_t73 + 0.1e1) + _t77*_t79);
  const double _t84 = 0.96e2*_t17*_t49;
  const double _t85 = 0.12e2*_t46/_t31;
  const double _t86 = 0.8e1*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t44*_t9;
  const double _t87 = _hc1[0]*_t7;
  const double _t88 = 0.3e1*M_CBRT2*_hc1[3]*_t11*_t17 + 0.14e2*_t45*_t87;
  const double _t89 = pow(_t48, -0.5e1 / 0.4e1);
  const double _t90 = _t43*_t89;
  const double _t91 = _t83*_t84 - _t90*(_t77*_t85 + _t83*_t86 + _t88);
  const double _t92 = (0.1e1 / ((_t50 + 0.1e1)));
  const double _t93 = _t33*_t92;
  const double _t95 = 0.216e3*_t18*_t40*_t52;
  const double _t96 = _hc2[1]*_t10;
  const double _t97 = 0.96e2*_hc2[6]*_t58 - _t60 + 0.128e3*_t64*_t9*_t96;
  const double _t100 = _t63*_t99;
  const double _t105 = _t82*(_t104*_t79 + _t59 - _t74*(_t73 - 0.1e1));
  const double _t106 = _t105*_t84 - _t90*(_t104*_t85 + _t105*_t86 + _t88);
  const double _t108 = expm1(-_t37*_t81);
  const double _t109 = 0.1e1 + _t35*_t42*_t47/(_t108*(_t78 * _t78));
  const double _t110 = _t108*(0.1e1 - 0.1e1/pow(_t109, 0.1e1 / 0.4e1));
  const double _t111 = _t3*_t87;
  const double _t112 = _t2*(0.6e1*_hc3[6]*_hc4[1]*_t107*(_t18*_t34*_t80*log1p(_t110) + _t54) + _hc4[0]*_t9*(-0.8e1*_t107*_t96 + _t111*_t78/(pow(_t109, 0.5e1 / 0.4e1)*(_t110 + 0.1e1))) - _t111*_t31*_t89*_t9*_t92);
  const double _t113 = -0.1e1 / 0.96e2*_t112;
  const double _t114 = _hc4[1]*_t1*(-_hc2[0] + _t56);

  const double zk = _t57;
  const double dF_dna = _t57 + _t98*(-_hc4[0]*(_hc0[1]*_t94 - _hc2[3]*_t94 + _t72*_t95 + _t91*_t93 + _t97) + 0.24e2*_hc4[1]*_t55*(0.5e1*_hc3[3]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + _t65 - _t66*_t67) + 0.216e3*_t18*_t34*_t40*_t51*_t72 - _t60 - _t61*_t63 + _t91*_t93);
  const double dF_dnb = _t57 + _t98*(-_hc4[0]*(_hc2[3]*_t62*_t99 - _t100 + _t103*_t95 + _t106*_t93 + _t97) + 0.24e2*_hc4[1]*_t55*(0.5e1*_hc3[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t65 + _t67*_t99) - _t100 + 0.216e3*_t103*_t18*_t34*_t40*_t51 + _t106*_t93 - _t60);
  const double dF_dgaa = _t113;
  const double dF_dgab = -0.1e1 / 0.48e2*_t112;
  const double dF_dgbb = _t113;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = -_hc3[3]*_t114*_t15;
  const double dF_dtb = -_hc3[1]*_t114*_t16;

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

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = M_CBRTPI;
  const double _t4 = POW_1_3(0.6e1)/_t3;
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = sqrt(_t11);
  const double _t13 = _t10*_t12;
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t15 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t18 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t19 = (M_PI * M_PI);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t22 = _t21 - 0.2e1*na;
  const double _t23 = -_t22*_t8 <= 0;
  const double _t24 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t25 = (POW_1_3(na) * POW_1_3(na));
  const double _t26 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t27 = _t26/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t28 = _t25*_t27;
  const double _t29 = _t21 - 0.2e1*nb;
  const double _t30 = -_t29*_t8 <= 0;
  const double _t31 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t32 = _t27*_t31;
  const double _t33 = my_piecewise3(_t23, _t24, _t28) + my_piecewise3(_t30, _t24, _t32);
  const double _t34 = (_t33 * _t33 * _t33);
  const double _t35 = _t20*_t34;
  const double _t36 = 0.1e1 - M_LN2;
  const double _t38 = (0.1e1 / (_t36));
  const double _t39 = _t19*_t38;
  const double _t43 = (_t33 * _t33);
  const double _t44 = (0.1e1 / (_t43));
  const double _t47 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t48 = _t11*_t47;
  const double _t49 = (M_PI * M_PI * M_CBRTPI);
  const double _t50 = _t14*_t49;
  const double _t63 = _t10*_t4;
  const double _t66 = _t9 - 0.1e1;
  const double _t69 = -_t66;
  const double _t70 = _t69*_t8;
  const double _t73 = _t12*_t47;
  const double _t76 = ta/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t79 = _t26*_t31;
  const double _t80 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t81 = (0.2e1 / 0.3e1)*_t80;
  const double _t82 = -_t79*_t81;
  const double _t83 = (0.1e1 / (POW_1_3(na)));
  const double _t84 = _t25*_t8;
  const double _t85 = (0.2e1 / 0.3e1)*_t27;
  const double _t86 = _t85*(_t83 - _t84);
  const double _t87 = my_piecewise3(_t23, 0, _t86) + my_piecewise3(_t30, 0, _t82);
  const double _t88 = -_t22*_t8 <= 0;
  const double _t89 = -_t29*_t8 <= 0;
  const double _t90 = my_piecewise3(_t88, _t24, _t28) + my_piecewise3(_t89, _t24, _t32);
  const double _t91 = (_t90 * _t90 * _t90);
  const double _t92 = (0.1e1 / (_t91));
  const double _t93 = -_t7*_t8;
  const double _t94 = _t93 + 0.1e1;
  const double _t97 = my_piecewise3(_t88, 0, _t86) + my_piecewise3(_t89, 0, _t82);
  const double _t98 = (0.1e1 / (_t90));
  const double _t104 = 0.96e2*_t19;
  const double _t108 = (0.1e1 / (_t33));
  const double _t111 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t117 = M_CBRT2;
  const double _t118 = 0.3e1*_t117*_t19;
  const double _t134 = 0.576e3*_t69;
  const double _t137 = _t20*_t43;
  const double _t138 = 0.216e3*_t137;
  const double _t144 = (0.1e1 / 0.576e3)*_t1;
  const double _t145 = _t9 + 0.1e1;
  const double _t150 = tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t153 = _t25*_t26;
  const double _t154 = -_t153*_t81;
  const double _t155 = (0.1e1 / (POW_1_3(nb)));
  const double _t156 = _t31*_t8;
  const double _t157 = _t85*(_t155 - _t156);
  const double _t158 = my_piecewise3(_t23, 0, _t154) + my_piecewise3(_t30, 0, _t157);
  const double _t159 = _t93 - 0.1e1;
  const double _t161 = my_piecewise3(_t88, 0, _t154) + my_piecewise3(_t89, 0, _t157);
  const double _t172 = _t138*_t158;
  const double _t177 = (_t90 * _t90);
  const double _t178 = (0.1e1 / (_t177));
  const double _t189 = (0.1e1 / (_t12));
  const double _t190 = 0.6e1*_t189;
  const double _t207 = _t4*_t47;
  const double _t210 = (0.1e1 / (_t1 * _t1));
  const double _t211 = _t210*_t69;
  const double _t217 = 0.1152e4*_t63;
  const double _t219 = _t66*_t8;
  const double _t221 = 0.6912e4*_t219;
  const double _t225 = _t20*_t33;
  const double _t226 = 0.31104e5*_t225;
  const double _t229 = (0.10e2 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t230 = _t229*_t79;
  const double _t231 = 0.4e1*_t8;
  const double _t232 = (0.2e1 / 0.9e1)*_t27;
  const double _t233 = _t232*(0.5e1*_t210*_t25 - _t231*_t83 - 0.1e1/(na * POW_1_3(na)));
  const double _t236 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t237 = _t12*_t236;
  const double _t245 = _t8*_t94;
  const double _t246 = 0.3e1*_t245;
  const double _t247 = 0.4e1*_t73;
  const double _t249 = 0.3e1*_t70;
  const double _t255 = 0.432e3*_t137;
  const double _t259 = pow(_t90, -0.6e1);
  const double _t260 = (M_PI * M_PI * M_PI * M_PI)*_t38;
  const double _t261 = 0.9216e4*_t260;
  const double _t266 = 0.6e1*_t245;
  const double _t268 = _t178*(_t97 * _t97);
  const double _t270 = my_piecewise3(_t88, 0, _t233) + my_piecewise3(_t89, 0, _t230);
  const double _t274 = 0.36e2*_t97;
  const double _t276 = 0.1152e4*_t19;
  const double _t278 = (_t11 * _t11)/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t282 = _t39*_t92;
  const double _t285 = 0.72e2*_t98;
  const double _t288 = _t117*_t19;
  const double _t291 = _t97*_t98;
  const double _t293 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t294 = (0.1e1 / (_t36 * _t36));
  const double _t305 = (0.1e1 / (_t90 * _t90 * _t90 * _t90));
  const double _t315 = 0.3e1*_t63;
  const double _t316 = _t16*_t247;
  const double _t318 = 0.18e2*_t219;
  const double _t320 = 0.384e3*_t63;
  const double _t322 = 0.512e3*_t16*_t73;
  const double _t326 = _t7/(_t1 * _t1 * _t1);
  const double _t327 = _t145*_t8;
  const double _t330 = _t159*_t8;
  const double _t331 = 0.18e2*_t327;
  const double _t335 = (0.2e1 / 0.9e1)*_t26*_t80;
  const double _t336 = _t335*(-0.2e1*_t83 + 0.5e1*_t84);
  const double _t337 = _t335*(-0.2e1*_t155 + 0.5e1*_t156);
  const double _t338 = my_piecewise3(_t88, 0, _t336) + my_piecewise3(_t89, 0, _t337);
  const double _t342 = _t161*_t97;
  const double _t356 = 0.36e2*_t161;
  const double _t359 = _t161*_t98;
  const double _t376 = 0.3e1*_t330;
  const double _t380 = _t145*_t210;
  const double _t384 = _t153*_t229;
  const double _t385 = _t232*(-_t155*_t231 + 0.5e1*_t210*_t31 - 0.1e1/(nb * POW_1_3(nb)));
  const double _t386 = my_piecewise3(_t88, 0, _t384) + my_piecewise3(_t89, 0, _t385);
  const double _t387 = (_t161 * _t161);
  const double _t396 = 0.3e1*_t327;
  const double _t408 = M_CBRT3;
  const double _t441 = (0.1e1 / 0.576e3)*_t17;
  const double _t443 = (0.1e1 / 0.576e3)*_t18;
  const double _t447 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t448 = (0.1e1 / (_t11));
  const double _t449 = 0.12e2*_t10*_t448;
  double _hc0[6];
  f_pw(p, _t6, _t9, _hc0);
  double _hc1[6];
  mbeta(p, _t6, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t6, _t9, (0.1e1 / 0.6e1)*_t13*_t16, _hc2);
  double _hc3[15];
  scan_alpha(p, _t9, _t13, _t17*ta, _t18*tb, _hc3);
  double _hc4[3];
  scan_f_alpha(p, _hc3[0], _hc4);
  const double _t37 = 0.8e1*_hc0[0];
  const double _t40 = _t37*_t39;
  const double _t41 = -_t40/_t34;
  const double _t42 = expm1(_t41);
  const double _t45 = (0.1e1 / (_t42));
  const double _t46 = _t38*_t45;
  const double _t51 = _hc1[0]*_t50;
  const double _t52 = (0.1e1 / 0.3e1)*_t48*_t51;
  const double _t53 = _t44*_t46*_t52 + 0.1e1;
  const double _t54 = 0.1e1 - 0.1e1/pow(_t53, 0.1e1 / 0.4e1);
  const double _t55 = _t42*_t54;
  const double _t56 = log1p(_t55);
  const double _t57 = _t36*_t56;
  const double _t58 = _t35*_t57;
  const double _t59 = -0.8e1*_hc2[0] + _t37;
  const double _t60 = _t58 + _t59;
  const double _t61 = _hc0[0] + (0.1e1 / 0.8e1)*_t58;
  const double _t62 = -0.1e1 / 0.8e1*_hc4[0]*_t60 + _t61;
  const double _t64 = _hc0[3]*_t63;
  const double _t65 = 0.96e2*_t64;
  const double _t67 = _hc0[1]*_t8;
  const double _t68 = _t66*_t67;
  const double _t71 = 0.3e1*_hc3[10];
  const double _t72 = 0.4e1*_hc3[6];
  const double _t74 = _t72*_t73;
  const double _t75 = 0.5e1*_hc3[3];
  const double _t77 = _t74 + _t75*_t76;
  const double _t78 = -_t70*_t71 + _t77;
  const double _t95 = 0.6e1*_t67;
  const double _t96 = _t94*_t95;
  const double _t99 = _hc0[0]*_t98;
  const double _t100 = 0.18e2*_t99;
  const double _t101 = _t100*_t97 + _t64;
  const double _t102 = _t101 - _t96;
  const double _t103 = _t102*_t92;
  const double _t105 = exp(_t41);
  const double _t106 = _t105*_t54;
  const double _t107 = _t104*_t106;
  const double _t109 = 0.12e2*_t51;
  const double _t110 = _t108*_t109;
  const double _t112 = _hc1[0]*_t14;
  const double _t113 = _t111*_t112;
  const double _t114 = 0.8e1*_t113;
  const double _t115 = _t103*_t114;
  const double _t116 = _t105*_t46;
  const double _t119 = _hc1[3]*_t10;
  const double _t120 = _hc1[0]*_t8;
  const double _t121 = _t120*_t50;
  const double _t122 = _t118*_t119 + 0.14e2*_t121;
  const double _t123 = _t110*_t97 + _t115*_t116 + _t122;
  const double _t124 = pow(_t53, -0.5e1 / 0.4e1);
  const double _t125 = _t124*_t48;
  const double _t126 = _t125*_t44;
  const double _t127 = _t123*_t126;
  const double _t128 = _t103*_t107 - _t127;
  const double _t129 = -_t128;
  const double _t130 = _t55 + 0.1e1;
  const double _t131 = (0.1e1 / (_t130));
  const double _t132 = _t131*_t35;
  const double _t133 = _t129*_t132;
  const double _t135 = _hc2[3]*_t8;
  const double _t136 = _t57*_t87;
  const double _t139 = _hc2[1]*_t15;
  const double _t140 = _t139*_t14;
  const double _t141 = 0.96e2*_hc2[6]*_t63 + 0.128e3*_t140*_t73 - _t65;
  const double _t142 = _t128*_t132 - _t134*_t135 + _t134*_t67 + _t136*_t138 + _t141;
  const double _t143 = _hc4[0]*_t142;
  const double _t146 = _t145*_t67;
  const double _t147 = 0.576e3*_t146;
  const double _t148 = _t71*_t8;
  const double _t149 = 0.5e1*_hc3[1];
  const double _t151 = _t149*_t150 + _t74;
  const double _t152 = _t145*_t148 + _t151;
  const double _t160 = _t159*_t95;
  const double _t162 = _t100*_t161 + _t64;
  const double _t163 = -_t160 + _t162;
  const double _t164 = _t163*_t92;
  const double _t165 = _t114*_t164;
  const double _t166 = _t110*_t161 + _t116*_t165 + _t122;
  const double _t167 = _t126*_t166;
  const double _t168 = _t107*_t164 - _t167;
  const double _t169 = -_t168;
  const double _t170 = _t132*_t169;
  const double _t171 = 0.576e3*_t135;
  const double _t173 = _t132*_t168 + _t141 + _t145*_t171 - _t147 + _t172*_t57;
  const double _t174 = _hc4[0]*_t173;
  const double _t175 = -_t40*_t92;
  const double _t176 = expm1(_t175);
  const double _t179 = (0.1e1 / (_t176));
  const double _t180 = _t178*_t179;
  const double _t181 = _t180*_t38;
  const double _t182 = _t181*_t52 + 0.1e1;
  const double _t183 = 0.1e1 - 0.1e1/pow(_t182, 0.1e1 / 0.4e1);
  const double _t184 = _t176*_t183;
  const double _t185 = _t20*_t36*log1p(_t184);
  const double _t186 = _t185*_t91 + _t59;
  const double _t187 = _hc4[1]*_t186;
  const double _t188 = _hc3[6]*_t187;
  const double _t191 = _t120*_t3;
  const double _t192 = _t124*_t131;
  const double _t193 = _t192*_t33;
  const double _t194 = _t191*_t193;
  const double _t195 = _t139*_t189;
  const double _t196 = -0.8e1*_t195;
  const double _t197 = pow(_t182, -0.5e1 / 0.4e1);
  const double _t198 = _t90/(_t184 + 0.1e1);
  const double _t199 = _t14*(_t191*_t197*_t198 + _t196);
  const double _t200 = _t2*(_hc4[0]*_t199 - _t14*_t194 + _t188*_t190);
  const double _t201 = -0.1e1 / 0.96e2*_t200;
  const double _t202 = _hc3[3]*_t17;
  const double _t203 = _t1*(-_hc2[0] + _t61);
  const double _t204 = _hc4[1]*_t203;
  const double _t205 = _hc3[1]*_t18;
  const double _t206 = (0.1e1 / 0.3e1)*_t64;
  const double _t208 = _hc0[3]*_t207;
  const double _t209 = 0.9216e4*_t208;
  const double _t212 = 0.82944e5*_hc0[1];
  const double _t213 = _t211*_t212;
  const double _t214 = _hc0[5]*_t63;
  const double _t215 = -_t214;
  const double _t216 = 0.6e1*_hc0[4];
  const double _t218 = _hc0[4]*_t63;
  const double _t220 = 0.6e1*_hc0[2];
  const double _t222 = _t221*(_t218 + _t219*_t220);
  const double _t223 = 0.576e3*_t60;
  const double _t224 = _hc4[2]*_t223;
  const double _t227 = _t226*_t57;
  const double _t228 = _t227*(_t87 * _t87);
  const double _t234 = 0.15552e5*_t137*_t57;
  const double _t235 = _t234*(my_piecewise3(_t23, 0, _t233) + my_piecewise3(_t30, 0, _t230));
  const double _t238 = 0.28e2*_hc3[6]*_t237;
  const double _t239 = 0.18e2*_hc3[10];
  const double _t240 = _hc3[12]*_t76;
  const double _t241 = 0.15e2*_t240;
  const double _t242 = 0.4e1*_hc3[9];
  const double _t243 = _t242*_t73;
  const double _t244 = -_t243;
  const double _t248 = _hc3[13]*_t247;
  const double _t250 = _hc4[1]*_t223;
  const double _t251 = _t38/(_t130 * _t130);
  const double _t252 = _t251*_t35;
  const double _t253 = (_t129 * _t129)*_t252;
  const double _t254 = _t131*_t87;
  const double _t256 = _t129*_t254*_t255;
  const double _t257 = _hc4[1]*_t78;
  const double _t258 = -0.6e1*_hc0[1]*_t69*_t8 + _t101;
  const double _t262 = _t106*_t259*_t261;
  const double _t263 = 0.8e1*_t208;
  const double _t264 = 0.72e2*_hc0[1];
  const double _t265 = _t210*_t264;
  const double _t267 = -_t218;
  const double _t269 = 0.432e3*_hc0[0];
  const double _t271 = 0.108e3*_t99;
  const double _t272 = -_t64;
  const double _t273 = _t272 + _t96;
  const double _t275 = _t263 + _t265*_t66 + _t266*(_t220*_t245 + _t267) + _t268*_t269 - _t270*_t271 - _t273*_t274*_t98 - _t63*(_hc0[4]*_t266 + _t215);
  const double _t277 = _t106*_t276*_t92;
  const double _t279 = 0.5e1*_t46/pow(_t53, 0.9e1 / 0.4e1);
  const double _t280 = _t278*_t279/(_t33 * _t33 * _t33 * _t33);
  const double _t281 = 0.192e3*_t102;
  const double _t283 = _t105*_t282*_t45;
  const double _t284 = _t127*_t283;
  const double _t286 = _t285*_t51;
  const double _t287 = 0.216e3*_t51;
  const double _t289 = _t119*_t288;
  const double _t290 = _t285*_t289;
  const double _t292 = 0.336e3*_t121;
  const double _t295 = _t112*_t259*_t293*_t294;
  const double _t296 = (_t258 * _t258)*_t295;
  const double _t297 = exp(_t175);
  const double _t298 = _t179*_t297;
  const double _t299 = 0.64e2*_t298;
  const double _t300 = _t298*_t38;
  const double _t301 = _t114*_t300*_t92;
  const double _t302 = 0.128e3*exp(-0.16e2*_hc0[0]*_t282)/(_t176 * _t176);
  const double _t303 = _t117*_t119*_t260*_t298;
  const double _t304 = _t103*_t303;
  const double _t306 = _t113*_t300*_t305;
  const double _t307 = _t306*_t97;
  const double _t308 = _t111*_t120*_t14*_t300;
  const double _t309 = _t103*_t308;
  const double _t310 = 0.84e2*_hc1[3]*_t288*_t47 + _t118*_t47*(0.8e1*_hc1[3] + _hc1[5]*_t5) + 0.280e3*_t210*_t51;
  const double _t311 = 0.12e2*_t125*_t180*_t42;
  const double _t312 = _t132*((_t123 * _t123)*_t280 - (_t258 * _t258)*_t262 + _t275*_t277 + _t281*_t284 - _t311*(_t268*_t287 - _t270*_t286 + _t275*_t301 + _t281*_t307 + _t290*_t97 + _t291*_t292 - _t296*_t299 + _t296*_t302 + 0.48e2*_t304 + 0.224e3*_t309 + _t310));
  const double _t313 = 0.82944e5*_hc2[3];
  const double _t314 = 0.18e2*_hc2[5];
  const double _t317 = _hc2[4]*_t316 + _hc2[8]*_t315;
  const double _t319 = _hc2[7]*_t316 + _hc2[9]*_t315;
  const double _t321 = _hc2[2]*_t316 + _hc2[7]*_t315;
  const double _t323 = 0.9216e4*_hc2[6]*_t207;
  const double _t324 = 0.21504e5*_t140*_t237;
  const double _t325 = -_t209 + _t323 + _t324;
  const double _t328 = _t218 + _t220*_t327;
  const double _t329 = 0.6912e4*_t328;
  const double _t332 = _t320*(_hc2[8]*_t331 + _t319);
  const double _t333 = _t183*_t297;
  const double _t334 = _t102*_t163;
  const double _t339 = _t160 + _t272;
  const double _t340 = _t220*_t330 + _t267;
  const double _t341 = _t178*_t269;
  const double _t343 = _t263 - _t63*(_t215 + _t216*_t330);
  const double _t344 = -0.108e3*_hc0[0]*_t338*_t98 - 0.18e2*_t161*_t273*_t98 + _t264*_t326 + _t266*_t340 - 0.18e2*_t339*_t97*_t98 + _t341*_t342 + _t343;
  const double _t345 = -_t344;
  const double _t346 = _t333*_t98;
  const double _t347 = _t109*_t98;
  const double _t348 = _t115*_t300 + _t122 + _t347*_t97;
  const double _t349 = _t197*_t48;
  const double _t350 = _t348*_t349;
  const double _t351 = 0.96e2*_t163;
  const double _t352 = _t282*_t298;
  const double _t353 = _t122 + _t161*_t347 + _t165*_t300;
  const double _t354 = _t349*_t353;
  const double _t355 = 0.96e2*_t102;
  const double _t357 = _t289*_t98;
  const double _t358 = 0.168e3*_t121;
  const double _t360 = _t178*_t287;
  const double _t361 = _t164*_t303;
  const double _t362 = _t161*_t306;
  const double _t363 = _t164*_t308;
  const double _t364 = -0.64e2*_hc1[0]*_t102*_t14*_t163*_t179*_t259*_t293*_t294*_t297 - 0.8e1*_hc1[0]*_t111*_t14*_t179*_t297*_t345*_t38*_t92 - 0.72e2*_hc1[0]*_t14*_t338*_t49*_t98 + _t274*_t357 + _t291*_t358 + _t295*_t302*_t334 + 0.24e2*_t304 + _t307*_t351 + 0.112e3*_t309 + _t310 + _t342*_t360 + _t355*_t362 + _t356*_t357 + _t358*_t359 + 0.24e2*_t361 + 0.112e3*_t363;
  const double _t365 = _t322*(_hc2[4]*_t331 + _t321);
  const double _t366 = _t138*_t254;
  const double _t367 = _t131*_t172;
  const double _t368 = _t104*_t346;
  const double _t369 = _t163*_t368 - _t354;
  const double _t370 = _t217*(_t214 + _t216*_t327);
  const double _t371 = _t209 + _t370;
  const double _t372 = _t136*_t158*_t226 + _t212*_t326 + _t234*(my_piecewise3(_t23, 0, _t336) + my_piecewise3(_t30, 0, _t337)) + _t371;
  const double _t373 = 0.24e2*_t257;
  const double _t374 = _hc4[1]*_t152;
  const double _t375 = 0.24e2*_t374;
  const double _t377 = _hc3[11]*_t150;
  const double _t378 = _t248 + 0.5e1*_t377;
  const double _t379 = _t167*_t283;
  const double _t381 = _t212*_t380;
  const double _t382 = _t327*_t329;
  const double _t383 = ((0.6e1*_t146 + _t162) * (0.6e1*_t146 + _t162));
  const double _t388 = _t145*_t265 - _t271*_t386 + 0.6e1*_t330*_t340 - _t339*_t356*_t98 + _t341*_t387 + _t343;
  const double _t389 = 0.192e3*_t163;
  const double _t390 = _t295*_t383;
  const double _t391 = _t132*((_t166 * _t166)*_t280 - _t262*_t383 + _t277*_t388 - _t311*(_t161*_t290 - _t286*_t386 + _t292*_t359 - _t299*_t390 + _t301*_t388 + _t302*_t390 + _t310 + _t360*_t387 + 0.48e2*_t361 + _t362*_t389 + 0.224e3*_t363) + _t379*_t389);
  const double _t392 = (_t169 * _t169)*_t252;
  const double _t393 = (_t158 * _t158)*_t227;
  const double _t394 = _t234*(my_piecewise3(_t23, 0, _t384) + my_piecewise3(_t30, 0, _t385));
  const double _t395 = _t131*_t158*_t169*_t255;
  const double _t397 = 0.144e3*_t108*_t51;
  const double _t398 = (0.1e1 / (_t53));
  const double _t399 = 0.36e2*_t289 + _t358;
  const double _t400 = -0.5e1*_hc1[0]*_t11*_t123*_t14*_t38*_t398*_t44*_t45*_t47*_t49 + _t397*_t97 + _t399;
  const double _t401 = _t192*_t225;
  const double _t402 = _hc2[4]*_t16*_t189;
  const double _t403 = _t112*_t3;
  const double _t404 = 0.216e3*_t192;
  const double _t405 = _t404*_t87;
  const double _t406 = _t124*_t251*_t33;
  const double _t407 = _t403*_t406;
  const double _t409 = _hc2[2]*_t10/(M_PI * M_CBRTPI);
  const double _t410 = 0.288e3*_hc2[7]*_t117*_t189*_t2/M_PI + 0.768e3*_t14*_t195 + 0.384e3*_t408*_t409;
  const double _t411 = _hc4[0]*_t8;
  const double _t412 = _hc3[6]*_t190;
  const double _t413 = _hc4[1]*_t412;
  const double _t414 = _t14*(_t194 + _t196);
  const double _t415 = 0.3e1*_hc3[13]*_t189;
  const double _t416 = _t189*_t72;
  const double _t417 = _t10*_t242 + _t416;
  const double _t418 = 0.144e3*_t60;
  const double _t419 = _hc4[1]*_t8;
  const double _t420 = _t418*_t419;
  const double _t421 = _hc3[6]*_t189;
  const double _t422 = _hc4[2]*_t418*_t421;
  const double _t423 = _t401*_t8;
  const double _t424 = _t14*_t191;
  const double _t425 = _t406*_t424;
  const double _t426 = 0.72e2*_t193*_t210*_t403 - 0.72e2*_t411*_t414 - 0.432e3*_t419*_t421*_t60;
  const double _t427 = _t2*(_t129*_t425 - _t142*_t413 + _t373*_t414 - _t400*_t423 + _t405*_t424 - _t411*(-_t128*_t407 - _t134*_t402 - _t400*_t401 + _t403*_t405 + _t410) + _t420*(-_t415*_t69 + _t417) + _t422*_t78 + _t426);
  const double _t428 = (0.1e1 / 0.6912e4)*_t427;
  const double _t429 = -0.5e1*_hc1[0]*_t11*_t14*_t166*_t38*_t398*_t44*_t45*_t47*_t49 + _t161*_t397 + _t399;
  const double _t430 = _t158*_t404;
  const double _t431 = _t2*(_t152*_t422 + _t169*_t425 - _t173*_t413 + _t375*_t414 - _t411*(0.576e3*_t145*_t402 - _t168*_t407 - _t401*_t429 + _t403*_t430 + _t410) + _t420*(_t145*_t415 + _t417) - _t423*_t429 + _t424*_t430 + _t426);
  const double _t432 = (0.1e1 / 0.6912e4)*_t431;
  const double _t433 = 0.72e2*_t187;
  const double _t434 = _hc3[3]*_t433;
  const double _t435 = 0.24e2*_t187;
  const double _t436 = -_t148*_t94 + _t77;
  const double _t437 = 0.576e3*_t67;
  const double _t438 = _t198*_t20;
  const double _t439 = 0.216e3*_t177*_t185;
  const double _t440 = _hc4[1]*(_t141 - _t171*_t94 + _t437*_t94 + _t438*(_t102*_t368 - _t350) + _t439*_t97);
  const double _t442 = _hc3[1]*_t433;
  const double _t444 = _hc4[2]*_t186;
  const double _t445 = 0.24e2*_t444*(-_t148*_t159 + _t151);
  const double _t446 = _hc4[1]*(_t141 - _t159*_t171 + _t159*_t437 + _t161*_t439 + _t369*_t438);
  const double _t450 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*_t108*_t236;
  const double _t451 = _t251*_t450/pow(_t53, 0.5e1 / 0.2e1);
  const double _t452 = _hc4[1]*_t199;
  const double _t453 = _t131*_t279*_t450;
  const double _t454 = _t2*(((_hc3[6]) * (_hc3[6]))*_t444*_t449 + _hc3[9]*_t187*_t449 - _hc4[0]*_t408*(-0.16e2*_t139*_t408*_t447 + 0.8e1*_t409*_t448 + _t451 + _t453) + _t10*_t416*_t452 - 0.12e2*_t188*_t447 + _t408*_t451 + _t408*_t453);
  const double _t455 = -0.1e1 / 0.384e3*_t454;
  const double _t456 = -0.1e1 / 0.192e3*_t454;
  const double _t457 = _t2*(_t412*_t444 + _t452);
  const double _t458 = (0.1e1 / 0.96e2)*_t457;
  const double _t459 = -_t202*_t458;
  const double _t460 = -_t205*_t458;
  const double _t461 = (0.1e1 / 0.48e2)*_t457;
  const double _t462 = _hc4[2]*_t203;

  const double zk = _t62;
  const double dF_dna = _t144*(0.24e2*_hc4[1]*_t60*_t78 - _t133 - _t143 + 0.216e3*_t20*_t36*_t43*_t56*_t87 - _t65 - 0.576e3*_t68) + _t62;
  const double dF_dnb = _t144*(0.24e2*_hc4[1]*_t152*_t60 - _t147 + 0.216e3*_t158*_t20*_t36*_t43*_t56 - _t170 - _t174 - _t65) + _t62;
  const double dF_dgaa = _t201;
  const double dF_dgab = -0.1e1 / 0.48e2*_t200;
  const double dF_dgbb = _t201;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = -_t202*_t204;
  const double dF_dtb = -_t204*_t205;
  const double d2F_dna2 = (0.1e1 / 0.12e2)*_hc4[1]*_t60*_t78 + (0.1e1 / 0.41472e5)*_t1*(_hc4[0]*(-_t211*_t313 + _t213 - _t217*(_t214 + _t216*_t219) + 0.2304e4*_t219*(-_t314*_t70 + _t317) - _t222 - _t228 - _t235 + _t253 + _t256 + _t312 + _t320*(_hc2[8]*_t318 + _t319) + _t322*(_hc2[4]*_t318 + _t321) + _t325) + 0.48e2*_t142*_t257 + _t209 - _t213 - _t217*(_t215 + _t216*_t70) + _t222 - _t224*((_t148*_t66 + _t77) * (_t148*_t66 + _t77)) + _t228 + _t235 + _t250*(-0.40e2*_hc3[3]*ta/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t211*_t239 - _t238 + _t241*_t70 + _t247*(_hc3[13]*_t246 + _t244) + _t249*(-_hc3[14]*_t246 + 0.5e1*_t240 + _t248)) - _t253 - _t256 - _t312) - 0.1e1 / 0.288e3*_t133 - 0.1e1 / 0.288e3*_t143 + (0.3e1 / 0.4e1)*_t20*_t36*_t43*_t56*_t87 - _t206 - 0.2e1*_t68;
  const double d2F_dna_dnb = (0.1e1 / 0.24e2)*_hc4[1]*_t152*_t60 + (0.1e1 / 0.24e2)*_hc4[1]*_t60*_t78 + (0.1e1 / 0.41472e5)*_t1*(-_hc4[0]*(-_t128*_t178*_t252*_t369 + _t128*_t367 - _t132*_t178*(0.5e1*_t181*_t278*_t348*_t353/pow(_t182, 0.9e1 / 0.4e1) - _t261*_t305*_t333*_t334 - _t276*_t345*_t346 - 0.12e2*_t349*_t364 + _t350*_t351*_t352 + _t352*_t354*_t355) + _t168*_t366 - _t313*_t326 - _t323 - _t324 - _t329*_t70 - _t332 - _t365 + _t372 + 0.2304e4*_t70*(-_t314*_t330 + _t317)) + _t129*_t168*_t252 - _t129*_t367 - _t132*(_t123*_t166*_t280 - _t262*_t334 + _t277*_t344 + _t284*_t351 - _t311*_t364 + _t355*_t379) + _t142*_t375 - _t152*_t224*_t78 - _t169*_t366 + _t173*_t373 + _t221*_t328 + _t250*(0.4e1*_t12*_t47*(_hc3[13]*_t376 + _t244) - _t238 - _t239*_t326 - _t241*_t327 + 0.3e1*_t69*_t8*(-_hc3[14]*_t376 + _t378)) + _t372) - 0.1e1 / 0.576e3*_t133 - 0.1e1 / 0.576e3*_t143 - _t146 + (0.3e1 / 0.8e1)*_t158*_t20*_t36*_t43*_t56 - 0.1e1 / 0.576e3*_t170 - 0.1e1 / 0.576e3*_t174 + (0.3e1 / 0.8e1)*_t20*_t36*_t43*_t56*_t87 - _t206 - _t68;
  const double d2F_dnb2 = (0.1e1 / 0.12e2)*_hc4[1]*_t152*_t60 + (0.1e1 / 0.41472e5)*_t1*(_hc4[0]*(_t313*_t380 + _t325 + 0.2304e4*_t327*(_t314*_t327 + _t317) + _t332 + _t365 - _t370 - _t381 - _t382 + _t391 + _t392 - _t393 - _t394 + _t395) - (_t152 * _t152)*_t224 + 0.48e2*_t173*_t374 - _t250*(0.40e2*_hc3[1]*tb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t238 + _t239*_t380 + _t247*(_hc3[13]*_t396 + _t243) + 0.15e2*_t327*_t377 + _t396*(_hc3[14]*_t396 + _t378)) + _t371 + _t381 + _t382 - _t391 - _t392 + _t393 + _t394 - _t395) - 0.2e1*_t146 + (0.3e1 / 0.4e1)*_t158*_t20*_t36*_t43*_t56 - 0.1e1 / 0.288e3*_t170 - 0.1e1 / 0.288e3*_t174 - _t206;
  const double d2F_dna_dgaa = _t428;
  const double d2F_dna_dgab = (0.1e1 / 0.3456e4)*_t427;
  const double d2F_dna_dgbb = _t428;
  const double d2F_dnb_dgaa = _t432;
  const double d2F_dnb_dgab = (0.1e1 / 0.3456e4)*_t431;
  const double d2F_dnb_dgbb = _t432;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t441*(_t1*(0.24e2*_hc3[3]*_hc4[2]*_t186*_t436 - _hc3[3]*_t440 - _t435*(_hc3[12]*_t249 - _t75/na)) - _t434);
  const double d2F_dna_dtb = _t443*(_t1*(0.24e2*_hc3[1]*_hc4[2]*_t186*_t436 - _hc3[1]*_t440 - _hc3[11]*_t433*_t70) - _t442);
  const double d2F_dnb_dta = _t441*(_t1*(_hc3[12]*_t327*_t433 + _hc3[3]*_t445 - _hc3[3]*_t446) - _t434);
  const double d2F_dnb_dtb = _t443*(_t1*(_hc3[1]*_t445 - _hc3[1]*_t446 + _t435*(-_hc3[11]*_t376 + _t149/nb)) - _t442);
  const double d2F_dgaa2 = _t455;
  const double d2F_dgaa_dgab = _t456;
  const double d2F_dgaa_dgbb = _t455;
  const double d2F_dgab2 = -0.1e1 / 0.96e2*_t454;
  const double d2F_dgab_dgbb = _t456;
  const double d2F_dgbb2 = _t455;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t459;
  const double d2F_dgaa_dtb = _t460;
  const double d2F_dgab_dta = -_t202*_t461;
  const double d2F_dgab_dtb = -_t205*_t461;
  const double d2F_dgbb_dta = _t459;
  const double d2F_dgbb_dtb = _t460;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = -((_hc3[3]) * (_hc3[3]))*_t462/(na * na * na * POW_1_3(na));
  const double d2F_dta_dtb = -_t202*_t205*_t462;
  const double d2F_dtb2 = -((_hc3[1]) * (_hc3[1]))*_t462/(nb * nb * nb * POW_1_3(nb));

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
