/*
  Generated from python/mgga_exc/mgga_c_pkzb.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_pkzb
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

static inline void pkzb_perp(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {
  double _hc0[21];
  f_pbe(p, rs, z, xt, 0, 0, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = (_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t3 = 0.1e1 - z;
  const double _t4 = (_t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t5 = _t2*ts0 + _t4*ts1;
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = (xs0 * xs0);
  const double _t8 = _t2*_t7;
  const double _t9 = (xs1 * xs1);
  const double _t10 = _t4*_t9;
  const double _t11 = _t10 + _t8;
  const double _t12 = (_t11 * _t11);
  const double _t13 = _t12*_t6;
  const double _t14 = 0.0082812500000000004*_t13 + 0.1e1;
  const double _t15 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t16 = 0.016562500000000001*_t15;
  const double _t17 = _hc0[0]*_t12;
  const double _t18 = _t17*_t4;
  const double _t19 = (_t3 * _t3 * _t3 * POW_1_3(_t3));
  const double _t20 = 0.049687500000000002/(_t5 * _t5 * _t5 * _t5);
  const double _t21 = _t17*_t20;
  const double _t22 = _t16*_t2;
  const double _t23 = (_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t24 = 0.033125000000000002*_t11;
  const double _t25 = _hc0[0]*_t6;
  const double _t26 = _t25*_t4;
  const double _t27 = _t26*xs1;
  const double _t28 = _t11*_t15;
  const double _t29 = 0.066250000000000003*_hc0[0]*_t28;
  const double _t30 = _t29*xs1;
  const double _t31 = _t2*_t4;
  const double _t32 = _t2*_t25;
  const double _t33 = _t29*xs0;
  const double _t34 = _hc0[6]*_t12;
  const double _t35 = _t16*_t4;
  const double _t36 = _hc0[6]*_t24;
  const double _t37 = _t6*xs1;
  const double _t38 = _t37*_t4;
  const double _t39 = _t6*xs0;
  const double _t40 = _t2*_t39;
  const double _t41 = (0.1e1 / 0.128e3)*_t25;
  const double _t42 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t43 = _t42*_t7;
  const double _t44 = (POW_1_3(_t3) * POW_1_3(_t3));
  const double _t45 = _t44*_t9;
  const double _t46 = _t42*ts0 - _t44*ts1;
  const double _t47 = (0.1e1 / (_t5));
  const double _t48 = _t11*_t46*_t47;
  const double _t49 = (3.5333333333333337*_t10 + 3.5333333333333337*_t8)*(-_t43 + _t45 + _t48);
  const double _t50 = _hc0[10]*_t11;
  const double _t51 = 16.960000000000001*_t50;
  const double _t52 = _t43 - _t45;
  const double _t53 = 56.533333333333339*_t52;
  const double _t54 = 84.800000000000011*_t48;
  const double _t55 = 28.266666666666669*_t10 + 28.266666666666669*_t8;
  const double _t56 = (0.1e1 / 0.1024e4)*_t28;
  const double _t57 = 0.055208333333333338*_t52;
  const double _t58 = 0.11041666666666668*_t48;
  const double _t59 = 0.055208333333333338*_t10 + 0.055208333333333338*_t8;
  const double _t60 = _t49*_t6;
  const double _t61 = (0.1e1 / 0.128e3)*_t60;
  const double _t62 = (0.1e1 / (POW_1_3(_t1)));
  const double _t63 = (0.1e1 / (POW_1_3(_t3)));
  const double _t64 = _hc0[15]*_t12;
  const double _t65 = _hc0[15]*_t24;

  const double f = _hc0[0]*_t14;
  const double df_dts1 = -_t16*_t18;
  const double d2f_dts12 = _t19*_t21;
  const double df_dts0 = -_t17*_t22;
  const double d2f_dts0_dts1 = _t18*_t2*_t20;
  const double d2f_dts02 = _t21*_t23;
  const double df_dxs1 = _t24*_t27;
  const double d2f_dxs1_dts1 = -_t19*_t30;
  const double d2f_dxs1_dts0 = -_t30*_t31;
  const double d2f_dxs12 = _t26*(0.099375000000000005*_t10 + 0.033125000000000002*_t8);
  const double df_dxs0 = _t24*_t32*xs0;
  const double d2f_dxs0_dts1 = -_t31*_t33;
  const double d2f_dxs0_dts0 = -_t23*_t33;
  const double d2f_dxs0_dxs1 = 0.066250000000000003*_t2*_t27*xs0;
  const double d2f_dxs02 = _t32*(0.033125000000000002*_t10 + 0.099375000000000005*_t8);
  const double df_dxt = _hc0[6]*_t14;
  const double d2f_dxt_dts1 = -_t34*_t35;
  const double d2f_dxt_dts0 = -_t22*_t34;
  const double d2f_dxt_dxs1 = _t36*_t38;
  const double d2f_dxt_dxs0 = _t36*_t40;
  const double d2f_dxt2 = _hc0[9]*_t14;
  const double df_dz = _hc0[10]*_t14 - _t41*_t49;
  const double d2f_dz_dts1 = _t44*_t56*(_hc0[0]*(-_t3*_t53 + _t3*_t54 + _t55) - _t3*_t51);
  const double d2f_dz_dts0 = -_t42*_t56*(_hc0[0]*(_t1*_t53 - _t1*_t54 + _t55) + _t1*_t51);
  const double d2f_dz_dxs1 = _t37*_t44*(-_hc0[0]*(-_t3*_t57 + _t3*_t58 + _t59) + 0.033125000000000002*_hc0[10]*_t11*_t3);
  const double d2f_dz_dxs0 = _t39*_t42*(_hc0[0]*(_t1*_t57 - _t1*_t58 + _t59) + 0.033125000000000002*_t1*_t50);
  const double d2f_dz_dxt = _hc0[13]*_t14 - _hc0[6]*_t61;
  const double d2f_dz2 = -0.1e1 / 0.64e2*_hc0[10]*_t60 + _hc0[14]*_t14 + _t41*(2.3555555555555556*_t11*(_t62*_t7 + _t63*_t9) - 2.3555555555555556*_t12*_t47*(_t62*ts0 + _t63*ts1) + 17.666666666666668*_t13*(_t46 * _t46) - 23.555555555555557*_t48*_t52 + 5.8888888888888893*(_t52 * _t52));
  const double df_drs = _hc0[15]*_t14;
  const double d2f_drs_dts1 = -_t35*_t64;
  const double d2f_drs_dts0 = -_t22*_t64;
  const double d2f_drs_dxs1 = _t38*_t65;
  const double d2f_drs_dxs0 = _t40*_t65;
  const double d2f_drs_dxt = _hc0[18]*_t14;
  const double d2f_drs_dz = -_hc0[15]*_t61 + _hc0[19]*_t14;
  const double d2f_drs2 = _hc0[20]*_t14;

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

static inline void pkzb_par(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t4 = my_piecewise3(_t2, _t3, (0.1e1 / (POW_1_3(_t1))));
  const double _t5 = M_CBRT2;
  const double _t6 = _t5*rs;
  const double _t7 = _t4*_t6;
  const double _t8 = z - 0.1e1;
  const double _t9 = -_t8;
  const double _t10 = _t9 <= p->zeta_threshold;
  const double _t11 = my_piecewise3(_t10, _t3, (0.1e1 / (POW_1_3(_t9))));
  const double _t12 = _t11*_t6;
  const double _t13 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t14 = _t2 || _t1*_t13 <= p->dens_threshold;
  const double _t15 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t18 = (0.1e1 / (ts0 * ts0));
  const double _t19 = (xs0 * xs0 * xs0 * xs0);
  const double _t20 = _t18*_t19;
  const double _t21 = _t10 || -_t13*_t8 <= p->dens_threshold;
  const double _t22 = my_piecewise3(_t10, p->zeta_threshold, _t9);
  const double _t23 = (0.1e1 / 0.2e1)*_t22;
  const double _t25 = (0.1e1 / (ts1 * ts1));
  const double _t26 = (xs1 * xs1 * xs1 * xs1);
  const double _t27 = _t25*_t26;
  const double _t29 = (0.1e1 / (ts1 * ts1 * ts1));
  const double _t30 = 0.047812500000000001*_t29;
  const double _t32 = (0.1e1 / (ts0 * ts0 * ts0));
  const double _t33 = 0.047812500000000001*_t32;
  const double _t35 = (xs1 * xs1 * xs1);
  const double _t36 = _t25*_t35;
  const double _t37 = (xs1 * xs1);
  const double _t39 = (xs0 * xs0 * xs0);
  const double _t40 = _t18*_t39;
  const double _t41 = (xs0 * xs0);
  const double _t42 = my_piecewise3(_t2, 0, 0.1e1);
  const double _t43 = my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)));
  const double _t44 = _t15*_t43;
  const double _t47 = my_piecewise3(_t10, 0, -0.1e1);
  const double _t48 = my_piecewise3(_t10, 0, (0.1e1 / 0.3e1)/(_t9 * POW_1_3(_t9)));
  const double _t49 = _t22*_t48;
  const double _t52 = _t26*_t30;
  const double _t53 = _t19*_t33;
  const double _t54 = 0.02390625*xs1;
  const double _t55 = 0.02390625*xs0;
  const double _t58 = (rs * rs);
  const double _t59 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t64 = _t4*_t5;
  const double _t66 = _t11*_t5;
  const double _t68 = (0.1e1 / 0.2e1)*_t5;
  double _hc0[21];
  f_pbe(p, _t7, 0.1e1, xs0, 0, 0, _hc0);
  double _hc1[21];
  f_pbe(p, _t12, -0.1e1, xs1, 0, 0, _hc1);
  const double _t17 = my_piecewise3(_t14, 0, _hc0[0]*_t16);
  const double _t24 = my_piecewise3(_t21, 0, _hc1[0]*_t23);
  const double _t28 = _t24*_t26;
  const double _t31 = _t17*_t19;
  const double _t34 = xs1*my_piecewise3(_t21, 0, _hc1[6]*_t23);
  const double _t38 = xs0*my_piecewise3(_t14, 0, _hc0[6]*_t16);
  const double _t45 = _hc0[15]*_t44;
  const double _t46 = my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t42 + (0.1e1 / 0.2e1)*_t45*_t6);
  const double _t50 = _hc1[15]*_t49;
  const double _t51 = my_piecewise3(_t21, 0, (0.1e1 / 0.2e1)*_hc1[0]*_t47 + (0.1e1 / 0.2e1)*_t50*_t6);
  const double _t56 = _hc0[15]*_t42;
  const double _t57 = _hc0[15]*_t16;
  const double _t60 = _hc0[20]*_t16*_t59;
  const double _t61 = _hc1[15]*_t47;
  const double _t62 = _hc1[15]*_t23;
  const double _t63 = _hc1[20]*_t23*_t59;
  const double _t65 = my_piecewise3(_t14, 0, _t57*_t64);
  const double _t67 = my_piecewise3(_t21, 0, _t62*_t66);

  const double f = -0.02390625*_t17*_t20 - 0.02390625*_t24*_t27;
  const double df_dts1 = _t28*_t30;
  const double d2f_dts12 = -0.1434375*_t28/(ts1 * ts1 * ts1 * ts1);
  const double df_dts0 = _t31*_t33;
  const double d2f_dts0_dts1 = 0;
  const double d2f_dts02 = -0.1434375*_t31/(ts0 * ts0 * ts0 * ts0);
  const double df_dxs1 = -_t36*(0.095625000000000002*_t24 + 0.02390625*_t34);
  const double d2f_dxs1_dts1 = _t29*_t35*(0.19125*_t24 + 0.047812500000000001*_t34);
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = -_t25*_t37*(0.28687499999999999*_t24 + 0.19125*_t34 + 0.02390625*_t37*my_piecewise3(_t21, 0, _hc1[9]*_t23));
  const double df_dxs0 = -_t40*(0.095625000000000002*_t17 + 0.02390625*_t38);
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = _t32*_t39*(0.19125*_t17 + 0.047812500000000001*_t38);
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = -_t18*_t41*(0.28687499999999999*_t17 + 0.19125*_t38 + 0.02390625*_t41*my_piecewise3(_t14, 0, _hc0[9]*_t16));
  const double df_dxt = 0;
  const double d2f_dxt_dts1 = 0;
  const double d2f_dxt_dts0 = 0;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = 0;
  const double df_dz = -0.02390625*_t20*_t46 - 0.02390625*_t27*_t51;
  const double d2f_dz_dts1 = _t51*_t52;
  const double d2f_dz_dts0 = _t46*_t53;
  const double d2f_dz_dxs1 = -_t36*(0.095625000000000002*_t51 + _t54*my_piecewise3(_t21, 0, (0.1e1 / 0.2e1)*_hc1[18]*_t49*_t6 + (0.1e1 / 0.2e1)*_hc1[6]*_t47));
  const double d2f_dz_dxs0 = -_t40*(0.095625000000000002*_t46 + _t55*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc0[18]*_t44*_t6 + (0.1e1 / 0.2e1)*_hc0[6]*_t42));
  const double d2f_dz_dxt = 0;
  const double d2f_dz2 = -0.02390625*_t20*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t2, 0, 0) + (_t43 * _t43)*_t58*_t60 + _t43*_t56*_t6 + _t57*_t6*my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1)))) - 0.02390625*_t27*my_piecewise3(_t21, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t10, 0, 0) + (_t48 * _t48)*_t58*_t63 + _t48*_t6*_t61 + _t6*_t62*my_piecewise3(_t10, 0, (0.4e1 / 0.9e1)/(_t9 * _t9 * POW_1_3(_t9))));
  const double df_drs = -0.02390625*_t20*_t65 - 0.02390625*_t27*_t67;
  const double d2f_drs_dts1 = _t52*_t67;
  const double d2f_drs_dts0 = _t53*_t65;
  const double d2f_drs_dxs1 = -_t36*(_t54*my_piecewise3(_t21, 0, _hc1[18]*_t23*_t66) + 0.095625000000000002*_t67);
  const double d2f_drs_dxs0 = -_t40*(_t55*my_piecewise3(_t14, 0, _hc0[18]*_t16*_t64) + 0.095625000000000002*_t65);
  const double d2f_drs_dxt = 0;
  const double d2f_drs_dz = -0.02390625*_t20*my_piecewise3(_t14, 0, _t68*(_hc0[20]*_t44*_t7 + _t4*_t56 + _t45)) - 0.02390625*_t27*my_piecewise3(_t21, 0, _t68*(_hc1[20]*_t12*_t49 + _t11*_t61 + _t50));
  const double d2f_drs2 = -0.02390625*_t20*my_piecewise3(_t14, 0, (_t4 * _t4)*_t60) - 0.02390625*_t27*my_piecewise3(_t21, 0, (_t11 * _t11)*_t63);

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

static inline void pkzb_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {
  double _hc0[36];
  pkzb_par(p, rs, z, 0, xs0, xs1, ts0, ts1, _hc0);
  double _hc1[36];
  pkzb_perp(p, rs, z, xt, xs0, xs1, ts0, ts1, _hc1);

  const double f = _hc0[0] + _hc1[0];
  const double df_dts1 = _hc0[1] + _hc1[1];
  const double d2f_dts12 = _hc0[2] + _hc1[2];
  const double df_dts0 = _hc0[3] + _hc1[3];
  const double d2f_dts0_dts1 = _hc1[4];
  const double d2f_dts02 = _hc0[5] + _hc1[5];
  const double df_dxs1 = _hc0[6] + _hc1[6];
  const double d2f_dxs1_dts1 = _hc0[7] + _hc1[7];
  const double d2f_dxs1_dts0 = _hc1[8];
  const double d2f_dxs12 = _hc0[9] + _hc1[9];
  const double df_dxs0 = _hc0[10] + _hc1[10];
  const double d2f_dxs0_dts1 = _hc1[11];
  const double d2f_dxs0_dts0 = _hc0[12] + _hc1[12];
  const double d2f_dxs0_dxs1 = _hc1[13];
  const double d2f_dxs02 = _hc0[14] + _hc1[14];
  const double df_dxt = _hc1[15];
  const double d2f_dxt_dts1 = _hc1[16];
  const double d2f_dxt_dts0 = _hc1[17];
  const double d2f_dxt_dxs1 = _hc1[18];
  const double d2f_dxt_dxs0 = _hc1[19];
  const double d2f_dxt2 = _hc1[20];
  const double df_dz = _hc0[21] + _hc1[21];
  const double d2f_dz_dts1 = _hc0[22] + _hc1[22];
  const double d2f_dz_dts0 = _hc0[23] + _hc1[23];
  const double d2f_dz_dxs1 = _hc0[24] + _hc1[24];
  const double d2f_dz_dxs0 = _hc0[25] + _hc1[25];
  const double d2f_dz_dxt = _hc1[26];
  const double d2f_dz2 = _hc0[27] + _hc1[27];
  const double df_drs = _hc0[28] + _hc1[28];
  const double d2f_drs_dts1 = _hc0[29] + _hc1[29];
  const double d2f_drs_dts0 = _hc0[30] + _hc1[30];
  const double d2f_drs_dxs1 = _hc0[31] + _hc1[31];
  const double d2f_drs_dxs0 = _hc0[32] + _hc1[32];
  const double d2f_drs_dxt = _hc1[33];
  const double d2f_drs_dz = _hc0[34] + _hc1[34];
  const double d2f_drs2 = _hc0[35] + _hc1[35];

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
  pkzb_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _t1, _t2, _t2, _t3, _t3, _hc0);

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
  pkzb_f(p, _t1*_t3, 0, _t6, _t8, _t8, _t11, _t11, _hc0);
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
  pkzb_f(p, _t2*_t4, 0, _t7, _t9, _t9, _t12, _t12, _hc0);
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
  pkzb_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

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
  pkzb_f(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, _t8*_t9, _t10*_t11, _t12*ta, _t13*tb, _hc0);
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
  pkzb_f(p, _t3*_t4, _t7, _t10*_t8, _t11*_t12, _t13*_t14, _t15*ta, _t16*tb, _hc0);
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
