/*
  Generated from python/gga_exc/gga_c_acgga.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_acgga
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

static inline void bcgp_pt(const xc_func_type *p, double t, double *out) {
  const double _t1 = t + 4.5;
  const double _t2 = 1.4670000000000001*t;
  const double _t3 = (0.1e1 / ((_t2 + 4.5)));
  const double _t4 = sqrt(_t1*_t3);
  const double _t5 = 0.73350000000000004*t;
  const double _t6 = 0.2e1*_t3*(_t5 + 3.3007500000000003);
  const double _t7 = _t6 - 0.1e1;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t8*t;
  const double _t10 = (0.1e1 / 0.2e1)*_t7*_t9;

  const double f = _t4*t;
  const double df_dt = _t4*(0.1e1 - _t10);
  const double d2f_dt2 = _t4*_t8*(_t10 - _t3*_t5*_t7 - _t3*t*(-_t3*(2.1520890000000001*t + 9.6844005000000006) + 1.4670000000000001) - _t6 + (0.1e1 / 0.4e1)*_t9*((_t3*(_t2 + 6.6015000000000006) - 0.1e1) * (_t3*(_t2 + 6.6015000000000006) - 0.1e1)) + 0.1e1);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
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

  const double f = 0.06672455060314922;
  const double df_dt = 0;
  const double d2f_dt2 = 0;
  const double df_drs = 0;
  const double d2f_drs_dt = 0;
  const double d2f_drs2 = 0;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_drs;
  out[4] = d2f_drs_dt;
  out[5] = d2f_drs2;
}

static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t8*xt;
  const double _t10 = _t1*_t9;
  const double _t11 = pow(rs, -0.1e1 / 0.2e1);
  const double _t12 = (0.1e1 / 0.4e1)*_t11;
  const double _t14 = (0.1e1 / (_t7 * _t7));
  const double _t17 = M_CBRT2;
  const double _t18 = (0.1e1 / 0.8e1)*_t17;
  const double _t19 = my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t20 = _t14*_t19*xt;
  const double _t24 = _t14*_t18;
  const double _t25 = (_t19 * _t19);
  const double _t26 = pow(rs, -0.3e1 / 0.2e1);
  double _hc0[3];
  bcgp_pt(p, _t10*_t12, _hc0);
  const double _t13 = _hc0[1]*_t1*_t12;
  const double _t15 = _hc0[2]/rs;
  const double _t16 = _t14*_t15;
  const double _t21 = _hc0[1]*_t17;
  const double _t22 = 0.2e1*_t21;
  const double _t23 = _t11*_t22;
  const double _t27 = _hc0[2]*_t9;
  const double _t28 = (0.1e1 / 0.16e2)*_t17*(_t22*_t26 + _t27/(rs * rs));

  const double f = _hc0[0];
  const double df_dxt = _t13*_t8;
  const double d2f_dxt2 = _t16*_t18;
  const double df_dz = -_t13*_t20;
  const double d2f_dz_dxt = -_t19*_t24*(_t15*_t9 + _t23);
  const double d2f_dz2 = _t24*xt*(0.4e1*_t11*_t21*_t25*_t8 + _t16*_t25*xt - _t23*(my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2))) + my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5)))));
  const double df_drs = -0.1e1 / 0.8e1*_hc0[1]*_t10*_t26;
  const double d2f_drs_dxt = -_t28*_t8;
  const double d2f_drs_dz = _t20*_t28;
  const double d2f_drs2 = (0.1e1 / 0.32e2)*_t17*_t9*(0.6e1*_t21/pow(rs, 0.5e1 / 0.2e1) + _t27/(rs * rs * rs));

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
  mbeta(p, 0, 0, _hc1);
  const double _t1 = 0.1e1 - M_LN2;
  const double _t2 = (M_PI * M_PI)/_t1;
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t4, _t5, (POW_1_3(_t3) * POW_1_3(_t3))) + my_piecewise3(_t7, _t5, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t9 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t10 = 0.8e1*_t9;
  const double _t11 = _t10*_t2;
  const double _t12 = exp(-_hc0[0]*_t11);
  const double _t13 = 0.1e1 - _t12;
  const double _t14 = _t2/_t13;
  const double _t15 = (0.1e1 / (_t8));
  const double _t16 = my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6));
  const double _t17 = _t15*_t16;
  const double _t18 = 0.3e1*_hc0[0];
  const double _t19 = _hc0[1] - _t17*_t18;
  const double _t20 = (M_PI * M_PI * M_PI * M_PI)*_hc1[0]*_t10*_t12/((_t1 * _t1)*(_t13 * _t13));
  const double _t21 = (_t19 * _t19);
  const double _t22 = 0.16e2*_t12*_t14*_t9;
  const double _t23 = _hc0[3]*_t19;
  const double _t24 = ((_hc0[3]) * (_hc0[3]));

  const double f = -_hc1[0]*_t14;
  const double df_dt = 0;
  const double d2f_dt2 = 0;
  const double df_dz = _t19*_t20;
  const double d2f_dz_dt = 0;
  const double d2f_dz2 = _t20*(0.12e2*_hc0[0]*(_t16 * _t16)/(_t8 * _t8) - 0.6e1*_hc0[1]*_t17 + _hc0[2] - _t11*_t21 - _t15*_t18*(my_piecewise3(_t4, 0, -(0.2e1 / 0.9e1)/(_t3 * POW_1_3(_t3))) + my_piecewise3(_t7, 0, -(0.2e1 / 0.9e1)/(_t6 * POW_1_3(_t6)))) - _t21*_t22);
  const double df_drs = _hc0[3]*_t20;
  const double d2f_drs_dt = 0;
  const double d2f_drs_dz = _t20*(-0.3e1*_hc0[3]*_t17 + _hc0[4] - _t11*_t23 - _t22*_t23);
  const double d2f_drs2 = _t20*(_hc0[5] - _t11*_t24 - _t22*_t24);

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
  mbeta(p, 0, 0, _hc2);
  const double _t1 = _hc0[0]*_hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = (M_PI * M_PI)*_hc2[0]/(0.1e1 - M_LN2);
  const double _t5 = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0];
  const double _t6 = _t2*_t4;
  const double _t7 = 0.2e1*_hc1[1];
  const double _t8 = _t2*_t5;
  const double _t9 = (0.1e1 / (_t1 * _t1));
  const double _t10 = _hc0[0]*_hc1[3] + _hc0[3]*_hc1[0];
  const double _t11 = _hc1[1]*_t2;
  const double _t12 = 0.2e1*_hc1[3];
  const double _t13 = _t10*_t2;
  const double _t14 = _hc0[0]*_hc1[6] + _hc0[6]*_hc1[0];
  const double _t15 = _t14*_t2;
  const double _t16 = 0.2e1*_hc1[6];

  const double f = _t3*_t4;
  const double df_dt = _t6*(_hc1[1] - _t3*_t5);
  const double d2f_dt2 = _t6*(0.2e1*_hc1[0]*(_t5 * _t5)*_t9 + _hc1[2] - _t3*(_hc0[0]*_hc1[2] + _hc0[1]*_t7 + _hc0[2]*_hc1[0]) - _t7*_t8);
  const double df_dz = _t6*(_hc1[3] - _t10*_t3);
  const double d2f_dz_dt = _t6*(0.2e1*_hc1[0]*_t10*_t5*_t9 - _hc1[3]*_t8 + _hc1[4] - _t10*_t11 - _t3*(_hc0[0]*_hc1[4] + _hc0[1]*_hc1[3] + _hc0[3]*_hc1[1] + _hc0[4]*_hc1[0]));
  const double d2f_dz2 = _t6*(0.2e1*_hc1[0]*(_t10 * _t10)*_t9 + _hc1[5] - _t12*_t13 - _t3*(_hc0[0]*_hc1[5] + _hc0[3]*_t12 + _hc0[5]*_hc1[0]));
  const double df_drs = _t6*(_hc1[6] - _t14*_t3);
  const double d2f_drs_dt = _t6*(0.2e1*_hc1[0]*_t14*_t5*_t9 - _hc1[6]*_t8 + _hc1[7] - _t11*_t14 - _t3*(_hc0[0]*_hc1[7] + _hc0[1]*_hc1[6] + _hc0[6]*_hc1[1] + _hc0[7]*_hc1[0]));
  const double d2f_drs_dz = _t6*(0.2e1*_hc1[0]*_t10*_t14*_t9 - _hc1[3]*_t15 - _hc1[6]*_t13 + _hc1[8] - _t3*(_hc0[0]*_hc1[8] + _hc0[3]*_hc1[6] + _hc0[6]*_hc1[3] + _hc0[8]*_hc1[0]));
  const double d2f_drs2 = _t6*(0.2e1*_hc1[0]*(_t14 * _t14)*_t9 + _hc1[9] - _t15*_t16 - _t3*(_hc0[0]*_hc1[9] + _hc0[6]*_t16 + _hc0[9]*_hc1[0]));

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
  const double d2f_dxt2 = ((_hc0[1]) * (_hc0[1]))*_hc1[2] + _hc0[2]*_hc1[1];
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

  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _hc0);
  const double _t1 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t2 = (M_PI * M_PI);
  const double _t3 = 0.1e1 - M_LN2;
  const double _t4 = (_t1 * _t1 * _t1);
  const double _t5 = _t2/_t3;
  double _hc1[3];
  bcgp_pt(p, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa)/(_t1*pow(na, 0.7e1 / 0.6e1)), _hc1);
  double _hc2[6];
  mbeta(p, 0, 0, _hc2);
  const double _t6 = ((_hc1[0]) * (_hc1[0]))*_hc2[0]*_t5;
  const double _t7 = _t6/expm1(-_hc0[0]*_t5/_t4);
  const double _t8 = _t7 + 0.1e1;

  const double zk = _hc0[0] + _t3*_t4*log1p(_t6*_t8/(_t7*_t8 + 0.1e1))/_t2;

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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = _t1/M_CBRTPI;
  const double _t3 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t4 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t5 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t6 = sqrt(gaa);
  const double _t7 = _t5*_t6;
  const double _t8 = _t4*_t7;
  const double _t9 = (M_PI * M_PI);
  const double _t10 = 0.1e1 - M_LN2;
  const double _t11 = (_t3 * _t3 * _t3);
  const double _t13 = (0.1e1 / (_t10));
  const double _t14 = _t13*_t9;
  const double _t27 = (_t3 * _t3);
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(na), 0, _hc0);
  double _hc1[3];
  bcgp_pt(p, (0.1e1 / 0.12e2)*_t8/(_t3*pow(na, 0.7e1 / 0.6e1)), _hc1);
  double _hc2[6];
  mbeta(p, 0, 0, _hc2);
  const double _t12 = ((_hc1[0]) * (_hc1[0]));
  const double _t15 = _hc2[0]*_t12*_t14;
  const double _t16 = -_hc0[0]*_t14/_t11;
  const double _t17 = expm1(_t16);
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _t15*_t18;
  const double _t20 = _t19 + 0.1e1;
  const double _t21 = _t19*_t20;
  const double _t22 = (0.1e1 / ((_t21 + 0.1e1)));
  const double _t23 = _t15*_t20*_t22;
  const double _t24 = _hc0[0] + _t10*_t11*log1p(_t23)/_t9;
  const double _t25 = 0.6e1*_hc0[3]/(na * POW_1_3(na));
  const double _t26 = _t13*_t18;
  const double _t28 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t1*_t25*exp(_t16)/_t27;
  const double _t29 = _hc1[1]/pow(na, 0.13e2 / 0.6e1);
  const double _t30 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_hc2[0]*_t28/((_t10 * _t10)*(_t17 * _t17)) + 0.14e2*pow(M_PI, 0.13e2 / 0.6e1)*_hc2[0]*_t12*_t26*_t29*_t7 + 0.7e1*_t29*_t8;
  const double _t31 = _hc1[0]*_hc2[0]*_t22*_t27/(_t23 + 0.1e1);

  const double zk = _t24;
  const double dF_dna = _t24 - 0.1e1 / 0.36e2*na*(_t2*_t25 - _t31*(_hc2[0]*_t12*_t13*_t18*_t20*_t22*(_hc1[0]*_t20*_t26*_t28 + _t30*_t9) - _t30));
  const double dF_dgaa = -0.1e1 / 0.12e2*_hc1[1]*_t31*_t4*_t5*(0.2e1*_t19 + 0.1e1)*(_t21*_t22 - 0.1e1)/(_t6*pow(na, 0.1e1 / 0.6e1));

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
  const double _t4 = sqrt(gaa);
  const double _t5 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t6 = pow(M_PI, 0.1e1 / 0.6e1)*_t5;
  const double _t7 = _t4*_t6;
  const double _t8 = pow(na, -0.7e1 / 0.6e1);
  const double _t9 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10*_t8;
  const double _t12 = (M_PI * M_PI);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = 0.1e1 - M_LN2;
  const double _t15 = (_t9 * _t9 * _t9);
  const double _t17 = (0.1e1 / (_t14));
  const double _t18 = _t12*_t17;
  const double _t20 = (0.1e1 / (_t15));
  const double _t34 = (0.1e1 / (na * POW_1_3(na)));
  const double _t37 = (_t9 * _t9);
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t45 = pow(na, -0.13e2 / 0.6e1);
  const double _t50 = pow(M_PI, 0.13e2 / 0.6e1)*_t5;
  const double _t55 = (0.1e1 / (_t14 * _t14));
  const double _t69 = (0.1e1 / (_t4));
  const double _t73 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t74 = 0.576e3*_t73;
  const double _t75 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t76 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t77 = _t75*_t76;
  const double _t81 = pow(na, -0.19e2 / 0.6e1);
  const double _t83 = gaa/(na * na * na * na * POW_1_3(na));
  const double _t84 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t85 = _t10*_t84;
  const double _t86 = _t2*_t85;
  const double _t95 = (M_PI * M_PI * M_CBRTPI);
  const double _t96 = _t85*_t95;
  const double _t97 = _t83*_t96;
  const double _t107 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t109 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t110 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t112 = pow(_t9, -0.5e1);
  const double _t120 = 0.192e3*_t73;
  const double _t133 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t134 = 0.7e1*_t133;
  const double _t136 = _t133*_t96;
  const double _t137 = pow(na, -0.5e1 / 0.2e1);
  const double _t145 = (0.1e1 / (gaa));
  const double _t147 = _t145*_t73;
  const double _t149 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t150 = _t147*_t96;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(na), 0, _hc0);
  double _hc1[3];
  bcgp_pt(p, (0.1e1 / 0.12e2)*_t11*_t7, _hc1);
  double _hc2[6];
  mbeta(p, 0, 0, _hc2);
  const double _t16 = ((_hc1[0]) * (_hc1[0]));
  const double _t19 = _t16*_t18;
  const double _t21 = _hc0[0]*_t18*_t20;
  const double _t22 = -_t21;
  const double _t23 = expm1(_t22);
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = _hc2[0]*_t24;
  const double _t26 = _t19*_t25;
  const double _t27 = _t26 + 0.1e1;
  const double _t28 = _t26*_t27;
  const double _t29 = _t28 + 0.1e1;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = _hc2[0]*_t30;
  const double _t32 = _t19*_t27*_t31;
  const double _t33 = _hc0[0] + _t13*_t14*_t15*log1p(_t32);
  const double _t35 = _hc0[3]*_t3;
  const double _t36 = _t34*_t35;
  const double _t40 = _hc0[3]*_t1*_t34*_t39;
  const double _t41 = 0.6e1*_t40;
  const double _t42 = exp(_t22);
  const double _t43 = _t24*_t42;
  const double _t44 = _hc1[0]*_t17*_t43;
  const double _t46 = _hc1[1]*_t7;
  const double _t47 = _hc1[1]*_t45;
  const double _t48 = _t17*_t25;
  const double _t49 = 0.14e2*_t48;
  const double _t51 = _t16*_t50;
  const double _t52 = _hc2[0]*_t42;
  const double _t53 = _t38*_t52;
  const double _t54 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t56 = (0.1e1 / (_t23 * _t23));
  const double _t57 = _t55*_t56;
  const double _t58 = _t54*_t57;
  const double _t59 = _t4*_t47*_t49*_t51 + _t41*_t53*_t58 + 0.7e1*_t45*_t46;
  const double _t60 = _t12*_t59 + _t27*_t38*_t41*_t44;
  const double _t61 = _hc2[0]*_t16*_t17*_t24*_t27*_t30*_t60 - _t59;
  const double _t62 = _t32 + 0.1e1;
  const double _t63 = _t31/_t62;
  const double _t64 = _t37*_t63;
  const double _t65 = _hc1[0]*_t64;
  const double _t66 = _t61*_t65;
  const double _t67 = _t28*_t30;
  const double _t68 = _t67 - 0.1e1;
  const double _t70 = 0.2e1*_t26 + 0.1e1;
  const double _t71 = _t69*_t70;
  const double _t72 = _t68*_t71;
  const double _t78 = _hc0[5]*_t77;
  const double _t79 = 0.72e2*_t78;
  const double _t80 = ((_hc2[0]) * (_hc2[0]))/(_t29 * _t29);
  const double _t82 = _hc1[0]*_t46*_t81;
  const double _t87 = _hc1[0]*_hc1[2]*_t86;
  const double _t88 = _t83*_t87;
  const double _t89 = ((_hc1[1]) * (_hc1[1]));
  const double _t90 = _t86*_t89;
  const double _t91 = _t83*_t90;
  const double _t92 = _t48*_t54;
  const double _t93 = _hc1[1]*_t50;
  const double _t94 = _t4*_t81*_t92*_t93;
  const double _t98 = _hc1[2]*_t92;
  const double _t99 = _t97*_t98;
  const double _t100 = _t16*_t89;
  const double _t101 = _t100*_t48;
  const double _t102 = _t101*_t97;
  const double _t103 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t104 = _t103*_t57;
  const double _t105 = _t104*_t53;
  const double _t106 = _hc0[3]*_t1*_t105*_t39;
  const double _t108 = exp(-0.2e1*_t21);
  const double _t111 = ((_hc0[3]) * (_hc0[3]));
  const double _t113 = _t110*_t111*_t112*_t77;
  const double _t114 = _t103*_t109*_t113;
  const double _t115 = _hc2[0]*_t114/(_t23 * _t23 * _t23);
  const double _t116 = M_CBRT2*pow(0.3e1, 0.1e1 / 0.6e1)*pow(M_PI, 0.23e2 / 0.6e1)*_hc0[3]*_hc1[1];
  const double _t117 = _t116*_t20*_t58;
  const double _t118 = _t117*_t4*_t52/pow(na, 0.7e1 / 0.2e1);
  const double _t119 = _t104*_t27*_t80;
  const double _t121 = _t16*_t27;
  const double _t122 = _t121*_t43;
  const double _t123 = _t122*_t17*_t38;
  const double _t124 = 0.24e2*_t107*_t78;
  const double _t125 = 0.48e2*_t108;
  const double _t126 = _t20*_t44;
  const double _t127 = 0.24e2*_t52;
  const double _t128 = _hc1[0]*_t6;
  const double _t129 = _hc1[1]*_t8;
  const double _t130 = _t128*_t129;
  const double _t131 = 0.2e1*_t17*_t63;
  const double _t132 = _t47*_t69;
  const double _t135 = _t50*_t92;
  const double _t138 = _t12*(_hc1[2]*_t136*_t49*_t54 + 0.42e2*_t101*_t136 + _t117*_t127*_t137*_t69 + 0.28e2*_t128*_t132 + 0.56e2*_t132*_t135 + _t134*_t87 + _t134*_t90);
  const double _t139 = _t30*_t48;
  const double _t140 = _t139*_t16;
  const double _t141 = _t11*_t71;
  const double _t142 = 0.2e1*_t141;
  const double _t143 = pow(M_PI, 0.25e2 / 0.6e1)*_hc1[1]*_t5;
  const double _t144 = _t63*_t9;
  const double _t146 = (_t70 * _t70);
  const double _t148 = 0.4e1*_t146*_t147*_t85*_t89;
  const double _t151 = 0.6e1*_t101*_t150 - 0.8e1*_t129*_t135*_t149 - 0.4e1*_t130*_t149 + _t147*_t87 + _t147*_t90 + 0.2e1*_t150*_t98;

  const double zk = _t33;
  const double dF_dna = _t33 - 0.1e1 / 0.36e2*na*(0.6e1*_t36 - _t66);
  const double dF_dgaa = -0.1e1 / 0.12e2*_hc1[1]*_t6*_t65*_t72/pow(na, 0.1e1 / 0.6e1);
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t36 + (0.1e1 / 0.18e2)*_t66 + (0.1e1 / 0.2592e4)*na*(-0.2e1*_t19*(_t61 * _t61)*_t80*_t9/(_t62 * _t62) + _t35*_t74 - _t64*(0.4e1*_hc2[0]*_t10*_t16*_t17*_t24*_t30*_t59*_t60 + 0.72e2*_hc2[0]*_t103*_t109*_t110*_t111*_t112*_t42*_t56*_t75*_t76 + 0.3e1*_hc2[0]*_t16*_t17*_t24*_t27*_t30*(_hc0[3]*_t1*_t120*_t123*_t39 + _t113*_t121*_t125*_t57 - 0.24e2*_t113*_t122*_t55 + _t12*(0.294e3*_t102 + _t105*_t124 + _t106*_t120 - _t114*_t127*_t56 + _t115*_t125 + 0.336e3*_t118 + 0.364e3*_t82 + 0.49e2*_t88 + 0.49e2*_t91 + 0.728e3*_t94 + 0.98e2*_t99) + _t123*_t124 + 0.8e1*_t126*_t40*_t59) - 0.4e1*_t10*_t119*(_t60 * _t60) - 0.882e3*_t102 - _t105*_t107*_t79 - _t106*_t74 - 0.144e3*_t108*_t115 - 0.1008e4*_t118 - 0.1092e4*_t82 - 0.147e3*_t88 - 0.147e3*_t91 - 0.2184e4*_t94 - 0.294e3*_t99) + _t79/(M_CBRTPI * M_CBRTPI));
  const double d2F_dna_dgaa = (0.1e1 / 0.864e3)*_t144*(-0.72e2*_t130*_t72*_t9 + na*(_t129*_t131*_t51*_t61*_t72 + _t13*_t9*(-0.4e1*_t119*_t141*_t143*_t60 - 0.3e1*_t138 + _t140*_t142*_t143*_t59 + _t140*_t142*_t60*_t93 + 0.3e1*_t67*(0.12e2*_t116*_t126*_t137*_t71 + _t138))));
  const double d2F_dgaa2 = (0.1e1 / 0.96e2)*_t144*(-_t100*_t131*_t145*_t146*_t34*(_t68 * _t68)*_t84*_t95 + _t13*_t9*na*((M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t119*_t148 + _t12*_t151 - (M_PI * M_PI * M_PI * M_PI)*_t121*_t139*_t151 - (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t140*_t148));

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t6 = my_piecewise3(-_t2*(_t3 - 0.2e1*na) <= 0, _t4, _t5*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t2*(_t3 - 0.2e1*nb) <= 0, _t4, _t5*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t7 = (M_PI * M_PI);
  const double _t8 = 0.1e1 - M_LN2;
  const double _t9 = (_t6 * _t6 * _t6);
  const double _t10 = _t7/_t8;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), _t2*(na - nb), _hc0);
  double _hc1[3];
  bcgp_pt(p, (0.1e1 / 0.6e1)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa + 0.2e1*gab + gbb)/(pow(_t1, 0.7e1 / 0.6e1)*_t6), _hc1);
  double _hc2[6];
  mbeta(p, 0, 0, _hc2);
  const double _t11 = ((_hc1[0]) * (_hc1[0]))*_hc2[0]*_t10;
  const double _t12 = _t11/expm1(-0.8e1*_hc0[0]*_t10/_t9);
  const double _t13 = _t12 + 0.1e1;

  const double zk = _hc0[0] + (0.1e1 / 0.8e1)*_t8*_t9*log1p(_t11*_t13/(_t12*_t13 + 0.1e1))/_t7;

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t3*_t4;
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = _t6 - 0.2e1*na;
  const double _t8 = -_t4*_t7 <= 0;
  const double _t9 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = (POW_1_3(na) * POW_1_3(na));
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = _t11/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t13 = _t10*_t12;
  const double _t14 = _t6 - 0.2e1*nb;
  const double _t15 = -_t14*_t4 <= 0;
  const double _t16 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = _t12*_t16;
  const double _t18 = my_piecewise3(_t15, _t9, _t17) + my_piecewise3(_t8, _t9, _t13);
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t21 = pow(M_PI, 0.1e1 / 0.6e1)*_t20;
  const double _t22 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t23 = _t22/pow(_t1, 0.7e1 / 0.6e1);
  const double _t24 = _t21*_t23;
  const double _t25 = _t19*_t24;
  const double _t26 = (_t18 * _t18 * _t18);
  const double _t27 = (M_PI * M_PI);
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = 0.1e1 - M_LN2;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = _t27*_t30;
  const double _t48 = (_t18 * _t18);
  const double _t49 = (0.2e1 / 0.3e1)*_t11/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t50 = -_t16*_t49;
  const double _t51 = (0.2e1 / 0.3e1)*_t12;
  const double _t52 = _t51*(-_t10*_t4 + (0.1e1 / (POW_1_3(na))));
  const double _t54 = 0.7e1*_t4;
  const double _t55 = -_t14*_t4 <= 0;
  const double _t56 = -_t4*_t7 <= 0;
  const double _t57 = my_piecewise3(_t55, 0, _t50) + my_piecewise3(_t56, 0, _t52);
  const double _t58 = 0.6e1*_t19;
  const double _t59 = _t54 + _t57*_t58;
  const double _t63 = (M_PI * M_PI * M_PI * M_PI);
  const double _t65 = (0.1e1 / (_t29 * _t29));
  const double _t66 = (0.1e1 / (_t48));
  const double _t71 = -_t3*_t4;
  const double _t77 = my_piecewise3(_t55, _t9, _t17) + my_piecewise3(_t56, _t9, _t13);
  const double _t78 = (0.1e1 / (_t77 * _t77 * _t77));
  const double _t79 = (0.1e1 / (_t77));
  const double _t83 = (0.1e1 / 0.144e3)*_t1;
  const double _t84 = -_t10*_t49;
  const double _t85 = _t51*(-_t16*_t4 + (0.1e1 / (POW_1_3(nb))));
  const double _t86 = my_piecewise3(_t55, 0, _t85) + my_piecewise3(_t56, 0, _t84);
  const double _t87 = _t54 + _t58*_t86;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t5, _hc0);
  double _hc1[3];
  bcgp_pt(p, (0.1e1 / 0.6e1)*_t25, _hc1);
  double _hc2[6];
  mbeta(p, 0, 0, _hc2);
  const double _t32 = -0.8e1*_hc0[0]*_t31/_t26;
  const double _t33 = expm1(_t32);
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = _t31*_t34;
  const double _t36 = ((_hc1[0]) * (_hc1[0]))*_hc2[0];
  const double _t37 = _t35*_t36;
  const double _t38 = _t37 + 0.1e1;
  const double _t39 = _t37*_t38;
  const double _t40 = (0.1e1 / ((_t39 + 0.1e1)));
  const double _t41 = _t31*_t36*_t38*_t40;
  const double _t42 = log1p(_t41);
  const double _t43 = _hc0[0] + (0.1e1 / 0.8e1)*_t26*_t28*_t29*_t42;
  const double _t44 = _hc0[3]*_t2/(_t1 * POW_1_3(_t1));
  const double _t45 = 0.24e2*_t44;
  const double _t46 = _hc0[1]*_t4;
  const double _t47 = 0.144e3*_t46;
  const double _t53 = (0.1e1 / ((_t41 + 0.1e1)));
  const double _t60 = _hc1[1]*_t24;
  const double _t61 = 0.2e1*pow(M_PI, 0.13e2 / 0.6e1)*_hc1[1]*_t20*_t23*_t30*_t34*_t36;
  const double _t62 = _t59*_t61;
  const double _t64 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t67 = exp(_t32);
  const double _t68 = (0.1e1 / (_t33 * _t33));
  const double _t69 = 0.18e2*_hc0[0];
  const double _t70 = _t57*_t69;
  const double _t72 = 0.6e1*_t46;
  const double _t73 = _t44 - _t72*(_t71 + 0.1e1);
  const double _t74 = _hc1[1]*_t25;
  const double _t75 = 0.24e2*_t67;
  const double _t76 = _hc2[0]*_t63*_t64*_t65*_t68*_t75;
  const double _t80 = _t78*(_t70*_t79 + _t73);
  const double _t81 = _hc1[0]*_t35*_t38*_t75;
  const double _t82 = _t39*_t40;
  const double _t88 = _t61*_t87;
  const double _t89 = _t69*_t86;
  const double _t90 = _t44 - _t72*(_t71 - 0.1e1);
  const double _t91 = _t78*(_t79*_t89 + _t90);
  const double _t92 = _hc1[0]*_hc1[1]*_hc2[0]*_t21*_t40*_t48*_t53*(0.2e1*_t37 + 0.1e1)*(_t82 - 0.1e1)/(pow(_t1, 0.1e1 / 0.6e1)*_t22);
  const double _t93 = -0.1e1 / 0.48e2*_t92;

  const double zk = _t43;
  const double dF_dna = _t43 + _t83*(_hc1[0]*_hc2[0]*_t26*_t40*_t53*(_t19*(0.24e2*_hc2[0]*_t63*_t64*_t65*_t66*_t67*_t68*(-_t19*_t70 - _t73) - _t59*_t60 - _t62) + _t82*(_t19*_t62 + _t59*_t74 + _t76*_t80 + _t80*_t81)) + 0.54e2*_t28*_t29*_t42*_t48*(my_piecewise3(_t15, 0, _t50) + my_piecewise3(_t8, 0, _t52)) - _t45 - _t47*(_t5 - 0.1e1));
  const double dF_dnb = _t43 + _t83*(_hc1[0]*_hc2[0]*_t26*_t40*_t53*(_t19*(0.24e2*_hc2[0]*_t63*_t64*_t65*_t66*_t67*_t68*(-_t19*_t89 - _t90) - _t60*_t87 - _t88) + _t82*(_t19*_t88 + _t74*_t87 + _t76*_t91 + _t81*_t91)) + 0.54e2*_t28*_t29*_t42*_t48*(my_piecewise3(_t15, 0, _t85) + my_piecewise3(_t8, 0, _t84)) - _t45 - _t47*(_t5 + 0.1e1));
  const double dF_dgaa = _t93;
  const double dF_dgab = -0.1e1 / 0.24e2*_t92;
  const double dF_dgbb = _t93;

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
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t7 - 0.2e1*na;
  const double _t9 = -_t5*_t8 <= 0;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (POW_1_3(na) * POW_1_3(na));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = _t12/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t14 = _t11*_t13;
  const double _t15 = _t7 - 0.2e1*nb;
  const double _t16 = -_t15*_t5 <= 0;
  const double _t17 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t18 = _t13*_t17;
  const double _t19 = my_piecewise3(_t16, _t10, _t18) + my_piecewise3(_t9, _t10, _t14);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = gaa + 0.2e1*gab + gbb;
  const double _t22 = sqrt(_t21);
  const double _t23 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t24 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t25 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t26 = _t24*_t25;
  const double _t27 = _t23*_t26;
  const double _t28 = _t22*_t27;
  const double _t29 = _t20*_t28;
  const double _t30 = (_t19 * _t19 * _t19);
  const double _t31 = (M_PI * M_PI);
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = 0.1e1 - M_LN2;
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = _t31*_t34;
  const double _t36 = (0.1e1 / (_t30));
  const double _t56 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t57 = _t3*_t56;
  const double _t60 = _t6 - 0.1e1;
  const double _t63 = (_t19 * _t19);
  const double _t64 = _t12*_t17;
  const double _t65 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t66 = (0.2e1 / 0.3e1)*_t65;
  const double _t67 = -_t64*_t66;
  const double _t68 = (0.1e1 / (POW_1_3(na)));
  const double _t69 = _t11*_t5;
  const double _t70 = (0.2e1 / 0.3e1)*_t13;
  const double _t71 = _t70*(_t68 - _t69);
  const double _t72 = my_piecewise3(_t16, 0, _t67) + my_piecewise3(_t9, 0, _t71);
  const double _t75 = 0.7e1*_t5;
  const double _t76 = -_t15*_t5 <= 0;
  const double _t77 = -_t5*_t8 <= 0;
  const double _t78 = my_piecewise3(_t76, 0, _t67) + my_piecewise3(_t77, 0, _t71);
  const double _t79 = 0.6e1*_t20;
  const double _t80 = _t75 + _t78*_t79;
  const double _t83 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t89 = (M_PI * M_PI * M_PI * M_PI);
  const double _t91 = (0.1e1 / (_t33 * _t33));
  const double _t92 = (0.1e1 / (_t63));
  const double _t98 = -_t4*_t5;
  const double _t99 = _t98 + 0.1e1;
  const double _t105 = my_piecewise3(_t76, _t10, _t18) + my_piecewise3(_t77, _t10, _t14);
  const double _t106 = (0.1e1 / (_t105 * _t105 * _t105));
  const double _t107 = (0.1e1 / (_t105));
  const double _t116 = _t20*_t80;
  const double _t126 = (0.1e1 / 0.144e3)*_t1;
  const double _t127 = _t6 + 0.1e1;
  const double _t129 = _t11*_t12;
  const double _t130 = -_t129*_t66;
  const double _t131 = (0.1e1 / (POW_1_3(nb)));
  const double _t132 = _t17*_t5;
  const double _t133 = _t70*(_t131 - _t132);
  const double _t134 = my_piecewise3(_t16, 0, _t133) + my_piecewise3(_t9, 0, _t130);
  const double _t135 = my_piecewise3(_t76, 0, _t133) + my_piecewise3(_t77, 0, _t130);
  const double _t136 = _t135*_t79 + _t75;
  const double _t140 = _t98 - 0.1e1;
  const double _t149 = _t136*_t20;
  const double _t160 = (0.1e1 / (_t22));
  const double _t172 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t175 = -_t60;
  const double _t176 = (0.1e1 / (_t1 * _t1));
  const double _t181 = 0.6e1*_t5;
  const double _t183 = 0.144e3*_t57;
  const double _t185 = _t5*_t60;
  const double _t187 = 0.864e3*_t185;
  const double _t188 = (_t72 * _t72);
  const double _t189 = _t19*_t32;
  const double _t191 = (0.10e2 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t192 = _t191*_t64;
  const double _t193 = 0.4e1*_t5;
  const double _t194 = (0.2e1 / 0.9e1)*_t13;
  const double _t195 = _t194*(0.5e1*_t11*_t176 - _t193*_t68 - 0.1e1/(na * POW_1_3(na)));
  const double _t196 = my_piecewise3(_t16, 0, _t192) + my_piecewise3(_t9, 0, _t195);
  const double _t207 = _t21*(_t80 * _t80);
  const double _t208 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t209 = _t172*_t208;
  const double _t210 = _t2*_t209;
  const double _t217 = (M_PI * M_PI * M_CBRTPI);
  const double _t218 = _t209*_t217;
  const double _t226 = pow(_t19, -0.5e1);
  const double _t227 = pow(M_PI, 0.6e1);
  const double _t228 = (0.1e1 / (_t33 * _t33 * _t33));
  const double _t237 = 0.36e2*_t20;
  const double _t238 = 0.72e2*_t92;
  const double _t239 = 0.91e2*_t176;
  const double _t240 = _t20*_t5;
  const double _t241 = _t240*_t72;
  const double _t242 = _t239 + 0.84e2*_t241;
  const double _t243 = _t188*_t238 - _t196*_t237 + _t242;
  const double _t252 = pow(M_PI, 0.25e2 / 0.6e1);
  const double _t253 = _t252*_t26;
  const double _t256 = my_piecewise3(_t76, 0, _t192) + my_piecewise3(_t77, 0, _t195);
  const double _t261 = (_t78 * _t78);
  const double _t266 = _t181*_t99;
  const double _t273 = 0.3e1*_t20;
  const double _t278 = pow(_t105, -0.6e1);
  const double _t286 = -_t237*_t256 + _t238*_t261 + _t242;
  const double _t294 = (0.1e1 / (_t105 * _t105));
  const double _t299 = 0.3e1*_t31;
  const double _t302 = (0.1e1 / 0.5184e4)*_t1;
  const double _t310 = _t136*_t21;
  const double _t313 = _t310*_t80;
  const double _t317 = (0.2e1 / 0.9e1)*_t12*_t65;
  const double _t318 = _t317*(-0.2e1*_t68 + 0.5e1*_t69);
  const double _t319 = _t317*(-0.2e1*_t131 + 0.5e1*_t132);
  const double _t320 = my_piecewise3(_t16, 0, _t319) + my_piecewise3(_t9, 0, _t318);
  const double _t321 = _t134*_t72;
  const double _t322 = _t134*_t240;
  const double _t323 = _t239 + 0.42e2*_t241 + 0.42e2*_t322;
  const double _t324 = -_t237*_t320 + _t238*_t321 + _t323;
  const double _t325 = my_piecewise3(_t76, 0, _t319) + my_piecewise3(_t77, 0, _t318);
  const double _t327 = 0.18e2*_t20;
  const double _t329 = _t135*_t78;
  const double _t338 = -_t237*_t325 + _t238*_t329 + _t323;
  const double _t346 = (_t136 * _t136)*_t21;
  const double _t348 = _t129*_t191;
  const double _t349 = _t194*(-_t131*_t193 + 0.5e1*_t17*_t176 - 0.1e1/(nb * POW_1_3(nb)));
  const double _t350 = my_piecewise3(_t16, 0, _t349) + my_piecewise3(_t9, 0, _t348);
  const double _t351 = (_t134 * _t134);
  const double _t352 = _t239 + 0.84e2*_t322;
  const double _t353 = -_t237*_t350 + _t238*_t351 + _t352;
  const double _t354 = my_piecewise3(_t76, 0, _t349) + my_piecewise3(_t77, 0, _t348);
  const double _t356 = (_t135 * _t135);
  const double _t362 = -_t237*_t354 + _t238*_t356 + _t352;
  const double _t386 = (0.1e1 / (_t21));
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t6, _hc0);
  double _hc1[3];
  bcgp_pt(p, (0.1e1 / 0.6e1)*_t29, _hc1);
  double _hc2[6];
  mbeta(p, 0, 0, _hc2);
  const double _t37 = _hc0[0]*_t35*_t36;
  const double _t38 = -0.8e1*_t37;
  const double _t39 = expm1(_t38);
  const double _t40 = (0.1e1 / (_t39));
  const double _t41 = _t35*_t40;
  const double _t42 = ((_hc1[0]) * (_hc1[0]));
  const double _t43 = _hc2[0]*_t42;
  const double _t44 = _t41*_t43;
  const double _t45 = _t44 + 0.1e1;
  const double _t46 = _t44*_t45;
  const double _t47 = _t46 + 0.1e1;
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = _t43*_t48;
  const double _t50 = _t45*_t49;
  const double _t51 = _t35*_t50;
  const double _t52 = log1p(_t51);
  const double _t53 = _t33*_t52;
  const double _t54 = _t32*_t53;
  const double _t55 = _hc0[0] + (0.1e1 / 0.8e1)*_t30*_t54;
  const double _t58 = _hc0[3]*_t57;
  const double _t59 = 0.24e2*_t58;
  const double _t61 = _hc0[1]*_t5;
  const double _t62 = _t60*_t61;
  const double _t73 = _t51 + 0.1e1;
  const double _t74 = (0.1e1 / (_t73));
  const double _t81 = _hc1[1]*_t28;
  const double _t82 = _t43*_t80;
  const double _t84 = _hc1[1]*_t22;
  const double _t85 = _t34*_t40;
  const double _t86 = 0.2e1*_t85;
  const double _t87 = _t26*_t86;
  const double _t88 = _t83*_t84*_t87;
  const double _t90 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t93 = exp(_t38);
  const double _t94 = (0.1e1 / (_t39 * _t39));
  const double _t95 = 0.18e2*_hc0[0];
  const double _t96 = _t78*_t95;
  const double _t97 = _t20*_t96;
  const double _t100 = 0.6e1*_t61;
  const double _t101 = _t100*_t99;
  const double _t102 = -_t101 + _t58;
  const double _t103 = -_t102 - _t97;
  const double _t104 = _t20*(0.24e2*_hc2[0]*_t103*_t89*_t90*_t91*_t92*_t93*_t94 - _t80*_t81 - _t82*_t88);
  const double _t108 = _t107*_t96;
  const double _t109 = _t102 + _t108;
  const double _t110 = _t106*_t109;
  const double _t111 = _hc1[0]*_t110;
  const double _t112 = 0.24e2*_t93;
  const double _t113 = _t41*_t45;
  const double _t114 = _t112*_t113;
  const double _t115 = _hc1[1]*_t29;
  const double _t117 = _t43*_t88;
  const double _t118 = _t91*_t94;
  const double _t119 = _t118*_t89;
  const double _t120 = _hc2[0]*_t90;
  const double _t121 = _t112*_t119*_t120;
  const double _t122 = _t110*_t121 + _t115*_t80 + _t116*_t117;
  const double _t123 = _t111*_t114 + _t122;
  const double _t124 = _t46*_t48;
  const double _t125 = _t104 + _t123*_t124;
  const double _t128 = _t127*_t61;
  const double _t137 = _t136*_t43;
  const double _t138 = _t135*_t95;
  const double _t139 = _t138*_t20;
  const double _t141 = _t100*_t140;
  const double _t142 = -_t141 + _t58;
  const double _t143 = -_t139 - _t142;
  const double _t144 = _t20*(0.24e2*_hc2[0]*_t143*_t89*_t90*_t91*_t92*_t93*_t94 - _t136*_t81 - _t137*_t88);
  const double _t145 = _t107*_t138;
  const double _t146 = _t142 + _t145;
  const double _t147 = _t106*_t146;
  const double _t148 = _hc1[0]*_t147;
  const double _t150 = _t115*_t136 + _t117*_t149 + _t121*_t147;
  const double _t151 = _t114*_t148 + _t150;
  const double _t152 = _t124*_t151 + _t144;
  const double _t153 = _t48*_t74;
  const double _t154 = _hc2[0]*_t153;
  const double _t155 = _t154*_t63;
  const double _t156 = _hc1[0]*_t155;
  const double _t157 = _t124 - 0.1e1;
  const double _t158 = 0.2e1*_t44;
  const double _t159 = _t158 + 0.1e1;
  const double _t161 = _hc1[1]*_t160;
  const double _t162 = _t159*_t161;
  const double _t163 = _t157*_t162;
  const double _t164 = _t156*_t163*_t23*_t24/pow(_t1, 0.1e1 / 0.6e1);
  const double _t165 = -0.1e1 / 0.48e2*_t164;
  const double _t166 = -0.1e1 / 0.3e1*_t58;
  const double _t167 = _t54*_t63;
  const double _t168 = _t167*_t72;
  const double _t169 = _t154*_t30;
  const double _t170 = _hc1[0]*_t169;
  const double _t171 = _t125*_t170;
  const double _t173 = _hc0[3]*_t172*_t3;
  const double _t174 = 0.1152e4*_t173;
  const double _t177 = _hc0[1]*_t176;
  const double _t178 = 0.10368e5*_t177;
  const double _t179 = _hc0[5]*_t57;
  const double _t180 = -_t179;
  const double _t182 = _hc0[4]*_t181;
  const double _t184 = _hc0[4]*_t57;
  const double _t186 = 0.6e1*_hc0[2];
  const double _t190 = 0.3888e4*_t189*_t53;
  const double _t197 = 0.1944e4*_t167;
  const double _t198 = _hc1[0]*_t72;
  const double _t199 = _t155*_t198;
  const double _t200 = ((_hc2[0]) * (_hc2[0]))/(_t47 * _t47);
  const double _t201 = 0.2e1*_t200*_t30*_t35*_t42/(_t73 * _t73);
  const double _t202 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t203 = 0.4e1*_t200*_t202*_t45;
  const double _t204 = _t119*_t203;
  const double _t205 = _t123*_t48;
  const double _t206 = 0.4e1*_t44;
  const double _t211 = _hc1[0]*_t210;
  const double _t212 = _hc1[2]*_t211;
  const double _t213 = _t20*_t212;
  const double _t214 = ((_hc1[1]) * (_hc1[1]));
  const double _t215 = _t210*_t214;
  const double _t216 = _t20*_t215;
  const double _t219 = _t218*_t86;
  const double _t220 = _t120*_t219;
  const double _t221 = _hc1[2]*_t220;
  const double _t222 = _t20*_t221;
  const double _t223 = _t214*_t218*_t85;
  const double _t224 = _t223*_t79;
  const double _t225 = _t224*_t43;
  const double _t229 = _hc2[0]*_t202;
  const double _t230 = _t227*_t228*_t229;
  const double _t231 = _t226*_t230;
  const double _t232 = _t231*((_t58 + 0.6e1*_t62 + _t97) * (_t58 + 0.6e1*_t62 + _t97));
  const double _t233 = 0.768e3*exp(-0.16e2*_t37);
  const double _t234 = _t233/(_t39 * _t39 * _t39);
  const double _t235 = 0.384e3*_t93;
  const double _t236 = _t235*_t94;
  const double _t244 = 0.2e1*_hc1[0];
  const double _t245 = _t244*_t81;
  const double _t246 = _t120*_t26;
  const double _t247 = 0.4e1*_t85;
  const double _t248 = _t246*_t247*_t83;
  const double _t249 = _t248*_t84;
  const double _t250 = _t118*_t36;
  const double _t251 = _hc2[0]*_t103;
  const double _t254 = _t250*_t251*_t253*_t84*_t90;
  const double _t255 = 0.64e2*_t93;
  const double _t257 = 0.108e3*_hc0[0];
  const double _t258 = _t256*_t257;
  const double _t259 = -_t58;
  const double _t260 = _t100*_t175 + _t259;
  const double _t262 = 0.432e3*_hc0[0];
  const double _t263 = _t261*_t262;
  const double _t264 = -_t184;
  const double _t265 = _t186*_t5;
  const double _t267 = 0.72e2*_t177;
  const double _t268 = 0.8e1*_t173;
  const double _t269 = _t266*(_t264 + _t265*_t99) + _t267*_t60 + _t268 - _t57*(_t180 + _t182*_t99);
  const double _t270 = 0.48e2*_t93;
  const double _t271 = _t119*_t229*_t270;
  const double _t272 = _t271*_t92;
  const double _t274 = _t212*_t92;
  const double _t275 = _t215*_t92;
  const double _t276 = _hc1[2]*_hc2[0]*_t219*_t90*_t92;
  const double _t277 = 0.6e1*_t223*_t43*_t92;
  const double _t279 = _t278*((0.6e1*_hc0[1]*_t175*_t5 - _t108 - _t58) * (0.6e1*_hc0[1]*_t175*_t5 - _t108 - _t58));
  const double _t280 = _t230*_t279;
  const double _t281 = _t42*_t45;
  const double _t282 = _t279*_t281;
  const double _t283 = _t119*_t233;
  const double _t284 = _t40*_t89;
  const double _t285 = _t235*_t284*_t91;
  const double _t287 = _t115*_t244;
  const double _t288 = _t20*_t249;
  const double _t289 = _t255*_t84;
  const double _t290 = _t246*_t252;
  const double _t291 = _t118*_t290;
  const double _t292 = _t110*_t291;
  const double _t293 = _t107*(_t101 + _t259);
  const double _t295 = _t106*(-_t107*_t258 + _t263*_t294 + _t269 - 0.36e2*_t293*_t78);
  const double _t296 = _t113*_t270*_t42;
  const double _t297 = 0.32e2*_t93;
  const double _t298 = _t111*_t41;
  const double _t300 = _t34*_t50;
  const double _t301 = _t299*_t300*_t40;
  const double _t303 = _t134*_t167;
  const double _t304 = _t152*_t170;
  const double _t305 = _t127*_t265 + _t184;
  const double _t306 = _hc0[1]*_t4/(_t1 * _t1 * _t1);
  const double _t307 = _t151*_t48;
  const double _t308 = _hc1[2]*_t116;
  const double _t309 = _t211*_t308;
  const double _t311 = _t116*_t215;
  const double _t312 = _t220*_t308;
  const double _t314 = _t297*_t84;
  const double _t315 = _t143*_t250*_t290;
  const double _t316 = _t143*_t202*_t226*_t227*_t228*_t251;
  const double _t326 = _t257*_t325;
  const double _t328 = 0.6e1*_t128 + _t58;
  const double _t330 = _t262*_t329;
  const double _t331 = _t140*_t265 + _t264;
  const double _t332 = _t268 - _t57*(_t140*_t182 + _t180);
  const double _t333 = _t266*_t331 + 0.72e2*_t306 + _t332;
  const double _t334 = _t109*_t146*_t278;
  const double _t335 = _t230*_t334;
  const double _t336 = _t147*_t291;
  const double _t337 = _t281*_t334;
  const double _t339 = _t107*(_t141 + _t259);
  const double _t340 = _t106*(-_t107*_t326 - 0.18e2*_t135*_t293 + _t294*_t330 + _t333 - 0.18e2*_t339*_t78);
  const double _t341 = 0.16e2*_t93;
  const double _t342 = _t148*_t41;
  const double _t343 = _t134*_t156;
  const double _t344 = _hc2[0]*_t151*_t31*_t34*_t40*_t42*_t45*_t48 - _t150;
  const double _t345 = _t174 + _t183*(_t127*_t182 + _t179);
  const double _t347 = _t231*((_t139 + _t328) * (_t139 + _t328));
  const double _t355 = _t257*_t354;
  const double _t357 = _t262*_t356;
  const double _t358 = _t127*_t267 + _t140*_t181*_t331 + _t332;
  const double _t359 = _t278*((_t145 + _t328) * (_t145 + _t328));
  const double _t360 = _t230*_t359;
  const double _t361 = _t281*_t359;
  const double _t363 = _t106*(-_t107*_t355 - 0.36e2*_t135*_t339 + _t294*_t357 + _t358);
  const double _t364 = _t163*_t27;
  const double _t365 = 0.36e2*_hc1[0]*_t19*_t364;
  const double _t366 = 0.108e3*_t364;
  const double _t367 = _t153*_t34*_t43;
  const double _t368 = 0.2e1*_t163*_t19*_t26*_t367*_t83;
  const double _t369 = _t252*_t49*_t87;
  const double _t370 = _t162*_t369;
  const double _t371 = _t123*_t162;
  const double _t372 = _t244*_t27;
  const double _t373 = _t161*_t372;
  const double _t374 = _t161*_t248;
  const double _t375 = _t224*_t82 + _t309 + _t311 + _t312 + _t373*_t80 + _t374*_t80;
  const double _t376 = _t118*_t203;
  const double _t377 = pow(M_PI, 0.37e2 / 0.6e1)*_t26*_t376;
  const double _t378 = _t162*_t253*_t341*_t85;
  const double _t379 = _t161*_t291*_t297;
  const double _t380 = _t154*_t19;
  const double _t381 = _t380*(_t1*(_t125*_t368 + _t189*(-_t104*_t370 + _t299*(0.32e2*_hc1[1]*_hc2[0]*_t103*_t160*_t24*_t25*_t252*_t36*_t90*_t91*_t93*_t94 - _t375) + _t301*(_t111*_t378 + _t31*(_t110*_t379 + _t375)) + _t369*_t371 - _t371*_t377) - _t198*_t366) - _t365);
  const double _t382 = (0.1e1 / 0.1728e4)*_t381;
  const double _t383 = _t136*_t216 + _t136*_t373 + _t136*_t374 + _t137*_t224 + _t149*_t212 + _t149*_t221;
  const double _t384 = _t380*(_t1*(-_hc1[0]*_t134*_t366 + _t152*_t368 + _t189*(-_t144*_t370 - _t151*_t162*_t377 + _t151*_t370 + _t299*(0.32e2*_hc1[1]*_hc2[0]*_t143*_t160*_t24*_t25*_t252*_t36*_t90*_t91*_t93*_t94 - _t383) + _t301*(_t148*_t378 + _t31*(_t147*_t379 + _t383)))) - _t365);
  const double _t385 = (0.1e1 / 0.1728e4)*_t384;
  const double _t387 = (_t159 * _t159)*_t214*_t386;
  const double _t388 = (_t157 * _t157)*_t208*_t217*_t367*_t387*_t56;
  const double _t389 = _t20*_t209*_t387;
  const double _t390 = _hc1[1]/pow(_t21, 0.3e1 / 0.2e1);
  const double _t391 = _t213*_t386 + _t216*_t386 + _t222*_t386 + _t225*_t386 - _t248*_t390 - _t372*_t390;
  const double _t392 = -(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t247*_t389*_t49 - _t284*_t300*_t391 + _t31*_t391 + (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t376*_t389;
  const double _t393 = _t380*(_t1*_t19*_t32*_t392 - 0.2e1*_t388);
  const double _t394 = (0.1e1 / 0.192e3)*_t393;
  const double _t395 = (0.1e1 / 0.96e2)*_t393;

  const double zk = _t55;
  const double dF_dna = _t126*(_hc1[0]*_hc2[0]*_t125*_t30*_t48*_t74 + 0.54e2*_t32*_t33*_t52*_t63*_t72 - _t59 - 0.144e3*_t62) + _t55;
  const double dF_dnb = _t126*(_hc1[0]*_hc2[0]*_t152*_t30*_t48*_t74 - 0.144e3*_t128 + 0.54e2*_t134*_t32*_t33*_t52*_t63 - _t59) + _t55;
  const double dF_dgaa = _t165;
  const double dF_dgab = -0.1e1 / 0.24e2*_t164;
  const double dF_dgbb = _t165;
  const double d2F_dna2 = _t166 + (0.3e1 / 0.4e1)*_t168 + (0.1e1 / 0.72e2)*_t171 + _t302*(0.216e3*_t125*_t199 + _t169*(_t104*_t205*_t206 + (_t123 * _t123)*_t204 + _t273*(_t207*_t213 + _t207*_t216 + _t207*_t222 + _t207*_t225 + _t232*_t234 - _t232*_t236 + _t243*_t245 + _t243*_t249 - _t254*_t255*_t80 + _t272*(-_t20*_t258 - _t237*_t260*_t78 + _t263*_t92 + _t269)) - _t301*(_t116*_t289*_t292 + _t122*_t297*_t298 + _t207*_t274 + _t207*_t275 + _t207*_t276 + _t207*_t277 + _t234*_t280 - _t236*_t280 + _t271*_t295 + _t282*_t283 - _t282*_t285 + _t286*_t287 + _t286*_t288 + _t295*_t296)) + _t174 - _t175*_t178 - _t183*(_t175*_t182 + _t180) + _t187*(_t184 + _t185*_t186) + _t188*_t190 + _t196*_t197 - _t201*((_hc2[0]*_t123*_t31*_t34*_t40*_t42*_t45*_t48 - _t122) * (_hc2[0]*_t123*_t31*_t34*_t40*_t42*_t45*_t48 - _t122))) - 0.2e1*_t62;
  const double d2F_dna_dnb = -_t128 + _t166 + (0.3e1 / 0.8e1)*_t168 + (0.1e1 / 0.144e3)*_t171 + _t302*(-_t125*_t201*_t344 + 0.108e3*_t125*_t343 + 0.108e3*_t152*_t199 + _t169*(_t104*_t158*_t307 + _t123*_t151*_t204 + _t144*_t158*_t205 + _t273*(-_t136*_t254*_t297 + _t225*_t313 + _t234*_t316 - _t236*_t316 + _t245*_t324 + _t249*_t324 + _t272*(-_t135*_t260*_t327 - _t20*_t326 + _t327*_t328*_t78 + _t330*_t92 + _t333) + _t309*_t310 + _t310*_t311 + _t310*_t312 - _t314*_t315*_t80) - _t301*(_t116*_t314*_t336 + _t122*_t341*_t342 + _t149*_t292*_t314 + _t150*_t298*_t341 + _t234*_t335 - _t236*_t335 + _t271*_t340 + _t274*_t313 + _t275*_t313 + _t276*_t313 + _t277*_t313 + _t283*_t337 - _t285*_t337 + _t287*_t338 + _t288*_t338 + _t296*_t340)) + _t187*_t305 + _t190*_t321 + _t197*_t320 + 0.10368e5*_t306 + _t345) + (0.3e1 / 0.8e1)*_t303 + (0.1e1 / 0.144e3)*_t304 - _t62;
  const double d2F_dnb2 = -0.2e1*_t128 + _t166 + _t302*(_t127*_t178 + 0.864e3*_t127*_t305*_t5 + 0.216e3*_t152*_t343 + _t169*(_t144*_t206*_t307 + (_t151 * _t151)*_t204 + _t273*(-_t136*_t289*_t315 + _t213*_t346 + _t216*_t346 + _t222*_t346 + _t225*_t346 + _t234*_t347 - _t236*_t347 + _t245*_t353 + _t249*_t353 + _t272*(_t135*_t237*_t328 - _t20*_t355 + _t357*_t92 + _t358)) - _t301*(_t149*_t289*_t336 + _t150*_t297*_t342 + _t234*_t360 - _t236*_t360 + _t271*_t363 + _t274*_t346 + _t275*_t346 + _t276*_t346 + _t277*_t346 + _t283*_t361 - _t285*_t361 + _t287*_t362 + _t288*_t362 + _t296*_t363)) + _t190*_t351 + _t197*_t350 - _t201*(_t344 * _t344) + _t345) + (0.3e1 / 0.4e1)*_t303 + (0.1e1 / 0.72e2)*_t304;
  const double d2F_dna_dgaa = _t382;
  const double d2F_dna_dgab = (0.1e1 / 0.864e3)*_t381;
  const double d2F_dna_dgbb = _t382;
  const double d2F_dnb_dgaa = _t385;
  const double d2F_dnb_dgab = (0.1e1 / 0.864e3)*_t384;
  const double d2F_dnb_dgbb = _t385;
  const double d2F_dgaa2 = _t394;
  const double d2F_dgaa_dgab = _t395;
  const double d2F_dgaa_dgbb = _t394;
  const double d2F_dgab2 = (0.1e1 / 0.24e2)*_t380*((0.1e1 / 0.2e1)*_t1*_t19*_t32*_t392 - _t388);
  const double d2F_dgab_dgbb = _t395;
  const double d2F_dgbb2 = _t394;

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
