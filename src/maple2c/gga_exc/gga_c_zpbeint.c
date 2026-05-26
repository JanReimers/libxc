/*
  Generated from python/gga_exc/gga_c_zpbeint.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_zpbeint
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
  gga_c_zpbeint_params *params = (gga_c_zpbeint_params *)(p->params);

  const double f = params->beta;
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

static inline void ff(const xc_func_type *p, double z, double t, double *out) {
  gga_c_zpbeint_params *params = (gga_c_zpbeint_params *)(p->params);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = params->alpha*(t * t * t);
  const double _t8 = pow(_t6, _t7);
  const double _t9 = params->alpha*(t * t);
  const double _t10 = log(_t6);
  const double _t11 = 0.3e1*_t10*_t8;
  const double _t12 = _t10*_t7;
  const double _t13 = pow(_t6, _t7 - 0.1e1);
  const double _t14 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t15 = _t13*_t14;
  const double _t16 = (_t14 * _t14)*pow(_t6, _t7 - 0.2e1);

  const double f = _t8;
  const double df_dt = _t11*_t9;
  const double d2f_dt2 = _t11*params->alpha*t*(0.3e1*_t12 + 0.2e1);
  const double df_dz = (0.1e1 / 0.2e1)*_t15*_t7;
  const double d2f_dz_dt = (0.3e1 / 0.2e1)*_t15*_t9*(_t12 + 0.1e1);
  const double d2f_dz2 = (0.1e1 / 0.4e1)*_t7*(0.2e1*_t13*(my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)))) + _t16*_t7 - _t16);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dz;
  out[4] = d2f_dz_dt;
  out[5] = d2f_dz2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_zpbeint_params *params;

  assert(p->params != NULL);
  params = (gga_c_zpbeint_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t1 = (M_PI * M_PI);
  const double _t2 = 0.1e1 - M_LN2;
  const double _t3 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t4 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t5 = (0.1e1 / (_t2));
  const double _t6 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t5*gaa/((_t3 * _t3)*(na * na * POW_1_3(na)));
  const double _t7 = _t6/expm1(-_hc0[0]*_t1*_t4*_t5);
  const double _t8 = M_CBRT3;
  const double _t9 = (0.1e1 / 0.768e3)*_t8*(_t7 + 0.16e2*_t8);

  const double zk = _hc0[0] + _t2*pow(_t3, (0.1e1 / 0.192e3)*sqrt(0.3e1)*sqrt(M_PI)*_t4*pow(gaa, 0.3e1 / 0.2e1)*params->alpha/pow(na, 0.7e1 / 0.2e1) + 0.3e1)*log1p(_t6*_t9/(_t7*_t9 + 0.1e1))/_t1;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_zpbeint_params *params;

  assert(p->params != NULL);
  params = (gga_c_zpbeint_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = (M_PI * M_PI);
  const double _t4 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t5 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t6 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t7 = sqrt(0.3e1);
  const double _t8 = pow(na, -0.7e1 / 0.2e1);
  const double _t9 = (0.1e1 / 0.192e3)*sqrt(M_PI)*_t5*_t6*_t7*_t8*params->alpha;
  const double _t10 = pow(_t4, _t9 + 0.3e1);
  const double _t11 = 0.1e1 - M_LN2;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t12*_t5;
  const double _t17 = (M_PI * M_PI * M_CBRTPI);
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t19 = (0.1e1 / (_t4 * _t4));
  const double _t24 = M_CBRT3;
  const double _t32 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t33 = pow(_t4, _t9);
  const double _t34 = log(_t4);
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(na), 0, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t14 = -_hc0[0]*_t13*_t3;
  const double _t15 = expm1(_t14);
  const double _t16 = (0.1e1 / (_t15));
  const double _t20 = _hc1[0]*gaa;
  const double _t21 = _t19*_t20;
  const double _t22 = _t12*_t17*_t18*_t21;
  const double _t23 = _t16*_t22;
  const double _t25 = _t23 + 0.16e2*_t24;
  const double _t26 = _t24*_t25;
  const double _t27 = _t23*_t26;
  const double _t28 = _t22*_t26;
  const double _t29 = log1p((0.1e1 / 0.768e3)*_t28/((0.1e1 / 0.768e3)*_t27 + 0.1e1));
  const double _t30 = _t11*_t29;
  const double _t31 = _hc0[0] + _t10*_t30/_t3;
  const double _t35 = (0.1e1 / ((_t27 + 0.768e3)));
  const double _t36 = POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI)*_hc0[3]*exp(_t14);
  const double _t37 = 0.28e2*_t12*_t16*_t17*_t21*_t24/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.224e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(na * na * na * POW_1_3(na)) + _t20*_t36/((_t11 * _t11)*(_t15 * _t15)*pow(_t4, 0.5e1)*pow(na, 0.6e1));
  const double _t38 = _t1*_t10*_t35/(_t28*_t35 + 0.1e1);

  const double zk = _t31;
  const double dF_dna = _t31 - 0.1e1 / 0.384e3*na*(0.64e2*_hc0[3]*_t2/(na * POW_1_3(na)) - 0.64e2*_t21*_t38*(_hc1[0]*_t12*_t16*_t18*_t19*_t24*_t25*_t35*gaa*(_t13*_t16*_t25*_t36/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t17*_t37) - _t37) + 0.7e1*_t30*_t32*_t33*_t34*_t6*_t7*params->alpha/pow(na, 0.9e1 / 0.2e1));
  const double dF_dgaa = (0.1e1 / 0.128e3)*na*(-0.256e3*_hc1[0]*_t18*_t19*_t24*_t38*(_t23 + 0.8e1*_t24)*(_t27*_t35 - 0.1e1) + _t11*_t29*_t32*_t33*_t34*_t7*_t8*sqrt(gaa)*params->alpha);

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
  gga_c_zpbeint_params *params;

  assert(p->params != NULL);
  params = (gga_c_zpbeint_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = 0.1e1 - M_LN2;
  const double _t5 = (M_PI * M_PI * M_CBRTPI);
  const double _t6 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t4));
  const double _t9 = (M_PI * M_PI);
  const double _t10 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t11 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t12 = _t11*_t8;
  const double _t18 = (0.1e1 / (_t10 * _t10));
  const double _t23 = M_CBRT3;
  const double _t30 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t31 = pow(na, -0.7e1 / 0.2e1);
  const double _t32 = sqrt(0.3e1);
  const double _t33 = _t32*params->alpha;
  const double _t34 = _t31*_t33;
  const double _t35 = _t30*_t34;
  const double _t36 = (0.1e1 / 0.192e3)*sqrt(M_PI)*_t11*_t35;
  const double _t37 = pow(_t10, _t36 + 0.3e1);
  const double _t38 = _t37/_t9;
  const double _t40 = (0.1e1 / (na * POW_1_3(na)));
  const double _t43 = pow(na, -0.9e1 / 0.2e1);
  const double _t44 = _t33*_t43;
  const double _t45 = pow(_t10, _t36);
  const double _t46 = log(_t10);
  const double _t47 = _t45*_t46;
  const double _t48 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t61 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t62 = _t61/(na * na * na * POW_1_3(na));
  const double _t65 = (0.1e1 / (_t4 * _t4));
  const double _t80 = sqrt(gaa);
  const double _t88 = (0.1e1 / (M_PI));
  const double _t89 = ((params->alpha) * (params->alpha));
  const double _t90 = (_t46 * _t46);
  const double _t91 = pow(_t10, _t36 - 0.3e1);
  const double _t93 = (gaa * gaa);
  const double _t97 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t100 = pow(M_PI, 0.5e1 / 0.6e1);
  const double _t103 = pow(na, -0.7e1);
  const double _t104 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t106 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t107 = 0.3e1*gaa;
  const double _t111 = pow(M_PI, 0.6e1)/(pow(_t10, 0.8e1)*(_t4 * _t4 * _t4));
  const double _t115 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t116 = pow(na, -0.5e1);
  const double _t117 = 0.3e1*_t116;
  const double _t118 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)/pow(_t10, 0.6e1);
  const double _t121 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t122 = 0.16384e5*_t37;
  const double _t124 = _t115*_t61;
  const double _t127 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t115;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(na), 0, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t13 = _hc0[0]*_t12*_t9;
  const double _t14 = -_t13;
  const double _t15 = expm1(_t14);
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _t16*_t8;
  const double _t19 = _hc1[0]*_t18;
  const double _t20 = _t19*gaa;
  const double _t21 = _t17*_t20;
  const double _t22 = _t21*_t7;
  const double _t24 = _t22 + 0.16e2*_t23;
  const double _t25 = _t23*_t24;
  const double _t26 = _t22*_t25;
  const double _t27 = _t20*_t7*_t8;
  const double _t28 = log1p((0.1e1 / 0.768e3)*_t25*_t27/((0.1e1 / 0.768e3)*_t26 + 0.1e1));
  const double _t29 = _t28*_t4;
  const double _t39 = _hc0[0] + _t29*_t38;
  const double _t41 = _hc0[3]*_t3;
  const double _t42 = _t40*_t41;
  const double _t49 = _t29*_t47*_t48;
  const double _t50 = _t30*_t49;
  const double _t51 = _t44*_t50;
  const double _t52 = _t26 + 0.768e3;
  const double _t53 = (0.1e1 / (_t52));
  const double _t54 = _t16*_t24;
  const double _t55 = _t12*_t54;
  const double _t56 = exp(_t14);
  const double _t57 = (M_PI * M_PI * M_PI * M_PI)*_t56;
  const double _t58 = POW_1_3(0.18e2)*_hc0[3];
  const double _t59 = _t57*_t58;
  const double _t60 = _t59/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t63 = _t21*_t23;
  const double _t64 = _hc1[0]*gaa;
  const double _t66 = (0.1e1 / (_t15 * _t15));
  const double _t67 = _t65*_t66;
  const double _t68 = _t67/pow(_t10, 0.5e1);
  const double _t69 = _t64*_t68;
  const double _t70 = 0.28e2*_t5*_t63/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t59*_t69/pow(na, 0.6e1);
  const double _t71 = 0.224e3*_t62 + _t70;
  const double _t72 = _t5*_t71;
  const double _t73 = _t55*_t60 + _t72;
  const double _t74 = _hc1[0]*_t16*_t18*_t23*_t24*_t53*_t6*_t73*_t8*gaa - _t71;
  const double _t75 = 0.64e2*_t74;
  const double _t76 = _t25*_t27*_t53 + 0.1e1;
  const double _t77 = (0.1e1 / (_t76));
  const double _t78 = _t53*_t77;
  const double _t79 = _t20*_t78;
  const double _t81 = _t19*_t78;
  const double _t82 = _t2*_t81;
  const double _t83 = _t26*_t53;
  const double _t84 = _t83 - 0.1e1;
  const double _t85 = _t22 + 0.8e1*_t23;
  const double _t86 = _t23*_t6*_t84*_t85;
  const double _t87 = _t37*_t82*_t86;
  const double _t92 = _t29*_t88*_t89*_t90*_t91;
  const double _t94 = (0.1e1 / (_t52 * _t52));
  const double _t95 = ((_hc1[0]) * (_hc1[0]))/(_t10 * _t10 * _t10 * _t10);
  const double _t96 = _t93*_t94*_t95;
  const double _t98 = _t8*_t97/(_t76 * _t76);
  const double _t99 = _t37*_t98;
  const double _t101 = _t100*_t81;
  const double _t102 = _t101*_t47;
  const double _t105 = _hc0[5]*_t104;
  const double _t108 = _hc1[0]*_t106*_t107;
  const double _t109 = ((_hc0[3]) * (_hc0[3]))*_t104;
  const double _t110 = 0.6e1*_t109*exp(-0.2e1*_t13);
  const double _t112 = _t109*_t56;
  const double _t113 = _t9*(0.64e2*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t103*_t56*_t58*_t69 + _t105*_t108*_t57*_t68 + _t106*_t110*_t111*_t64/(_t15 * _t15 * _t15) - _t108*_t111*_t112*_t66 + 0.4480e4*_t2*_t61/(na * na * na * na * POW_1_3(na)) + 0.952e3*_t63*_t97/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t114 = 0.2e1*_t96;
  const double _t119 = _t24*_t67;
  const double _t120 = _t12*_t16;
  const double _t123 = 0.112e3*_t62 + _t70;
  const double _t125 = (_t85 * _t85);
  const double _t126 = _t125*_t94;
  const double _t128 = _t53*_t61;
  const double _t129 = pow(M_PI, 0.7e1)*_t103*_t21*_t24;

  const double zk = _t39;
  const double dF_dna = _t39 - 0.1e1 / 0.384e3*na*(-_t2*_t37*_t75*_t79 + 0.64e2*_t42 + 0.7e1*_t51);
  const double dF_dgaa = (0.1e1 / 0.128e3)*na*(_t28*_t31*_t32*_t4*_t45*_t46*_t48*_t80*params->alpha - 0.256e3*_t87);
  const double d2F_dna2 = (0.1e1 / 0.3e1)*_hc1[0]*_t18*_t2*_t37*_t53*_t74*_t77*gaa - 0.1e1 / 0.3e1*_t42 - 0.7e1 / 0.192e3*_t51 + (0.1e1 / 0.147456e6)*na*(0.4096e4*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[5]/((M_CBRTPI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na))) - 0.896e3*_t102*_t44*_t74*pow(gaa, 0.5e1 / 0.2e1) + 0.12096e5*_t33*_t50/pow(na, 0.11e2 / 0.2e1) + 0.4096e4*_t38*_t79*(_t113 + _t114*_t25*_t67*_t7*(_t73 * _t73) - 0.2e1*_t21*_t53*_t72*_t73 - _t83*(0.2e1*_hc0[3]*_t1*_t120*_t40*_t57*_t71 + (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t105*_t117*_t55*_t56 + _t110*_t116*_t118*_t119 - _t112*_t117*_t118*_t54*_t65 + _t113 + 0.8e1*_t115*_t55*_t59)) + 0.32768e5*_t41*_t6 - 0.4096e4*(_t74 * _t74)*_t96*_t99 + 0.147e3*_t92*(gaa * gaa * gaa)/pow(na, 0.9e1));
  const double d2F_dna_dgaa = (0.1e1 / 0.128e3)*_t28*_t31*_t32*_t4*_t45*_t46*_t48*_t80*params->alpha - 0.2e1*_t87 - 0.1e1 / 0.49152e5*na*(-0.1792e4*_hc1[0]*_t100*_t121*_t18*_t30*_t45*_t46*_t53*_t77*_t84*_t85*params->alpha/pow(na, 0.41e2 / 0.6e1) - _t102*_t35*_t75 - _t122*_t74*_t86*_t94*_t95*_t98*gaa - _t122*_t82*(_hc1[0]*_t16*_t18*_t23*_t24*_t53*_t6*_t8*gaa*(_t120*_t60*_t85 + _t123*_t5) + _hc1[0]*_t16*_t18*_t23*_t5*_t53*_t6*_t71*_t8*_t85*gaa + _hc1[0]*_t16*_t18*_t23*_t53*_t6*_t73*_t8*_t85*gaa - _t114*_t119*_t124*_t5*_t73*_t85 - _t123) + 0.1344e4*_t28*_t32*_t4*_t43*_t45*_t46*_t48*_t80*params->alpha + 0.21e2*_t28*_t4*_t88*_t89*_t90*_t91*_t93/pow(na, 0.8e1));
  const double d2F_dgaa2 = (0.1e1 / 0.16384e5)*na*(-0.512e3*_t101*_t121*_t47*_t80*_t84*_t85*params->alpha/pow(na, 0.35e2 / 0.6e1) + _t103*_t107*_t92 - 0.65536e5*_t124*_t126*(_t84 * _t84)*_t95*_t99 + 0.32768e5*_t17*_t38*_t78*_t95*(-0.4e1*_t125*_t127*_t128 + 0.12e2*_t126*_t129 + _t127*_t23 - _t128*_t129) + 0.64e2*_t34*_t49/_t80);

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
  gga_c_zpbeint_params *params;

  assert(p->params != NULL);
  params = (gga_c_zpbeint_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (M_PI * M_PI);
  const double _t4 = 0.1e1 - M_LN2;
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t8 = my_piecewise3(-_t2*(_t5 - 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t2*(_t5 - 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t11 = (0.1e1 / (_t4));
  const double _t14 = M_CBRT3;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), _t2*(na - nb), _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t12 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t11*_t9/((_t1 * _t1 * POW_1_3(_t1))*(_t8 * _t8));
  const double _t13 = _t12/expm1(-0.8e1*_hc0[0]*_t10*_t11*_t3);
  const double _t15 = (0.1e1 / 0.48e2)*_t14*(_t13 + 0.4e1*_t14);

  const double zk = _hc0[0] + _t4*pow((0.1e1 / 0.2e1)*_t8, 0.3e1 + (0.1e1 / 0.24e2)*sqrt(0.3e1)*sqrt(M_PI)*_t10*pow(_t9, 0.3e1 / 0.2e1)*params->alpha/pow(_t1, 0.7e1 / 0.2e1))*log1p(_t12*_t15/(_t13*_t15 + 0.1e1))/_t3;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_zpbeint_params *params;

  assert(p->params != NULL);
  params = (gga_c_zpbeint_params *)(p->params);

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
  const double _t20 = (0.1e1 / 0.2e1)*_t19;
  const double _t21 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t22 = gaa + 0.2e1*gab + gbb;
  const double _t23 = sqrt(0.3e1);
  const double _t24 = pow(_t1, -0.7e1 / 0.2e1);
  const double _t25 = _t21*pow(_t22, 0.3e1 / 0.2e1)*_t23*_t24*params->alpha;
  const double _t26 = (0.1e1 / 0.24e2)*sqrt(M_PI)*_t25;
  const double _t27 = pow(_t20, _t26 + 0.3e1);
  const double _t28 = (M_PI * M_PI);
  const double _t29 = 0.1e1 - M_LN2;
  const double _t30 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t31 = (0.1e1 / (_t19 * _t19));
  const double _t34 = (0.1e1 / (_t29));
  const double _t35 = (M_PI * M_PI * M_CBRTPI);
  const double _t36 = _t28*_t34;
  const double _t42 = M_CBRT3;
  const double _t55 = (0.2e1 / 0.3e1)*_t12/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t56 = -_t17*_t55;
  const double _t57 = (0.2e1 / 0.3e1)*_t13;
  const double _t58 = _t57*(-_t11*_t5 + (0.1e1 / (POW_1_3(na))));
  const double _t59 = my_piecewise3(_t16, 0, _t56) + my_piecewise3(_t9, 0, _t58);
  const double _t61 = (0.1e1 / (_t19));
  const double _t62 = log(_t20);
  const double _t63 = 0.7e1*_t5;
  const double _t64 = -_t15*_t5 <= 0;
  const double _t65 = -_t5*_t8 <= 0;
  const double _t66 = my_piecewise3(_t64, 0, _t56) + my_piecewise3(_t65, 0, _t58);
  const double _t67 = 0.6e1*_t61;
  const double _t68 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t71 = -_t4*_t5;
  const double _t73 = my_piecewise3(_t64, _t10, _t18) + my_piecewise3(_t65, _t10, _t14);
  const double _t78 = 0.12e2*_t42*_t61;
  const double _t87 = (0.1e1 / 0.48e2)*_t1;
  const double _t88 = -_t11*_t55;
  const double _t89 = _t57*(-_t17*_t5 + (0.1e1 / (POW_1_3(nb))));
  const double _t90 = my_piecewise3(_t16, 0, _t89) + my_piecewise3(_t9, 0, _t88);
  const double _t91 = my_piecewise3(_t64, 0, _t89) + my_piecewise3(_t65, 0, _t88);
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t6, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t32 = _hc1[0]*_t30*_t31;
  const double _t33 = _t22*_t32;
  const double _t37 = -0.8e1*_hc0[0]*_t21*_t36;
  const double _t38 = expm1(_t37);
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = _t34*_t35*_t39;
  const double _t41 = _t33*_t40;
  const double _t43 = _t41 + 0.4e1*_t42;
  const double _t44 = _t42*_t43;
  const double _t45 = _t41*_t44;
  const double _t46 = _t34*_t35*_t44;
  const double _t47 = log1p((0.1e1 / 0.48e2)*_t33*_t46/((0.1e1 / 0.48e2)*_t45 + 0.1e1));
  const double _t48 = _t29*_t47;
  const double _t49 = _t48/_t28;
  const double _t50 = _hc0[0] + _t27*_t49;
  const double _t51 = _hc0[3]*_t3/(_t1 * POW_1_3(_t1));
  const double _t52 = -0.8e1*_t51;
  const double _t53 = _hc0[1]*_t5;
  const double _t54 = 0.48e2*_t53;
  const double _t60 = 0.72e2*pow(_t20, _t26 + 0.2e1)*_t49;
  const double _t69 = _t25*_t27*_t48*_t68;
  const double _t70 = (0.1e1 / ((_t45 + 0.48e2)));
  const double _t72 = 0.6e1*_t53;
  const double _t74 = 0.18e2*_hc0[0]/_t73;
  const double _t75 = 0.2e1*exp(_t37)/(_t73 * _t73 * _t73);
  const double _t76 = _t75*(_t51 + _t66*_t74 - _t72*(_t71 + 0.1e1));
  const double _t77 = _t36*_t39*_t43;
  const double _t79 = _hc1[0]*_t22*_t40;
  const double _t80 = 0.6e1*_t21*_t30*_t79;
  const double _t81 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t33/((_t29 * _t29)*(_t38 * _t38));
  const double _t82 = 0.14e2*_t42*_t5 + 0.7e1*_t31*_t79/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t83 = _t66*_t78 + _t66*_t80 + _t76*_t81 + _t82;
  const double _t84 = _t33*_t70;
  const double _t85 = _t2*_t27*_t42/(_t46*_t84 + 0.1e1);
  const double _t86 = 0.32e2*_t84*_t85;
  const double _t92 = _t75*(_t51 - _t72*(_t71 - 0.1e1) + _t74*_t91);
  const double _t93 = _t78*_t91 + _t80*_t91 + _t81*_t92 + _t82;
  const double _t94 = _t1*(pow(_t20, _t26)*sqrt(_t22)*_t23*_t24*_t29*_t47*_t62*_t68*params->alpha - 0.256e3*_t32*_t70*_t85*(_t41 + 0.2e1*_t42)*(_t45*_t70 - 0.1e1));
  const double _t95 = (0.1e1 / 0.128e3)*_t94;

  const double zk = _t50;
  const double dF_dna = _t50 + _t87*(_t52 - _t54*(_t6 - 0.1e1) + _t59*_t60 + _t69*(0.2e1*_t59*_t61 - _t62*(_t63 + _t66*_t67)) + _t86*(_hc1[0]*_t22*_t30*_t31*_t34*_t35*_t39*_t42*_t43*_t70*(_t76*_t77 + _t83) - _t83));
  const double dF_dnb = _t50 + _t87*(_t52 - _t54*(_t6 + 0.1e1) + _t60*_t90 + _t69*(0.2e1*_t61*_t90 - _t62*(_t63 + _t67*_t91)) + _t86*(_hc1[0]*_t22*_t30*_t31*_t34*_t35*_t39*_t42*_t43*_t70*(_t77*_t92 + _t93) - _t93));
  const double dF_dgaa = _t95;
  const double dF_dgab = (0.1e1 / 0.64e2)*_t94;
  const double dF_dgbb = _t95;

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
  gga_c_zpbeint_params *params;

  assert(p->params != NULL);
  params = (gga_c_zpbeint_params *)(p->params);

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
  const double _t7 = (M_PI * M_PI);
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = _t9 - 0.2e1*na;
  const double _t11 = -_t10*_t5 <= 0;
  const double _t12 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t13 = (POW_1_3(na) * POW_1_3(na));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = _t14/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t16 = _t13*_t15;
  const double _t17 = _t9 - 0.2e1*nb;
  const double _t18 = -_t17*_t5 <= 0;
  const double _t19 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = _t15*_t19;
  const double _t21 = my_piecewise3(_t11, _t12, _t16) + my_piecewise3(_t18, _t12, _t20);
  const double _t22 = (0.1e1 / 0.2e1)*_t21;
  const double _t23 = gaa + 0.2e1*gab + gbb;
  const double _t24 = pow(_t23, 0.3e1 / 0.2e1)*params->alpha;
  const double _t25 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t26 = sqrt(0.3e1);
  const double _t27 = pow(_t1, -0.7e1 / 0.2e1);
  const double _t28 = _t26*_t27;
  const double _t29 = _t25*_t28;
  const double _t30 = _t24*_t29;
  const double _t31 = (0.1e1 / 0.24e2)*_t30;
  const double _t32 = sqrt(M_PI)*_t31;
  const double _t33 = pow(_t22, _t32 + 0.3e1);
  const double _t34 = _t33*_t8;
  const double _t35 = 0.1e1 - M_LN2;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _t36*_t7;
  const double _t38 = 0.8e1*_t37;
  const double _t43 = (M_PI * M_PI * M_CBRTPI);
  const double _t44 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t45 = _t43*_t44;
  const double _t50 = M_CBRT3;
  const double _t51 = (0.1e1 / (_t21 * _t21));
  const double _t55 = _t50*_t51;
  const double _t62 = _t3/(_t1 * POW_1_3(_t1));
  const double _t65 = _t6 - 0.1e1;
  const double _t68 = _t14*_t19;
  const double _t69 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t70 = (0.2e1 / 0.3e1)*_t69;
  const double _t71 = -_t68*_t70;
  const double _t72 = (0.1e1 / (POW_1_3(na)));
  const double _t73 = _t13*_t5;
  const double _t74 = (0.2e1 / 0.3e1)*_t15;
  const double _t75 = _t74*(_t72 - _t73);
  const double _t76 = my_piecewise3(_t11, 0, _t75) + my_piecewise3(_t18, 0, _t71);
  const double _t77 = pow(_t22, _t32 + 0.2e1);
  const double _t78 = _t76*_t77;
  const double _t81 = (0.1e1 / (_t21));
  const double _t82 = log(_t22);
  const double _t83 = 0.7e1*_t5;
  const double _t84 = -_t17*_t5 <= 0;
  const double _t85 = -_t10*_t5 <= 0;
  const double _t86 = my_piecewise3(_t84, 0, _t71) + my_piecewise3(_t85, 0, _t75);
  const double _t87 = 0.6e1*_t81;
  const double _t88 = _t83 + _t86*_t87;
  const double _t89 = 0.2e1*_t76*_t81 - _t82*_t88;
  const double _t90 = _t33*_t89;
  const double _t91 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t97 = my_piecewise3(_t84, _t12, _t20) + my_piecewise3(_t85, _t12, _t16);
  const double _t98 = (0.1e1 / (_t97));
  const double _t100 = 0.18e2*_t86;
  const double _t102 = -_t4*_t5;
  const double _t103 = _t102 + 0.1e1;
  const double _t108 = (0.1e1 / (_t97 * _t97 * _t97));
  const double _t115 = _t50*_t81;
  const double _t116 = 0.12e2*_t115;
  const double _t117 = 0.6e1*_t86;
  const double _t123 = (0.1e1 / (_t35 * _t35));
  const double _t124 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t123;
  const double _t128 = 0.14e2*_t5;
  const double _t131 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t132 = 0.7e1*_t131;
  const double _t141 = _t2*_t55;
  const double _t142 = _t141*_t33;
  const double _t144 = (0.1e1 / 0.48e2)*_t1;
  const double _t145 = _t6 + 0.1e1;
  const double _t147 = _t13*_t14;
  const double _t148 = -_t147*_t70;
  const double _t149 = (0.1e1 / (POW_1_3(nb)));
  const double _t150 = _t19*_t5;
  const double _t151 = _t74*(_t149 - _t150);
  const double _t152 = my_piecewise3(_t11, 0, _t148) + my_piecewise3(_t18, 0, _t151);
  const double _t153 = _t152*_t77;
  const double _t154 = my_piecewise3(_t84, 0, _t151) + my_piecewise3(_t85, 0, _t148);
  const double _t155 = _t154*_t87 + _t83;
  const double _t156 = 0.2e1*_t152*_t81 - _t155*_t82;
  const double _t159 = 0.18e2*_t154;
  const double _t161 = _t102 - 0.1e1;
  const double _t165 = 0.6e1*_t154;
  const double _t172 = sqrt(_t23);
  const double _t173 = pow(_t22, _t32);
  const double _t188 = -_t65;
  const double _t189 = (0.1e1 / (_t1 * _t1));
  const double _t194 = 0.6e1*_t5;
  const double _t196 = 0.64e2*_t62;
  const double _t198 = _t5*_t65;
  const double _t200 = 0.384e3*_t198;
  const double _t201 = (_t76 * _t76);
  const double _t204 = (0.10e2 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t205 = _t204*_t68;
  const double _t206 = 0.4e1*_t5;
  const double _t207 = (0.2e1 / 0.9e1)*_t15;
  const double _t208 = _t207*(0.5e1*_t13*_t189 - _t206*_t72 - 0.1e1/(na * POW_1_3(na)));
  const double _t209 = my_piecewise3(_t11, 0, _t208) + my_piecewise3(_t18, 0, _t205);
  const double _t211 = pow(_t21, -0.6e1);
  const double _t212 = pow(_t1, -0.7e1);
  const double _t218 = 0.21e2*_t189;
  const double _t219 = _t76*_t81;
  const double _t220 = 0.28e2*_t5;
  const double _t221 = 0.4e1*_t81;
  const double _t222 = 0.16e2*_t51;
  const double _t223 = _t201*_t222 - _t209*_t221;
  const double _t224 = 0.2e1*_t81;
  const double _t225 = _t128*_t219;
  const double _t227 = (_t23 * _t23);
  const double _t228 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t229 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t231 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t237 = _t141*_t78;
  const double _t239 = 0.64e2*params->alpha;
  const double _t240 = pow(_t21, -0.5e1);
  const double _t241 = _t240*_t90;
  const double _t242 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.5e1 / 0.6e1)/pow(_t1, 0.35e2 / 0.6e1);
  const double _t248 = pow(M_PI, 0.7e1);
  const double _t249 = _t212*_t248;
  const double _t251 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t228;
  const double _t256 = 0.36e2*_t115;
  const double _t257 = 0.108e3*_t55;
  const double _t258 = _t115*_t5;
  const double _t259 = 0.168e3*_t76;
  const double _t265 = my_piecewise3(_t84, 0, _t205) + my_piecewise3(_t85, 0, _t208);
  const double _t266 = 0.108e3*_t265;
  const double _t267 = 0.36e2*_t86;
  const double _t270 = (_t86 * _t86);
  const double _t275 = _t103*_t194;
  const double _t279 = _t124*_t240;
  const double _t287 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)/(_t35 * _t35 * _t35);
  const double _t288 = _t287/pow(_t21, 0.8e1);
  const double _t298 = _t45*_t50;
  const double _t299 = _t258*_t86;
  const double _t301 = (0.1e1 / (_t97 * _t97));
  const double _t303 = pow(_t97, -0.6e1);
  const double _t306 = (M_PI * M_PI * M_PI * M_PI)*_t123;
  const double _t308 = _t108*_t38;
  const double _t312 = _t287*_t51;
  const double _t323 = (0.1e1 / 0.2304e4)*_t1;
  const double _t327 = (0.2e1 / 0.9e1)*_t14*_t69;
  const double _t328 = _t327*(-0.2e1*_t72 + 0.5e1*_t73);
  const double _t329 = _t327*(-0.2e1*_t149 + 0.5e1*_t150);
  const double _t330 = my_piecewise3(_t11, 0, _t328) + my_piecewise3(_t18, 0, _t329);
  const double _t331 = _t152*_t76;
  const double _t334 = 0.84e2*_t258;
  const double _t336 = my_piecewise3(_t84, 0, _t329) + my_piecewise3(_t85, 0, _t328);
  const double _t337 = 0.108e3*_t336;
  const double _t340 = _t154*_t86;
  const double _t354 = 0.4e1*_t108*_t37;
  const double _t362 = _t152*_t81;
  const double _t363 = _t128*_t362;
  const double _t364 = -_t221*_t330 + _t222*_t331 + _t225;
  const double _t365 = _t152*_t224;
  const double _t367 = _t141*_t153;
  const double _t369 = _t156*_t33;
  const double _t370 = _t240*_t369;
  const double _t374 = (_t152 * _t152);
  const double _t375 = _t147*_t204;
  const double _t376 = _t207*(-_t149*_t206 + 0.5e1*_t189*_t19 - 0.1e1/(nb * POW_1_3(nb)));
  const double _t377 = my_piecewise3(_t11, 0, _t375) + my_piecewise3(_t18, 0, _t376);
  const double _t378 = 0.168e3*_t258;
  const double _t380 = my_piecewise3(_t84, 0, _t376) + my_piecewise3(_t85, 0, _t375);
  const double _t381 = 0.108e3*_t380;
  const double _t382 = 0.36e2*_t154;
  const double _t383 = (_t154 * _t154);
  const double _t389 = -_t221*_t377 + _t222*_t374;
  const double _t397 = _t173*_t82;
  const double _t398 = _t397*_t51;
  const double _t401 = _t50*_t98;
  const double _t414 = _t28*_t397;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t6, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t39 = _hc0[0]*_t25;
  const double _t40 = -_t38*_t39;
  const double _t41 = expm1(_t40);
  const double _t42 = (0.1e1 / (_t41));
  const double _t46 = _hc1[0]*_t23;
  const double _t47 = _t36*_t46;
  const double _t48 = _t45*_t47;
  const double _t49 = _t42*_t48;
  const double _t52 = _t42*_t51;
  const double _t53 = _t48*_t52;
  const double _t54 = 0.4e1*_t50 + _t53;
  const double _t56 = _t54*_t55;
  const double _t57 = _t49*_t56;
  const double _t58 = _t48*_t56;
  const double _t59 = log1p((0.1e1 / 0.48e2)*_t58/((0.1e1 / 0.48e2)*_t57 + 0.1e1));
  const double _t60 = _t35*_t59;
  const double _t61 = _hc0[0] + _t34*_t60;
  const double _t63 = _hc0[3]*_t62;
  const double _t64 = -0.8e1*_t63;
  const double _t66 = _hc0[1]*_t5;
  const double _t67 = _t65*_t66;
  const double _t79 = _t60*_t8;
  const double _t80 = 0.72e2*_t79;
  const double _t92 = _t60*_t91;
  const double _t93 = _t30*_t92;
  const double _t94 = _t90*_t93;
  const double _t95 = _t57 + 0.48e2;
  const double _t96 = (0.1e1 / (_t95));
  const double _t99 = _hc0[0]*_t98;
  const double _t101 = _t100*_t99;
  const double _t104 = 0.6e1*_t66;
  const double _t105 = _t103*_t104;
  const double _t106 = -_t105 + _t63;
  const double _t107 = _t101 + _t106;
  const double _t109 = exp(_t40);
  const double _t110 = _t109*_t42;
  const double _t111 = _t110*_t54;
  const double _t112 = _t111*_t37;
  const double _t113 = _t108*_t112;
  const double _t114 = 0.2e1*_t113;
  const double _t118 = _t25*_t49;
  const double _t119 = 0.2e1*_t107;
  const double _t120 = (0.1e1 / (_t41 * _t41));
  const double _t121 = _t44*_t46;
  const double _t122 = _t109*_t120*_t121;
  const double _t125 = _t122*_t124;
  const double _t126 = _t125*_t51;
  const double _t127 = _t108*_t126;
  const double _t129 = _t47*_t52;
  const double _t130 = _t129*_t43;
  const double _t133 = _t128*_t50 + _t130*_t132;
  const double _t134 = _t116*_t86 + _t117*_t118 + _t119*_t127 + _t133;
  const double _t135 = _t107*_t114 + _t134;
  const double _t136 = _hc1[0]*_t135*_t23*_t36*_t42*_t43*_t44*_t50*_t51*_t54*_t96 - _t134;
  const double _t137 = _t58*_t96 + 0.1e1;
  const double _t138 = _t96/_t137;
  const double _t139 = _t136*_t138;
  const double _t140 = 0.32e2*_t139;
  const double _t143 = _t121*_t142;
  const double _t146 = _t145*_t66;
  const double _t157 = _t33*_t93;
  const double _t158 = _t156*_t157;
  const double _t160 = _t159*_t99;
  const double _t162 = _t104*_t161;
  const double _t163 = -_t162 + _t63;
  const double _t164 = _t160 + _t163;
  const double _t166 = 0.2e1*_t164;
  const double _t167 = _t116*_t154 + _t118*_t165 + _t127*_t166 + _t133;
  const double _t168 = _t114*_t164 + _t167;
  const double _t169 = _hc1[0]*_t168*_t23*_t36*_t42*_t43*_t44*_t50*_t51*_t54*_t96 - _t167;
  const double _t170 = _t138*_t169;
  const double _t171 = _t143*_t170;
  const double _t174 = 0.2e1*_t50 + _t53;
  const double _t175 = _t57*_t96 - 0.1e1;
  const double _t176 = _t174*_t175;
  const double _t177 = _hc1[0]*_t138*_t176;
  const double _t178 = _t177*_t44;
  const double _t179 = _t142*_t178;
  const double _t180 = _t1*(_t172*_t173*_t26*_t27*_t35*_t59*_t82*_t91*params->alpha - 0.256e3*_t179);
  const double _t181 = (0.1e1 / 0.128e3)*_t180;
  const double _t182 = -0.1e1 / 0.3e1*_t63;
  const double _t183 = _t78*_t79;
  const double _t184 = _t31*_t92;
  const double _t185 = _t139*_t143;
  const double _t186 = _hc0[3]*_t3*_t44;
  const double _t187 = 0.512e3*_t186;
  const double _t190 = _hc0[1]*_t189;
  const double _t191 = 0.4608e4*_t190;
  const double _t192 = _hc0[5]*_t62;
  const double _t193 = -_t192;
  const double _t195 = _hc0[4]*_t194;
  const double _t197 = _hc0[4]*_t62;
  const double _t199 = 0.6e1*_hc0[2];
  const double _t202 = 0.3456e4*_t79;
  const double _t203 = _t202*pow(_t22, _t32 + 0.1e1);
  const double _t210 = _t202*_t77;
  const double _t213 = _t212*_t60*((params->alpha) * (params->alpha))/M_PI;
  const double _t214 = 0.3e1*_t213;
  const double _t215 = _t211*_t214*(_t23 * _t23 * _t23);
  const double _t216 = _t215*_t33;
  const double _t217 = _t78*_t93;
  const double _t226 = 0.24e2*_t157;
  const double _t230 = (0.1e1 / (_t95 * _t95));
  const double _t232 = ((_hc1[0]) * (_hc1[0]));
  const double _t233 = _t231*_t232;
  const double _t234 = _t233*_t36;
  const double _t235 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t228*_t229*_t230*_t234*_t33/(_t137 * _t137);
  const double _t236 = 0.1024e4*_t227*_t235;
  const double _t238 = _t121*_t139;
  const double _t243 = _hc1[0]*_t242;
  const double _t244 = pow(_t23, 0.5e1 / 0.2e1)*_t243;
  const double _t245 = _t241*_t244;
  const double _t246 = 0.12e2*_t230;
  const double _t247 = _t120*_t54;
  const double _t250 = _t123*_t227*_t233*_t246*_t247*_t249;
  const double _t252 = _t229*_t96;
  const double _t253 = _t251*_t252;
  const double _t254 = 0.4e1*_t253;
  const double _t255 = _t129*_t135;
  const double _t260 = 0.18e2*_t118;
  const double _t261 = 0.90e2*_t231*_t49;
  const double _t262 = _t43*_t47;
  const double _t263 = _t131*_t25*_t262*_t42;
  const double _t264 = _hc0[0]*_t81;
  const double _t268 = -_t63;
  const double _t269 = _t81*(_t104*_t188 + _t268);
  const double _t271 = 0.432e3*_hc0[0];
  const double _t272 = _t270*_t271;
  const double _t273 = -_t197;
  const double _t274 = _t199*_t5;
  const double _t276 = 0.72e2*_t190;
  const double _t277 = 0.8e1*_t186;
  const double _t278 = _t275*(_t103*_t274 + _t273) + _t276*_t65 + _t277 - _t62*(_t103*_t195 + _t193);
  const double _t280 = _t122*_t279;
  const double _t281 = _t109*_t120*_t131;
  const double _t282 = 0.56e2*_t281;
  const double _t283 = _t100*_t264;
  const double _t284 = -_t106 - _t283;
  const double _t285 = _t279*_t46;
  const double _t286 = _t284*_t285;
  const double _t289 = _t288*((_t283 + _t63 + 0.6e1*_t67) * (_t283 + _t63 + 0.6e1*_t67));
  const double _t290 = 0.8e1*_t122;
  const double _t291 = exp(-0.16e2*_t37*_t39);
  const double _t292 = 0.16e2*_t291;
  const double _t293 = _t121/(_t41 * _t41 * _t41);
  const double _t294 = _t292*_t293;
  const double _t295 = 0.48e2*_t125;
  const double _t296 = _t211*_t284;
  const double _t297 = 0.140e3*_t189*_t50 + 0.119e3*_t130/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t300 = _t98*(_t105 + _t268);
  const double _t302 = _t108*(-_t266*_t99 - _t267*_t300 + _t272*_t301 + _t278);
  const double _t304 = _t303*((0.6e1*_hc0[1]*_t188*_t5 - _t101 - _t63) * (0.6e1*_hc0[1]*_t188*_t5 - _t101 - _t63));
  const double _t305 = 0.8e1*_t304;
  const double _t307 = _t111*_t306;
  const double _t309 = _t107*_t110;
  const double _t310 = _t247*_t292*_t306;
  const double _t311 = _t263*_t86;
  const double _t313 = _t222*_t287*_t291*_t293;
  const double _t314 = _t107*_t108;
  const double _t315 = _t46*_t51;
  const double _t316 = _t124*_t315;
  const double _t317 = _t314*_t316;
  const double _t318 = _t25*_t314;
  const double _t319 = _t129*_t54;
  const double _t320 = _t253*_t319;
  const double _t321 = _t138*_t34;
  const double _t322 = 0.512e3*_t315*_t321;
  const double _t324 = _t153*_t79;
  const double _t325 = _t145*_t274 + _t197;
  const double _t326 = _hc0[1]*_t4/(_t1 * _t1 * _t1);
  const double _t332 = _t134*_t253;
  const double _t333 = _t129*_t168;
  const double _t335 = 0.84e2*_t263;
  const double _t338 = 0.6e1*_t146 + _t63;
  const double _t339 = _t338*_t81;
  const double _t341 = _t271*_t340;
  const double _t342 = _t161*_t274 + _t273;
  const double _t343 = _t277 - _t62*(_t161*_t195 + _t193);
  const double _t344 = _t275*_t342 + 0.72e2*_t326 + _t343;
  const double _t345 = 0.28e2*_t281;
  const double _t346 = _t159*_t264;
  const double _t347 = -_t163 - _t346;
  const double _t348 = _t285*_t347;
  const double _t349 = 0.24e2*_t125;
  const double _t350 = _t211*_t347;
  const double _t351 = _t284*_t288*_t347;
  const double _t352 = _t98*(_t162 + _t268);
  const double _t353 = -_t100*_t352 - _t159*_t300 + _t301*_t341 - _t337*_t99 + _t344;
  const double _t355 = _t110*_t164;
  const double _t356 = 0.8e1*_t307;
  const double _t357 = _t107*_t164*_t303;
  const double _t358 = _t108*_t164;
  const double _t359 = _t316*_t358;
  const double _t360 = _t290*_t312;
  const double _t361 = _t25*_t358;
  const double _t366 = _t153*_t93;
  const double _t368 = _t121*_t170;
  const double _t371 = _t244*_t370;
  const double _t372 = 0.32e2*_t170;
  const double _t373 = _t187 + _t196*(_t145*_t195 + _t192);
  const double _t379 = 0.168e3*_t263;
  const double _t384 = _t271*_t383;
  const double _t385 = _t145*_t276 + _t161*_t194*_t342 + _t343;
  const double _t386 = _t288*((_t338 + _t346) * (_t338 + _t346));
  const double _t387 = _t301*_t384 - _t352*_t382 - _t381*_t99 + _t385;
  const double _t388 = _t303*((_t160 + _t338) * (_t160 + _t338));
  const double _t390 = _t172*_t92*params->alpha;
  const double _t391 = 0.72e2*pow(_t22, _t32 - 0.1e1)*_t28*_t390*_t82;
  const double _t392 = 0.192e3*_t29*_t390;
  const double _t393 = 0.3e1*_t173*_t213*_t227*_t25*_t82;
  const double _t394 = 0.18432e5*_t178;
  const double _t395 = _t177*_t242;
  const double _t396 = 0.256e3*_t24*_t395;
  const double _t399 = _t24*_t243*_t398;
  const double _t400 = 0.8192e4*_t176*_t23*_t235;
  const double _t402 = -_hc0[0]*_t308;
  const double _t403 = expm1(_t402);
  const double _t404 = (0.1e1 / (_t403));
  const double _t405 = _t108*_t404*_t48;
  const double _t406 = _t121*_t124*exp(_t402)/((_t403 * _t403)*pow(_t97, 0.5e1));
  const double _t407 = _t132*_t262*_t301*_t404 + _t50*_t83;
  const double _t408 = _t117*_t401 + _t117*_t405 + _t119*_t406 + _t407;
  const double _t409 = _t174*_t231*_t42*_t47;
  const double _t410 = _t253*_t409;
  const double _t411 = _t109*_t174*_t37*_t52*_t98;
  const double _t412 = _t301*_t320;
  const double _t413 = 0.8192e4*_hc1[0]*_t321;
  const double _t415 = -0.12288e5*_t179 + 0.48e2*_t390*_t414;
  const double _t416 = _t1*(_t136*_t400 + _t140*_t399 - _t237*_t394 - _t241*_t396 + _t391*_t76 + _t392*_t90 + _t393*_t89 - _t413*(0.6e1*_t120*_t123*_t135*_t174*_t211*_t212*_t227*_t230*_t232*_t248*_t54 - _t135*_t410 + _t301*_t408*_t43*_t44*_t50 - _t332*_t409 - _t412*(_t119*_t411 + _t408))) + _t415;
  const double _t417 = (0.1e1 / 0.6144e4)*_t416;
  const double _t418 = _t165*_t401 + _t165*_t405 + _t166*_t406 + _t407;
  const double _t419 = _t1*(_t152*_t391 + _t156*_t393 + _t169*_t400 - _t367*_t394 + _t369*_t392 - _t370*_t396 + _t372*_t399 - _t413*(0.6e1*_t120*_t123*_t168*_t174*_t211*_t212*_t227*_t230*_t232*_t248*_t54 - _t167*_t410 - _t168*_t410 + _t301*_t418*_t43*_t44*_t50 - _t412*(_t166*_t411 + _t418))) + _t415;
  const double _t420 = (0.1e1 / 0.6144e4)*_t419;
  const double _t421 = (_t174 * _t174);
  const double _t422 = _t249*_t319;
  const double _t423 = _t1*(-0.512e3*_t172*_t395*_t398*params->alpha - 0.65536e5*(_t175 * _t175)*_t235*_t421 + _t214*pow(_t22, _t32 - 0.3e1)*_t23*(_t82 * _t82) + 0.32768e5*_t234*_t321*_t42*(_t246*_t421*_t422 + _t251*_t50 - _t252*_t422 - _t254*_t421) + _t239*_t414*_t92/_t172);
  const double _t424 = (0.1e1 / 0.16384e5)*_t423;
  const double _t425 = (0.1e1 / 0.8192e4)*_t423;

  const double zk = _t61;
  const double dF_dna = _t144*(_t140*_t143 + _t64 - 0.48e2*_t67 + _t78*_t80 + _t94) + _t61;
  const double dF_dnb = _t144*(-0.48e2*_t146 + _t153*_t80 + _t158 + 0.32e2*_t171 + _t64) + _t61;
  const double dF_dgaa = _t181;
  const double dF_dgab = (0.1e1 / 0.64e2)*_t180;
  const double dF_dgbb = _t181;
  const double d2F_dna2 = _t182 + 0.3e1*_t183 + _t184*_t90 + (0.4e1 / 0.3e1)*_t185 + _t323*(-(_t136 * _t136)*_t236 + _t139*_t239*_t245 + _t187 - _t188*_t191 - _t196*(_t188*_t195 + _t193) + _t200*(_t197 + _t198*_t199) + _t201*_t203 + _t209*_t210 + _t216*(_t89 * _t89) + 0.144e3*_t217*_t89 + _t226*(-_t223 - _t224*_t76*_t88 - _t225 + 0.3e1*_t82*(_t218 + _t219*_t220 + _t223)) + 0.4608e4*_t237*_t238 + _t322*(-_t134*_t254*_t255 + (_t135 * _t135)*_t250 + _t298*(_t201*_t257 + _t201*_t261 - _t209*_t256 - _t209*_t260 + _t258*_t259 + _t259*_t263 + _t280*(-_t264*_t266 - _t267*_t269 + _t272*_t51 + _t278) - _t282*_t286 - _t289*_t290 + _t289*_t294 - _t295*_t296*_t76 + _t297) - _t320*(_t112*_t302 - _t122*_t305*_t312 + _t126*_t302 + _t134*_t308*_t309 - _t256*_t265 + _t257*_t270 - _t260*_t265 + _t261*_t270 + _t282*_t317 + _t295*_t318*_t86 + _t297 + 0.168e3*_t299 + _t304*_t310 + _t304*_t313 - _t305*_t307 + 0.168e3*_t311))) - 0.2e1*_t67;
  const double d2F_dna_dnb = -_t146 + (0.1e1 / 0.48e2)*_t158 + (0.2e1 / 0.3e1)*_t171 + _t182 + (0.3e1 / 0.2e1)*_t183 + (0.2e1 / 0.3e1)*_t185 + _t323*(-_t136*_t169*_t236 + _t140*_t371*params->alpha + _t156*_t215*_t90 + 0.72e2*_t156*_t217 + _t200*_t325 + _t203*_t331 + _t210*_t330 + _t226*(-_t364 - _t365*_t88 + 0.3e1*_t82*(_t218 + _t363 + _t364)) + 0.2304e4*_t237*_t368 + 0.2304e4*_t238*_t367 + _t245*_t372*params->alpha + _t322*(0.12e2*_t120*_t123*_t135*_t168*_t212*_t227*_t230*_t231*_t232*_t248*_t54 - 0.2e1*_t167*_t253*_t255 - _t320*(_t113*_t353 + _t127*_t353 + _t134*_t354*_t355 + _t154*_t318*_t349 + _t154*_t334 + _t154*_t335 + _t167*_t309*_t354 - _t256*_t336 + _t257*_t340 - _t260*_t336 + _t261*_t340 + _t297 + 0.84e2*_t299 + _t310*_t357 + 0.84e2*_t311 + _t313*_t357 + _t317*_t345 + _t345*_t359 + _t349*_t361*_t86 - _t356*_t357 - _t357*_t360) - 0.2e1*_t332*_t333 + _t43*_t44*_t50*(-_t152*_t296*_t349 + _t152*_t334 + _t152*_t335 - _t256*_t330 + _t257*_t331 - _t260*_t330 + _t261*_t331 + _t280*(_t100*_t339 - _t159*_t269 - _t264*_t337 + _t341*_t51 + _t344) - _t286*_t345 - _t290*_t351 + _t294*_t351 + _t297 + _t334*_t76 + _t335*_t76 - _t345*_t348 - _t349*_t350*_t76)) + 0.4608e4*_t326 + 0.72e2*_t366*_t89 + _t373) + (0.3e1 / 0.2e1)*_t324 - _t67 + (0.1e1 / 0.48e2)*_t94;
  const double d2F_dnb2 = -0.2e1*_t146 + (0.4e1 / 0.3e1)*_t171 + _t182 + _t184*_t369 + _t323*(_t145*_t191 + 0.384e3*_t145*_t325*_t5 + (_t156 * _t156)*_t216 + 0.144e3*_t156*_t366 - (_t169 * _t169)*_t236 + _t170*_t239*_t371 + _t203*_t374 + _t210*_t377 + _t226*(-_t155*_t365 - _t363 - _t389 + 0.3e1*_t82*(_t218 + _t220*_t362 + _t389)) + _t322*(-_t167*_t254*_t333 + (_t168 * _t168)*_t250 + _t298*(-_t152*_t295*_t350 + _t152*_t378 + _t152*_t379 - _t256*_t377 + _t257*_t374 - _t260*_t377 + _t261*_t374 + _t280*(-_t264*_t381 + _t339*_t382 + _t384*_t51 + _t385) - _t282*_t348 - _t290*_t386 + _t294*_t386 + _t297) - _t320*(_t113*_t387 + _t127*_t387 + _t154*_t295*_t361 + _t154*_t378 + _t154*_t379 + _t167*_t308*_t355 - _t256*_t380 + _t257*_t383 - _t260*_t380 + _t261*_t383 + _t282*_t359 + _t297 + _t310*_t388 + _t313*_t388 - _t356*_t388 - _t360*_t388)) + 0.4608e4*_t367*_t368 + _t373) + 0.3e1*_t324;
  const double d2F_dna_dgaa = _t417;
  const double d2F_dna_dgab = (0.1e1 / 0.3072e4)*_t416;
  const double d2F_dna_dgbb = _t417;
  const double d2F_dnb_dgaa = _t420;
  const double d2F_dnb_dgab = (0.1e1 / 0.3072e4)*_t419;
  const double d2F_dnb_dgbb = _t420;
  const double d2F_dgaa2 = _t424;
  const double d2F_dgaa_dgab = _t425;
  const double d2F_dgaa_dgbb = _t424;
  const double d2F_dgab2 = (0.1e1 / 0.4096e4)*_t423;
  const double d2F_dgab_dgbb = _t425;
  const double d2F_dgbb2 = _t424;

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
