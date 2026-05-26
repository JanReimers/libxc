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
  const double _t2 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t3 = (M_PI * M_PI);
  const double _t4 = 0.1e1 - M_LN2;
  const double _t5 = (_t2 * _t2 * _t2);
  const double _t6 = (0.1e1 / (_t4));
  const double _t9 = M_CBRT3;
  double _hc0[6];
  f_pw(p, _t1, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t1, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa)/(_t2*pow(na, 0.7e1 / 0.6e1)), _hc1);
  double _hc2[10];
  zvpbeint_ff(p, _t1, 0, 0, _hc2);
  const double _t7 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t6*gaa/((_t2 * _t2)*(na * na * POW_1_3(na)));
  const double _t8 = _t7/expm1(-_hc0[0]*_t3*_t6/_t5);
  const double _t10 = (0.1e1 / 0.768e3)*_t9*(_t8 + 0.16e2*_t9);

  const double zk = _hc2[0]*(_hc0[0] + _t4*_t5*log1p(_t10*_t7/(_t10*_t8 + 0.1e1))/_t3);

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

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = _t2/POW_1_3(na);
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t6 = sqrt(gaa)/_t5;
  const double _t7 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t6;
  const double _t8 = (M_PI * M_PI);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = 0.1e1 - M_LN2;
  const double _t11 = (_t5 * _t5 * _t5);
  const double _t13 = (0.1e1 / (_t10));
  const double _t14 = _t13/_t11;
  const double _t18 = (M_PI * M_PI * M_CBRTPI);
  const double _t19 = (0.1e1 / (_t5 * _t5));
  const double _t20 = _t13*_t18*_t19;
  const double _t23 = M_CBRT3;
  const double _t24 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t25 = 0.16e2*_t23;
  const double _t33 = _t2/(na * POW_1_3(na));
  const double _t36 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t38 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[6];
  f_pw(p, _t4, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t4, (0.1e1 / 0.12e2)*_t7/pow(na, 0.7e1 / 0.6e1), _hc1);
  double _hc2[10];
  zvpbeint_ff(p, _t4, 0, 0, _hc2);
  const double _t12 = _hc1[0]*gaa;
  const double _t15 = -_hc0[0]*_t14*_t8;
  const double _t16 = expm1(_t15);
  const double _t17 = (0.1e1 / (_t16));
  const double _t21 = _t17*_t20;
  const double _t22 = _t12*_t21;
  const double _t26 = _t22*_t24 + _t25;
  const double _t27 = _t24*_t26;
  const double _t28 = _t23*_t27;
  const double _t29 = _t22*_t28;
  const double _t30 = _t20*_t28;
  const double _t31 = _hc0[0] + _t10*_t11*_t9*log1p((0.1e1 / 0.768e3)*_t12*_t30/((0.1e1 / 0.768e3)*_t29 + 0.1e1));
  const double _t32 = 0.12e2*_hc0[3];
  const double _t34 = _t23*(0.7e1*_hc1[1]*_t7/pow(na, 0.13e2 / 0.6e1) + 0.12e2*_hc1[3]*_t33);
  const double _t35 = _t27*_t34;
  const double _t37 = POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI)*_t32*exp(_t15);
  const double _t39 = _hc1[0]*(_t21*_t34*_t38*gaa + 0.336e3*_t22*_t23/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.2688e4*_t36/(na * na * na * POW_1_3(na)) + _t12*_t37/((_t10 * _t10)*(_t16 * _t16)*pow(_t5, 0.5e1)*pow(na, 0.6e1)));
  const double _t40 = (0.1e1 / ((_t29 + 0.768e3)));
  const double _t41 = _t14*_t17;
  const double _t42 = _t40*gaa;
  const double _t43 = _hc1[0]*_t42;
  const double _t44 = _t5/(_t30*_t43 + 0.1e1);
  const double _t45 = _hc2[0]*na;
  const double _t46 = pow(0.3e1, 0.1e1 / 0.6e1)*_hc1[1];
  const double _t47 = _hc1[0]*_t8*(0.128e3*_t1*_t24*_t36 + (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t12*_t13*_t17*_t19*_t25*_t38 + pow(M_PI, 0.17e2 / 0.6e1)*_t41*_t46*pow(gaa, 0.3e1 / 0.2e1)/pow(na, 0.35e2 / 0.6e1)) + pow(M_PI, 0.5e1 / 0.2e1)*_t26*_t46*_t6/pow(na, 0.7e1 / 0.2e1);

  const double zk = _hc2[0]*_t31;
  const double dF_dna = _hc2[0]*_t31 - 0.1e1 / 0.6e1*_hc2[6]*_t3*_t31 - 0.1e1 / 0.72e2*_t45*(-_t1*_t42*_t44*(_hc1[0]*_t13*_t17*_t19*_t23*_t24*_t26*_t40*gaa*(_hc1[0]*_t26*_t37*_t41/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t18*_t35 + _t18*_t39) - _t35 - _t39) + _t32*_t33);
  const double dF_dgaa = (0.1e1 / 0.8e1)*_t40*_t44*_t45*_t9*(-_t21*_t28*_t43*_t47 + _t47);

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
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = _t2/_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = pow(na, -0.7e1 / 0.6e1);
  const double _t8 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t9 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t10 = _t8*_t9;
  const double _t11 = sqrt(gaa);
  const double _t12 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t11*_t13;
  const double _t15 = _t10*_t14;
  const double _t16 = (M_PI * M_PI);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = 0.1e1 - M_LN2;
  const double _t19 = (_t12 * _t12 * _t12);
  const double _t20 = (0.1e1 / (_t18));
  const double _t21 = (0.1e1 / (_t19));
  const double _t22 = _t20*_t21;
  const double _t27 = (0.1e1 / (_t12 * _t12));
  const double _t28 = _t27*gaa;
  const double _t29 = _t20*_t28;
  const double _t31 = (M_PI * M_PI * M_CBRTPI);
  const double _t32 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t33 = M_CBRT3;
  const double _t34 = 0.16e2*_t33;
  const double _t36 = _t29*_t31;
  const double _t47 = (0.1e1 / (na * POW_1_3(na)));
  const double _t48 = 0.12e2*_t47;
  const double _t49 = _t4*_t48;
  const double _t50 = pow(na, -0.13e2 / 0.6e1);
  const double _t52 = 0.7e1*_t15;
  const double _t56 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t57 = _t56/(na * na * na * POW_1_3(na));
  const double _t59 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t61 = POW_1_3(0.18e2);
  const double _t62 = (M_PI * M_PI * M_PI * M_PI);
  const double _t66 = pow(na, -0.6e1);
  const double _t67 = pow(_t12, -0.5e1);
  const double _t68 = (0.1e1 / (_t18 * _t18));
  const double _t76 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t95 = pow(M_PI, 0.5e1 / 0.2e1);
  const double _t96 = _t14*_t95;
  const double _t97 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t101 = _t3*_t56;
  const double _t102 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t103 = _t102*_t76;
  const double _t106 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t115 = _t12*_t17;
  const double _t119 = 0.144e3*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t120 = 0.1152e4*_t32;
  const double _t121 = _t13*_t20;
  const double _t122 = (gaa * gaa);
  const double _t127 = pow(na, -0.5e1);
  const double _t128 = 0.432e3*_t127;
  const double _t129 = pow(_t12, -0.6e1);
  const double _t130 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t135 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t141 = pow(na, -0.7e1);
  const double _t143 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t144 = 0.432e3*_t143;
  const double _t147 = _t50*_t52;
  const double _t150 = 0.2e1*_t31;
  const double _t153 = (0.1e1 / (_t12 * _t12 * _t12 * _t12));
  const double _t155 = 0.36e2*_t2;
  const double _t156 = 0.3e1*_t121;
  const double _t159 = M_CBRT2;
  const double _t162 = _t3*_t57;
  const double _t163 = (0.1e1 / (_t11));
  const double _t164 = 0.12e2*_t163;
  const double _t175 = pow(M_PI, 0.13e2 / 0.6e1);
  double _hc0[6];
  f_pw(p, _t6, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t6, (0.1e1 / 0.12e2)*_t15*_t7, _hc1);
  double _hc2[10];
  zvpbeint_ff(p, _t6, 0, 0, _hc2);
  const double _t23 = _hc0[0]*_t16*_t22;
  const double _t24 = -_t23;
  const double _t25 = expm1(_t24);
  const double _t26 = (0.1e1 / (_t25));
  const double _t30 = _t26*_t29;
  const double _t35 = _hc1[0]*_t26;
  const double _t37 = _t32*_t35*_t36 + _t34;
  const double _t38 = _t32*_t37;
  const double _t39 = _t31*_t38;
  const double _t40 = _hc1[0]*_t33;
  const double _t41 = _t39*_t40;
  const double _t42 = _t30*_t41;
  const double _t43 = _t29*_t41;
  const double _t44 = _hc0[0] + _t17*_t18*_t19*log1p((0.1e1 / 0.768e3)*_t43/((0.1e1 / 0.768e3)*_t42 + 0.1e1));
  const double _t45 = _hc2[6]*_t44;
  const double _t46 = _hc0[3]*_t4;
  const double _t51 = _hc1[1]*_t50;
  const double _t53 = _hc1[3]*_t49 + _t51*_t52;
  const double _t54 = _t33*_t53;
  const double _t55 = _t38*_t54;
  const double _t58 = _t26*_t36;
  const double _t60 = _t40*_t59;
  const double _t63 = _hc0[3]*_t62;
  const double _t64 = _t61*_t63;
  const double _t65 = 0.12e2*_t64;
  const double _t69 = exp(_t24);
  const double _t70 = _t68*_t69;
  const double _t71 = (0.1e1 / (_t25 * _t25));
  const double _t72 = _hc1[0]*gaa;
  const double _t73 = _t71*_t72;
  const double _t74 = _t67*_t70*_t73;
  const double _t75 = _t66*_t74;
  const double _t77 = _t54*_t58*_t76 + 0.2688e4*_t57 + 0.336e3*_t58*_t60 + _t65*_t75;
  const double _t78 = _hc1[0]*_t77;
  const double _t79 = _t42 + 0.768e3;
  const double _t80 = (0.1e1 / (_t79));
  const double _t81 = _t31*_t55;
  const double _t82 = _t69/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t83 = _t35*_t37;
  const double _t84 = _t22*_t83;
  const double _t85 = _t31*_t78;
  const double _t86 = _t65*_t82*_t84 + _t81 + _t85;
  const double _t87 = -_hc1[0]*_t20*_t26*_t27*_t32*_t33*_t37*_t80*_t86*gaa + _t55 + _t78;
  const double _t88 = -_t87;
  const double _t89 = _t43*_t80 + 0.1e1;
  const double _t90 = _t80/_t89;
  const double _t91 = _t90*gaa;
  const double _t92 = _t3*_t91;
  const double _t93 = -_t12*_t88*_t92 + _t46*_t48;
  const double _t94 = _hc2[0]*_t93;
  const double _t98 = _hc1[1]*_t97;
  const double _t99 = _t98/pow(na, 0.7e1 / 0.2e1);
  const double _t100 = _t37*_t99;
  const double _t104 = pow(M_PI, 0.17e2 / 0.6e1)*_t98;
  const double _t105 = _t104/pow(na, 0.35e2 / 0.6e1);
  const double _t107 = _t22*_t26;
  const double _t108 = _t106*_t107;
  const double _t109 = 0.128e3*_t101*_t32 + _t103*_t29*_t34*_t35 + _t105*_t108;
  const double _t110 = _hc1[0]*_t16;
  const double _t111 = _t109*_t110;
  const double _t112 = _t100*_t96 + _t111;
  const double _t113 = _t112*_t80;
  const double _t114 = _t112 - _t113*_t42;
  const double _t116 = _t114*_t115;
  const double _t117 = _hc2[0]*na;
  const double _t118 = _t117*_t90;
  const double _t123 = (0.1e1 / (_t79 * _t79));
  const double _t124 = _t122*_t123;
  const double _t125 = _t30*_t86;
  const double _t126 = _t125*_t80;
  const double _t131 = ((_hc0[3]) * (_hc0[3]))*_t130;
  const double _t132 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t129*_t131;
  const double _t133 = _t47*_t69;
  const double _t134 = 0.24e2*_t53;
  const double _t136 = _hc0[5]*_t130;
  const double _t137 = _t69*_t84;
  const double _t138 = 0.864e3*exp(-0.2e1*_t23);
  const double _t139 = _t68*_t71;
  const double _t140 = _t102*_t30;
  const double _t142 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc0[3]*_t61;
  const double _t145 = pow(M_PI, 0.6e1)*_t131/(pow(_t12, 0.8e1)*(_t18 * _t18 * _t18));
  const double _t146 = _t70*_t71;
  const double _t148 = _t33*(0.1092e4*_hc1[1]*_t15/pow(na, 0.19e2 / 0.6e1) + _hc1[3]*_t120*_t4 + _t147*(_hc1[2]*_t147 + _hc1[4]*_t49) + _t49*(_hc1[4]*_t147 + _hc1[5]*_t49));
  const double _t149 = _t103*_t30;
  const double _t151 = _t110*(0.645120e6*_t101/(na * na * na * na * POW_1_3(na)) + _t134*_t142*_t146*_t66*_t67*gaa + _t136*_t144*_t62*_t74 + _t138*_t143*_t145*_t72/(_t25 * _t25 * _t25) + 0.137088e6*_t140*_t40/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.672e3*_t140*_t54*_t59 + 0.9216e4*_t141*_t142*_t74 - _t144*_t145*_t69*_t73 + _t148*_t149) + _t148*_t39 + _t150*_t53*_t77;
  const double _t152 = _t42*_t80;
  const double _t154 = _t124*_t139*_t153;
  const double _t157 = _t111*_t80;
  const double _t158 = 0.3e1*_t113*_t30;
  const double _t160 = sqrt(0.3e1)*_hc0[3]*_hc1[1]*_t159;
  const double _t161 = _t11*_t20*_t26;
  const double _t165 = _hc1[2]*_t13;
  const double _t166 = _t33*(_hc1[4]*_t159*_t164*_t97/(_t9*pow(na, 0.5e1 / 0.2e1)) + 0.28e2*_t10*_t163*_t51 + 0.7e1*_t162*_t165);
  const double _t167 = 0.3e1*_t110;
  const double _t168 = _hc1[1]*_t7*_t8;
  const double _t169 = 0.3e1*_t109*_t16*_t53 + 0.3e1*_t13*_t166*_t39*gaa + _t167*(_t103*_t107*_t122*_t166 + 0.336e3*_t104*_t108/pow(na, 0.41e2 / 0.6e1) + 0.12e2*pow(M_PI, 0.9e1 / 0.2e1)*_t106*_t129*_t146*_t160/pow(na, 0.43e2 / 0.6e1) + 0.5376e4*_t140*_t60 + 0.192e3*_t142*_t75 + _t149*_t34*_t53 + 0.21504e5*_t162) + _t168*_t77*_t96;
  const double _t170 = 0.3e1*_t37;
  const double _t171 = 0.6e1*_t112;
  const double _t172 = _t100*_t95;
  const double _t173 = _t164*_t172;
  const double _t174 = (M_PI * M_PI * M_PI)*_hc1[2]*_t141*_t28 + 0.128e3*_t103*_t40 + 0.28e2*_t105*_t14;
  const double _t176 = _t121*_t26;

  const double zk = _hc2[0]*_t44;
  const double dF_dna = _hc2[0]*_t44 - 0.1e1 / 0.6e1*_t45*_t5 - 0.1e1 / 0.72e2*_t94*na;
  const double dF_dgaa = (0.1e1 / 0.8e1)*_t116*_t118;
  const double d2F_dna2 = (0.1e1 / 0.216e3)*_hc2[6]*_t5*_t93 + (0.1e1 / 0.5184e4)*_hc2[9]*_t119*_t44/(na * POW_1_3(na) * POW_1_3(na)) + (0.1e1 / 0.5184e4)*_t117*(_hc0[5]*_t119/(na * na * POW_1_3(na) * POW_1_3(na)) - _t102*_t121*_t124*(_t88 * _t88)/(_t89 * _t89) + _t115*_t91*(-_t126*_t150*_t55 - 0.2e1*_t126*_t85 + _t150*_t154*_t38*_t40*(_t86 * _t86) + _t151 - _t152*(_hc1[0]*_t127*_t132*_t138*_t139*_t37 + 0.24e2*_t107*_t133*_t2*_t63*_t78 + _t107*_t134*_t37*_t64*_t82 - _t128*_t132*_t70*_t83 + _t128*_t135*_t136*_t137 + 0.1152e4*_t137*_t64*_t76 + _t151)) + _t120*_t46) - 0.1e1 / 0.9e1*_t4*_t45*_t47 - 0.1e1 / 0.36e2*_t94;
  const double d2F_dna_dgaa = (0.1e1 / 0.1728e4)*_t90*(0.216e3*_hc2[0]*_t116 - _hc2[6]*_t1*_t114*_t12*_t155/_t31 + _t117*(_t114*_t156*_t87*_t92 - _t115*(-_t108*_t170*_t80*_t86*_t95*_t99 - 0.3e1*_t125*_t157 - _t152*(_hc0[3]*_t109*_t133*_t135*_t155*_t22*_t35 + 0.36e2*pow(M_PI, 0.25e2 / 0.6e1)*_t153*_t160*_t161*_t37*_t69/pow(na, 0.29e2 / 0.6e1) + _t169) + _t154*_t171*_t41*_t86 - _t158*_t81 - _t158*_t85 + _t169)));
  const double d2F_dgaa2 = (0.1e1 / 0.192e3)*_t118*_t17*(0.6e1*_hc1[0]*(_t112 * _t112)*_t123*_t21*_t31*_t32*_t33*_t37*_t68*_t71*gaa + 0.3e1*_hc1[0]*_t13*_t16*_t174*_t20*_t26 + 0.2e1*_hc1[1]*_t109*_t163*_t175*_t7*_t8 + 0.3e1*_hc1[2]*_t102*_t13*_t37*_t76 - (_t114 * _t114)*_t156*_t90 - _t152*(_t103*_t165*_t170 + 0.2e1*_t109*_t163*_t168*_t175 + _t167*_t174*_t176 - _t173) - _t157*_t171*_t176 - _t161*_t171*_t172*_t27*_t80 - _t173);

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
  const double _t4 = _t3*(na - nb);
  const double _t5 = gaa + 0.2e1*gab + gbb;
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t9 = my_piecewise3(-_t3*(_t6 - 0.2e1*na) <= 0, _t7, _t8*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t6 - 0.2e1*nb) <= 0, _t7, _t8*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t10 = (M_PI * M_PI);
  const double _t11 = 0.1e1 - M_LN2;
  const double _t12 = (_t9 * _t9 * _t9);
  const double _t13 = (0.1e1 / (_t11));
  const double _t16 = M_CBRT3;
  double _hc0[6];
  f_pw(p, _t2, _t4, _hc0);
  double _hc1[6];
  mbeta(p, _t2, (0.1e1 / 0.6e1)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(_t5)/(pow(_t1, 0.7e1 / 0.6e1)*_t9), _hc1);
  double _hc2[10];
  zvpbeint_ff(p, _t2, _t4, 0, _hc2);
  const double _t14 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t13*_t5/((_t1 * _t1 * POW_1_3(_t1))*(_t9 * _t9));
  const double _t15 = _t14/expm1(-0.8e1*_hc0[0]*_t10*_t13/_t12);
  const double _t17 = (0.1e1 / 0.48e2)*_t16*(_t15 + 0.4e1*_t16);

  const double zk = _hc2[0]*(_hc0[0] + (0.1e1 / 0.8e1)*_t11*_t12*log1p(_t14*_t17/(_t15*_t17 + 0.1e1))/_t10);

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
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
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
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = gaa + 0.2e1*gab + gbb;
  const double _t23 = _t21*sqrt(_t22);
  const double _t24 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t23/pow(_t1, 0.7e1 / 0.6e1);
  const double _t25 = (_t20 * _t20 * _t20);
  const double _t26 = (M_PI * M_PI);
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = 0.1e1 - M_LN2;
  const double _t29 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t30 = (_t20 * _t20);
  const double _t31 = (0.1e1 / (_t30));
  const double _t33 = (M_PI * M_PI * M_CBRTPI);
  const double _t34 = (0.1e1 / (_t28));
  const double _t36 = _t34/_t25;
  const double _t43 = M_CBRT3;
  const double _t52 = _t3/(_t1 * POW_1_3(_t1));
  const double _t54 = _t7 - 0.1e1;
  const double _t61 = (0.2e1 / 0.3e1)*_t13/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t62 = -_t18*_t61;
  const double _t63 = (0.2e1 / 0.3e1)*_t14;
  const double _t64 = _t63*(-_t12*_t6 + (0.1e1 / (POW_1_3(na))));
  const double _t68 = -_t5*_t6;
  const double _t70 = -_t16*_t6 <= 0;
  const double _t71 = -_t6*_t9 <= 0;
  const double _t72 = my_piecewise3(_t70, 0, _t62) + my_piecewise3(_t71, 0, _t64);
  const double _t73 = my_piecewise3(_t70, _t11, _t19) + my_piecewise3(_t71, _t11, _t15);
  const double _t79 = 0.288e3*_t21*_t43;
  const double _t81 = 0.7e1*_t6;
  const double _t82 = 0.6e1*_t21;
  const double _t85 = _t22*_t29;
  const double _t95 = _t7 + 0.1e1;
  const double _t96 = -_t12*_t61;
  const double _t97 = _t63*(-_t18*_t6 + (0.1e1 / (POW_1_3(nb))));
  const double _t98 = my_piecewise3(_t70, 0, _t97) + my_piecewise3(_t71, 0, _t96);
  double _hc0[6];
  f_pw(p, _t4, _t7, _hc0);
  double _hc1[6];
  mbeta(p, _t4, (0.1e1 / 0.6e1)*_t24, _hc1);
  double _hc2[10];
  zvpbeint_ff(p, _t4, _t7, 0, _hc2);
  const double _t32 = _hc1[0]*_t22*_t29*_t31;
  const double _t35 = 0.8e1*_hc0[0];
  const double _t37 = -_t26*_t35*_t36;
  const double _t38 = expm1(_t37);
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = _t34*_t39;
  const double _t41 = _t33*_t40;
  const double _t42 = _t32*_t41;
  const double _t44 = _t42 + 0.4e1*_t43;
  const double _t45 = _t43*_t44;
  const double _t46 = _t42*_t45;
  const double _t47 = _t32*_t33*_t34;
  const double _t48 = log1p((0.1e1 / 0.48e2)*_t45*_t47/((0.1e1 / 0.48e2)*_t46 + 0.1e1));
  const double _t49 = _t25*_t27*_t28*_t48;
  const double _t50 = _t35 + _t49;
  const double _t51 = 0.36e2*_hc2[0]*_t50;
  const double _t53 = _hc2[6]*_t52;
  const double _t55 = 0.6e1*_hc2[3]*_t6;
  const double _t56 = 0.6e1*_t1*_t50;
  const double _t57 = _hc0[3]*_t52;
  const double _t58 = 0.48e2*_t57;
  const double _t59 = _hc0[1]*_t6;
  const double _t60 = 0.288e3*_t59;
  const double _t65 = (0.1e1 / ((_t46 + 0.48e2)));
  const double _t66 = _t43*_t44*_t65;
  const double _t67 = (0.1e1 / ((_t47*_t66 + 0.1e1)));
  const double _t69 = 0.6e1*_t59;
  const double _t74 = 0.18e2*_hc0[0]/_t73;
  const double _t75 = 0.48e2*exp(_t37)/(_t73 * _t73 * _t73);
  const double _t76 = _t75*(_t57 - _t69*(_t68 + 0.1e1) + _t72*_t74);
  const double _t77 = _hc1[0]*_t26;
  const double _t78 = _t40*_t44*_t77;
  const double _t80 = 0.6e1*_hc1[3]*_t52;
  const double _t83 = _hc1[1]*_t24;
  const double _t84 = _t80 + _t83*(_t72*_t82 + _t81);
  const double _t86 = _t31*_t41;
  const double _t87 = _t85*_t86;
  const double _t88 = _t36*_t39;
  const double _t89 = 0.144e3*_hc1[0]*_t33*_t85*_t88;
  const double _t90 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t32/((_t28 * _t28)*(_t38 * _t38));
  const double _t91 = _hc1[0]*_t22;
  const double _t92 = 0.336e3*_t43*_t6 + 0.168e3*_t86*_t91/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t93 = _hc1[0]*(_t72*_t79 + _t72*_t89 + _t76*_t90 + _t84*_t87 + _t92) + _t44*_t84;
  const double _t94 = _hc2[0]*_t1;
  const double _t99 = _t75*(_t57 - _t69*(_t68 - 0.1e1) + _t74*_t98);
  const double _t100 = _t80 + _t83*(_t81 + _t82*_t98);
  const double _t101 = _hc1[0]*(_t100*_t87 + _t79*_t98 + _t89*_t98 + _t90*_t99 + _t92) + _t100*_t44;
  const double _t102 = pow(0.3e1, 0.1e1 / 0.6e1)*_hc1[1];
  const double _t103 = _t77*(0.16e2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2*_t29 + 0.8e1*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t31*_t40*_t43*_t91/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + pow(M_PI, 0.17e2 / 0.6e1)*_t102*pow(_t22, 0.3e1 / 0.2e1)*_t88/pow(_t1, 0.35e2 / 0.6e1)) + pow(M_PI, 0.5e1 / 0.2e1)*_t102*_t23*_t44/pow(_t1, 0.7e1 / 0.2e1);
  const double _t104 = _t20*_t27*_t65*_t67*_t94*(-_t103*_t42*_t66 + _t103);
  const double _t105 = (0.1e1 / 0.32e2)*_t104;

  const double zk = _hc2[0]*(_hc0[0] + (0.1e1 / 0.8e1)*_t49);
  const double dF_dna = (0.1e1 / 0.288e3)*_t51 - 0.1e1 / 0.288e3*_t56*(_t53 + _t54*_t55) + (0.1e1 / 0.288e3)*_t94*(_t2*_t20*_t22*_t29*_t43*_t65*_t67*(_hc1[0]*_t22*_t29*_t31*_t33*_t34*_t39*_t43*_t44*_t65*(_t76*_t78 + _t93) - _t93) + 0.108e3*_t27*_t28*_t30*_t48*(my_piecewise3(_t10, 0, _t64) + my_piecewise3(_t17, 0, _t62)) - _t54*_t60 - _t58);
  const double dF_dnb = (0.1e1 / 0.288e3)*_t51 - 0.1e1 / 0.288e3*_t56*(_t53 + _t55*_t95) + (0.1e1 / 0.288e3)*_t94*(_t2*_t20*_t22*_t29*_t43*_t65*_t67*(_hc1[0]*_t22*_t29*_t31*_t33*_t34*_t39*_t43*_t44*_t65*(_t101 + _t78*_t99) - _t101) + 0.108e3*_t27*_t28*_t30*_t48*(my_piecewise3(_t10, 0, _t96) + my_piecewise3(_t17, 0, _t97)) - _t58 - _t60*_t95);
  const double dF_dgaa = _t105;
  const double dF_dgab = (0.1e1 / 0.16e2)*_t104;
  const double dF_dgbb = _t105;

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
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = gaa + 0.2e1*gab + gbb;
  const double _t23 = sqrt(_t22);
  const double _t24 = _t21*_t23;
  const double _t25 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t26 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t27 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t28 = _t26*_t27;
  const double _t29 = _t25*_t28;
  const double _t30 = _t24*_t29;
  const double _t31 = (M_PI * M_PI);
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = (_t20 * _t20 * _t20);
  const double _t34 = _t32*_t33;
  const double _t35 = 0.1e1 - M_LN2;
  const double _t36 = M_CBRT3;
  const double _t37 = 0.4e1*_t36;
  const double _t38 = (_t20 * _t20);
  const double _t39 = (0.1e1 / (_t38));
  const double _t41 = (0.1e1 / (_t35));
  const double _t42 = (0.1e1 / (_t33));
  const double _t43 = _t41*_t42;
  const double _t44 = _t31*_t43;
  const double _t49 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t50 = (M_PI * M_PI * M_CBRTPI);
  const double _t51 = _t49*_t50;
  const double _t52 = _t22*_t51;
  const double _t53 = _t41*_t52;
  const double _t57 = _t36*_t39;
  const double _t67 = _t3/(_t1 * POW_1_3(_t1));
  const double _t69 = _t7 - 0.1e1;
  const double _t70 = _t6*_t69;
  const double _t74 = 0.6e1*_t1;
  const double _t79 = _t13*_t18;
  const double _t80 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t81 = (0.2e1 / 0.3e1)*_t80;
  const double _t82 = -_t79*_t81;
  const double _t83 = (0.1e1 / (POW_1_3(na)));
  const double _t84 = _t12*_t6;
  const double _t85 = (0.2e1 / 0.3e1)*_t14;
  const double _t86 = _t85*(_t83 - _t84);
  const double _t87 = my_piecewise3(_t10, 0, _t86) + my_piecewise3(_t17, 0, _t82);
  const double _t92 = -_t6*_t9 <= 0;
  const double _t93 = -_t16*_t6 <= 0;
  const double _t94 = my_piecewise3(_t92, _t11, _t15) + my_piecewise3(_t93, _t11, _t19);
  const double _t95 = (0.1e1 / (_t94));
  const double _t97 = my_piecewise3(_t92, 0, _t86) + my_piecewise3(_t93, 0, _t82);
  const double _t98 = 0.18e2*_t97;
  const double _t100 = -_t5*_t6;
  const double _t101 = _t100 + 0.1e1;
  const double _t106 = (0.1e1 / (_t94 * _t94 * _t94));
  const double _t107 = _t106*_t41;
  const double _t108 = 0.48e2*_t107;
  const double _t114 = _t21*_t36;
  const double _t115 = 0.288e3*_t97;
  const double _t116 = 0.6e1*_t67;
  const double _t118 = 0.7e1*_t6;
  const double _t119 = 0.6e1*_t21;
  const double _t120 = _t118 + _t119*_t97;
  const double _t125 = 0.144e3*_t97;
  const double _t132 = (0.1e1 / (_t35 * _t35));
  const double _t133 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t134 = _t132*_t133;
  const double _t138 = _t106*_t39;
  const double _t140 = _t36*_t6;
  const double _t141 = 0.336e3*_t140;
  const double _t142 = _t22*_t41;
  const double _t145 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t146 = _t145*_t50;
  const double _t147 = 0.168e3*_t146;
  const double _t157 = _t7 + 0.1e1;
  const double _t158 = _t157*_t6;
  const double _t161 = _t12*_t13;
  const double _t162 = -_t161*_t81;
  const double _t163 = (0.1e1 / (POW_1_3(nb)));
  const double _t164 = _t18*_t6;
  const double _t165 = _t85*(_t163 - _t164);
  const double _t166 = my_piecewise3(_t10, 0, _t162) + my_piecewise3(_t17, 0, _t165);
  const double _t167 = my_piecewise3(_t92, 0, _t162) + my_piecewise3(_t93, 0, _t165);
  const double _t168 = 0.18e2*_t167;
  const double _t170 = _t100 - 0.1e1;
  const double _t175 = 0.288e3*_t167;
  const double _t176 = _t118 + _t119*_t167;
  const double _t179 = 0.144e3*_t167;
  const double _t189 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t192 = pow(_t1, -0.7e1 / 0.2e1);
  const double _t193 = pow(M_PI, 0.5e1 / 0.2e1)*_t192;
  const double _t195 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t196 = _t195*_t2;
  const double _t197 = _t196*_t49;
  const double _t198 = 0.16e2*_t197;
  const double _t199 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t200 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t201 = _t199*_t200;
  const double _t202 = 0.8e1*_t201;
  const double _t203 = pow(M_PI, 0.17e2 / 0.6e1);
  const double _t204 = pow(_t1, -0.35e2 / 0.6e1);
  const double _t205 = _t203*_t204;
  const double _t206 = pow(_t22, 0.3e1 / 0.2e1);
  const double _t217 = _t3*_t49;
  const double _t219 = -_t69;
  const double _t220 = (0.1e1 / (_t1 * _t1));
  const double _t224 = 0.6e1*_t6;
  const double _t225 = _t101*_t224;
  const double _t227 = _t219*_t224;
  const double _t229 = 0.12e2*_t1;
  const double _t237 = 0.288e3*_t67;
  const double _t240 = 0.1728e4*_t70;
  const double _t241 = (_t87 * _t87);
  const double _t244 = (0.10e2 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t245 = _t244*_t79;
  const double _t246 = 0.4e1*_t6;
  const double _t247 = (0.2e1 / 0.9e1)*_t14;
  const double _t248 = _t247*(0.5e1*_t12*_t220 - _t246*_t83 - 0.1e1/(na * POW_1_3(na)));
  const double _t249 = my_piecewise3(_t10, 0, _t248) + my_piecewise3(_t17, 0, _t245);
  const double _t251 = (0.1e1 / (_t94 * _t94));
  const double _t252 = _t107*_t31;
  const double _t259 = 0.6e1*_t95;
  const double _t260 = _t118 + _t259*_t97;
  const double _t261 = _t260*_t29;
  const double _t262 = _t23*_t95;
  const double _t263 = _t261*_t262;
  const double _t269 = _t36*_t95;
  const double _t277 = pow(_t94, -0.5e1);
  const double _t283 = (_t22 * _t22);
  const double _t284 = _t201*_t283;
  const double _t292 = _t120*_t30;
  const double _t293 = 0.36e2*_t21;
  const double _t294 = 0.72e2*_t39;
  const double _t295 = 0.91e2*_t220;
  const double _t296 = _t21*_t6;
  const double _t297 = _t296*_t87;
  const double _t298 = _t295 + 0.84e2*_t297;
  const double _t299 = _t119*_t23;
  const double _t305 = _t36*_t51;
  const double _t308 = pow(_t1, -0.7e1);
  const double _t309 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t315 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t200;
  const double _t316 = _t195*_t315;
  const double _t320 = 0.10368e5*_t114;
  const double _t321 = 0.31104e5*_t57;
  const double _t322 = _t140*_t21;
  const double _t323 = 0.48384e5*_t87;
  const double _t325 = 0.336e3*_t146;
  const double _t338 = _t134/pow(_t20, 0.5e1);
  const double _t339 = _t145*_t338;
  const double _t343 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)/(_t35 * _t35 * _t35);
  const double _t344 = _t343/pow(_t20, 0.8e1);
  const double _t345 = 0.2304e4*_t344;
  const double _t350 = my_piecewise3(_t92, 0, _t248) + my_piecewise3(_t93, 0, _t245);
  const double _t351 = 0.108e3*_t350;
  const double _t354 = (_t97 * _t97);
  const double _t370 = pow(_t20, -0.6e1);
  const double _t371 = _t134*_t370*_t87;
  const double _t375 = pow(_t94, -0.6e1);
  const double _t391 = _t322*_t97;
  const double _t394 = _t343*_t39;
  const double _t396 = _t106*_t134;
  const double _t399 = _t134*_t138;
  const double _t403 = _t145*_t399;
  const double _t405 = _t22*_t42;
  const double _t411 = 0.6e1*_t158;
  const double _t413 = _t5/(_t1 * _t1 * _t1);
  const double _t419 = (0.2e1 / 0.9e1)*_t13*_t80;
  const double _t420 = _t419*(-0.2e1*_t83 + 0.5e1*_t84);
  const double _t421 = _t419*(-0.2e1*_t163 + 0.5e1*_t164);
  const double _t422 = my_piecewise3(_t10, 0, _t420) + my_piecewise3(_t17, 0, _t421);
  const double _t423 = _t176*_t30;
  const double _t425 = _t166*_t87;
  const double _t426 = _t166*_t296;
  const double _t427 = _t295 + 0.42e2*_t297 + 0.42e2*_t426;
  const double _t434 = 0.24192e5*_t322;
  const double _t443 = my_piecewise3(_t92, 0, _t420) + my_piecewise3(_t93, 0, _t421);
  const double _t444 = 0.108e3*_t443;
  const double _t446 = _t167*_t97;
  const double _t451 = _t134*_t166*_t370;
  const double _t460 = _t118 + _t167*_t259;
  const double _t461 = _t29*_t460;
  const double _t462 = _t262*_t461;
  const double _t481 = _t161*_t244;
  const double _t482 = _t247*(-_t163*_t246 + 0.5e1*_t18*_t220 - 0.1e1/(nb * POW_1_3(nb)));
  const double _t483 = my_piecewise3(_t10, 0, _t481) + my_piecewise3(_t17, 0, _t482);
  const double _t484 = (_t166 * _t166);
  const double _t485 = _t295 + 0.84e2*_t426;
  const double _t490 = 0.48384e5*_t322;
  const double _t493 = my_piecewise3(_t92, 0, _t481) + my_piecewise3(_t93, 0, _t482);
  const double _t494 = 0.108e3*_t493;
  const double _t495 = (_t167 * _t167);
  const double _t514 = (0.1e1 / (_t23));
  const double _t515 = 0.6e1*_t514;
  const double _t524 = _t197*_t95;
  const double _t525 = 0.1152e4*_t97;
  const double _t530 = (0.1e1 / (_t94 * _t94 * _t94 * _t94));
  const double _t535 = pow(M_PI, 0.29e2 / 0.6e1)*_t204;
  const double _t538 = _t132*_t315;
  const double _t554 = 0.1152e4*_t167;
  const double _t563 = (M_PI * M_PI * M_PI)*_t22*_t308;
  const double _t564 = 0.14e2*_t205;
  const double _t566 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t569 = 0.3e1*_t201;
  const double _t571 = 0.3e1*_t41;
  const double _t572 = _t21*_t571;
  double _hc0[6];
  f_pw(p, _t4, _t7, _hc0);
  double _hc1[6];
  mbeta(p, _t4, (0.1e1 / 0.6e1)*_t30, _hc1);
  double _hc2[10];
  zvpbeint_ff(p, _t4, _t7, 0, _hc2);
  const double _t40 = 0.8e1*_hc0[0];
  const double _t45 = -_t40*_t44;
  const double _t46 = expm1(_t45);
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _t39*_t47;
  const double _t54 = _hc1[0]*_t53;
  const double _t55 = _t37 + _t48*_t54;
  const double _t56 = _t47*_t55;
  const double _t58 = _t54*_t57;
  const double _t59 = _t56*_t58;
  const double _t60 = _t55*_t58;
  const double _t61 = log1p((0.1e1 / 0.48e2)*_t60/((0.1e1 / 0.48e2)*_t59 + 0.1e1));
  const double _t62 = _t35*_t61;
  const double _t63 = _t34*_t62;
  const double _t64 = _t40 + _t63;
  const double _t65 = 0.36e2*_hc2[0];
  const double _t66 = _t64*_t65;
  const double _t68 = _hc2[6]*_t67;
  const double _t71 = 0.6e1*_hc2[3];
  const double _t72 = _t68 + _t70*_t71;
  const double _t73 = _t64*_t72;
  const double _t75 = _hc0[3]*_t67;
  const double _t76 = 0.48e2*_t75;
  const double _t77 = _hc0[1]*_t6;
  const double _t78 = 0.288e3*_t77;
  const double _t88 = _t59 + 0.48e2;
  const double _t89 = (0.1e1 / (_t88));
  const double _t90 = _t60*_t89 + 0.1e1;
  const double _t91 = (0.1e1 / (_t90));
  const double _t96 = _hc0[0]*_t95;
  const double _t99 = _t96*_t98;
  const double _t102 = 0.6e1*_t77;
  const double _t103 = _t101*_t102;
  const double _t104 = -_t103 + _t75;
  const double _t105 = _t104 + _t99;
  const double _t109 = _t105*_t108;
  const double _t110 = _hc1[0]*_t31;
  const double _t111 = exp(_t45);
  const double _t112 = _t111*_t56;
  const double _t113 = _t110*_t112;
  const double _t117 = _hc1[3]*_t116;
  const double _t121 = _hc1[1]*_t30;
  const double _t122 = _t117 + _t120*_t121;
  const double _t123 = _t122*_t39;
  const double _t124 = _t47*_t53;
  const double _t126 = _t43*_t47;
  const double _t127 = _t126*_t52;
  const double _t128 = _hc1[0]*_t127;
  const double _t129 = 0.48e2*_t111;
  const double _t130 = _t105*_t129;
  const double _t131 = (0.1e1 / (_t46 * _t46));
  const double _t135 = _hc1[0]*_t22;
  const double _t136 = _t135*_t49;
  const double _t137 = _t134*_t136;
  const double _t139 = _t131*_t137*_t138;
  const double _t143 = _hc1[0]*_t142;
  const double _t144 = _t143*_t48;
  const double _t148 = _t141 + _t144*_t147;
  const double _t149 = _t114*_t115 + _t123*_t124 + _t125*_t128 + _t130*_t139 + _t148;
  const double _t150 = _hc1[0]*_t149;
  const double _t151 = _t122*_t55;
  const double _t152 = _t150 + _t151;
  const double _t153 = _t109*_t113 + _t152;
  const double _t154 = _hc1[0]*_t153*_t22*_t36*_t39*_t41*_t47*_t49*_t50*_t55*_t89 - _t152;
  const double _t155 = _t154*_t2*_t20*_t22*_t36*_t49*_t89*_t91 + 0.108e3*_t32*_t35*_t38*_t61*_t87 - _t69*_t78 - _t76;
  const double _t156 = _hc2[0]*_t1;
  const double _t159 = _t158*_t71 + _t68;
  const double _t160 = _t159*_t64;
  const double _t169 = _t168*_t96;
  const double _t171 = _t102*_t170;
  const double _t172 = -_t171 + _t75;
  const double _t173 = _t169 + _t172;
  const double _t174 = _t108*_t173;
  const double _t177 = _t117 + _t121*_t176;
  const double _t178 = _t177*_t39;
  const double _t180 = _t129*_t173;
  const double _t181 = _t114*_t175 + _t124*_t178 + _t128*_t179 + _t139*_t180 + _t148;
  const double _t182 = _hc1[0]*_t181;
  const double _t183 = _t177*_t55;
  const double _t184 = _t182 + _t183;
  const double _t185 = _t113*_t174 + _t184;
  const double _t186 = _hc1[0]*_t185*_t22*_t36*_t39*_t41*_t47*_t49*_t50*_t55*_t89 - _t184;
  const double _t187 = -_t157*_t78 + 0.108e3*_t166*_t32*_t35*_t38*_t61 + _t186*_t2*_t20*_t22*_t36*_t49*_t89*_t91 - _t76;
  const double _t188 = _t89*_t91;
  const double _t190 = _hc1[1]*_t189;
  const double _t191 = _t190*_t24;
  const double _t194 = _t193*_t55;
  const double _t207 = _t190*_t206;
  const double _t208 = _t205*_t207;
  const double _t209 = _t126*_t208 + _t143*_t202*_t47*_t57 + _t198;
  const double _t210 = _t110*_t209;
  const double _t211 = _t191*_t194 + _t210;
  const double _t212 = _t211*_t89;
  const double _t213 = _t211 - _t212*_t59;
  const double _t214 = _t20*_t213*_t32;
  const double _t215 = _t156*_t188*_t214;
  const double _t216 = (0.1e1 / 0.32e2)*_t215;
  const double _t218 = 0.8e1*_hc2[6]*_t217;
  const double _t221 = 0.72e2*_hc2[3];
  const double _t222 = _t220*_t221;
  const double _t223 = _hc2[9]*_t67;
  const double _t226 = _hc2[8]*_t67;
  const double _t228 = 0.36e2*_t1*_t64;
  const double _t230 = _hc0[3]*_t217;
  const double _t231 = 0.2304e4*_t230;
  const double _t232 = _hc0[1]*_t220;
  const double _t233 = 0.20736e5*_t232;
  const double _t234 = _hc0[5]*_t67;
  const double _t235 = -_t234;
  const double _t236 = _hc0[4]*_t224;
  const double _t238 = _hc0[4]*_t67;
  const double _t239 = 0.6e1*_hc0[2];
  const double _t242 = _t32*_t62;
  const double _t243 = 0.7776e4*_t20*_t242;
  const double _t250 = 0.3888e4*_t242*_t38;
  const double _t253 = -_t252*_t40;
  const double _t254 = expm1(_t253);
  const double _t255 = (0.1e1 / (_t254));
  const double _t256 = _t251*_t255;
  const double _t257 = _t256*_t54;
  const double _t258 = _t257 + _t37;
  const double _t264 = _hc1[1]*_t263 + _t117;
  const double _t265 = _t110*_t255;
  const double _t266 = exp(_t253);
  const double _t267 = _t258*_t266;
  const double _t268 = _t265*_t267;
  const double _t270 = _t256*_t53;
  const double _t271 = _t107*_t255;
  const double _t272 = _hc1[0]*_t271*_t52;
  const double _t273 = (0.1e1 / (_t254 * _t254));
  const double _t274 = 0.48e2*_t266;
  const double _t275 = _t105*_t274;
  const double _t276 = _t273*_t275;
  const double _t278 = _t137*_t277;
  const double _t279 = _t143*_t256;
  const double _t280 = _t141 + _t147*_t279;
  const double _t281 = _t115*_t269 + _t125*_t272 + _t264*_t270 + _t276*_t278 + _t280;
  const double _t282 = _hc1[0]*_t281 + _t109*_t268 + _t258*_t264;
  const double _t285 = (0.1e1 / (_t88 * _t88));
  const double _t286 = _t195*_t285;
  const double _t287 = _t21*_t284*_t286*_t41/(_t90 * _t90);
  const double _t288 = _t188*_t2*_t49;
  const double _t289 = _t22*_t288*_t36;
  const double _t290 = _t154*_t289;
  const double _t291 = _hc1[5]*_t116;
  const double _t300 = _hc1[1]*_t29*_t299;
  const double _t301 = 0.288e3*_hc1[3]*_t217;
  const double _t302 = _hc1[4]*_t116;
  const double _t303 = _t292*(_hc1[2]*_t292 + _t302) + _t301;
  const double _t304 = _t116*(_hc1[4]*_t292 + _t291) + _t300*(_t241*_t294 - _t249*_t293 + _t298) + _t303;
  const double _t306 = _t305*_t55;
  const double _t307 = 0.2e1*_t122*_t149;
  const double _t310 = _hc1[0]*_t283;
  const double _t311 = _t131*_t55;
  const double _t312 = 0.6e1*_t132*_t285;
  const double _t313 = pow(M_PI, 0.7e1)*_t308*_t309*_t310*_t311*_t312;
  const double _t314 = _t142*_t48;
  const double _t317 = _t314*_t316*_t89;
  const double _t318 = _t153*_t317;
  const double _t319 = 0.2e1*_t318;
  const double _t324 = _t48*_t53;
  const double _t326 = _t142*_t47;
  const double _t327 = _t123*_t326;
  const double _t328 = 0.5184e4*_t128;
  const double _t329 = _t122*_t127;
  const double _t330 = 0.25920e5*_t309*_t47*_t54;
  const double _t331 = _t126*_t135*_t146;
  const double _t332 = _hc0[0]*_t21;
  const double _t333 = _t332*_t98;
  const double _t334 = -_t104 - _t333;
  const double _t335 = _t135*_t334;
  const double _t336 = _t111*_t131;
  const double _t337 = _t335*_t336;
  const double _t340 = _t337*_t339;
  const double _t341 = ((_t102*_t69 + _t333 + _t75) * (_t102*_t69 + _t333 + _t75));
  const double _t342 = _t136*_t336;
  const double _t346 = _t342*_t345;
  const double _t347 = 0.96e2*_t111;
  const double _t348 = _t131*_t22*_t49;
  const double _t349 = _t334*_t338*_t348;
  const double _t352 = -_t75;
  const double _t353 = _t102*_t219 + _t352;
  const double _t355 = 0.432e3*_hc0[0];
  const double _t356 = _t354*_t355;
  const double _t357 = -_t238;
  const double _t358 = _t239*_t6;
  const double _t359 = 0.72e2*_t232;
  const double _t360 = 0.8e1*_t230;
  const double _t361 = _t225*(_t101*_t358 + _t357) + _t359*_t69 + _t360 - _t67*(_t101*_t236 + _t235);
  const double _t362 = 0.288e3*_t342;
  const double _t363 = _t338*_t362;
  const double _t364 = (0.1e1 / (_t46 * _t46 * _t46));
  const double _t365 = _t136*_t364;
  const double _t366 = 0.4608e4*exp(-0.16e2*_hc0[0]*_t44);
  const double _t367 = _t344*_t366;
  const double _t368 = _t365*_t367;
  const double _t369 = _t337*_t49;
  const double _t372 = 0.40320e5*_t220*_t36 + 0.34272e5*_t144*_t50/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t373 = _hc1[0]*_t36;
  const double _t374 = _t373*_t51;
  const double _t376 = _t375*((0.6e1*_hc0[1]*_t219*_t6 - _t75 - _t99) * (0.6e1*_hc0[1]*_t219*_t6 - _t75 - _t99));
  const double _t377 = _t366*_t376;
  const double _t378 = (M_PI * M_PI * M_PI * M_PI)*_hc1[0];
  const double _t379 = _t132*_t378;
  const double _t380 = _t311*_t379;
  const double _t381 = 0.2304e4*_t376;
  const double _t382 = _t112*_t379;
  const double _t383 = _t105*_t347;
  const double _t384 = _t252*_t47;
  const double _t385 = _t151*_t384;
  const double _t386 = _t95*(_t103 + _t352);
  const double _t387 = 0.288e3*_t251*_t356 - 0.288e3*_t351*_t96 + 0.288e3*_t361 - 0.10368e5*_t386*_t97;
  const double _t388 = _t107*_t113;
  const double _t389 = _t116*(_hc1[4]*_t263 + _t291) + _t300*(-_t293*_t350 + _t294*_t354 + _t298) + _t303;
  const double _t390 = _t150*_t384;
  const double _t392 = _t264*_t314;
  const double _t393 = _t331*_t97;
  const double _t395 = _t342*_t394;
  const double _t397 = _t348*_t396;
  const double _t398 = _t123*_t397;
  const double _t400 = _t365*_t394;
  const double _t401 = _t135*_t336;
  const double _t402 = 0.16128e5*_t401;
  const double _t404 = _t105*_t403;
  const double _t406 = _hc1[0]*_t105*_t336*_t396*_t405*_t49;
  const double _t407 = _t55*_t89;
  const double _t408 = _t144*_t316*_t407;
  const double _t409 = _t188*_t32;
  const double _t410 = _t20*_t22*_t409;
  const double _t412 = _hc2[5]*_t411 + _t226;
  const double _t414 = _t218 + _t67*(_hc2[8]*_t411 + _t223);
  const double _t415 = _t72*_t74;
  const double _t416 = _t159*_t74;
  const double _t417 = _t158*_t239 + _t238;
  const double _t418 = _hc0[1]*_t413;
  const double _t424 = _t116*(_hc1[4]*_t423 + _t291);
  const double _t428 = _hc1[2]*_t423 + _t302;
  const double _t429 = _t292*_t428 + _t301;
  const double _t430 = _t300*(-_t293*_t422 + _t294*_t425 + _t427) + _t424 + _t429;
  const double _t431 = _t149*_t177;
  const double _t432 = _t122*_t181;
  const double _t433 = _t185*_t317;
  const double _t435 = _t178*_t326;
  const double _t436 = _t127*_t177;
  const double _t437 = 0.24192e5*_t331;
  const double _t438 = 0.8064e4*_t401;
  const double _t439 = _t168*_t332;
  const double _t440 = -_t172 - _t439;
  const double _t441 = _t339*_t440;
  const double _t442 = _t338*_t348*_t440;
  const double _t445 = _t102*_t157 + _t75;
  const double _t447 = _t355*_t446;
  const double _t448 = _t170*_t358 + _t357;
  const double _t449 = _t360 - _t67*(_t170*_t236 + _t235);
  const double _t450 = _t225*_t448 + 0.72e2*_t418 + _t449;
  const double _t452 = _t342*_t440;
  const double _t453 = _t366*_t380;
  const double _t454 = _t105*_t173*_t375;
  const double _t455 = 0.2304e4*_t382;
  const double _t456 = _t183*_t384;
  const double _t457 = _t95*(_t171 + _t352);
  const double _t458 = -_t168*_t386 + _t251*_t447 - _t444*_t96 + _t450 - _t457*_t98;
  const double _t459 = 0.288e3*_t388;
  const double _t463 = _t116*(_hc1[4]*_t462 + _t291);
  const double _t464 = _t300*(-_t293*_t443 + _t294*_t446 + _t427) + _t429 + _t463;
  const double _t465 = _t182*_t384;
  const double _t466 = _hc1[1]*_t462 + _t117;
  const double _t467 = _t314*_t466;
  const double _t468 = _t178*_t397;
  const double _t469 = _t362*_t399;
  const double _t470 = _t173*_t403;
  const double _t471 = 0.2304e4*_t395;
  const double _t472 = _t366*_t400;
  const double _t473 = _hc1[0]*_t173*_t336*_t396*_t405*_t49;
  const double _t474 = _t186*_t289;
  const double _t475 = _t173*_t274;
  const double _t476 = _t273*_t475;
  const double _t477 = _t175*_t269 + _t179*_t272 + _t270*_t466 + _t278*_t476 + _t280;
  const double _t478 = _hc1[0]*_t477 + _t174*_t268 + _t258*_t466;
  const double _t479 = _hc1[0]*_t22*_t251*_t255*_t36*_t41*_t478*_t49*_t50*_t55*_t89 - _t184;
  const double _t480 = _t231 + _t237*(_hc0[4]*_t411 + _t234);
  const double _t486 = _t301 + _t423*_t428;
  const double _t487 = _t300*(-_t293*_t483 + _t294*_t484 + _t485) + _t424 + _t486;
  const double _t488 = 0.2e1*_t177*_t181;
  const double _t489 = 0.2e1*_t433;
  const double _t491 = 0.48384e5*_t331;
  const double _t492 = ((_t439 + _t445) * (_t439 + _t445));
  const double _t496 = _t355*_t495;
  const double _t497 = _t157*_t359 + _t170*_t224*_t448 + _t449;
  const double _t498 = _t375*((_t169 + _t445) * (_t169 + _t445));
  const double _t499 = _t173*_t347;
  const double _t500 = -0.36e2*_t167*_t457 + _t251*_t496 - _t494*_t96 + _t497;
  const double _t501 = _t300*(-_t293*_t493 + _t294*_t495 + _t485) + _t463 + _t486;
  const double _t502 = _t214*_t65;
  const double _t503 = _t258*_t95;
  const double _t504 = _t190*_t193;
  const double _t505 = _t23*_t504;
  const double _t506 = _t201*_t373;
  const double _t507 = _t142*_t256;
  const double _t508 = _t198 + _t208*_t271 + 0.8e1*_t506*_t507;
  const double _t509 = _t110*_t508 + _t503*_t505;
  const double _t510 = _t509*_t89;
  const double _t511 = _t211 - _t374*_t507*_t510*_t55;
  const double _t512 = _t114*_t142*_t288*_t511;
  const double _t513 = _t209*_t31;
  const double _t516 = M_CBRT2*_hc1[4]*_t189*_t515/(pow(_t1, 0.5e1 / 0.2e1)*_t25);
  const double _t517 = 0.2e1*_hc1[1]*_t514;
  const double _t518 = _t29*_t517;
  const double _t519 = _hc1[2]*_t21;
  const double _t520 = _t197*_t519;
  const double _t521 = _t306*_t405;
  const double _t522 = _t42*_t505;
  const double _t523 = _t270*_t510*_t57;
  const double _t526 = _hc1[2]*_t524;
  const double _t527 = _t260*_t526 + _t261*_t517 + _t516;
  const double _t528 = _t271*_t284*_t36;
  const double _t529 = _t202*_t36*_t507;
  const double _t531 = _t255*_t41*_t530;
  const double _t532 = _t208*_t531;
  const double _t533 = _t22*_t271;
  const double _t534 = _t506*_t533;
  const double _t536 = _t132*_t207*_t375*_t535;
  const double _t537 = _t22*_t273;
  const double _t539 = 0.384e3*_t266*_t277*_t373*_t537*_t538;
  const double _t540 = 0.1344e4*_t145*_t196 + 0.1344e4*_t199*_t373*_t507/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + 0.168e3*_t203*_t207*_t271/pow(_t1, 0.41e2 / 0.6e1);
  const double _t541 = _t110*(_t105*_t539 + _t125*_t532 + _t264*_t529 + _t276*_t536 + _t524*_t525 + _t525*_t534 + _t527*_t528 + _t540);
  const double _t542 = sqrt(0.3e1)*_hc1[1]*_t206*_t256*_t43*_t535;
  const double _t543 = _t133*_t209*_t279*_t49*_t57*_t89;
  const double _t544 = _t530*_t55;
  const double _t545 = 0.2e1*_t273*_t286*_t310*_t39*_t509*_t538*_t544;
  const double _t546 = 0.48e2*pow(M_PI, 0.9e1 / 0.2e1)*_t190*_t192*_t23*_t267*_t531;
  const double _t547 = _t31*_t508;
  const double _t548 = _t258*_t269*_t52;
  const double _t549 = _t271*_t378*_t508;
  const double _t550 = _t262*_t504;
  const double _t551 = _t257*_t407*_t57;
  const double _t552 = _t188*(_t156*(-_t154*_t512 + 0.108e3*_t213*_t32*_t87 - _t34*(_t123*_t513 + _t149*_t522 - _t150*_t523 - _t151*_t523 + _t251*_t541 - _t282*_t407*_t542 - _t282*_t543 + _t282*_t545 + _t521*(_t120*_t518 + _t120*_t520 + _t516) - _t551*(_t105*_t546 + _t264*_t547 + _t275*_t549 + _t281*_t550 + _t527*_t548 + _t541))) - _t214*_t415 + _t502);
  const double _t553 = (0.1e1 / 0.1152e4)*_t552;
  const double _t555 = _t460*_t526 + _t461*_t517 + _t516;
  const double _t556 = _t110*(_t173*_t539 + _t179*_t532 + _t466*_t529 + _t476*_t536 + _t524*_t554 + _t528*_t555 + _t534*_t554 + _t540);
  const double _t557 = _t188*(_t156*(0.108e3*_t166*_t213*_t32 - _t186*_t512 - _t34*(_t178*_t513 + _t181*_t522 - _t182*_t523 - _t183*_t523 + _t251*_t556 - _t407*_t478*_t542 - _t478*_t543 + _t478*_t545 + _t521*(_t176*_t518 + _t176*_t520 + _t516) - _t551*(_t173*_t546 + _t466*_t547 + _t475*_t549 + _t477*_t550 + _t548*_t555 + _t556))) - _t214*_t416 + _t502);
  const double _t558 = (0.1e1 / 0.1152e4)*_t557;
  const double _t559 = _t190*_t194;
  const double _t560 = _t515*_t559;
  const double _t561 = 0.32e2*_t506;
  const double _t562 = _hc1[2]*_t39;
  const double _t565 = _t191*_t564 + _t561 + _t562*_t563;
  const double _t567 = _t41*_t559;
  const double _t568 = _t210*_t41;
  const double _t570 = _t55*_t569;
  const double _t573 = _t110*_t565;
  const double _t574 = _t28*_t517*_t566;
  const double _t575 = _t209*_t574;
  const double _t576 = _t188*_t572;
  const double _t577 = _t156*_t409;
  const double _t578 = _t577*(0.6e1*_hc1[0]*_t131*_t132*(_t211 * _t211)*_t22*_t285*_t36*_t42*_t49*_t50*_t55 + 0.3e1*_hc1[0]*_t21*_t31*_t41*_t47*_t565 + 0.2e1*_hc1[1]*_t209*_t26*_t27*_t514*_t566 + 0.3e1*_hc1[2]*_t199*_t200*_t21*_t55 - _t119*_t212*_t47*_t568 - 0.6e1*_t212*_t23*_t48*_t567 - (_t511 * _t511)*_t576 - _t560 - _t59*_t89*(_t47*_t572*_t573 + _t519*_t570 - _t560 + _t575));
  const double _t579 = (0.1e1 / 0.384e3)*_t578;
  const double _t580 = _t256*_t510;
  const double _t581 = -0.1e1 / 0.192e3*_t577*(_t20*(_t119*_t514*_t559 - _t21*_t575 + _t299*_t567*_t580 - _t312*_t374*(_t509 * _t509)*_t537*_t544 + _t374*_t407*_t533*(_hc1[2]*_t503*_t569 - _t258*_t504*_t515 + _t265*_t571*_t95*(_hc1[2]*_t251*_t563 + _t190*_t262*_t564 + _t561) + _t508*_t574) - _t48*_t571*_t573 - _t562*_t570 + 0.6e1*_t568*_t580) + _t213*_t511*_t576);

  const double zk = _hc2[0]*(_hc0[0] + (0.1e1 / 0.8e1)*_t63);
  const double dF_dna = (0.1e1 / 0.288e3)*_t155*_t156 + (0.1e1 / 0.288e3)*_t66 - 0.1e1 / 0.288e3*_t73*_t74;
  const double dF_dnb = (0.1e1 / 0.288e3)*_t156*_t187 - 0.1e1 / 0.288e3*_t160*_t74 + (0.1e1 / 0.288e3)*_t66;
  const double dF_dgaa = _t216;
  const double dF_dgab = (0.1e1 / 0.16e2)*_t215;
  const double dF_dgbb = _t216;
  const double d2F_dna2 = (0.1e1 / 0.10368e5)*_hc2[0]*_t1*(-_t219*_t233 + _t231 - _t237*(_t219*_t236 + _t235) + _t240*(_t238 + _t239*_t70) + _t241*_t243 + _t249*_t250 - _t287*((_hc1[0]*_t22*_t251*_t255*_t282*_t36*_t41*_t49*_t50*_t55*_t89 - _t152) * (_hc1[0]*_t22*_t251*_t255*_t282*_t36*_t41*_t49*_t50*_t55*_t89 - _t152)) + 0.216e3*_t290*_t87 + _t410*(-_t150*_t319 - _t151*_t319 + (_t153 * _t153)*_t313 + _t304*_t306 + _t305*_t307 + _t374*(-_t122*_t347*_t349 + _t241*_t321 + _t241*_t330 - _t249*_t320 - _t249*_t328 + _t304*_t324 + _t322*_t323 + _t323*_t331 + _t325*_t327 + 0.288e3*_t329*_t87 - 0.16128e5*_t340 - _t341*_t346 + _t341*_t368 + _t363*(-_t293*_t353*_t97 - _t332*_t351 + _t356*_t39 + _t361) - 0.13824e5*_t369*_t371 + _t372) - _t408*(_hc1[0]*(_t115*_t329 - _t320*_t350 + _t321*_t354 + _t324*_t389 + _t325*_t392 - _t328*_t350 + _t330*_t354 + _t342*_t387*_t399 + _t372 + _t377*_t400 - _t381*_t395 + _t383*_t398 + 0.48384e5*_t391 + 0.48384e5*_t393 + _t402*_t404 + 0.13824e5*_t406*_t97) + _t307 + _t377*_t380 - _t381*_t382 + _t383*_t385 + _t383*_t390 + _t387*_t388 + _t389*_t55))) + (0.1e1 / 0.144e3)*_hc2[0]*_t155 - 0.1e1 / 0.10368e5*_t155*_t229*_t72 - 0.1e1 / 0.10368e5*_t228*(-_t218 + _t219*_t222 - _t227*(_hc2[5]*_t227 - _t226) + _t67*(_hc2[8]*_t225 - _t223)) - 0.1e1 / 0.24e2*_t73;
  const double d2F_dna_dnb = -0.1e1 / 0.10368e5*_t155*_t416 + (0.1e1 / 0.10368e5)*_t155*_t65 + (0.1e1 / 0.10368e5)*_t156*(-_t154*_t287*_t479 + 0.108e3*_t166*_t290 + _t240*_t417 + _t243*_t425 + _t250*_t422 + _t410*(-_t150*_t433 - _t151*_t433 + _t153*_t185*_t313 - _t182*_t318 - _t183*_t318 + _t305*_t431 + _t305*_t432 + _t306*_t430 + _t374*(-_t122*_t129*_t442 - _t129*_t177*_t349 + _t147*_t327 + _t147*_t435 + 0.144e3*_t166*_t329 + _t166*_t434 + _t166*_t437 - _t320*_t422 + _t321*_t425 + _t324*_t430 - _t328*_t422 + _t330*_t425 + _t335*_t364*_t367*_t440*_t49 - 0.8064e4*_t340 - _t345*_t369*_t440 + _t363*(-_t168*_t21*_t353 + _t21*_t445*_t98 - _t332*_t444 + _t39*_t447 + _t450) - 0.6912e4*_t369*_t451 - 0.6912e4*_t371*_t452 + _t372 + _t434*_t87 + 0.144e3*_t436*_t87 + _t437*_t87 - _t438*_t441) - _t408*(_hc1[0]*(_t125*_t436 + _t130*_t468 + _t147*_t392 + _t147*_t467 + 0.6912e4*_t167*_t406 + _t167*_t434 + _t167*_t437 + _t179*_t329 + _t180*_t398 - _t320*_t443 + _t321*_t446 + _t324*_t464 - _t328*_t443 + _t330*_t446 + _t372 + 0.24192e5*_t391 + 0.24192e5*_t393 + _t404*_t438 + _t438*_t470 - _t454*_t471 + _t454*_t472 + _t458*_t469 + 0.6912e4*_t473*_t97) + _t130*_t456 + _t130*_t465 + _t180*_t385 + _t180*_t390 + _t431 + _t432 + _t453*_t454 - _t454*_t455 + _t458*_t459 + _t464*_t55)) + 0.20736e5*_t418 + 0.108e3*_t474*_t87 + _t480) - 0.1e1 / 0.48e2*_t160 - 0.1e1 / 0.10368e5*_t187*_t415 + (0.1e1 / 0.10368e5)*_t187*_t65 + (0.1e1 / 0.10368e5)*_t228*(_t221*_t413 + 0.6e1*_t412*_t70 + _t414) - 0.1e1 / 0.48e2*_t73;
  const double d2F_dnb2 = (0.1e1 / 0.144e3)*_hc2[0]*_t187 + (0.1e1 / 0.10368e5)*_t156*(_t157*_t233 + 0.1728e4*_t158*_t417 + 0.216e3*_t166*_t474 + _t243*_t484 + _t250*_t483 - _t287*(_t479 * _t479) + _t410*(-_t182*_t489 - _t183*_t489 + (_t185 * _t185)*_t313 + _t305*_t488 + _t306*_t487 + _t374*(0.288e3*_t166*_t436 + _t166*_t490 + _t166*_t491 - _t177*_t347*_t442 - _t320*_t483 + _t321*_t484 + _t324*_t487 + _t325*_t435 - _t328*_t483 + _t330*_t484 - _t346*_t492 + _t363*(_t167*_t293*_t445 - _t332*_t494 + _t39*_t496 + _t497) + _t368*_t492 + _t372 - _t402*_t441 - 0.13824e5*_t451*_t452) - _t408*(_hc1[0]*(0.13824e5*_t167*_t473 + _t167*_t490 + _t167*_t491 + _t175*_t436 - _t320*_t493 + _t321*_t495 + _t324*_t501 + _t325*_t467 - _t328*_t493 + _t330*_t495 + _t372 + _t402*_t470 + _t468*_t499 + _t469*_t500 - _t471*_t498 + _t472*_t498) + _t453*_t498 - _t455*_t498 + _t456*_t499 + _t459*_t500 + _t465*_t499 + _t488 + _t501*_t55)) + _t480) - 0.1e1 / 0.10368e5*_t159*_t187*_t229 - 0.1e1 / 0.24e2*_t160 + (0.1e1 / 0.10368e5)*_t228*(_t157*_t222 + _t411*_t412 + _t414);
  const double d2F_dna_dgaa = _t553;
  const double d2F_dna_dgab = (0.1e1 / 0.576e3)*_t552;
  const double d2F_dna_dgbb = _t553;
  const double d2F_dnb_dgaa = _t558;
  const double d2F_dnb_dgab = (0.1e1 / 0.576e3)*_t557;
  const double d2F_dnb_dgbb = _t558;
  const double d2F_dgaa2 = _t579;
  const double d2F_dgaa_dgab = _t581;
  const double d2F_dgaa_dgbb = _t579;
  const double d2F_dgab2 = (0.1e1 / 0.96e2)*_t578;
  const double d2F_dgab_dgbb = _t581;
  const double d2F_dgbb2 = _t579;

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
