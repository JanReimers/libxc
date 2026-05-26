/*
  Generated from python/gga_exc/gga_c_zvpbeint.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_zvpbeint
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
  gga_c_zvpbeint_params *params = (gga_c_zvpbeint_params *)(p->params);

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

static inline void zvpbeint_nu(const xc_func_type *p, double rs, double z, double t, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / (rs));
  const double _t8 = pow(0.3e1, 0.1e1 / 0.6e1)*pow(_t7, 0.1e1 / 0.6e1);
  const double _t9 = (0.1e1 / 0.2e1)*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t12 = _t11*_t9;
  const double _t13 = _t6*_t8;
  const double _t14 = (0.1e1 / 0.12e2)*_t7;
  const double _t15 = _t13*_t14;

  const double f = _t10*t;
  const double df_dt = _t10;
  const double d2f_dt2 = 0;
  const double df_dz = _t12*t;
  const double d2f_dz_dt = _t12;
  const double d2f_dz2 = _t9*t*(my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4))));
  const double df_drs = -_t15*t;
  const double d2f_drs_dt = -_t15;
  const double d2f_drs_dz = -_t11*_t14*_t8*t;
  const double d2f_drs2 = (0.7e1 / 0.72e2)*_t13*t/(rs * rs);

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

static inline void zvpbeint_ff(const xc_func_type *p, double rs, double z, double t, double *out) {
  gga_c_zvpbeint_params *params = (gga_c_zvpbeint_params *)(p->params);
  double _hc0[10];
  zvpbeint_nu(p, rs, z, t, _hc0);
  const double _t1 = (z * z);
  const double _t2 = _t1 > 9.9999999999999995e-21;
  const double _t3 = my_piecewise3(_t2, _t1, 9.9999999999999995e-21);
  const double _t4 = (0.1e1 / 0.2e1)*params->omega;
  const double _t5 = pow(_t3, _t4);
  const double _t6 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t7 = _t6*params->alpha;
  const double _t8 = exp(-_t5*_t7);
  const double _t9 = 0.3e1*_t5;
  const double _t10 = ((_hc0[0]) * (_hc0[0]));
  const double _t11 = _t8*params->alpha;
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*_t9;
  const double _t14 = 0.2e1*_t5;
  const double _t15 = pow(_t3, params->omega);
  const double _t16 = _hc0[0]*_t11;
  const double _t17 = 0.3e1*_t16;
  const double _t18 = my_piecewise3(_t2, 0.2e1*z, 0);
  const double _t19 = pow(_t3, _t4 - 0.1e1);
  const double _t20 = _t19*_t4;
  const double _t21 = _hc0[0]*_t18*_t20;
  const double _t22 = _hc0[0]*_t5;
  const double _t23 = _hc0[1]*_t14;
  const double _t24 = 0.6e1*_hc0[3];
  const double _t25 = _hc0[0]*_t18*params->omega;
  const double _t26 = _t19*_t25;
  const double _t27 = _t24*_t5 + _t26;
  const double _t28 = (_t18 * _t18);
  const double _t29 = pow(_t3, _t4 - 0.2e1);
  const double _t30 = ((_hc0[6]) * (_hc0[6]));

  const double f = _t8;
  const double df_dt = -_hc0[1]*_t13;
  const double d2f_dt2 = ((_hc0[1]) * (_hc0[1]))*_t17*(-_t14 + 0.3e1*_t15*_t7);
  const double df_dz = -_t12*(_hc0[3]*_t9 + _t21);
  const double d2f_dz_dt = _t17*(-_hc0[1]*_t21 + (0.1e1 / 0.2e1)*_hc0[1]*_t27*_t5*_t6*params->alpha - _hc0[3]*_t23 - _hc0[4]*_t22);
  const double d2f_dz2 = _t16*(-_hc0[0]*_hc0[5]*_t9 - 0.6e1*((_hc0[3]) * (_hc0[3]))*_t5 - 0.3e1*_hc0[3]*_t26 - _t10*_t20*my_piecewise3(_t2, 0.2e1, 0) - 0.1e1 / 0.4e1*_t10*_t28*_t29*((params->omega) * (params->omega)) + (0.1e1 / 0.2e1)*_t10*_t28*_t29*params->omega + (0.1e1 / 0.4e1)*_t15*_t6*params->alpha*((_t24 + _t25/_t3) * (_t24 + _t25/_t3)));
  const double df_drs = -_hc0[6]*_t13;
  const double d2f_drs_dt = _t17*(0.3e1*_hc0[1]*_hc0[6]*_t15*_t6*params->alpha - _hc0[6]*_t23 - _hc0[7]*_t22);
  const double d2f_drs_dz = _t17*(-_hc0[3]*_hc0[6]*_t14 - _hc0[6]*_t21 + (0.1e1 / 0.2e1)*_hc0[6]*_t27*_t5*_t6*params->alpha - _hc0[8]*_t22);
  const double d2f_drs2 = _t17*(-_hc0[9]*_t22 - _t14*_t30 + 0.3e1*_t15*_t30*_t6*params->alpha);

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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_zvpbeint_params *params;

  assert(p->params != NULL);
  params = (gga_c_zvpbeint_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t1 = (M_PI * M_PI);
  const double _t2 = 0.1e1 - M_LN2;
  const double _t3 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t4 = (_t3 * _t3 * _t3);
  const double _t5 = (0.1e1 / (_t2));
  const double _t6 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t5*gaa/((_t3 * _t3)*(na * na * POW_1_3(na)));
  const double _t7 = _t6/expm1(-_hc0[0]*_t1*_t5/_t4);
  const double _t8 = M_CBRT3;
  const double _t9 = (0.1e1 / 0.768e3)*_t8*(_t7 + 0.16e2*_t8);

  const double zk = _hc0[0] + _t2*_t4*exp(-0.1e1 / 0.192e3*pow(9.9999999999999995e-21, (0.1e1 / 0.2e1)*params->omega)*M_CBRT2*pow(0.3e1, 0.5e1 / 0.6e1)*(M_CBRTPI * M_CBRTPI)*pow(gaa, 0.3e1 / 0.2e1)*params->alpha/(na * na * na * POW_1_3(na)))*log1p(_t6*_t9/(_t7*_t9 + 0.1e1))/_t1;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_zvpbeint_params *params;

  assert(p->params != NULL);
  params = (gga_c_zvpbeint_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = (M_PI * M_PI);
  const double _t4 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t5 = (_t4 * _t4 * _t4);
  const double _t6 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t7 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t8 = M_CBRT2;
  const double _t9 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t10 = _t8*_t9*params->alpha;
  const double _t11 = exp(-0.1e1 / 0.192e3*pow(9.9999999999999995e-21, (0.1e1 / 0.2e1)*params->omega)*(M_CBRTPI * M_CBRTPI)*_t10*_t6*_t7);
  const double _t12 = 0.1e1 - M_LN2;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t13/_t5;
  const double _t18 = (M_PI * M_PI * M_CBRTPI);
  const double _t19 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t20 = (_t4 * _t4);
  const double _t21 = (0.1e1 / (_t20));
  const double _t25 = M_CBRT3;
  const double _t32 = (0.1e1 / (na * POW_1_3(na)));
  const double _t33 = pow(1.0e-10, params->omega);
  const double _t34 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t41 = _t11*_t4;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(na), 0, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t15 = -_hc0[0]*_t14*_t3;
  const double _t16 = expm1(_t15);
  const double _t17 = (0.1e1 / (_t16));
  const double _t22 = _hc1[0]*gaa;
  const double _t23 = _t13*_t18*_t19*_t21*_t22;
  const double _t24 = _t17*_t23;
  const double _t26 = _t24 + 0.16e2*_t25;
  const double _t27 = _t25*_t26;
  const double _t28 = _t24*_t27;
  const double _t29 = log1p((0.1e1 / 0.768e3)*_t23*_t27/((0.1e1 / 0.768e3)*_t28 + 0.1e1));
  const double _t30 = _t12*_t29;
  const double _t31 = _hc0[0] + _t11*_t30*_t5/_t3;
  const double _t35 = (0.1e1 / ((_t28 + 0.768e3)));
  const double _t36 = POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI)*_hc0[3]*exp(_t15);
  const double _t37 = _t13*_t17*_t21*_t22;
  const double _t38 = 0.28e2*_t18*_t25*_t37/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.224e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t6 + _t22*_t36/((_t12 * _t12)*(_t16 * _t16)*pow(_t4, 0.5e1)*pow(na, 0.6e1));
  const double _t39 = _t25*_t35;
  const double _t40 = _t26*_t39;
  const double _t42 = _t1/(_t23*_t40 + 0.1e1);

  const double zk = _t31;
  const double dF_dna = _t31 + (0.1e1 / 0.288e3)*na*(-0.48e2*_hc0[3]*_t2*_t32 + 0.5e1*_t11*_t12*_t29*_t33*_t34*_t5*_t7*_t8*_t9*params->alpha/(na * na * na * na * POW_1_3(na)) - 0.48e2*_t22*_t35*_t41*_t42*(-_t19*_t37*_t40*(_t14*_t17*_t26*_t36/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t18*_t38) + _t38));
  const double dF_dgaa = -0.1e1 / 0.128e3*_t32*_t41*(0.256e3*_hc1[0]*_t39*_t42*(_t24 + 0.8e1*_t25)*(_t24*_t40 - 0.1e1) + _t10*_t20*_t30*_t33*_t34*sqrt(gaa)/na);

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
  gga_c_zvpbeint_params *params;

  assert(p->params != NULL);
  params = (gga_c_zvpbeint_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = (M_CBRTPI * M_CBRTPI);
  const double _t5 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t6 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t7 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t8 = M_CBRT2;
  const double _t9 = _t8*params->alpha;
  const double _t10 = _t7*_t9;
  const double _t11 = _t10*_t6;
  const double _t12 = _t11*_t5;
  const double _t13 = exp(-0.1e1 / 0.192e3*pow(9.9999999999999995e-21, (0.1e1 / 0.2e1)*params->omega)*_t12*_t4);
  const double _t14 = (M_PI * M_PI);
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t13*_t15;
  const double _t17 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t18 = (_t17 * _t17 * _t17);
  const double _t19 = 0.1e1 - M_LN2;
  const double _t20 = (M_PI * M_PI * M_CBRTPI);
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t22 = _t20*_t21;
  const double _t23 = (_t17 * _t17);
  const double _t24 = (0.1e1 / (_t23));
  const double _t26 = (0.1e1 / (_t19));
  const double _t27 = _t26/_t18;
  const double _t35 = M_CBRT3;
  const double _t44 = (0.1e1 / (na * POW_1_3(na)));
  const double _t47 = pow(1.0e-10, params->omega);
  const double _t48 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t49 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t64 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t65 = _t6*_t64;
  const double _t66 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t68 = (0.1e1 / (_t19 * _t19));
  const double _t78 = _t13*_t17;
  const double _t81 = sqrt(gaa);
  const double _t82 = _t47*_t48;
  const double _t83 = _t81*_t82;
  const double _t89 = _t10*_t13*_t5*_t82;
  const double _t90 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/_t4;
  const double _t91 = pow(9.9999999999999995e-21, params->omega)*_t90*((params->alpha) * (params->alpha));
  const double _t95 = (gaa * gaa);
  const double _t98 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t101 = (0.1e1 / (_t17));
  const double _t104 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t105 = pow(na, -0.7e1);
  const double _t106 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t107 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t108 = 0.3e1*_t107;
  const double _t109 = _t106*_t108;
  const double _t115 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t116 = pow(na, -0.5e1);
  const double _t126 = _t115*_t64;
  const double _t129 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t115;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(na), 0, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t25 = _hc1[0]*gaa;
  const double _t28 = _hc0[0]*_t14*_t27;
  const double _t29 = -_t28;
  const double _t30 = expm1(_t29);
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _t26*_t31;
  const double _t33 = _t24*_t25*_t32;
  const double _t34 = _t22*_t33;
  const double _t36 = _t34 + 0.16e2*_t35;
  const double _t37 = _t35*_t36;
  const double _t38 = _t34*_t37;
  const double _t39 = _t22*_t24*_t25*_t26;
  const double _t40 = log1p((0.1e1 / 0.768e3)*_t37*_t39/((0.1e1 / 0.768e3)*_t38 + 0.1e1));
  const double _t41 = _t19*_t40;
  const double _t42 = _t18*_t41;
  const double _t43 = _hc0[0] + _t16*_t42;
  const double _t45 = _hc0[3]*_t3;
  const double _t46 = _t44*_t45;
  const double _t50 = _t38 + 0.768e3;
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = _t37*_t51;
  const double _t53 = _t39*_t52 + 0.1e1;
  const double _t54 = (0.1e1 / (_t53));
  const double _t55 = _t51*_t54;
  const double _t56 = _t2*_t55;
  const double _t57 = _t31*_t36;
  const double _t58 = _t27*_t57;
  const double _t59 = exp(_t29);
  const double _t60 = (M_PI * M_PI * M_PI * M_PI)*_t59;
  const double _t61 = POW_1_3(0.18e2)*_hc0[3];
  const double _t62 = _t60*_t61;
  const double _t63 = _t62/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t67 = _t33*_t35;
  const double _t69 = (0.1e1 / (_t30 * _t30));
  const double _t70 = _t68*_t69;
  const double _t71 = _t25*_t70/pow(_t17, 0.5e1);
  const double _t72 = 0.28e2*_t20*_t66*_t67 + _t62*_t71/pow(na, 0.6e1);
  const double _t73 = 0.224e3*_t65 + _t72;
  const double _t74 = _t20*_t73;
  const double _t75 = _t58*_t63 + _t74;
  const double _t76 = _t33*_t75;
  const double _t77 = -_t21*_t52*_t76 + _t73;
  const double _t79 = _t77*_t78;
  const double _t80 = _t25*_t56*_t79;
  const double _t84 = _hc1[0]*_t56;
  const double _t85 = _t38*_t51;
  const double _t86 = _t85 - 0.1e1;
  const double _t87 = _t34 + 0.8e1*_t35;
  const double _t88 = _t35*_t86*_t87;
  const double _t92 = _t42*_t91;
  const double _t93 = M_PI*_hc1[0]*_t47;
  const double _t94 = -_t77;
  const double _t96 = (0.1e1 / (_t50 * _t50));
  const double _t97 = _t95*_t96;
  const double _t99 = (0.1e1 / (_t53 * _t53));
  const double _t100 = ((_hc1[0]) * (_hc1[0]));
  const double _t102 = _t100*_t101;
  const double _t103 = _t102*_t26*_t98*_t99;
  const double _t110 = 0.6e1*_t107*exp(-0.2e1*_t28);
  const double _t111 = ((_hc0[3]) * (_hc0[3]));
  const double _t112 = pow(M_PI, 0.6e1)*_t111*_t25/(pow(_t17, 0.8e1)*(_t19 * _t19 * _t19));
  const double _t113 = _t14*(_hc0[5]*_t109*_t60*_t71 + 0.952e3*_t104*_t67*_t98 + 0.64e2*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t105*_t59*_t61*_t71 + _t106*_t110*_t112/(_t30 * _t30 * _t30) - _t109*_t112*_t59*_t69 + 0.4480e4*_t2*_t49*_t64);
  const double _t114 = 0.2e1*_t100*_t97/(_t17 * _t17 * _t17 * _t17);
  const double _t117 = _t108*_t116*_t59;
  const double _t118 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t111/pow(_t17, 0.6e1);
  const double _t119 = _t36*_t70;
  const double _t120 = _t27*_t31;
  const double _t121 = _t17*_t55;
  const double _t122 = _t11*_t42;
  const double _t123 = _t121*_t93;
  const double _t124 = pow(0.3e1, 0.1e1 / 0.6e1)*_t123*_t86*_t87*_t9;
  const double _t125 = 0.112e3*_t65 + _t72;
  const double _t127 = (_t87 * _t87);
  const double _t128 = _t127*_t96;
  const double _t130 = _t51*_t64;
  const double _t131 = pow(M_PI, 0.7e1)*_t105*_t33*_t36;

  const double zk = _t43;
  const double dF_dna = _t43 + (0.1e1 / 0.288e3)*na*(0.5e1*_t13*_t18*_t19*_t40*_t47*_t48*_t49*_t5*_t7*_t8*params->alpha - 0.48e2*_t46 - 0.48e2*_t80);
  const double dF_dgaa = -0.1e1 / 0.128e3*_t44*_t78*(_t10*_t23*_t41*_t83/na + 0.256e3*_t84*_t88);
  const double d2F_dna2 = (0.5e1 / 0.144e3)*_t42*_t49*_t89 - 0.1e1 / 0.3e1*_t46 - 0.1e1 / 0.3e1*_t80 + (0.1e1 / 0.27648e5)*na*(0.768e3*_hc0[5]*_t90/(na * na * POW_1_3(na) * POW_1_3(na)) - 0.160e3*_t10*_t49*_t55*_t79*_t93*pow(gaa, 0.5e1 / 0.2e1) - 0.768e3*_t103*_t13*(_t94 * _t94)*_t97 + 0.768e3*_t121*_t16*_t25*(_t113 + _t114*_t22*_t37*_t70*(_t75 * _t75) - 0.2e1*_t51*_t74*_t76 - _t85*(0.2e1*_hc0[3]*_t1*_t120*_t44*_t60*_t73 + (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc0[5]*_t117*_t58 + _t110*_t116*_t118*_t119 + _t113 + 0.8e1*_t115*_t58*_t62 - _t117*_t118*_t57*_t68)) + 0.25e2*_t13*_t92*(gaa * gaa * gaa)/(na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.6144e4*_t21*_t45 - 0.2080e4*_t42*_t89/(na * na * na * na * na * POW_1_3(na)));
  const double d2F_dna_dgaa = (0.1e1 / 0.12288e5)*_t13*(-0.96e2*_t122*_t83 - 0.24576e5*_t17*_t21*_t84*_t88 + na*(0.4096e4*_hc1[0]*_t17*_t2*_t51*_t54*(_hc1[0]*_t20*_t21*_t24*_t26*_t31*_t35*_t51*_t73*_t87*gaa + _hc1[0]*_t21*_t24*_t26*_t31*_t35*_t36*_t51*gaa*(_t120*_t63*_t87 + _t125*_t20) + _hc1[0]*_t21*_t24*_t26*_t31*_t35*_t51*_t75*_t87*gaa - _t114*_t119*_t126*_t20*_t75*_t87 - _t125) + 0.4096e4*_t100*_t101*_t21*_t26*_t35*_t86*_t87*_t94*_t96*_t98*_t99*gaa - 0.1280e4*_t104*_t124*_t5 - 0.16e2*_t12*_t123*_t94 + 0.320e3*_t18*_t19*_t40*_t47*_t48*_t49*_t7*_t8*_t81*params->alpha - 0.5e1*_t42*_t91*_t95/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na))));
  const double d2F_dgaa2 = (0.1e1 / 0.16384e5)*_t13*na*(0.32768e5*_t102*_t15*_t32*_t55*(-0.4e1*_t127*_t129*_t130 + 0.12e2*_t128*_t131 + _t129*_t35 - _t130*_t131) - 0.65536e5*_t103*_t126*_t128*(_t86 * _t86) + 0.3e1*_t104*_t92*gaa - 0.64e2*_t122*_t82/_t81 + 0.1536e4*_t124*_t66*_t81);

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
  gga_c_zvpbeint_params *params;

  assert(p->params != NULL);
  params = (gga_c_zvpbeint_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = na - nb;
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = (M_PI * M_PI);
  const double _t5 = 0.1e1 - M_LN2;
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t9 = my_piecewise3(-_t3*(_t6 - 0.2e1*na) <= 0, _t7, _t8*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t6 - 0.2e1*nb) <= 0, _t7, _t8*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t10 = (_t9 * _t9 * _t9);
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = 2.0*na*nb;
  const double _t13 = 1.0*(na * na) + 1.0*(nb * nb);
  const double _t14 = (0.1e1 / (_t5));
  const double _t17 = M_CBRT3;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), _t2*_t3, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t15 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t11*_t14/((_t1 * _t1 * POW_1_3(_t1))*(_t9 * _t9));
  const double _t16 = _t15/expm1(-0.8e1*_hc0[0]*_t14*_t4/_t10);
  const double _t18 = (0.1e1 / 0.48e2)*_t17*(_t16 + 0.4e1*_t17);

  const double zk = _hc0[0] + (0.1e1 / 0.8e1)*_t10*_t5*exp(-0.1e1 / 0.192e3*M_CBRT2*pow(0.3e1, 0.5e1 / 0.6e1)*(M_CBRTPI * M_CBRTPI)*pow(_t11, 0.3e1 / 0.2e1)*params->alpha*pow(my_piecewise3((-_t12 + _t13)/(_t12 + _t13) > 0, (_t2 * _t2)/(_t1 * _t1), 9.9999999999999995e-21), (0.1e1 / 0.2e1)*params->omega)/(_t1 * _t1 * _t1 * POW_1_3(_t1)))*log1p(_t15*_t18/(_t16*_t18 + 0.1e1))/_t4;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_zvpbeint_params *params;

  assert(p->params != NULL);
  params = (gga_c_zvpbeint_params *)(p->params);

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
  const double _t20 = (_t19 * _t19 * _t19);
  const double _t21 = 2.0*na*nb;
  const double _t22 = 1.0*(na * na) + 1.0*(nb * nb);
  const double _t23 = (-_t21 + _t22)/(_t21 + _t22) > 0;
  const double _t24 = (0.1e1 / (_t1 * _t1));
  const double _t25 = my_piecewise3(_t23, _t24*(_t4 * _t4), 9.9999999999999995e-21);
  const double _t26 = (0.1e1 / 0.2e1)*params->omega;
  const double _t27 = pow(_t25, _t26);
  const double _t28 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t29 = gaa + 0.2e1*gab + gbb;
  const double _t30 = M_CBRT2*pow(0.3e1, 0.5e1 / 0.6e1)*params->alpha;
  const double _t31 = _t28*pow(_t29, 0.3e1 / 0.2e1)*_t30;
  const double _t32 = exp(-0.1e1 / 0.192e3*(M_CBRTPI * M_CBRTPI)*_t27*_t31);
  const double _t33 = _t20*_t32;
  const double _t34 = (M_PI * M_PI);
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = 0.1e1 - M_LN2;
  const double _t37 = (_t19 * _t19);
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t42 = (0.1e1 / (_t20));
  const double _t43 = (0.1e1 / (_t36));
  const double _t44 = _t34*_t43;
  const double _t49 = (M_PI * M_PI * M_CBRTPI);
  const double _t50 = _t43*_t49;
  const double _t53 = M_CBRT3;
  const double _t54 = 0.4e1*_t53;
  const double _t62 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t65 = _t6 - 0.1e1;
  const double _t68 = (0.2e1 / 0.3e1)*_t12/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t69 = -_t17*_t68;
  const double _t70 = (0.2e1 / 0.3e1)*_t13;
  const double _t71 = _t70*(-_t11*_t5 + (0.1e1 / (POW_1_3(na))));
  const double _t72 = _t27*_t5;
  const double _t73 = -0.20e2*_t72;
  const double _t74 = 0.2e1*_t24*_t4;
  const double _t75 = 0.3e1*pow(_t25, _t26 - 0.1e1)*params->omega;
  const double _t80 = -_t4*_t5;
  const double _t82 = -_t15*_t5 <= 0;
  const double _t83 = -_t5*_t8 <= 0;
  const double _t84 = my_piecewise3(_t82, 0, _t69) + my_piecewise3(_t83, 0, _t71);
  const double _t85 = my_piecewise3(_t82, _t10, _t18) + my_piecewise3(_t83, _t10, _t14);
  const double _t87 = (0.1e1 / (_t85 * _t85 * _t85));
  const double _t91 = 0.12e2*_t53/_t19;
  const double _t96 = (0.1e1 / 0.9216e4)*_t1;
  const double _t97 = _t6 + 0.1e1;
  const double _t98 = -_t11*_t68;
  const double _t99 = _t70*(-_t17*_t5 + (0.1e1 / (POW_1_3(nb))));
  const double _t100 = my_piecewise3(_t82, 0, _t99) + my_piecewise3(_t83, 0, _t98);
  const double _t103 = (0.1e1 / (_t85 * _t85));
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t6, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t40 = _hc1[0]*_t29*_t39;
  const double _t41 = _t38*_t40;
  const double _t45 = 0.8e1*_hc0[0]*_t44;
  const double _t46 = -_t42*_t45;
  const double _t47 = expm1(_t46);
  const double _t48 = (0.1e1 / (_t47));
  const double _t51 = _t48*_t50;
  const double _t52 = _t41*_t51;
  const double _t55 = _t52 + _t54;
  const double _t56 = _t53*_t55;
  const double _t57 = _t52*_t56;
  const double _t58 = _t41*_t50*_t56;
  const double _t59 = log1p((0.1e1 / 0.48e2)*_t58/((0.1e1 / 0.48e2)*_t57 + 0.1e1));
  const double _t60 = _t36*_t59;
  const double _t61 = _hc0[0] + (0.1e1 / 0.8e1)*_t33*_t35*_t60;
  const double _t63 = _hc0[3]*_t3*_t62;
  const double _t64 = 0.1536e4*_t63;
  const double _t66 = _hc0[1]*_t5;
  const double _t67 = 0.9216e4*_t66;
  const double _t76 = _t60/(M_PI * M_CBRTPI);
  const double _t77 = _t31*_t33*_t76;
  const double _t78 = (0.1e1 / ((_t57 + 0.48e2)));
  const double _t79 = (0.1e1 / ((_t58*_t78 + 0.1e1)));
  const double _t81 = 0.6e1*_t66;
  const double _t86 = 0.18e2*_hc0[0]/_t85;
  const double _t88 = 0.2e1*_t87*exp(_t46);
  const double _t89 = _t88*(_t63 - _t81*(_t80 + 0.1e1) + _t84*_t86);
  const double _t90 = _t44*_t48*_t55;
  const double _t92 = 0.6e1*_t40*_t42*_t51;
  const double _t93 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t41/((_t36 * _t36)*(_t47 * _t47));
  const double _t94 = 0.7e1*_hc1[0]*_t28*_t29*_t38*_t51 + 0.14e2*_t5*_t53;
  const double _t95 = _t84*_t91 + _t84*_t92 + _t89*_t93 + _t94;
  const double _t101 = _t88*(_t100*_t86 + _t63 - _t81*(_t80 - 0.1e1));
  const double _t102 = _t100*_t91 + _t100*_t92 + _t101*_t93 + _t94;
  const double _t104 = _t103*_t40*_t50/expm1(-_t45*_t87);
  const double _t105 = _t104*_t53*(_t104 + _t54);
  const double _t106 = (0.1e1 / ((_t105 + 0.48e2)));
  const double _t107 = _t33*_t62*(0.256e3*_hc1[0]*_t103*_t106*_t2*_t53*_t79*(_t104 + 0.2e1*_t53)*(_t105*_t106 - 0.1e1) + sqrt(_t29)*_t30*_t72*_t76);
  const double _t108 = -0.1e1 / 0.1024e4*_t107;

  const double zk = _t61;
  const double dF_dna = _t61 + _t96*(0.768e3*_hc1[0]*_t19*_t2*_t29*_t32*_t39*_t53*_t78*_t79*(_hc1[0]*_t29*_t38*_t39*_t43*_t48*_t49*_t53*_t55*_t78*(_t89*_t90 + _t95) - _t95) + 0.3456e4*_t32*_t35*_t36*_t37*_t59*(my_piecewise3(_t16, 0, _t69) + my_piecewise3(_t9, 0, _t71)) - _t64 - _t65*_t67 - _t77*(_t73 + _t75*my_piecewise3(_t23, -_t65*_t74, 0)));
  const double dF_dnb = _t61 + _t96*(0.768e3*_hc1[0]*_t19*_t2*_t29*_t32*_t39*_t53*_t78*_t79*(_hc1[0]*_t29*_t38*_t39*_t43*_t48*_t49*_t53*_t55*_t78*(_t101*_t90 + _t102) - _t102) + 0.3456e4*_t32*_t35*_t36*_t37*_t59*(my_piecewise3(_t16, 0, _t99) + my_piecewise3(_t9, 0, _t98)) - _t64 - _t67*_t97 - _t77*(_t73 + _t75*my_piecewise3(_t23, -_t74*_t97, 0)));
  const double dF_dgaa = _t108;
  const double dF_dgab = -0.1e1 / 0.512e3*_t107;
  const double dF_dgbb = _t108;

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
  gga_c_zvpbeint_params *params;

  assert(p->params != NULL);
  params = (gga_c_zvpbeint_params *)(p->params);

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
  const double _t7 = (M_CBRTPI * M_CBRTPI);
  const double _t8 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t9 = 2.0*na*nb;
  const double _t10 = 1.0*(na * na) + 1.0*(nb * nb);
  const double _t11 = (_t10 - _t9)/(_t10 + _t9) > 0;
  const double _t12 = (0.1e1 / (_t1 * _t1));
  const double _t13 = (_t4 * _t4);
  const double _t14 = _t12*_t13;
  const double _t15 = my_piecewise3(_t11, _t14, 9.9999999999999995e-21);
  const double _t16 = (0.1e1 / 0.2e1)*params->omega;
  const double _t17 = pow(_t15, _t16);
  const double _t18 = M_CBRT2*params->alpha;
  const double _t19 = _t17*_t18;
  const double _t20 = _t19*_t8;
  const double _t21 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t22 = gaa + 0.2e1*gab + gbb;
  const double _t23 = pow(_t22, 0.3e1 / 0.2e1);
  const double _t24 = _t21*_t23;
  const double _t25 = exp(-0.1e1 / 0.192e3*_t20*_t24*_t7);
  const double _t26 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t27 = _t26 - 0.2e1*na;
  const double _t28 = -_t27*_t5 <= 0;
  const double _t29 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t30 = (POW_1_3(na) * POW_1_3(na));
  const double _t31 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t32 = _t31/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t33 = _t30*_t32;
  const double _t34 = _t26 - 0.2e1*nb;
  const double _t35 = -_t34*_t5 <= 0;
  const double _t36 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t37 = _t32*_t36;
  const double _t38 = my_piecewise3(_t28, _t29, _t33) + my_piecewise3(_t35, _t29, _t37);
  const double _t39 = (_t38 * _t38 * _t38);
  const double _t40 = _t25*_t39;
  const double _t41 = (M_PI * M_PI);
  const double _t42 = (0.1e1 / (_t41));
  const double _t43 = 0.1e1 - M_LN2;
  const double _t44 = (0.1e1 / (_t39));
  const double _t45 = (0.1e1 / (_t43));
  const double _t46 = _t41*_t45;
  const double _t47 = 0.8e1*_t46;
  const double _t52 = M_CBRT3;
  const double _t53 = 0.4e1*_t52;
  const double _t54 = (_t38 * _t38);
  const double _t55 = (0.1e1 / (_t54));
  const double _t57 = (M_PI * M_PI * M_CBRTPI);
  const double _t58 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t59 = _t57*_t58;
  const double _t66 = _t52*_t55;
  const double _t74 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t75 = _t3*_t74;
  const double _t78 = _t6 - 0.1e1;
  const double _t81 = _t31*_t36;
  const double _t82 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t83 = (0.2e1 / 0.3e1)*_t82;
  const double _t84 = -_t81*_t83;
  const double _t85 = (0.1e1 / (POW_1_3(na)));
  const double _t86 = _t30*_t5;
  const double _t87 = (0.2e1 / 0.3e1)*_t32;
  const double _t88 = _t87*(_t85 - _t86);
  const double _t89 = my_piecewise3(_t28, 0, _t88) + my_piecewise3(_t35, 0, _t84);
  const double _t90 = 0.20e2*_t5;
  const double _t91 = -_t17*_t90;
  const double _t92 = -_t78;
  const double _t93 = 0.2e1*_t12;
  const double _t94 = _t4*_t93;
  const double _t95 = my_piecewise3(_t11, _t92*_t94, 0);
  const double _t96 = pow(_t15, _t16 - 0.1e1)*params->omega;
  const double _t97 = 0.3e1*_t96;
  const double _t98 = _t91 + _t95*_t97;
  const double _t99 = _t40*_t98;
  const double _t101 = _t18*_t8;
  const double _t108 = -_t27*_t5 <= 0;
  const double _t109 = -_t34*_t5 <= 0;
  const double _t110 = my_piecewise3(_t108, _t29, _t33) + my_piecewise3(_t109, _t29, _t37);
  const double _t111 = (0.1e1 / (_t110));
  const double _t113 = my_piecewise3(_t108, 0, _t88) + my_piecewise3(_t109, 0, _t84);
  const double _t114 = 0.18e2*_t113;
  const double _t116 = -_t4*_t5;
  const double _t117 = _t116 + 0.1e1;
  const double _t122 = (0.1e1 / (_t110 * _t110 * _t110));
  const double _t128 = (0.1e1 / (_t38));
  const double _t129 = _t128*_t52;
  const double _t130 = 0.12e2*_t129;
  const double _t131 = 0.6e1*_t113;
  const double _t138 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t139 = (0.1e1 / (_t43 * _t43));
  const double _t145 = _t5*_t52;
  const double _t148 = 0.7e1*_t21;
  const double _t153 = (0.1e1 / 0.9216e4)*_t1;
  const double _t154 = _t6 + 0.1e1;
  const double _t156 = _t30*_t31;
  const double _t157 = -_t156*_t83;
  const double _t158 = (0.1e1 / (POW_1_3(nb)));
  const double _t159 = _t36*_t5;
  const double _t160 = _t87*(_t158 - _t159);
  const double _t161 = my_piecewise3(_t28, 0, _t157) + my_piecewise3(_t35, 0, _t160);
  const double _t162 = my_piecewise3(_t11, -_t154*_t94, 0);
  const double _t163 = _t162*_t97 + _t91;
  const double _t166 = my_piecewise3(_t108, 0, _t157) + my_piecewise3(_t109, 0, _t160);
  const double _t167 = 0.18e2*_t166;
  const double _t169 = _t116 - 0.1e1;
  const double _t173 = 0.6e1*_t166;
  const double _t178 = sqrt(_t22);
  const double _t181 = (0.1e1 / (_t110 * _t110));
  const double _t187 = _t52*_t59;
  const double _t188 = _t181*_t187;
  const double _t192 = 0.2e1*_t52;
  const double _t196 = _t2*_t52;
  const double _t207 = 0.6e1*_t5;
  const double _t209 = 0.98304e5*_t75;
  const double _t211 = _t5*_t78;
  const double _t213 = 0.589824e6*_t211;
  const double _t214 = (_t89 * _t89);
  const double _t217 = (0.10e2 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t218 = _t217*_t81;
  const double _t219 = 0.4e1*_t5;
  const double _t220 = (0.2e1 / 0.9e1)*_t32;
  const double _t221 = _t220*(0.5e1*_t12*_t30 - _t219*_t85 - 0.1e1/(na * POW_1_3(na)));
  const double _t222 = my_piecewise3(_t28, 0, _t221) + my_piecewise3(_t35, 0, _t218);
  const double _t224 = -_t90;
  const double _t225 = _t95*params->omega;
  const double _t226 = 0.3e1/_t15;
  const double _t227 = (_t22 * _t22 * _t22);
  const double _t231 = _t54*_t89;
  const double _t233 = 0.520e3*_t12*_t17;
  const double _t234 = pow(_t15, _t16 - 0.2e1);
  const double _t235 = _t234*(_t95 * _t95);
  const double _t236 = 0.18e2*params->omega;
  const double _t237 = 0.9e1*((params->omega) * (params->omega));
  const double _t238 = _t5*_t96;
  const double _t239 = _t238*_t95;
  const double _t240 = 0.4e1*_t6;
  const double _t241 = 0.3e1*_t14 + 0.1e1;
  const double _t242 = 0.18e2*_t96;
  const double _t247 = (_t22 * _t22);
  const double _t248 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t249 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t255 = _t25*_t38;
  const double _t256 = _t18*_t98;
  const double _t257 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t258 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t262 = (0.1e1 / (_t38 * _t38 * _t38 * _t38));
  const double _t265 = pow(M_PI, 0.7e1);
  const double _t266 = pow(_t1, -0.7e1);
  const double _t267 = _t265*_t266;
  const double _t270 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t248;
  const double _t275 = 0.36e2*_t129;
  const double _t276 = 0.108e3*_t66;
  const double _t277 = _t128*_t145;
  const double _t278 = 0.168e3*_t89;
  const double _t284 = my_piecewise3(_t108, 0, _t221) + my_piecewise3(_t109, 0, _t218);
  const double _t285 = 0.108e3*_t284;
  const double _t286 = 0.36e2*_t113;
  const double _t289 = (_t113 * _t113);
  const double _t294 = _t117*_t207;
  const double _t305 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)/(_t43 * _t43 * _t43);
  const double _t306 = _t305/pow(_t38, 0.8e1);
  const double _t312 = pow(_t38, -0.6e1);
  const double _t315 = _t113*_t277;
  const double _t318 = (M_PI * M_PI * M_PI * M_PI);
  const double _t319 = pow(_t110, -0.6e1);
  const double _t327 = _t305*_t55;
  const double _t339 = (0.2e1 / 0.9e1)*_t31*_t82;
  const double _t340 = _t339*(-0.2e1*_t85 + 0.5e1*_t86);
  const double _t341 = _t339*(-0.2e1*_t158 + 0.5e1*_t159);
  const double _t342 = my_piecewise3(_t28, 0, _t340) + my_piecewise3(_t35, 0, _t341);
  const double _t343 = _t161*_t89;
  const double _t346 = 0.84e2*_t277;
  const double _t348 = my_piecewise3(_t108, 0, _t340) + my_piecewise3(_t109, 0, _t341);
  const double _t349 = 0.108e3*_t348;
  const double _t352 = _t113*_t166;
  const double _t367 = _t318*_t319;
  const double _t372 = _t319*_t327;
  const double _t377 = _t162*_t238;
  const double _t378 = _t162*_t234;
  const double _t379 = _t161*_t54;
  const double _t386 = _t156*_t217;
  const double _t387 = _t220*(0.5e1*_t12*_t36 - _t158*_t219 - 0.1e1/(nb * POW_1_3(nb)));
  const double _t388 = my_piecewise3(_t28, 0, _t386) + my_piecewise3(_t35, 0, _t387);
  const double _t389 = (_t161 * _t161);
  const double _t390 = 0.168e3*_t277;
  const double _t392 = my_piecewise3(_t108, 0, _t386) + my_piecewise3(_t109, 0, _t387);
  const double _t393 = 0.108e3*_t392;
  const double _t394 = 0.36e2*_t166;
  const double _t395 = (_t166 * _t166);
  const double _t403 = (_t162 * _t162)*_t234;
  const double _t406 = _t39*_t98;
  const double _t407 = 0.64e2*_t21;
  const double _t421 = _t111*_t52;
  const double _t436 = _t91 + _t97*my_piecewise3(_t11, _t93*(-_t13*_t5 - _t4), 0);
  const double _t437 = _t39*_t436;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t6, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t48 = _hc0[0]*_t47;
  const double _t49 = -_t44*_t48;
  const double _t50 = expm1(_t49);
  const double _t51 = (0.1e1 / (_t50));
  const double _t56 = _t51*_t55;
  const double _t60 = _hc1[0]*_t22;
  const double _t61 = _t45*_t60;
  const double _t62 = _t59*_t61;
  const double _t63 = _t56*_t62;
  const double _t64 = _t53 + _t63;
  const double _t65 = _t51*_t64;
  const double _t67 = _t62*_t66;
  const double _t68 = _t65*_t67;
  const double _t69 = _t64*_t67;
  const double _t70 = log1p((0.1e1 / 0.48e2)*_t69/((0.1e1 / 0.48e2)*_t68 + 0.1e1));
  const double _t71 = _t43*_t70;
  const double _t72 = _t42*_t71;
  const double _t73 = _hc0[0] + (0.1e1 / 0.8e1)*_t40*_t72;
  const double _t76 = _hc0[3]*_t75;
  const double _t77 = 0.1536e4*_t76;
  const double _t79 = _hc0[1]*_t5;
  const double _t80 = _t78*_t79;
  const double _t100 = _t71/(M_PI * M_CBRTPI);
  const double _t102 = _t100*_t101*_t24;
  const double _t103 = _t102*_t99;
  const double _t104 = _t68 + 0.48e2;
  const double _t105 = (0.1e1 / (_t104));
  const double _t106 = _t105*_t69 + 0.1e1;
  const double _t107 = (0.1e1 / (_t106));
  const double _t112 = _hc0[0]*_t111;
  const double _t115 = _t112*_t114;
  const double _t118 = 0.6e1*_t79;
  const double _t119 = _t117*_t118;
  const double _t120 = -_t119 + _t76;
  const double _t121 = _t115 + _t120;
  const double _t123 = exp(_t49);
  const double _t124 = _t123*_t46;
  const double _t125 = _t124*_t65;
  const double _t126 = _t122*_t125;
  const double _t127 = 0.2e1*_t126;
  const double _t132 = _t51*_t62;
  const double _t133 = _t132*_t44;
  const double _t134 = _t121*_t122;
  const double _t135 = (0.1e1 / (_t50 * _t50));
  const double _t136 = _t58*_t60;
  const double _t137 = _t135*_t136;
  const double _t140 = _t123*_t139;
  const double _t141 = _t138*_t140;
  const double _t142 = _t137*_t141;
  const double _t143 = _t142*_t55;
  const double _t144 = 0.2e1*_t143;
  const double _t146 = _t56*_t61;
  const double _t147 = _t146*_t57;
  const double _t149 = 0.14e2*_t145 + _t147*_t148;
  const double _t150 = _t113*_t130 + _t131*_t133 + _t134*_t144 + _t149;
  const double _t151 = _t121*_t127 + _t150;
  const double _t152 = _hc1[0]*_t105*_t151*_t22*_t45*_t51*_t52*_t55*_t57*_t58*_t64 - _t150;
  const double _t155 = _t154*_t79;
  const double _t164 = _t102*_t40;
  const double _t165 = _t163*_t164;
  const double _t168 = _t112*_t167;
  const double _t170 = _t118*_t169;
  const double _t171 = -_t170 + _t76;
  const double _t172 = _t168 + _t171;
  const double _t174 = _t122*_t172;
  const double _t175 = _t130*_t166 + _t133*_t173 + _t144*_t174 + _t149;
  const double _t176 = _t127*_t172 + _t175;
  const double _t177 = _hc1[0]*_t105*_t176*_t22*_t45*_t51*_t52*_t55*_t57*_t58*_t64 - _t175;
  const double _t179 = _t100*_t178;
  const double _t180 = _t179*_t20;
  const double _t182 = -_t122*_t48;
  const double _t183 = expm1(_t182);
  const double _t184 = (0.1e1 / (_t183));
  const double _t185 = _t181*_t184;
  const double _t186 = _t185*_t62;
  const double _t189 = _t184*_t188*_t61*(_t186 + _t53);
  const double _t190 = (0.1e1 / ((_t189 + 0.48e2)));
  const double _t191 = _t189*_t190 - 0.1e1;
  const double _t193 = _t186 + _t192;
  const double _t194 = 0.256e3*_t181*_t190*_t191*_t193;
  const double _t195 = _hc1[0]*_t107;
  const double _t197 = _t195*_t196;
  const double _t198 = _t40*_t74*(_t180*_t5 + _t194*_t197);
  const double _t199 = -0.1e1 / 0.1024e4*_t198;
  const double _t200 = (0.1e1 / 0.3e1)*_t76;
  const double _t201 = _hc0[3]*_t3*_t58;
  const double _t202 = 0.786432e6*_t201;
  const double _t203 = _hc0[1]*_t12;
  const double _t204 = 0.7077888e7*_t203;
  const double _t205 = _hc0[5]*_t75;
  const double _t206 = -_t205;
  const double _t208 = _hc0[4]*_t207;
  const double _t210 = _hc0[4]*_t75;
  const double _t212 = 0.6e1*_hc0[2];
  const double _t215 = _t25*_t72;
  const double _t216 = 0.2654208e7*_t215*_t38;
  const double _t223 = 0.1327104e7*_t215*_t54;
  const double _t228 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t71*((params->alpha) * (params->alpha))/((_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))*_t7);
  const double _t229 = pow(_t15, params->omega)*_t228;
  const double _t230 = _t227*_t229*_t40;
  const double _t232 = _t102*_t231*_t25;
  const double _t243 = 0.64e2*_t164;
  const double _t244 = _t107*_t136*_t196;
  const double _t245 = _t105*_t152;
  const double _t246 = _t244*_t245*_t25;
  const double _t250 = (0.1e1 / (_t104 * _t104));
  const double _t251 = ((_hc1[0]) * (_hc1[0]));
  const double _t252 = _t128*_t251*_t45;
  const double _t253 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t248*_t249*_t250*_t252/(_t106 * _t106);
  const double _t254 = 0.196608e6*_t247*_t25*_t253;
  const double _t259 = M_PI*_t195*_t257*_t258;
  const double _t260 = pow(_t22, 0.5e1 / 0.2e1)*_t259;
  const double _t261 = _t255*_t256*_t260;
  const double _t263 = 0.12e2*_t250;
  const double _t264 = _t135*_t139*_t64;
  const double _t268 = _t247*_t251*_t264*_t267;
  const double _t269 = _t262*_t263*_t268;
  const double _t271 = _t105*_t249;
  const double _t272 = _t270*_t271;
  const double _t273 = 0.4e1*_t272;
  const double _t274 = _t146*_t151;
  const double _t279 = 0.18e2*_t133;
  const double _t280 = 0.90e2*_t132*_t262;
  const double _t281 = _t57*_t61;
  const double _t282 = _t21*_t281*_t44*_t51;
  const double _t283 = _hc0[0]*_t128;
  const double _t287 = -_t76;
  const double _t288 = _t128*(_t118*_t92 + _t287);
  const double _t290 = 0.432e3*_hc0[0];
  const double _t291 = _t289*_t290;
  const double _t292 = -_t210;
  const double _t293 = _t212*_t5;
  const double _t295 = 0.72e2*_t203;
  const double _t296 = 0.8e1*_t201;
  const double _t297 = _t294*(_t117*_t293 + _t292) + _t295*_t78 + _t296 - _t75*(_t117*_t208 + _t206);
  const double _t298 = _t141/pow(_t38, 0.5e1);
  const double _t299 = _t137*_t298;
  const double _t300 = _t114*_t283;
  const double _t301 = -_t120 - _t300;
  const double _t302 = _t135*_t21*_t60;
  const double _t303 = _t298*_t302;
  const double _t304 = _t301*_t303;
  const double _t307 = _t306*((_t300 + _t76 + 0.6e1*_t80) * (_t300 + _t76 + 0.6e1*_t80));
  const double _t308 = 0.8e1*_t123*_t137;
  const double _t309 = 0.16e2*exp(-0.16e2*_hc0[0]*_t44*_t46);
  const double _t310 = _t136*_t309/(_t50 * _t50 * _t50);
  const double _t311 = 0.48e2*_t142;
  const double _t313 = _t301*_t312;
  const double _t314 = 0.140e3*_t12*_t52 + 0.119e3*_t147/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t316 = _t111*(_t119 + _t287);
  const double _t317 = _t122*(-_t112*_t285 + _t181*_t291 - _t286*_t316 + _t297);
  const double _t320 = _t319*((0.6e1*_hc0[1]*_t5*_t92 - _t115 - _t76) * (0.6e1*_hc0[1]*_t5*_t92 - _t115 - _t76));
  const double _t321 = _t318*_t320;
  const double _t322 = 0.8e1*_t140*_t65;
  const double _t323 = _t150*_t51;
  const double _t324 = _t123*_t47;
  const double _t325 = _t264*_t309;
  const double _t326 = _t113*_t282;
  const double _t328 = _t320*_t327;
  const double _t329 = _t141*_t302*_t55;
  const double _t330 = _t134*_t329;
  const double _t331 = _t134*_t44;
  const double _t332 = _t146*_t64;
  const double _t333 = _t272*_t332;
  const double _t334 = _t105*_t42;
  const double _t335 = _t107*_t334;
  const double _t336 = 0.98304e5*_t255*_t335*_t60;
  const double _t337 = _t154*_t293 + _t210;
  const double _t338 = _hc0[1]*_t4/(_t1 * _t1 * _t1);
  const double _t344 = 0.2e1*_t272;
  const double _t345 = _t146*_t176;
  const double _t347 = 0.84e2*_t282;
  const double _t350 = 0.6e1*_t155 + _t76;
  const double _t351 = _t128*_t350;
  const double _t353 = _t290*_t352;
  const double _t354 = _t169*_t293 + _t292;
  const double _t355 = _t296 - _t75*(_t169*_t208 + _t206);
  const double _t356 = _t294*_t354 + 0.72e2*_t338 + _t355;
  const double _t357 = _t167*_t283;
  const double _t358 = -_t171 - _t357;
  const double _t359 = _t303*_t358;
  const double _t360 = 0.24e2*_t142;
  const double _t361 = _t312*_t358;
  const double _t362 = _t301*_t306*_t358;
  const double _t363 = _t111*(_t170 + _t287);
  const double _t364 = -_t112*_t349 - _t114*_t363 - _t167*_t316 + _t181*_t353 + _t356;
  const double _t365 = 0.4e1*_t124;
  const double _t366 = _t175*_t51;
  const double _t368 = _t121*_t172;
  const double _t369 = _t367*_t368;
  const double _t370 = _t122*_t143;
  const double _t371 = _t174*_t329;
  const double _t373 = _t368*_t372;
  const double _t374 = _t174*_t44;
  const double _t375 = _t105*_t177;
  const double _t376 = _t244*_t25*_t375;
  const double _t380 = _t102*_t25*_t379;
  const double _t381 = 0.768e3*_t105;
  const double _t382 = _t152*_t381;
  const double _t383 = _t163*_t18*_t260;
  const double _t384 = _t177*_t381;
  const double _t385 = _t202 + _t209*(_t154*_t208 + _t205);
  const double _t391 = 0.168e3*_t282;
  const double _t396 = _t290*_t395;
  const double _t397 = _t154*_t295 + _t169*_t207*_t354 + _t355;
  const double _t398 = _t306*((_t350 + _t357) * (_t350 + _t357));
  const double _t399 = -_t112*_t393 + _t181*_t396 - _t363*_t394 + _t397;
  const double _t400 = ((_t168 + _t350) * (_t168 + _t350));
  const double _t401 = _t367*_t400;
  const double _t402 = _t372*_t400;
  const double _t404 = _t180*_t21;
  const double _t405 = 0.1152e4*_t404;
  const double _t408 = _t101*_t179*_t407;
  const double _t409 = _t17*_t228*_t247;
  const double _t410 = _t181*_t190*_t191*_t193*_t58;
  const double _t411 = 0.294912e6*_t197*_t410;
  const double _t412 = _t195*_t39;
  const double _t413 = M_PI*_t194*_t23*_t257*_t258*_t412;
  const double _t414 = _t19*_t259*_t38;
  const double _t415 = _t23*_t414;
  const double _t416 = 0.65536e5*_t253;
  const double _t417 = _t192 + _t63;
  const double _t418 = _t105*_t68 - 0.1e1;
  const double _t419 = _t417*_t418;
  const double _t420 = _t22*_t416*_t419;
  const double _t422 = _t122*_t184*_t62;
  const double _t423 = 0.2e1*_t121;
  const double _t424 = _t136*_t138*_t139*exp(_t182)/(pow(_t110, 0.5e1)*(_t183 * _t183));
  const double _t425 = 0.7e1*_t145 + _t148*_t185*_t281;
  const double _t426 = _t131*_t421 + _t131*_t422 + _t423*_t424 + _t425;
  const double _t427 = _t262*_t272*_t417*_t61;
  const double _t428 = _t427*_t51;
  const double _t429 = _t111*_t124*_t417*_t56;
  const double _t430 = _t181*_t333;
  const double _t431 = 0.6e1*_t250*_t268*_t312*_t417;
  const double _t432 = 0.65536e5*_t334*_t412;
  const double _t433 = 0.98304e5*_t196*_t410*_t412 + 0.384e3*_t39*_t404;
  const double _t434 = _t25*(_t1*(_t152*_t420 - _t231*_t405 - _t231*_t411 + _t256*_t413 - _t382*_t415 - _t406*_t408 + _t406*_t409 + _t432*(_t151*_t428 - _t151*_t431 - _t188*_t426 + _t323*_t427 + _t430*(_t423*_t429 + _t426))) - _t433);
  const double _t435 = (0.1e1 / 0.393216e6)*_t434;
  const double _t438 = 0.2e1*_t172;
  const double _t439 = _t173*_t421 + _t173*_t422 + _t424*_t438 + _t425;
  const double _t440 = _t25*(_t1*(_t177*_t420 + _t18*_t413*_t436 - _t379*_t405 - _t379*_t411 - _t384*_t415 - _t408*_t437 + _t409*_t437 + _t432*(_t176*_t428 - _t176*_t431 - _t188*_t439 + _t366*_t427 + _t430*(_t429*_t438 + _t439))) - _t433);
  const double _t441 = (0.1e1 / 0.393216e6)*_t440;
  const double _t442 = (_t417 * _t417);
  const double _t443 = _t267*_t332;
  const double _t444 = _t1*_t25*(-_t100*_t20*_t39*_t407/_t178 + 0.1536e4*_t105*_t178*_t414*_t419 + 0.3e1*_t22*_t229*_t39 + 0.32768e5*_t252*_t335*_t51*(_t263*_t442*_t443 + _t270*_t52 - _t271*_t443 - _t273*_t442) - _t416*(_t418 * _t418)*_t442);
  const double _t445 = (0.1e1 / 0.131072e6)*_t444;
  const double _t446 = (0.1e1 / 0.65536e5)*_t444;

  const double zk = _t73;
  const double dF_dna = _t153*(0.768e3*_hc1[0]*_t105*_t107*_t152*_t2*_t22*_t25*_t38*_t52*_t58 - _t103 + 0.3456e4*_t25*_t42*_t43*_t54*_t70*_t89 - _t77 - 0.9216e4*_t80) + _t73;
  const double dF_dnb = _t153*(0.768e3*_hc1[0]*_t105*_t107*_t177*_t2*_t22*_t25*_t38*_t52*_t58 - 0.9216e4*_t155 + 0.3456e4*_t161*_t25*_t42*_t43*_t54*_t70 - _t165 - _t77) + _t73;
  const double dF_dgaa = _t199;
  const double dF_dgab = -0.1e1 / 0.512e3*_t198;
  const double dF_dgbb = _t199;
  const double d2F_dna2 = (0.1e1 / 0.6e1)*_hc1[0]*_t105*_t107*_t152*_t2*_t22*_t25*_t38*_t52*_t58 + (0.1e1 / 0.3538944e7)*_t1*(-(_t152 * _t152)*_t254 + _t202 - _t204*_t92 - _t209*(_t206 + _t208*_t92) + _t213*(_t210 + _t211*_t212) + _t214*_t216 + _t222*_t223 + _t230*((_t224 + _t225*_t226) * (_t224 + _t225*_t226)) - 0.2304e4*_t232*_t98 - _t243*(_t233 - _t235*_t236 + _t235*_t237 - 0.120e3*_t239 + _t242*my_piecewise3(_t11, _t93*(-_t240 + _t241), 0)) - 0.1536e4*_t245*_t261 + 0.1769472e7*_t246*_t89 + _t336*(-_t150*_t273*_t274 + (_t151 * _t151)*_t269 + _t187*(_t214*_t276 + _t214*_t280 - _t222*_t275 - _t222*_t279 + _t277*_t278 + _t278*_t282 + _t299*(-_t283*_t285 - _t286*_t288 + _t291*_t55 + _t297) - 0.56e2*_t304 - _t307*_t308 + _t307*_t310 - _t311*_t313*_t89 + _t314) - _t333*(_t113*_t311*_t331 + _t125*_t317 + _t134*_t323*_t324 + _t143*_t317 - _t275*_t284 + _t276*_t289 - _t279*_t284 + _t280*_t289 - _t308*_t328 + _t310*_t328 + _t314 + 0.168e3*_t315 - _t321*_t322 + _t321*_t325 + 0.168e3*_t326 + 0.56e2*_t330))) - 0.1e1 / 0.4608e4*_t103 - _t200 + (0.3e1 / 0.4e1)*_t25*_t42*_t43*_t54*_t70*_t89 - 0.2e1*_t80;
  const double d2F_dna_dnb = (0.1e1 / 0.12e2)*_hc1[0]*_t105*_t107*_t152*_t2*_t22*_t25*_t38*_t52*_t58 + (0.1e1 / 0.12e2)*_hc1[0]*_t105*_t107*_t177*_t2*_t22*_t25*_t38*_t52*_t58 + (0.1e1 / 0.3538944e7)*_t1*(-_t152*_t177*_t254 + 0.884736e6*_t161*_t246 + _t163*_t227*_t228*_t99 - 0.1152e4*_t163*_t232 + _t213*_t337 + _t216*_t343 + _t223*_t342 - _t243*(-0.18e2*_t225*_t378 + _t233 + _t237*_t378*_t95 - 0.60e2*_t239 + _t242*my_piecewise3(_t11, _t93*(-0.2e1*_t116 + 0.3e1*_t12*_t13 - 0.2e1*_t6 - 0.1e1), 0) - 0.60e2*_t377) - _t255*_t382*_t383 - _t261*_t384 + _t336*(0.12e2*_t135*_t139*_t151*_t176*_t247*_t250*_t251*_t262*_t265*_t266*_t64 - _t150*_t344*_t345 - _t175*_t274*_t344 - _t333*(_t113*_t360*_t374 + _t126*_t364 + _t134*_t365*_t366 + _t166*_t331*_t360 + _t166*_t346 + _t166*_t347 + _t174*_t323*_t365 - _t275*_t348 + _t276*_t352 - _t279*_t348 + _t280*_t352 - _t308*_t373 + _t310*_t373 + _t314 + 0.84e2*_t315 - _t322*_t369 + _t325*_t369 + 0.84e2*_t326 + 0.28e2*_t330 + _t364*_t370 + 0.28e2*_t371) + _t52*_t57*_t58*(-_t161*_t313*_t360 + _t161*_t346 + _t161*_t347 - _t275*_t342 + _t276*_t343 - _t279*_t342 + _t280*_t343 + _t299*(_t114*_t351 - _t167*_t288 - _t283*_t349 + _t353*_t55 + _t356) - 0.28e2*_t304 - _t308*_t362 + _t310*_t362 + _t314 + _t346*_t89 + _t347*_t89 - 0.28e2*_t359 - _t360*_t361*_t89)) + 0.7077888e7*_t338 + 0.884736e6*_t376*_t89 - 0.1152e4*_t380*_t98 + _t385) - 0.1e1 / 0.9216e4*_t103 - _t155 + (0.3e1 / 0.8e1)*_t161*_t25*_t42*_t43*_t54*_t70 - 0.1e1 / 0.9216e4*_t165 - _t200 + (0.3e1 / 0.8e1)*_t25*_t42*_t43*_t54*_t70*_t89 - _t80;
  const double d2F_dnb2 = (0.1e1 / 0.6e1)*_hc1[0]*_t105*_t107*_t177*_t2*_t22*_t25*_t38*_t52*_t58 + (0.1e1 / 0.3538944e7)*_t1*(_t154*_t204 + 0.589824e6*_t154*_t337*_t5 + 0.1769472e7*_t161*_t376 - 0.2304e4*_t163*_t380 - (_t177 * _t177)*_t254 + _t216*_t389 + _t223*_t388 + _t230*((_t162*_t226*params->omega + _t224) * (_t162*_t226*params->omega + _t224)) - _t243*(_t233 - _t236*_t403 + _t237*_t403 + _t242*my_piecewise3(_t11, _t93*(_t240 + _t241), 0) - 0.120e3*_t377) - 0.1536e4*_t255*_t375*_t383 + _t336*(-_t175*_t273*_t345 + (_t176 * _t176)*_t269 + _t187*(-_t161*_t311*_t361 + _t161*_t390 + _t161*_t391 - _t275*_t388 + _t276*_t389 - _t279*_t388 + _t280*_t389 + _t299*(-_t283*_t393 + _t351*_t394 + _t396*_t55 + _t397) - _t308*_t398 + _t310*_t398 + _t314 - 0.56e2*_t359) - _t333*(_t126*_t399 + _t166*_t311*_t374 + _t166*_t390 + _t166*_t391 + _t174*_t324*_t366 - _t275*_t392 + _t276*_t395 - _t279*_t392 + _t280*_t395 - _t308*_t402 + _t310*_t402 + _t314 - _t322*_t401 + _t325*_t401 + _t370*_t399 + 0.56e2*_t371)) + _t385) - 0.2e1*_t155 + (0.3e1 / 0.4e1)*_t161*_t25*_t42*_t43*_t54*_t70 - 0.1e1 / 0.4608e4*_t165 - _t200;
  const double d2F_dna_dgaa = _t435;
  const double d2F_dna_dgab = (0.1e1 / 0.196608e6)*_t434;
  const double d2F_dna_dgbb = _t435;
  const double d2F_dnb_dgaa = _t441;
  const double d2F_dnb_dgab = (0.1e1 / 0.196608e6)*_t440;
  const double d2F_dnb_dgbb = _t441;
  const double d2F_dgaa2 = _t445;
  const double d2F_dgaa_dgab = _t446;
  const double d2F_dgaa_dgbb = _t445;
  const double d2F_dgab2 = (0.1e1 / 0.32768e5)*_t444;
  const double d2F_dgab_dgbb = _t446;
  const double d2F_dgbb2 = _t445;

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
