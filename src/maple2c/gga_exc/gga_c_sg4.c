/*
  Generated from python/gga_exc/gga_c_sg4.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_sg4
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
  const double _t1 = (rs * rs);
  const double _t2 = exp(-_t1);
  const double _t3 = 0.1e1 - _t2;
  const double _t4 = 0.14000000000000001*_t2*rs;

  const double f = 0.070000000000000007*_t3*t + 0.78000000000000003/(M_PI * M_PI);
  const double df_dt = 0.070000000000000007*_t3;
  const double d2f_dt2 = 0;
  const double df_drs = _t4*t;
  const double d2f_drs_dt = _t4;
  const double d2f_drs2 = _t2*t*(0.14000000000000001 - 0.28000000000000003*_t1);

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
  mbeta(p, rs, t, _hc1);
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
  const double _t19 = _t16*_t4;
  const double _t20 = _hc1[1]*_t19;
  const double _t21 = (0.1e1 / (_t10));
  const double _t22 = my_piecewise3(_t6, 0, (0.2e1 / 0.3e1)/POW_1_3(_t5)) + my_piecewise3(_t9, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t8));
  const double _t23 = _t21*_t22;
  const double _t24 = 0.3e1*_hc0[0];
  const double _t25 = _hc0[1] - _t23*_t24;
  const double _t26 = _t12*_t14;
  const double _t27 = (M_PI * M_PI * M_PI * M_PI);
  const double _t28 = (0.1e1 / (_t2 * _t2));
  const double _t29 = _t27*_t28/(_t15 * _t15);
  const double _t30 = _t26*_t29;
  const double _t31 = _t25*_t30;
  const double _t32 = (_t25 * _t25);
  const double _t33 = 0.16e2*_t11;
  const double _t34 = _t14*_t33;
  const double _t35 = _hc0[3]*_t26;
  const double _t36 = _hc0[3]*_hc1[0];
  const double _t37 = ((_hc0[3]) * (_hc0[3]))/pow(_t10, 0.6e1);

  const double f = -_t18;
  const double df_dt = -_t20;
  const double d2f_dt2 = 0;
  const double df_dz = _hc1[0]*_t31;
  const double d2f_dz_dt = _hc1[1]*_t31;
  const double d2f_dz2 = _hc1[0]*_t30*(0.12e2*_hc0[0]*(_t22 * _t22)/(_t10 * _t10) - 0.6e1*_hc0[1]*_t23 + _hc0[2] - _t13*_t32 - _t19*_t32*_t34 - _t21*_t24*(my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5))) + my_piecewise3(_t9, 0, -(0.2e1 / 0.9e1)/(_t8 * POW_1_3(_t8)))));
  const double df_drs = _t19*(-_hc1[3] + _t18*_t35);
  const double d2f_drs_dt = _t19*(-_hc1[4] + _t20*_t35);
  const double d2f_drs_dz = _t30*(-_hc0[3]*_t18*_t25*_t34 + _hc0[4]*_hc1[0] + _hc1[3]*_t25 - _t13*_t25*_t36 - 0.3e1*_t23*_t36);
  const double d2f_drs2 = _t19*(0.16e2*_hc0[3]*_hc1[3]*_t1*_t11*_t14*_t16*_t3 + 0.8e1*_hc0[5]*_hc1[0]*_t1*_t11*_t14*_t16*_t3 - 0.128e3*_hc1[0]*_t29*_t37*exp(-_hc0[0]*_t33*_t4) - _hc1[5] - 0.64e2*_t14*_t17*_t27*_t28*_t37);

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
  mbeta(p, rs, t, _hc2);
  const double _t1 = _hc0[0]*_hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = _hc2[0]*_t3;
  const double _t5 = (M_PI * M_PI)/(0.1e1 - M_LN2);
  const double _t6 = _hc1[0]*_hc2[1];
  const double _t7 = _hc1[1]*_hc2[0];
  const double _t8 = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0];
  const double _t9 = _t2*_t5;
  const double _t10 = _t2*_t8;
  const double _t11 = 0.2e1*_t10;
  const double _t12 = (0.1e1 / (_t1 * _t1));
  const double _t13 = _hc0[0]*_hc1[3] + _hc0[3]*_hc1[0];
  const double _t14 = _hc2[0]*_t9;
  const double _t15 = _t13*_t2;
  const double _t16 = _hc1[3]*_hc2[0];
  const double _t17 = 0.2e1*_hc1[3];
  const double _t18 = _hc1[0]*_hc2[3];
  const double _t19 = _hc1[6]*_hc2[0];
  const double _t20 = _hc0[0]*_hc1[6] + _hc0[6]*_hc1[0];
  const double _t21 = _t2*_t20;
  const double _t22 = 0.2e1*_hc1[6];
  const double _t23 = 0.2e1*_t21;

  const double f = _t4*_t5;
  const double df_dt = _t9*(-_t4*_t8 + _t6 + _t7);
  const double d2f_dt2 = _t9*(0.2e1*_hc1[0]*_hc2[0]*_t12*(_t8 * _t8) + 0.2e1*_hc1[1]*_hc2[1] + _hc1[2]*_hc2[0] - _t11*_t6 - _t11*_t7 - _t4*(_hc0[0]*_hc1[2] + 0.2e1*_hc0[1]*_hc1[1] + _hc0[2]*_hc1[0]));
  const double df_dz = _t14*(_hc1[3] - _t13*_t3);
  const double d2f_dz_dt = _t9*(0.2e1*_hc1[0]*_hc2[0]*_t12*_t13*_t8 + _hc1[3]*_hc2[1] + _hc1[4]*_hc2[0] - _t10*_t16 - _t15*_t6 - _t15*_t7 - _t4*(_hc0[0]*_hc1[4] + _hc0[1]*_hc1[3] + _hc0[3]*_hc1[1] + _hc0[4]*_hc1[0]));
  const double d2f_dz2 = _t14*(0.2e1*_hc1[0]*_t12*(_t13 * _t13) + _hc1[5] - _t15*_t17 - _t3*(_hc0[0]*_hc1[5] + _hc0[3]*_t17 + _hc0[5]*_hc1[0]));
  const double df_drs = _t9*(_t18 + _t19 - _t20*_t4);
  const double d2f_drs_dt = _t9*(0.2e1*_hc1[0]*_hc2[0]*_t12*_t20*_t8 + _hc1[0]*_hc2[4] + _hc1[1]*_hc2[3] + _hc1[6]*_hc2[1] + _hc1[7]*_hc2[0] - _t10*_t18 - _t10*_t19 - _t21*_t6 - _t21*_t7 - _t4*(_hc0[0]*_hc1[7] + _hc0[1]*_hc1[6] + _hc0[6]*_hc1[1] + _hc0[7]*_hc1[0]));
  const double d2f_drs_dz = _t9*(0.2e1*_hc1[0]*_hc2[0]*_t12*_t13*_t20 + _hc1[3]*_hc2[3] + _hc1[8]*_hc2[0] - _t15*_t18 - _t15*_t19 - _t16*_t21 - _t4*(_hc0[0]*_hc1[8] + _hc0[3]*_hc1[6] + _hc0[6]*_hc1[3] + _hc0[8]*_hc1[0]));
  const double d2f_drs2 = _t9*(0.2e1*_hc1[0]*_hc2[0]*_t12*(_t20 * _t20) + _hc1[0]*_hc2[5] + _hc1[9]*_hc2[0] + _hc2[3]*_t22 - _t18*_t23 - _t19*_t23 - _t4*(_hc0[0]*_hc1[9] + _hc0[6]*_t22 + _hc0[9]*_hc1[0]));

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
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (t * t * t);
  const double _t8 = 0.80000000000000004*_t7;
  const double _t9 = pow(_t6, _t8);
  const double _t10 = (t * t);
  const double _t11 = log(_t6);
  const double _t12 = _t11*_t9;
  const double _t13 = _t11*_t7;
  const double _t14 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t15 = pow(_t6, _t8 - 0.1e1);
  const double _t16 = 0.40000000000000002*_t15;
  const double _t17 = (_t14 * _t14)*pow(_t6, _t8 - 0.2e1);

  const double f = _t9;
  const double df_dt = 2.4000000000000004*_t10*_t12;
  const double d2f_dt2 = _t12*t*(5.7600000000000016*_t13 + 4.8000000000000007);
  const double df_dz = _t14*_t16*_t7;
  const double d2f_dz_dt = _t10*_t14*_t15*(0.96000000000000019*_t13 + 1.2000000000000002);
  const double d2f_dz2 = _t7*(_t16*(my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)))) + 0.16000000000000003*_t17*_t7 - 0.20000000000000001*_t17);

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
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[10];
  tp(p, _t1, 0, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[10];
  fH(p, _t1, 0, _hc0[0], _hc1);
  double _hc2[6];
  ff(p, 0, _hc0[0], _hc2);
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
  double _hc2[6];
  ff(p, 0, _hc0[0], _hc2);
  double _hc3[6];
  f_pw(p, _t4, 0, _hc3);
  const double _t6 = _hc1[0]*_hc2[0] + _hc3[0];
  const double _t7 = 0.8e1*_hc0[1]*_t5/na + _hc0[6]*_t1;
  const double _t8 = _hc1[0]*_hc2[1];

  const double zk = _t6;
  const double dF_dna = -0.1e1 / 0.6e1*_t2*(_hc2[0]*(_hc1[1]*_t7 + _hc1[6]*_t1) + _hc3[3]*_t1 + _t7*_t8) + _t6;
  const double dF_dgaa = _hc0[1]*_t3*(_hc1[1]*_hc2[0] + _t8)/_t5;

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t12 = _t5/na;
  const double _t20 = (0.1e1 / (_t5));
  const double _t32 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t33 = _t6/gaa;
  double _hc0[10];
  tp(p, _t4, 0, _t7, _hc0);
  double _hc1[10];
  fH(p, _t4, 0, _hc0[0], _hc1);
  double _hc2[6];
  ff(p, 0, _hc0[0], _hc2);
  double _hc3[6];
  f_pw(p, _t4, 0, _hc3);
  const double _t8 = _hc1[0]*_hc2[0] + _hc3[0];
  const double _t9 = _hc3[3]*_t2;
  const double _t10 = _hc0[6]*_t2;
  const double _t11 = 0.8e1*_hc0[1];
  const double _t13 = _t10 + _t11*_t12;
  const double _t14 = _hc1[0]*_hc2[1];
  const double _t15 = _t13*_t14;
  const double _t16 = _hc1[6]*_t2;
  const double _t17 = _hc1[1]*_t13;
  const double _t18 = _t16 + _t17;
  const double _t19 = _hc2[0]*_t18;
  const double _t21 = _hc1[1]*_hc2[0];
  const double _t22 = _hc0[1]*_t1;
  const double _t23 = _hc1[0]*_hc2[2];
  const double _t24 = _t1*_t13;
  const double _t25 = _hc2[1]*_t18;
  const double _t26 = 0.8e1*_hc0[7];
  const double _t27 = 0.112e3*_hc0[1]*_t12 + 0.8e1*_t10 + _t2*_t26*_t7 + _t3*(_hc0[9]*_t2 + _t12*_t26);
  const double _t28 = _hc1[7]*_t2;
  const double _t29 = _hc1[2]*_t13;
  const double _t30 = _hc0[7]*_t3 + _t11;
  const double _t31 = _hc0[1]*_t23;
  const double _t34 = _hc0[1]*_t33;

  const double zk = _t8;
  const double dF_dna = -0.1e1 / 0.6e1*_t1*(_t15 + _t19 + _t9) + _t8;
  const double dF_dgaa = (0.1e1 / 0.2e1)*_t20*_t22*(_t14 + _t21);
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t6*(_hc2[0]*(_hc1[1]*_t27 + 0.8e1*_t16 + _t24*(_t28 + _t29) + _t3*(_hc1[7]*_t13 + _hc1[9]*_t2)) + (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc3[5]*_t1/(M_CBRTPI * M_CBRTPI) + _t1*(_t13 * _t13)*_t23 + _t14*_t27 - 0.12e2*_t15 - 0.12e2*_t19 + 0.2e1*_t24*_t25 - 0.4e1*_t9);
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t20*_t6*(0.6e1*_hc0[1]*_hc1[0]*_hc2[1] + 0.6e1*_hc0[1]*_hc1[1]*_hc2[0] - _hc2[0]*(_hc1[1]*_t30 + _t22*_t28 + _t22*_t29) - _hc2[1]*_t17*_t22 - _t14*_t30 - _t22*_t25 - _t24*_t31);
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_t22*(0.2e1*_hc1[1]*_hc2[1]*_t34 + _hc1[2]*_hc2[0]*_t34 - _t14*_t32 - _t21*_t32 + _t31*_t33);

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
  const double _t3 = (na - nb)/_t1;
  double _hc0[10];
  tp(p, _t2, _t3, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), _hc0);
  double _hc1[10];
  fH(p, _t2, _t3, _hc0[0], _hc1);
  double _hc2[6];
  ff(p, _t3, _hc0[0], _hc2);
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
  const double _t17 = -_t14*_t15;
  const double _t18 = -_t6*_t7;
  const double _t23 = (0.1e1 / 0.6e1)*_t2;
  const double _t24 = _t8 + 0.1e1;
  const double _t25 = _t15*_t24;
  double _hc0[10];
  tp(p, _t5, _t8, _t10*_t9, _hc0);
  double _hc1[10];
  fH(p, _t5, _t8, _hc0[0], _hc1);
  double _hc2[6];
  ff(p, _t8, _hc0[0], _hc2);
  double _hc3[6];
  f_pw(p, _t5, _t8, _hc3);
  const double _t11 = _hc1[0]*_hc2[0] + _hc3[0];
  const double _t13 = _hc3[3]*_t12;
  const double _t16 = _hc3[1]*_t15;
  const double _t19 = _hc0[3]*_t15;
  const double _t20 = 0.8e1*_hc0[1]*_t10/(_t2 * _t2 * POW_1_3(_t2)) + _hc0[6]*_t12;
  const double _t21 = -_t19*(_t18 + 0.1e1) + _t20;
  const double _t22 = _hc1[6]*_t12;
  const double _t26 = -_t19*(_t18 - 0.1e1) + _t20;
  const double _t27 = _hc0[1]*(_hc1[0]*_hc2[1] + _hc1[1]*_hc2[0])/_t10;
  const double _t28 = _t27*_t4;

  const double zk = _t11;
  const double dF_dna = _t11 - _t23*(_hc1[0]*(_hc2[1]*_t21 - _hc2[3]*_t17) + _hc2[0]*(_hc1[1]*_t21 - _hc1[3]*_t17 + _t22) + _t13 + _t14*_t16);
  const double dF_dnb = _t11 - _t23*(_hc1[0]*(_hc2[1]*_t26 + _hc2[3]*_t25) + _hc2[0]*(_hc1[1]*_t26 + _hc1[3]*_t25 + _t22) + _t13 + _t16*_t24);
  const double dF_dgaa = _t28;
  const double dF_dgab = _t27*_t3;
  const double dF_dgbb = _t28;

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
  const double _t18 = -_t15;
  const double _t19 = 0.6e1*_t7;
  const double _t20 = _t18*_t19;
  const double _t21 = -_t6*_t7;
  const double _t22 = _t21 + 0.1e1;
  const double _t25 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t26 = _t11*_t25;
  const double _t34 = (0.1e1 / 0.6e1)*_t1;
  const double _t35 = _t8 + 0.1e1;
  const double _t37 = _t19*_t35;
  const double _t38 = _t21 - 0.1e1;
  const double _t46 = _t2/_t11;
  const double _t50 = 0.8e1*_t25*_t3;
  const double _t52 = (0.1e1 / (_t1 * _t1));
  const double _t53 = _t18*_t52;
  const double _t54 = 0.72e2*_t53;
  const double _t57 = _t15*_t19;
  const double _t65 = 0.8e1*_t26;
  const double _t76 = _t6/(_t1 * _t1 * _t1);
  const double _t77 = 0.72e2*_t76;
  const double _t92 = _t35*_t52;
  const double _t93 = 0.72e2*_t92;
  const double _t106 = (0.1e1 / 0.12e2)*_t46;
  const double _t115 = pow(_t10, -0.3e1 / 0.2e1);
  const double _t118 = _t9/_t10;
  double _hc0[10];
  tp(p, _t5, _t8, _t11*_t9, _hc0);
  double _hc1[10];
  fH(p, _t5, _t8, _hc0[0], _hc1);
  double _hc2[6];
  ff(p, _t8, _hc0[0], _hc2);
  double _hc3[6];
  f_pw(p, _t5, _t8, _hc3);
  const double _t12 = _hc1[0]*_hc2[0] + _hc3[0];
  const double _t14 = _hc3[3]*_t13;
  const double _t16 = _hc3[1]*_t7;
  const double _t17 = _t15*_t16;
  const double _t23 = _hc0[3]*_t19;
  const double _t24 = 0.8e1*_hc0[1];
  const double _t27 = _hc0[6]*_t13 + _t24*_t26;
  const double _t28 = -_t22*_t23 + _t27;
  const double _t29 = _hc2[1]*_t28 - _hc2[3]*_t20;
  const double _t30 = _hc1[0]*_t29;
  const double _t31 = _hc1[6]*_t13;
  const double _t32 = _hc1[1]*_t28 - _hc1[3]*_t20 + _t31;
  const double _t33 = _hc2[0]*_t32;
  const double _t36 = _t16*_t35;
  const double _t39 = -_t23*_t38 + _t27;
  const double _t40 = _hc2[1]*_t39 + _hc2[3]*_t37;
  const double _t41 = _hc1[0]*_t40;
  const double _t42 = _hc1[1]*_t39 + _hc1[3]*_t37 + _t31;
  const double _t43 = _hc2[0]*_t42;
  const double _t44 = _hc1[0]*_hc2[1];
  const double _t45 = _hc1[1]*_hc2[0];
  const double _t47 = _hc0[1]*_t46*(_t44 + _t45);
  const double _t48 = (0.1e1 / 0.2e1)*_t47;
  const double _t49 = (0.1e1 / 0.3e1)*_t14;
  const double _t51 = _hc3[3]*_t50;
  const double _t55 = _hc3[5]*_t13;
  const double _t56 = _hc3[4]*_t13;
  const double _t58 = -_t18*_t23 + _t27;
  const double _t59 = _hc2[4]*_t20;
  const double _t60 = _hc2[2]*_t28;
  const double _t61 = 0.72e2*_hc0[3];
  const double _t62 = _hc0[7]*_t13;
  const double _t63 = 0.6e1*_hc0[4];
  const double _t64 = _t63*_t7;
  const double _t66 = _hc0[4]*_t65 + _hc0[8]*_t13;
  const double _t67 = _hc0[7]*_t65 + _hc0[9]*_t13;
  const double _t68 = 0.112e3*_hc0[1]*_t11/(_t1 * _t1 * _t1 * POW_1_3(_t1)) + _hc0[6]*_t50;
  const double _t69 = _t13*(_hc0[8]*_t57 + _t67) - _t53*_t61 + _t57*(-_hc0[5]*_t20 + _t66) - _t65*(_t18*_t64 - _t62) + _t68;
  const double _t70 = _hc1[6]*_t50;
  const double _t71 = _hc1[9]*_t13;
  const double _t72 = _hc1[8]*_t13;
  const double _t73 = _hc1[7]*_t13;
  const double _t74 = _hc1[4]*_t20;
  const double _t75 = _hc1[2]*_t28;
  const double _t78 = _hc2[4]*_t39 + _hc2[5]*_t37;
  const double _t79 = _hc2[4]*_t37;
  const double _t80 = _hc2[2]*_t39;
  const double _t81 = _t79 + _t80;
  const double _t82 = _hc0[5]*_t37 + _t66;
  const double _t83 = _t13*(_hc0[8]*_t37 + _t67) + _t65*(_t35*_t64 + _t62) + _t68;
  const double _t84 = _t57*_t82 + _t61*_t76 + _t83;
  const double _t85 = _hc1[4]*_t37;
  const double _t86 = _hc1[2]*_t39;
  const double _t87 = _t73 + _t85 + _t86;
  const double _t88 = _hc1[4]*_t39 + _hc1[5]*_t37 + _t72;
  const double _t89 = _t13*(_hc1[7]*_t39 + _hc1[8]*_t37 + _t71) + _t70;
  const double _t90 = _hc3[2]*_t37 + _t56;
  const double _t91 = _t13*(_hc3[4]*_t37 + _t55) + _t51;
  const double _t94 = _t23*_t35 + _t27;
  const double _t95 = _t37*_t82 + _t61*_t92 + _t83;
  const double _t96 = _hc0[7]*_t4 + _t24;
  const double _t97 = _t7*(-_t22*_t63 + _t96);
  const double _t98 = _hc1[0]*(-_hc0[1]*_t59 + _hc0[1]*_t60 + _hc2[1]*_t97);
  const double _t99 = _hc0[1]*_t73;
  const double _t100 = _hc2[0]*(-_hc0[1]*_t74 + _hc0[1]*_t75 + _hc1[1]*_t97 + _t99);
  const double _t101 = _hc0[1]*_hc1[1];
  const double _t102 = _t101*_t29;
  const double _t103 = _hc0[1]*_hc2[1];
  const double _t104 = _t103*_t32;
  const double _t105 = -0.6e1*_hc0[1]*_hc1[0]*_hc2[1]*_t7 - 0.6e1*_hc0[1]*_hc1[1]*_hc2[0]*_t7;
  const double _t107 = _t106*(-_t100 - _t102 - _t104 - _t105 - _t98);
  const double _t108 = -_hc0[1]*_hc1[0]*_hc2[1]*_t7 - _hc0[1]*_hc1[1]*_hc2[0]*_t7;
  const double _t109 = _t7*(-_t38*_t63 + _t96);
  const double _t110 = _hc1[0]*(_hc0[1]*_t79 + _hc0[1]*_t80 + _hc2[1]*_t109);
  const double _t111 = _hc2[0]*(_hc0[1]*_t85 + _hc0[1]*_t86 + _hc1[1]*_t109 + _t99);
  const double _t112 = _t101*_t40;
  const double _t113 = _t103*_t42;
  const double _t114 = _t106*(-_t105 - _t110 - _t111 - _t112 - _t113);
  const double _t116 = _t115*_t44;
  const double _t117 = _t115*_t45;
  const double _t119 = _hc0[1]*_t118;
  const double _t120 = _hc1[0]*_hc2[2]*_t119;
  const double _t121 = _hc1[2]*_hc2[0]*_t119;
  const double _t122 = _hc2[1]*_t101*_t118;
  const double _t123 = _hc0[1]*_t2;
  const double _t124 = _t123*(-_t116 - _t117 + _t120 + _t121 + 0.2e1*_t122);
  const double _t125 = (0.1e1 / 0.4e1)*_t124;
  const double _t126 = _t123*(-0.1e1 / 0.2e1*_t116 - 0.1e1 / 0.2e1*_t117 + (0.1e1 / 0.2e1)*_t120 + (0.1e1 / 0.2e1)*_t121 + _t122);

  const double zk = _t12;
  const double dF_dna = _t12 - _t34*(_t14 + 0.6e1*_t17 + _t30 + _t33);
  const double dF_dnb = _t12 - _t34*(_t14 + 0.6e1*_t36 + _t41 + _t43);
  const double dF_dgaa = _t48;
  const double dF_dgab = _t47;
  const double dF_dgbb = _t48;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t1*(_hc1[0]*(_hc2[1]*_t69 - _hc2[3]*_t54 + _t57*(_hc2[4]*_t28 - _hc2[5]*_t20) + _t58*(-_t59 + _t60)) + _hc2[0]*(_hc1[1]*_t69 - _hc1[3]*_t54 - _t13*(-_hc1[7]*_t28 + 0.6e1*_hc1[8]*_t18*_t7 - _t71) + _t57*(_hc1[4]*_t28 - _hc1[5]*_t20 + _t72) + _t58*(_t73 - _t74 + _t75) + _t70) - _hc3[1]*_t54 - _t13*(_hc3[4]*_t20 - _t55) + 0.2e1*_t29*_t32 + _t51 + _t57*(_hc3[2]*_t57 + _t56)) - 0.2e1*_t17 - 0.1e1 / 0.3e1*_t30 - 0.1e1 / 0.3e1*_t33 - _t49;
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*(_hc1[0]*(_hc2[1]*_t84 + _hc2[3]*_t77 + _t57*_t78 + _t58*_t81) + _hc2[0]*(_hc1[1]*_t84 + _hc1[3]*_t77 + _t57*_t88 + _t58*_t87 + _t89) + _hc3[1]*_t77 + _t29*_t42 + _t32*_t40 + _t57*_t90 + _t91) - _t17 - 0.1e1 / 0.6e1*_t30 - 0.1e1 / 0.6e1*_t33 - _t36 - 0.1e1 / 0.6e1*_t41 - 0.1e1 / 0.6e1*_t43 - _t49;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_hc1[0]*(_hc2[1]*_t95 + _hc2[3]*_t93 + _t37*_t78 + _t81*_t94) + _hc2[0]*(_hc1[1]*_t95 + _hc1[3]*_t93 + _t37*_t88 + _t87*_t94 + _t89) + _hc3[1]*_t93 + _t37*_t90 + 0.2e1*_t40*_t42 + _t91) - 0.2e1*_t36 - 0.1e1 / 0.3e1*_t41 - 0.1e1 / 0.3e1*_t43 - _t49;
  const double d2F_dna_dgaa = _t107;
  const double d2F_dna_dgab = _t46*(-0.1e1 / 0.6e1*_t100 - 0.1e1 / 0.6e1*_t102 - 0.1e1 / 0.6e1*_t104 - _t108 - 0.1e1 / 0.6e1*_t98);
  const double d2F_dna_dgbb = _t107;
  const double d2F_dnb_dgaa = _t114;
  const double d2F_dnb_dgab = _t46*(-_t108 - 0.1e1 / 0.6e1*_t110 - 0.1e1 / 0.6e1*_t111 - 0.1e1 / 0.6e1*_t112 - 0.1e1 / 0.6e1*_t113);
  const double d2F_dnb_dgbb = _t114;
  const double d2F_dgaa2 = _t125;
  const double d2F_dgaa_dgab = _t126;
  const double d2F_dgaa_dgbb = _t125;
  const double d2F_dgab2 = _t124;
  const double d2F_dgab_dgbb = _t126;
  const double d2F_dgbb2 = _t125;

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
