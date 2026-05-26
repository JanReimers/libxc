/*
  Generated from python/mgga_exc/mgga_c_m08.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_m08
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

static inline void m08_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {
  mgga_c_m08_params *params = (mgga_c_m08_params *)(p->params);
  double _hc0[6];
  f_pw(p, rs, z, _hc0);
  double _hc1[21];
  f_pbe(p, rs, z, xt, 0, 0, _hc1);
  const double _t1 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t2 = z + 0.1e1;
  const double _t3 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t4 = 0.5e1*_t3;
  const double _t5 = 0.1e1 - z;
  const double _t6 = (_t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t7 = 0.5e1*_t6;
  const double _t8 = _t4*ts0 + _t7*ts1;
  const double _t9 = _t1 + _t8;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = -_t1 + _t8;
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*params->m08_a[1];
  const double _t14 = -_t13;
  const double _t15 = pow(_t11, 0.10e2);
  const double _t16 = pow(_t9, -0.10e2);
  const double _t17 = _t15*_t16;
  const double _t18 = _t17*params->m08_a[10];
  const double _t19 = (_t11 * _t11);
  const double _t20 = (0.1e1 / (_t9 * _t9));
  const double _t21 = _t19*_t20;
  const double _t22 = _t21*params->m08_a[2];
  const double _t23 = (_t11 * _t11 * _t11 * _t11);
  const double _t24 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t25 = _t23*_t24;
  const double _t26 = _t25*params->m08_a[4];
  const double _t27 = pow(_t11, 0.6e1);
  const double _t28 = pow(_t9, -0.6e1);
  const double _t29 = _t27*_t28;
  const double _t30 = _t29*params->m08_a[6];
  const double _t31 = pow(_t11, 0.8e1);
  const double _t32 = pow(_t9, -0.8e1);
  const double _t33 = _t31*_t32;
  const double _t34 = _t33*params->m08_a[8];
  const double _t35 = pow(_t11, 0.11e2);
  const double _t36 = pow(_t9, -0.11e2);
  const double _t37 = _t35*_t36;
  const double _t38 = _t37*params->m08_a[11];
  const double _t39 = (_t11 * _t11 * _t11);
  const double _t40 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t41 = _t39*_t40;
  const double _t42 = _t41*params->m08_a[3];
  const double _t43 = pow(_t11, 0.5e1);
  const double _t44 = pow(_t9, -0.5e1);
  const double _t45 = _t43*_t44;
  const double _t46 = _t45*params->m08_a[5];
  const double _t47 = pow(_t11, 0.7e1);
  const double _t48 = pow(_t9, -0.7e1);
  const double _t49 = _t47*_t48;
  const double _t50 = _t49*params->m08_a[7];
  const double _t51 = pow(_t11, 0.9e1);
  const double _t52 = pow(_t9, -0.9e1);
  const double _t53 = _t51*_t52;
  const double _t54 = _t53*params->m08_a[9];
  const double _t55 = _t18 + _t22 + _t26 + _t30 + _t34 - _t38 - _t42 - _t46 - _t50 - _t54 + params->m08_a[0];
  const double _t56 = _t14 + _t55;
  const double _t57 = _hc0[0] - _hc1[0];
  const double _t58 = _t12*params->m08_b[1];
  const double _t59 = -_t58;
  const double _t60 = _t17*params->m08_b[10];
  const double _t61 = _t21*params->m08_b[2];
  const double _t62 = _t25*params->m08_b[4];
  const double _t63 = _t29*params->m08_b[6];
  const double _t64 = _t33*params->m08_b[8];
  const double _t65 = _t37*params->m08_b[11];
  const double _t66 = _t41*params->m08_b[3];
  const double _t67 = _t45*params->m08_b[5];
  const double _t68 = _t49*params->m08_b[7];
  const double _t69 = _t53*params->m08_b[9];
  const double _t70 = _t60 + _t61 + _t62 + _t63 + _t64 - _t65 - _t66 - _t67 - _t68 - _t69 + params->m08_b[0];
  const double _t71 = _t59 + _t70;
  const double _t72 = -_t11;
  const double _t73 = _t20*(_t72 * _t72);
  const double _t74 = 0.2e1*params->m08_a[2];
  const double _t75 = 0.3e1*params->m08_a[3];
  const double _t76 = _t40*(_t72 * _t72 * _t72);
  const double _t77 = 0.4e1*params->m08_a[4];
  const double _t78 = _t24*(_t72 * _t72 * _t72 * _t72);
  const double _t79 = 0.5e1*params->m08_a[5];
  const double _t80 = _t44*pow(_t72, 0.5e1);
  const double _t81 = 0.6e1*params->m08_a[6];
  const double _t82 = _t28*pow(_t72, 0.6e1);
  const double _t83 = 0.7e1*params->m08_a[7];
  const double _t84 = _t48*pow(_t72, 0.7e1);
  const double _t85 = 0.8e1*params->m08_a[8];
  const double _t86 = _t32*pow(_t72, 0.8e1);
  const double _t87 = 0.9e1*params->m08_a[9];
  const double _t88 = _t52*pow(_t72, 0.9e1);
  const double _t89 = 0.10e2*params->m08_a[10];
  const double _t90 = _t16*pow(_t72, 0.10e2);
  const double _t91 = 0.11e2*params->m08_a[11];
  const double _t92 = _t36*pow(_t72, 0.11e2);
  const double _t93 = _t10*_t72;
  const double _t94 = _t93*params->m08_a[1];
  const double _t95 = _t74*_t93 + _t94 + params->m08_a[1];
  const double _t96 = _t73*_t74 + _t73*_t75 + _t75*_t76 + _t76*_t77 + _t77*_t78 + _t78*_t79 + _t79*_t80 + _t80*_t81 + _t81*_t82 + _t82*_t83 + _t83*_t84 + _t84*_t85 + _t85*_t86 + _t86*_t87 + _t87*_t88 + _t88*_t89 + _t89*_t90 + _t90*_t91 + _t91*_t92 + _t95;
  const double _t97 = _hc0[0]*_t96;
  const double _t98 = 0.2e1*params->m08_b[2];
  const double _t99 = 0.3e1*params->m08_b[3];
  const double _t100 = 0.4e1*params->m08_b[4];
  const double _t101 = 0.5e1*params->m08_b[5];
  const double _t102 = 0.6e1*params->m08_b[6];
  const double _t103 = 0.7e1*params->m08_b[7];
  const double _t104 = 0.8e1*params->m08_b[8];
  const double _t105 = 0.9e1*params->m08_b[9];
  const double _t106 = 0.10e2*params->m08_b[10];
  const double _t107 = 0.11e2*params->m08_b[11];
  const double _t108 = _t93*params->m08_b[1];
  const double _t109 = _t93*params->m08_b[2];
  const double _t110 = _t108 + 0.2e1*_t109 + params->m08_b[1];
  const double _t111 = _t100*_t76 + _t100*_t78 + _t101*_t78 + _t101*_t80 + _t102*_t80 + _t102*_t82 + _t103*_t82 + _t103*_t84 + _t104*_t84 + _t104*_t86 + _t105*_t86 + _t105*_t88 + _t106*_t88 + _t106*_t90 + _t107*_t90 + _t107*_t92 + _t110 + _t73*_t98 + _t73*_t99 + _t76*_t99;
  const double _t112 = _t10*(_t111*_t57 - _t97);
  const double _t113 = 0.100e3*_t53;
  const double _t114 = 0.64e2*_t49;
  const double _t115 = 0.55e2*_t53;
  const double _t116 = 0.36e2*_t45;
  const double _t117 = 0.36e2*_t49;
  const double _t118 = 0.21e2*_t45;
  const double _t119 = 0.16e2*_t41;
  const double _t120 = 0.10e2*_t41;
  const double _t121 = 0.4e1*_t12;
  const double _t122 = 0.6e1*_t21;
  const double _t123 = 0.9e1*_t21;
  const double _t124 = 0.15e2*_t25;
  const double _t125 = 0.25e2*_t25;
  const double _t126 = 0.28e2*_t29;
  const double _t127 = 0.45e2*_t33;
  const double _t128 = 0.49e2*_t29;
  const double _t129 = 0.81e2*_t33;
  const double _t130 = 0.121e3*_t17;
  const double _t131 = _t14 + params->m08_a[1];
  const double _t132 = _t59 + params->m08_b[1];
  const double _t133 = 0.50e2*_t20*(_hc0[0]*(-_t113*params->m08_a[10] - _t114*params->m08_a[8] - _t115*params->m08_a[11] - _t116*params->m08_a[6] - _t117*params->m08_a[9] - _t118*params->m08_a[7] - _t119*params->m08_a[4] - _t12*_t75 - _t120*params->m08_a[5] - _t121*params->m08_a[2] + _t122*params->m08_a[4] + _t123*params->m08_a[3] + _t124*params->m08_a[6] + _t125*params->m08_a[5] + _t126*params->m08_a[8] + _t127*params->m08_a[10] + _t128*params->m08_a[7] + _t129*params->m08_a[9] + _t130*params->m08_a[11] + _t131 + 0.55e2*_t18 + 0.3e1*_t22 + 0.10e2*_t26 + 0.21e2*_t30 + 0.36e2*_t34 - 0.66e2*_t38 - 0.6e1*_t42 - 0.15e2*_t46 - 0.28e2*_t50 - 0.45e2*_t54 + params->m08_a[2]) - _t57*(-_t113*params->m08_b[10] - _t114*params->m08_b[8] - _t115*params->m08_b[11] - _t116*params->m08_b[6] - _t117*params->m08_b[9] - _t118*params->m08_b[7] - _t119*params->m08_b[4] - _t12*_t99 - _t120*params->m08_b[5] - _t121*params->m08_b[2] + _t122*params->m08_b[4] + _t123*params->m08_b[3] + _t124*params->m08_b[6] + _t125*params->m08_b[5] + _t126*params->m08_b[8] + _t127*params->m08_b[10] + _t128*params->m08_b[7] + _t129*params->m08_b[9] + _t130*params->m08_b[11] + _t132 + 0.55e2*_t60 + 0.3e1*_t61 + 0.10e2*_t62 + 0.21e2*_t63 + 0.36e2*_t64 - 0.66e2*_t65 - 0.6e1*_t66 - 0.15e2*_t67 - 0.28e2*_t68 - 0.45e2*_t69 + params->m08_b[2]));
  const double _t134 = (0.1e1 / 0.2e1)*params->m08_b[1];
  const double _t135 = 0.10e2*_t10;
  const double _t136 = _hc1[6]*_t135*(_t109 + _t134*_t93 + _t134 + (0.11e2 / 0.2e1)*_t17*params->m08_b[11] + (0.3e1 / 0.2e1)*_t21*params->m08_b[3] + (0.5e1 / 0.2e1)*_t25*params->m08_b[5] + (0.7e1 / 0.2e1)*_t29*params->m08_b[7] + (0.9e1 / 0.2e1)*_t33*params->m08_b[9] - 0.2e1*_t41*params->m08_b[4] - 0.3e1*_t45*params->m08_b[6] - 0.4e1*_t49*params->m08_b[8] - 0.5e1*_t53*params->m08_b[10] + 0.5e1*_t60 + _t61 + 0.2e1*_t62 + 0.3e1*_t63 + 0.4e1*_t64 - 0.11e2 / 0.2e1*_t65 - 0.3e1 / 0.2e1*_t66 - 0.5e1 / 0.2e1*_t67 - 0.7e1 / 0.2e1*_t68 - 0.9e1 / 0.2e1*_t69);
  const double _t137 = _t55 + _t94;
  const double _t138 = _hc0[1] - _hc1[10];
  const double _t139 = _t108 + _t70;
  const double _t140 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t141 = (POW_1_3(_t5) * POW_1_3(_t5));
  const double _t142 = _t140*ts0 - _t141*ts1;
  const double _t143 = _t10*_t142;
  const double _t144 = (0.25e2 / 0.3e1)*_t143;
  const double _t145 = 0.3e1*_t5;
  const double _t146 = 0.11e2*_t38;
  const double _t147 = _t53*_t89;
  const double _t148 = 0.9e1*_t54;
  const double _t149 = _t49*_t85;
  const double _t150 = 0.7e1*_t50;
  const double _t151 = _t45*_t81;
  const double _t152 = 0.5e1*_t46;
  const double _t153 = _t41*_t77;
  const double _t154 = 0.3e1*_t42;
  const double _t155 = 0.2e1*_t22;
  const double _t156 = _t21*_t75;
  const double _t157 = 0.4e1*_t26;
  const double _t158 = _t25*_t79;
  const double _t159 = 0.6e1*_t30;
  const double _t160 = _t29*_t83;
  const double _t161 = 0.8e1*_t34;
  const double _t162 = _t33*_t87;
  const double _t163 = 0.10e2*_t18;
  const double _t164 = _t17*_t91;
  const double _t165 = -_t146 - _t147 - _t148 - _t149 - _t150 - _t151 - _t152 - _t153 - _t154 + _t155 + _t156 + _t157 + _t158 + _t159 + _t160 + _t161 + _t162 + _t163 + _t164;
  const double _t166 = _hc0[1]*(_t165 + _t95);
  const double _t167 = 0.11e2*_t65;
  const double _t168 = _t106*_t53;
  const double _t169 = 0.9e1*_t69;
  const double _t170 = _t104*_t49;
  const double _t171 = 0.7e1*_t68;
  const double _t172 = _t102*_t45;
  const double _t173 = 0.5e1*_t67;
  const double _t174 = _t100*_t41;
  const double _t175 = 0.3e1*_t66;
  const double _t176 = 0.2e1*_t61;
  const double _t177 = _t21*_t99;
  const double _t178 = 0.4e1*_t62;
  const double _t179 = _t101*_t25;
  const double _t180 = 0.6e1*_t63;
  const double _t181 = _t103*_t29;
  const double _t182 = 0.8e1*_t64;
  const double _t183 = _t105*_t33;
  const double _t184 = 0.10e2*_t60;
  const double _t185 = _t107*_t17;
  const double _t186 = -_t167 - _t168 - _t169 - _t170 - _t171 - _t172 - _t173 - _t174 - _t175 + _t176 + _t177 + _t178 + _t179 + _t180 + _t181 + _t182 + _t183 + _t184 + _t185;
  const double _t187 = _t110 + _t186;
  const double _t188 = _t138*_t187;
  const double _t189 = _t12*_t74;
  const double _t190 = _t142*_t5;
  const double _t191 = _t135*_t190;
  const double _t192 = _t16*_t51;
  const double _t193 = _t190*_t192;
  const double _t194 = 0.1000e4*_t193;
  const double _t195 = _t35/pow(_t9, 0.12e2);
  const double _t196 = 0.660e3*_t195;
  const double _t197 = _t196*params->m08_a[11];
  const double _t198 = _t32*_t47;
  const double _t199 = _t190*_t198;
  const double _t200 = 0.640e3*_t199;
  const double _t201 = 0.550e3*_t193;
  const double _t202 = 0.450e3*_t193;
  const double _t203 = _t28*_t43;
  const double _t204 = _t190*_t203;
  const double _t205 = 0.360e3*_t204;
  const double _t206 = 0.360e3*_t199;
  const double _t207 = 0.280e3*_t199;
  const double _t208 = 0.210e3*_t204;
  const double _t209 = _t24*_t39;
  const double _t210 = _t190*_t209;
  const double _t211 = 0.160e3*_t210;
  const double _t212 = 0.150e3*_t204;
  const double _t213 = 0.100e3*_t210;
  const double _t214 = 0.60e2*_t210;
  const double _t215 = _t11*_t20;
  const double _t216 = _t190*_t215;
  const double _t217 = 0.40e2*_t216;
  const double _t218 = 0.30e2*_t216;
  const double _t219 = 0.10e2*_t216;
  const double _t220 = _t19*_t40;
  const double _t221 = _t190*_t220;
  const double _t222 = 0.30e2*_t221;
  const double _t223 = 0.60e2*_t221;
  const double _t224 = 0.90e2*_t221;
  const double _t225 = _t23*_t44;
  const double _t226 = _t190*_t225;
  const double _t227 = 0.100e3*_t226;
  const double _t228 = 0.150e3*_t226;
  const double _t229 = _t27*_t48;
  const double _t230 = _t190*_t229;
  const double _t231 = 0.210e3*_t230;
  const double _t232 = 0.250e3*_t225;
  const double _t233 = _t190*_t232;
  const double _t234 = 0.280e3*_t230;
  const double _t235 = _t31*_t52;
  const double _t236 = _t190*_t235;
  const double _t237 = 0.360e3*_t236;
  const double _t238 = 0.450e3*_t236;
  const double _t239 = 0.490e3*_t230;
  const double _t240 = _t15*_t36;
  const double _t241 = _t190*_t240;
  const double _t242 = 0.550e3*_t241;
  const double _t243 = 0.810e3*_t236;
  const double _t244 = 0.5e1*_hc0[0];
  const double _t245 = _t12*_t98;
  const double _t246 = 0.10e2*_t10*params->m08_b[1];
  const double _t247 = _t190*params->m08_b[11];
  const double _t248 = 0.1210e4*_t240;
  const double _t249 = 0.5e1*_t57;
  const double _t250 = (0.5e1 / 0.3e1)*_t10;
  const double _t251 = 0.3e1*_t2;
  const double _t252 = _t142*_t2;
  const double _t253 = _t135*_t252;
  const double _t254 = _t215*_t252;
  const double _t255 = 0.10e2*_t254;
  const double _t256 = 0.40e2*_t254;
  const double _t257 = 0.30e2*_t254;
  const double _t258 = _t235*_t252;
  const double _t259 = 0.450e3*_t258;
  const double _t260 = _t192*_t252;
  const double _t261 = 0.1000e4*_t260;
  const double _t262 = 0.550e3*_t240*_t252;
  const double _t263 = 0.550e3*_t260;
  const double _t264 = _t220*_t252;
  const double _t265 = 0.30e2*_t264;
  const double _t266 = 0.90e2*_t264;
  const double _t267 = _t209*_t252;
  const double _t268 = 0.60e2*_t267;
  const double _t269 = 0.60e2*_t264;
  const double _t270 = 0.160e3*_t267;
  const double _t271 = _t225*_t252;
  const double _t272 = 0.100e3*_t271;
  const double _t273 = 0.100e3*_t267;
  const double _t274 = _t232*_t252;
  const double _t275 = _t203*_t252;
  const double _t276 = 0.150e3*_t275;
  const double _t277 = 0.150e3*_t271;
  const double _t278 = 0.360e3*_t275;
  const double _t279 = _t229*_t252;
  const double _t280 = 0.210e3*_t279;
  const double _t281 = 0.210e3*_t275;
  const double _t282 = 0.490e3*_t279;
  const double _t283 = _t198*_t252;
  const double _t284 = 0.280e3*_t283;
  const double _t285 = 0.280e3*_t279;
  const double _t286 = 0.640e3*_t283;
  const double _t287 = 0.360e3*_t258;
  const double _t288 = 0.360e3*_t283;
  const double _t289 = 0.810e3*_t258;
  const double _t290 = 0.450e3*_t260;
  const double _t291 = _t252*params->m08_b[11];
  const double _t292 = (0.50e2 / 0.3e1)*_t143;
  const double _t293 = ts1/POW_1_3(_t5) + ts0/POW_1_3(_t2);
  const double _t294 = (_t142 * _t142);
  const double _t295 = 0.25e2*_t215*_t294;
  const double _t296 = 0.100e3*_t215;
  const double _t297 = 0.75e2*_t215;
  const double _t298 = _t294*params->m08_a[3];
  const double _t299 = 0.2500e4*_t192;
  const double _t300 = 0.1375e4*_t192;
  const double _t301 = _t294*params->m08_a[11];
  const double _t302 = 0.1650e4*_t195;
  const double _t303 = 0.150e3*_t209;
  const double _t304 = 0.400e3*_t209;
  const double _t305 = 0.250e3*_t209;
  const double _t306 = _t294*params->m08_a[5];
  const double _t307 = 0.375e3*_t203;
  const double _t308 = 0.900e3*_t203;
  const double _t309 = 0.525e3*_t203;
  const double _t310 = _t294*params->m08_a[7];
  const double _t311 = 0.700e3*_t198;
  const double _t312 = 0.1600e4*_t198;
  const double _t313 = 0.900e3*_t198;
  const double _t314 = _t294*params->m08_a[9];
  const double _t315 = 0.1125e4*_t192;
  const double _t316 = (0.50e2 / 0.9e1)*_t10;
  const double _t317 = _t294*params->m08_b[3];
  const double _t318 = _t294*params->m08_b[11];
  const double _t319 = _t294*params->m08_b[5];
  const double _t320 = _t294*params->m08_b[7];
  const double _t321 = _t294*params->m08_b[9];
  const double _t322 = _hc0[3] - _hc1[15];
  const double _t323 = _hc0[3]*_t96;
  const double _t324 = _t10*(_t111*_t322 - _t323);

  const double f = _hc0[0]*_t56 - _t57*_t71;
  const double df_dts1 = _t112*_t7;
  const double d2f_dts12 = _t133*(_t5 * _t5 * _t5 * POW_1_3(_t5));
  const double df_dts0 = _t112*_t4;
  const double d2f_dts0_dts1 = _t133*_t3*_t6;
  const double d2f_dts02 = _t133*(_t2 * _t2 * _t2 * POW_1_3(_t2));
  const double df_dxs1 = 0;
  const double d2f_dxs1_dts1 = 0;
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = 0;
  const double df_dxs0 = 0;
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0;
  const double df_dxt = _hc1[6]*_t71;
  const double d2f_dxt_dts1 = -_t136*_t6;
  const double d2f_dxt_dts0 = -_t136*_t3;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _hc1[9]*_t71;
  const double df_dz = _hc0[1]*_t137 + (0.25e2 / 0.3e1)*_t10*_t111*_t142*_t57 - _t138*_t139 - _t144*_t97;
  const double d2f_dz_dts1 = _t141*_t250*(-_t145*_t166 + _t145*_t188 + _t244*(_t131 + _t165 - _t189 - _t190*_t197 + _t191*params->m08_a[1] + _t191*params->m08_a[2] - _t194*params->m08_a[10] - _t200*params->m08_a[8] - _t201*params->m08_a[11] - _t202*params->m08_a[9] - _t205*params->m08_a[6] - _t206*params->m08_a[9] - _t207*params->m08_a[7] - _t208*params->m08_a[7] - _t211*params->m08_a[4] - _t212*params->m08_a[5] - _t213*params->m08_a[5] - _t214*params->m08_a[3] - _t217*params->m08_a[2] - _t218*params->m08_a[3] - _t219*params->m08_a[1] + _t222*params->m08_a[2] + _t223*params->m08_a[4] + _t224*params->m08_a[3] + _t227*params->m08_a[4] + _t228*params->m08_a[6] + _t231*params->m08_a[6] + _t233*params->m08_a[5] + _t234*params->m08_a[8] + _t237*params->m08_a[8] + _t238*params->m08_a[10] + _t239*params->m08_a[7] + 0.1210e4*_t241*params->m08_a[11] + _t242*params->m08_a[10] + _t243*params->m08_a[9]) - _t249*(_t132 + _t186 + _t190*_t246 + _t191*params->m08_b[2] - _t194*params->m08_b[10] - _t196*_t247 - _t200*params->m08_b[8] - _t201*params->m08_b[11] - _t202*params->m08_b[9] - _t205*params->m08_b[6] - _t206*params->m08_b[9] - _t207*params->m08_b[7] - _t208*params->m08_b[7] - _t211*params->m08_b[4] - _t212*params->m08_b[5] - _t213*params->m08_b[5] - _t214*params->m08_b[3] - _t217*params->m08_b[2] - _t218*params->m08_b[3] - _t219*params->m08_b[1] + _t222*params->m08_b[2] + _t223*params->m08_b[4] + _t224*params->m08_b[3] + _t227*params->m08_b[4] + _t228*params->m08_b[6] + _t231*params->m08_b[6] + _t233*params->m08_b[5] + _t234*params->m08_b[8] + _t237*params->m08_b[8] + _t238*params->m08_b[10] + _t239*params->m08_b[7] + _t242*params->m08_b[10] + _t243*params->m08_b[9] - _t245 + _t247*_t248));
  const double d2f_dz_dts0 = _t140*_t250*(-_t166*_t251 + _t188*_t251 + _t244*(_t13 + _t146 + _t147 + _t148 + _t149 + _t150 + _t151 + _t152 + _t153 + _t154 - _t155 - _t156 - _t157 - _t158 - _t159 - _t160 - _t161 - _t162 - _t163 - _t164 + _t189 - _t197*_t252 + _t248*_t252*params->m08_a[11] + _t253*params->m08_a[1] + _t253*params->m08_a[2] - _t255*params->m08_a[1] - _t256*params->m08_a[2] - _t257*params->m08_a[3] + _t259*params->m08_a[10] - _t261*params->m08_a[10] + _t262*params->m08_a[10] - _t263*params->m08_a[11] + _t265*params->m08_a[2] + _t266*params->m08_a[3] - _t268*params->m08_a[3] + _t269*params->m08_a[4] - _t270*params->m08_a[4] + _t272*params->m08_a[4] - _t273*params->m08_a[5] + _t274*params->m08_a[5] - _t276*params->m08_a[5] + _t277*params->m08_a[6] - _t278*params->m08_a[6] + _t280*params->m08_a[6] - _t281*params->m08_a[7] + _t282*params->m08_a[7] - _t284*params->m08_a[7] + _t285*params->m08_a[8] - _t286*params->m08_a[8] + _t287*params->m08_a[8] - _t288*params->m08_a[9] + _t289*params->m08_a[9] - _t290*params->m08_a[9] - params->m08_a[1]) - _t249*(_t167 + _t168 + _t169 + _t170 + _t171 + _t172 + _t173 + _t174 + _t175 - _t176 - _t177 - _t178 - _t179 - _t180 - _t181 - _t182 - _t183 - _t184 - _t185 - _t196*_t291 + _t245 + _t246*_t252 + _t248*_t291 + _t253*params->m08_b[2] - _t255*params->m08_b[1] - _t256*params->m08_b[2] - _t257*params->m08_b[3] + _t259*params->m08_b[10] - _t261*params->m08_b[10] + _t262*params->m08_b[10] - _t263*params->m08_b[11] + _t265*params->m08_b[2] + _t266*params->m08_b[3] - _t268*params->m08_b[3] + _t269*params->m08_b[4] - _t270*params->m08_b[4] + _t272*params->m08_b[4] - _t273*params->m08_b[5] + _t274*params->m08_b[5] - _t276*params->m08_b[5] + _t277*params->m08_b[6] - _t278*params->m08_b[6] + _t280*params->m08_b[6] - _t281*params->m08_b[7] + _t282*params->m08_b[7] - _t284*params->m08_b[7] + _t285*params->m08_b[8] - _t286*params->m08_b[8] + _t287*params->m08_b[8] - _t288*params->m08_b[9] + _t289*params->m08_b[9] - _t290*params->m08_b[9] + _t58 - params->m08_b[1]));
  const double d2f_dz_dxs1 = 0;
  const double d2f_dz_dxs0 = 0;
  const double d2f_dz_dxt = _hc1[13]*_t71 - _hc1[6]*_t144*_t187;
  const double d2f_dz2 = _hc0[0]*_t316*(_t10*_t11*_t293*params->m08_a[1] + 0.2e1*_t10*_t11*_t293*params->m08_a[2] + 0.25e2*_t10*_t294*params->m08_a[1] + 0.25e2*_t10*_t294*params->m08_a[2] + 0.1375e4*_t15*_t294*_t36*params->m08_a[10] + 0.3025e4*_t15*_t294*_t36*params->m08_a[11] - _t155*_t293 - _t156*_t293 - _t157*_t293 - _t158*_t293 - _t159*_t293 - _t160*_t293 - _t161*_t293 - _t162*_t293 - _t163*_t293 - _t164*_t293 + 0.75e2*_t19*_t294*_t40*params->m08_a[2] + 0.225e3*_t19*_t294*_t40*params->m08_a[3] + 0.150e3*_t19*_t294*_t40*params->m08_a[4] + 0.250e3*_t23*_t294*_t44*params->m08_a[4] + 0.625e3*_t23*_t294*_t44*params->m08_a[5] + 0.375e3*_t23*_t294*_t44*params->m08_a[6] + 0.525e3*_t27*_t294*_t48*params->m08_a[6] + 0.1225e4*_t27*_t294*_t48*params->m08_a[7] + 0.700e3*_t27*_t294*_t48*params->m08_a[8] + 0.11e2*_t293*_t35*_t36*params->m08_a[11] + 0.3e1*_t293*_t39*_t40*params->m08_a[3] + 0.4e1*_t293*_t39*_t40*params->m08_a[4] + 0.5e1*_t293*_t43*_t44*params->m08_a[5] + 0.6e1*_t293*_t43*_t44*params->m08_a[6] + 0.7e1*_t293*_t47*_t48*params->m08_a[7] + 0.8e1*_t293*_t47*_t48*params->m08_a[8] + 0.10e2*_t293*_t51*_t52*params->m08_a[10] + 0.9e1*_t293*_t51*_t52*params->m08_a[9] - _t293*params->m08_a[1] - _t294*_t296*params->m08_a[2] - _t294*_t299*params->m08_a[10] - _t294*_t304*params->m08_a[4] - _t294*_t308*params->m08_a[6] + 0.1125e4*_t294*_t31*_t52*params->m08_a[10] + 0.900e3*_t294*_t31*_t52*params->m08_a[8] + 0.2025e4*_t294*_t31*_t52*params->m08_a[9] - _t294*_t312*params->m08_a[8] - _t295*params->m08_a[1] - _t297*_t298 - _t298*_t303 - _t300*_t301 - _t301*_t302 - _t305*_t306 - _t306*_t307 - _t309*_t310 - _t310*_t311 - _t313*_t314 - _t314*_t315) + _hc0[2]*_t56 - _t166*_t292 + _t188*_t292 - _t316*_t57*(_t10*_t11*_t293*params->m08_b[1] + 0.2e1*_t10*_t11*_t293*params->m08_b[2] + 0.25e2*_t10*_t294*params->m08_b[1] + 0.25e2*_t10*_t294*params->m08_b[2] + 0.1375e4*_t15*_t294*_t36*params->m08_b[10] + 0.3025e4*_t15*_t294*_t36*params->m08_b[11] - _t176*_t293 - _t177*_t293 - _t178*_t293 - _t179*_t293 - _t180*_t293 - _t181*_t293 - _t182*_t293 - _t183*_t293 - _t184*_t293 - _t185*_t293 + 0.75e2*_t19*_t294*_t40*params->m08_b[2] + 0.225e3*_t19*_t294*_t40*params->m08_b[3] + 0.150e3*_t19*_t294*_t40*params->m08_b[4] + 0.250e3*_t23*_t294*_t44*params->m08_b[4] + 0.625e3*_t23*_t294*_t44*params->m08_b[5] + 0.375e3*_t23*_t294*_t44*params->m08_b[6] + 0.525e3*_t27*_t294*_t48*params->m08_b[6] + 0.1225e4*_t27*_t294*_t48*params->m08_b[7] + 0.700e3*_t27*_t294*_t48*params->m08_b[8] + 0.11e2*_t293*_t35*_t36*params->m08_b[11] + 0.3e1*_t293*_t39*_t40*params->m08_b[3] + 0.4e1*_t293*_t39*_t40*params->m08_b[4] + 0.5e1*_t293*_t43*_t44*params->m08_b[5] + 0.6e1*_t293*_t43*_t44*params->m08_b[6] + 0.7e1*_t293*_t47*_t48*params->m08_b[7] + 0.8e1*_t293*_t47*_t48*params->m08_b[8] + 0.10e2*_t293*_t51*_t52*params->m08_b[10] + 0.9e1*_t293*_t51*_t52*params->m08_b[9] - _t293*params->m08_b[1] - _t294*_t296*params->m08_b[2] - _t294*_t299*params->m08_b[10] - _t294*_t304*params->m08_b[4] - _t294*_t308*params->m08_b[6] + 0.1125e4*_t294*_t31*_t52*params->m08_b[10] + 0.900e3*_t294*_t31*_t52*params->m08_b[8] + 0.2025e4*_t294*_t31*_t52*params->m08_b[9] - _t294*_t312*params->m08_b[8] - _t295*params->m08_b[1] - _t297*_t317 - _t300*_t318 - _t302*_t318 - _t303*_t317 - _t305*_t319 - _t307*_t319 - _t309*_t320 - _t311*_t320 - _t313*_t321 - _t315*_t321) - _t71*(_hc0[2] - _hc1[14]);
  const double df_drs = _hc0[3]*_t56 - _t322*_t71;
  const double d2f_drs_dts1 = _t324*_t7;
  const double d2f_drs_dts0 = _t324*_t4;
  const double d2f_drs_dxs1 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d2f_drs_dxt = _hc1[18]*_t71;
  const double d2f_drs_dz = _hc0[4]*_t137 + (0.25e2 / 0.3e1)*_t10*_t111*_t142*_t322 - _t139*(_hc0[4] - _hc1[19]) - _t144*_t323;
  const double d2f_drs2 = _hc0[5]*_t56 - _t71*(_hc0[5] - _hc1[20]);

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
  mgga_c_m08_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m08_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t1 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t2 = 0.10e2*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = _t1 + _t2;
  const double _t4 = _t1 - _t2;
  const double _t5 = _t4/_t3;
  const double _t6 = pow(_t4, 0.10e2)/pow(_t3, 0.10e2);
  const double _t7 = pow(_t4, 0.11e2)/pow(_t3, 0.11e2);
  const double _t8 = (_t4 * _t4)/(_t3 * _t3);
  const double _t9 = (_t4 * _t4 * _t4)/(_t3 * _t3 * _t3);
  const double _t10 = (_t4 * _t4 * _t4 * _t4)/(_t3 * _t3 * _t3 * _t3);
  const double _t11 = pow(_t4, 0.5e1)/pow(_t3, 0.5e1);
  const double _t12 = pow(_t4, 0.6e1)/pow(_t3, 0.6e1);
  const double _t13 = pow(_t4, 0.7e1)/pow(_t3, 0.7e1);
  const double _t14 = pow(_t4, 0.8e1)/pow(_t3, 0.8e1);
  const double _t15 = pow(_t4, 0.9e1)/pow(_t3, 0.9e1);
  const double _t16 = (M_PI * M_PI);
  const double _t17 = 0.1e1 - M_LN2;
  const double _t18 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t19 = (_t18 * _t18 * _t18);
  const double _t20 = (0.1e1 / (_t17));
  const double _t21 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t20*gaa/((_t18 * _t18)*(na * na * POW_1_3(na)));
  const double _t22 = _t21/expm1(-_hc0[0]*_t16*_t20/_t19);
  const double _t23 = M_CBRT3;
  const double _t24 = (0.1e1 / 0.768e3)*_t23*(_t22 + 0.16e2*_t23);

  const double zk = _hc0[0]*(_t10*params->m08_a[4] + _t11*params->m08_a[5] + _t12*params->m08_a[6] + _t13*params->m08_a[7] + _t14*params->m08_a[8] + _t15*params->m08_a[9] + _t5*params->m08_a[1] + _t6*params->m08_a[10] + _t7*params->m08_a[11] + _t8*params->m08_a[2] + _t9*params->m08_a[3] + params->m08_a[0]) + _t17*_t19*(_t10*params->m08_b[4] + _t11*params->m08_b[5] + _t12*params->m08_b[6] + _t13*params->m08_b[7] + _t14*params->m08_b[8] + _t15*params->m08_b[9] + _t5*params->m08_b[1] + _t6*params->m08_b[10] + _t7*params->m08_b[11] + _t8*params->m08_b[2] + _t9*params->m08_b[3] + params->m08_b[0])*log1p(_t21*_t24/(_t22*_t24 + 0.1e1))/_t16;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_m08_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m08_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = 0.10e2*_t4;
  const double _t6 = _t5*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = _t3 + _t6;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t3 - _t6;
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*params->m08_a[1];
  const double _t12 = pow(_t9, 0.10e2)/pow(_t7, 0.10e2);
  const double _t13 = _t12*params->m08_a[10];
  const double _t14 = pow(_t9, 0.11e2)/pow(_t7, 0.11e2);
  const double _t15 = _t14*params->m08_a[11];
  const double _t16 = (_t9 * _t9)/(_t7 * _t7);
  const double _t17 = _t16*params->m08_a[2];
  const double _t18 = (_t9 * _t9 * _t9)/(_t7 * _t7 * _t7);
  const double _t19 = _t18*params->m08_a[3];
  const double _t20 = (_t9 * _t9 * _t9 * _t9)/(_t7 * _t7 * _t7 * _t7);
  const double _t21 = _t20*params->m08_a[4];
  const double _t22 = pow(_t9, 0.5e1)/pow(_t7, 0.5e1);
  const double _t23 = _t22*params->m08_a[5];
  const double _t24 = pow(_t9, 0.6e1)/pow(_t7, 0.6e1);
  const double _t25 = _t24*params->m08_a[6];
  const double _t26 = pow(_t9, 0.7e1)/pow(_t7, 0.7e1);
  const double _t27 = _t26*params->m08_a[7];
  const double _t28 = pow(_t9, 0.8e1)/pow(_t7, 0.8e1);
  const double _t29 = _t28*params->m08_a[8];
  const double _t30 = pow(_t9, 0.9e1)/pow(_t7, 0.9e1);
  const double _t31 = _t30*params->m08_a[9];
  const double _t32 = _t11 + _t13 + _t15 + _t17 + _t19 + _t21 + _t23 + _t25 + _t27 + _t29 + _t31 + params->m08_a[0];
  const double _t33 = _t10*params->m08_b[1];
  const double _t34 = _t12*params->m08_b[10];
  const double _t35 = _t14*params->m08_b[11];
  const double _t36 = _t16*params->m08_b[2];
  const double _t37 = _t18*params->m08_b[3];
  const double _t38 = _t20*params->m08_b[4];
  const double _t39 = _t22*params->m08_b[5];
  const double _t40 = _t24*params->m08_b[6];
  const double _t41 = _t26*params->m08_b[7];
  const double _t42 = _t28*params->m08_b[8];
  const double _t43 = _t30*params->m08_b[9];
  const double _t44 = _t33 + _t34 + _t35 + _t36 + _t37 + _t38 + _t39 + _t40 + _t41 + _t42 + _t43 + params->m08_b[0];
  const double _t45 = (M_PI * M_PI);
  const double _t46 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t47 = (_t46 * _t46 * _t46);
  const double _t48 = 0.1e1 - M_LN2;
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = _t49/_t47;
  const double _t54 = (M_PI * M_PI * M_CBRTPI);
  const double _t55 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t56 = (0.1e1 / (_t46 * _t46));
  const double _t60 = M_CBRT3;
  const double _t67 = (0.1e1 / (na * POW_1_3(na)));
  const double _t68 = 0.2e1*_t10;
  const double _t69 = 0.10e2*_t30;
  const double _t70 = 0.11e2*_t12;
  const double _t71 = 0.3e1*_t16;
  const double _t72 = 0.4e1*_t18;
  const double _t73 = 0.5e1*_t20;
  const double _t74 = 0.6e1*_t22;
  const double _t75 = 0.7e1*_t24;
  const double _t76 = 0.8e1*_t26;
  const double _t77 = 0.9e1*_t28;
  const double _t79 = 0.100e3*_t4*_t8*ta/(na * na * POW_1_3(na) * POW_1_3(na));
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(na), 0, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t51 = -_hc0[0]*_t45*_t50;
  const double _t52 = expm1(_t51);
  const double _t53 = (0.1e1 / (_t52));
  const double _t57 = _hc1[0]*gaa;
  const double _t58 = _t49*_t54*_t55*_t56*_t57;
  const double _t59 = _t53*_t58;
  const double _t61 = _t59 + 0.16e2*_t60;
  const double _t62 = _t60*_t61;
  const double _t63 = _t59*_t62;
  const double _t64 = _t58*_t62;
  const double _t65 = _t47*_t48*log1p((0.1e1 / 0.768e3)*_t64/((0.1e1 / 0.768e3)*_t63 + 0.1e1))/_t45;
  const double _t66 = _hc0[0]*_t32 + _t44*_t65;
  const double _t78 = _hc0[0]*(_t11 + 0.10e2*_t13 + 0.11e2*_t15 + 0.2e1*_t17 + 0.3e1*_t19 + 0.4e1*_t21 + 0.5e1*_t23 + 0.6e1*_t25 + 0.7e1*_t27 + 0.8e1*_t29 + 0.9e1*_t31 + _t68*params->m08_a[2] + _t69*params->m08_a[10] + _t70*params->m08_a[11] + _t71*params->m08_a[3] + _t72*params->m08_a[4] + _t73*params->m08_a[5] + _t74*params->m08_a[6] + _t75*params->m08_a[7] + _t76*params->m08_a[8] + _t77*params->m08_a[9] + params->m08_a[1]);
  const double _t80 = _t65*(_t33 + 0.10e2*_t34 + 0.11e2*_t35 + 0.2e1*_t36 + 0.3e1*_t37 + 0.4e1*_t38 + 0.5e1*_t39 + 0.6e1*_t40 + 0.7e1*_t41 + 0.8e1*_t42 + 0.9e1*_t43 + _t68*params->m08_b[2] + _t69*params->m08_b[10] + _t70*params->m08_b[11] + _t71*params->m08_b[3] + _t72*params->m08_b[4] + _t73*params->m08_b[5] + _t74*params->m08_b[6] + _t75*params->m08_b[7] + _t76*params->m08_b[8] + _t77*params->m08_b[9] + params->m08_b[1]);
  const double _t81 = POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI)*_hc0[3]*exp(_t51);
  const double _t82 = _t49*_t53*_t56;
  const double _t83 = 0.28e2*_t54*_t57*_t60*_t82/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.224e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(na * na * na * POW_1_3(na)) + _t57*_t81/(pow(_t46, 0.5e1)*(_t48 * _t48)*(_t52 * _t52)*pow(na, 0.6e1));
  const double _t84 = (0.1e1 / ((_t63 + 0.768e3)));
  const double _t85 = _t57*_t84;
  const double _t86 = _t1*_t44*_t46/(_t64*_t84 + 0.1e1);

  const double zk = _t66;
  const double dF_dna = _t66 + (0.1e1 / 0.6e1)*na*(-_hc0[3]*_t2*_t32*_t67 + _t78*_t79 + _t79*_t80 - _t85*_t86*(-_t55*_t62*_t82*_t85*(_t50*_t53*_t61*_t81/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t54*_t83) + _t83));
  const double dF_dgaa = -0.2e1*_hc1[0]*_t60*_t67*_t84*_t86*(_t59 + 0.8e1*_t60)*(_t63*_t84 - 0.1e1);
  const double dF_dla = 0;
  const double dF_dta = -_t5*_t8*(_t78 + _t80)/(POW_1_3(na) * POW_1_3(na));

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
  mgga_c_m08_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m08_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t6 = 0.3e1*(M_PI * M_CBRTPI)*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = 0.10e2*_t7;
  const double _t9 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t10 = _t9*ta;
  const double _t11 = _t10*_t8;
  const double _t12 = _t11 + _t6;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = -_t11 + _t6;
  const double _t15 = _t13*_t14;
  const double _t16 = _t15*params->m08_a[1];
  const double _t17 = pow(_t14, 0.10e2);
  const double _t18 = pow(_t12, -0.10e2);
  const double _t19 = _t17*_t18;
  const double _t20 = _t19*params->m08_a[10];
  const double _t21 = pow(_t14, 0.11e2);
  const double _t22 = pow(_t12, -0.11e2);
  const double _t23 = _t21*_t22;
  const double _t24 = _t23*params->m08_a[11];
  const double _t25 = (_t14 * _t14);
  const double _t26 = (0.1e1 / (_t12 * _t12));
  const double _t27 = _t25*_t26;
  const double _t28 = _t27*params->m08_a[2];
  const double _t29 = (_t14 * _t14 * _t14);
  const double _t30 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t31 = _t29*_t30;
  const double _t32 = _t31*params->m08_a[3];
  const double _t33 = (_t14 * _t14 * _t14 * _t14);
  const double _t34 = (0.1e1 / (_t12 * _t12 * _t12 * _t12));
  const double _t35 = _t33*_t34;
  const double _t36 = _t35*params->m08_a[4];
  const double _t37 = pow(_t14, 0.5e1);
  const double _t38 = pow(_t12, -0.5e1);
  const double _t39 = _t37*_t38;
  const double _t40 = _t39*params->m08_a[5];
  const double _t41 = pow(_t14, 0.6e1);
  const double _t42 = pow(_t12, -0.6e1);
  const double _t43 = _t41*_t42;
  const double _t44 = _t43*params->m08_a[6];
  const double _t45 = pow(_t14, 0.7e1);
  const double _t46 = pow(_t12, -0.7e1);
  const double _t47 = _t45*_t46;
  const double _t48 = _t47*params->m08_a[7];
  const double _t49 = pow(_t14, 0.8e1);
  const double _t50 = pow(_t12, -0.8e1);
  const double _t51 = _t49*_t50;
  const double _t52 = _t51*params->m08_a[8];
  const double _t53 = pow(_t14, 0.9e1);
  const double _t54 = pow(_t12, -0.9e1);
  const double _t55 = _t53*_t54;
  const double _t56 = _t55*params->m08_a[9];
  const double _t57 = _t16 + _t20 + _t24 + _t28 + _t32 + _t36 + _t40 + _t44 + _t48 + _t52 + _t56 + params->m08_a[0];
  const double _t58 = _t15*params->m08_b[1];
  const double _t59 = _t19*params->m08_b[10];
  const double _t60 = _t23*params->m08_b[11];
  const double _t61 = _t27*params->m08_b[2];
  const double _t62 = _t31*params->m08_b[3];
  const double _t63 = _t35*params->m08_b[4];
  const double _t64 = _t39*params->m08_b[5];
  const double _t65 = _t43*params->m08_b[6];
  const double _t66 = _t47*params->m08_b[7];
  const double _t67 = _t51*params->m08_b[8];
  const double _t68 = _t55*params->m08_b[9];
  const double _t69 = _t58 + _t59 + _t60 + _t61 + _t62 + _t63 + _t64 + _t65 + _t66 + _t67 + _t68 + params->m08_b[0];
  const double _t70 = (M_PI * M_PI);
  const double _t71 = (0.1e1 / (_t70));
  const double _t72 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t73 = (_t72 * _t72 * _t72);
  const double _t74 = 0.1e1 - M_LN2;
  const double _t75 = (0.1e1 / (_t74));
  const double _t76 = (M_PI * M_PI * M_CBRTPI);
  const double _t77 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t78 = _t76*_t77;
  const double _t79 = _t75*_t78;
  const double _t80 = _t75/_t73;
  const double _t85 = (0.1e1 / (_t72 * _t72));
  const double _t89 = M_CBRT3;
  const double _t96 = (0.1e1 / (na * POW_1_3(na)));
  const double _t98 = _t4*_t57;
  const double _t100 = 0.2e1*_t28;
  const double _t101 = 0.2e1*_t15;
  const double _t102 = _t101*params->m08_a[2];
  const double _t103 = 0.3e1*_t27;
  const double _t104 = _t103*params->m08_a[3];
  const double _t105 = 0.3e1*_t32;
  const double _t106 = 0.4e1*_t31;
  const double _t107 = _t106*params->m08_a[4];
  const double _t108 = 0.4e1*_t36;
  const double _t109 = 0.5e1*_t35;
  const double _t110 = _t109*params->m08_a[5];
  const double _t111 = 0.5e1*_t40;
  const double _t112 = 0.6e1*_t39;
  const double _t113 = _t112*params->m08_a[6];
  const double _t114 = 0.6e1*_t44;
  const double _t115 = 0.7e1*_t43;
  const double _t116 = _t115*params->m08_a[7];
  const double _t117 = 0.7e1*_t48;
  const double _t118 = 0.8e1*_t47;
  const double _t119 = _t118*params->m08_a[8];
  const double _t120 = 0.8e1*_t52;
  const double _t121 = 0.9e1*_t51;
  const double _t122 = _t121*params->m08_a[9];
  const double _t123 = 0.9e1*_t56;
  const double _t124 = 0.10e2*_t55;
  const double _t125 = _t124*params->m08_a[10];
  const double _t126 = 0.10e2*_t20;
  const double _t127 = 0.11e2*_t19;
  const double _t128 = _t127*params->m08_a[11];
  const double _t129 = 0.11e2*_t24;
  const double _t130 = _t16 + params->m08_a[1];
  const double _t131 = _t100 + _t102 + _t104 + _t105 + _t107 + _t108 + _t110 + _t111 + _t113 + _t114 + _t116 + _t117 + _t119 + _t120 + _t122 + _t123 + _t125 + _t126 + _t128 + _t129 + _t130;
  const double _t134 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t135 = _t13*ta;
  const double _t136 = _t134*_t135;
  const double _t138 = 0.2e1*_t61;
  const double _t139 = _t101*params->m08_b[2];
  const double _t140 = _t103*params->m08_b[3];
  const double _t141 = 0.3e1*_t62;
  const double _t142 = _t106*params->m08_b[4];
  const double _t143 = 0.4e1*_t63;
  const double _t144 = _t109*params->m08_b[5];
  const double _t145 = 0.5e1*_t64;
  const double _t146 = _t112*params->m08_b[6];
  const double _t147 = 0.6e1*_t65;
  const double _t148 = _t115*params->m08_b[7];
  const double _t149 = 0.7e1*_t66;
  const double _t150 = _t118*params->m08_b[8];
  const double _t151 = 0.8e1*_t67;
  const double _t152 = _t121*params->m08_b[9];
  const double _t153 = 0.9e1*_t68;
  const double _t154 = _t124*params->m08_b[10];
  const double _t155 = 0.10e2*_t59;
  const double _t156 = _t127*params->m08_b[11];
  const double _t157 = 0.11e2*_t60;
  const double _t158 = _t58 + params->m08_b[1];
  const double _t159 = _t138 + _t139 + _t140 + _t141 + _t142 + _t143 + _t144 + _t145 + _t146 + _t147 + _t148 + _t149 + _t150 + _t151 + _t152 + _t153 + _t154 + _t155 + _t156 + _t157 + _t158;
  const double _t163 = _t69*_t72;
  const double _t164 = _t163*gaa;
  const double _t167 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t170 = POW_1_3(0.18e2);
  const double _t174 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t175 = _t174/(na * na * na * POW_1_3(na));
  const double _t178 = (0.1e1 / (_t74 * _t74));
  const double _t187 = _t77*_t89;
  const double _t199 = 0.2e1*_t89;
  const double _t204 = _t135*_t89;
  const double _t205 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t208 = _t69/_t72;
  const double _t212 = _t159*_t72;
  const double _t213 = _t212*gaa;
  const double _t214 = _t10*_t13;
  const double _t215 = 0.25e2*_t214;
  const double _t216 = _t10*_t14*_t26;
  const double _t217 = 0.25e2*_t216;
  const double _t218 = _t10*_t25*_t30;
  const double _t219 = 0.75e2*_t218;
  const double _t220 = 0.75e2*_t216;
  const double _t221 = 0.100e3*_t216;
  const double _t222 = _t10*_t29*_t34;
  const double _t223 = 0.150e3*_t222;
  const double _t224 = 0.150e3*_t218;
  const double _t225 = 0.225e3*_t218;
  const double _t226 = _t10*_t33*_t38;
  const double _t227 = 0.250e3*_t226;
  const double _t228 = 0.250e3*_t222;
  const double _t229 = _t10*_t37*_t42;
  const double _t230 = 0.375e3*_t229;
  const double _t231 = 0.375e3*_t226;
  const double _t232 = 0.400e3*_t222;
  const double _t233 = _t10*_t41*_t46;
  const double _t234 = 0.525e3*_t233;
  const double _t235 = 0.525e3*_t229;
  const double _t236 = 0.625e3*_t226;
  const double _t237 = _t10*_t45*_t50;
  const double _t238 = 0.700e3*_t237;
  const double _t239 = 0.700e3*_t233;
  const double _t240 = 0.900e3*_t229;
  const double _t241 = _t10*_t49*_t54;
  const double _t242 = 0.900e3*_t241;
  const double _t243 = 0.900e3*_t237;
  const double _t244 = 0.1125e4*_t241;
  const double _t245 = _t10*_t18*_t53;
  const double _t246 = 0.1125e4*_t245;
  const double _t247 = 0.1225e4*_t233;
  const double _t248 = _t10*_t17*_t22;
  const double _t249 = 0.1375e4*_t248;
  const double _t250 = 0.1375e4*_t245;
  const double _t251 = 0.1600e4*_t237;
  const double _t252 = _t10*_t21/pow(_t12, 0.12e2);
  const double _t253 = 0.1650e4*_t252;
  const double _t254 = 0.2025e4*_t241;
  const double _t255 = 0.2500e4*_t245;
  const double _t256 = 0.3025e4*_t248;
  const double _t257 = M_CBRT2;
  const double _t258 = _t257*params->m08_a[1];
  const double _t259 = -_t100*_t257 - _t102*_t257 - _t104*_t257 - _t105*_t257 - _t107*_t257 - _t108*_t257 - _t110*_t257 - _t111*_t257 - _t113*_t257 - _t114*_t257 - _t116*_t257 - _t117*_t257 - _t119*_t257 - _t120*_t257 - _t122*_t257 - _t123*_t257 - _t125*_t257 - _t126*_t257 - _t128*_t257 - _t129*_t257 - _t15*_t258 - _t258;
  const double _t261 = 0.1600e4*_t135*_t167;
  const double _t262 = _t257*params->m08_b[1];
  const double _t263 = -_t138*_t257 - _t139*_t257 - _t140*_t257 - _t141*_t257 - _t142*_t257 - _t143*_t257 - _t144*_t257 - _t145*_t257 - _t146*_t257 - _t147*_t257 - _t148*_t257 - _t149*_t257 - _t15*_t262 - _t150*_t257 - _t151*_t257 - _t152*_t257 - _t153*_t257 - _t154*_t257 - _t155*_t257 - _t156*_t257 - _t157*_t257 - _t262;
  const double _t265 = pow(na, -0.7e1);
  const double _t266 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t267 = 0.3e1*_t266*_t7;
  const double _t274 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t275 = _t7/pow(na, 0.5e1);
  const double _t282 = 0.2e1*_t9;
  const double _t283 = (0.1e1 / (na * na * na));
  const double _t285 = 0.40e2*_t214;
  const double _t286 = 0.40e2*_t216;
  const double _t287 = 0.120e3*_t218;
  const double _t288 = 0.120e3*_t216;
  const double _t289 = 0.160e3*_t216;
  const double _t290 = 0.240e3*_t222;
  const double _t291 = 0.240e3*_t218;
  const double _t292 = 0.360e3*_t218;
  const double _t293 = 0.400e3*_t226;
  const double _t294 = 0.600e3*_t229;
  const double _t295 = 0.600e3*_t226;
  const double _t296 = 0.640e3*_t222;
  const double _t297 = 0.840e3*_t233;
  const double _t298 = 0.840e3*_t229;
  const double _t299 = 0.1000e4*_t226;
  const double _t300 = 0.1120e4*_t237;
  const double _t301 = 0.1120e4*_t233;
  const double _t302 = 0.1440e4*_t229;
  const double _t303 = 0.1440e4*_t241;
  const double _t304 = 0.1440e4*_t237;
  const double _t305 = 0.1800e4*_t241;
  const double _t306 = 0.1800e4*_t245;
  const double _t307 = 0.1960e4*_t233;
  const double _t308 = 0.2200e4*_t248;
  const double _t309 = 0.2200e4*_t245;
  const double _t310 = 0.2560e4*_t237;
  const double _t311 = 0.2640e4*_t252;
  const double _t312 = 0.3240e4*_t241;
  const double _t313 = 0.4000e4*_t245;
  const double _t314 = 0.4840e4*_t248;
  const double _t315 = 0.10e2*_t134;
  const double _t319 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t274;
  const double _t321 = 0.3e1*_t15;
  const double _t322 = 0.4e1*_t15;
  const double _t323 = 0.6e1*_t27;
  const double _t324 = 0.9e1*_t27;
  const double _t325 = 0.10e2*_t31;
  const double _t326 = 0.15e2*_t35;
  const double _t327 = 0.16e2*_t31;
  const double _t328 = 0.21e2*_t39;
  const double _t329 = 0.25e2*_t35;
  const double _t330 = 0.28e2*_t43;
  const double _t331 = 0.36e2*_t39;
  const double _t332 = 0.36e2*_t47;
  const double _t333 = 0.45e2*_t51;
  const double _t334 = 0.49e2*_t43;
  const double _t335 = 0.55e2*_t55;
  const double _t336 = 0.64e2*_t47;
  const double _t337 = 0.81e2*_t51;
  const double _t338 = 0.100e3*_t55;
  const double _t339 = 0.121e3*_t19;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t4/POW_1_3(na), 0, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t81 = _hc0[0]*_t70*_t80;
  const double _t82 = -_t81;
  const double _t83 = expm1(_t82);
  const double _t84 = (0.1e1 / (_t83));
  const double _t86 = _hc1[0]*gaa;
  const double _t87 = _t84*_t85*_t86;
  const double _t88 = _t79*_t87;
  const double _t90 = _t88 + 0.16e2*_t89;
  const double _t91 = _t89*_t90;
  const double _t92 = _t88*_t91;
  const double _t93 = _t79*_t85*_t86*_t91;
  const double _t94 = _t71*_t73*_t74*log1p((0.1e1 / 0.768e3)*_t93/((0.1e1 / 0.768e3)*_t92 + 0.1e1));
  const double _t95 = _hc0[0]*_t57 + _t69*_t94;
  const double _t97 = _hc0[3]*_t96;
  const double _t99 = _t97*_t98;
  const double _t132 = _hc0[0]*_t131;
  const double _t133 = _t132*_t7;
  const double _t137 = _t133*_t136;
  const double _t160 = _t159*_t94;
  const double _t161 = _t160*_t7;
  const double _t162 = _t136*_t161;
  const double _t165 = _t84*_t90;
  const double _t166 = _t165*_t80;
  const double _t168 = exp(_t82);
  const double _t169 = (M_PI * M_PI * M_PI * M_PI)*_t168;
  const double _t171 = _hc0[3]*_t170;
  const double _t172 = _t169*_t171;
  const double _t173 = _t167*_t172;
  const double _t176 = _t75*_t87;
  const double _t177 = _t176*_t89;
  const double _t179 = (0.1e1 / (_t83 * _t83));
  const double _t180 = _t178*_t179;
  const double _t181 = _t180*_t86/pow(_t72, 0.5e1);
  const double _t182 = _t172*_t181/pow(na, 0.6e1) + 0.28e2*_t177*_t76/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t183 = 0.224e3*_t175 + _t182;
  const double _t184 = _t183*_t76;
  const double _t185 = _t166*_t173 + _t184;
  const double _t186 = _t185*_t90;
  const double _t188 = _t92 + 0.768e3;
  const double _t189 = (0.1e1 / (_t188));
  const double _t190 = _t176*_t189;
  const double _t191 = _t183 - _t186*_t187*_t190;
  const double _t192 = _t189*_t93 + 0.1e1;
  const double _t193 = _t189/_t192;
  const double _t194 = _hc1[0]*_t193;
  const double _t195 = _t194*_t2;
  const double _t196 = _t191*_t195;
  const double _t197 = _t164*_t196;
  const double _t198 = _t88 + 0.8e1*_t89;
  const double _t200 = _t189*_t92;
  const double _t201 = _t200 - 0.1e1;
  const double _t202 = _t163*_t201;
  const double _t203 = 0.8e1*_hc0[3];
  const double _t206 = -_t191;
  const double _t207 = ((_hc1[0]) * (_hc1[0]));
  const double _t209 = _t207*_t208*_t75;
  const double _t210 = (0.1e1 / (_t188 * _t188));
  const double _t211 = _t210*(gaa * gaa);
  const double _t260 = _hc0[0]*_t257;
  const double _t264 = _t257*_t94;
  const double _t268 = 0.6e1*exp(-0.2e1*_t81);
  const double _t269 = ((_hc0[3]) * (_hc0[3]));
  const double _t270 = pow(M_PI, 0.6e1)*_t269*_t86/(pow(_t72, 0.8e1)*(_t74 * _t74 * _t74));
  const double _t271 = _t70*(_hc0[5]*_t169*_t181*_t267 + 0.64e2*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t168*_t171*_t181*_t265 - _t168*_t179*_t267*_t270 + 0.4480e4*_t174*_t2/(na * na * na * na * POW_1_3(na)) + 0.952e3*_t177*_t205/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t266*_t268*_t270*_t7/(_t83 * _t83 * _t83));
  const double _t272 = _t180*_t90;
  const double _t273 = _t207*_t211/(_t72 * _t72 * _t72 * _t72);
  const double _t276 = 0.3e1*_t168*_t275;
  const double _t277 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t269/pow(_t72, 0.6e1);
  const double _t278 = _t80*_t84;
  const double _t279 = _t198*_t201;
  const double _t280 = _t212*_t279;
  const double _t281 = 0.112e3*_t175 + _t182;
  const double _t284 = _t195*_t7;
  const double _t316 = (_t198 * _t198);
  const double _t317 = _t174*_t316;
  const double _t318 = 0.2e1*_t193;
  const double _t320 = pow(M_PI, 0.7e1)*_t265*_t90;

  const double zk = _t95;
  const double dF_dna = _t95 + (0.1e1 / 0.6e1)*na*(0.100e3*_t137 + 0.100e3*_t162 - _t197 - _t99);
  const double dF_dgaa = -_t195*_t198*_t199*_t202*_t96;
  const double dF_dla = 0;
  const double dF_dta = -_t13*_t8*(_t132 + _t160)/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = (0.100e3 / 0.3e1)*_t137 + (0.100e3 / 0.3e1)*_t162 - 0.1e1 / 0.3e1*_t197 - 0.1e1 / 0.3e1*_t99 + (0.1e1 / 0.36e2)*na*(-0.400e3*_hc0[3]*_t131*_t204*_t3/(na * na * na * na) + _hc0[5]*_t134*_t5*_t57/(M_CBRTPI * M_CBRTPI) - 0.200e3*_t136*_t196*_t213*_t7 + _t164*_t194*_t71*(-0.2e1*_t184*_t185*_t190 + (_t185 * _t185)*_t199*_t272*_t273*_t78 - _t200*((M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc0[5]*_t166*_t276 + 0.2e1*_t1*_t169*_t183*_t278*_t97 - _t165*_t178*_t276*_t277 + _t166*_t169*_t170*_t203*_t274 + _t268*_t272*_t275*_t277 + _t271) + _t271) + _t203*_t77*_t98 + _t260*_t261*(_t215*params->m08_a[1] + _t215*params->m08_a[2] + _t217*params->m08_a[1] + _t219*params->m08_a[2] + _t220*params->m08_a[3] + _t221*params->m08_a[2] + _t223*params->m08_a[3] + _t224*params->m08_a[4] + _t225*params->m08_a[3] + _t227*params->m08_a[4] + _t228*params->m08_a[5] + _t230*params->m08_a[5] + _t231*params->m08_a[6] + _t232*params->m08_a[4] + _t234*params->m08_a[6] + _t235*params->m08_a[7] + _t236*params->m08_a[5] + _t238*params->m08_a[7] + _t239*params->m08_a[8] + _t240*params->m08_a[6] + _t242*params->m08_a[8] + _t243*params->m08_a[9] + _t244*params->m08_a[10] + _t246*params->m08_a[9] + _t247*params->m08_a[7] + _t249*params->m08_a[10] + _t250*params->m08_a[11] + _t251*params->m08_a[8] + _t253*params->m08_a[11] + _t254*params->m08_a[9] + _t255*params->m08_a[10] + _t256*params->m08_a[11] + _t259) + _t261*_t264*(_t215*params->m08_b[1] + _t215*params->m08_b[2] + _t217*params->m08_b[1] + _t219*params->m08_b[2] + _t220*params->m08_b[3] + _t221*params->m08_b[2] + _t223*params->m08_b[3] + _t224*params->m08_b[4] + _t225*params->m08_b[3] + _t227*params->m08_b[4] + _t228*params->m08_b[5] + _t230*params->m08_b[5] + _t231*params->m08_b[6] + _t232*params->m08_b[4] + _t234*params->m08_b[6] + _t235*params->m08_b[7] + _t236*params->m08_b[5] + _t238*params->m08_b[7] + _t239*params->m08_b[8] + _t240*params->m08_b[6] + _t242*params->m08_b[8] + _t243*params->m08_b[9] + _t244*params->m08_b[10] + _t246*params->m08_b[9] + _t247*params->m08_b[7] + _t249*params->m08_b[10] + _t250*params->m08_b[11] + _t251*params->m08_b[8] + _t253*params->m08_b[11] + _t254*params->m08_b[9] + _t255*params->m08_b[10] + _t256*params->m08_b[11] + _t263) - _t205*(_t206 * _t206)*_t209*_t211/(_t192 * _t192));
  const double d2F_dna_dgaa = (0.1e1 / 0.3e1)*_t195*(-0.6e1*_t187*_t198*_t202 + na*(-_t191*_t194*_t208*_t279*_t79*_t89*gaa - 0.100e3*_t204*_t275*_t280 + _t69*_t72*(_hc1[0]*_t183*_t189*_t198*_t75*_t76*_t77*_t84*_t85*_t89*gaa + _hc1[0]*_t185*_t189*_t198*_t75*_t77*_t84*_t85*_t89*gaa + _hc1[0]*_t189*_t75*_t77*_t84*_t85*_t89*_t90*gaa*(_t173*_t198*_t278 + _t281*_t76) - 0.2e1*_t174*_t180*_t186*_t198*_t273*_t274*_t76 - _t281)));
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = 0.5e1*_t13*(-_t133*_t282 - _t161*_t282 + (0.1e1 / 0.3e1)*na*(0.2e1*_hc0[3]*_t131*_t283*_t3*_t89 - _t206*_t213*_t284*_t9 - _t260*_t315*(_t232*params->m08_a[5] + _t259 + _t285*params->m08_a[1] + _t285*params->m08_a[2] + _t286*params->m08_a[1] + _t287*params->m08_a[2] + _t288*params->m08_a[3] + _t289*params->m08_a[2] + _t290*params->m08_a[3] + _t291*params->m08_a[4] + _t292*params->m08_a[3] + _t293*params->m08_a[4] + _t294*params->m08_a[5] + _t295*params->m08_a[6] + _t296*params->m08_a[4] + _t297*params->m08_a[6] + _t298*params->m08_a[7] + _t299*params->m08_a[5] + _t300*params->m08_a[7] + _t301*params->m08_a[8] + _t302*params->m08_a[6] + _t303*params->m08_a[8] + _t304*params->m08_a[9] + _t305*params->m08_a[10] + _t306*params->m08_a[9] + _t307*params->m08_a[7] + _t308*params->m08_a[10] + _t309*params->m08_a[11] + _t310*params->m08_a[8] + _t311*params->m08_a[11] + _t312*params->m08_a[9] + _t313*params->m08_a[10] + _t314*params->m08_a[11]) - _t264*_t315*(_t232*params->m08_b[5] + _t263 + _t285*params->m08_b[1] + _t285*params->m08_b[2] + _t286*params->m08_b[1] + _t287*params->m08_b[2] + _t288*params->m08_b[3] + _t289*params->m08_b[2] + _t290*params->m08_b[3] + _t291*params->m08_b[4] + _t292*params->m08_b[3] + _t293*params->m08_b[4] + _t294*params->m08_b[5] + _t295*params->m08_b[6] + _t296*params->m08_b[4] + _t297*params->m08_b[6] + _t298*params->m08_b[7] + _t299*params->m08_b[5] + _t300*params->m08_b[7] + _t301*params->m08_b[8] + _t302*params->m08_b[6] + _t303*params->m08_b[8] + _t304*params->m08_b[9] + _t305*params->m08_b[10] + _t306*params->m08_b[9] + _t307*params->m08_b[7] + _t308*params->m08_b[10] + _t309*params->m08_b[11] + _t310*params->m08_b[8] + _t311*params->m08_b[11] + _t312*params->m08_b[9] + _t313*params->m08_b[10] + _t314*params->m08_b[11])));
  const double d2F_dgaa2 = _t209*_t318*(-_t167*(_t201 * _t201)*_t205*_t317*_t318 + _t71*_t84*na*(-_t174*_t190*_t320 + 0.12e2*_t176*_t210*_t316*_t320 - 0.4e1*_t189*_t317*_t319 + _t319*_t89));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = 0.20e2*_t13*_t280*_t283*_t284*_t89;
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0.400e3*_t257*_t26*_t77*(_hc0[0]*(_t130 + 0.55e2*_t20 + 0.66e2*_t24 + 0.3e1*_t28 + 0.6e1*_t32 + _t321*params->m08_a[3] + _t322*params->m08_a[2] + _t323*params->m08_a[4] + _t324*params->m08_a[3] + _t325*params->m08_a[5] + _t326*params->m08_a[6] + _t327*params->m08_a[4] + _t328*params->m08_a[7] + _t329*params->m08_a[5] + _t330*params->m08_a[8] + _t331*params->m08_a[6] + _t332*params->m08_a[9] + _t333*params->m08_a[10] + _t334*params->m08_a[7] + _t335*params->m08_a[11] + _t336*params->m08_a[8] + _t337*params->m08_a[9] + _t338*params->m08_a[10] + _t339*params->m08_a[11] + 0.10e2*_t36 + 0.15e2*_t40 + 0.21e2*_t44 + 0.28e2*_t48 + 0.36e2*_t52 + 0.45e2*_t56 + params->m08_a[2]) + _t94*(_t158 + _t321*params->m08_b[3] + _t322*params->m08_b[2] + _t323*params->m08_b[4] + _t324*params->m08_b[3] + _t325*params->m08_b[5] + _t326*params->m08_b[6] + _t327*params->m08_b[4] + _t328*params->m08_b[7] + _t329*params->m08_b[5] + _t330*params->m08_b[8] + _t331*params->m08_b[6] + _t332*params->m08_b[9] + _t333*params->m08_b[10] + _t334*params->m08_b[7] + _t335*params->m08_b[11] + _t336*params->m08_b[8] + _t337*params->m08_b[9] + _t338*params->m08_b[10] + _t339*params->m08_b[11] + 0.55e2*_t59 + 0.66e2*_t60 + 0.3e1*_t61 + 0.6e1*_t62 + 0.10e2*_t63 + 0.15e2*_t64 + 0.21e2*_t65 + 0.28e2*_t66 + 0.36e2*_t67 + 0.45e2*_t68 + params->m08_b[2]));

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
  mgga_c_m08_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m08_params *)(p->params);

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
  m08_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_m08_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m08_params *)(p->params);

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
  m08_f(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, _t8*_t9, _t10*_t11, _t12*ta, _t13*tb, _hc0);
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
  mgga_c_m08_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m08_params *)(p->params);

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
  m08_f(p, _t3*_t4, _t7, _t10*_t8, _t11*_t12, _t13*_t14, _t15*ta, _t16*tb, _hc0);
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
