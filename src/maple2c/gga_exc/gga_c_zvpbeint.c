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

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[10];
  tp(p, _t1, 0, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[10];
  fH(p, _t1, 0, _hc0[0], _hc1);
  double _hc2[10];
  zvpbeint_ff(p, _t1, 0, _hc0[0], _hc2);
  double _hc3[6];
  f_pw(p, _t1, 0, _hc3);

  const double zk = _hc1[0]*_hc2[0] + _hc3[0];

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  double _hc0[10];
  tp(p, _t4, 0, _t5/(na * POW_1_3(na)), _hc0);
  double _hc1[10];
  fH(p, _t4, 0, _hc0[0], _hc1);
  double _hc2[10];
  zvpbeint_ff(p, _t4, 0, _hc0[0], _hc2);
  double _hc3[6];
  f_pw(p, _t4, 0, _hc3);
  const double _t6 = _hc1[0]*_hc2[0] + _hc3[0];
  const double _t7 = 0.8e1*_hc0[1]*_t5/na + _hc0[6]*_t1;

  const double zk = _t6;
  const double dF_dna = -0.1e1 / 0.6e1*_t2*(_hc1[0]*(_hc2[1]*_t7 + _hc2[6]*_t1) + _hc2[0]*(_hc1[1]*_t7 + _hc1[6]*_t1) + _hc3[3]*_t1) + _t6;
  const double dF_dgaa = _hc0[1]*_t3*(_hc1[0]*_hc2[1] + _hc1[1]*_hc2[0])/_t5;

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t13 = _t5/na;
  const double _t20 = (0.1e1 / (_t5));
  const double _t34 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t35 = _t6/gaa;
  double _hc0[10];
  tp(p, _t4, 0, _t7, _hc0);
  double _hc1[10];
  fH(p, _t4, 0, _hc0[0], _hc1);
  double _hc2[10];
  zvpbeint_ff(p, _t4, 0, _hc0[0], _hc2);
  double _hc3[6];
  f_pw(p, _t4, 0, _hc3);
  const double _t8 = _hc1[0]*_hc2[0] + _hc3[0];
  const double _t9 = _hc3[3]*_t2;
  const double _t10 = _hc2[6]*_t2;
  const double _t11 = _hc0[6]*_t2;
  const double _t12 = 0.8e1*_hc0[1];
  const double _t14 = _t11 + _t12*_t13;
  const double _t15 = _hc2[1]*_t14 + _t10;
  const double _t16 = _hc1[0]*_t15;
  const double _t17 = _hc1[6]*_t2;
  const double _t18 = _hc1[1]*_t14 + _t17;
  const double _t19 = _hc2[0]*_t18;
  const double _t21 = _hc1[0]*_hc2[1];
  const double _t22 = _hc1[1]*_hc2[0];
  const double _t23 = _hc0[1]*_t1;
  const double _t24 = _t1*_t15;
  const double _t25 = _hc2[7]*_t2;
  const double _t26 = _hc2[2]*_t14;
  const double _t27 = _t1*_t14;
  const double _t28 = 0.8e1*_hc0[7];
  const double _t29 = 0.112e3*_hc0[1]*_t13 + 0.8e1*_t11 + _t2*_t28*_t7 + _t3*(_hc0[9]*_t2 + _t13*_t28);
  const double _t30 = _hc1[7]*_t2;
  const double _t31 = _hc1[2]*_t14;
  const double _t32 = _hc0[1]*_hc1[1];
  const double _t33 = _hc0[7]*_t3 + _t12;
  const double _t36 = _hc0[1]*_t35;

  const double zk = _t8;
  const double dF_dna = -0.1e1 / 0.6e1*_t1*(_t16 + _t19 + _t9) + _t8;
  const double dF_dgaa = (0.1e1 / 0.2e1)*_t20*_t23*(_t21 + _t22);
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t6*(_hc1[0]*(_hc2[1]*_t29 + 0.8e1*_t10 + _t27*(_t25 + _t26) + _t3*(_hc2[7]*_t14 + _hc2[9]*_t2)) + _hc2[0]*(_hc1[1]*_t29 + 0.8e1*_t17 + _t27*(_t30 + _t31) + _t3*(_hc1[7]*_t14 + _hc1[9]*_t2)) + (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc3[5]*_t1/(M_CBRTPI * M_CBRTPI) - 0.12e2*_t16 + 0.2e1*_t18*_t24 - 0.12e2*_t19 - 0.4e1*_t9);
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t20*_t6*(0.6e1*_hc0[1]*_hc1[0]*_hc2[1] + 0.6e1*_hc0[1]*_hc1[1]*_hc2[0] - _hc1[0]*(_hc2[1]*_t33 + _t23*_t25 + _t23*_t26) - _hc2[0]*(_hc1[1]*_t33 + _t23*_t30 + _t23*_t31) - _hc2[1]*_t18*_t23 - _t24*_t32);
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_t23*(_hc1[0]*_hc2[2]*_t36 + _hc1[2]*_hc2[0]*_t36 + 0.2e1*_hc2[1]*_t32*_t35 - _t21*_t34 - _t22*_t34);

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
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (na - nb)/_t1;
  double _hc0[10];
  tp(p, _t2, _t3, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), _hc0);
  double _hc1[10];
  fH(p, _t2, _t3, _hc0[0], _hc1);
  double _hc2[10];
  zvpbeint_ff(p, _t2, _t3, _hc0[0], _hc2);
  double _hc3[6];
  f_pw(p, _t2, _t3, _hc3);

  const double zk = _hc1[0]*_hc2[0] + _hc3[0];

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (POW_1_3(_t2)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t2));
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t10 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t12 = _t1*_t9;
  const double _t14 = _t8 - 0.1e1;
  const double _t15 = 0.6e1*_t7;
  const double _t18 = -_t14*_t15;
  const double _t19 = -_t6*_t7;
  const double _t24 = (0.1e1 / 0.6e1)*_t2;
  const double _t25 = _t8 + 0.1e1;
  const double _t26 = _t15*_t25;
  double _hc0[10];
  tp(p, _t5, _t8, _t10*_t9, _hc0);
  double _hc1[10];
  fH(p, _t5, _t8, _hc0[0], _hc1);
  double _hc2[10];
  zvpbeint_ff(p, _t5, _t8, _hc0[0], _hc2);
  double _hc3[6];
  f_pw(p, _t5, _t8, _hc3);
  const double _t11 = _hc1[0]*_hc2[0] + _hc3[0];
  const double _t13 = _hc3[3]*_t12;
  const double _t16 = _hc3[1]*_t15;
  const double _t17 = _hc2[6]*_t12;
  const double _t20 = _hc0[3]*_t15;
  const double _t21 = 0.8e1*_hc0[1]*_t10/(_t2 * _t2 * POW_1_3(_t2)) + _hc0[6]*_t12;
  const double _t22 = -_t20*(_t19 + 0.1e1) + _t21;
  const double _t23 = _hc1[6]*_t12;
  const double _t27 = -_t20*(_t19 - 0.1e1) + _t21;
  const double _t28 = _hc0[1]*(_hc1[0]*_hc2[1] + _hc1[1]*_hc2[0])/_t10;
  const double _t29 = _t28*_t4;

  const double zk = _t11;
  const double dF_dna = _t11 - _t24*(_hc1[0]*(_hc2[1]*_t22 - _hc2[3]*_t18 + _t17) + _hc2[0]*(_hc1[1]*_t22 - _hc1[3]*_t18 + _t23) + _t13 + _t14*_t16);
  const double dF_dnb = _t11 - _t24*(_hc1[0]*(_hc2[1]*_t27 + _hc2[3]*_t26 + _t17) + _hc2[0]*(_hc1[1]*_t27 + _hc1[3]*_t26 + _t23) + _t13 + _t16*_t25);
  const double dF_dgaa = _t29;
  const double dF_dgab = _t28*_t3;
  const double dF_dgbb = _t29;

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = sqrt(_t10);
  const double _t13 = _t3*_t9;
  const double _t15 = _t8 - 0.1e1;
  const double _t19 = -_t15;
  const double _t20 = 0.6e1*_t7;
  const double _t21 = _t19*_t20;
  const double _t22 = -_t6*_t7;
  const double _t23 = _t22 + 0.1e1;
  const double _t26 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t27 = _t11*_t26;
  const double _t35 = (0.1e1 / 0.6e1)*_t1;
  const double _t36 = _t8 + 0.1e1;
  const double _t38 = _t20*_t36;
  const double _t39 = _t22 - 0.1e1;
  const double _t47 = _t2/_t11;
  const double _t51 = 0.8e1*_t26*_t3;
  const double _t53 = (0.1e1 / (_t1 * _t1));
  const double _t54 = _t19*_t53;
  const double _t55 = 0.72e2*_t54;
  const double _t58 = _t15*_t20;
  const double _t70 = 0.8e1*_t27;
  const double _t82 = _t6/(_t1 * _t1 * _t1);
  const double _t89 = 0.72e2*_t82;
  const double _t98 = _t36*_t53;
  const double _t101 = 0.72e2*_t98;
  const double _t113 = (0.1e1 / 0.12e2)*_t47;
  const double _t122 = pow(_t10, -0.3e1 / 0.2e1);
  const double _t125 = _t9/_t10;
  double _hc0[10];
  tp(p, _t5, _t8, _t11*_t9, _hc0);
  double _hc1[10];
  fH(p, _t5, _t8, _hc0[0], _hc1);
  double _hc2[10];
  zvpbeint_ff(p, _t5, _t8, _hc0[0], _hc2);
  double _hc3[6];
  f_pw(p, _t5, _t8, _hc3);
  const double _t12 = _hc1[0]*_hc2[0] + _hc3[0];
  const double _t14 = _hc3[3]*_t13;
  const double _t16 = _hc3[1]*_t7;
  const double _t17 = _t15*_t16;
  const double _t18 = _hc2[6]*_t13;
  const double _t24 = _hc0[3]*_t20;
  const double _t25 = 0.8e1*_hc0[1];
  const double _t28 = _hc0[6]*_t13 + _t25*_t27;
  const double _t29 = -_t23*_t24 + _t28;
  const double _t30 = _hc2[1]*_t29 - _hc2[3]*_t21 + _t18;
  const double _t31 = _hc1[0]*_t30;
  const double _t32 = _hc1[6]*_t13;
  const double _t33 = _hc1[1]*_t29 - _hc1[3]*_t21 + _t32;
  const double _t34 = _hc2[0]*_t33;
  const double _t37 = _t16*_t36;
  const double _t40 = -_t24*_t39 + _t28;
  const double _t41 = _hc2[1]*_t40 + _hc2[3]*_t38 + _t18;
  const double _t42 = _hc1[0]*_t41;
  const double _t43 = _hc1[1]*_t40 + _hc1[3]*_t38 + _t32;
  const double _t44 = _hc2[0]*_t43;
  const double _t45 = _hc1[0]*_hc2[1];
  const double _t46 = _hc1[1]*_hc2[0];
  const double _t48 = _hc0[1]*_t47*(_t45 + _t46);
  const double _t49 = (0.1e1 / 0.2e1)*_t48;
  const double _t50 = (0.1e1 / 0.3e1)*_t14;
  const double _t52 = _hc3[3]*_t51;
  const double _t56 = _hc3[5]*_t13;
  const double _t57 = _hc3[4]*_t13;
  const double _t59 = _hc2[6]*_t51;
  const double _t60 = _hc2[9]*_t13;
  const double _t61 = _hc2[8]*_t13;
  const double _t62 = -_t19*_t24 + _t28;
  const double _t63 = _hc2[7]*_t13;
  const double _t64 = _hc2[4]*_t21;
  const double _t65 = _hc2[2]*_t29;
  const double _t66 = 0.72e2*_hc0[3];
  const double _t67 = _hc0[7]*_t13;
  const double _t68 = 0.6e1*_hc0[4];
  const double _t69 = _t68*_t7;
  const double _t71 = _hc0[4]*_t70 + _hc0[8]*_t13;
  const double _t72 = _hc0[7]*_t70 + _hc0[9]*_t13;
  const double _t73 = 0.112e3*_hc0[1]*_t11/(_t1 * _t1 * _t1 * POW_1_3(_t1)) + _hc0[6]*_t51;
  const double _t74 = _t13*(_hc0[8]*_t58 + _t72) - _t54*_t66 + _t58*(-_hc0[5]*_t21 + _t71) - _t70*(_t19*_t69 - _t67) + _t73;
  const double _t75 = _hc1[6]*_t51;
  const double _t76 = _hc1[9]*_t13;
  const double _t77 = _hc1[8]*_t13;
  const double _t78 = _hc1[7]*_t13;
  const double _t79 = _hc1[4]*_t21;
  const double _t80 = _hc1[2]*_t29;
  const double _t81 = _hc0[5]*_t38 + _t71;
  const double _t83 = _t13*(_hc0[8]*_t38 + _t72) + _t70*(_t36*_t69 + _t67) + _t73;
  const double _t84 = _t58*_t81 + _t66*_t82 + _t83;
  const double _t85 = _hc2[4]*_t38;
  const double _t86 = _hc2[2]*_t40;
  const double _t87 = _t63 + _t85 + _t86;
  const double _t88 = _hc2[4]*_t40 + _hc2[5]*_t38 + _t61;
  const double _t90 = _t13*(_hc2[7]*_t40 + _hc2[8]*_t38 + _t60) + _t59;
  const double _t91 = _hc1[4]*_t38;
  const double _t92 = _hc1[2]*_t40;
  const double _t93 = _t78 + _t91 + _t92;
  const double _t94 = _hc1[4]*_t40 + _hc1[5]*_t38 + _t77;
  const double _t95 = _t13*(_hc1[7]*_t40 + _hc1[8]*_t38 + _t76) + _t75;
  const double _t96 = _hc3[2]*_t38 + _t57;
  const double _t97 = _t13*(_hc3[4]*_t38 + _t56) + _t52;
  const double _t99 = _t38*_t81 + _t66*_t98 + _t83;
  const double _t100 = _t24*_t36 + _t28;
  const double _t102 = _hc0[1]*_t63;
  const double _t103 = _hc0[7]*_t4 + _t25;
  const double _t104 = _t7*(_t103 - _t23*_t68);
  const double _t105 = _hc1[0]*(-_hc0[1]*_t64 + _hc0[1]*_t65 + _hc2[1]*_t104 + _t102);
  const double _t106 = _hc0[1]*_t78;
  const double _t107 = _hc2[0]*(-_hc0[1]*_t79 + _hc0[1]*_t80 + _hc1[1]*_t104 + _t106);
  const double _t108 = _hc0[1]*_hc1[1];
  const double _t109 = _t108*_t30;
  const double _t110 = _hc0[1]*_hc2[1];
  const double _t111 = _t110*_t33;
  const double _t112 = -0.6e1*_hc0[1]*_hc1[0]*_hc2[1]*_t7 - 0.6e1*_hc0[1]*_hc1[1]*_hc2[0]*_t7;
  const double _t114 = _t113*(-_t105 - _t107 - _t109 - _t111 - _t112);
  const double _t115 = -_hc0[1]*_hc1[0]*_hc2[1]*_t7 - _hc0[1]*_hc1[1]*_hc2[0]*_t7;
  const double _t116 = _t7*(_t103 - _t39*_t68);
  const double _t117 = _hc1[0]*(_hc0[1]*_t85 + _hc0[1]*_t86 + _hc2[1]*_t116 + _t102);
  const double _t118 = _hc2[0]*(_hc0[1]*_t91 + _hc0[1]*_t92 + _hc1[1]*_t116 + _t106);
  const double _t119 = _t108*_t41;
  const double _t120 = _t110*_t43;
  const double _t121 = _t113*(-_t112 - _t117 - _t118 - _t119 - _t120);
  const double _t123 = _t122*_t45;
  const double _t124 = _t122*_t46;
  const double _t126 = _hc0[1]*_t125;
  const double _t127 = _hc1[0]*_hc2[2]*_t126;
  const double _t128 = _hc1[2]*_hc2[0]*_t126;
  const double _t129 = _hc2[1]*_t108*_t125;
  const double _t130 = _hc0[1]*_t2;
  const double _t131 = _t130*(-_t123 - _t124 + _t127 + _t128 + 0.2e1*_t129);
  const double _t132 = (0.1e1 / 0.4e1)*_t131;
  const double _t133 = _t130*(-0.1e1 / 0.2e1*_t123 - 0.1e1 / 0.2e1*_t124 + (0.1e1 / 0.2e1)*_t127 + (0.1e1 / 0.2e1)*_t128 + _t129);

  const double zk = _t12;
  const double dF_dna = _t12 - _t35*(_t14 + 0.6e1*_t17 + _t31 + _t34);
  const double dF_dnb = _t12 - _t35*(_t14 + 0.6e1*_t37 + _t42 + _t44);
  const double dF_dgaa = _t49;
  const double dF_dgab = _t48;
  const double dF_dgbb = _t49;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t1*(_hc1[0]*(_hc2[1]*_t74 - _hc2[3]*_t55 - _t13*(-_hc2[7]*_t29 + 0.6e1*_hc2[8]*_t19*_t7 - _t60) + _t58*(_hc2[4]*_t29 - _hc2[5]*_t21 + _t61) + _t59 + _t62*(_t63 - _t64 + _t65)) + _hc2[0]*(_hc1[1]*_t74 - _hc1[3]*_t55 - _t13*(-_hc1[7]*_t29 + 0.6e1*_hc1[8]*_t19*_t7 - _t76) + _t58*(_hc1[4]*_t29 - _hc1[5]*_t21 + _t77) + _t62*(_t78 - _t79 + _t80) + _t75) - _hc3[1]*_t55 - _t13*(_hc3[4]*_t21 - _t56) + 0.2e1*_t30*_t33 + _t52 + _t58*(_hc3[2]*_t58 + _t57)) - 0.2e1*_t17 - 0.1e1 / 0.3e1*_t31 - 0.1e1 / 0.3e1*_t34 - _t50;
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*(_hc1[0]*(_hc2[1]*_t84 + _hc2[3]*_t89 + _t58*_t88 + _t62*_t87 + _t90) + _hc2[0]*(_hc1[1]*_t84 + _hc1[3]*_t89 + _t58*_t94 + _t62*_t93 + _t95) + _hc3[1]*_t89 + _t30*_t43 + _t33*_t41 + _t58*_t96 + _t97) - _t17 - 0.1e1 / 0.6e1*_t31 - 0.1e1 / 0.6e1*_t34 - _t37 - 0.1e1 / 0.6e1*_t42 - 0.1e1 / 0.6e1*_t44 - _t50;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_hc1[0]*(_hc2[1]*_t99 + _hc2[3]*_t101 + _t100*_t87 + _t38*_t88 + _t90) + _hc2[0]*(_hc1[1]*_t99 + _hc1[3]*_t101 + _t100*_t93 + _t38*_t94 + _t95) + _hc3[1]*_t101 + _t38*_t96 + 0.2e1*_t41*_t43 + _t97) - 0.2e1*_t37 - 0.1e1 / 0.3e1*_t42 - 0.1e1 / 0.3e1*_t44 - _t50;
  const double d2F_dna_dgaa = _t114;
  const double d2F_dna_dgab = _t47*(-0.1e1 / 0.6e1*_t105 - 0.1e1 / 0.6e1*_t107 - 0.1e1 / 0.6e1*_t109 - 0.1e1 / 0.6e1*_t111 - _t115);
  const double d2F_dna_dgbb = _t114;
  const double d2F_dnb_dgaa = _t121;
  const double d2F_dnb_dgab = _t47*(-_t115 - 0.1e1 / 0.6e1*_t117 - 0.1e1 / 0.6e1*_t118 - 0.1e1 / 0.6e1*_t119 - 0.1e1 / 0.6e1*_t120);
  const double d2F_dnb_dgbb = _t121;
  const double d2F_dgaa2 = _t132;
  const double d2F_dgaa_dgab = _t133;
  const double d2F_dgaa_dgbb = _t132;
  const double d2F_dgab2 = _t131;
  const double d2F_dgab_dgbb = _t133;
  const double d2F_dgbb2 = _t132;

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
