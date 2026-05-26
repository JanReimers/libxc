/*
  Generated from python/gga_exc/gga_c_acggap.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_acggap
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

static inline void fbeta_modRasoltGeldart(const xc_func_type *p, double rs, double *out) {
  const double _t1 = 0.16667000000000001*rs;
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = 0.5*rs;
  const double _t4 = _t2*_t3 + 1.0;
  const double _t5 = 0.29632999999999998*rs;
  const double _t6 = _t3*(_t5 + 0.1e1) + 1.0;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t4*_t7;
  const double _t9 = _t5 + 0.5;
  const double _t10 = _t1 + 0.5;

  const double f = _t8;
  const double df_drs = _t7*(_t10 - _t8*_t9);
  const double d2f_drs2 = _t7*(-0.2e1*_t10*_t7*_t9 + _t4*_t9*(0.59265999999999996*rs + 1.0)/(_t6 * _t6) - _t7*(0.14816499999999999*_t2*rs + 0.29632999999999998) + 0.16667000000000001);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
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
  double _hc0[3];
  fbeta_modRasoltGeldart(p, rs, _hc0);

  const double f = 0.06672455060314922*_hc0[0];
  const double df_dt = 0;
  const double d2f_dt2 = 0;
  const double df_drs = 0.06672455060314922*_hc0[1];
  const double d2f_drs_dt = 0;
  const double d2f_drs2 = 0.06672455060314922*_hc0[2];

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
  mbeta(p, rs, 0, _hc2);
  const double _t1 = _hc0[0]*_hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = _hc2[0]*_t3;
  const double _t5 = (M_PI * M_PI)/(0.1e1 - M_LN2);
  const double _t6 = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0];
  const double _t7 = _t2*_t5;
  const double _t8 = _hc2[0]*_t7;
  const double _t9 = 0.2e1*_hc1[1];
  const double _t10 = _t2*_t6;
  const double _t11 = (0.1e1 / (_t1 * _t1));
  const double _t12 = _hc0[0]*_hc1[3] + _hc0[3]*_hc1[0];
  const double _t13 = _t12*_t2;
  const double _t14 = 0.2e1*_hc1[3];
  const double _t15 = _hc1[0]*_hc2[3];
  const double _t16 = _hc1[6]*_hc2[0];
  const double _t17 = _hc0[0]*_hc1[6] + _hc0[6]*_hc1[0];
  const double _t18 = _t17*_t2;
  const double _t19 = _hc2[0]*_t18;
  const double _t20 = 0.2e1*_hc1[6];
  const double _t21 = 0.2e1*_t18;

  const double f = _t4*_t5;
  const double df_dt = _t8*(_hc1[1] - _t3*_t6);
  const double d2f_dt2 = _t8*(0.2e1*_hc1[0]*_t11*(_t6 * _t6) + _hc1[2] - _t10*_t9 - _t3*(_hc0[0]*_hc1[2] + _hc0[1]*_t9 + _hc0[2]*_hc1[0]));
  const double df_dz = _t8*(_hc1[3] - _t12*_t3);
  const double d2f_dz_dt = _t8*(0.2e1*_hc1[0]*_t11*_t12*_t6 - _hc1[1]*_t13 - _hc1[3]*_t10 + _hc1[4] - _t3*(_hc0[0]*_hc1[4] + _hc0[1]*_hc1[3] + _hc0[3]*_hc1[1] + _hc0[4]*_hc1[0]));
  const double d2f_dz2 = _t8*(0.2e1*_hc1[0]*_t11*(_t12 * _t12) + _hc1[5] - _t13*_t14 - _t3*(_hc0[0]*_hc1[5] + _hc0[3]*_t14 + _hc0[5]*_hc1[0]));
  const double df_drs = _t7*(_t15 + _t16 - _t17*_t4);
  const double d2f_drs_dt = _t7*(0.2e1*_hc1[0]*_hc2[0]*_t11*_t17*_t6 + _hc1[1]*_hc2[3] - _hc1[1]*_t19 + _hc1[7]*_hc2[0] - _t10*_t15 - _t10*_t16 - _t4*(_hc0[0]*_hc1[7] + _hc0[1]*_hc1[6] + _hc0[6]*_hc1[1] + _hc0[7]*_hc1[0]));
  const double d2f_drs_dz = _t7*(0.2e1*_hc1[0]*_hc2[0]*_t11*_t12*_t17 + _hc1[3]*_hc2[3] - _hc1[3]*_t19 + _hc1[8]*_hc2[0] - _t13*_t15 - _t13*_t16 - _t4*(_hc0[0]*_hc1[8] + _hc0[3]*_hc1[6] + _hc0[6]*_hc1[3] + _hc0[8]*_hc1[0]));
  const double d2f_drs2 = _t7*(0.2e1*_hc1[0]*_hc2[0]*_t11*(_t17 * _t17) + _hc1[0]*_hc2[5] + _hc1[9]*_hc2[0] + _hc2[3]*_t20 - _t15*_t21 - _t16*_t21 - _t4*(_hc0[0]*_hc1[9] + _hc0[6]*_t20 + _hc0[9]*_hc1[0]));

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

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t3 = (M_PI * M_PI);
  const double _t4 = 0.1e1 - M_LN2;
  const double _t5 = (_t2 * _t2 * _t2);
  const double _t6 = _t3/_t4;
  double _hc0[6];
  f_pw(p, _t1, 0, _hc0);
  double _hc1[3];
  bcgp_pt(p, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa)/(_t2*pow(na, 0.7e1 / 0.6e1)), _hc1);
  double _hc2[6];
  mbeta(p, _t1, 0, _hc2);
  const double _t7 = ((_hc1[0]) * (_hc1[0]))*_hc2[0]*_t6;
  const double _t8 = _t7/expm1(-_hc0[0]*_t6/_t5);
  const double _t9 = _t8 + 0.1e1;

  const double zk = _hc0[0] + _t4*_t5*log1p(_t7*_t9/(_t8*_t9 + 0.1e1))/_t3;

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
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(na);
  const double _t4 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t5 = sqrt(gaa);
  const double _t6 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t7 = _t4*_t5/_t6;
  const double _t8 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t9 = (0.1e1 / 0.12e2)*_t8;
  const double _t10 = 0.1e1 - M_LN2;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = (M_PI * M_PI);
  const double _t13 = (_t6 * _t6 * _t6);
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t11*_t14;
  const double _t28 = _t13/_t12;
  const double _t30 = 0.6e1/(na * POW_1_3(na));
  double _hc0[6];
  f_pw(p, _t3, 0, _hc0);
  double _hc1[3];
  bcgp_pt(p, _t7*_t9/pow(na, 0.7e1 / 0.6e1), _hc1);
  double _hc2[6];
  mbeta(p, _t3, 0, _hc2);
  const double _t16 = -_hc0[0]*_t12*_t15;
  const double _t17 = expm1(_t16);
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _t11*_t18;
  const double _t20 = ((_hc1[0]) * (_hc1[0]));
  const double _t21 = _hc2[0]*_t12;
  const double _t22 = _t20*_t21;
  const double _t23 = _t19*_t22;
  const double _t24 = _t23 + 0.1e1;
  const double _t25 = _t23*_t24;
  const double _t26 = (0.1e1 / ((_t25 + 0.1e1)));
  const double _t27 = _t11*_t22*_t24*_t26;
  const double _t29 = _hc0[0] + _t10*_t28*log1p(_t27);
  const double _t31 = _hc0[3]*_t30;
  const double _t32 = _hc1[0]*_t1*_t24;
  const double _t33 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc2[0]*_t31*exp(_t16);
  const double _t34 = _hc1[1]*_t7/pow(na, 0.13e2 / 0.6e1);
  const double _t35 = (M_PI * M_CBRTPI * M_CBRTPI)*_hc2[3]*_t30;
  const double _t36 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t1;
  const double _t37 = _t21*(0.14e2*pow(M_PI, 0.13e2 / 0.6e1)*_hc2[0]*_t19*_t20*_t34 + _t19*_t35*_t36 + 0.7e1*_t34*_t8 + _t14*_t33*_t36/((_t10 * _t10)*(_t17 * _t17))) + _t32*_t35;
  const double _t38 = _hc1[0]*_t26/(_t27 + 0.1e1);

  const double zk = _t29;
  const double dF_dna = _t29 - 0.1e1 / 0.36e2*na*(_t2*_t31 - _t28*_t38*(_hc2[0]*_t11*_t12*_t18*_t20*_t24*_t26*(_t15*_t18*_t32*_t33 + _t37) - _t37));
  const double dF_dgaa = -_hc1[1]*_hc2[0]*_t38*_t4*(_t6 * _t6)*_t9*(0.2e1*_t23 + 0.1e1)*(_t25*_t26 - 0.1e1)/(_t5*pow(na, 0.1e1 / 0.6e1));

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
  const double _t4 = _t3/POW_1_3(na);
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t6*_t8;
  const double _t10 = pow(na, -0.7e1 / 0.6e1);
  const double _t11 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t12 = pow(M_PI, 0.1e1 / 0.6e1)*_t11;
  const double _t13 = _t10*_t12;
  const double _t14 = 0.1e1 - M_LN2;
  const double _t15 = (0.1e1 / (_t14));
  const double _t17 = (M_PI * M_PI);
  const double _t20 = (_t7 * _t7 * _t7);
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t15*_t21;
  const double _t35 = (0.1e1 / (_t17));
  const double _t36 = _t20*_t35;
  const double _t39 = (0.1e1 / (na * POW_1_3(na)));
  const double _t40 = 0.6e1*_t39;
  const double _t50 = (M_PI * M_CBRTPI * M_CBRTPI)*_t1;
  const double _t54 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t57 = (0.1e1 / (_t14 * _t14));
  const double _t77 = (_t7 * _t7);
  const double _t79 = (0.1e1 / (_t6));
  const double _t85 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t86 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t94 = 0.24e2*_t50;
  const double _t101 = gaa/(_t77*(na * na * na * na * POW_1_3(na)));
  const double _t102 = 0.49e2*_t101;
  const double _t103 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t104 = _t103*_t2;
  const double _t109 = _t9/pow(na, 0.19e2 / 0.6e1);
  const double _t112 = (M_PI * M_PI * M_CBRTPI)*_t103;
  const double _t113 = _t101*_t112;
  const double _t117 = M_CBRT2*pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t118 = pow(M_PI, 0.11e2 / 0.6e1)*_t117;
  const double _t120 = 0.336e3/pow(na, 0.7e1 / 0.2e1);
  const double _t121 = 0.192e3*_t85;
  const double _t122 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t131 = pow(M_PI, 0.23e2 / 0.6e1)*_t117;
  const double _t143 = pow(na, -0.5e1 / 0.2e1);
  const double _t144 = _t118*_t143;
  const double _t147 = _t131*_t143;
  const double _t148 = _t8/(na * na * na * POW_1_3(na));
  const double _t149 = 0.7e1*_t148;
  const double _t150 = _t11*_t79;
  const double _t151 = _t112*_t148;
  const double _t153 = _t10*_t150;
  const double _t157 = (0.1e1 / (gaa));
  const double _t159 = _t157*_t8*_t85;
  const double _t161 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t162 = _t112*_t159;
  double _hc0[6];
  f_pw(p, _t5, 0, _hc0);
  double _hc1[3];
  bcgp_pt(p, (0.1e1 / 0.12e2)*_t13*_t9, _hc1);
  double _hc2[6];
  mbeta(p, _t5, 0, _hc2);
  const double _t16 = ((_hc1[0]) * (_hc1[0]));
  const double _t18 = _hc2[0]*_t17;
  const double _t19 = _t16*_t18;
  const double _t23 = _hc0[0]*_t17*_t22;
  const double _t24 = -_t23;
  const double _t25 = expm1(_t24);
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = _t15*_t26;
  const double _t28 = _t19*_t27;
  const double _t29 = _t28 + 0.1e1;
  const double _t30 = _t28*_t29;
  const double _t31 = _t30 + 0.1e1;
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = _t29*_t32;
  const double _t34 = _t15*_t19*_t33;
  const double _t37 = _hc0[0] + _t14*_t36*log1p(_t34);
  const double _t38 = _hc0[3]*_t3;
  const double _t41 = _t26*_t29;
  const double _t42 = _t22*_t41;
  const double _t43 = exp(_t24);
  const double _t44 = _hc2[0]*_t43;
  const double _t45 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc0[3]*_t1;
  const double _t46 = _t44*_t45;
  const double _t47 = _t42*_t46;
  const double _t48 = _hc1[1]/pow(na, 0.13e2 / 0.6e1);
  const double _t49 = _t12*_t48;
  const double _t51 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t52 = _t27*_t51;
  const double _t53 = _hc2[3]*_t52;
  const double _t55 = _t16*_t27;
  const double _t56 = _hc2[0]*_t55;
  const double _t58 = (0.1e1 / (_t25 * _t25));
  const double _t59 = _t57*_t58;
  const double _t60 = _t51*_t59;
  const double _t61 = _t21*_t44;
  const double _t62 = _t45*_t61;
  const double _t63 = 0.14e2*_t11*_t48*_t54*_t56*_t9 + _t40*_t50*_t53 + _t40*_t60*_t62 + 0.7e1*_t49*_t9;
  const double _t64 = _t18*_t63;
  const double _t65 = _hc1[0]*_hc2[3];
  const double _t66 = _t29*_t50;
  const double _t67 = _t40*_t65*_t66 + _t64;
  const double _t68 = _hc1[0]*_t40*_t47 + _t67;
  const double _t69 = -_hc2[0]*_t15*_t16*_t17*_t26*_t29*_t32*_t68 + _t67;
  const double _t70 = -_t69;
  const double _t71 = _t34 + 0.1e1;
  const double _t72 = _t32/_t71;
  const double _t73 = _t36*_t72;
  const double _t74 = _hc1[0]*_t73;
  const double _t75 = _t30*_t32;
  const double _t76 = _t75 - 0.1e1;
  const double _t78 = _t72*_t77;
  const double _t80 = _hc1[0]*_t79;
  const double _t81 = 0.2e1*_t28 + 0.1e1;
  const double _t82 = _hc1[1]*_t81;
  const double _t83 = _hc2[0]*_t82;
  const double _t84 = _t80*_t83;
  const double _t87 = _hc0[5]*_t86;
  const double _t88 = (0.1e1 / (_t31 * _t31));
  const double _t89 = 0.2e1*_t16;
  const double _t90 = _t15*_t89;
  const double _t91 = 0.8e1*_hc2[3];
  const double _t92 = _t85*(_hc2[5]*_t4 + _t91);
  const double _t93 = _t16*_t66*_t92;
  const double _t95 = _t39*_t63;
  const double _t96 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t97 = _t59*_t96;
  const double _t98 = 0.4e1*_t29*_t88*_t97;
  const double _t99 = _t32*_t68;
  const double _t100 = 0.4e1*_t55;
  const double _t105 = _hc1[0]*_hc1[2]*_t104;
  const double _t106 = ((_hc1[1]) * (_hc1[1]));
  const double _t107 = _t104*_t106;
  const double _t108 = _hc1[0]*_hc1[1];
  const double _t110 = _hc2[0]*_t52;
  const double _t111 = _hc1[2]*_t110;
  const double _t114 = _t106*_t56;
  const double _t115 = _t110*_t54;
  const double _t116 = _hc1[1]*_t11*_t115;
  const double _t119 = _hc1[1]*_t53;
  const double _t123 = _t122*_t97;
  const double _t124 = _hc0[3]*_t43;
  const double _t125 = 0.48e2*_hc2[3]*_t124*_t86;
  const double _t126 = 0.24e2*_t61;
  const double _t127 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*((_hc0[3]) * (_hc0[3]))*_t86/pow(_t7, 0.6e1);
  const double _t128 = _t127*_t96/(_t14 * _t14 * _t14);
  const double _t129 = 0.48e2*_hc2[0]*exp(-0.2e1*_t23);
  const double _t130 = 0.24e2*_t44;
  const double _t132 = _hc0[3]*_hc1[1]*_t131*_t60;
  const double _t133 = _t18*(_t102*_t105 + _t102*_t107 + 0.364e3*_t108*_t109*_t12 + 0.728e3*_t109*_t116 + 0.98e2*_t111*_t113 + 0.294e3*_t113*_t114 + _t118*_t119*_t120*_t9 + _t120*_t132*_t44*_t6/(_t7 * _t7 * _t7 * _t7) + _t121*_t62*_t97 + _t123*_t125*_t21 + _t123*_t126*_t87 + _t128*_t129/(_t25 * _t25 * _t25) - _t128*_t130*_t58 + _t27*_t92*_t94*_t96);
  const double _t134 = _t122*_t42;
  const double _t135 = _t130*_t16;
  const double _t136 = _hc1[0]*_t95;
  const double _t137 = _t22*_t26;
  const double _t138 = 0.3e1*_t75;
  const double _t139 = _t13*_t76;
  const double _t140 = _t79*_t82;
  const double _t141 = _hc2[0]*_t72;
  const double _t142 = _t141*_t90;
  const double _t145 = _t140*_t144*_t65;
  const double _t146 = _hc2[0]*_t33;
  const double _t152 = _t18*(_t105*_t149 + _t107*_t149 + 0.14e2*_t111*_t151 + 0.42e2*_t114*_t151 + 0.56e2*_t115*_t150*_t48 + 0.24e2*_t119*_t144*_t79 + _t126*_t132*_t143*_t79 + 0.28e2*_t49*_t80);
  const double _t154 = _t153*_t27*_t89;
  const double _t155 = ((_hc2[0]) * (_hc2[0]));
  const double _t156 = pow(M_PI, 0.25e2 / 0.6e1)*_t155*_t82;
  const double _t158 = _t106*(_t81 * _t81);
  const double _t160 = _t103*_t158*_t159;
  const double _t163 = -0.8e1*_t10*_t116*_t161 + _t105*_t159 + _t107*_t159 - 0.4e1*_t108*_t13*_t161 + 0.2e1*_t111*_t162 + 0.6e1*_t114*_t162;

  const double zk = _t37;
  const double dF_dna = _t37 - 0.1e1 / 0.36e2*na*(_t38*_t40 - _t70*_t74);
  const double dF_dgaa = -0.1e1 / 0.12e2*_t12*_t76*_t78*_t84/pow(na, 0.1e1 / 0.6e1);
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t38*_t39 - 0.1e1 / 0.18e2*_t69*_t74 + (0.1e1 / 0.2592e4)*na*(-_t36*(_t70 * _t70)*_t88*_t90/(_t71 * _t71) + 0.576e3*_t38*_t85 + _t73*(-_t100*_t64*_t99 + 0.3e1*_t133 - _t138*(_t121*_t16*_t47 + _t125*_t134*_t16 + _t127*_t129*_t16*_t29*_t59 - _t127*_t135*_t41*_t57 + _t133 + _t134*_t135*_t87 + 0.8e1*_t136*_t137*_t46 + _t136*_t50*_t91 + 0.24e2*_t93) + _t18*(_t68 * _t68)*_t98 - _t33*_t39*_t53*_t68*_t94 + _t65*_t94*_t95 + 0.72e2*_t93) + 0.72e2*_t87/(M_CBRTPI * M_CBRTPI));
  const double d2F_dna_dgaa = (0.1e1 / 0.864e3)*_t78*(-0.72e2*_t139*_t84 + na*(-_t139*_t140*_t142*_t69 + _t35*(_t138*(0.12e2*_t124*_t137*_t147*_t84 + 0.12e2*_t145 + _t152) + 0.36e2*_t140*_t146*_t147*_t53 - 0.36e2*_t145 - 0.3e1*_t152 - _t153*_t156*_t68*_t98 + _t154*_t156*_t32*_t63 + _t154*_t54*_t83*_t99)));
  const double d2F_dgaa2 = (0.1e1 / 0.96e2)*_t141*_t7*(-_t112*_t142*_t157*_t158*_t39*(_t76 * _t76) + _t35*_t7*na*(-(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc2[0]*_t100*_t160*_t32 - (M_PI * M_PI * M_PI * M_PI)*_t146*_t163*_t55 + (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t155*_t160*_t98 + _t163*_t17));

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
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t7 = my_piecewise3(-_t3*(_t4 - 0.2e1*na) <= 0, _t5, _t6*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t4 - 0.2e1*nb) <= 0, _t5, _t6*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t8 = (M_PI * M_PI);
  const double _t9 = 0.1e1 - M_LN2;
  const double _t10 = (_t7 * _t7 * _t7);
  const double _t11 = _t8/_t9;
  double _hc0[6];
  f_pw(p, _t2, _t3*(na - nb), _hc0);
  double _hc1[3];
  bcgp_pt(p, (0.1e1 / 0.6e1)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa + 0.2e1*gab + gbb)/(pow(_t1, 0.7e1 / 0.6e1)*_t7), _hc1);
  double _hc2[6];
  mbeta(p, _t2, 0, _hc2);
  const double _t12 = ((_hc1[0]) * (_hc1[0]))*_hc2[0]*_t11;
  const double _t13 = _t12/expm1(-0.8e1*_hc0[0]*_t11/_t10);
  const double _t14 = _t13 + 0.1e1;

  const double zk = _hc0[0] + (0.1e1 / 0.8e1)*_t10*_t9*log1p(_t12*_t14/(_t13*_t14 + 0.1e1))/_t8;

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
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = _t2/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1);
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = _t8 - 0.2e1*na;
  const double _t10 = -_t6*_t9 <= 0;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(na) * POW_1_3(na));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = _t13/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t15 = _t12*_t14;
  const double _t16 = _t8 - 0.2e1*nb;
  const double _t17 = -_t16*_t6 <= 0;
  const double _t18 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = _t14*_t18;
  const double _t20 = my_piecewise3(_t10, _t11, _t15) + my_piecewise3(_t17, _t11, _t19);
  const double _t21 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t22 = pow(M_PI, 0.1e1 / 0.6e1)*_t21;
  const double _t23 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t24 = _t23/pow(_t1, 0.7e1 / 0.6e1);
  const double _t25 = _t22*_t24;
  const double _t26 = (M_PI * M_PI);
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = (_t20 * _t20 * _t20);
  const double _t29 = _t27*_t28;
  const double _t30 = 0.1e1 - M_LN2;
  const double _t31 = (0.1e1 / (_t30));
  const double _t45 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t50 = (_t20 * _t20);
  const double _t51 = (0.2e1 / 0.3e1)*_t13/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t52 = -_t18*_t51;
  const double _t53 = (0.2e1 / 0.3e1)*_t14;
  const double _t54 = _t53*(-_t12*_t6 + (0.1e1 / (POW_1_3(na))));
  const double _t55 = -_t5*_t6;
  const double _t57 = -_t16*_t6 <= 0;
  const double _t58 = -_t6*_t9 <= 0;
  const double _t59 = my_piecewise3(_t57, 0, _t52) + my_piecewise3(_t58, 0, _t54);
  const double _t60 = my_piecewise3(_t57, _t11, _t19) + my_piecewise3(_t58, _t11, _t15);
  const double _t61 = (0.1e1 / (_t60));
  const double _t63 = (0.1e1 / (_t60 * _t60 * _t60));
  const double _t74 = 0.7e1*_t6;
  const double _t75 = 0.6e1*_t61;
  const double _t76 = _t59*_t75 + _t74;
  const double _t86 = (0.1e1 / 0.144e3)*_t1;
  const double _t87 = -_t12*_t51;
  const double _t88 = _t53*(-_t18*_t6 + (0.1e1 / (POW_1_3(nb))));
  const double _t89 = my_piecewise3(_t57, 0, _t88) + my_piecewise3(_t58, 0, _t87);
  const double _t91 = _t74 + _t75*_t89;
  double _hc0[6];
  f_pw(p, _t4, _t7, _hc0);
  double _hc1[3];
  bcgp_pt(p, (0.1e1 / 0.6e1)*_t25/_t20, _hc1);
  double _hc2[6];
  mbeta(p, _t4, 0, _hc2);
  const double _t32 = 0.8e1*_hc0[0]*_t26*_t31;
  const double _t33 = -_t32/_t28;
  const double _t34 = _t31/expm1(_t33);
  const double _t35 = ((_hc1[0]) * (_hc1[0]));
  const double _t36 = _hc2[0]*_t26;
  const double _t37 = _t35*_t36;
  const double _t38 = _t34*_t37;
  const double _t39 = _t38 + 0.1e1;
  const double _t40 = _t38*_t39;
  const double _t41 = (0.1e1 / ((_t40 + 0.1e1)));
  const double _t42 = _t31*_t37*_t39*_t41;
  const double _t43 = log1p(_t42);
  const double _t44 = _hc0[0] + (0.1e1 / 0.8e1)*_t29*_t30*_t43;
  const double _t46 = _hc0[3]*_t3*_t45;
  const double _t47 = 0.24e2*_t46;
  const double _t48 = _hc0[1]*_t6;
  const double _t49 = 0.144e3*_t48;
  const double _t56 = 0.6e1*_t48;
  const double _t62 = 0.18e2*_hc0[0]*_t61;
  const double _t64 = 0.24e2*(M_PI * M_PI * M_PI * M_PI)*_hc2[0]*_t63;
  const double _t65 = _t64*(_t46 - _t56*(_t55 + 0.1e1) + _t59*_t62);
  const double _t66 = _hc1[0]*_t39;
  const double _t67 = _t34*_t66*exp(_t33);
  const double _t68 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t69 = 0.3e1*(M_PI * M_CBRTPI * M_CBRTPI)*_hc2[3]*_t2*_t45;
  const double _t70 = -_t32*_t63;
  const double _t71 = expm1(_t70);
  const double _t72 = _t31/_t71;
  const double _t73 = _t68*_t69*_t72;
  const double _t77 = _hc1[1]*_t61;
  const double _t78 = _t25*_t77;
  const double _t79 = 0.2e1*pow(M_PI, 0.13e2 / 0.6e1)*_hc2[0]*_t21*_t24*_t35*_t72*_t77;
  const double _t80 = _t68*exp(_t70)/((_t30 * _t30)*(_t71 * _t71));
  const double _t81 = _t66*_t69;
  const double _t82 = _t36*(_t65*_t80 + _t73 + _t76*_t78 + _t76*_t79) + _t81;
  const double _t83 = _t40*_t41;
  const double _t84 = _hc1[0]*_t41/(_t42 + 0.1e1);
  const double _t85 = _t29*_t84;
  const double _t90 = _t64*(_t46 - _t56*(_t55 - 0.1e1) + _t62*_t89);
  const double _t92 = _t36*(_t73 + _t78*_t91 + _t79*_t91 + _t80*_t90) + _t81;
  const double _t93 = _hc1[1]*_hc2[0]*_t22*_t50*_t84*(0.2e1*_t38 + 0.1e1)*(_t83 - 0.1e1)/(pow(_t1, 0.1e1 / 0.6e1)*_t23);
  const double _t94 = -0.1e1 / 0.48e2*_t93;

  const double zk = _t44;
  const double dF_dna = _t44 + _t86*(0.54e2*_t27*_t30*_t43*_t50*(my_piecewise3(_t10, 0, _t54) + my_piecewise3(_t17, 0, _t52)) - _t47 - _t49*(_t7 - 0.1e1) - _t85*(_t82 - _t83*(_t65*_t67 + _t82)));
  const double dF_dnb = _t44 + _t86*(0.54e2*_t27*_t30*_t43*_t50*(my_piecewise3(_t10, 0, _t87) + my_piecewise3(_t17, 0, _t88)) - _t47 - _t49*(_t7 + 0.1e1) - _t85*(-_t83*(_t67*_t90 + _t92) + _t92));
  const double dF_dgaa = _t94;
  const double dF_dgab = -0.1e1 / 0.24e2*_t93;
  const double dF_dgbb = _t94;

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
  const double _t4 = _t2/_t3;
  const double _t5 = _t4/POW_1_3(_t1);
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = _t10 - 0.2e1*na;
  const double _t12 = -_t11*_t8 <= 0;
  const double _t13 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t14 = (POW_1_3(na) * POW_1_3(na));
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = _t15/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t17 = _t14*_t16;
  const double _t18 = _t10 - 0.2e1*nb;
  const double _t19 = -_t18*_t8 <= 0;
  const double _t20 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t21 = _t16*_t20;
  const double _t22 = my_piecewise3(_t12, _t13, _t17) + my_piecewise3(_t19, _t13, _t21);
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = gaa + 0.2e1*gab + gbb;
  const double _t25 = sqrt(_t24);
  const double _t26 = _t23*_t25;
  const double _t27 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t28 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t29 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t30 = _t28*_t29;
  const double _t31 = _t27*_t30;
  const double _t32 = _t26*_t31;
  const double _t33 = (M_PI * M_PI);
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = (_t22 * _t22 * _t22);
  const double _t36 = _t34*_t35;
  const double _t37 = 0.1e1 - M_LN2;
  const double _t38 = (0.1e1 / (_t37));
  const double _t42 = (0.1e1 / (_t35));
  const double _t43 = _t38*_t42;
  const double _t59 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t60 = _t4*_t59;
  const double _t63 = _t9 - 0.1e1;
  const double _t66 = (_t22 * _t22);
  const double _t67 = _t15*_t20;
  const double _t68 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t69 = (0.2e1 / 0.3e1)*_t68;
  const double _t70 = -_t67*_t69;
  const double _t71 = (0.1e1 / (POW_1_3(na)));
  const double _t72 = _t14*_t8;
  const double _t73 = (0.2e1 / 0.3e1)*_t16;
  const double _t74 = _t73*(_t71 - _t72);
  const double _t75 = my_piecewise3(_t12, 0, _t74) + my_piecewise3(_t19, 0, _t70);
  const double _t78 = -_t11*_t8 <= 0;
  const double _t79 = -_t18*_t8 <= 0;
  const double _t80 = my_piecewise3(_t78, _t13, _t17) + my_piecewise3(_t79, _t13, _t21);
  const double _t81 = (0.1e1 / (_t80 * _t80 * _t80));
  const double _t82 = (0.1e1 / (_t80));
  const double _t84 = my_piecewise3(_t78, 0, _t74) + my_piecewise3(_t79, 0, _t70);
  const double _t85 = 0.18e2*_t84;
  const double _t87 = -_t7*_t8;
  const double _t88 = _t87 + 0.1e1;
  const double _t100 = (M_PI * M_CBRTPI * M_CBRTPI)*_t2;
  const double _t109 = 0.7e1*_t8;
  const double _t110 = 0.6e1*_t82;
  const double _t111 = _t109 + _t110*_t84;
  const double _t113 = _t25*_t82;
  const double _t120 = (0.1e1 / (_t37 * _t37));
  const double _t136 = (0.1e1 / 0.144e3)*_t1;
  const double _t137 = _t9 + 0.1e1;
  const double _t139 = _t14*_t15;
  const double _t140 = -_t139*_t69;
  const double _t141 = (0.1e1 / (POW_1_3(nb)));
  const double _t142 = _t20*_t8;
  const double _t143 = _t73*(_t141 - _t142);
  const double _t144 = my_piecewise3(_t12, 0, _t140) + my_piecewise3(_t19, 0, _t143);
  const double _t145 = my_piecewise3(_t78, 0, _t140) + my_piecewise3(_t79, 0, _t143);
  const double _t146 = 0.18e2*_t145;
  const double _t148 = _t87 - 0.1e1;
  const double _t154 = _t109 + _t110*_t145;
  const double _t160 = (0.1e1 / (_t25));
  const double _t170 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t173 = -_t63;
  const double _t174 = (0.1e1 / (_t1 * _t1));
  const double _t179 = 0.6e1*_t8;
  const double _t181 = 0.144e3*_t60;
  const double _t183 = _t63*_t8;
  const double _t185 = 0.864e3*_t183;
  const double _t186 = (_t75 * _t75);
  const double _t188 = (0.10e2 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t189 = _t188*_t67;
  const double _t190 = 0.4e1*_t8;
  const double _t191 = (0.2e1 / 0.9e1)*_t16;
  const double _t192 = _t191*(0.5e1*_t14*_t174 - _t190*_t71 - 0.1e1/(na * POW_1_3(na)));
  const double _t193 = my_piecewise3(_t12, 0, _t192) + my_piecewise3(_t19, 0, _t189);
  const double _t194 = _t34*_t66;
  const double _t206 = 0.6e1*_t23;
  const double _t207 = _t109 + _t206*_t84;
  const double _t209 = _t207*_t26;
  const double _t242 = 0.36e2*_t23;
  const double _t243 = (0.1e1 / (_t66));
  const double _t244 = 0.72e2*_t243;
  const double _t245 = 0.91e2*_t174;
  const double _t246 = _t23*_t8;
  const double _t247 = _t246*_t75;
  const double _t248 = _t245 + 0.84e2*_t247;
  const double _t249 = _t186*_t244 - _t193*_t242 + _t248;
  const double _t252 = my_piecewise3(_t78, 0, _t192) + my_piecewise3(_t79, 0, _t189);
  const double _t253 = 0.108e3*_t252;
  const double _t256 = (_t84 * _t84);
  const double _t261 = _t179*_t88;
  const double _t278 = pow(M_PI, 0.25e2 / 0.6e1);
  const double _t281 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t284 = (_t207 * _t207);
  const double _t286 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t287 = _t170*_t286;
  const double _t288 = _t287*_t3;
  const double _t290 = _t24*_t243;
  const double _t300 = _t284*_t290;
  const double _t304 = M_CBRT2;
  const double _t305 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t306 = pow(_t1, -0.5e1 / 0.2e1);
  const double _t314 = pow(_t80, -0.6e1);
  const double _t322 = (0.1e1 / (_t80 * _t80));
  const double _t330 = -_t242*_t252 + _t244*_t256 + _t248;
  const double _t339 = _t109 + _t145*_t206;
  const double _t340 = _t26*_t339;
  const double _t352 = (0.2e1 / 0.9e1)*_t15*_t68;
  const double _t353 = _t352*(-0.2e1*_t71 + 0.5e1*_t72);
  const double _t354 = _t352*(-0.2e1*_t141 + 0.5e1*_t142);
  const double _t355 = my_piecewise3(_t12, 0, _t353) + my_piecewise3(_t19, 0, _t354);
  const double _t356 = _t144*_t75;
  const double _t357 = _t144*_t246;
  const double _t358 = _t245 + 0.42e2*_t247 + 0.42e2*_t357;
  const double _t359 = -_t242*_t355 + _t244*_t356 + _t358;
  const double _t360 = my_piecewise3(_t78, 0, _t353) + my_piecewise3(_t79, 0, _t354);
  const double _t361 = 0.108e3*_t360;
  const double _t363 = _t145*_t84;
  const double _t374 = _t207*_t339;
  const double _t375 = _t290*_t374;
  const double _t389 = -_t242*_t360 + _t244*_t363 + _t358;
  const double _t402 = _t139*_t188;
  const double _t403 = _t191*(-_t141*_t190 + 0.5e1*_t174*_t20 - 0.1e1/(nb * POW_1_3(nb)));
  const double _t404 = my_piecewise3(_t12, 0, _t402) + my_piecewise3(_t19, 0, _t403);
  const double _t405 = (_t144 * _t144);
  const double _t406 = _t245 + 0.84e2*_t357;
  const double _t407 = -_t242*_t404 + _t244*_t405 + _t406;
  const double _t408 = my_piecewise3(_t78, 0, _t402) + my_piecewise3(_t79, 0, _t403);
  const double _t409 = 0.108e3*_t408;
  const double _t410 = (_t145 * _t145);
  const double _t413 = (_t339 * _t339);
  const double _t414 = _t290*_t413;
  const double _t421 = -_t242*_t408 + _t244*_t410 + _t406;
  const double _t428 = _t207*_t23;
  const double _t457 = (0.1e1 / (_t24));
  const double _t461 = pow(_t24, -0.3e1 / 0.2e1);
  double _hc0[6];
  f_pw(p, _t6, _t9, _hc0);
  double _hc1[3];
  bcgp_pt(p, (0.1e1 / 0.6e1)*_t32, _hc1);
  double _hc2[6];
  mbeta(p, _t6, 0, _hc2);
  const double _t39 = ((_hc1[0]) * (_hc1[0]));
  const double _t40 = _hc2[0]*_t33;
  const double _t41 = _t39*_t40;
  const double _t44 = 0.8e1*_hc0[0]*_t33;
  const double _t45 = -_t43*_t44;
  const double _t46 = expm1(_t45);
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _t38*_t47;
  const double _t49 = _t41*_t48;
  const double _t50 = _t49 + 0.1e1;
  const double _t51 = _t49*_t50;
  const double _t52 = _t51 + 0.1e1;
  const double _t53 = (0.1e1 / (_t52));
  const double _t54 = _t50*_t53;
  const double _t55 = _t38*_t41*_t54;
  const double _t56 = log1p(_t55);
  const double _t57 = _t37*_t56;
  const double _t58 = _hc0[0] + (0.1e1 / 0.8e1)*_t36*_t57;
  const double _t61 = _hc0[3]*_t60;
  const double _t62 = 0.24e2*_t61;
  const double _t64 = _hc0[1]*_t8;
  const double _t65 = _t63*_t64;
  const double _t76 = _hc1[0]*_t50;
  const double _t77 = 0.24e2*_t76;
  const double _t83 = _hc0[0]*_t82;
  const double _t86 = _t83*_t85;
  const double _t89 = 0.6e1*_t64;
  const double _t90 = _t88*_t89;
  const double _t91 = _t61 - _t90;
  const double _t92 = _t86 + _t91;
  const double _t93 = _t81*_t92;
  const double _t94 = (M_PI * M_PI * M_PI * M_PI)*_hc2[0];
  const double _t95 = exp(_t45);
  const double _t96 = _t48*_t95;
  const double _t97 = _t94*_t96;
  const double _t98 = _t93*_t97;
  const double _t99 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t101 = _hc2[3]*_t59;
  const double _t102 = _t100*_t101;
  const double _t103 = 0.3e1*_t102;
  const double _t104 = _t103*_t99;
  const double _t105 = -_t38*_t44*_t81;
  const double _t106 = expm1(_t105);
  const double _t107 = _t38/_t106;
  const double _t108 = _t104*_t107;
  const double _t112 = _hc1[1]*_t31;
  const double _t114 = _t112*_t113;
  const double _t115 = 0.2e1*_t39;
  const double _t116 = _hc2[0]*_t30;
  const double _t117 = pow(M_PI, 0.13e2 / 0.6e1)*_t116;
  const double _t118 = _hc1[1]*_t117;
  const double _t119 = _t107*_t113*_t115*_t118;
  const double _t121 = _t120*_t94;
  const double _t122 = 0.24e2*_t99;
  const double _t123 = _t121*_t122;
  const double _t124 = _t123*_t93;
  const double _t125 = exp(_t105)/(_t106 * _t106);
  const double _t126 = _t108 + _t111*_t114 + _t111*_t119 + _t124*_t125;
  const double _t127 = _t103*_t76;
  const double _t128 = _t126*_t40 + _t127;
  const double _t129 = _t51*_t53;
  const double _t130 = _t128 - _t129*(_t128 + _t77*_t98);
  const double _t131 = _t55 + 0.1e1;
  const double _t132 = _t53/_t131;
  const double _t133 = _t132*_t36;
  const double _t134 = _hc1[0]*_t133;
  const double _t135 = _t130*_t134;
  const double _t138 = _t137*_t64;
  const double _t147 = _t146*_t83;
  const double _t149 = _t148*_t89;
  const double _t150 = -_t149 + _t61;
  const double _t151 = _t147 + _t150;
  const double _t152 = _t151*_t81;
  const double _t153 = _t152*_t97;
  const double _t155 = _t123*_t152;
  const double _t156 = _t108 + _t114*_t154 + _t119*_t154 + _t125*_t155;
  const double _t157 = _t127 + _t156*_t40;
  const double _t158 = -_t129*(_t153*_t77 + _t157) + _t157;
  const double _t159 = _t134*_t158;
  const double _t161 = _hc1[1]*_t160;
  const double _t162 = 0.2e1*_t49 + 0.1e1;
  const double _t163 = _hc1[0]*_t162;
  const double _t164 = _t161*_t163;
  const double _t165 = _t129 - 0.1e1;
  const double _t166 = _hc2[0]*_t165;
  const double _t167 = _t132*_t164*_t166*_t27*_t28*_t66/pow(_t1, 0.1e1 / 0.6e1);
  const double _t168 = -0.1e1 / 0.48e2*_t167;
  const double _t169 = (0.1e1 / 0.3e1)*_t61;
  const double _t171 = _hc0[3]*_t170*_t4;
  const double _t172 = 0.1152e4*_t171;
  const double _t175 = _hc0[1]*_t174;
  const double _t176 = 0.10368e5*_t175;
  const double _t177 = _hc0[5]*_t60;
  const double _t178 = -_t177;
  const double _t180 = _hc0[4]*_t179;
  const double _t182 = _hc0[4]*_t60;
  const double _t184 = 0.6e1*_hc0[2];
  const double _t187 = 0.3888e4*_t22*_t34*_t57;
  const double _t195 = 0.1944e4*_t194*_t57;
  const double _t196 = (0.1e1 / (_t52 * _t52));
  const double _t197 = _t115*_t38;
  const double _t198 = _t196*_t197*_t36/(_t131 * _t131);
  const double _t199 = _hc1[0]*_t75;
  const double _t200 = _t130*_t132*_t194;
  const double _t201 = _t39*_t50;
  const double _t202 = _t100*_t170*(0.8e1*_hc2[3] + _hc2[5]*_t5);
  const double _t203 = _t201*_t202;
  const double _t204 = 0.18e2*_t203;
  const double _t205 = _t104*_t48;
  const double _t208 = _hc1[1]*_t32;
  const double _t210 = _t115*_t48;
  const double _t211 = _t118*_t210;
  const double _t212 = (0.1e1 / (_t46 * _t46));
  const double _t213 = _t212*_t95;
  const double _t214 = _t124*_t213 + _t205 + _t207*_t208 + _t209*_t211;
  const double _t215 = _hc1[0]*_t102;
  const double _t216 = _t214*_t215;
  const double _t217 = _hc0[0]*_t23;
  const double _t218 = _t217*_t85;
  const double _t219 = -_t218 - _t91;
  const double _t220 = _t47*_t95;
  const double _t221 = _t220*_t43*_t77*_t94;
  const double _t222 = _t214*_t40;
  const double _t223 = _t127 - _t219*_t221 + _t222;
  const double _t224 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t225 = _t120*_t212;
  const double _t226 = _t196*_t224*_t225*_t50;
  const double _t227 = _t226*_t40;
  const double _t228 = 0.4e1*_t227;
  const double _t229 = _t48*_t99;
  const double _t230 = 0.12e2*_t229;
  const double _t231 = _t102*_t54;
  const double _t232 = _t223*_t231;
  const double _t233 = _t39*_t48;
  const double _t234 = _t222*_t53;
  const double _t235 = 0.4e1*_t223;
  const double _t236 = pow(M_PI, 0.6e1)*_hc2[0];
  const double _t237 = _t236/(_t37 * _t37 * _t37);
  const double _t238 = _t237/pow(_t22, 0.6e1);
  const double _t239 = _t238*((_t218 + _t61 + 0.6e1*_t65) * (_t218 + _t61 + 0.6e1*_t65));
  const double _t240 = _t213*_t224;
  const double _t241 = 0.384e3*_t240;
  const double _t250 = 0.2e1*_hc1[0];
  const double _t251 = _t208*_t250;
  const double _t254 = -_t61;
  const double _t255 = _t173*_t89 + _t254;
  const double _t257 = 0.432e3*_hc0[0];
  const double _t258 = _t256*_t257;
  const double _t259 = -_t182;
  const double _t260 = _t184*_t8;
  const double _t262 = 0.72e2*_t175;
  const double _t263 = 0.8e1*_t171;
  const double _t264 = _t261*(_t259 + _t260*_t88) + _t262*_t63 + _t263 - _t60*(_t178 + _t180*_t88);
  const double _t265 = _t240*_t42;
  const double _t266 = 0.48e2*_t121;
  const double _t267 = _t265*_t266;
  const double _t268 = 0.768e3*exp(-0.16e2*_hc0[0]*_t33*_t43);
  const double _t269 = _t224*_t268/(_t46 * _t46 * _t46);
  const double _t270 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t101*_t2;
  const double _t271 = 0.96e2*_t270;
  const double _t272 = _t120*_t219;
  const double _t273 = _t265*_t272;
  const double _t274 = _hc1[1]*_t229;
  const double _t275 = 0.4e1*_t117;
  const double _t276 = _t274*_t275;
  const double _t277 = _t26*_t276;
  const double _t279 = _hc1[1]*_t278;
  const double _t280 = 0.64e2*_t279;
  const double _t282 = _t116*_t213*_t99;
  const double _t283 = _t25*_t272*_t281*_t282;
  const double _t285 = ((_hc1[1]) * (_hc1[1]));
  const double _t289 = _t285*_t288;
  const double _t291 = _t289*_t290;
  const double _t292 = 0.6e1*_t48;
  const double _t293 = _t202*_t224*_t292;
  const double _t294 = _hc1[0]*_t288;
  const double _t295 = _hc1[2]*_t294;
  const double _t296 = _t290*_t295;
  const double _t297 = (M_PI * M_PI * M_CBRTPI)*_hc2[0];
  const double _t298 = 0.2e1*_t229*_t287*_t297;
  const double _t299 = _hc1[2]*_t298;
  const double _t301 = _t285*_t287;
  const double _t302 = _t297*_t301;
  const double _t303 = _t292*_t302*_t39;
  const double _t307 = pow(M_PI, 0.11e2 / 0.6e1)*_hc2[3]*_t304*_t305*_t306;
  const double _t308 = _t209*_t307;
  const double _t309 = _hc1[1]*_t122*_t48;
  const double _t310 = _t284*_t291 + _t284*_t296 + _t293 + _t299*_t300 + _t300*_t303 + _t308*_t309;
  const double _t311 = 0.3e1*_t40;
  const double _t312 = 0.6e1*_t203;
  const double _t313 = ((0.6e1*_hc0[1]*_t173*_t8 - _t61 - _t86) * (0.6e1*_hc0[1]*_t173*_t8 - _t61 - _t86));
  const double _t315 = _t201*_t236*_t314;
  const double _t316 = _t313*_t315;
  const double _t317 = _t225*_t268;
  const double _t318 = 0.384e3*_t120*_t220;
  const double _t319 = _t271*_t93;
  const double _t320 = _t201*_t96;
  const double _t321 = _t82*(_t254 + _t90);
  const double _t323 = _t81*(-_t253*_t83 + _t258*_t322 + _t264 - 0.36e2*_t321*_t84);
  const double _t324 = 0.48e2*_t201;
  const double _t325 = _t324*_t97;
  const double _t326 = _t126*_t215;
  const double _t327 = _hc1[0]*_t98;
  const double _t328 = _t237*_t314;
  const double _t329 = _t313*_t328;
  const double _t331 = _t240*_t266;
  const double _t332 = _t120*_t240;
  const double _t333 = _t120*_t282;
  const double _t334 = _t333*_t93;
  const double _t335 = _t233*_t54;
  const double _t336 = _t311*_t335;
  const double _t337 = _t137*_t260 + _t182;
  const double _t338 = _hc0[1]*_t7/(_t1 * _t1 * _t1);
  const double _t341 = _t155*_t213 + _t205 + _t208*_t339 + _t211*_t340;
  const double _t342 = _t215*_t341;
  const double _t343 = _t292*_t99;
  const double _t344 = _t146*_t217;
  const double _t345 = -_t150 - _t344;
  const double _t346 = _t341*_t40;
  const double _t347 = _t127 - _t221*_t345 + _t346;
  const double _t348 = _t231*_t347;
  const double _t349 = _t210*_t347;
  const double _t350 = _t346*_t53;
  const double _t351 = _t210*_t223;
  const double _t362 = 0.6e1*_t138 + _t61;
  const double _t364 = _t257*_t363;
  const double _t365 = _t148*_t260 + _t259;
  const double _t366 = _t263 - _t60*(_t148*_t180 + _t178);
  const double _t367 = _t261*_t365 + 0.72e2*_t338 + _t366;
  const double _t368 = _t219*_t238*_t345;
  const double _t369 = 0.48e2*_t270;
  const double _t370 = _t120*_t345;
  const double _t371 = _t265*_t370;
  const double _t372 = 0.32e2*_t279;
  const double _t373 = _t25*_t281*_t282*_t370;
  const double _t376 = 0.12e2*_t274;
  const double _t377 = _t307*_t340;
  const double _t378 = _t291*_t374 + _t293 + _t296*_t374 + _t299*_t375 + _t303*_t375 + _t308*_t376 + _t376*_t377;
  const double _t379 = _t270*_t324;
  const double _t380 = _t152*_t96;
  const double _t381 = _t93*_t96;
  const double _t382 = _t151*_t92;
  const double _t383 = _t315*_t382;
  const double _t384 = _t156*_t215;
  const double _t385 = _t82*(_t149 + _t254);
  const double _t386 = -_t146*_t321 + _t322*_t364 - _t361*_t83 + _t367 - _t385*_t85;
  const double _t387 = _t325*_t81;
  const double _t388 = _hc1[0]*_t153;
  const double _t390 = _t331*_t81;
  const double _t391 = _t328*_t382;
  const double _t392 = _t332*_t369;
  const double _t393 = _t152*_t333;
  const double _t394 = _hc1[0]*_t144;
  const double _t395 = 0.108e3*_t394;
  const double _t396 = 0.108e3*_t199;
  const double _t397 = _t132*_t158*_t194;
  const double _t398 = -_t158;
  const double _t399 = _t172 + _t181*(_t137*_t180 + _t177);
  const double _t400 = 0.4e1*_t233;
  const double _t401 = _t238*((_t344 + _t362) * (_t344 + _t362));
  const double _t411 = _t257*_t410;
  const double _t412 = _t137*_t262 + _t148*_t179*_t365 + _t366;
  const double _t415 = _t291*_t413 + _t293 + _t296*_t413 + _t299*_t414 + _t303*_t414 + _t309*_t377;
  const double _t416 = ((_t147 + _t362) * (_t147 + _t362));
  const double _t417 = _t315*_t416;
  const double _t418 = _t152*_t271;
  const double _t419 = -0.36e2*_t145*_t385 + _t322*_t411 - _t409*_t83 + _t412;
  const double _t420 = _t328*_t416;
  const double _t422 = _t112*_t160*_t166;
  const double _t423 = 0.36e2*_t163*_t22*_t422;
  const double _t424 = _t162*_t422;
  const double _t425 = _t132*_t22;
  const double _t426 = _hc2[0]*_t425;
  const double _t427 = _t112*_t160*_t162*_t165*_t197*_t426;
  const double _t429 = _hc1[2]*_t428;
  const double _t430 = _t112*_t250;
  const double _t431 = _t160*_t430;
  const double _t432 = _t161*_t229;
  const double _t433 = _t275*_t432;
  const double _t434 = _t206*_t233*_t302;
  const double _t435 = _t161*_t230*_t307;
  const double _t436 = _t207*_t431 + _t207*_t433 + _t207*_t434 + _t289*_t428 + _t294*_t429 + _t298*_t429 + _t435;
  const double _t437 = _t164*_t307;
  const double _t438 = 0.6e1*_t437;
  const double _t439 = 0.16e2*_t116*_t164*_t278;
  const double _t440 = _t161*_t278;
  const double _t441 = 0.32e2*_t333*_t440;
  const double _t442 = _t162*_t53;
  const double _t443 = _t117*_t161*_t442;
  const double _t444 = ((_hc2[0]) * (_hc2[0]));
  const double _t445 = _t30*_t440*_t444;
  const double _t446 = _t210*_t442*_t445;
  const double _t447 = _t162*_t226*_t445;
  const double _t448 = 0.18e2*pow(M_PI, 0.23e2 / 0.6e1)*_hc2[0]*_hc2[3]*_t162*_t304*_t305*_t306*_t432*_t54 - 0.18e2*_t437;
  const double _t449 = _t425*(_t1*(-_t130*_t427 + _t22*_t34*(_t214*_t446 - _t235*_t447 + _t311*(0.32e2*_hc1[1]*_hc2[0]*_t120*_t160*_t212*_t219*_t278*_t28*_t29*_t42*_t95*_t99 - _t436) + _t336*(_t381*_t439 + _t40*(_t436 + _t441*_t93) + _t438) + _t351*_t443 + _t448) - _t396*_t424) - _t423);
  const double _t450 = (0.1e1 / 0.1728e4)*_t449;
  const double _t451 = _t23*_t289;
  const double _t452 = _t23*_t295;
  const double _t453 = _t23*_t299;
  const double _t454 = _t339*_t431 + _t339*_t433 + _t339*_t434 + _t339*_t451 + _t339*_t452 + _t339*_t453 + _t435;
  const double _t455 = _t425*(_t1*(-_t158*_t427 + _t22*_t34*(_t311*(0.32e2*_hc1[1]*_hc2[0]*_t120*_t160*_t212*_t278*_t28*_t29*_t345*_t42*_t95*_t99 - _t454) + _t336*(_t380*_t439 + _t40*(_t152*_t441 + _t454) + _t438) + _t341*_t446 - 0.4e1*_t347*_t447 + _t349*_t443 + _t448) - _t395*_t424) - _t423);
  const double _t456 = (0.1e1 / 0.1728e4)*_t455;
  const double _t458 = (_t162 * _t162)*_t457;
  const double _t459 = _t132*(_t165 * _t165)*_t285*_t286*_t297*_t458*_t59;
  const double _t460 = _t23*_t301*_t458;
  const double _t462 = -_t276*_t461 - _t430*_t461 + _t434*_t457 + _t451*_t457 + _t452*_t457 + _t453*_t457;
  const double _t463 = -(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc2[0]*_t400*_t460*_t53 + 0.4e1*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t226*_t444*_t460 + _t33*_t462 - _t335*_t462*_t94;
  const double _t464 = _t426*(_t1*_t22*_t34*_t463 - _t197*_t459);
  const double _t465 = (0.1e1 / 0.192e3)*_t464;
  const double _t466 = (0.1e1 / 0.96e2)*_t464;

  const double zk = _t58;
  const double dF_dna = _t136*(-_t135 + 0.54e2*_t34*_t37*_t56*_t66*_t75 - _t62 - 0.144e3*_t65) + _t58;
  const double dF_dnb = _t136*(-0.144e3*_t138 + 0.54e2*_t144*_t34*_t37*_t56*_t66 - _t159 - _t62) + _t58;
  const double dF_dgaa = _t168;
  const double dF_dgab = -0.1e1 / 0.24e2*_t167;
  const double dF_dgbb = _t168;
  const double d2F_dna2 = (0.1e1 / 0.5184e4)*_t1*(-(_t130 * _t130)*_t198 + _t133*(_t204 + 0.12e2*_t216 + (_t223 * _t223)*_t228 - _t230*_t232 - _t233*_t234*_t235 + _t311*(-_t207*_t280*_t283 - _t239*_t241 + _t239*_t269 + _t249*_t251 + _t249*_t277 + _t267*(-_t217*_t253 - _t242*_t255*_t84 + _t243*_t258 + _t264) - _t271*_t273 + _t310) - _t336*(0.32e2*_t126*_t327 + _t312 + _t316*_t317 - _t316*_t318 + _t319*_t320 + _t323*_t325 + 0.4e1*_t326 + _t40*(_t209*_t280*_t334 - _t241*_t329 + _t251*_t330 + _t269*_t329 + _t277*_t330 + _t310 + _t319*_t332 + _t323*_t331))) + _t172 - _t173*_t176 - _t181*(_t173*_t180 + _t178) + _t185*(_t182 + _t183*_t184) + _t186*_t187 + _t193*_t195 - 0.216e3*_t199*_t200) - 0.1e1 / 0.72e2*_t135 - _t169 + (0.3e1 / 0.4e1)*_t34*_t37*_t56*_t66*_t75 - 0.2e1*_t65;
  const double d2F_dna_dnb = (0.1e1 / 0.5184e4)*_t1*(_t130*_t198*_t398 + _t133*(_t204 + 0.6e1*_t216 + _t227*_t235*_t347 - _t232*_t343 - _t234*_t349 + _t311*(-_t207*_t372*_t373 - _t241*_t368 + _t251*_t359 + _t267*(-_t146*_t23*_t255 - _t217*_t361 + _t23*_t362*_t85 + _t243*_t364 + _t367) + _t269*_t368 - _t273*_t369 + _t277*_t359 - _t283*_t339*_t372 - _t369*_t371 + _t378) - _t336*(0.16e2*_t126*_t388 + 0.16e2*_t156*_t327 + _t312 + _t317*_t383 - _t318*_t383 + 0.2e1*_t326 + _t379*_t380 + _t379*_t381 + 0.2e1*_t384 + _t386*_t387 + _t40*(_t152*_t392 + _t209*_t372*_t393 - _t241*_t391 + _t251*_t389 + _t269*_t391 + _t277*_t389 + _t334*_t340*_t372 + _t378 + _t386*_t390 + _t392*_t93)) + 0.6e1*_t342 - _t343*_t348 - _t350*_t351) + _t185*_t337 + _t187*_t356 + _t195*_t355 - _t200*_t395 + 0.10368e5*_t338 - _t396*_t397 + _t399) - 0.1e1 / 0.144e3*_t135 - _t138 + (0.3e1 / 0.8e1)*_t144*_t34*_t37*_t56*_t66 - 0.1e1 / 0.144e3*_t159 - _t169 + (0.3e1 / 0.8e1)*_t34*_t37*_t56*_t66*_t75 - _t65;
  const double d2F_dnb2 = (0.1e1 / 0.5184e4)*_t1*(_t133*(_t204 + _t228*(_t347 * _t347) - _t230*_t348 + _t311*(-_t241*_t401 + _t251*_t407 + _t267*(_t145*_t242*_t362 - _t217*_t409 + _t243*_t411 + _t412) + _t269*_t401 - _t271*_t371 + _t277*_t407 - _t280*_t339*_t373 + _t415) - _t336*(0.32e2*_t156*_t388 + _t312 + _t317*_t417 - _t318*_t417 + _t320*_t418 + 0.4e1*_t384 + _t387*_t419 + _t40*(-_t241*_t420 + _t251*_t421 + _t269*_t420 + _t277*_t421 + _t280*_t340*_t393 + _t332*_t418 + _t390*_t419 + _t415)) + 0.12e2*_t342 - _t347*_t350*_t400) + _t137*_t176 + 0.864e3*_t137*_t337*_t8 + _t187*_t405 + _t195*_t404 - _t198*(_t398 * _t398) - 0.216e3*_t394*_t397 + _t399) - 0.2e1*_t138 + (0.3e1 / 0.4e1)*_t144*_t34*_t37*_t56*_t66 - 0.1e1 / 0.72e2*_t159 - _t169;
  const double d2F_dna_dgaa = _t450;
  const double d2F_dna_dgab = (0.1e1 / 0.864e3)*_t449;
  const double d2F_dna_dgbb = _t450;
  const double d2F_dnb_dgaa = _t456;
  const double d2F_dnb_dgab = (0.1e1 / 0.864e3)*_t455;
  const double d2F_dnb_dgbb = _t456;
  const double d2F_dgaa2 = _t465;
  const double d2F_dgaa_dgab = _t466;
  const double d2F_dgaa_dgbb = _t465;
  const double d2F_dgab2 = (0.1e1 / 0.24e2)*_t426*((0.1e1 / 0.2e1)*_t1*_t22*_t34*_t463 - _t38*_t39*_t459);
  const double d2F_dgab_dgbb = _t466;
  const double d2F_dgbb2 = _t465;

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
