/*
  Generated from python/gga_exc/gga_c_q2d.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_q2d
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

static inline void amgb_ex6(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = M_SQRT2/M_PI;
  const double _t2 = _t1/rs;
  const double _t3 = (z * z);
  const double _t4 = (z * z * z * z);
  const double _t5 = z + 0.1e1;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = pow(p->zeta_threshold, 0.3e1 / 0.2e1);
  const double _t8 = my_piecewise3(_t6, _t7, pow(_t5, 0.3e1 / 0.2e1));
  const double _t9 = 0.1e1 - z;
  const double _t10 = _t9 <= p->zeta_threshold;
  const double _t11 = my_piecewise3(_t10, _t7, pow(_t9, 0.3e1 / 0.2e1));
  const double _t12 = -0.2e1 / 0.3e1*_t11 + (0.1e1 / 0.2e1)*_t3 + (0.1e1 / 0.32e2)*_t4 - 0.2e1 / 0.3e1*_t8 + 0.4e1 / 0.3e1;
  const double _t13 = sqrt(_t5);
  const double _t14 = sqrt(_t9);
  const double _t15 = (0.1e1 / 0.8e1)*(z * z * z) + z - 0.2e1 / 0.3e1*my_piecewise3(_t10, 0, -0.3e1 / 0.2e1*_t14) - 0.2e1 / 0.3e1*my_piecewise3(_t6, 0, (0.3e1 / 0.2e1)*_t13);
  const double _t16 = _t1/(rs * rs);

  const double f = _t12*_t2;
  const double df_dz = _t15*_t2;
  const double d2f_dz2 = _t2*((0.3e1 / 0.8e1)*_t3 - 0.2e1 / 0.3e1*my_piecewise3(_t10, 0, (0.3e1 / 0.4e1)/_t14) - 0.2e1 / 0.3e1*my_piecewise3(_t6, 0, (0.3e1 / 0.4e1)/_t13) + 0.1e1);
  const double df_drs = -_t12*_t16;
  const double d2f_drs_dz = -_t15*_t16;
  const double d2f_drs2 = _t1*(-0.4e1 / 0.3e1*_t11 + _t3 + (0.1e1 / 0.16e2)*_t4 - 0.4e1 / 0.3e1*_t8 + 0.8e1 / 0.3e1)/(rs * rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void f_amgb(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  amgb_ex6(p, rs, z, _hc0);
  const double _t1 = exp(-1.3386*rs);
  const double _t2 = 0.1e1 - _t1;
  const double _t3 = (z * z * z * z);
  const double _t4 = (rs * rs);
  const double _t5 = 0.027238382861200002*_t4 - 0.016361799999999999*rs + 0.037093000000000001;
  const double _t6 = (0.1e1 / (rs));
  const double _t7 = 1.1630990000000001*_t4 + 1.424301;
  const double _t8 = _t6/_t7 + 0.1e1;
  const double _t9 = log(_t8);
  const double _t10 = _t5*_t9*rs;
  const double _t11 = 0.0033629749999999998*_t4 + 0.057238400000000002*rs + 0.086313600000000004;
  const double _t12 = (rs * rs * rs);
  const double _t13 = 0.017469999999999999*_t12 + 0.33996999999999999*_t4 + 1.0022*rs - 0.02069*pow(rs, 1.5);
  const double _t14 = 0.1e1 + (0.1e1 / (_t13));
  const double _t15 = log(_t14);
  const double _t16 = (z * z);
  const double _t17 = 9.1506446900000012e-5*_t4 + 0.0076676499999999998*rs + 0.033939999999999998;
  const double _t18 = 0.00077990000000000004*_t4 + 0.066846699999999995*rs + 0.4133;
  const double _t19 = 0.1e1 + _t6/_t18;
  const double _t20 = log(_t19);
  const double _t21 = _t17*_t20*rs;
  const double _t22 = _t21 - 0.117331;
  const double _t23 = (z * z * z);
  const double _t24 = 1.3386*_t1;
  const double _t25 = 0.010088924999999999*_t4 + 0.1144768*rs + 0.086313600000000004;
  const double _t26 = _t11*rs;
  const double _t27 = (0.1e1 / (_t14));
  const double _t28 = (0.1e1 / (_t13 * _t13));
  const double _t29 = sqrt(rs);
  const double _t30 = -0.031035*_t29 + 0.052409999999999998*_t4 + 0.67993999999999999*rs + 1.0022;
  const double _t31 = _t27*_t28*_t30;
  const double _t32 = 0.081715148583600003*_t4 - 0.032723599999999999*rs + 0.037093000000000001;
  const double _t33 = 3.4892970000000005*_t4 + 1.424301;
  const double _t34 = (0.1e1 / (_t7 * _t7));
  const double _t35 = (0.1e1 / (_t8));
  const double _t36 = -_t32*_t9 + _t33*_t34*_t35*_t5*_t6;
  const double _t37 = 0.00027451934070000004*_t4 + 0.0153353*rs + 0.033939999999999998;
  const double _t38 = 0.0023397000000000001*_t4 + 0.13369339999999999*rs + 0.4133;
  const double _t39 = (0.1e1 / (_t18 * _t18));
  const double _t40 = (0.1e1 / (_t19));
  const double _t41 = _t17*_t38*_t39*_t40*_t6 - _t20*_t37;
  const double _t42 = _t26*_t27;
  const double _t43 = _t34*_t35;
  const double _t44 = (0.1e1 / (_t4));
  const double _t45 = 0.2e1*_t44;
  const double _t46 = (0.1e1 / (_t12));

  const double f = -_hc0[0]*_t2 + _t11*_t15*rs - _t16*_t22 - _t3*(_t10 - 0.0234188) - 0.1925;
  const double df_dz = -_hc0[1]*_t2 - 0.2e1*_t22*z - _t23*(0.4e1*_t10 - 0.0936752);
  const double d2f_dz2 = -_hc0[2]*_t2 + _t16*(0.28102559999999999 - 0.12e2*_t10) - 0.2e1*_t21 + 0.23466200000000001;
  const double df_drs = -_hc0[0]*_t24 - _hc0[3]*_t2 + _t15*_t25 + _t16*_t41 - _t26*_t31 + _t3*_t36;
  const double d2f_drs_dz = -_hc0[1]*_t24 - _hc0[4]*_t2 + 0.4e1*_t23*_t36 + 0.2e1*_t41*z;
  const double d2f_drs2 = 1.79184996*_hc0[0]*_t1 - 2.6772*_hc0[3]*_t1 - _hc0[5]*_t2 + _t15*(0.020177849999999997*rs + 0.1144768) + _t16*(_t17*_t39*_t40*_t6*(0.0046794000000000002*rs + 0.13369339999999999) - _t17*_t38*_t40*_t44*(0.0046794000000000002*_t4 + 0.26738679999999998*rs + 0.8266)/(_t18 * _t18 * _t18) + _t17*(_t38 * _t38)*_t46/((_t18 * _t18 * _t18 * _t18)*(_t19 * _t19)) - _t20*(0.00054903868140000007*rs + 0.0153353) + _t37*_t38*_t39*_t40*_t45) - 0.2e1*_t25*_t31 - _t28*_t42*(0.10482*rs + 0.67993999999999999 - 0.0155175/_t29) + _t3*(_t32*_t33*_t43*_t45 + (_t33 * _t33)*_t46*_t5/((_t7 * _t7 * _t7 * _t7)*(_t8 * _t8)) - _t33*_t35*_t44*_t5*(6.9785940000000011*_t4 + 2.8486020000000001)/(_t7 * _t7 * _t7) + _t43*(0.19008561520487319*_t4 - 0.11418235930920001*rs + 0.25885698724200007) - _t9*(0.16343029716720001*rs - 0.032723599999999999)) + _t30*_t42*(-0.06207*_t29 + 0.10482*_t4 + 1.35988*rs + 2.0044)/(_t13 * _t13 * _t13) - _t26*(_t30 * _t30)/((_t13 * _t13 * _t13 * _t13)*(_t14 * _t14));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void q2d_rs2D(const xc_func_type *p, double rs, double xt, double *out) {
  const double _t1 = sqrt(0.3e1);
  const double _t2 = sqrt(xt);
  const double _t3 = 0.56799999999999984*_t1*_t2;
  const double _t4 = 0.28399999999999992*_t1/_t2;

  const double f = _t3*rs;
  const double df_dxt = _t4*rs;
  const double d2f_dxt2 = -0.14199999999999996*_t1*rs/pow(xt, 0.3e1 / 0.2e1);
  const double df_drs = _t3;
  const double d2f_drs_dxt = _t4;
  const double d2f_drs2 = 0;

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_drs;
  out[4] = d2f_drs_dxt;
  out[5] = d2f_drs2;
}

static inline void q2d_fac(const xc_func_type *p, double t, double *out) {
  const double _t1 = pow(t, 0.6e1);
  const double _t2 = _t1 + 1000000.0;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (t * t);
  const double _t5 = _t4 + 0.1e1;
  const double _t6 = _t3*_t5;
  const double _t7 = _t1*_t6;

  const double f = _t6*(t * t * t * t);
  const double df_dt = 0.2e1*_t3*(t * t * t)*(0.3e1*_t4 - 0.3e1*_t7 + 0.2e1);
  const double d2f_dt2 = 0.6e1*_t3*_t4*(-0.4e1*_t3*pow(t, 0.8e1) + 0.5e1*_t4 - 0.13e2*_t7 + 0.2e1 + 0.12e2*_t5*pow(t, 0.12e2)/(_t2 * _t2));

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
}

static inline void q2d_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  const double _t1 = pow(rs, -0.1e1 / 0.2e1);
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t4, _t5, (POW_1_3(_t3) * POW_1_3(_t3))) + my_piecewise3(_t7, _t5, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t9 = _t2/_t8;
  const double _t10 = _t1*_t9;
  const double _t11 = (0.1e1 / 0.4e1)*_t10;
  const double _t17 = (0.1e1 / (rs));
  const double _t18 = (0.1e1 / (_t8 * _t8));
  const double _t24 = (0.1e1 / 0.2e1)*_t10;
  const double _t28 = _t1*_t2;
  const double _t29 = my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6));
  const double _t30 = _t18*_t29;
  const double _t31 = (0.1e1 / 0.4e1)*_t30;
  const double _t32 = _t28*_t31;
  const double _t38 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t39 = _t38*xt;
  const double _t40 = _t29*_t39;
  const double _t44 = _t32*xt;
  const double _t46 = _t18*(my_piecewise3(_t4, 0, -(0.2e1 / 0.9e1)/(_t3 * POW_1_3(_t3))) + my_piecewise3(_t7, 0, -(0.2e1 / 0.9e1)/(_t6 * POW_1_3(_t6))));
  const double _t47 = (0.1e1 / 0.2e1)*_t28;
  const double _t50 = (0.1e1 / 0.4e1)*xt;
  const double _t51 = (_t29 * _t29);
  const double _t52 = (xt * xt);
  const double _t53 = _t51*_t52/(_t8 * _t8 * _t8 * _t8);
  const double _t54 = pow(rs, -0.3e1 / 0.2e1);
  const double _t55 = _t54*_t9;
  const double _t59 = (0.1e1 / 0.16e2)/(rs * rs);
  const double _t60 = _t59*xt;
  const double _t63 = (0.1e1 / 0.8e1)*xt;
  const double _t69 = (0.3e1 / 0.16e2)*_t9/pow(rs, 0.5e1 / 0.2e1);
  const double _t71 = (0.1e1 / 0.32e2)*_t52/(rs * rs * rs);
  double _hc0[3];
  q2d_fac(p, _t11*xt, _hc0);
  double _hc1[21];
  f_pbe(p, rs, z, xt, 0, 0, _hc1);
  double _hc2[6];
  q2d_rs2D(p, rs, xt, _hc2);
  double _hc3[6];
  f_amgb(p, _hc2[0], z, _hc3);
  const double _t12 = _hc0[0] - 0.1e1;
  const double _t13 = _hc0[0]*_hc3[3];
  const double _t14 = _hc0[1]*_t11;
  const double _t15 = _hc0[0]*_hc3[5];
  const double _t16 = (0.1e1 / 0.8e1)*_hc1[0];
  const double _t19 = M_CBRT2*_hc0[2];
  const double _t20 = _t18*_t19;
  const double _t21 = _t17*_t20;
  const double _t22 = (0.1e1 / 0.8e1)*_hc3[0];
  const double _t23 = _hc0[1]*_hc1[6];
  const double _t25 = _hc2[1]*_hc3[3];
  const double _t26 = _hc0[1]*_t25;
  const double _t27 = _hc0[1]*_hc1[0];
  const double _t33 = _t27*_t32;
  const double _t34 = _hc0[1]*_hc3[0];
  const double _t35 = _t28*_t34;
  const double _t36 = _t31*_t35;
  const double _t37 = _hc0[0]*_hc3[4];
  const double _t41 = _t17*_t19;
  const double _t42 = _t16*_t41;
  const double _t43 = _t22*_t41;
  const double _t45 = _t27*xt;
  const double _t48 = _hc0[1]*_t30*xt;
  const double _t49 = _t47*_t48;
  const double _t56 = _hc0[1]*_t55;
  const double _t57 = _t16*_t56;
  const double _t58 = _t22*_t56;
  const double _t61 = _hc1[0]*_t20;
  const double _t62 = _hc3[0]*_t20;
  const double _t64 = _hc2[3]*_hc3[3];
  const double _t65 = _t56*_t63;
  const double _t66 = _t2*_t48*_t54;
  const double _t67 = _hc0[1]*_t44;
  const double _t68 = _t19*_t29*_t38*_t52*_t59;
  const double _t70 = _t50*_t56;

  const double f = _hc0[0]*_hc3[0] - _hc1[0]*_t12;
  const double df_dxs1 = 0;
  const double d2f_dxs12 = 0;
  const double df_dxs0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0;
  const double df_dxt = -_hc1[0]*_t14 - _hc1[6]*_t12 + _hc2[1]*_t13 + _hc3[0]*_t14;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = -_hc1[9]*_t12 + ((_hc2[1]) * (_hc2[1]))*_t15 + _hc2[2]*_t13 - _t16*_t21 + _t21*_t22 - _t23*_t24 + _t24*_t26;
  const double df_dz = _hc0[0]*_hc3[1] - _hc1[10]*_t12 + _t33*xt - _t36*xt;
  const double d2f_dz_dxs1 = 0;
  const double d2f_dz_dxs0 = 0;
  const double d2f_dz_dxt = -_hc1[10]*_t14 - _hc1[13]*_t12 + _hc2[1]*_t37 + _hc3[1]*_t14 + _t23*_t44 - _t26*_t44 + _t33 - _t36 + _t40*_t42 - _t40*_t43;
  const double d2f_dz2 = _hc0[0]*_hc3[2] + _hc1[10]*_t49 - _hc1[14]*_t12 - _hc3[1]*_t49 + (0.1e1 / 0.4e1)*_t28*_t45*_t46 + (0.1e1 / 0.2e1)*_t35*_t39*_t51 - _t35*_t46*_t50 - _t38*_t45*_t47*_t51 - _t42*_t53 + _t43*_t53;
  const double df_drs = -_hc1[15]*_t12 + _hc2[3]*_t13 + _t57*xt - _t58*xt;
  const double d2f_drs_dxs1 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d2f_drs_dxt = -_hc1[15]*_t14 - _hc1[18]*_t12 + _hc2[1]*_hc2[3]*_t15 + _hc2[4]*_t13 + _t14*_t64 + _t23*_t55*_t63 - _t25*_t65 + _t57 - _t58 + _t60*_t61 - _t60*_t62;
  const double d2f_drs_dz = -_hc1[0]*_t68 + _hc1[10]*_t65 + _hc1[15]*_t67 - _hc1[19]*_t12 + _hc2[3]*_t37 + _hc3[0]*_t68 - _hc3[1]*_t65 - _t16*_t66 + _t22*_t66 - _t64*_t67;
  const double d2f_drs2 = _hc1[15]*_t70 - _hc1[20]*_t12 + ((_hc2[3]) * (_hc2[3]))*_t15 + _t34*_t69*xt - _t45*_t69 - _t61*_t71 + _t62*_t71 - _t64*_t70;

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

  const double _t1 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = M_CBRT2*_t1;
  double _hc0[21];
  q2d_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _t1, _t2, _t2, _hc0);

  const double zk = _hc0[0];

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t4/(na * POW_1_3(na));
  const double _t6 = M_CBRT2;
  const double _t7 = _t5*_t6;
  const double _t8 = 0.8e1*_t4/na;
  double _hc0[21];
  q2d_f(p, _t1*_t3, 0, _t5, _t7, _t7, _hc0);
  const double _t9 = _hc0[1]*_t6;
  const double _t10 = _hc0[3]*_t6;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[15]*_t1 + _hc0[6]*_t8 + _t10*_t8 + _t8*_t9);
  const double dF_dgaa = _t3*(_hc0[6] + _t10 + _t9)/_t4;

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = M_CBRT2;
  const double _t8 = _t6*_t7;
  const double _t10 = _t4/na;
  const double _t11 = 0.8e1*_t10;
  const double _t14 = (0.1e1 / (_t4));
  const double _t15 = 0.16e2*_t10;
  const double _t20 = _t1*_t2;
  const double _t24 = 0.8e1*_t8;
  const double _t26 = 0.2e1*_t14;
  const double _t29 = _t5*_t7;
  const double _t30 = 0.8e1*_t29;
  const double _t32 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t33 = (0.1e1 / (gaa));
  const double _t34 = _t29*_t33;
  double _hc0[21];
  q2d_f(p, _t1*_t3, 0, _t6, _t8, _t8, _hc0);
  const double _t9 = _hc0[15]*_t1;
  const double _t12 = _hc0[1]*_t7;
  const double _t13 = _hc0[3]*_t7;
  const double _t16 = _hc0[7]*_t7;
  const double _t17 = _hc0[8]*_t7;
  const double _t18 = _hc0[16]*_t7;
  const double _t19 = _hc0[17]*_t7;
  const double _t21 = _hc0[2]*_t7;
  const double _t22 = _hc0[4]*_t7;
  const double _t23 = _t11*_t22;
  const double _t25 = _hc0[5]*_t7;
  const double _t27 = _t5*(_hc0[9] + _t16 + _t17);
  const double _t28 = _hc0[7] + _t21 + _t22;
  const double _t31 = _hc0[8] + _t22 + _t25;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[6]*_t11 + _t11*_t12 + _t11*_t13 + _t9);
  const double dF_dgaa = _t14*_t3*(_hc0[6] + _t12 + _t13);
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t5*(_hc0[6]*_t15 + _t12*_t15 + _t13*_t15 + _t20*(_hc0[18]*_t11 + _hc0[20]*_t1 + _t11*_t18 + _t11*_t19) + _t24*(_hc0[16]*_t1 + _hc0[7]*_t11 + _t11*_t21 + _t23) + _t24*(_hc0[17]*_t1 + _hc0[8]*_t11 + _t11*_t25 + _t23) + 0.8e1*_t6*(_hc0[18]*_t1 + _hc0[9]*_t11 + _t11*_t16 + _t11*_t17) - 0.4e1*_t9);
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t5*(-_hc0[6]*_t26 - _t12*_t26 - _t13*_t26 - _t14*_t20*(_hc0[18] + _t18 + _t19) - 0.8e1*_t27 - _t28*_t30 - _t30*_t31);
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t2*(_hc0[6]*_t32 + _t12*_t32 + _t13*_t32 - _t27*_t33 - _t28*_t34 - _t31*_t34);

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
  double _hc0[21];
  q2d_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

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
  const double _t14 = (0.1e1 / 0.6e1)*_t1;
  const double _t17 = (0.1e1 / 0.2e1)*_t1;
  double _hc0[21];
  q2d_f(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, _t8*_t9, _t10*_t11, _hc0);
  const double _t12 = 0.6e1*_hc0[10]*_t4;
  const double _t13 = _hc0[15]*_t3*_t6 + 0.8e1*_hc0[6]*_t7/(_t1 * _t1 * POW_1_3(_t1));
  const double _t15 = _hc0[6]/_t7;
  const double _t16 = _t15*_t6;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t14*(0.8e1*_hc0[3]*_t8/(na * na * POW_1_3(na)) - _t12*(0.1e1 - _t5) + _t13);
  const double dF_dnb = _hc0[0] - _t14*(0.8e1*_hc0[1]*_t10/(nb * nb * POW_1_3(nb)) + _t12*(_t5 + 0.1e1) + _t13);
  const double dF_dgaa = _t17*(_hc0[3]*_t9/_t8 + _t16);
  const double dF_dgab = _t15*_t2;
  const double dF_dgbb = _t17*(_hc0[1]*_t11/_t10 + _t16);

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
  const double _t15 = 0.1e1 - _t7;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t19 = 0.8e1*_t18;
  const double _t20 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t21 = 0.8e1*_t10;
  const double _t22 = _t20*_t21;
  const double _t23 = _t4*_t8;
  const double _t26 = (0.1e1 / 0.6e1)*_t1;
  const double _t27 = _t7 + 0.1e1;
  const double _t30 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t31 = 0.8e1*_t30;
  const double _t32 = (0.1e1 / (_t11));
  const double _t33 = _t12*_t32;
  const double _t35 = (0.1e1 / (_t10));
  const double _t38 = (0.1e1 / 0.2e1)*_t1;
  const double _t39 = (0.1e1 / (_t13));
  const double _t40 = _t14*_t39;
  const double _t44 = -_t5*_t6;
  const double _t45 = 0.6e1*_t6;
  const double _t47 = _t11*_t19;
  const double _t49 = _t15*_t45;
  const double _t55 = 0.8e1*_t20;
  const double _t59 = _t13*_t31;
  const double _t61 = _t27*_t45;
  const double _t64 = _t35*_t8;
  const double _t77 = (0.4e1 / 0.3e1)*_t35;
  const double _t88 = (0.1e1 / 0.4e1)*_t1;
  const double _t89 = (0.1e1 / (_t9));
  double _hc0[21];
  q2d_f(p, _t3*_t4, _t7, _t10*_t8, _t11*_t12, _t13*_t14, _hc0);
  const double _t16 = _hc0[10]*_t6;
  const double _t17 = _hc0[3]*_t11;
  const double _t24 = _hc0[15]*_t23;
  const double _t25 = _hc0[6]*_t22 + _t24;
  const double _t28 = _t16*_t27;
  const double _t29 = _hc0[1]*_t13;
  const double _t34 = _hc0[3]*_t33;
  const double _t36 = _hc0[6]*_t35;
  const double _t37 = _t36*_t8;
  const double _t41 = _hc0[1]*_t40;
  const double _t42 = 0.72e2*_hc0[10];
  const double _t43 = _t42/(_t1 * _t1);
  const double _t46 = _hc0[14]*_t45;
  const double _t48 = _hc0[13]*_t22 + _hc0[19]*_t23;
  const double _t50 = _hc0[17]*_t23 + _hc0[8]*_t22;
  const double _t51 = _hc0[9]*_t20;
  const double _t52 = _hc0[18]*_t23 + _t21*_t51;
  const double _t53 = _hc0[18]*_t22 + _hc0[20]*_t23;
  const double _t54 = _hc0[6]*_t10;
  const double _t56 = _hc0[15]*_t4*_t55 + 0.112e3*_t54/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t57 = _t17*_t18;
  const double _t58 = (0.8e1 / 0.3e1)*_t20*_t54 + (0.1e1 / 0.3e1)*_t24;
  const double _t60 = _hc0[11]*_t59 - _t46*(_t44 - 0.1e1) + _t48;
  const double _t62 = _t22*(_hc0[13]*_t61 + _hc0[7]*_t59 + _t52) + _t23*(_hc0[16]*_t59 + _hc0[19]*_t61 + _t53) + _t56;
  const double _t63 = _t29*_t30;
  const double _t65 = _hc0[13]*_t64;
  const double _t66 = _hc0[12]*_t33 + _t65;
  const double _t67 = _hc0[8]*_t64;
  const double _t68 = _hc0[5]*_t33 + _t67;
  const double _t69 = _t36*_t55;
  const double _t70 = _hc0[8]*_t33;
  const double _t71 = _hc0[9]*_t64;
  const double _t72 = _t70 + _t71;
  const double _t73 = _hc0[18]*_t64;
  const double _t74 = _t22*_t72 + _t23*(_hc0[17]*_t33 + _t73) + _t69;
  const double _t75 = 0.6e1*_t37;
  const double _t76 = 0.6e1*_t34 + _t75;
  const double _t78 = (0.1e1 / 0.3e1)*_t36*_t6 + (0.1e1 / 0.6e1)*_t4*_t73 + (0.4e1 / 0.3e1)*_t51;
  const double _t79 = _hc0[11]*_t40 + _t65;
  const double _t80 = _hc0[4]*_t40 + _t67;
  const double _t81 = _hc0[7]*_t40 + _t71;
  const double _t82 = _t22*_t81 + _t23*(_hc0[16]*_t40 + _t73) + _t69;
  const double _t83 = 0.6e1*_t41 + _t75;
  const double _t84 = _hc0[7]*_t64;
  const double _t85 = _hc0[2]*_t40 + _t84;
  const double _t86 = _hc0[6]/pow(_t9, 0.3e1 / 0.2e1);
  const double _t87 = _t8*_t86;
  const double _t90 = _t64*_t81;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t26*(-0.6e1*_t15*_t16 + _t17*_t19 + _t25);
  const double dF_dnb = _hc0[0] - _t26*(_t25 + 0.6e1*_t28 + _t29*_t31);
  const double dF_dgaa = _t38*(_t34 + _t37);
  const double dF_dgab = _t2*_t36;
  const double dF_dgbb = _t38*(_t37 + _t41);
  const double d2F_dna2 = 0.2e1*_hc0[10]*_t15*_t6 + (0.1e1 / 0.36e2)*_t1*(-_t15*_t43 + 0.112e3*_t17/(na * na * na * POW_1_3(na)) + _t22*(-_hc0[13]*_t49 + _hc0[8]*_t47 + _t52) + _t23*(_hc0[17]*_t47 - _hc0[19]*_t49 + _t53) + _t47*(-_hc0[12]*_t49 + _hc0[5]*_t47 + _t50) - _t49*(_hc0[12]*_t47 - _t46*(_t44 + 0.1e1) + _t48) + _t56) - 0.8e1 / 0.3e1*_t57 - _t58;
  const double d2F_dna_dnb = _hc0[10]*_t15*_t6 + (0.1e1 / 0.36e2)*_t1*(_t47*(_hc0[12]*_t61 + _hc0[4]*_t59 + _t50) - _t49*_t60 + _t62 + _t42*_t5/(_t1 * _t1 * _t1)) - _t28 - 0.4e1 / 0.3e1*_t57 - _t58 - 0.4e1 / 0.3e1*_t63;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t27*_t43 + 0.112e3*_t29/(nb * nb * nb * POW_1_3(nb)) + _t59*(_hc0[11]*_t61 + _hc0[16]*_t23 + _hc0[2]*_t59 + _hc0[7]*_t22) + _t60*_t61 + _t62) - 0.2e1*_t28 - _t58 - 0.8e1 / 0.3e1*_t63;
  const double d2F_dna_dgaa = -0.1e1 / 0.12e2*_t1*(_hc0[3]*_t19*_t32 + _t47*_t68 - _t49*_t66 + _t74) + (0.1e1 / 0.12e2)*_t76;
  const double d2F_dna_dgab = _t2*(_hc0[13]*_t15*_t35*_t6 - _hc0[8]*_t11*_t18*_t77 - _t78);
  const double d2F_dna_dgbb = -0.1e1 / 0.12e2*_t1*(_t47*_t80 - _t49*_t79 + _t82) + (0.1e1 / 0.12e2)*_t83;
  const double d2F_dnb_dgaa = -0.1e1 / 0.12e2*_t1*(_t59*(_hc0[4]*_t33 + _t84) + _t61*_t66 + _t74) + (0.1e1 / 0.12e2)*_t76;
  const double d2F_dnb_dgab = _t2*(-_hc0[13]*_t27*_t35*_t6 - _hc0[7]*_t13*_t30*_t77 - _t78);
  const double d2F_dnb_dgbb = -0.1e1 / 0.12e2*_t1*(_hc0[1]*_t31*_t39 + _t59*_t85 + _t61*_t79 + _t82) + (0.1e1 / 0.12e2)*_t83;
  const double d2F_dgaa2 = -_t88*(_hc0[3]*_t12/pow(gaa, 0.3e1 / 0.2e1) - _t33*_t68 - _t64*_t72 + _t87);
  const double d2F_dgaa_dgab = _t3*(_hc0[9]*_t8*_t89 + _t35*_t70 - _t86);
  const double d2F_dgaa_dgbb = _t88*(_t33*_t80 - _t87 + _t90);
  const double d2F_dgab2 = _t2*(_hc0[9]*_t8*_t89 - _t86);
  const double d2F_dgab_dgbb = _t3*_t35*(-_hc0[6]*_t89 + _t81);
  const double d2F_dgbb2 = -_t88*(_hc0[1]*_t14/pow(gbb, 0.3e1 / 0.2e1) - _t40*_t85 + _t87 - _t90);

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
