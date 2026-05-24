/*
  Generated from python/mgga_exc/mgga_c_rscan.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_rscan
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

static inline void np53(const xc_func_type *p, double rs, double *out) {
  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*((0.1e1 / (rs * rs * rs)) * POW_1_3((0.1e1 / (rs * rs * rs))) * POW_1_3((0.1e1 / (rs * rs * rs))))/(M_PI * M_CBRTPI * M_CBRTPI);

  const double f = (0.3e1 / 0.16e2)*_t1;
  const double df_drs = -0.15e2 / 0.16e2*_t1/rs;
  const double d2f_drs2 = (0.45e2 / 0.8e1)*_t1/(rs * rs);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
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

static inline void rscan_alpha0(const xc_func_type *p, double rs, double z, double xt, double ts0, double ts1, double *out) {
  double _hc0[3];
  np53(p, rs, _hc0);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = z + 0.1e1;
  const double _t3 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t4 = 0.1e1 - z;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = _t3 + _t5;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = M_CBRT2;
  const double _t9 = 0.2e1*_t8;
  const double _t10 = (0.1e1 / 0.8e1)*_t3*_t9*ts0 + (0.1e1 / 0.8e1)*_t5*_t9*ts1 - 0.1e1 / 0.8e1*(xt * xt);
  const double _t11 = _t10 > 0;
  const double _t12 = my_piecewise3(_t11, _t10, 0);
  const double _t13 = _t12*_t7;
  const double _t14 = (M_PI * M_CBRTPI);
  const double _t15 = _hc0[0]*_t14;
  const double _t16 = 0.3e1*_t15;
  const double _t17 = 0.001*_t1 + (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t16;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _hc0[0]*_t18;
  const double _t20 = 0.20e2*_t19;
  const double _t21 = (0.1e1 / 0.4e1)*_t8;
  const double _t22 = my_piecewise3(_t11, _t21*_t5, 0);
  const double _t23 = _t1*_t7;
  const double _t24 = _t20*_t23;
  const double _t25 = my_piecewise3(_t11, 0, 0);
  const double _t26 = _t24*_t25;
  const double _t27 = my_piecewise3(_t11, _t21*_t3, 0);
  const double _t28 = my_piecewise3(_t11, -0.1e1 / 0.4e1*xt, 0);
  const double _t29 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t30 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t31 = (0.5e1 / 0.12e2)*_t8;
  const double _t32 = my_piecewise3(_t11, _t31*(_t29*ts0 - _t30*ts1), 0);
  const double _t33 = 0.3e1*_t32;
  const double _t34 = -_t29 + _t30;
  const double _t35 = 0.5e1*_t34;
  const double _t36 = _t13*_t35;
  const double _t37 = _t19*_t23;
  const double _t38 = (0.20e2 / 0.3e1)*_t37;
  const double _t39 = _t35*_t7;
  const double _t40 = (0.1e1 / (POW_1_3(_t2)));
  const double _t41 = (0.1e1 / (POW_1_3(_t4)));
  const double _t42 = POW_1_3(0.18e2)*_t18;
  const double _t43 = _t16*_t42;
  const double _t44 = (0.1e1 / 0.2e1)*_t1 - _t43;
  const double _t45 = 0.40e2*_t18;
  const double _t46 = _hc0[1]*_t45;
  const double _t47 = _t46*_t7;
  const double _t48 = _t44*_t47;
  const double _t49 = _t15*_t42;
  const double _t50 = ((_hc0[1]) * (_hc0[1]));

  const double f = _t1*_t13*_t20;
  const double df_dts1 = _t22*_t24;
  const double d2f_dts12 = _t26;
  const double df_dts0 = _t24*_t27;
  const double d2f_dts0_dts1 = _t26;
  const double d2f_dts02 = _t26;
  const double df_dxt = _t24*_t28;
  const double d2f_dxt_dts1 = _t26;
  const double d2f_dxt_dts0 = _t26;
  const double d2f_dxt2 = _t24*my_piecewise3(_t11, -0.1e1 / 0.4e1, 0);
  const double df_dz = _t38*(_t33 + _t36);
  const double d2f_dz_dts1 = _t38*(_t22*_t39 + 0.3e1*my_piecewise3(_t11, -_t30*_t31, 0));
  const double d2f_dz_dts0 = _t38*(_t27*_t39 + 0.3e1*my_piecewise3(_t11, _t29*_t31, 0));
  const double d2f_dz_dxt = _t38*(0.3e1*_t25 + _t28*_t39);
  const double d2f_dz2 = (0.20e2 / 0.9e1)*_t37*(0.50e2*_t12*(_t34 * _t34)/(_t6 * _t6) - 0.10e2*_t13*(_t40 + _t41) + 0.30e2*_t32*_t34*_t7 + 0.9e1*my_piecewise3(_t11, (0.5e1 / 0.18e2)*_t8*(_t40*ts0 + _t41*ts1), 0));
  const double df_drs = _t13*_t44*_t46;
  const double d2f_drs_dts1 = _t22*_t48;
  const double d2f_drs_dts0 = _t27*_t48;
  const double d2f_drs_dxt = _t28*_t48;
  const double d2f_drs_dz = _t47*((0.5e1 / 0.6e1)*_t1*_t12*_t34*_t7 + (0.1e1 / 0.2e1)*_t1*_t32 - _t33*_t49 - _t36*_t49);
  const double d2f_drs2 = _t13*_t45*(0.108e3*M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc0[0]*_t50/(_t17 * _t17) + (0.1e1 / 0.2e1)*_hc0[2]*_t1 - _hc0[2]*_t43 - 0.6e1*_t14*_t42*_t50);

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

static inline void rscan_alpha(const xc_func_type *p, double rs, double z, double xt, double ts0, double ts1, double *out) {
  double _hc0[21];
  rscan_alpha0(p, rs, z, xt, ts0, ts1, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = _t1 + 0.001;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t3;
  const double _t5 = _t1*_t3;
  const double _t6 = _t5*(0.3e1 - 0.2e1*_t5);
  const double _t7 = 0.3e1*_hc0[0];
  const double _t8 = ((_hc0[1]) * (_hc0[1]));
  const double _t9 = 0.2e1*_t4;
  const double _t10 = 0.14e2*_t5;
  const double _t11 = 0.8e1*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))/(_t2 * _t2);
  const double _t12 = _hc0[0]*_t3;
  const double _t13 = 0.6e1*_hc0[1];
  const double _t14 = _hc0[1]*_hc0[3];
  const double _t15 = ((_hc0[3]) * (_hc0[3]));
  const double _t16 = _hc0[1]*_hc0[6];
  const double _t17 = 0.6e1*_hc0[3];
  const double _t18 = _hc0[3]*_hc0[6];
  const double _t19 = ((_hc0[6]) * (_hc0[6]));
  const double _t20 = _hc0[1]*_hc0[10];
  const double _t21 = _hc0[10]*_hc0[3];
  const double _t22 = 0.6e1*_hc0[6];
  const double _t23 = _hc0[10]*_hc0[6];
  const double _t24 = ((_hc0[10]) * (_hc0[10]));
  const double _t25 = _hc0[1]*_hc0[15];
  const double _t26 = _hc0[15]*_hc0[3];
  const double _t27 = _hc0[15]*_hc0[6];
  const double _t28 = _hc0[10]*_hc0[15];
  const double _t29 = ((_hc0[15]) * (_hc0[15]));

  const double f = _t4;
  const double df_dts1 = _hc0[1]*_t6;
  const double d2f_dts12 = _t12*(_hc0[2]*_t7 - _hc0[2]*_t9 - _t10*_t8 + _t11*_t8 + 0.6e1*_t8);
  const double df_dts0 = _hc0[3]*_t6;
  const double d2f_dts0_dts1 = _t12*(_hc0[3]*_t13 + _hc0[4]*_t7 - _hc0[4]*_t9 - _t10*_t14 + _t11*_t14);
  const double d2f_dts02 = _t12*(_hc0[5]*_t7 - _hc0[5]*_t9 - _t10*_t15 + _t11*_t15 + 0.6e1*_t15);
  const double df_dxt = _hc0[6]*_t6;
  const double d2f_dxt_dts1 = _t12*(_hc0[6]*_t13 + _hc0[7]*_t7 - _hc0[7]*_t9 - _t10*_t16 + _t11*_t16);
  const double d2f_dxt_dts0 = _t12*(_hc0[6]*_t17 + _hc0[8]*_t7 - _hc0[8]*_t9 - _t10*_t18 + _t11*_t18);
  const double d2f_dxt2 = _t12*(_hc0[9]*_t7 - _hc0[9]*_t9 - _t10*_t19 + _t11*_t19 + 0.6e1*_t19);
  const double df_dz = _hc0[10]*_t6;
  const double d2f_dz_dts1 = _t12*(_hc0[10]*_t13 + _hc0[11]*_t7 - _hc0[11]*_t9 - _t10*_t20 + _t11*_t20);
  const double d2f_dz_dts0 = _t12*(_hc0[10]*_t17 + _hc0[12]*_t7 - _hc0[12]*_t9 - _t10*_t21 + _t11*_t21);
  const double d2f_dz_dxt = _t12*(_hc0[10]*_t22 + _hc0[13]*_t7 - _hc0[13]*_t9 - _t10*_t23 + _t11*_t23);
  const double d2f_dz2 = _t12*(_hc0[14]*_t7 - _hc0[14]*_t9 - _t10*_t24 + _t11*_t24 + 0.6e1*_t24);
  const double df_drs = _hc0[15]*_t6;
  const double d2f_drs_dts1 = _t12*(_hc0[15]*_t13 + _hc0[16]*_t7 - _hc0[16]*_t9 - _t10*_t25 + _t11*_t25);
  const double d2f_drs_dts0 = _t12*(_hc0[15]*_t17 + _hc0[17]*_t7 - _hc0[17]*_t9 - _t10*_t26 + _t11*_t26);
  const double d2f_drs_dxt = _t12*(_hc0[15]*_t22 + _hc0[18]*_t7 - _hc0[18]*_t9 - _t10*_t27 + _t11*_t27);
  const double d2f_drs_dz = _t12*(_hc0[19]*_t7 - _hc0[19]*_t9 - _t10*_t28 + _t11*_t28 + 0.6e1*_t28);
  const double d2f_drs2 = _t12*(_hc0[20]*_t7 - _hc0[20]*_t9 - _t10*_t29 + _t11*_t29 + 0.6e1*_t29);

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
  rscan_alpha(p, rs, z, xt, ts0, ts1, _hc2);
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
  const double _t17 = -_t13 - _t14 - _t15 - _t16 + 12.2462410087*_t7 + 3.1013068102319998*_t9 - 0.64000000000000001;
  const double _t18 = my_piecewise3(_t2, _hc2[1], 0);
  const double _t20 = my_piecewise3(_t2, 0, _hc2[2]);
  const double _t21 = (_t12 * _t12);
  const double _t22 = 9.2141136272939992*_t5;
  const double _t23 = 38.314204724119996*_t7;
  const double _t24 = 2.1776529512640002*_t9;
  const double _t25 = my_piecewise3(_t2, 0, _hc2[3]);
  const double _t26 = my_piecewise3(_t2, _hc2[3], 0);
  const double _t28 = my_piecewise3(_t2, 0, _hc2[4]);
  const double _t29 = 0.87039999999999995*_t12;
  const double _t30 = _t12*_t25;
  const double _t32 = my_piecewise3(_t2, 0, _hc2[5]);
  const double _t33 = (_t25 * _t25);
  const double _t34 = my_piecewise3(_t2, 0, _hc2[6]);
  const double _t35 = my_piecewise3(_t2, _hc2[6], 0);
  const double _t37 = 0.6e1*_hc0[6] - _hc1[1]*_t1;
  const double _t38 = (0.1e1 / 0.6e1)*_t37;
  const double _t39 = my_piecewise3(_t2, 0, _hc2[7]);
  const double _t40 = _t12*_t34;
  const double _t41 = my_piecewise3(_t2, 0, _hc2[8]);
  const double _t42 = 0.87039999999999995*_t25;
  const double _t43 = _t25*_t34;
  const double _t45 = my_piecewise3(_t2, 0, _hc2[9]);
  const double _t46 = (_t34 * _t34);
  const double _t47 = _hc0[10] - _hc1[3];
  const double _t48 = my_piecewise3(_t2, 0, _hc2[10]);
  const double _t49 = my_piecewise3(_t2, _hc2[10], 0);
  const double _t51 = my_piecewise3(_t2, 0, _hc2[11]);
  const double _t52 = _t12*_t48;
  const double _t53 = my_piecewise3(_t2, 0, _hc2[12]);
  const double _t54 = _t25*_t48;
  const double _t56 = my_piecewise3(_t2, 0, _hc2[13]);
  const double _t57 = 0.87039999999999995*_t34;
  const double _t58 = _t34*_t48;
  const double _t60 = my_piecewise3(_t2, 0, _hc2[14]);
  const double _t61 = (_t48 * _t48);
  const double _t62 = _hc0[15] - _hc1[6];
  const double _t63 = my_piecewise3(_t2, 0, _hc2[15]);
  const double _t64 = my_piecewise3(_t2, _hc2[15], 0);
  const double _t66 = my_piecewise3(_t2, 0, _hc2[16]);
  const double _t67 = _t12*_t63;
  const double _t68 = my_piecewise3(_t2, 0, _hc2[17]);
  const double _t69 = _t25*_t63;
  const double _t70 = my_piecewise3(_t2, 0, _hc2[18]);
  const double _t71 = _t34*_t63;
  const double _t72 = my_piecewise3(_t2, 0, _hc2[19]);
  const double _t73 = _t48*_t63;
  const double _t74 = my_piecewise3(_t2, 0, _hc2[20]);
  const double _t75 = (_t63 * _t63);
  double _hc3[3];
  rscan_f_alpha_large(p, my_piecewise3(_t2, _hc2[0], 2.5), _hc3);
  const double _t11 = my_piecewise3(_t4, 0.51688446837199997*_t10 - 0.051848879792000001*pow(_t5, 0.7e1) - 0.64000000000000001*_t5 - 0.43519999999999998*_t6 - 1.5356856045489999*_t7 + 3.0615602521750001*_t8 - 1.9157102362059999*_t9 + 0.1e1, _hc3[0]);
  const double _t19 = my_piecewise3(_t4, _t12*_t17, _hc3[1]*_t18);
  const double _t27 = my_piecewise3(_t4, _t17*_t25, _hc3[1]*_t26);
  const double _t31 = _hc3[2]*_t18;
  const double _t36 = my_piecewise3(_t4, _t17*_t34, _hc3[1]*_t35);
  const double _t44 = _hc3[2]*_t26;
  const double _t50 = my_piecewise3(_t4, _t17*_t48, _hc3[1]*_t49);
  const double _t55 = (0.1e1 / 0.6e1)*_t11;
  const double _t59 = _hc3[2]*_t35;
  const double _t65 = my_piecewise3(_t4, _t17*_t63, _hc3[1]*_t64);

  const double f = _hc0[0] - _t11*_t3;
  const double df_dts1 = -_t19*_t3;
  const double d2f_dts12 = -_t3*my_piecewise3(_t4, -_t13*_t20 - _t14*_t20 - _t15*_t20 - _t16*_t20 + 12.2462410087*_t20*_t7 + 3.1013068102319998*_t20*_t9 - 0.64000000000000001*_t20 - _t21*_t22 - _t21*_t23 - _t21*_t24 + 36.738723026100004*_t21*_t6 + 15.506534051159999*_t21*_t8 - 0.87039999999999995*_t21, _hc3[1]*my_piecewise3(_t2, _hc2[2], 0) + _hc3[2]*(_t18 * _t18));
  const double df_dts0 = -_t27*_t3;
  const double d2f_dts0_dts1 = -_t3*my_piecewise3(_t4, 36.738723026100004*_t12*_t25*_t6 + 15.506534051159999*_t12*_t25*_t8 - _t13*_t28 - _t14*_t28 - _t15*_t28 - _t16*_t28 - _t22*_t30 - _t23*_t30 - _t24*_t30 - _t25*_t29 + 12.2462410087*_t28*_t7 + 3.1013068102319998*_t28*_t9 - 0.64000000000000001*_t28, _hc3[1]*my_piecewise3(_t2, _hc2[4], 0) + _t26*_t31);
  const double d2f_dts02 = -_t3*my_piecewise3(_t4, -_t13*_t32 - _t14*_t32 - _t15*_t32 - _t16*_t32 - _t22*_t33 - _t23*_t33 - _t24*_t33 + 12.2462410087*_t32*_t7 + 3.1013068102319998*_t32*_t9 - 0.64000000000000001*_t32 + 36.738723026100004*_t33*_t6 + 15.506534051159999*_t33*_t8 - 0.87039999999999995*_t33, _hc3[1]*my_piecewise3(_t2, _hc2[5], 0) + _hc3[2]*(_t26 * _t26));
  const double df_dxs1 = 0;
  const double d2f_dxs1_dts1 = 0;
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = 0;
  const double df_dxs0 = 0;
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0;
  const double df_dxt = _hc0[6] - _t11*_t38 - _t3*_t36;
  const double d2f_dxt_dts1 = -_t19*_t38 - _t3*my_piecewise3(_t4, 36.738723026100004*_t12*_t34*_t6 + 15.506534051159999*_t12*_t34*_t8 - _t13*_t39 - _t14*_t39 - _t15*_t39 - _t16*_t39 - _t22*_t40 - _t23*_t40 - _t24*_t40 - _t29*_t34 + 12.2462410087*_t39*_t7 + 3.1013068102319998*_t39*_t9 - 0.64000000000000001*_t39, _hc3[1]*my_piecewise3(_t2, _hc2[7], 0) + _t31*_t35);
  const double d2f_dxt_dts0 = -_t27*_t38 - _t3*my_piecewise3(_t4, -_t13*_t41 - _t14*_t41 - _t15*_t41 - _t16*_t41 - _t22*_t43 - _t23*_t43 - _t24*_t43 + 36.738723026100004*_t25*_t34*_t6 + 15.506534051159999*_t25*_t34*_t8 - _t34*_t42 + 12.2462410087*_t41*_t7 + 3.1013068102319998*_t41*_t9 - 0.64000000000000001*_t41, _hc3[1]*my_piecewise3(_t2, _hc2[8], 0) + _t35*_t44);
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _hc0[9] - 0.1e1 / 0.12e2*_t11*(0.12e2*_hc0[9] - M_CBRT3*_hc1[2]/(M_PI * M_CBRTPI)) - _t3*my_piecewise3(_t4, -_t13*_t45 - _t14*_t45 - _t15*_t45 - _t16*_t45 - _t22*_t46 - _t23*_t46 - _t24*_t46 + 12.2462410087*_t45*_t7 + 3.1013068102319998*_t45*_t9 - 0.64000000000000001*_t45 + 36.738723026100004*_t46*_t6 + 15.506534051159999*_t46*_t8 - 0.87039999999999995*_t46, _hc3[1]*my_piecewise3(_t2, _hc2[9], 0) + _hc3[2]*(_t35 * _t35)) - 0.1e1 / 0.3e1*_t36*_t37;
  const double df_dz = _hc0[10] - _t11*_t47 - _t3*_t50;
  const double d2f_dz_dts1 = -_t19*_t47 - _t3*my_piecewise3(_t4, 36.738723026100004*_t12*_t48*_t6 + 15.506534051159999*_t12*_t48*_t8 - _t13*_t51 - _t14*_t51 - _t15*_t51 - _t16*_t51 - _t22*_t52 - _t23*_t52 - _t24*_t52 - _t29*_t48 + 12.2462410087*_t51*_t7 + 3.1013068102319998*_t51*_t9 - 0.64000000000000001*_t51, _hc3[1]*my_piecewise3(_t2, _hc2[11], 0) + _t31*_t49);
  const double d2f_dz_dts0 = -_t27*_t47 - _t3*my_piecewise3(_t4, -_t13*_t53 - _t14*_t53 - _t15*_t53 - _t16*_t53 - _t22*_t54 - _t23*_t54 - _t24*_t54 + 36.738723026100004*_t25*_t48*_t6 + 15.506534051159999*_t25*_t48*_t8 - _t42*_t48 + 12.2462410087*_t53*_t7 + 3.1013068102319998*_t53*_t9 - 0.64000000000000001*_t53, _hc3[1]*my_piecewise3(_t2, _hc2[12], 0) + _t44*_t49);
  const double d2f_dz_dxs1 = 0;
  const double d2f_dz_dxs0 = 0;
  const double d2f_dz_dxt = _hc0[13] - _t3*my_piecewise3(_t4, -_t13*_t56 - _t14*_t56 - _t15*_t56 - _t16*_t56 - _t22*_t58 - _t23*_t58 - _t24*_t58 + 36.738723026100004*_t34*_t48*_t6 + 15.506534051159999*_t34*_t48*_t8 - _t48*_t57 + 12.2462410087*_t56*_t7 + 3.1013068102319998*_t56*_t9 - 0.64000000000000001*_t56, _hc3[1]*my_piecewise3(_t2, _hc2[13], 0) + _t49*_t59) - _t36*_t47 - _t38*_t50 - _t55*(0.6e1*_hc0[13] - _hc1[4]*_t1);
  const double d2f_dz2 = _hc0[14] - _t11*(_hc0[14] - _hc1[5]) - _t3*my_piecewise3(_t4, -_t13*_t60 - _t14*_t60 - _t15*_t60 - _t16*_t60 - _t22*_t61 - _t23*_t61 - _t24*_t61 + 36.738723026100004*_t6*_t61 + 12.2462410087*_t60*_t7 + 3.1013068102319998*_t60*_t9 - 0.64000000000000001*_t60 + 15.506534051159999*_t61*_t8 - 0.87039999999999995*_t61, _hc3[1]*my_piecewise3(_t2, _hc2[14], 0) + _hc3[2]*(_t49 * _t49)) - 0.2e1*_t47*_t50;
  const double df_drs = _hc0[15] - _t11*_t62 - _t3*_t65;
  const double d2f_drs_dts1 = -_t19*_t62 - _t3*my_piecewise3(_t4, 36.738723026100004*_t12*_t6*_t63 + 15.506534051159999*_t12*_t63*_t8 - _t13*_t66 - _t14*_t66 - _t15*_t66 - _t16*_t66 - _t22*_t67 - _t23*_t67 - _t24*_t67 - _t29*_t63 + 12.2462410087*_t66*_t7 + 3.1013068102319998*_t66*_t9 - 0.64000000000000001*_t66, _hc3[1]*my_piecewise3(_t2, _hc2[16], 0) + _t31*_t64);
  const double d2f_drs_dts0 = -_t27*_t62 - _t3*my_piecewise3(_t4, -_t13*_t68 - _t14*_t68 - _t15*_t68 - _t16*_t68 - _t22*_t69 - _t23*_t69 - _t24*_t69 + 36.738723026100004*_t25*_t6*_t63 + 15.506534051159999*_t25*_t63*_t8 - _t42*_t63 + 12.2462410087*_t68*_t7 + 3.1013068102319998*_t68*_t9 - 0.64000000000000001*_t68, _hc3[1]*my_piecewise3(_t2, _hc2[17], 0) + _t44*_t64);
  const double d2f_drs_dxs1 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d2f_drs_dxt = _hc0[18] - _t3*my_piecewise3(_t4, -_t13*_t70 - _t14*_t70 - _t15*_t70 - _t16*_t70 - _t22*_t71 - _t23*_t71 - _t24*_t71 + 36.738723026100004*_t34*_t6*_t63 + 15.506534051159999*_t34*_t63*_t8 - _t57*_t63 + 12.2462410087*_t7*_t70 + 3.1013068102319998*_t70*_t9 - 0.64000000000000001*_t70, _hc3[1]*my_piecewise3(_t2, _hc2[18], 0) + _t59*_t64) - _t36*_t62 - _t38*_t65 - _t55*(0.6e1*_hc0[18] - _hc1[7]*_t1);
  const double d2f_drs_dz = _hc0[19] - _t11*(_hc0[19] - _hc1[8]) - _t3*my_piecewise3(_t4, -_t13*_t72 - _t14*_t72 - _t15*_t72 - _t16*_t72 - _t22*_t73 - _t23*_t73 - _t24*_t73 + 36.738723026100004*_t48*_t6*_t63 + 15.506534051159999*_t48*_t63*_t8 + 12.2462410087*_t7*_t72 + 3.1013068102319998*_t72*_t9 - 0.64000000000000001*_t72 - 0.87039999999999995*_t73, _hc3[1]*my_piecewise3(_t2, _hc2[19], 0) + _hc3[2]*_t49*_t64) - _t47*_t65 - _t50*_t62;
  const double d2f_drs2 = _hc0[20] - _t11*(_hc0[20] - _hc1[9]) - _t3*my_piecewise3(_t4, -_t13*_t74 - _t14*_t74 - _t15*_t74 - _t16*_t74 - _t22*_t75 - _t23*_t75 - _t24*_t75 + 36.738723026100004*_t6*_t75 + 12.2462410087*_t7*_t74 + 3.1013068102319998*_t74*_t9 - 0.64000000000000001*_t74 + 15.506534051159999*_t75*_t8 - 0.87039999999999995*_t75, _hc3[1]*my_piecewise3(_t2, _hc2[20], 0) + _hc3[2]*(_t64 * _t64)) - 0.2e1*_t62*_t65;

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

  const double _t1 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = M_CBRT2*_t1;
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[36];
  rscan_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _t1, _t2, _t2, _t3, _t3, _hc0);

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = M_CBRT2;
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9*ta;
  const double _t11 = _t10/(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = 0.8e1*_t4/na;
  const double _t13 = 0.10e2*_t10*_t5;
  double _hc0[36];
  rscan_f(p, _t1*_t3, 0, _t6, _t8, _t8, _t11, _t11, _hc0);
  const double _t14 = _hc0[10]*_t7;
  const double _t15 = _hc0[6]*_t7;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t13 + _hc0[15]*_t12 + _hc0[28]*_t1 + _hc0[3]*_t13 + _t12*_t14 + _t12*_t15);
  const double dF_dgaa = _t3*(_hc0[15] + _t14 + _t15)/_t4;
  const double dF_dla = 0;
  const double dF_dta = _t9*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));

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
  const double _t2 = POW_1_3(0.6e1)*_t1;
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = M_CBRT2;
  const double _t9 = _t7*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10/(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = _t11*ta;
  const double _t15 = 0.8e1/na;
  const double _t17 = 0.10e2*ta;
  const double _t18 = _t17*_t6;
  const double _t21 = _t15*_t5;
  const double _t23 = (0.1e1 / (_t5));
  const double _t24 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t25 = 0.96e2*_t24;
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t28 = 0.120e3*_t27;
  const double _t30 = _t25*_t5;
  const double _t31 = 0.112e3/(na * na * na * POW_1_3(na));
  const double _t32 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t33 = 0.160e3*_t32;
  const double _t34 = _t31*_t5;
  const double _t35 = 0.8e1*_t24;
  const double _t36 = _t10*_t18;
  const double _t39 = 0.8e1*_t32;
  const double _t40 = _t39*_t5;
  const double _t44 = (0.1e1 / (na * na * na * na));
  const double _t45 = _t10*_t17*_t44;
  const double _t50 = _t2*_t27;
  const double _t54 = _t40*_t8;
  const double _t57 = 0.6e1*_t6;
  const double _t58 = _t23*_t57;
  const double _t59 = _t23*_t35;
  const double _t62 = _t39*_t8;
  const double _t64 = _t23*_t45;
  const double _t65 = 0.5e1*_t27;
  const double _t66 = _t44*_t5;
  const double _t67 = 0.8e1*_t66;
  const double _t68 = _t17*_t8/(na * na * na * na * POW_1_3(na));
  const double _t70 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t71 = _t6/gaa;
  const double _t72 = _t71*_t8;
  double _hc0[36];
  rscan_f(p, _t2*_t4, 0, _t7, _t9, _t9, _t12, _t12, _hc0);
  const double _t13 = _hc0[28]*_t2;
  const double _t14 = _hc0[15]*_t5;
  const double _t16 = _hc0[1]*_t10;
  const double _t19 = _hc0[3]*_t10;
  const double _t20 = _hc0[10]*_t8;
  const double _t22 = _hc0[6]*_t8;
  const double _t26 = _t16*ta;
  const double _t29 = _t19*ta;
  const double _t37 = _hc0[18]*_t8;
  const double _t38 = _hc0[19]*_t8;
  const double _t41 = _hc0[4]*_t36;
  const double _t42 = _hc0[11]*_t8;
  const double _t43 = _hc0[7]*_t8;
  const double _t46 = _hc0[12]*_t8;
  const double _t47 = _hc0[8]*_t8;
  const double _t48 = _hc0[31]*_t8;
  const double _t49 = _hc0[32]*_t8;
  const double _t51 = _hc0[13]*_t8;
  const double _t52 = _t21*_t51;
  const double _t53 = _hc0[9]*_t8;
  const double _t55 = _hc0[14]*_t8;
  const double _t56 = _hc0[15]*_t23;
  const double _t60 = _hc0[20] + _t37 + _t38;
  const double _t61 = _hc0[18] + _t51 + _t53;
  const double _t63 = _hc0[19] + _t51 + _t55;
  const double _t69 = _t10*(_hc0[16] + _hc0[17]);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t3*(_t13 + _t14*_t15 + _t16*_t18 + _t18*_t19 + _t20*_t21 + _t21*_t22);
  const double dF_dgaa = _t23*_t4*(_hc0[15] + _t20 + _t22);
  const double dF_dla = 0;
  const double dF_dta = _t10*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t13*_t6 - 0.1e1 / 0.36e2*_t14*_t25 - 0.1e1 / 0.36e2*_t20*_t30 - 0.1e1 / 0.36e2*_t22*_t30 - 0.1e1 / 0.36e2*_t26*_t28 - 0.1e1 / 0.36e2*_t28*_t29 + (0.1e1 / 0.36e2)*na*(_t13*_t35 + _t14*_t31 + _t20*_t34 + _t22*_t34 + _t26*_t33 + _t29*_t33 + _t40*(_hc0[16]*_t36 + _hc0[17]*_t36 + _hc0[20]*_t21 + _hc0[33]*_t2 + _t21*_t37 + _t21*_t38) + _t45*(_hc0[16]*_t21 + _hc0[2]*_t36 + _hc0[29]*_t2 + _t21*_t42 + _t21*_t43 + _t41) + _t45*(_hc0[17]*_t21 + _hc0[30]*_t2 + _hc0[5]*_t36 + _t21*_t46 + _t21*_t47 + _t41) + _t50*(_hc0[29]*_t36 + _hc0[30]*_t36 + _hc0[33]*_t21 + _hc0[35]*_t2 + _t21*_t48 + _t21*_t49) + _t54*(_hc0[11]*_t36 + _hc0[12]*_t36 + _hc0[19]*_t21 + _hc0[32]*_t2 + _t21*_t55 + _t52) + _t54*(_hc0[18]*_t21 + _hc0[31]*_t2 + _hc0[7]*_t36 + _hc0[8]*_t36 + _t21*_t53 + _t52));
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t20*_t58 + (0.1e1 / 0.12e2)*_t22*_t58 + (0.1e1 / 0.12e2)*_t56*_t57 - 0.1e1 / 0.12e2*na*(_t20*_t59 + _t22*_t59 + _t23*_t50*(_hc0[33] + _t48 + _t49) + _t35*_t56 + _t39*_t60 + _t61*_t62 + _t62*_t63 + _t64*(_hc0[16] + _t42 + _t43) + _t64*(_hc0[17] + _t46 + _t47));
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _hc0[1]*_t11 + _hc0[3]*_t11 - 0.1e1 / 0.3e1*na*(M_CBRT3*_t1*(_hc0[29] + _hc0[30])/(na * na * na) + _t16*_t65 + _t19*_t65 + 0.4e1*_t66*_t69 + _t67*(_hc0[11] + _hc0[12]) + _t67*(_hc0[7] + _hc0[8]) + _t68*(_hc0[2] + _hc0[4]) + _t68*(_hc0[4] + _hc0[5]));
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t3*(_hc0[15]*_t70 + _t20*_t70 + _t22*_t70 - _t60*_t71 - _t61*_t72 - _t63*_t72);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = (0.1e1 / 0.2e1)*_t23*(0.2e1*_hc0[11] + 0.2e1*_hc0[12] + 0.2e1*_hc0[7] + 0.2e1*_hc0[8] + _t69)/(na * na);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0.2e1*_t24*_t8*(_hc0[2] + 0.2e1*_hc0[4] + _hc0[5]);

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
  double _hc0[36];
  rscan_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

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
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t8 = sqrt(gaa);
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = sqrt(gbb);
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t12 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t16 = (0.1e1 / 0.6e1)*_t1;
  const double _t19 = (0.1e1 / 0.2e1)*_t1;
  double _hc0[36];
  rscan_f(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, _t8*_t9, _t10*_t11, _t12*ta, _t13*tb, _hc0);
  const double _t14 = 0.6e1*_hc0[21]*_t4;
  const double _t15 = 0.8e1*_hc0[15]*_t7/(_t1 * _t1 * POW_1_3(_t1)) + _hc0[28]*_t3*_t6;
  const double _t17 = _hc0[15]/_t7;
  const double _t18 = _t17*_t6;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t16*(0.8e1*_hc0[10]*_t8/(na * na * POW_1_3(na)) + 0.10e2*_hc0[3]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) - _t14*(0.1e1 - _t5) + _t15);
  const double dF_dnb = _hc0[0] - _t16*(0.10e2*_hc0[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.8e1*_hc0[6]*_t10/(nb * nb * POW_1_3(nb)) + _t14*(_t5 + 0.1e1) + _t15);
  const double dF_dgaa = _t19*(_hc0[10]*_t9/_t8 + _t18);
  const double dF_dgab = _t17*_t2;
  const double dF_dgbb = _t19*(_hc0[6]*_t11/_t10 + _t18);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[3]*_t1*_t12;
  const double dF_dtb = _hc0[1]*_t1*_t13;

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
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t11 = sqrt(gaa);
  const double _t12 = (0.1e1 / (na * POW_1_3(na)));
  const double _t13 = sqrt(gbb);
  const double _t14 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t15 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t16 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t17 = 0.1e1 - _t7;
  const double _t20 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t21 = 0.8e1*_t20;
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t23 = 0.10e2*_t22;
  const double _t25 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t26 = 0.8e1*_t10;
  const double _t27 = _t25*_t26;
  const double _t28 = _t4*_t8;
  const double _t31 = (0.1e1 / 0.6e1)*_t1;
  const double _t32 = _t7 + 0.1e1;
  const double _t35 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t36 = 0.8e1*_t35;
  const double _t37 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t38 = 0.10e2*_t37;
  const double _t40 = (0.1e1 / (_t11));
  const double _t41 = _t12*_t40;
  const double _t43 = (0.1e1 / (_t10));
  const double _t46 = (0.1e1 / 0.2e1)*_t1;
  const double _t47 = (0.1e1 / (_t13));
  const double _t48 = _t14*_t47;
  const double _t54 = -_t5*_t6;
  const double _t55 = 0.6e1*_t6;
  const double _t56 = _t55*(_t54 + 0.1e1);
  const double _t57 = _t11*_t21;
  const double _t58 = _t23*ta;
  const double _t60 = _t17*_t55;
  const double _t67 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t71 = 0.8e1*_t25;
  const double _t76 = _t55*(_t54 - 0.1e1);
  const double _t77 = _t13*_t36;
  const double _t78 = _t38*tb;
  const double _t80 = _t32*_t55;
  const double _t89 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t90 = _t43*_t8;
  const double _t104 = (0.4e1 / 0.3e1)*_t43;
  const double _t105 = (0.5e1 / 0.3e1)*_t43;
  const double _t119 = (0.1e1 / 0.4e1)*_t1;
  const double _t120 = (0.1e1 / (_t9));
  const double _t122 = _t2*_t43;
  double _hc0[36];
  rscan_f(p, _t3*_t4, _t7, _t10*_t8, _t11*_t12, _t13*_t14, _t15*ta, _t16*tb, _hc0);
  const double _t18 = _hc0[21]*_t6;
  const double _t19 = _hc0[10]*_t11;
  const double _t24 = _hc0[3]*_t23;
  const double _t29 = _hc0[28]*_t28;
  const double _t30 = _hc0[15]*_t27 + _t29;
  const double _t33 = _t18*_t32;
  const double _t34 = _hc0[6]*_t13;
  const double _t39 = _hc0[1]*_t38;
  const double _t42 = _hc0[10]*_t41;
  const double _t44 = _hc0[15]*_t43;
  const double _t45 = _t44*_t8;
  const double _t49 = _hc0[6]*_t48;
  const double _t50 = _hc0[3]*_t15;
  const double _t51 = _hc0[1]*_t16;
  const double _t52 = 0.72e2*_hc0[21];
  const double _t53 = _t52/(_t1 * _t1);
  const double _t59 = _hc0[26]*_t27 + _hc0[34]*_t28;
  const double _t61 = _hc0[19]*_t27 + _hc0[32]*_t28;
  const double _t62 = _hc0[20]*_t25;
  const double _t63 = _hc0[33]*_t28 + _t26*_t62;
  const double _t64 = _hc0[17]*_t27;
  const double _t65 = _hc0[30]*_t28;
  const double _t66 = _t64 + _t65;
  const double _t68 = _hc0[3]*ta;
  const double _t69 = _hc0[33]*_t27 + _hc0[35]*_t28;
  const double _t70 = _hc0[15]*_t10;
  const double _t72 = _hc0[28]*_t4*_t71 + 0.112e3*_t70/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t73 = _t19*_t20;
  const double _t74 = _t22*_t68;
  const double _t75 = (0.8e1 / 0.3e1)*_t25*_t70 + (0.1e1 / 0.3e1)*_t29;
  const double _t79 = _hc0[22]*_t78 + _hc0[24]*_t77 - _hc0[27]*_t76 + _t59;
  const double _t81 = _hc0[4]*_t78 + _hc0[8]*_t77 + _t66;
  const double _t82 = _t27*(_hc0[16]*_t78 + _hc0[18]*_t77 + _hc0[26]*_t80 + _t63) + _t28*(_hc0[29]*_t78 + _hc0[31]*_t77 + _hc0[34]*_t80 + _t69) + _t72;
  const double _t83 = _t34*_t35;
  const double _t84 = _hc0[1]*tb;
  const double _t85 = _t37*_t84;
  const double _t86 = _hc0[16]*_t27;
  const double _t87 = _hc0[29]*_t28;
  const double _t88 = _t86 + _t87;
  const double _t91 = _hc0[26]*_t90;
  const double _t92 = _hc0[25]*_t41 + _t91;
  const double _t93 = _hc0[19]*_t90;
  const double _t94 = _hc0[14]*_t41 + _t93;
  const double _t95 = _hc0[17]*_t90;
  const double _t96 = _t44*_t71;
  const double _t97 = _hc0[19]*_t41;
  const double _t98 = _hc0[20]*_t90;
  const double _t99 = _t97 + _t98;
  const double _t100 = _hc0[33]*_t90;
  const double _t101 = _t27*_t99 + _t28*(_hc0[32]*_t41 + _t100) + _t96;
  const double _t102 = 0.6e1*_t45;
  const double _t103 = _t102 + 0.6e1*_t42;
  const double _t106 = (0.1e1 / 0.6e1)*_t100*_t4 + (0.1e1 / 0.3e1)*_t44*_t6 + (0.4e1 / 0.3e1)*_t62;
  const double _t107 = _hc0[24]*_t48 + _t91;
  const double _t108 = _hc0[13]*_t48 + _t93;
  const double _t109 = _hc0[8]*_t48 + _t95;
  const double _t110 = _hc0[18]*_t48 + _t98;
  const double _t111 = _t110*_t27 + _t28*(_hc0[31]*_t48 + _t100) + _t96;
  const double _t112 = _t102 + 0.6e1*_t49;
  const double _t113 = _hc0[18]*_t90;
  const double _t114 = _hc0[16]*_t90;
  const double _t115 = _hc0[11]*_t41 + _t114;
  const double _t116 = _hc0[9]*_t48 + _t113;
  const double _t117 = _hc0[15]/pow(_t9, 0.3e1 / 0.2e1);
  const double _t118 = _t117*_t8;
  const double _t121 = _t110*_t90;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t31*(-0.6e1*_t17*_t18 + _t19*_t21 + _t24*ta + _t30);
  const double dF_dnb = _hc0[0] - _t31*(_t30 + 0.6e1*_t33 + _t34*_t36 + _t39*tb);
  const double dF_dgaa = _t46*(_t42 + _t45);
  const double dF_dgab = _t2*_t44;
  const double dF_dgbb = _t46*(_t45 + _t49);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*_t50;
  const double dF_dtb = _t1*_t51;
  const double d2F_dna2 = 0.2e1*_hc0[21]*_t17*_t6 + (0.1e1 / 0.36e2)*_t1*(-_t17*_t53 + 0.112e3*_t19*_t67 + _t27*(_hc0[17]*_t58 + _hc0[19]*_t57 - _hc0[26]*_t60 + _t63) + _t28*(_hc0[30]*_t58 + _hc0[32]*_t57 - _hc0[34]*_t60 + _t69) + _t57*(_hc0[12]*_t58 + _hc0[14]*_t57 - _hc0[25]*_t60 + _t61) + _t58*(_hc0[12]*_t57 - _hc0[23]*_t56 + _hc0[5]*_t58 + _t66) - _t60*(_hc0[23]*_t58 + _hc0[25]*_t57 - _hc0[27]*_t56 + _t59) + 0.160e3*_t68/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t72) - 0.8e1 / 0.3e1*_t73 - 0.10e2 / 0.3e1*_t74 - _t75;
  const double d2F_dna_dnb = _hc0[21]*_t17*_t6 + (0.1e1 / 0.36e2)*_t1*(_t57*(_hc0[11]*_t78 + _hc0[13]*_t77 + _hc0[25]*_t80 + _t61) + _t58*(-_hc0[23]*_t76 + _t81) - _t60*_t79 + _t82 + _t5*_t52/(_t1 * _t1 * _t1)) - _t33 - 0.4e1 / 0.3e1*_t73 - 0.5e1 / 0.3e1*_t74 - _t75 - 0.4e1 / 0.3e1*_t83 - 0.5e1 / 0.3e1*_t85;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t32*_t53 + 0.112e3*_t34*_t89 + _t77*(_hc0[18]*_t27 + _hc0[24]*_t80 + _hc0[31]*_t28 + _hc0[7]*_t78 + _hc0[9]*_t77) + _t78*(_hc0[2]*_t78 - _hc0[22]*_t76 + _hc0[7]*_t77 + _t88) + _t79*_t80 + _t82 + 0.160e3*_t84/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) - 0.2e1*_t33 - _t75 - 0.8e1 / 0.3e1*_t83 - 0.10e2 / 0.3e1*_t85;
  const double d2F_dna_dgaa = -0.1e1 / 0.12e2*_t1*(_hc0[10]*_t21*_t40 + _t101 + _t57*_t94 + _t58*(_hc0[12]*_t41 + _t95) - _t60*_t92) + (0.1e1 / 0.12e2)*_t103;
  const double d2F_dna_dgab = _t2*(-_hc0[17]*_t105*_t22*ta - _hc0[19]*_t104*_t11*_t20 + _hc0[26]*_t17*_t43*_t6 - _t106);
  const double d2F_dna_dgbb = -0.1e1 / 0.12e2*_t1*(-_t107*_t60 + _t108*_t57 + _t109*_t58 + _t111) + (0.1e1 / 0.12e2)*_t112;
  const double d2F_dnb_dgaa = -0.1e1 / 0.12e2*_t1*(_t101 + _t115*_t78 + _t77*(_hc0[13]*_t41 + _t113) + _t80*_t92) + (0.1e1 / 0.12e2)*_t103;
  const double d2F_dnb_dgab = _t2*(-_hc0[16]*_t105*_t37*tb - _hc0[18]*_t104*_t13*_t35 - _hc0[26]*_t32*_t43*_t6 - _t106);
  const double d2F_dnb_dgbb = -0.1e1 / 0.12e2*_t1*(_hc0[6]*_t36*_t47 + _t107*_t80 + _t111 + _t116*_t77 + _t78*(_hc0[7]*_t48 + _t114)) + (0.1e1 / 0.12e2)*_t112;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = -_t31*(0.8e1*_hc0[12]*_t11/(na * na * na * na) - _hc0[23]*_t15*_t60 + 0.10e2*_hc0[5]*ta/(na * na * na * na * POW_1_3(na)) + _t15*_t64 + _t15*_t65 + _t24) + _t50;
  const double d2F_dna_dtb = _t16*(_hc0[1] - _t31*(_hc0[11]*_t57 - _hc0[22]*_t60 + _hc0[4]*_t58 + _t88));
  const double d2F_dnb_dta = _t15*(_hc0[3] - _t31*(_hc0[23]*_t80 + _t81));
  const double d2F_dnb_dtb = -_t31*(0.10e2*_hc0[2]*tb/(nb * nb * nb * nb * POW_1_3(nb)) + _hc0[22]*_t16*_t80 + 0.8e1*_hc0[7]*_t13/(nb * nb * nb * nb) + _t16*_t86 + _t16*_t87 + _t39) + _t51;
  const double d2F_dgaa2 = -_t119*(_hc0[10]*_t12/pow(gaa, 0.3e1 / 0.2e1) + _t118 - _t41*_t94 - _t90*_t99);
  const double d2F_dgaa_dgab = _t3*(_hc0[20]*_t120*_t8 - _t117 + _t43*_t97);
  const double d2F_dgaa_dgbb = _t119*(_t108*_t41 - _t118 + _t121);
  const double d2F_dgab2 = _t2*(_hc0[20]*_t120*_t8 - _t117);
  const double d2F_dgab_dgbb = _t3*_t43*(-_hc0[15]*_t120 + _t110);
  const double d2F_dgbb2 = -_t119*(_hc0[6]*_t14/pow(gbb, 0.3e1 / 0.2e1) - _t116*_t48 + _t118 - _t121);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t46*(_hc0[12]*_t40/(na * na * na) + _t15*_t95);
  const double d2F_dgaa_dtb = _t115*_t16*_t46;
  const double d2F_dgab_dta = _hc0[17]*_t122*_t15;
  const double d2F_dgab_dtb = _hc0[16]*_t122*_t16;
  const double d2F_dgbb_dta = _t109*_t15*_t46;
  const double d2F_dgbb_dtb = _t46*(_hc0[7]*_t47/(nb * nb * nb) + _t114*_t16);
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _hc0[5]*_t1*_t67;
  const double d2F_dta_dtb = _hc0[4]*_t1*_t15*_t16;
  const double d2F_dtb2 = _hc0[2]*_t1*_t89;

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
