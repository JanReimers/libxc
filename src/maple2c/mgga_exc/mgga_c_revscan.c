/*
  Generated from python/mgga_exc/mgga_c_revscan.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_revscan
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
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = 0.8e1*_t2 + 0.1e1;
  const double _t4 = ((_hc0[0]) * (_hc0[0]));
  const double _t5 = 0.80e2*_t4*(t * t * t * t) + 0.1e1;
  const double _t6 = 0.2e1*_hc0[0];
  const double _t7 = _hc0[1]*t;
  const double _t8 = _t6 + _t7;
  const double _t9 = pow(_t3, -0.5e1 / 0.4e1);
  const double _t10 = pow(_t5, -0.9e1 / 0.8e1);
  const double _t11 = 0.10e2*_t10;
  const double _t12 = _t11*_t2;
  const double _t13 = _t12 + _t9;
  const double _t14 = (_t8 * _t8);
  const double _t15 = pow(_t3, -0.9e1 / 0.4e1);
  const double _t16 = _hc0[2]*_t1;
  const double _t17 = pow(t, 0.6e1);
  const double _t18 = pow(_t5, -0.17e2 / 0.8e1);
  const double _t19 = _t1*_t11;
  const double _t20 = _t1*_t13;
  const double _t21 = 0.2e1*_t9;
  const double _t22 = _t9*t;
  const double _t23 = 0.40e2*_t10*_t2;
  const double _t24 = _t11*(t * t * t);
  const double _t25 = _hc0[0]*_t24;
  const double _t26 = _hc0[1]*_t24;
  const double _t27 = ((_hc0[3]) * (_hc0[3]));
  const double _t28 = ((_hc0[6]) * (_hc0[6]));

  const double f = (0.1e1 / 0.2e1)/pow(_t5, 0.1e1 / 0.8e1) + (0.1e1 / 0.2e1)/pow(_t3, 0.1e1 / 0.4e1);
  const double df_dt = -_t13*_t8*t;
  const double d2f_dt2 = 0.10e2*_t1*_t14*_t15 + 0.1800e4*_t14*_t17*_t18*_t4 - _t19*(_hc0[0]*_t16 + 0.8e1*_hc0[0]*_t7 + ((_hc0[1]) * (_hc0[1]))*_t1 + 0.6e1*_t4) - _t9*(_t16 + _t6 + 0.4e1*_t7);
  const double df_dz = -_hc0[3]*_t20;
  const double d2f_dz_dt = t*(0.10e2*_hc0[3]*_t1*_t15*_t8 + 0.1800e4*_hc0[3]*_t17*_t18*_t4*_t8 - _hc0[3]*_t21 - _hc0[3]*_t23 - _hc0[3]*_t26 - _hc0[4]*_t22 - _hc0[4]*_t25);
  const double d2f_dz2 = _t1*(-_hc0[5]*_t12 - _hc0[5]*_t9 + 0.10e2*_t1*_t15*_t27 + 0.1800e4*_t17*_t18*_t27*_t4 - _t19*_t27);
  const double df_drs = -_hc0[6]*_t20;
  const double d2f_drs_dt = t*(0.10e2*_hc0[6]*_t1*_t15*_t8 + 0.1800e4*_hc0[6]*_t17*_t18*_t4*_t8 - _hc0[6]*_t21 - _hc0[6]*_t23 - _hc0[6]*_t26 - _hc0[7]*_t22 - _hc0[7]*_t25);
  const double d2f_drs_dz = _t1*(0.10e2*_hc0[3]*_hc0[6]*_t1*_t15 + 0.1800e4*_hc0[3]*_hc0[6]*_t17*_t18*_t4 - _hc0[3]*_hc0[6]*_t19 - _hc0[8]*_t12 - _hc0[8]*_t9);
  const double d2f_drs2 = _t1*(-_hc0[9]*_t12 - _hc0[9]*_t9 + 0.10e2*_t1*_t15*_t28 + 0.1800e4*_t17*_t18*_t28*_t4 - _t19*_t28);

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
  const double _t4 = exp(1.131*_t3);
  const double _t5 = -_t1;
  const double _t6 = a/_t5;

  const double f = _t4;
  const double df_da = -1.131*_t2*_t4*(_t3 - 0.1e1);
  const double d2f_da2 = _t4*(_t6 + 0.1e1)*(1.279161*_t6 - 0.98283900000000002)/(_t5 * _t5);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void scan_f_alpha_left(const xc_func_type *p, double a, double *out) {
  const double _t1 = log(DBL_EPSILON);
  const double _t2 = _t1/(_t1 - 1.131);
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
  const double _t3 = exp(-1.7*_t2);

  const double f = -1.3700000000000001*_t3;
  const double df_da = -2.3290000000000002*_t3/(_t1 * _t1);
  const double d2f_da2 = _t3*(4.6580000000000004 - 3.9593000000000003*_t2)/(_t1 * _t1 * _t1);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void scan_f_alpha_right(const xc_func_type *p, double a, double *out) {
  const double _t1 = log(0.72992700729927007*DBL_EPSILON);
  const double _t2 = (_t1 - 1.7)/_t1;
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
  const double _t2 = 0.066229999999999997*_t1 + 0.16672000000000001*rs + 0.1e1;
  const double _t3 = 0.030197000000000002/_t2;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = (0.1e1 / (_t2 * _t2));

  const double f = -_t3;
  const double df_drs = _t5*(0.00099997365499999991*_t4 + 0.0050344438400000005);
  const double d2f_drs2 = -_t5*(_t3*(0.033114999999999999*_t4 + 0.16672000000000001)*(0.066229999999999997*_t4 + 0.33344000000000001) + 0.00049998682749999995/pow(rs, 0.3e1 / 0.2e1));

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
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

static inline void scan_g_infty(const xc_func_type *p, double s, double *out) {
  const double _t1 = (s * s);
  const double _t2 = 1.0242068210100652*_t1 + 0.1e1;
  const double _t3 = 1.3112495152544297*(s * s * s * s) + 0.1e1;
  const double _t4 = 0.2560517052525163/pow(_t2, 0.5e1 / 0.4e1);
  const double _t5 = _t1/pow(_t3, 0.9e1 / 0.8e1);

  const double f = (0.1e1 / 0.2e1)/pow(_t3, 0.1e1 / 0.8e1) + (0.1e1 / 0.2e1)/pow(_t2, 0.1e1 / 0.4e1);
  const double df_ds = -s*(_t4 + 0.32781237881360742*_t5);
  const double d2f_ds2 = 0.65562475762721483*_t1/pow(_t2, 0.9e1 / 0.4e1) - _t4 - 0.98343713644082225*_t5 + 1.9342972026618489*pow(s, 0.6e1)/pow(_t3, 0.17e2 / 0.8e1);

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
  const double _t2 = exp(-33.11587243765937*_hc1[0]);
  const double _t3 = 0.1e1 - _t2;
  const double _t4 = _t1*_t3;
  const double _t5 = _t4 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t3*_t6;
  const double _t8 = _t1*_t6;
  const double _t9 = 1.0*_hc1[1]*_t2;
  const double _t10 = 33.11587243765937*((_hc1[1]) * (_hc1[1]));

  const double f = 0.030197000000000002*log(_t5);
  const double df_ds = 0.030197000000000002*_hc0[1]*_t7;
  const double d2f_ds2 = _t6*(0.030197000000000002 - 0.030197000000000002*_t2)*(-((_hc0[1]) * (_hc0[1]))*_t7 + _hc0[2]);
  const double df_drs = _t8*_t9;
  const double d2f_drs_ds = _hc0[1]*_t6*_t9*(-_t4*_t6 + 0.1e1);
  const double d2f_drs2 = _t8*(1.0*_hc1[2]*_t2 - _t10*_t2 - _t10*_t8*exp(-66.231744875318739*_hc1[0]));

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
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1));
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
  scan_e0(p, _t1, 0, _t2*_t3/(M_CBRTPI * M_CBRTPI), _hc2);
  double _hc3[15];
  scan_alpha(p, 0, _t2, _t4, _t4, _hc3);
  double _hc4[3];
  scan_f_alpha(p, _hc3[0], _hc4);
  const double _t10 = expm1(-_hc0[0]*_t5*_t9/_t8);
  const double _t11 = _hc0[0] + _t6*_t8*log1p(-_t10*(-0.1e1 + (0.1e1 / 0.2e1)/pow((M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t3*_t9*gaa/(_t10*(_t7 * _t7)*(na * na * POW_1_3(na))) + 0.1e1, 0.1e1 / 0.4e1) + (0.1e1 / 0.2e1)/pow((0.5e1 / 0.48e2)*M_CBRT3*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*(gaa * gaa)/((_t10 * _t10)*(_t6 * _t6)*(_t7 * _t7 * _t7 * _t7)*(na * na * na * na * POW_1_3(na) * POW_1_3(na))) + 0.1e1, 0.1e1 / 0.8e1)))/_t5;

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
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t10 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t11 = _t10*_t9;
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = _t12*ta;
  const double _t14 = _t13/(na * POW_1_3(na) * POW_1_3(na));
  const double _t16 = (M_PI * M_PI);
  const double _t17 = 0.1e1 - M_LN2;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t20 = (_t19 * _t19 * _t19);
  const double _t21 = _t18/_t20;
  const double _t22 = _t16*_t21;
  const double _t25 = (M_PI * M_PI * M_CBRTPI);
  const double _t26 = _t25*_t9;
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t33 = M_CBRT3;
  const double _t37 = (0.1e1 / (_t16));
  const double _t38 = _t17*_t20*_t37;
  const double _t42 = 0.192e3*_t4*_t7;
  const double _t44 = 0.5e1*_t1*_t13;
  const double _t50 = 0.3e1*M_CBRT2*_t1;
  const double _t53 = POW_1_3(0.18e2)/pow(na, 0.6e1);
  const double _t54 = _t3*_t33;
  const double _t57 = _t19*_t37;
  const double _t59 = (0.1e1 / (_t6));
  double _hc0[6];
  f_pw(p, _t5, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t5, 0, (0.1e1 / 0.6e1)*_t11*_t8, _hc2);
  double _hc3[15];
  scan_alpha(p, 0, _t8, _t14, _t14, _hc3);
  double _hc4[3];
  scan_f_alpha(p, _hc3[0], _hc4);
  const double _t15 = -_hc2[0];
  const double _t23 = -_hc0[0]*_t22;
  const double _t24 = expm1(_t23);
  const double _t28 = _hc1[0]/_t24;
  const double _t29 = _t18*_t28*gaa/(_t19 * _t19);
  const double _t30 = _t27*_t29;
  const double _t31 = (0.1e1 / 0.6e1)*_t26*_t30 + 0.1e1;
  const double _t32 = pow(_t31, -0.1e1 / 0.4e1);
  const double _t34 = (0.5e1 / 0.48e2)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*_t33*(gaa * gaa)/((_t17 * _t17)*(_t19 * _t19 * _t19 * _t19)*(_t24 * _t24)*(na * na * na * na * POW_1_3(na) * POW_1_3(na))) + 0.1e1;
  const double _t35 = pow(_t34, -0.1e1 / 0.8e1);
  const double _t36 = (0.1e1 / 0.2e1)*_t32 + (0.1e1 / 0.2e1)*_t35 - 0.1e1;
  const double _t39 = _hc0[0] + _t38*log1p(-_t24*_t36);
  const double _t40 = _t15 + _t39;
  const double _t41 = -_hc4[0]*_t40 + _t39;
  const double _t43 = _hc0[3]*_t42;
  const double _t45 = _t32 + _t35 - 0.2e1;
  const double _t46 = _t24*_t45 - 0.2e1;
  const double _t47 = _hc0[3]*exp(_t23);
  const double _t48 = 0.192e3*(M_PI * M_CBRTPI * M_CBRTPI)*_t2*_t47*_t7/_t19;
  const double _t49 = 0.14e2*_hc1[0];
  const double _t51 = _t28*_t47;
  const double _t52 = 0.8e1/pow(_t31, 0.5e1 / 0.4e1);
  const double _t55 = 0.5e1/pow(_t34, 0.9e1 / 0.8e1);
  const double _t56 = gaa*((M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t29*_t55*(_hc1[3]*_t53 + _t22*_t51*_t53 + _t49*_t54/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na))) + _t52*(_hc1[3]*_t16*_t50 + (M_PI * M_PI * M_PI * M_PI)*_t21*_t50*_t51 + _t26*_t49)/(na * na * na * POW_1_3(na)));
  const double _t58 = -_t45;
  const double _t60 = _hc4[1]*_t40;
  const double _t61 = _hc1[0]*_t19*(_t25*_t30*_t55 + _t33*_t52)/(_t46*na);

  const double zk = _t41;
  const double dF_dna = _t41 - 0.1e1 / 0.1152e4*na*(_hc4[0]*(0.256e3*_hc2[1]*_t11*_t27*_t6 + _hc2[6]*_t42 - _t43 + _t57*(_t48*_t58 - _t56)/(_t24*_t58 + 0.2e1)) - 0.384e3*_hc4[1]*_t27*(_hc0[0] + _t15 + _t38*log1p(-_t24*_t36))*(_hc3[1]*_t44 + _hc3[3]*_t44 + 0.4e1*_hc3[6]*_t6) + _t43 - _t57*(_t45*_t48 + _t56)/_t46);
  const double dF_dgaa = (0.1e1 / 0.192e3)*_t1*(-0.96e2*_hc3[6]*_t59*_t60 + _hc4[0]*_t33*(0.16e2*_hc2[1]*_t10*_t33*_t59 + _t3*_t61) - _t54*_t61);
  const double dF_dla = 0;
  const double dF_dta = -_t12*_t60*(_hc3[1] + _hc3[3])/(POW_1_3(na) * POW_1_3(na));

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
  const double _t8 = sqrt(gaa);
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = _t8*_t9;
  const double _t11 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t12 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t13 = _t11*_t12;
  const double _t14 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = _t15*ta;
  const double _t17 = _t14*_t16;
  const double _t19 = (M_PI * M_PI);
  const double _t20 = 0.1e1 - M_LN2;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t23 = (_t22 * _t22 * _t22);
  const double _t24 = _t21/_t23;
  const double _t25 = _t19*_t24;
  const double _t29 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t30 = (M_PI * M_PI * M_CBRTPI);
  const double _t31 = _t11*_t30;
  const double _t34 = (0.1e1 / (_t22 * _t22));
  const double _t38 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t39 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t40 = M_CBRT3;
  const double _t44 = (0.1e1 / (_t20 * _t20));
  const double _t50 = (0.1e1 / (_t19));
  const double _t51 = _t20*_t23*_t50;
  const double _t56 = 0.192e3*_t9;
  const double _t59 = _t13*_t29;
  const double _t63 = (0.1e1 / (_t22));
  const double _t71 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t73 = M_CBRT2;
  const double _t74 = 0.3e1*_t19*_t73;
  const double _t75 = (M_PI * M_PI * M_PI * M_PI);
  const double _t76 = 0.3e1*_t75;
  const double _t86 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t87 = pow(na, -0.6e1);
  const double _t88 = POW_1_3(0.18e2);
  const double _t90 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t91 = _t3*_t40;
  const double _t100 = _t22*_t50;
  const double _t106 = _t1*_t16;
  const double _t107 = 0.5e1*_t106;
  const double _t117 = (0.1e1 / (_t8));
  const double _t120 = (0.1e1 / (na));
  const double _t127 = _t12*_t40;
  const double _t128 = _t120*_t3;
  const double _t134 = 0.294912e6*_t29;
  const double _t136 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t137 = _t12*_t136;
  const double _t138 = 0.36864e5*(POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t143 = 0.10e2*_t106;
  const double _t144 = _t21*_t63;
  const double _t146 = (M_PI * M_CBRTPI);
  const double _t149 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t152 = pow(_t22, -0.6e1);
  const double _t156 = _t38*_t73;
  const double _t158 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t159 = POW_1_3(0.12e2)/pow(na, 0.5e1);
  const double _t160 = 0.6e1*_t159;
  const double _t167 = pow(na, -0.7e1);
  const double _t168 = _t167*_t86;
  const double _t169 = _t15/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t170 = pow(M_PI, 0.6e1);
  const double _t174 = 0.3e1*_t2;
  const double _t175 = _t11*_t8;
  const double _t176 = 0.4e1*_t120*_t175*_t4;
  const double _t177 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t178 = (0.1e1 / (M_PI));
  const double _t187 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t189 = (0.1e1 / (gaa));
  const double _t190 = _t189*_t9;
  const double _t191 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t71;
  double _hc0[6];
  f_pw(p, _t7, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t7, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t7, 0, (0.1e1 / 0.6e1)*_t10*_t13, _hc2);
  double _hc3[15];
  scan_alpha(p, 0, _t10, _t17, _t17, _hc3);
  double _hc4[3];
  scan_f_alpha(p, _hc3[0], _hc4);
  const double _t18 = -_hc2[0];
  const double _t26 = _hc0[0]*_t25;
  const double _t27 = -_t26;
  const double _t28 = expm1(_t27);
  const double _t32 = _hc1[0]*_t31;
  const double _t33 = (0.1e1 / (_t28));
  const double _t35 = _t21*_t33*_t34*gaa;
  const double _t36 = (0.1e1 / 0.6e1)*_t29*_t32*_t35 + 0.1e1;
  const double _t37 = pow(_t36, -0.1e1 / 0.4e1);
  const double _t41 = ((_hc1[0]) * (_hc1[0]));
  const double _t42 = _t40*_t41;
  const double _t43 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t42;
  const double _t45 = _t44/(_t28 * _t28);
  const double _t46 = _t38*_t39*_t43*_t45*(gaa * gaa);
  const double _t47 = (0.5e1 / 0.48e2)*_t46 + 0.1e1;
  const double _t48 = pow(_t47, -0.1e1 / 0.8e1);
  const double _t49 = (0.1e1 / 0.2e1)*_t37 + (0.1e1 / 0.2e1)*_t48 - 0.1e1;
  const double _t52 = _hc0[0] + _t51*log1p(-_t28*_t49);
  const double _t53 = _t18 + _t52;
  const double _t54 = -_hc4[0]*_t53 + _t52;
  const double _t55 = _hc0[3]*_t5;
  const double _t57 = _t55*_t56;
  const double _t58 = _hc2[6]*_t5;
  const double _t60 = _hc2[1]*_t8;
  const double _t61 = _t37 + _t48 - 0.2e1;
  const double _t62 = -_t61;
  const double _t64 = exp(_t27);
  const double _t65 = _t63*_t64;
  const double _t66 = (M_PI * M_CBRTPI * M_CBRTPI)*_hc0[3]*_t2;
  const double _t67 = _t65*_t66;
  const double _t68 = _t56*_t67;
  const double _t69 = pow(_t36, -0.5e1 / 0.4e1);
  const double _t70 = 0.8e1*_t69;
  const double _t72 = 0.14e2*_hc1[0];
  const double _t77 = _t33*_t64;
  const double _t78 = _hc0[3]*_t77;
  const double _t79 = _hc1[0]*_t24;
  const double _t80 = _t78*_t79;
  const double _t81 = _hc1[3]*_t1*_t74 + _t1*_t73*_t76*_t80 + _t31*_t72;
  const double _t82 = _t71*_t81;
  const double _t83 = pow(_t47, -0.9e1 / 0.8e1);
  const double _t84 = _t35*_t83;
  const double _t85 = 0.5e1*_hc1[0]*_t84;
  const double _t89 = _hc1[3]*_t88;
  const double _t92 = _hc1[0]*_t88;
  const double _t93 = _t78*_t92;
  const double _t94 = _t25*_t87*_t93 + _t72*_t90*_t91 + _t87*_t89;
  const double _t95 = _t86*_t94;
  const double _t96 = gaa*(_t70*_t82 + _t85*_t95);
  const double _t97 = _t62*_t68 - _t96;
  const double _t98 = _t28*_t62 + 0.2e1;
  const double _t99 = (0.1e1 / (_t98));
  const double _t101 = _t100*_t99;
  const double _t102 = _t101*_t97 + _t56*_t58 - _t57 + 0.256e3*_t59*_t60;
  const double _t103 = _hc0[0] + _t18 + _t51*log1p(-_t28*_t49);
  const double _t104 = _hc4[1]*_t103;
  const double _t105 = _hc3[6]*_t8;
  const double _t108 = _hc3[1]*_t107 + _hc3[3]*_t107 + 0.4e1*_t105;
  const double _t109 = _t108*_t29;
  const double _t110 = _t61*_t68 + _t96;
  const double _t111 = _t28*_t61 - 0.2e1;
  const double _t112 = -_t111;
  const double _t113 = (0.1e1 / (_t112));
  const double _t114 = _t100*_t113;
  const double _t115 = _t110*_t114 + _t57;
  const double _t116 = _hc4[1]*_t53;
  const double _t118 = _hc3[6]*_t117;
  const double _t119 = 0.96e2*_t118;
  const double _t121 = (0.1e1 / (_t111));
  const double _t122 = _t29*_t30*_t85 + _t40*_t70;
  const double _t123 = _hc1[0]*_t122;
  const double _t124 = _t121*_t123*_t22;
  const double _t125 = _t124*_t91;
  const double _t126 = _hc2[1]*_t117;
  const double _t129 = _t124*_t128 + 0.16e2*_t126*_t127;
  const double _t130 = _hc3[1] + _hc3[3];
  const double _t131 = _t130*_t15;
  const double _t132 = _t100*_t121;
  const double _t133 = 0.256e3*_hc2[1]*_t11*_t12*_t29*_t8 + 0.192e3*_hc2[6]*_t2*_t4*_t9 - _t115;
  const double _t135 = _t134*_t55;
  const double _t139 = _hc0[5]*_t138;
  const double _t140 = _t137*_t139;
  const double _t141 = _hc4[2]*_t53;
  const double _t142 = _hc3[9]*_t9;
  const double _t145 = (_t110 * _t110)*_t144*_t50/(_t111 * _t111);
  const double _t147 = _t136*_t61;
  const double _t148 = ((_hc0[3]) * (_hc0[3]));
  const double _t150 = pow(_t36, -0.9e1 / 0.4e1);
  const double _t151 = 0.320e3*_t150*_t35;
  const double _t153 = _t152*_t41;
  const double _t154 = pow(_t47, -0.17e2 / 0.8e1);
  const double _t155 = 0.225e3*_t154*(gaa * gaa * gaa)/((_t20 * _t20 * _t20)*(_t28 * _t28 * _t28));
  const double _t157 = 0.8e1*_hc1[3] + _hc1[5]*_t6;
  const double _t161 = _t24*_t78;
  const double _t162 = 0.3e1*_t77;
  const double _t163 = _t159*_t162;
  const double _t164 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc1[0]*_t152;
  const double _t165 = _t148*_t45*exp(-0.2e1*_t26);
  const double _t166 = _t148*_t44;
  const double _t171 = _t162*_t169;
  const double _t172 = pow(M_PI, 0.8e1)*_t153;
  const double _t173 = _t132*(_t134*_t61*_t67 - (M_PI * M_PI * M_PI * M_CBRTPI)*_t138*_t147*_t148*_t21*_t39*_t64 + _t139*_t146*_t147*_t65 - 0.384e3*_t24*_t66*_t77*_t9*_t96 + gaa*(-_t149*_t151*(_t81 * _t81) - (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t153*_t155*(_t94 * _t94) + 0.960e3*_t21*_t33*_t34*_t83*gaa*(_hc0[5]*_t170*_t171*_t24*_t41 + 0.56e2*_hc1[0]*_t168*_t89 + ((_hc1[3]) * (_hc1[3]))*_t169*_t76 + 0.12e2*_hc1[3]*_t169*_t170*_t80 + 0.476e3*_t149*_t43 + _t157*_t168*_t92 + 0.64e2*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t161*_t167*_t41*_t88 + 0.9e1*_t165*_t169*_t172 - _t166*_t171*_t172) + 0.1536e4*_t69*(_hc0[5]*_t158*_t163*_t79 + 0.84e2*_hc1[3]*_t156*_t19 + _hc1[3]*_t158*_t160*_t161 + 0.108e3*_t156*_t75*_t80 + _t157*_t38*_t74 + _t160*_t164*_t165 - _t163*_t164*_t166 + 0.280e3*_t32/(na * na * na * na * POW_1_3(na)))));
  const double _t179 = _hc4[2]*_t103;
  const double _t180 = 0.16e2*_hc2[1]*_t117*_t12*_t40 - _t113*_t123*_t128*_t22;
  const double _t181 = _t144/(_t112 * _t112);
  const double _t182 = _t123*_t29*_t91;
  const double _t183 = pow(M_PI, 0.9e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t152*_t155*_t38*_t40*_t94 - 0.1920e4*_hc1[0]*_t84*_t95 + 0.192e3*_t122*_t177*_t24*_t75*_t93 + _t151*_t32*_t81*_t90 - 0.1536e4*_t69*_t82;
  const double _t184 = _hc2[2]/_t146;
  const double _t185 = _t144/(_t98 * _t98);
  const double _t186 = _hc4[1]*_t14;
  const double _t188 = 0.9216e4*_t104;
  const double _t192 = (_t122 * _t122)*_t191;
  const double _t193 = _hc4[1]*_t180*_t40;
  const double _t194 = 0.64e2*_t150 + 0.15e2*_t154*_t46 - 0.64e2*_t83;
  const double _t195 = 0.15e2*_t144*_t191*_t33;

  const double zk = _t54;
  const double dF_dna = _t54 - 0.1e1 / 0.1152e4*na*(_hc4[0]*_t102 - 0.384e3*_t104*_t109 + _t115);
  const double dF_dgaa = (0.1e1 / 0.192e3)*_t1*(_hc4[0]*_t129*_t40 - _t116*_t119 - _t120*_t125);
  const double dF_dla = 0;
  const double dF_dta = -_t116*_t131/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = -0.1e1 / 0.576e3*_hc4[0]*_t133 + (0.2e1 / 0.3e1)*_t109*_t116 + (0.1e1 / 0.576e3)*_t110*_t132 - 0.1e1 / 0.3e1*_t55*_t9 + (0.1e1 / 0.1327104e7)*na*(_hc4[0]*(0.688128e6*_t13*_t60*_t71 + _t134*_t58 - _t135 + 0.12288e5*_t137*_t2*(_hc2[7]*_t176 + _hc2[9]*_t174) - _t140 + _t145 + _t173 + 0.16384e5*_t175*_t177*_t178*(_hc2[2]*_t176 + _hc2[7]*_t174)) + 0.768e3*_hc4[1]*_t109*_t133 - 0.147456e6*(_t108 * _t108)*_t141*_t38 - 0.589824e6*_t116*_t71*(_hc3[1]*_t143 + _hc3[3]*_t143 + 0.7e1*_t105 + 0.4e1*_t142*gaa) + _t135 + _t140 - _t145 - _t173);
  const double d2F_dna_dgaa = (0.1e1 / 0.192e3)*_hc4[0]*_t129*_t40*_t9 - 0.1e1 / 0.2e1*_t116*_t118*_t9 - 0.1e1 / 0.192e3*_t125*_t29 - 0.1e1 / 0.221184e6*na*(0.96e2*_hc3[6]*_hc4[1]*_t102*_t117*_t9 + _hc4[0]*(0.9216e4*_hc2[7]*_t117*_t136*_t178*_t73 + _t101*_t183 + 0.24576e5*_t126*_t59 + 0.12288e5*_t177*_t184*_t40 - _t182*_t185*_t97) + 0.384e3*_hc4[1]*_t108*_t177*_t180*_t40 - 0.147456e6*_t104*_t29*(_t118 + _t142) - 0.36864e5*_t108*_t118*_t177*_t179 - _t110*_t181*_t182 - _t114*_t183);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _t131*(-_t103*_t186 + (0.1e1 / 0.1152e4)*na*(-_t102*_t186 + 0.1920e4*_t104*_t136 + 0.384e3*_t108*_t179/(na * na * na * na)));
  const double d2F_dgaa2 = -0.1e1 / 0.36864e5*_t1*(0.9216e4*((_hc3[6]) * (_hc3[6]))*_t179*_t190 - _hc3[6]*_t187*_t188 + _hc4[0]*_t40*(0.1536e4*_hc2[1]*_t127*_t187 - 0.768e3*_t184*_t190 - _t185*_t192*_t42 - _t194*_t195*_t41*_t99) + _t11*_t181*_t192*_t41 + _t113*_t194*_t195*_t42 - _t118*_t193*_t56 + _t142*_t188*_t189);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = -0.1e1 / 0.192e3*_t131*(_t119*_t179 - _t193)/(na * na);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = -0.2e1*(_t130 * _t130)*_t141*_t29*_t73;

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
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = _t8 - 0.2e1*na;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t12 = _t11*(POW_1_3(na) * POW_1_3(na));
  const double _t13 = _t8 - 0.2e1*nb;
  const double _t14 = _t11*(POW_1_3(nb) * POW_1_3(nb));
  const double _t15 = my_piecewise3(-_t13*_t3 <= 0, _t10, _t14) + my_piecewise3(-_t3*_t9 <= 0, _t10, _t12);
  const double _t16 = (_t15 * _t15 * _t15);
  const double _t17 = (M_PI * M_PI);
  const double _t18 = 0.1e1 - M_LN2;
  const double _t19 = (0.1e1 / (_t18));
  const double _t25 = _t16*_t18/_t17;
  const double _t26 = my_piecewise3(-_t13*_t3 <= 0, _t10, _t14) + my_piecewise3(-_t3*_t9 <= 0, _t10, _t12);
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
  const double _t20 = 0.8e1*_hc0[0];
  const double _t21 = _t17*_t19*_t20;
  const double _t22 = expm1(-_t21/_t16);
  const double _t23 = (0.2e1 / 0.3e1)*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t19*_t5*_t6/(_t1 * _t1 * POW_1_3(_t1));
  const double _t24 = (0.5e1 / 0.3e1)*M_CBRT3*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*(_t6 * _t6)/((_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))*(_t18 * _t18));
  const double _t27 = expm1(-_t21/(_t26 * _t26 * _t26));

  const double zk = _hc0[0] - 0.1e1 / 0.8e1*_hc4[0]*(-0.8e1*_hc2[0] + _t20 + _t25*log1p(-_t22*(-0.1e1 + (0.1e1 / 0.2e1)/pow(_t24/((_t26 * _t26 * _t26 * _t26)*(_t27 * _t27)) + 0.1e1, 0.1e1 / 0.8e1) + (0.1e1 / 0.2e1)/pow(_t23/((_t26 * _t26)*_t27) + 0.1e1, 0.1e1 / 0.4e1)))) + (0.1e1 / 0.8e1)*_t25*log1p(-_t22*(-0.1e1 + (0.1e1 / 0.2e1)/pow(0.1e1 + _t23/((_t15 * _t15)*_t22), 0.1e1 / 0.4e1) + (0.1e1 / 0.2e1)/pow(0.1e1 + _t24/((_t15 * _t15 * _t15 * _t15)*(_t22 * _t22)), 0.1e1 / 0.8e1)));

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
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = sqrt(_t10);
  const double _t12 = _t11*_t9;
  const double _t13 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t14 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t15 = _t13*_t14;
  const double _t16 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t18 = 0.1e1 - M_LN2;
  const double _t19 = (0.1e1 / (_t18));
  const double _t22 = (M_PI * M_PI);
  const double _t23 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t24 = _t23 - 0.2e1*na;
  const double _t25 = -_t24*_t7 <= 0;
  const double _t26 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t27 = (POW_1_3(na) * POW_1_3(na));
  const double _t28 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t29 = _t28/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t30 = _t27*_t29;
  const double _t31 = _t23 - 0.2e1*nb;
  const double _t32 = -_t31*_t7 <= 0;
  const double _t33 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t34 = _t29*_t33;
  const double _t35 = my_piecewise3(_t25, _t26, _t30) + my_piecewise3(_t32, _t26, _t34);
  const double _t36 = (_t35 * _t35 * _t35);
  const double _t37 = (0.1e1 / (_t36));
  const double _t40 = (M_PI * M_PI * M_CBRTPI);
  const double _t41 = _t13*_t40;
  const double _t45 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t46 = (_t35 * _t35);
  const double _t51 = M_CBRT3;
  const double _t52 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t58 = (0.1e1 / (_t22));
  const double _t59 = _t36*_t58;
  const double _t60 = _t18*_t59;
  const double _t61 = -_t24*_t7 <= 0;
  const double _t62 = -_t31*_t7 <= 0;
  const double _t63 = my_piecewise3(_t61, _t26, _t30) + my_piecewise3(_t62, _t26, _t34);
  const double _t64 = (0.1e1 / (_t63 * _t63 * _t63));
  const double _t65 = _t22*_t64;
  const double _t76 = _t4*_t9;
  const double _t79 = _t8 - 0.1e1;
  const double _t80 = 0.576e3*_t7;
  const double _t82 = _t11*_t45;
  const double _t84 = -_t79;
  const double _t85 = _t7*_t84;
  const double _t87 = (0.2e1 / 0.3e1)*_t28/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t88 = -_t33*_t87;
  const double _t89 = (0.2e1 / 0.3e1)*_t29;
  const double _t90 = _t89*(-_t27*_t7 + (0.1e1 / (POW_1_3(na))));
  const double _t91 = my_piecewise3(_t25, 0, _t90) + my_piecewise3(_t32, 0, _t88);
  const double _t93 = my_piecewise3(_t61, 0, _t90) + my_piecewise3(_t62, 0, _t88);
  const double _t94 = (0.1e1 / (_t35));
  const double _t98 = -_t6*_t7;
  const double _t102 = (0.1e1 / (_t63));
  const double _t103 = _t102*_t93;
  const double _t107 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t113 = _t3*_t51;
  const double _t124 = 0.576e3*_t85;
  const double _t127 = 0.216e3*_t18*_t46*_t58;
  const double _t129 = (0.1e1 / 0.576e3)*_t1;
  const double _t130 = _t8 + 0.1e1;
  const double _t132 = -_t27*_t87;
  const double _t133 = _t89*(-_t33*_t7 + (0.1e1 / (POW_1_3(nb))));
  const double _t134 = my_piecewise3(_t25, 0, _t132) + my_piecewise3(_t32, 0, _t133);
  const double _t135 = my_piecewise3(_t61, 0, _t132) + my_piecewise3(_t62, 0, _t133);
  const double _t138 = _t102*_t135;
  const double _t140 = 0.8e1*_t51;
  const double _t142 = (0.1e1 / (_t11));
  double _hc0[6];
  f_pw(p, _t5, _t8, _hc0);
  double _hc1[6];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t5, _t8, (0.1e1 / 0.6e1)*_t12*_t15, _hc2);
  double _hc3[15];
  scan_alpha(p, _t8, _t12, _t16*ta, _t17*tb, _hc3);
  double _hc4[3];
  scan_f_alpha(p, _hc3[0], _hc4);
  const double _t20 = 0.8e1*_hc0[0];
  const double _t21 = _t19*_t20;
  const double _t38 = -_t21*_t22*_t37;
  const double _t39 = expm1(_t38);
  const double _t42 = _hc1[0]*_t19;
  const double _t43 = _t10*_t42;
  const double _t44 = (0.2e1 / 0.3e1)*_t41*_t43;
  const double _t47 = (0.1e1 / (_t39));
  const double _t48 = _t45*_t47/_t46;
  const double _t49 = _t44*_t48 + 0.1e1;
  const double _t50 = pow(_t49, -0.1e1 / 0.4e1);
  const double _t53 = (0.5e1 / 0.3e1)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*(_t10 * _t10)*_t51*_t52/(_t18 * _t18);
  const double _t54 = 0.1e1/((_t35 * _t35 * _t35 * _t35)*(_t39 * _t39));
  const double _t55 = _t53*_t54 + 0.1e1;
  const double _t56 = pow(_t55, -0.1e1 / 0.8e1);
  const double _t57 = log1p(-_t39*((0.1e1 / 0.2e1)*_t50 + (0.1e1 / 0.2e1)*_t56 - 0.1e1));
  const double _t66 = -_t21*_t65;
  const double _t67 = expm1(_t66);
  const double _t68 = (0.1e1 / (_t67));
  const double _t69 = _t45*_t68/(_t63 * _t63);
  const double _t70 = pow(_t44*_t69 + 0.1e1, -0.1e1 / 0.4e1);
  const double _t71 = pow(_t53/((_t63 * _t63 * _t63 * _t63)*(_t67 * _t67)) + 0.1e1, -0.1e1 / 0.8e1);
  const double _t72 = log1p(-_t39*((0.1e1 / 0.2e1)*_t70 + (0.1e1 / 0.2e1)*_t71 - 0.1e1));
  const double _t73 = _t60*_t72;
  const double _t74 = -0.8e1*_hc2[0] + _t20 + _t73;
  const double _t75 = _hc0[0] - 0.1e1 / 0.8e1*_hc4[0]*_t74 + (0.1e1 / 0.8e1)*_t57*_t60;
  const double _t77 = _hc0[3]*_t76;
  const double _t78 = 0.96e2*_t77;
  const double _t81 = _hc0[1]*_t80;
  const double _t83 = 0.4e1*_hc3[6]*_t82;
  const double _t86 = 0.3e1*_hc3[10];
  const double _t92 = exp(_t38);
  const double _t95 = 0.18e2*_hc0[0];
  const double _t96 = _t94*_t95;
  const double _t97 = _t93*_t96;
  const double _t99 = 0.6e1*_hc0[1]*_t7;
  const double _t100 = _t77 - _t99*(_t98 + 0.1e1);
  const double _t101 = _t50 + _t56 - 0.2e1;
  const double _t104 = 0.12e2*_hc1[0];
  const double _t105 = _t104*_t41;
  const double _t106 = _t100 + _t103*_t95;
  const double _t108 = 0.8e1*_t107*_t13*_t42*_t64*_t68*exp(_t66);
  const double _t109 = 0.14e2*_hc1[0];
  const double _t110 = 0.3e1*M_CBRT2*_hc1[3]*_t22*_t9 + _t109*_t41*_t7;
  const double _t111 = 0.2e1/pow(_t49, 0.5e1 / 0.4e1);
  const double _t112 = _t111*_t69;
  const double _t114 = _t104*_t113*_t52*_t94;
  const double _t115 = POW_1_3(0.18e2)*_hc1[3]/pow(_t1, 0.6e1) + _t109*_t113/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t116 = 0.5e1*_t43/pow(_t55, 0.9e1 / 0.8e1);
  const double _t117 = _t107*_t116*_t54;
  const double _t118 = -_t112*(_t103*_t105 + _t106*_t108 + _t110) + _t117*(0.8e1*_hc1[0]*_t19*_t37*_t40*_t47*_t51*_t52*_t92*(0.6e1*_hc0[1]*_t7*_t84 - _t77 - _t97) - _t114*_t93 - _t115);
  const double _t119 = _t10*_t39;
  const double _t120 = _t70 + _t71 - 0.2e1;
  const double _t121 = _t120*_t39 - 0.2e1;
  const double _t122 = (0.1e1 / (_t121));
  const double _t123 = _t122*_t59;
  const double _t125 = 0.96e2*_t120*_t65*_t92;
  const double _t126 = -_t59/_t121;
  const double _t128 = 0.128e3*_hc2[1]*_t15*_t82 + 0.96e2*_hc2[6]*_t76 - _t78;
  const double _t131 = _t130*_t81;
  const double _t136 = _t135*_t96;
  const double _t137 = _t77 - _t99*(_t98 - 0.1e1);
  const double _t139 = _t137 + _t138*_t95;
  const double _t141 = _t119*(_t112*(_t105*_t138 + _t108*_t139 + _t110) + _t117*(_t114*_t135 + _t115 + _t140*_t37*_t40*_t42*_t47*_t52*_t92*(_t130*_t99 + _t136 + _t77)));
  const double _t143 = _hc1[0]*_t122*_t35*_t7*(_t111*_t51 + _t116*_t40*_t48);
  const double _t144 = _t2*(-0.6e1*_hc3[6]*_hc4[1]*_t142*_t74 + _hc4[0]*_t51*(_hc2[1]*_t14*_t140*_t142 + _t143*_t3) - _t113*_t143);
  const double _t145 = (0.1e1 / 0.96e2)*_t144;
  const double _t146 = _hc4[1]*_t1*(_hc0[0] - _hc2[0] + (0.1e1 / 0.8e1)*_t73);

  const double zk = _t75;
  const double dF_dna = _t129*(-_hc4[0]*(_hc0[1]*_t124 - _hc2[3]*_t124 + _t126*(-_t106*_t125 + _t118*_t119) + _t127*_t72*_t91 + _t128) + 0.24e2*_hc4[1]*_t74*(0.5e1*_hc3[3]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + _t83 - _t85*_t86) - _t123*(0.96e2*_t101*_t22*_t37*_t92*(-_t100 - _t97) + _t118*_t119) + 0.216e3*_t18*_t46*_t57*_t58*_t91 - _t78 - _t79*_t81) + _t75;
  const double dF_dnb = _t129*(-_hc4[0]*(_hc2[3]*_t130*_t80 - _t126*(_t125*_t139 + _t141) + _t127*_t134*_t72 + _t128 - _t131) + 0.24e2*_hc4[1]*_t74*(0.5e1*_hc3[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t130*_t7*_t86 + _t83) - _t123*(0.96e2*_t101*_t22*_t37*_t92*(-_t136 - _t137) - _t141) - _t131 + 0.216e3*_t134*_t18*_t46*_t57*_t58 - _t78) + _t75;
  const double dF_dgaa = _t145;
  const double dF_dgab = (0.1e1 / 0.48e2)*_t144;
  const double dF_dgbb = _t145;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = -_hc3[3]*_t146*_t16;
  const double dF_dtb = -_hc3[1]*_t146*_t17;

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
  const double _t16 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t17 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t18 = _t16*_t17;
  const double _t19 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t20 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t21 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t22 = _t21 - 0.2e1*na;
  const double _t23 = -_t10*_t22 <= 0;
  const double _t24 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t25 = (POW_1_3(na) * POW_1_3(na));
  const double _t26 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t27 = _t26/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t28 = _t25*_t27;
  const double _t29 = _t21 - 0.2e1*nb;
  const double _t30 = -_t10*_t29 <= 0;
  const double _t31 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t32 = _t27*_t31;
  const double _t33 = my_piecewise3(_t23, _t24, _t28) + my_piecewise3(_t30, _t24, _t32);
  const double _t34 = (_t33 * _t33 * _t33);
  const double _t35 = (0.1e1 / (_t34));
  const double _t37 = (M_PI * M_PI);
  const double _t38 = 0.1e1 - M_LN2;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = _t37*_t39;
  const double _t44 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t46 = (_t33 * _t33);
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _t13*_t47;
  const double _t51 = (M_PI * M_PI * M_CBRTPI);
  const double _t52 = _t16*_t51;
  const double _t57 = (0.1e1 / (_t38 * _t38));
  const double _t58 = (_t13 * _t13);
  const double _t59 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t60 = M_CBRT3;
  const double _t71 = (0.1e1 / (_t37));
  const double _t72 = _t34*_t71;
  const double _t73 = _t38*_t72;
  const double _t74 = _t39*_t44;
  const double _t75 = -_t10*_t22 <= 0;
  const double _t76 = -_t10*_t29 <= 0;
  const double _t77 = my_piecewise3(_t75, _t24, _t28) + my_piecewise3(_t76, _t24, _t32);
  const double _t78 = (_t77 * _t77);
  const double _t79 = (0.1e1 / (_t78));
  const double _t80 = (_t77 * _t77 * _t77);
  const double _t81 = (0.1e1 / (_t80));
  const double _t90 = (0.1e1 / (_t77 * _t77 * _t77 * _t77));
  const double _t100 = _t12*_t6;
  const double _t103 = _t11 - 0.1e1;
  const double _t106 = -_t103;
  const double _t107 = _t10*_t106;
  const double _t110 = _t14*_t44;
  const double _t113 = ta/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t116 = _t26*_t31;
  const double _t117 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t118 = (0.2e1 / 0.3e1)*_t117;
  const double _t119 = -_t116*_t118;
  const double _t120 = (0.1e1 / (POW_1_3(na)));
  const double _t121 = _t10*_t25;
  const double _t122 = (0.2e1 / 0.3e1)*_t27;
  const double _t123 = _t122*(_t120 - _t121);
  const double _t124 = my_piecewise3(_t23, 0, _t123) + my_piecewise3(_t30, 0, _t119);
  const double _t126 = my_piecewise3(_t75, 0, _t123) + my_piecewise3(_t76, 0, _t119);
  const double _t127 = (0.1e1 / (_t33));
  const double _t131 = -_t10*_t9;
  const double _t132 = _t131 + 0.1e1;
  const double _t138 = (0.1e1 / (_t77));
  const double _t139 = _t126*_t138;
  const double _t142 = _t16*_t39;
  const double _t151 = M_CBRT2;
  const double _t152 = 0.3e1*_t151*_t37;
  const double _t155 = _t10*_t52;
  const double _t160 = 0.2e1*_t44;
  const double _t166 = _t4*_t60;
  const double _t167 = 0.12e2*_t166*_t59;
  const double _t168 = POW_1_3(0.18e2);
  const double _t171 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t187 = 0.576e3*_t106;
  const double _t189 = 0.96e2*_t37;
  const double _t197 = _t38*_t71;
  const double _t199 = _t124*_t46;
  const double _t200 = 0.216e3*_t199;
  const double _t205 = (0.1e1 / 0.576e3)*_t1;
  const double _t206 = _t11 + 0.1e1;
  const double _t211 = tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t214 = _t25*_t26;
  const double _t215 = -_t118*_t214;
  const double _t216 = (0.1e1 / (POW_1_3(nb)));
  const double _t217 = _t10*_t31;
  const double _t218 = _t122*(_t216 - _t217);
  const double _t219 = my_piecewise3(_t23, 0, _t215) + my_piecewise3(_t30, 0, _t218);
  const double _t220 = my_piecewise3(_t75, 0, _t215) + my_piecewise3(_t76, 0, _t218);
  const double _t222 = _t131 - 0.1e1;
  const double _t226 = _t138*_t220;
  const double _t235 = 0.8e1*_t60;
  const double _t250 = 0.216e3*_t219;
  const double _t253 = (0.1e1 / (_t14));
  const double _t257 = 0.2e1*_t60;
  const double _t265 = _t10*_t4;
  const double _t274 = _t10*_t132;
  const double _t276 = 0.3e1*_t100;
  const double _t277 = 0.4e1*_t110;
  const double _t278 = _t18*_t277;
  const double _t280 = 0.2304e4*_t107;
  const double _t285 = 0.82944e5*_t106;
  const double _t286 = (0.1e1 / (_t1 * _t1));
  const double _t288 = pow(_t77, -0.6e1);
  const double _t290 = (M_PI * M_PI * M_PI * M_PI);
  const double _t291 = _t290*_t39;
  const double _t293 = _t44*_t6;
  const double _t300 = 0.6e1*_t274;
  const double _t302 = (_t126 * _t126);
  const double _t304 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t305 = (0.10e2 / 0.9e1)*_t304;
  const double _t306 = _t116*_t305;
  const double _t307 = 0.4e1*_t10;
  const double _t308 = (0.2e1 / 0.9e1)*_t27;
  const double _t309 = _t308*(-_t120*_t307 + 0.5e1*_t25*_t286 - 0.1e1/(na * POW_1_3(na)));
  const double _t310 = my_piecewise3(_t75, 0, _t309) + my_piecewise3(_t76, 0, _t306);
  const double _t319 = _t13*_t40;
  const double _t324 = 0.20e2*_t59;
  const double _t329 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t330 = 0.225e3*(_t13 * _t13 * _t13)/(_t38 * _t38 * _t38);
  const double _t333 = 0.72e2*_t127;
  const double _t335 = _t302*_t47;
  const double _t337 = _t151*_t37;
  const double _t370 = 0.36e2*_t126;
  const double _t371 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t372 = _t371*_t59;
  const double _t377 = _t171*_t371;
  const double _t378 = 0.448e3*_t377;
  const double _t381 = _t127*_t372;
  const double _t382 = _t126*_t381;
  const double _t386 = 0.18e2*_t107;
  const double _t388 = 0.384e3*_t100;
  const double _t390 = 0.512e3*_t110*_t18;
  const double _t391 = 0.432e3*_t199;
  const double _t394 = 0.15552e5*my_piecewise3(_t23, 0, _t309) + 0.15552e5*my_piecewise3(_t30, 0, _t306);
  const double _t395 = 0.31104e5*_t33;
  const double _t396 = (_t124 * _t124)*_t395;
  const double _t409 = _t39*_t72;
  const double _t413 = 0.1152e4*_t100;
  const double _t417 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t418 = _t14*_t417;
  const double _t432 = 0.3e1*_t274;
  const double _t434 = 0.3e1*_t107;
  const double _t436 = _t10*_t103;
  const double _t437 = 0.6912e4*_t436;
  const double _t443 = _t9/(_t1 * _t1 * _t1);
  const double _t444 = 0.82944e5*_t443;
  const double _t448 = _t10*_t222;
  const double _t452 = (0.2e1 / 0.9e1)*_t117*_t26;
  const double _t453 = _t452*(-0.2e1*_t120 + 0.5e1*_t121);
  const double _t454 = _t452*(-0.2e1*_t216 + 0.5e1*_t217);
  const double _t455 = my_piecewise3(_t75, 0, _t453) + my_piecewise3(_t76, 0, _t454);
  const double _t459 = _t126*_t220;
  const double _t470 = 0.36e2*_t220;
  const double _t475 = _t288*_t57;
  const double _t493 = _t220*_t381;
  const double _t497 = _t10*_t206;
  const double _t498 = 0.18e2*_t497;
  const double _t502 = _t250*_t46;
  const double _t503 = 0.15552e5*my_piecewise3(_t23, 0, _t453) + 0.15552e5*my_piecewise3(_t30, 0, _t454);
  const double _t504 = _t124*_t219*_t395;
  const double _t514 = 0.3e1*_t448;
  const double _t518 = 0.82944e5*_t206;
  const double _t519 = (_t219 * _t219);
  const double _t520 = _t214*_t305;
  const double _t521 = _t308*(-_t216*_t307 + 0.5e1*_t286*_t31 - 0.1e1/(nb * POW_1_3(nb)));
  const double _t522 = my_piecewise3(_t23, 0, _t520) + my_piecewise3(_t30, 0, _t521);
  const double _t524 = 0.432e3*_t219*_t46;
  const double _t526 = my_piecewise3(_t75, 0, _t520) + my_piecewise3(_t76, 0, _t521);
  const double _t528 = (_t220 * _t220);
  const double _t537 = 0.3e1*_t497;
  const double _t538 = _t132*_t253;
  const double _t549 = _t166*_t44;
  const double _t557 = 0.216e3*_t126;
  const double _t562 = 0.24e2*_t44;
  const double _t577 = _t18*_t44;
  const double _t588 = _t222*_t253;
  const double _t590 = 0.216e3*_t220;
  const double _t599 = (0.1e1 / 0.576e3)*_t19;
  const double _t601 = (0.1e1 / 0.576e3)*_t20;
  const double _t604 = pow(_t13, -0.3e1 / 0.2e1);
  const double _t606 = _t12/_t13;
  const double _t607 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t417;
  double _hc0[6];
  f_pw(p, _t8, _t11, _hc0);
  double _hc1[6];
  mbeta(p, _t8, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t8, _t11, (0.1e1 / 0.6e1)*_t15*_t18, _hc2);
  double _hc3[15];
  scan_alpha(p, _t11, _t15, _t19*ta, _t20*tb, _hc3);
  double _hc4[3];
  scan_f_alpha(p, _hc3[0], _hc4);
  const double _t36 = 0.8e1*_hc0[0];
  const double _t41 = _t36*_t40;
  const double _t42 = -_t35*_t41;
  const double _t43 = expm1(_t42);
  const double _t45 = (0.1e1 / (_t43));
  const double _t49 = _t45*_t48;
  const double _t50 = _t39*_t49;
  const double _t53 = _hc1[0]*_t52;
  const double _t54 = (0.2e1 / 0.3e1)*_t53;
  const double _t55 = _t44*_t50*_t54 + 0.1e1;
  const double _t56 = pow(_t55, -0.1e1 / 0.4e1);
  const double _t61 = ((_hc1[0]) * (_hc1[0]));
  const double _t62 = _t60*_t61;
  const double _t63 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t62;
  const double _t64 = _t59*_t63;
  const double _t65 = (0.5e1 / 0.3e1)*_t57*_t58*_t64;
  const double _t66 = (0.1e1 / (_t43 * _t43));
  const double _t67 = _t66/(_t33 * _t33 * _t33 * _t33);
  const double _t68 = _t65*_t67 + 0.1e1;
  const double _t69 = pow(_t68, -0.1e1 / 0.8e1);
  const double _t70 = log1p(-_t43*((0.1e1 / 0.2e1)*_t56 + (0.1e1 / 0.2e1)*_t69 - 0.1e1));
  const double _t82 = -_t41*_t81;
  const double _t83 = expm1(_t82);
  const double _t84 = (0.1e1 / (_t83));
  const double _t85 = _t79*_t84;
  const double _t86 = _t13*_t85;
  const double _t87 = _t74*_t86;
  const double _t88 = _t54*_t87 + 0.1e1;
  const double _t89 = pow(_t88, -0.1e1 / 0.4e1);
  const double _t91 = _t90/(_t83 * _t83);
  const double _t92 = _t65*_t91 + 0.1e1;
  const double _t93 = pow(_t92, -0.1e1 / 0.8e1);
  const double _t94 = (0.1e1 / 0.2e1)*_t89 + (0.1e1 / 0.2e1)*_t93 - 0.1e1;
  const double _t95 = log1p(-_t43*_t94);
  const double _t96 = _t73*_t95;
  const double _t97 = -0.8e1*_hc2[0] + _t36;
  const double _t98 = _t96 + _t97;
  const double _t99 = _hc0[0] - 0.1e1 / 0.8e1*_hc4[0]*_t98 + (0.1e1 / 0.8e1)*_t70*_t73;
  const double _t101 = _hc0[3]*_t100;
  const double _t102 = 0.96e2*_t101;
  const double _t104 = _hc0[1]*_t10;
  const double _t105 = _t103*_t104;
  const double _t108 = 0.3e1*_hc3[10];
  const double _t109 = 0.4e1*_hc3[6];
  const double _t111 = _t109*_t110;
  const double _t112 = 0.5e1*_hc3[3];
  const double _t114 = _t111 + _t112*_t113;
  const double _t115 = -_t107*_t108 + _t114;
  const double _t125 = exp(_t42);
  const double _t128 = 0.18e2*_hc0[0];
  const double _t129 = _t127*_t128;
  const double _t130 = _t126*_t129;
  const double _t133 = 0.6e1*_t104;
  const double _t134 = _t132*_t133;
  const double _t135 = _t101 - _t134;
  const double _t136 = -_t130 - _t135;
  const double _t137 = _t56 + _t69 - 0.2e1;
  const double _t140 = 0.12e2*_t53;
  const double _t141 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc1[0];
  const double _t143 = _t141*_t142;
  const double _t144 = 0.8e1*_t143;
  const double _t145 = _t128*_t139;
  const double _t146 = _t135 + _t145;
  const double _t147 = _t146*_t81;
  const double _t148 = exp(_t82);
  const double _t149 = _t148*_t84;
  const double _t150 = _t147*_t149;
  const double _t153 = _hc1[3]*_t12;
  const double _t154 = 0.14e2*_hc1[0];
  const double _t156 = _t152*_t153 + _t154*_t155;
  const double _t157 = _t139*_t140 + _t144*_t150 + _t156;
  const double _t158 = _t157*_t85;
  const double _t159 = pow(_t55, -0.5e1 / 0.4e1);
  const double _t161 = _t159*_t160;
  const double _t162 = -_t158*_t161;
  const double _t163 = -0.6e1*_hc0[1]*_t10*_t106 + _t101;
  const double _t164 = _hc1[0]*_t127;
  const double _t165 = _t126*_t164;
  const double _t169 = _hc1[3]*_t168;
  const double _t170 = _t169/pow(_t1, 0.6e1);
  const double _t172 = _t154*_t166*_t171 + _t170;
  const double _t173 = _t165*_t167 + _t172;
  const double _t174 = pow(_t68, -0.9e1 / 0.8e1);
  const double _t175 = _t174*_t39;
  const double _t176 = 0.5e1*_t141;
  const double _t177 = _t13*_t67;
  const double _t178 = _t175*_t176*_t177;
  const double _t179 = _t162 + _t178*(0.8e1*_hc1[0]*_t125*_t35*_t39*_t45*_t51*_t59*_t60*(-_t130 - _t163) - _t173);
  const double _t180 = _t13*_t43;
  const double _t181 = 0.96e2*_t125*_t136*_t137*_t35*_t37 + _t179*_t180;
  const double _t182 = _t89 + _t93 - 0.2e1;
  const double _t183 = _t182*_t43 - 0.2e1;
  const double _t184 = (0.1e1 / (_t183));
  const double _t185 = _t184*_t72;
  const double _t186 = _t181*_t185;
  const double _t188 = _hc2[3]*_t10;
  const double _t190 = _t125*_t182;
  const double _t191 = _t189*_t190;
  const double _t192 = -_t147*_t191;
  const double _t193 = _t179*_t180 + _t192;
  const double _t194 = -_t183;
  const double _t195 = (0.1e1 / (_t194));
  const double _t196 = _t195*_t72;
  const double _t198 = _t197*_t95;
  const double _t201 = _hc2[1]*_t18;
  const double _t202 = 0.96e2*_hc2[6]*_t100 - _t102 + 0.128e3*_t110*_t201;
  const double _t203 = _t104*_t187 - _t187*_t188 + _t193*_t196 + _t198*_t200 + _t202;
  const double _t204 = _hc4[0]*_t203;
  const double _t207 = _t104*_t206;
  const double _t208 = 0.576e3*_t207;
  const double _t209 = _t10*_t108;
  const double _t210 = 0.5e1*_hc3[1];
  const double _t212 = _t111 + _t210*_t211;
  const double _t213 = _t206*_t209 + _t212;
  const double _t221 = _t129*_t220;
  const double _t223 = _t133*_t222;
  const double _t224 = _t101 - _t223;
  const double _t225 = -_t221 - _t224;
  const double _t227 = _t128*_t226;
  const double _t228 = _t224 + _t227;
  const double _t229 = _t228*_t81;
  const double _t230 = _t149*_t229;
  const double _t231 = _t140*_t226 + _t144*_t230 + _t156;
  const double _t232 = _t231*_t85;
  const double _t233 = _t161*_t232;
  const double _t234 = _t101 + 0.6e1*_t207;
  const double _t236 = _hc1[0]*_t51;
  const double _t237 = _t235*_t236*_t59;
  const double _t238 = _t39*_t45;
  const double _t239 = _t125*_t238*_t35;
  const double _t240 = _t164*_t167;
  const double _t241 = _t172 + _t220*_t240;
  const double _t242 = _t178*(_t237*_t239*(_t221 + _t234) + _t241) + _t233;
  const double _t243 = _t180*_t242;
  const double _t244 = 0.96e2*_t125*_t137*_t225*_t35*_t37 - _t243;
  const double _t245 = _t185*_t244;
  const double _t246 = 0.576e3*_t188;
  const double _t247 = _t191*_t229;
  const double _t248 = _t243 + _t247;
  const double _t249 = _t198*_t46;
  const double _t251 = -_t196*_t248 + _t202 + _t206*_t246 - _t208 + _t249*_t250;
  const double _t252 = _hc4[0]*_t251;
  const double _t254 = _hc3[6]*_t253;
  const double _t255 = 0.6e1*_t254;
  const double _t256 = _hc4[1]*_t98;
  const double _t258 = 0.5e1*_t236;
  const double _t259 = _t159*_t257 + _t175*_t258*_t44*_t49;
  const double _t260 = _hc1[0]*_t259;
  const double _t261 = _t260*_t33;
  const double _t262 = _t184*_t261;
  const double _t263 = _t166*_t262;
  const double _t264 = _hc2[1]*_t253;
  const double _t266 = _t17*_t235*_t264 + _t262*_t265;
  const double _t267 = _t2*(_hc4[0]*_t266*_t60 - _t10*_t263 - _t255*_t256);
  const double _t268 = (0.1e1 / 0.96e2)*_t267;
  const double _t269 = _hc3[3]*_t19;
  const double _t270 = _t1*(_hc0[0] - _hc2[0] + (0.1e1 / 0.8e1)*_t96);
  const double _t271 = _hc4[1]*_t270;
  const double _t272 = _hc3[1]*_t20;
  const double _t273 = (0.1e1 / 0.3e1)*_t101;
  const double _t275 = 0.18e2*_hc2[5];
  const double _t279 = _hc2[4]*_t278 + _hc2[8]*_t276;
  const double _t281 = _hc0[4]*_t100;
  const double _t282 = -_t281;
  const double _t283 = 0.6e1*_hc0[2];
  const double _t284 = _t107*_t283 + _t282;
  const double _t287 = _hc2[3]*_t286;
  const double _t289 = _t288*((-_t145 - _t163) * (-_t145 - _t163));
  const double _t292 = 0.9216e4*_t190*_t291;
  const double _t294 = _hc0[3]*_t293;
  const double _t295 = 0.8e1*_t294;
  const double _t296 = _hc0[1]*_t286;
  const double _t297 = 0.72e2*_t296;
  const double _t298 = _hc0[5]*_t100;
  const double _t299 = -_t298;
  const double _t301 = _t100*(_hc0[4]*_t300 + _t299);
  const double _t303 = 0.432e3*_hc0[0];
  const double _t311 = 0.108e3*_hc0[0];
  const double _t312 = _t310*_t311;
  const double _t313 = -_t101;
  const double _t314 = _t134 + _t313;
  const double _t315 = _t81*(_t103*_t297 - _t138*_t312 - 0.36e2*_t139*_t314 + _t295 + _t300*(_t274*_t283 + _t282) - _t301 + _t302*_t303*_t79);
  const double _t316 = 0.1152e4*_t190*_t37;
  const double _t317 = _t125*_t147;
  const double _t318 = 0.192e3*_t317;
  const double _t320 = _t179*_t319;
  const double _t321 = _t127*_t140;
  const double _t322 = _t144*_t45;
  const double _t323 = _t126*_t321 + _t156 + _t317*_t322;
  const double _t325 = _t324/pow(_t55, 0.9e1 / 0.4e1);
  const double _t326 = _t325*_t50;
  const double _t327 = _t237*_t238;
  const double _t328 = _t124*_t240 + _t172 + _t317*_t327;
  const double _t331 = _t330/pow(_t68, 0.17e2 / 0.8e1);
  const double _t332 = _t329*_t331*_t61/(pow(_t33, 0.6e1)*(_t43 * _t43 * _t43));
  const double _t334 = _t333*_t53;
  const double _t336 = 0.216e3*_t53;
  const double _t338 = _t153*_t337;
  const double _t339 = _t333*_t338;
  const double _t340 = _t155*_t165;
  const double _t341 = _t125*_t45;
  const double _t342 = 0.64e2*_t341;
  const double _t343 = _t289*_t57;
  const double _t344 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc1[0];
  const double _t345 = _t16*_t344;
  const double _t346 = _t343*_t345;
  const double _t347 = _t144*_t341;
  const double _t348 = _t66*exp(-0.16e2*_hc0[0]*_t35*_t40);
  const double _t349 = 0.128e3*_t348;
  const double _t350 = _t317*_t45;
  const double _t351 = _t151*_t153*_t291;
  const double _t352 = _t350*_t351;
  const double _t353 = _t10*_t143;
  const double _t354 = 0.224e3*_t350;
  const double _t355 = _t318*_t45;
  const double _t356 = _t127*_t141;
  const double _t357 = _t142*_t356;
  const double _t358 = _t126*_t357;
  const double _t359 = 0.8e1*_hc1[3] + _hc1[5]*_t7;
  const double _t360 = 0.84e2*_hc1[3]*_t337*_t44 + _t152*_t359*_t44 + 0.280e3*_t286*_t53;
  const double _t361 = _t333*_t64;
  const double _t362 = 0.360e3*_t64;
  const double _t363 = _t127*_t171*_t63;
  const double _t364 = _t124*_t363;
  const double _t365 = _t170*_t356;
  const double _t366 = _t126*_t365;
  const double _t367 = _t329*_t59*_t62;
  const double _t368 = _t343*_t367;
  const double _t369 = _t127*(_t106*_t133 + _t313);
  const double _t373 = _t235*_t239*_t372*_t61;
  const double _t374 = 0.192e3*_t348;
  const double _t375 = _t39*_t62;
  const double _t376 = _t350*_t375;
  const double _t379 = _t170*_t238*_t344;
  const double _t380 = _t317*_t379;
  const double _t383 = _t141/pow(_t1, 0.7e1);
  const double _t384 = 0.3e1*((_hc1[3]) * (_hc1[3]))*_t26*_t290/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + _t168*_t359*_t383 + 0.56e2*_t169*_t383 + 0.476e3*_t63/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t385 = -_t289*_t292 + _t315*_t316 + _t318*_t320 + _t48*(0.60e2*_t13*_t174*_t39*_t45*_t47*(-_t310*_t361 + _t335*_t362 - _t342*_t368 + 0.672e3*_t364 + 0.48e2*_t366 + _t368*_t374 + _t373*(0.432e3*_hc0[0]*_t302*_t47 + 0.8e1*_hc0[3]*_t3*_t44*_t5 + 0.6e1*_t10*_t106*_t284 - _t106*_t297 - _t127*_t312 - _t301 - _t369*_t370) + _t376*_t378 + 0.384e3*_t376*_t382 + 0.32e2*_t380 + _t384) + 0.24e2*_t159*_t44*(_t126*_t339 - _t310*_t334 + _t315*_t347 + _t335*_t336 + 0.336e3*_t340 - _t342*_t346 + _t346*_t349 + 0.48e2*_t352 + _t353*_t354 + _t355*_t358 + _t360) - (_t323 * _t323)*_t326 - (_t328 * _t328)*_t332);
  const double _t387 = _hc2[7]*_t278 + _hc2[9]*_t276;
  const double _t389 = _hc2[2]*_t278 + _hc2[7]*_t276;
  const double _t392 = _t195*_t71;
  const double _t393 = _t193*_t392;
  const double _t397 = -_t182;
  const double _t398 = pow(_t88, -0.5e1 / 0.4e1);
  const double _t399 = _t157*_t398;
  const double _t400 = _t160*_t399;
  const double _t401 = _t237*_t39;
  const double _t402 = _hc1[0]*_t167;
  const double _t403 = _t139*_t402 + _t172;
  const double _t404 = _t150*_t401 + _t403;
  const double _t405 = pow(_t92, -0.9e1 / 0.8e1);
  const double _t406 = _t39*_t405*_t86;
  const double _t407 = _t176*_t406;
  const double _t408 = (0.1e1 / (_t194 * _t194));
  const double _t410 = _t408*_t409;
  const double _t411 = _t410*_t90;
  const double _t412 = 0.6e1*_hc0[4];
  const double _t414 = 0.9216e4*_t294;
  const double _t415 = -_t285*_t296 - _t413*(_t107*_t412 + _t299) + _t414;
  const double _t416 = 0.9216e4*_hc2[6]*_t293;
  const double _t419 = 0.21504e5*_t201*_t418;
  const double _t420 = -_t416 - _t419;
  const double _t421 = 0.576e3*_t98;
  const double _t422 = _hc4[2]*_t421;
  const double _t423 = _hc4[1]*_t115;
  const double _t424 = 0.28e2*_hc3[6]*_t418;
  const double _t425 = 0.18e2*_hc3[10];
  const double _t426 = _t286*_t425;
  const double _t427 = _hc3[12]*_t113;
  const double _t428 = 0.15e2*_t427;
  const double _t429 = 0.4e1*_hc3[9];
  const double _t430 = _t110*_t429;
  const double _t431 = -_t430;
  const double _t433 = _hc3[13]*_t277;
  const double _t435 = _hc4[1]*_t421;
  const double _t438 = _t409/(_t183 * _t183);
  const double _t439 = _t184*_t71;
  const double _t440 = _t181*_t439;
  const double _t441 = _t197*_t70;
  const double _t442 = _t441*_t46;
  const double _t445 = _t10*_t283;
  const double _t446 = _t206*_t445 + _t281;
  const double _t447 = _t107*_t446;
  const double _t449 = -_t275*_t448 + _t279;
  const double _t450 = _t288*_t292;
  const double _t451 = _t146*_t228;
  const double _t456 = _t311*_t455;
  const double _t457 = _t223 + _t313;
  const double _t458 = _t222*_t445 + _t282;
  const double _t460 = _t303*_t459;
  const double _t461 = -_t100*(_t299 + _t412*_t448) + _t295;
  const double _t462 = 0.72e2*_hc0[1]*_t443 + _t461;
  const double _t463 = -_t138*_t456 - 0.18e2*_t139*_t457 - 0.18e2*_t226*_t314 + _t300*_t458 + _t460*_t79 + _t462;
  const double _t464 = _t242*_t319;
  const double _t465 = 0.96e2*_t317;
  const double _t466 = _t125*_t229;
  const double _t467 = 0.96e2*_t466;
  const double _t468 = _t156 + _t220*_t321 + _t322*_t466;
  const double _t469 = _t172 + _t219*_t240 + _t327*_t466;
  const double _t471 = _t127*_t338;
  const double _t472 = _t155*_t164*_t220;
  const double _t473 = _t336*_t47;
  const double _t474 = _t347*_t81;
  const double _t476 = _t345*_t475;
  const double _t477 = _t451*_t476;
  const double _t478 = _t45*_t466;
  const double _t479 = _t351*_t478;
  const double _t480 = 0.112e3*_t353;
  const double _t481 = _t45*_t465;
  const double _t482 = _t220*_t357;
  const double _t483 = _t45*_t467;
  const double _t484 = _t219*_t363;
  const double _t485 = _t220*_t365;
  const double _t486 = _t362*_t47;
  const double _t487 = _t127*_t234;
  const double _t488 = _t375*_t377;
  const double _t489 = 0.224e3*_t478;
  const double _t490 = _t367*_t475;
  const double _t491 = _t451*_t490;
  const double _t492 = _t379*_t466;
  const double _t494 = 0.192e3*_t466;
  const double _t495 = _t45*_t494;
  const double _t496 = _t316*_t463*_t81 + _t320*_t467 - _t450*_t451 - _t464*_t465 + _t48*(0.60e2*_t13*_t174*_t39*_t45*_t47*(-_t342*_t491 + _t354*_t488 + _t355*_t375*_t493 - _t361*_t455 + 0.336e3*_t364 + 0.24e2*_t366 + _t373*(0.18e2*_t126*_t487 - _t127*_t456 - 0.18e2*_t220*_t369 - 0.6e1*_t447 + _t460*_t47 + _t462) + _t374*_t491 + _t375*_t382*_t495 + 0.16e2*_t380 + _t384 + _t459*_t486 + 0.336e3*_t484 + 0.24e2*_t485 + _t488*_t489 + 0.16e2*_t492) + 0.24e2*_t159*_t44*(-_t334*_t455 + 0.168e3*_t340 - _t342*_t477 + _t349*_t477 + _t350*_t480 + 0.24e2*_t352 + _t358*_t483 + _t360 + _t370*_t471 + _t459*_t473 + _t463*_t474 + _t470*_t471 + 0.168e3*_t472 + _t478*_t480 + 0.24e2*_t479 + _t481*_t482) - _t323*_t326*_t468 - _t328*_t332*_t469);
  const double _t499 = _t388*(_hc2[8]*_t498 + _t387);
  const double _t500 = _t390*(_hc2[4]*_t498 + _t389);
  const double _t501 = _t248*_t392;
  const double _t505 = _t138*_t148*_t189*_t397;
  const double _t506 = _t231*_t398;
  const double _t507 = _t160*_t506;
  const double _t508 = _t172 + _t226*_t402;
  const double _t509 = _t13*(_t407*(-0.8e1*_hc1[0]*_t148*_t228*_t39*_t51*_t59*_t60*_t81*_t84 - _t508) - _t507) + _t228*_t505;
  const double _t510 = _t298 + _t412*_t497;
  const double _t511 = _t413*_t510 + _t414;
  const double _t512 = _hc0[1]*_t444 + _t511;
  const double _t513 = _hc4[1]*_t213;
  const double _t515 = _hc3[11]*_t211;
  const double _t516 = _t433 + 0.5e1*_t515;
  const double _t517 = _t244*_t439;
  const double _t523 = _t230*_t401 + _t508;
  const double _t525 = ((_t227 + _t234) * (_t227 + _t234));
  const double _t527 = _t311*_t526;
  const double _t529 = _t303*_t528;
  const double _t530 = _t206*_t297 + _t461;
  const double _t531 = -_t138*_t527 - 0.36e2*_t226*_t457 + 0.6e1*_t448*_t458 + _t529*_t79 + _t530;
  const double _t532 = _t476*_t525;
  const double _t533 = _t490*_t525;
  const double _t534 = _t446*_t497;
  const double _t535 = _t375*_t478;
  const double _t536 = -0.1152e4*_t125*_t182*_t37*_t531*_t81 - _t13*_t47*(0.60e2*_t13*_t174*_t39*_t45*_t47*(-_t342*_t533 - _t361*_t526 + _t373*(-_t127*_t527 + _t47*_t529 + _t470*_t487 + _t530 + 0.6e1*_t534) + _t374*_t533 + _t378*_t535 + _t384 + 0.672e3*_t484 + 0.48e2*_t485 + _t486*_t528 + 0.32e2*_t492 + 0.384e3*_t493*_t535) + 0.24e2*_t159*_t44*(_t220*_t339 - _t334*_t526 - _t342*_t532 + _t349*_t532 + _t353*_t489 + _t360 + 0.336e3*_t472 + _t473*_t528 + _t474*_t531 + 0.48e2*_t479 + _t482*_t495) - _t326*(_t468 * _t468) - _t332*(_t469 * _t469)) + _t450*_t525 + _t464*_t494;
  const double _t539 = 0.3e1*_hc3[13];
  const double _t540 = _t109*_t253 + _t12*_t429;
  const double _t541 = _t197*log1p(-_t83*_t94);
  const double _t542 = _t541*_t80 + _t97;
  const double _t543 = _hc4[1]*_t542;
  const double _t544 = 0.144e3*_t44*_t543;
  const double _t545 = _t114 - _t132*_t209;
  const double _t546 = _hc4[2]*_t542;
  const double _t547 = _t12*_t254;
  const double _t548 = 0.144e3*_t546*_t547;
  const double _t550 = _t195*_t260*_t549;
  const double _t551 = 0.8e1*_hc2[1]*_t17*_t253*_t60 - _t195*_t261*_t265;
  const double _t552 = 0.576e3*_t104;
  const double _t553 = _t13*(-_t400 + _t407*(-0.8e1*_hc1[0]*_t146*_t148*_t39*_t51*_t59*_t60*_t81*_t84 - _t403)) + _t146*_t505;
  const double _t554 = _t397*_t83 + 0.2e1;
  const double _t555 = (0.1e1 / (_t554));
  const double _t556 = _t555*_t71*_t77;
  const double _t558 = _t541*_t78;
  const double _t559 = -_t132*_t246 + _t132*_t552 + _t202 + _t553*_t556 + _t557*_t558;
  const double _t560 = _t141*_t60*_t74;
  const double _t561 = _t259*_t47*_t560;
  const double _t563 = _t159*_t562;
  const double _t564 = _t39*_t53;
  const double _t565 = _t177*_t325*_t564;
  const double _t566 = 0.120e3*_t141;
  const double _t567 = _t404*_t566;
  const double _t568 = _t13*_t175*_t91;
  const double _t569 = pow(M_PI, 0.9e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t59*_t60;
  const double _t570 = _t331*_t569/(pow(_t33, 0.8e1)*(_t43 * _t43 * _t43 * _t43));
  const double _t571 = pow(_t88, -0.9e1 / 0.4e1);
  const double _t572 = _t13*_t324*_t564*_t571;
  const double _t573 = pow(_t92, -0.17e2 / 0.8e1);
  const double _t574 = _t288*_t330*_t569*_t573/(_t83 * _t83 * _t83);
  const double _t575 = _t257*_t398 + _t258*_t405*_t87;
  const double _t576 = 0.96e2*_t560*_t575;
  const double _t578 = 0.576e3*_hc2[4]*_t577;
  const double _t579 = _hc1[0]*_t549*_t575;
  const double _t580 = _t555*_t579;
  const double _t581 = _t138/(_t554 * _t554);
  const double _t582 = _t39*_t579*_t581;
  const double _t583 = _hc2[2]/(M_PI * M_CBRTPI);
  const double _t584 = 0.288e3*_hc2[7]*_t151*_t253*_t304/M_PI + 0.768e3*_t264*_t577 + 0.384e3*_t583*_t60/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t585 = -0.72e2*_hc4[0]*_t12*_t266*_t60 + 0.432e3*_t256*_t547 + 0.72e2*_t263*_t44;
  const double _t586 = -_t1*(_hc1[0]*_t193*_t259*_t33*_t39*_t4*_t408*_t44*_t60 + 0.6e1*_hc3[6]*_hc4[1]*_t12*_t253*_t559 + _hc4[0]*(-_t538*_t578 - _t553*_t582 + _t556*(_t150*_t576 + _t158*_t572 - _t399*_t562 + _t404*_t574 - _t406*_t567) + _t557*_t580 + _t584) + 0.24e2*_hc4[1]*_t12*_t545*_t551*_t60 - 0.216e3*_t124*_t550 - _t196*(_t43*(-_t158*_t563 + _t323*_t565 + _t328*_t570 - _t567*_t568) + _t481*_t561) - _t544*(-_t538*_t539 + _t540) - _t545*_t548) - _t585;
  const double _t587 = (0.1e1 / 0.6912e4)*_t586;
  const double _t589 = -_t209*_t222 + _t212;
  const double _t591 = _t202 - _t222*_t246 + _t222*_t552 + _t509*_t556 + _t558*_t590;
  const double _t592 = _t523*_t566;
  const double _t593 = -_t1*(0.6e1*_hc3[6]*_hc4[1]*_t12*_t253*_t591 + _hc4[0]*(-_t509*_t582 + _t556*(_t230*_t576 + _t232*_t572 - _t406*_t592 - _t506*_t562 + _t523*_t574) - _t578*_t588 + _t580*_t590 + _t584) + 0.24e2*_hc4[1]*_t12*_t551*_t589*_t60 - _t196*(_t43*(-_t232*_t563 + _t468*_t565 + _t469*_t570 - _t568*_t592) + _t483*_t561) - _t248*_t261*_t39*_t408*_t549 - _t250*_t550 - _t544*(-_t539*_t588 + _t540) - _t548*_t589) - _t585;
  const double _t594 = (0.1e1 / 0.6912e4)*_t593;
  const double _t595 = 0.72e2*_t543;
  const double _t596 = _hc3[3]*_t595;
  const double _t597 = 0.24e2*_t543;
  const double _t598 = _hc4[1]*_t559;
  const double _t600 = _hc3[1]*_t595;
  const double _t602 = 0.24e2*_t546*_t589;
  const double _t603 = _hc4[1]*_t591;
  const double _t605 = 0.36e2*_t543;
  const double _t608 = _t607*_t61;
  const double _t609 = _hc4[1]*_t551*_t60;
  const double _t610 = 0.15e2*_t91;
  const double _t611 = -0.4e1*_t405 + _t57*_t573*_t58*_t610*_t64 + 0.4e1*_t571;
  const double _t612 = _t375*_t607;
  const double _t613 = _t2*(0.36e2*((_hc3[6]) * (_hc3[6]))*_t546*_t606 - _hc3[6]*_t604*_t605 + _hc3[9]*_t605*_t606 + _hc4[0]*_t60*(0.48e2*_hc2[1]*_t17*_t60*_t604 - 0.15e2*_t138*_t39*_t555*_t608*_t611*_t84 - (_t575 * _t575)*_t581*_t612 - 0.24e2*_t583*_t606) - 0.12e2*_t12*_t254*_t609 + _t127*_t142*(_t259 * _t259)*_t408*_t608 + _t195*_t34*_t43*_t610*_t611*_t612);
  const double _t614 = -0.1e1 / 0.1152e4*_t613;
  const double _t615 = -0.1e1 / 0.576e3*_t613;
  const double _t616 = _t2*(_t255*_t546 - _t609);
  const double _t617 = (0.1e1 / 0.96e2)*_t616;
  const double _t618 = -_t269*_t617;
  const double _t619 = -_t272*_t617;
  const double _t620 = (0.1e1 / 0.48e2)*_t616;
  const double _t621 = _hc4[2]*_t270;

  const double zk = _t99;
  const double dF_dna = _t205*(0.24e2*_hc4[1]*_t115*_t98 - _t102 - 0.576e3*_t105 + 0.216e3*_t124*_t38*_t46*_t70*_t71 - _t186 - _t204) + _t99;
  const double dF_dnb = _t205*(0.24e2*_hc4[1]*_t213*_t98 - _t102 - _t208 + 0.216e3*_t219*_t38*_t46*_t70*_t71 - _t245 - _t252) + _t99;
  const double dF_dgaa = _t268;
  const double dF_dgab = (0.1e1 / 0.48e2)*_t267;
  const double dF_dgbb = _t268;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = -_t269*_t271;
  const double dF_dtb = -_t271*_t272;
  const double d2F_dna2 = (0.1e1 / 0.12e2)*_hc4[1]*_t115*_t98 + (0.1e1 / 0.41472e5)*_t1*(-_hc4[0]*(0.6912e4*_t107*_t284 + _t196*_t385 + _t198*_t396 + _t249*_t394 + _t280*(-_t274*_t275 + _t279) + _t285*_t287 - _t388*(-_hc2[8]*_t386 + _t387) - _t390*(-_hc2[4]*_t386 + _t389) + _t391*_t393 - _t411*((-_t13*(_t400 + _t404*_t407) + 0.96e2*_t138*_t146*_t148*_t37*_t397) * (-_t13*(_t400 + _t404*_t407) + 0.96e2*_t138*_t146*_t148*_t37*_t397)) + _t415 + _t420) - _t185*_t385 + 0.48e2*_t203*_t423 - _t391*_t440 + _t394*_t442 + _t396*_t441 + _t415 - _t422*((_t103*_t209 + _t114) * (_t103*_t209 + _t114)) + _t435*(-0.40e2*_hc3[3]*ta/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t106*_t426 + _t107*_t428 + _t277*(_hc3[13]*_t432 + _t431) - _t424 + _t434*(-_hc3[14]*_t432 + 0.5e1*_t427 + _t433)) + _t437*(_t281 + _t283*_t436) - _t438*((_t180*(_t162 + _t178*(0.8e1*_hc1[0]*_t125*_t136*_t35*_t39*_t45*_t51*_t59*_t60 - _t173)) + _t192) * (_t180*(_t162 + _t178*(0.8e1*_hc1[0]*_t125*_t136*_t35*_t39*_t45*_t51*_t59*_t60 - _t173)) + _t192))) - 0.2e1*_t105 + (0.3e1 / 0.4e1)*_t124*_t38*_t46*_t70*_t71 - 0.1e1 / 0.288e3*_t186 - 0.1e1 / 0.288e3*_t204 - _t273;
  const double d2F_dna_dnb = (0.1e1 / 0.24e2)*_hc4[1]*_t115*_t98 + (0.1e1 / 0.24e2)*_hc4[1]*_t213*_t98 + (0.1e1 / 0.41472e5)*_t1*(-_hc4[0]*(-_hc2[3]*_t444 - _t193*_t410*_t509*_t79 + _t196*_t496 + _t198*_t504 - _t200*_t501 + _t249*_t503 + _t280*_t449 + _t393*_t502 + _t420 - 0.6912e4*_t447 - _t499 - _t500 + _t512) - _t115*_t213*_t422 + _t181*_t248*_t438 - _t185*_t496 - _t200*_t517 + 0.24e2*_t203*_t513 + 0.24e2*_t251*_t423 + _t435*(0.3e1*_t10*_t106*(-_hc3[14]*_t514 + _t516) + 0.4e1*_t14*_t44*(_hc3[13]*_t514 + _t431) - _t424 - _t425*_t443 - _t428*_t497) + _t437*_t446 - _t440*_t502 + _t441*_t504 + _t442*_t503 + _t512) - _t105 + (0.3e1 / 0.8e1)*_t124*_t38*_t46*_t70*_t71 - 0.1e1 / 0.576e3*_t186 - 0.1e1 / 0.576e3*_t204 - _t207 + (0.3e1 / 0.8e1)*_t219*_t38*_t46*_t70*_t71 - 0.1e1 / 0.576e3*_t245 - 0.1e1 / 0.576e3*_t252 - _t273;
  const double d2F_dnb2 = (0.1e1 / 0.12e2)*_hc4[1]*_t213*_t98 + (0.1e1 / 0.41472e5)*_t1*(-_hc4[0]*(0.82944e5*_hc0[1]*_t206*_t286 + 0.9216e4*_hc0[3]*_t3*_t44*_t5 + 0.6912e4*_t10*_t206*_t446 + 0.1152e4*_t12*_t3*_t5*_t510 - _t195*_t34*_t536*_t71 - _t287*_t518 + 0.31104e5*_t33*_t38*_t519*_t71*_t95 + 0.15552e5*_t38*_t46*_t522*_t71*_t95 - _t411*((-_t13*(_t407*_t523 + _t507) + 0.96e2*_t138*_t148*_t228*_t37*_t397) * (-_t13*(_t407*_t523 + _t507) + 0.96e2*_t138*_t148*_t228*_t37*_t397)) - _t416 - _t419 - 0.2304e4*_t449*_t497 - _t499 - _t500 - _t501*_t524) + _t185*_t536 - (_t213 * _t213)*_t422 + 0.48e2*_t251*_t513 + _t296*_t518 + _t395*_t441*_t519 - _t435*(0.40e2*_hc3[1]*tb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t206*_t426 + _t277*(_hc3[13]*_t537 + _t430) + _t424 + 0.15e2*_t497*_t515 + _t537*(_hc3[14]*_t537 + _t516)) - _t438*((_t180*(_t178*(0.8e1*_hc1[0]*_t125*_t225*_t35*_t39*_t45*_t51*_t59*_t60 - _t241) - _t233) - _t247) * (_t180*(_t178*(0.8e1*_hc1[0]*_t125*_t225*_t35*_t39*_t45*_t51*_t59*_t60 - _t241) - _t233) - _t247)) + 0.15552e5*_t442*_t522 + _t511 - _t517*_t524 + 0.6912e4*_t534) - 0.2e1*_t207 + (0.3e1 / 0.4e1)*_t219*_t38*_t46*_t70*_t71 - 0.1e1 / 0.288e3*_t245 - 0.1e1 / 0.288e3*_t252 - _t273;
  const double d2F_dna_dgaa = _t587;
  const double d2F_dna_dgab = (0.1e1 / 0.3456e4)*_t586;
  const double d2F_dna_dgbb = _t587;
  const double d2F_dnb_dgaa = _t594;
  const double d2F_dnb_dgab = (0.1e1 / 0.3456e4)*_t593;
  const double d2F_dnb_dgbb = _t594;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t599*(_t1*(0.24e2*_hc3[3]*_hc4[2]*_t542*_t545 - _hc3[3]*_t598 - _t597*(_hc3[12]*_t434 - _t112/na)) - _t596);
  const double d2F_dna_dtb = _t601*(_t1*(0.24e2*_hc3[1]*_hc4[2]*_t542*_t545 - _hc3[1]*_t598 - _hc3[11]*_t107*_t595) - _t600);
  const double d2F_dnb_dta = _t599*(_t1*(_hc3[12]*_t497*_t595 + _hc3[3]*_t602 - _hc3[3]*_t603) - _t596);
  const double d2F_dnb_dtb = _t601*(_t1*(_hc3[1]*_t602 - _hc3[1]*_t603 + _t597*(-_hc3[11]*_t514 + _t210/nb)) - _t600);
  const double d2F_dgaa2 = _t614;
  const double d2F_dgaa_dgab = _t615;
  const double d2F_dgaa_dgbb = _t614;
  const double d2F_dgab2 = -0.1e1 / 0.288e3*_t613;
  const double d2F_dgab_dgbb = _t615;
  const double d2F_dgbb2 = _t614;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t618;
  const double d2F_dgaa_dtb = _t619;
  const double d2F_dgab_dta = -_t269*_t620;
  const double d2F_dgab_dtb = -_t272*_t620;
  const double d2F_dgbb_dta = _t618;
  const double d2F_dgbb_dtb = _t619;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = -((_hc3[3]) * (_hc3[3]))*_t621/(na * na * na * POW_1_3(na));
  const double d2F_dta_dtb = -_t269*_t272*_t621;
  const double d2F_dtb2 = -((_hc3[1]) * (_hc3[1]))*_t621/(nb * nb * nb * POW_1_3(nb));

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
