/*
  Generated from python/gga_exc/gga_c_scan_e0.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_scan_e0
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
  double _hc0[6];
  f_pw(p, _t1, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t1, 0, _hc1);
  const double _t7 = expm1(-_hc0[0]*_t2*_t6/_t5);

  const double zk = _hc0[0] + _t3*_t5*log1p(_t7*(0.1e1 - 0.1e1/pow((0.1e1 / 0.12e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t6*gaa/((_t4 * _t4)*_t7*(na * na * POW_1_3(na))) + 0.1e1, 0.1e1 / 0.4e1)))/_t2;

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = _t2/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t1*_t4;
  const double _t6 = (M_PI * M_PI);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = 0.1e1 - M_LN2;
  const double _t9 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t10 = (_t9 * _t9 * _t9);
  const double _t11 = (0.1e1 / (_t8));
  const double _t12 = _t11/_t10;
  const double _t25 = 0.3e1*M_CBRT2*_t1;
  double _hc0[6];
  f_pw(p, _t5, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t5, 0, _hc1);
  const double _t13 = -_hc0[0]*_t12*_t6;
  const double _t14 = expm1(_t13);
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc1[0];
  const double _t17 = (M_PI * M_PI * M_CBRTPI)*_t16;
  const double _t18 = (0.1e1 / 0.12e2)*_t11*_t15*_t17*gaa/((_t9 * _t9)*(na * na * POW_1_3(na))) + 0.1e1;
  const double _t19 = 0.1e1 - 0.1e1/pow(_t18, 0.1e1 / 0.4e1);
  const double _t20 = _t14*_t19;
  const double _t21 = _hc0[0] + _t10*_t7*_t8*log1p(_t20);
  const double _t22 = 0.48e2*_hc0[3];
  const double _t23 = exp(_t13);
  const double _t24 = pow(_t18, -0.5e1 / 0.4e1);
  const double _t26 = _t9/(_t20 + 0.1e1);

  const double zk = _t21;
  const double dF_dna = -0.1e1 / 0.288e3*_t1*(_t22*_t4 - _t26*_t7*((M_PI * M_CBRTPI * M_CBRTPI)*_t19*_t2*_t22*_t23/_t9 - _t24*gaa*((M_PI * M_PI * M_PI * M_PI)*_hc0[3]*_hc1[0]*_t12*_t15*_t23*_t25 + _hc1[3]*_t25*_t6 + 0.14e2*_t17)/(na * na))) + _t21;
  const double dF_dgaa = (0.1e1 / 0.48e2)*_t16*_t24*_t26*_t3/(na * POW_1_3(na));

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = _t2/_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = (M_PI * M_PI);
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = 0.1e1 - M_LN2;
  const double _t10 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t11 = (_t10 * _t10 * _t10);
  const double _t12 = (0.1e1 / (_t9));
  const double _t13 = _t12/_t11;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t19 = (M_PI * M_PI * M_CBRTPI);
  const double _t20 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t23 = (0.1e1 / (_t10 * _t10));
  const double _t24 = _t12*_t23;
  const double _t30 = (0.1e1 / (_t10));
  const double _t36 = M_CBRT2;
  const double _t37 = 0.3e1*_t36*_t7;
  const double _t50 = _t10*_t8;
  const double _t53 = (0.1e1 / (na * POW_1_3(na)));
  const double _t57 = 0.18432e5*_t18;
  const double _t58 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t59 = 0.2304e4*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t58;
  const double _t61 = _t12*_t30;
  const double _t64 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t65 = _t36*_t7;
  const double _t66 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t67 = POW_1_3(0.12e2)/pow(na, 0.5e1);
  const double _t68 = 0.6e1*_t67;
  double _hc0[6];
  f_pw(p, _t6, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t6, 0, _hc1);
  const double _t14 = _hc0[0]*_t13*_t7;
  const double _t15 = -_t14;
  const double _t16 = expm1(_t15);
  const double _t17 = (0.1e1 / (_t16));
  const double _t21 = _hc1[0]*_t20;
  const double _t22 = _t19*_t21;
  const double _t25 = (0.1e1 / 0.12e2)*_t17*_t18*_t22*_t24*gaa + 0.1e1;
  const double _t26 = 0.1e1 - 0.1e1/pow(_t25, 0.1e1 / 0.4e1);
  const double _t27 = _t16*_t26;
  const double _t28 = _hc0[0] + _t11*_t8*_t9*log1p(_t27);
  const double _t29 = _hc0[3]*_t4;
  const double _t31 = exp(_t15);
  const double _t32 = _t26*_t31;
  const double _t33 = _t30*_t32;
  const double _t34 = (M_PI * M_CBRTPI * M_CBRTPI)*_hc0[3]*_t2;
  const double _t35 = _t33*_t34;
  const double _t38 = _hc1[3]*_t1;
  const double _t39 = 0.3e1*_hc1[0];
  const double _t40 = _t13*_t17*_t31;
  const double _t41 = _hc0[3]*_t40;
  const double _t42 = (M_PI * M_PI * M_PI * M_PI)*_t36*_t41;
  const double _t43 = _t1*_t39*_t42 + 0.14e2*_t22 + _t37*_t38;
  const double _t44 = pow(_t25, -0.5e1 / 0.4e1);
  const double _t45 = _t44*gaa;
  const double _t46 = _t43*_t45;
  const double _t47 = 0.48e2*_t35 - _t46/(na * na);
  const double _t48 = _t27 + 0.1e1;
  const double _t49 = (0.1e1 / (_t48));
  const double _t51 = _t49*_t50;
  const double _t52 = _t47*_t51;
  const double _t54 = _t21*_t3;
  const double _t55 = _t10*_t54;
  const double _t56 = _t44*_t49;
  const double _t60 = _hc0[5]*_t59;
  const double _t62 = ((_hc0[3]) * (_hc0[3]));
  const double _t63 = 0.5e1*_t17/pow(_t25, 0.9e1 / 0.4e1);
  const double _t69 = _t39*_t67;
  const double _t70 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t62/(pow(_t10, 0.6e1)*(_t9 * _t9));
  const double _t71 = _t49*_t61;

  const double zk = _t28;
  const double dF_dna = -0.1e1 / 0.288e3*_t1*(0.48e2*_t29 - _t52) + _t28;
  const double dF_dgaa = (0.1e1 / 0.48e2)*_t53*_t55*_t56;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t29*_t53 + (0.1e1 / 0.144e3)*_t52*_t53 + (0.1e1 / 0.82944e5)*na*(_t29*_t57 - (_t47 * _t47)*_t58*_t61*_t8/(_t48 * _t48) - _t51*(_t24*(_t43 * _t43)*_t63*(gaa * gaa)/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (M_PI * M_CBRTPI)*_t33*_t60 + 0.96e2*_t34*_t40*_t46*_t64 + _t35*_t57 - 0.48e2*_t45*(_hc0[5]*_t40*_t66*_t69 + 0.108e3*_hc1[0]*_t42*_t64 + _hc1[0]*_t68*_t70*exp(-0.2e1*_t14)/(_t16 * _t16) + _hc1[3]*_t41*_t66*_t68 + 0.84e2*_hc1[3]*_t64*_t65 - _t17*_t31*_t69*_t70 + 0.280e3*_t22/(na * na * na * na * POW_1_3(na)) + _t37*_t64*(0.8e1*_hc1[3] + _hc1[5]*_t5)) - (M_PI * M_PI * M_PI * M_CBRTPI)*_t12*_t32*_t59*_t62/(_t10 * _t10 * _t10 * _t10)) + _t60/(M_CBRTPI * M_CBRTPI));
  const double d2F_dna_dgaa = (0.1e1 / 0.13824e5)*_t18*_t56*(-_t1*_t47*_t54*_t71 + _t50*(0.5e1*_hc1[0]*_t12*_t17*_t18*_t19*_t20*_t23*_t43*gaa/_t25 - 0.672e3*_t22 - 0.144e3*_t38*_t65) + 0.288e3*_t55);
  const double d2F_dgaa2 = -0.1e1 / 0.768e3*M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*_t71*(_t63 + _t49/pow(_t25, 0.5e1 / 0.2e1))/(na * na * na * POW_1_3(na) * POW_1_3(na));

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
  double _hc0[6];
  f_pw(p, _t2, _t3*(na - nb), _hc0);
  double _hc1[6];
  mbeta(p, _t2, 0, _hc1);
  const double _t12 = expm1(-0.8e1*_hc0[0]*_t11*_t4/_t10);

  const double zk = _hc0[0] + (0.1e1 / 0.8e1)*_t10*_t5*log1p(_t12*(0.1e1 - 0.1e1/pow((0.1e1 / 0.3e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t11*(gaa + 0.2e1*gab + gbb)/((_t1 * _t1 * POW_1_3(_t1))*_t12*(_t9 * _t9)) + 0.1e1, 0.1e1 / 0.4e1)))/_t4;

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
  const double _t27 = 0.8e1*_t26;
  const double _t33 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t34 = (_t22 * _t22);
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = gaa + 0.2e1*gab + gbb;
  const double _t42 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t47 = (0.2e1 / 0.3e1)*_t15/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t48 = -_t20*_t47;
  const double _t49 = (0.2e1 / 0.3e1)*_t16;
  const double _t50 = _t49*(-_t14*_t6 + (0.1e1 / (POW_1_3(na))));
  const double _t51 = -_t5*_t6;
  const double _t53 = -_t18*_t6 <= 0;
  const double _t54 = -_t11*_t6 <= 0;
  const double _t55 = my_piecewise3(_t53, 0, _t48) + my_piecewise3(_t54, 0, _t50);
  const double _t56 = my_piecewise3(_t53, _t13, _t21) + my_piecewise3(_t54, _t13, _t17);
  const double _t67 = (0.1e1 / 0.576e3)*_t1;
  const double _t68 = -_t14*_t47;
  const double _t69 = _t49*(-_t20*_t6 + (0.1e1 / (POW_1_3(nb))));
  const double _t70 = my_piecewise3(_t53, 0, _t69) + my_piecewise3(_t54, 0, _t68);
  double _hc0[6];
  f_pw(p, _t4, _t7, _hc0);
  double _hc1[6];
  mbeta(p, _t4, 0, _hc1);
  const double _t28 = -_hc0[0]*_t27*_t8/_t23;
  const double _t29 = expm1(_t28);
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc1[0];
  const double _t32 = (M_PI * M_PI * M_CBRTPI)*_t31;
  const double _t37 = (0.1e1 / 0.3e1)*_t26*_t30*_t32*_t33*_t35*_t36 + 0.1e1;
  const double _t38 = 0.1e1 - 0.1e1/pow(_t37, 0.1e1 / 0.4e1);
  const double _t39 = _t29*_t38;
  const double _t40 = log1p(_t39);
  const double _t41 = _hc0[0] + (0.1e1 / 0.8e1)*_t24*_t25*_t40;
  const double _t43 = _hc0[3]*_t3*_t42;
  const double _t44 = 0.96e2*_t43;
  const double _t45 = _hc0[1]*_t6;
  const double _t46 = 0.576e3*_t45;
  const double _t52 = 0.6e1*_t45;
  const double _t57 = 0.18e2*_hc0[0]/_t56;
  const double _t58 = exp(_t28)/(_t56 * _t56 * _t56);
  const double _t59 = _t58*(_t43 - _t52*(_t51 + 0.1e1) + _t55*_t57);
  const double _t60 = 0.96e2*_t38*_t8;
  const double _t61 = pow(_t37, -0.5e1 / 0.4e1);
  const double _t62 = 0.12e2*_t32/_t22;
  const double _t63 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t27*_t30*_t31;
  const double _t64 = 0.3e1*M_CBRT2*_hc1[3]*_t42*_t8 + 0.14e2*_t32*_t6;
  const double _t65 = (0.1e1 / ((_t39 + 0.1e1)));
  const double _t66 = _t24*_t65;
  const double _t71 = _t58*(_t43 - _t52*(_t51 - 0.1e1) + _t57*_t70);
  const double _t72 = _t2*_t22*_t31*_t42*_t61*_t65;
  const double _t73 = (0.1e1 / 0.96e2)*_t72;

  const double zk = _t41;
  const double dF_dna = _t41 + _t67*(0.216e3*_t25*_t34*_t40*_t9*(my_piecewise3(_t12, 0, _t50) + my_piecewise3(_t19, 0, _t48)) - _t44 - _t46*(_t7 - 0.1e1) - _t66*(_t33*_t35*_t36*_t61*(_t55*_t62 + _t59*_t63 + _t64) - _t59*_t60));
  const double dF_dnb = _t41 + _t67*(0.216e3*_t25*_t34*_t40*_t9*(my_piecewise3(_t12, 0, _t68) + my_piecewise3(_t19, 0, _t69)) - _t44 - _t46*(_t7 + 0.1e1) - _t66*(_t33*_t35*_t36*_t61*(_t62*_t70 + _t63*_t71 + _t64) - _t60*_t71));
  const double dF_dgaa = _t73;
  const double dF_dgab = (0.1e1 / 0.48e2)*_t72;
  const double dF_dgbb = _t73;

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
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = _t5/POW_1_3(_t1);
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = (M_PI * M_PI);
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t14 = _t13 - 0.2e1*na;
  const double _t15 = -_t14*_t9 <= 0;
  const double _t16 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t17 = (POW_1_3(na) * POW_1_3(na));
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t19 = _t18/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t20 = _t17*_t19;
  const double _t21 = _t13 - 0.2e1*nb;
  const double _t22 = -_t21*_t9 <= 0;
  const double _t23 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t24 = _t19*_t23;
  const double _t25 = my_piecewise3(_t15, _t16, _t20) + my_piecewise3(_t22, _t16, _t24);
  const double _t26 = (_t25 * _t25 * _t25);
  const double _t27 = _t12*_t26;
  const double _t28 = 0.1e1 - M_LN2;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = 0.8e1*_t29;
  const double _t36 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t37 = (_t25 * _t25);
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = gaa + 0.2e1*gab + gbb;
  const double _t49 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t50 = _t49*_t5;
  const double _t53 = _t10 - 0.1e1;
  const double _t56 = _t18*_t23;
  const double _t57 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t58 = (0.2e1 / 0.3e1)*_t57;
  const double _t59 = -_t56*_t58;
  const double _t60 = (0.1e1 / (POW_1_3(na)));
  const double _t61 = _t17*_t9;
  const double _t62 = (0.2e1 / 0.3e1)*_t19;
  const double _t63 = _t62*(_t60 - _t61);
  const double _t64 = my_piecewise3(_t15, 0, _t63) + my_piecewise3(_t22, 0, _t59);
  const double _t67 = -_t8*_t9;
  const double _t68 = _t67 + 0.1e1;
  const double _t71 = -_t21*_t9 <= 0;
  const double _t72 = -_t14*_t9 <= 0;
  const double _t73 = my_piecewise3(_t71, 0, _t59) + my_piecewise3(_t72, 0, _t63);
  const double _t74 = my_piecewise3(_t71, _t16, _t24) + my_piecewise3(_t72, _t16, _t20);
  const double _t75 = (0.1e1 / (_t74));
  const double _t81 = (0.1e1 / (_t74 * _t74 * _t74));
  const double _t86 = (0.1e1 / (_t25));
  const double _t92 = _t30*_t81;
  const double _t94 = M_CBRT2;
  const double _t95 = 0.3e1*_t11*_t94;
  const double _t103 = (0.1e1 / 0.576e3)*_t1;
  const double _t104 = _t10 + 0.1e1;
  const double _t106 = _t17*_t18;
  const double _t107 = -_t106*_t58;
  const double _t108 = (0.1e1 / (POW_1_3(nb)));
  const double _t109 = _t23*_t9;
  const double _t110 = _t62*(_t108 - _t109);
  const double _t111 = my_piecewise3(_t15, 0, _t107) + my_piecewise3(_t22, 0, _t110);
  const double _t112 = _t67 - 0.1e1;
  const double _t114 = my_piecewise3(_t71, 0, _t110) + my_piecewise3(_t72, 0, _t107);
  const double _t130 = -_t53;
  const double _t131 = (0.1e1 / (_t1 * _t1));
  const double _t136 = 0.6e1*_t9;
  const double _t138 = 0.1152e4*_t50;
  const double _t140 = _t53*_t9;
  const double _t142 = (0.10e2 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t143 = _t142*_t56;
  const double _t144 = 0.4e1*_t9;
  const double _t145 = (0.2e1 / 0.9e1)*_t19;
  const double _t146 = _t145*(0.5e1*_t131*_t17 - _t144*_t60 - 0.1e1/(na * POW_1_3(na)));
  const double _t148 = _t12*_t37;
  const double _t151 = (M_PI * M_PI * M_PI * M_PI);
  const double _t152 = pow(_t74, -0.6e1);
  const double _t157 = _t68*_t9;
  const double _t158 = 0.6e1*_t157;
  const double _t160 = (0.1e1 / (_t74 * _t74));
  const double _t161 = _t160*(_t73 * _t73);
  const double _t163 = my_piecewise3(_t71, 0, _t143) + my_piecewise3(_t72, 0, _t146);
  const double _t167 = 0.36e2*_t73;
  const double _t175 = _t29*_t81;
  const double _t178 = 0.72e2*_t75;
  const double _t181 = _t11*_t94;
  const double _t184 = _t73*_t75;
  const double _t199 = _t29/(_t74 * _t74 * _t74 * _t74);
  const double _t200 = _t199*_t73;
  const double _t210 = (0.2e1 / 0.9e1)*_t18*_t57;
  const double _t211 = _t210*(-0.2e1*_t60 + 0.5e1*_t61);
  const double _t212 = _t210*(-0.2e1*_t108 + 0.5e1*_t109);
  const double _t213 = my_piecewise3(_t71, 0, _t212) + my_piecewise3(_t72, 0, _t211);
  const double _t217 = _t114*_t73;
  const double _t221 = 0.36e2*_t114;
  const double _t224 = _t114*_t75;
  const double _t228 = _t114*_t199;
  const double _t230 = 0.216e3*_t64;
  const double _t233 = 0.216e3*_t111;
  const double _t235 = _t12*_t25;
  const double _t239 = _t106*_t142;
  const double _t240 = _t145*(-_t108*_t144 + 0.5e1*_t131*_t23 - 0.1e1/(nb * POW_1_3(nb)));
  const double _t241 = my_piecewise3(_t71, 0, _t240) + my_piecewise3(_t72, 0, _t239);
  const double _t242 = (_t114 * _t114);
  double _hc0[6];
  f_pw(p, _t7, _t10, _hc0);
  double _hc1[6];
  mbeta(p, _t7, 0, _hc1);
  const double _t31 = _hc0[0]*_t11;
  const double _t32 = _t30*_t31;
  const double _t33 = -_t32/_t26;
  const double _t34 = expm1(_t33);
  const double _t35 = (0.1e1 / (_t34));
  const double _t40 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc1[0];
  const double _t41 = (M_PI * M_PI * M_CBRTPI)*_t40;
  const double _t42 = _t29*_t36*_t38*_t39*_t41;
  const double _t43 = (0.1e1 / 0.3e1)*_t35*_t42 + 0.1e1;
  const double _t44 = 0.1e1 - 0.1e1/pow(_t43, 0.1e1 / 0.4e1);
  const double _t45 = _t34*_t44;
  const double _t46 = log1p(_t45);
  const double _t47 = _t28*_t46;
  const double _t48 = _hc0[0] + (0.1e1 / 0.8e1)*_t27*_t47;
  const double _t51 = _hc0[3]*_t50;
  const double _t52 = 0.96e2*_t51;
  const double _t54 = _hc0[1]*_t9;
  const double _t55 = _t53*_t54;
  const double _t65 = _t45 + 0.1e1;
  const double _t66 = (0.1e1 / (_t65));
  const double _t69 = 0.6e1*_t54;
  const double _t70 = _t68*_t69;
  const double _t76 = _hc0[0]*_t75;
  const double _t77 = 0.18e2*_t76;
  const double _t78 = _t51 + _t73*_t77;
  const double _t79 = -_t70 + _t78;
  const double _t80 = 0.96e2*_t79;
  const double _t82 = exp(_t33);
  const double _t83 = _t44*_t82;
  const double _t84 = _t11*_t81*_t83;
  const double _t85 = pow(_t43, -0.5e1 / 0.4e1);
  const double _t87 = _t41*_t86;
  const double _t88 = 0.12e2*_t87;
  const double _t89 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t40;
  const double _t90 = _t79*_t89;
  const double _t91 = _t35*_t82;
  const double _t93 = _t91*_t92;
  const double _t96 = _hc1[3]*_t49;
  const double _t97 = _t41*_t9;
  const double _t98 = _t95*_t96 + 0.14e2*_t97;
  const double _t99 = _t73*_t88 + _t90*_t93 + _t98;
  const double _t100 = _t36*_t38*_t39*_t85*_t99 - _t80*_t84;
  const double _t101 = _t100*_t66;
  const double _t102 = _t101*_t27;
  const double _t105 = _t104*_t54;
  const double _t113 = _t112*_t69;
  const double _t115 = _t114*_t77 + _t51;
  const double _t116 = -_t113 + _t115;
  const double _t117 = 0.96e2*_t116;
  const double _t118 = _t116*_t89;
  const double _t119 = _t114*_t88 + _t118*_t93 + _t98;
  const double _t120 = _t117*_t84 - _t119*_t36*_t38*_t39*_t85;
  const double _t121 = -_t120;
  const double _t122 = _t27*_t66;
  const double _t123 = _t121*_t122;
  const double _t124 = _t49*_t66*_t85;
  const double _t125 = _t3*_t40;
  const double _t126 = _t125*_t25;
  const double _t127 = _t124*_t126;
  const double _t128 = (0.1e1 / 0.96e2)*_t127;
  const double _t129 = (0.1e1 / 0.3e1)*_t51;
  const double _t132 = _hc0[1]*_t131;
  const double _t133 = 0.82944e5*_t132;
  const double _t134 = _hc0[5]*_t50;
  const double _t135 = -_t134;
  const double _t137 = _hc0[4]*_t136;
  const double _t139 = _hc0[4]*_t50;
  const double _t141 = 0.6e1*_hc0[2];
  const double _t147 = _t27*_t29/(_t65 * _t65);
  const double _t149 = _t101*_t148;
  const double _t150 = -0.6e1*_hc0[1]*_t130*_t9 + _t78;
  const double _t153 = 0.9216e4*_t151*_t152*_t29*_t83;
  const double _t154 = _hc0[3]*_t36*_t5;
  const double _t155 = 0.8e1*_t154;
  const double _t156 = 0.72e2*_t132;
  const double _t159 = -_t139;
  const double _t162 = 0.432e3*_hc0[0];
  const double _t164 = 0.108e3*_t76;
  const double _t165 = -_t51;
  const double _t166 = _t75*(_t165 + _t70);
  const double _t168 = _t155 + _t156*_t53 + _t158*(_t141*_t157 + _t159) + _t161*_t162 - _t163*_t164 - _t166*_t167 - _t50*(_hc0[4]*_t158 + _t135);
  const double _t169 = 0.1152e4*_t84;
  const double _t170 = 0.5e1*_t35;
  const double _t171 = _t170/pow(_t43, 0.9e1 / 0.4e1);
  const double _t172 = _t171*_t29*(_t39 * _t39)/((_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))*(_t25 * _t25 * _t25 * _t25));
  const double _t173 = _t36*_t39*_t85;
  const double _t174 = _t173*_t38;
  const double _t176 = _t11*_t175*_t91;
  const double _t177 = _t174*_t176*_t99;
  const double _t179 = _t178*_t41;
  const double _t180 = 0.216e3*_t41;
  const double _t182 = _t181*_t96;
  const double _t183 = _t178*_t182;
  const double _t185 = 0.336e3*_t97;
  const double _t186 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t152*_t40/(_t28 * _t28);
  const double _t187 = (_t150 * _t150)*_t186;
  const double _t188 = -_t32*_t81;
  const double _t189 = expm1(_t188);
  const double _t190 = (0.1e1 / (_t189));
  const double _t191 = _t190*exp(_t188);
  const double _t192 = 0.64e2*_t191;
  const double _t193 = _t191*_t89;
  const double _t194 = _t193*_t92;
  const double _t195 = 0.128e3*exp(-0.16e2*_t175*_t31)/(_t189 * _t189);
  const double _t196 = _t175*_t191;
  const double _t197 = _t151*_t196*_t94*_t96;
  const double _t198 = _t197*_t79;
  const double _t201 = 0.192e3*_t191;
  const double _t202 = _t196*_t9;
  const double _t203 = _t202*_t90;
  const double _t204 = 0.84e2*_hc1[3]*_t181*_t36 + 0.280e3*_t131*_t41 + _t36*_t95*(0.8e1*_hc1[3] + _hc1[5]*_t6);
  const double _t205 = 0.12e2*_t160*_t173*_t190*_t34;
  const double _t206 = _t141*_t9;
  const double _t207 = _t104*_t206 + _t139;
  const double _t208 = _hc0[1]*_t8/(_t1 * _t1 * _t1);
  const double _t209 = _t116*_t79;
  const double _t214 = _t75*(_t113 + _t165);
  const double _t215 = _t112*_t206 + _t159;
  const double _t216 = _t160*_t162;
  const double _t218 = _t155 - _t50*(_t112*_t137 + _t135);
  const double _t219 = -0.18e2*_t114*_t166 + _t158*_t215 - _t164*_t213 + 0.72e2*_t208 - 0.18e2*_t214*_t73 + _t216*_t217 + _t218;
  const double _t220 = _t119*_t174*_t176;
  const double _t222 = _t182*_t75;
  const double _t223 = 0.168e3*_t97;
  const double _t225 = _t160*_t180;
  const double _t226 = _t186*_t209;
  const double _t227 = _t116*_t197;
  const double _t229 = _t118*_t202;
  const double _t231 = _t121*_t66;
  const double _t232 = _t148*_t231;
  const double _t234 = 0.15552e5*_t148*_t47;
  const double _t236 = 0.31104e5*_t235*_t47;
  const double _t237 = _t138*(_t104*_t137 + _t134) + 0.9216e4*_t154;
  const double _t238 = ((0.6e1*_t105 + _t115) * (0.6e1*_t105 + _t115));
  const double _t243 = _t104*_t156 + _t112*_t136*_t215 - _t164*_t241 - _t214*_t221 + _t216*_t242 + _t218;
  const double _t244 = _t186*_t238;
  const double _t245 = 0.72e2*_t126*_t9;
  const double _t246 = 0.144e3*_t87;
  const double _t247 = _t170*_t42/_t43;
  const double _t248 = 0.36e2*_t182 + _t223;
  const double _t249 = _t126*_t29;
  const double _t250 = _t124*(_t101*_t249 + _t125*_t230 - _t235*(_t246*_t73 - _t247*_t99 + _t248) + _t245);
  const double _t251 = (0.1e1 / 0.6912e4)*_t250;
  const double _t252 = _t124*(_t125*_t233 + _t231*_t249 - _t235*(_t114*_t246 - _t119*_t247 + _t248) + _t245);
  const double _t253 = (0.1e1 / 0.6912e4)*_t252;
  const double _t254 = M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*_t29*_t66*_t86*(_t171 + _t66/pow(_t43, 0.5e1 / 0.2e1))/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t255 = -0.1e1 / 0.384e3*_t254;
  const double _t256 = -0.1e1 / 0.192e3*_t254;

  const double zk = _t48;
  const double dF_dna = _t103*(-_t102 + 0.216e3*_t12*_t28*_t37*_t46*_t64 - _t52 - 0.576e3*_t55) + _t48;
  const double dF_dnb = _t103*(-0.576e3*_t105 + 0.216e3*_t111*_t12*_t28*_t37*_t46 - _t123 - _t52) + _t48;
  const double dF_dgaa = _t128;
  const double dF_dgab = (0.1e1 / 0.48e2)*_t127;
  const double dF_dgbb = _t128;
  const double d2F_dna2 = (0.1e1 / 0.41472e5)*_t1*(0.9216e4*_hc0[3]*_t2*_t36*_t4 - (_t100 * _t100)*_t147 + 0.31104e5*_t12*_t25*_t28*_t46*(_t64 * _t64) + 0.15552e5*_t12*_t28*_t37*_t46*(my_piecewise3(_t15, 0, _t146) + my_piecewise3(_t22, 0, _t143)) - _t122*(-(_t150 * _t150)*_t153 + _t168*_t169 + _t172*(_t99 * _t99) + 0.192e3*_t177*_t79 - _t205*(_t161*_t180 - _t163*_t179 + _t168*_t194 + _t183*_t73 + _t184*_t185 - _t187*_t192 + _t187*_t195 + 0.48e2*_t198 + _t200*_t201*_t90 + 0.224e3*_t203 + _t204)) - _t130*_t133 - _t138*(_t130*_t137 + _t135) - 0.432e3*_t149*_t64 + 0.6912e4*_t53*_t9*(_t139 + _t140*_t141)) - 0.1e1 / 0.288e3*_t102 + (0.3e1 / 0.4e1)*_t12*_t28*_t37*_t46*_t64 - _t129 - 0.2e1*_t55;
  const double d2F_dna_dnb = (0.1e1 / 0.41472e5)*_t1*(_t100*_t120*_t147 + _t111*_t236*_t64 - _t122*(_t117*_t177 + _t119*_t172*_t99 - _t153*_t209 + _t169*_t219 - _t205*(_t117*_t193*_t200 + _t167*_t222 - _t179*_t213 + _t184*_t223 - _t192*_t226 + _t193*_t228*_t80 + _t194*_t219 + _t195*_t226 + 0.24e2*_t198 + 0.112e3*_t203 + _t204 + _t217*_t225 + _t221*_t222 + _t223*_t224 + 0.24e2*_t227 + 0.112e3*_t229) + _t220*_t80) + 0.6912e4*_t140*_t207 - _t149*_t233 + 0.82944e5*_t208 - _t230*_t232 + _t234*(my_piecewise3(_t15, 0, _t211) + my_piecewise3(_t22, 0, _t212)) + _t237) - 0.1e1 / 0.576e3*_t102 - _t105 + (0.3e1 / 0.8e1)*_t111*_t12*_t28*_t37*_t46 + (0.3e1 / 0.8e1)*_t12*_t28*_t37*_t46*_t64 - 0.1e1 / 0.576e3*_t123 - _t129 - _t55;
  const double d2F_dnb2 = (0.1e1 / 0.41472e5)*_t1*(_t104*_t133 + 0.6912e4*_t104*_t207*_t9 + (_t111 * _t111)*_t236 - 0.432e3*_t111*_t232 - (_t121 * _t121)*_t147 - _t122*(0.192e3*_t116*_t220 + (_t119 * _t119)*_t172 - _t153*_t238 + _t169*_t243 - _t205*(_t114*_t183 + _t118*_t201*_t228 - _t179*_t241 + _t185*_t224 - _t192*_t244 + _t194*_t243 + _t195*_t244 + _t204 + _t225*_t242 + 0.48e2*_t227 + 0.224e3*_t229)) + _t234*(my_piecewise3(_t15, 0, _t239) + my_piecewise3(_t22, 0, _t240)) + _t237) - 0.2e1*_t105 + (0.3e1 / 0.4e1)*_t111*_t12*_t28*_t37*_t46 - 0.1e1 / 0.288e3*_t123 - _t129;
  const double d2F_dna_dgaa = _t251;
  const double d2F_dna_dgab = (0.1e1 / 0.3456e4)*_t250;
  const double d2F_dna_dgbb = _t251;
  const double d2F_dnb_dgaa = _t253;
  const double d2F_dnb_dgab = (0.1e1 / 0.3456e4)*_t252;
  const double d2F_dnb_dgbb = _t253;
  const double d2F_dgaa2 = _t255;
  const double d2F_dgaa_dgab = _t256;
  const double d2F_dgaa_dgbb = _t255;
  const double d2F_dgab2 = -0.1e1 / 0.96e2*_t254;
  const double d2F_dgab_dgbb = _t256;
  const double d2F_dgbb2 = _t255;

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
