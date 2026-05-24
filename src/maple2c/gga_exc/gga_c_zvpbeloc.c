/*
  Generated from python/gga_exc/gga_c_zvpbeloc.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_zvpbeloc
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
  const double _t1 = (t * t);
  const double _t2 = (rs * rs);
  const double _t3 = exp(-_t2);
  const double _t4 = 0.1e1 - _t3;
  const double _t5 = _t1*_t3;

  const double f = 0.080000000000000002*_t1*_t4 + 0.037499999999999999;
  const double df_dt = 0.16*_t4*t;
  const double d2f_dt2 = 0.16*_t4;
  const double df_drs = 0.16*_t5*rs;
  const double d2f_drs_dt = 0.32000000000000001*_t3*rs*t;
  const double d2f_drs2 = _t5*(0.16 - 0.32000000000000001*_t2);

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
  const double d2f_dt2 = -_hc1[2]*_t19;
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
  const double _t10 = 0.2e1*_hc1[1];
  const double _t11 = _t2*_t8;
  const double _t12 = 0.2e1*_t11;
  const double _t13 = (0.1e1 / (_t1 * _t1));
  const double _t14 = 0.2e1*_hc1[0]*_hc2[0]*_t13;
  const double _t15 = _hc0[0]*_hc1[3] + _hc0[3]*_hc1[0];
  const double _t16 = _hc2[0]*_t9;
  const double _t17 = _t15*_t2;
  const double _t18 = _hc1[3]*_hc2[0];
  const double _t19 = 0.2e1*_hc1[3];
  const double _t20 = _hc1[0]*_hc2[3];
  const double _t21 = _hc1[6]*_hc2[0];
  const double _t22 = _hc0[0]*_hc1[6] + _hc0[6]*_hc1[0];
  const double _t23 = _t2*_t22;
  const double _t24 = 0.2e1*_hc1[6];
  const double _t25 = 0.2e1*_t23;

  const double f = _t4*_t5;
  const double df_dt = _t9*(-_t4*_t8 + _t6 + _t7);
  const double d2f_dt2 = _t9*(_hc1[0]*_hc2[2] + _hc1[2]*_hc2[0] + _hc2[1]*_t10 - _t12*_t6 - _t12*_t7 + _t14*(_t8 * _t8) - _t4*(_hc0[0]*_hc1[2] + _hc0[1]*_t10 + _hc0[2]*_hc1[0]));
  const double df_dz = _t16*(_hc1[3] - _t15*_t3);
  const double d2f_dz_dt = _t9*(0.2e1*_hc1[0]*_hc2[0]*_t13*_t15*_t8 + _hc1[3]*_hc2[1] + _hc1[4]*_hc2[0] - _t11*_t18 - _t17*_t6 - _t17*_t7 - _t4*(_hc0[0]*_hc1[4] + _hc0[1]*_hc1[3] + _hc0[3]*_hc1[1] + _hc0[4]*_hc1[0]));
  const double d2f_dz2 = _t16*(0.2e1*_hc1[0]*_t13*(_t15 * _t15) + _hc1[5] - _t17*_t19 - _t3*(_hc0[0]*_hc1[5] + _hc0[3]*_t19 + _hc0[5]*_hc1[0]));
  const double df_drs = _t9*(_t20 + _t21 - _t22*_t4);
  const double d2f_drs_dt = _t9*(0.2e1*_hc1[0]*_hc2[0]*_t13*_t22*_t8 + _hc1[0]*_hc2[4] + _hc1[1]*_hc2[3] + _hc1[6]*_hc2[1] + _hc1[7]*_hc2[0] - _t11*_t20 - _t11*_t21 - _t23*_t6 - _t23*_t7 - _t4*(_hc0[0]*_hc1[7] + _hc0[1]*_hc1[6] + _hc0[6]*_hc1[1] + _hc0[7]*_hc1[0]));
  const double d2f_drs_dz = _t9*(0.2e1*_hc1[0]*_hc2[0]*_t13*_t15*_t22 + _hc1[3]*_hc2[3] + _hc1[8]*_hc2[0] - _t17*_t20 - _t17*_t21 - _t18*_t23 - _t4*(_hc0[0]*_hc1[8] + _hc0[3]*_hc1[6] + _hc0[6]*_hc1[3] + _hc0[8]*_hc1[0]));
  const double d2f_drs2 = _t9*(_hc1[0]*_hc2[5] + _hc1[9]*_hc2[0] + _hc2[3]*_t24 + _t14*(_t22 * _t22) - _t20*_t25 - _t21*_t25 - _t4*(_hc0[0]*_hc1[9] + _hc0[6]*_t24 + _hc0[9]*_hc1[0]));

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

static inline void zvpbeint_nu(const xc_func_type *p, double rs, double z, double t, double *out) {
  const double _t1 = pow(0.2e1, 0.1e1 / 0.9e1)*pow(0.3e1, 0.17e2 / 0.18e2)/pow(M_PI, 0.1e1 / 0.9e1);

  const double f = (0.2e1 / 0.3e1)*_t1*POW_1_3(rs);
  const double df_dt = 0;
  const double d2f_dt2 = 0;
  const double df_dz = 0;
  const double d2f_dz_dt = 0;
  const double d2f_dz2 = 0;
  const double df_drs = (0.2e1 / 0.9e1)*_t1/(POW_1_3(rs) * POW_1_3(rs));
  const double d2f_drs_dt = 0;
  const double d2f_drs_dz = 0;
  const double d2f_drs2 = -0.4e1 / 0.27e2*_t1/(rs * POW_1_3(rs) * POW_1_3(rs));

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
  double _hc0[10];
  zvpbeint_nu(p, rs, 0, 0, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = (z * z);
  const double _t3 = _t2 > 9.9999999999999995e-21;
  const double _t4 = my_piecewise3(_t3, _t2, 9.9999999999999995e-21);
  const double _t5 = _t1*_t4;
  const double _t6 = exp(-0.5*_t5);
  const double _t7 = my_piecewise3(_t3, 0.2e1*z, 0);
  const double _t8 = _t1*_t6;
  const double _t9 = _t4*_t6;
  const double _t10 = ((_hc0[0]) * (_hc0[0]))*_hc0[6];
  const double _t11 = ((_hc0[6]) * (_hc0[6]));

  const double f = _t6;
  const double df_dt = 0;
  const double d2f_dt2 = 0;
  const double df_dz = -0.5*_t7*_t8;
  const double d2f_dz_dt = 0;
  const double d2f_dz2 = _t8*(0.25*_t1*(_t7 * _t7) - 0.5*my_piecewise3(_t3, 0.2e1, 0));
  const double df_drs = -1.5*_t10*_t9;
  const double d2f_drs_dt = 0;
  const double d2f_drs_dz = _t10*_t6*_t7*(0.75*_t5 - 1.5);
  const double d2f_drs2 = _hc0[0]*_t9*(-1.5*_hc0[0]*_hc0[9] + 2.25*_t1*_t11*_t4 - 3.0*_t11);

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
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[21];
  f_pbe(p, _t1, 0, sqrt(gaa)/(na * POW_1_3(na)), 0, 0, _hc0);
  double _hc1[10];
  zvpbeint_ff(p, _t1, 0, 0, _hc1);

  const double zk = _hc0[0]*_hc1[0];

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
  const double _t6 = (0.1e1 / 0.6e1)*_t2;
  double _hc0[21];
  f_pbe(p, _t4, 0, _t5/(na * POW_1_3(na)), 0, 0, _hc0);
  double _hc1[10];
  zvpbeint_ff(p, _t4, 0, 0, _hc1);

  const double zk = _hc0[0]*_hc1[0];
  const double dF_dna = _hc0[0]*_hc1[0] - _hc0[0]*_hc1[6]*_t1*_t6 - _hc1[0]*_t6*(_hc0[15]*_t1 + 0.8e1*_hc0[6]*_t5/na);
  const double dF_dgaa = _hc0[6]*_hc1[0]*_t3/_t5;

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
  const double _t11 = _t5/na;
  const double _t14 = (0.1e1 / (_t5));
  const double _t18 = 0.8e1*_t11;
  double _hc0[21];
  f_pbe(p, _t4, 0, _t7, 0, 0, _hc0);
  double _hc1[10];
  zvpbeint_ff(p, _t4, 0, 0, _hc1);
  const double _t8 = _hc0[0]*_hc1[6];
  const double _t9 = _hc0[15]*_t2;
  const double _t10 = 0.8e1*_hc0[6];
  const double _t12 = _t10*_t11 + _t9;
  const double _t13 = _hc1[0]*_t12;
  const double _t15 = _hc0[6]*_t14;
  const double _t16 = _hc1[6]*_t3;
  const double _t17 = _hc0[18]*_t2;
  const double _t19 = _hc0[9]*_t6;

  const double zk = _hc0[0]*_hc1[0];
  const double dF_dna = _hc0[0]*_hc1[0] - 0.1e1 / 0.6e1*_t1*_t13 - 0.1e1 / 0.6e1*_t3*_t8;
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc1[0]*_t1*_t15;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t6*((POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[0]*_hc1[9]*_t1/(M_CBRTPI * M_CBRTPI) + _hc1[0]*(0.112e3*_hc0[6]*_t11 + _t3*(_hc0[18]*_t18 + _hc0[20]*_t2) + 0.8e1*_t7*(_hc0[9]*_t18 + _t17) + 0.8e1*_t9) + 0.2e1*_t12*_t16 - 0.12e2*_t13 - 0.4e1*_t2*_t8);
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t6*(0.6e1*_hc0[6]*_hc1[0]*_t14 - _hc1[0]*(_t1*_t14*_t17 + _t10*_t14 + 0.8e1*_t19) - _t15*_t16);
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_hc1[0]*_t1*(_hc0[6]/pow(gaa, 0.3e1 / 0.2e1) - _t19/gaa);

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
  double _hc0[21];
  f_pbe(p, _t2, _t3, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), 0, 0, _hc0);
  double _hc1[10];
  zvpbeint_ff(p, _t2, _t3, 0, _hc1);

  const double zk = _hc0[0]*_hc1[0];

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
  const double _t6 = (0.1e1 / (_t2));
  const double _t7 = _t6*(na - nb);
  const double _t8 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t9 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t11 = _t1*_t8;
  const double _t13 = _t7 - 0.1e1;
  const double _t14 = 0.6e1*_t6;
  const double _t16 = (0.1e1 / 0.6e1)*_t2;
  const double _t21 = _t7 + 0.1e1;
  double _hc0[21];
  f_pbe(p, _t5, _t7, _t8*_t9, 0, 0, _hc0);
  double _hc1[10];
  zvpbeint_ff(p, _t5, _t7, 0, _hc1);
  const double _t10 = -_hc0[0]*_hc1[0];
  const double _t12 = _hc1[6]*_t11;
  const double _t15 = _hc1[3]*_t14;
  const double _t17 = _hc0[0]*_t16;
  const double _t18 = _hc0[10]*_t14;
  const double _t19 = _hc0[15]*_t11 + 0.8e1*_hc0[6]*_t9/(_t2 * _t2 * POW_1_3(_t2));
  const double _t20 = _hc1[0]*_t16;
  const double _t22 = _hc0[6]*_hc1[0]/_t9;
  const double _t23 = _t22*_t4;

  const double zk = _hc0[0]*_hc1[0];
  const double dF_dna = -_t10 - _t17*(_t12 + _t13*_t15) - _t20*(_t13*_t18 + _t19);
  const double dF_dnb = -_t10 - _t17*(_t12 + _t15*_t21) - _t20*(_t18*_t21 + _t19);
  const double dF_dgaa = _t23;
  const double dF_dgab = _t22*_t3;
  const double dF_dgbb = _t23;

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
  const double _t16 = 0.6e1*_t7;
  const double _t20 = (0.1e1 / 0.6e1)*_t1;
  const double _t21 = -_t15;
  const double _t24 = 0.8e1/(_t1 * _t1 * POW_1_3(_t1));
  const double _t28 = _t8 + 0.1e1;
  const double _t33 = (0.1e1 / (_t11));
  const double _t38 = _t24*_t3;
  const double _t40 = (0.1e1 / (_t1 * _t1));
  const double _t41 = _t21*_t40;
  const double _t46 = _t16*_t21;
  const double _t48 = _t11*_t24;
  const double _t50 = _t15*_t16;
  const double _t57 = _t16*_t28;
  const double _t59 = _t6/(_t1 * _t1 * _t1);
  const double _t63 = _t28*_t40;
  const double _t71 = (0.1e1 / 0.12e2)*_t2;
  double _hc0[21];
  f_pbe(p, _t5, _t8, _t11*_t9, 0, 0, _hc0);
  double _hc1[10];
  zvpbeint_ff(p, _t5, _t8, 0, _hc1);
  const double _t12 = -_hc0[0]*_hc1[0];
  const double _t14 = _hc1[6]*_t13;
  const double _t17 = _hc1[3]*_t16;
  const double _t18 = _t14 + _t15*_t17;
  const double _t19 = _hc0[0]*_t18;
  const double _t22 = _hc0[10]*_t16;
  const double _t23 = _hc0[6]*_t11;
  const double _t25 = _hc0[15]*_t13 + _t23*_t24;
  const double _t26 = -_t21*_t22 + _t25;
  const double _t27 = _hc1[0]*_t26;
  const double _t29 = _t14 + _t17*_t28;
  const double _t30 = _hc0[0]*_t1;
  const double _t31 = _t22*_t28 + _t25;
  const double _t32 = _hc1[0]*_t1;
  const double _t34 = _hc0[6]*_t33;
  const double _t35 = _hc1[0]*_t2;
  const double _t36 = _t34*_t35;
  const double _t37 = (0.1e1 / 0.2e1)*_t36;
  const double _t39 = _hc1[6]*_t38;
  const double _t42 = 0.72e2*_hc1[3];
  const double _t43 = _hc1[9]*_t13;
  const double _t44 = _hc1[8]*_t16;
  const double _t45 = _hc1[8]*_t13;
  const double _t47 = 0.72e2*_hc0[10];
  const double _t49 = _hc0[13]*_t48 + _hc0[19]*_t13;
  const double _t51 = _hc0[18]*_t13 + _hc0[9]*_t48;
  const double _t52 = _hc0[18]*_t48 + _hc0[20]*_t13;
  const double _t53 = _hc0[15]*_t38 + 0.112e3*_t23/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t54 = _hc0[0]*_t29;
  const double _t55 = _hc1[0]*_t31;
  const double _t56 = _t1*_t31;
  const double _t58 = _hc1[5]*_t57 + _t45;
  const double _t60 = _t13*(_t28*_t44 + _t43) + _t39;
  const double _t61 = _hc0[14]*_t57 + _t49;
  const double _t62 = _t13*(_hc0[19]*_t57 + _t52) + _t48*(_hc0[13]*_t57 + _t51) + _t53;
  const double _t64 = -0.6e1*_hc0[6]*_hc1[0]*_t33*_t7;
  const double _t65 = _t18*_t34;
  const double _t66 = 0.6e1*_hc0[13]*_t33;
  const double _t67 = _hc0[9]*_t9;
  const double _t68 = _hc0[18]*_t33*_t4 + 0.8e1*_t34 + 0.8e1*_t67;
  const double _t69 = _hc1[0]*_t7;
  const double _t70 = _t69*(-_t21*_t66 + _t68);
  const double _t72 = _t71*(-_t64 - _t65 - _t70);
  const double _t73 = -_hc0[6]*_hc1[0]*_t33*_t7;
  const double _t74 = _t29*_t34;
  const double _t75 = _t69*(_t28*_t66 + _t68);
  const double _t76 = _t71*(-_t64 - _t74 - _t75);
  const double _t77 = _hc0[6]/pow(_t10, 0.3e1 / 0.2e1) - _t67/_t10;
  const double _t78 = _t35*_t77;
  const double _t79 = -0.1e1 / 0.4e1*_t78;
  const double _t80 = -_t35*_t77;

  const double zk = _hc0[0]*_hc1[0];
  const double dF_dna = -_t12 - _t19*_t20 - _t20*_t27;
  const double dF_dnb = -_t12 - 0.1e1 / 0.6e1*_t29*_t30 - 0.1e1 / 0.6e1*_t31*_t32;
  const double dF_dgaa = _t37;
  const double dF_dgab = _t36;
  const double dF_dgbb = _t37;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_hc1[0]*_t1*(_t13*(_hc0[19]*_t50 + _t52) - _t41*_t47 + _t48*(_hc0[13]*_t50 + _t51) + _t50*(-_hc0[14]*_t46 + _t49) + _t53) + (0.1e1 / 0.18e2)*_t1*_t18*_t26 - 0.1e1 / 0.3e1*_t19 - 0.1e1 / 0.3e1*_t27 - 0.1e1 / 0.36e2*_t30*(_t13*(-_t43 + _t44*(-_t6*_t7 + 0.1e1)) - _t39 + _t41*_t42 - _t46*(_hc1[5]*_t46 - _t45));
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*_t26*_t29 + (0.1e1 / 0.36e2)*_t18*_t56 - 0.1e1 / 0.6e1*_t19 - 0.1e1 / 0.6e1*_t27 + (0.1e1 / 0.36e2)*_t30*(_t42*_t59 + _t50*_t58 + _t60) + (0.1e1 / 0.36e2)*_t32*(_t47*_t59 + _t50*_t61 + _t62) - 0.1e1 / 0.6e1*_t54 - 0.1e1 / 0.6e1*_t55;
  const double d2F_dnb2 = (0.1e1 / 0.18e2)*_t29*_t56 + (0.1e1 / 0.36e2)*_t30*(_t42*_t63 + _t57*_t58 + _t60) + (0.1e1 / 0.36e2)*_t32*(_t47*_t63 + _t57*_t61 + _t62) - 0.1e1 / 0.3e1*_t54 - 0.1e1 / 0.3e1*_t55;
  const double d2F_dna_dgaa = _t72;
  const double d2F_dna_dgab = _t2*(-0.1e1 / 0.6e1*_t65 - 0.1e1 / 0.6e1*_t70 - _t73);
  const double d2F_dna_dgbb = _t72;
  const double d2F_dnb_dgaa = _t76;
  const double d2F_dnb_dgab = _t2*(-_t73 - 0.1e1 / 0.6e1*_t74 - 0.1e1 / 0.6e1*_t75);
  const double d2F_dnb_dgbb = _t76;
  const double d2F_dgaa2 = _t79;
  const double d2F_dgaa_dgab = -0.1e1 / 0.2e1*_t78;
  const double d2F_dgaa_dgbb = _t79;
  const double d2F_dgab2 = _t80;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_t80;
  const double d2F_dgbb2 = _t79;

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
