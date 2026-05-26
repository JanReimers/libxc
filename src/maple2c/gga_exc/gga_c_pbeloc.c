/*
  Generated from python/gga_exc/gga_c_pbeloc.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_pbeloc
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
  const double _t7 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t6*gaa/((_t2 * _t2)*(na * na * POW_1_3(na)));
  const double _t8 = _t7/expm1(-_hc0[0]*_t3*_t6/_t5);
  const double _t10 = (0.1e1 / 0.768e3)*_t9*(_t8 + 0.16e2*_t9);

  const double zk = _hc0[0] + _t4*_t5*log1p(_t10*_t7/(_t10*_t8 + 0.1e1))/_t3;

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
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(na);
  const double _t4 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t5 = sqrt(gaa)/_t4;
  const double _t6 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t5;
  const double _t7 = (M_PI * M_PI);
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = 0.1e1 - M_LN2;
  const double _t10 = (_t4 * _t4 * _t4);
  const double _t12 = (0.1e1 / (_t9));
  const double _t13 = _t12/_t10;
  const double _t17 = (M_PI * M_PI * M_CBRTPI);
  const double _t18 = (0.1e1 / (_t4 * _t4));
  const double _t19 = _t12*_t17*_t18;
  const double _t22 = M_CBRT3;
  const double _t23 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t24 = 0.16e2*_t22;
  const double _t32 = _t2/(na * POW_1_3(na));
  const double _t35 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t37 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[6];
  f_pw(p, _t3, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t3, (0.1e1 / 0.12e2)*_t6/pow(na, 0.7e1 / 0.6e1), _hc1);
  const double _t11 = _hc1[0]*gaa;
  const double _t14 = -_hc0[0]*_t13*_t7;
  const double _t15 = expm1(_t14);
  const double _t16 = (0.1e1 / (_t15));
  const double _t20 = _t16*_t19;
  const double _t21 = _t11*_t20;
  const double _t25 = _t21*_t23 + _t24;
  const double _t26 = _t23*_t25;
  const double _t27 = _t22*_t26;
  const double _t28 = _t21*_t27;
  const double _t29 = _t19*_t27;
  const double _t30 = _hc0[0] + _t10*_t8*_t9*log1p((0.1e1 / 0.768e3)*_t11*_t29/((0.1e1 / 0.768e3)*_t28 + 0.1e1));
  const double _t31 = 0.12e2*_hc0[3];
  const double _t33 = _t22*(0.7e1*_hc1[1]*_t6/pow(na, 0.13e2 / 0.6e1) + 0.12e2*_hc1[3]*_t32);
  const double _t34 = _t26*_t33;
  const double _t36 = POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI)*_t31*exp(_t14);
  const double _t38 = _hc1[0]*(_t11*_t36/((_t15 * _t15)*pow(_t4, 0.5e1)*(_t9 * _t9)*pow(na, 0.6e1)) + _t20*_t33*_t37*gaa + 0.336e3*_t21*_t22/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.2688e4*_t35/(na * na * na * POW_1_3(na)));
  const double _t39 = (0.1e1 / ((_t28 + 0.768e3)));
  const double _t40 = _t13*_t16;
  const double _t41 = _t39*gaa;
  const double _t42 = _hc1[0]*_t41;
  const double _t43 = _t4/(_t29*_t42 + 0.1e1);
  const double _t44 = pow(0.3e1, 0.1e1 / 0.6e1)*_hc1[1];
  const double _t45 = _hc1[0]*_t7*(0.128e3*_t1*_t23*_t35 + (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t11*_t12*_t16*_t18*_t24*_t37 + pow(M_PI, 0.17e2 / 0.6e1)*_t40*_t44*pow(gaa, 0.3e1 / 0.2e1)/pow(na, 0.35e2 / 0.6e1)) + pow(M_PI, 0.5e1 / 0.2e1)*_t25*_t44*_t5/pow(na, 0.7e1 / 0.2e1);

  const double zk = _t30;
  const double dF_dna = _t30 - 0.1e1 / 0.72e2*na*(-_t1*_t41*_t43*(_hc1[0]*_t12*_t16*_t18*_t22*_t23*_t25*_t39*gaa*(_hc1[0]*_t25*_t36*_t40/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t17*_t34 + _t17*_t38) - _t34 - _t38) + _t31*_t32);
  const double dF_dgaa = (0.1e1 / 0.8e1)*_t39*_t43*_t8*na*(-_t20*_t27*_t42*_t45 + _t45);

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
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = pow(na, -0.7e1 / 0.6e1);
  const double _t6 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t7 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t8 = _t6*_t7;
  const double _t9 = sqrt(gaa);
  const double _t10 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11*_t9;
  const double _t13 = _t12*_t8;
  const double _t14 = (M_PI * M_PI);
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = 0.1e1 - M_LN2;
  const double _t17 = (_t10 * _t10 * _t10);
  const double _t18 = (0.1e1 / (_t16));
  const double _t19 = (0.1e1 / (_t17));
  const double _t20 = _t18*_t19;
  const double _t25 = (0.1e1 / (_t10 * _t10));
  const double _t26 = _t25*gaa;
  const double _t27 = _t18*_t26;
  const double _t29 = (M_PI * M_PI * M_CBRTPI);
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t31 = M_CBRT3;
  const double _t32 = 0.16e2*_t31;
  const double _t34 = _t27*_t29;
  const double _t44 = (0.1e1 / (na * POW_1_3(na)));
  const double _t45 = 0.12e2*_t44;
  const double _t46 = _t3*_t45;
  const double _t47 = pow(na, -0.13e2 / 0.6e1);
  const double _t49 = 0.7e1*_t13;
  const double _t53 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t54 = _t53/(na * na * na * POW_1_3(na));
  const double _t56 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t58 = POW_1_3(0.18e2);
  const double _t59 = (M_PI * M_PI * M_PI * M_PI);
  const double _t63 = pow(na, -0.6e1);
  const double _t64 = pow(_t10, -0.5e1);
  const double _t65 = (0.1e1 / (_t16 * _t16));
  const double _t73 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t91 = pow(M_PI, 0.5e1 / 0.2e1);
  const double _t92 = _t12*_t91;
  const double _t93 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t97 = _t2*_t53;
  const double _t98 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t99 = _t73*_t98;
  const double _t102 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t111 = _t10*_t15;
  const double _t114 = 0.1152e4*_t30;
  const double _t115 = _t11*_t18;
  const double _t116 = (gaa * gaa);
  const double _t121 = pow(na, -0.5e1);
  const double _t122 = 0.432e3*_t121;
  const double _t123 = pow(_t10, -0.6e1);
  const double _t124 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t129 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t135 = pow(na, -0.7e1);
  const double _t137 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t138 = 0.432e3*_t137;
  const double _t141 = _t47*_t49;
  const double _t144 = 0.2e1*_t29;
  const double _t147 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t149 = 0.3e1*_t115;
  const double _t153 = M_CBRT2;
  const double _t156 = _t2*_t54;
  const double _t157 = (0.1e1 / (_t9));
  const double _t158 = 0.12e2*_t157;
  const double _t169 = pow(M_PI, 0.13e2 / 0.6e1);
  double _hc0[6];
  f_pw(p, _t4, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t4, (0.1e1 / 0.12e2)*_t13*_t5, _hc1);
  const double _t21 = _hc0[0]*_t14*_t20;
  const double _t22 = -_t21;
  const double _t23 = expm1(_t22);
  const double _t24 = (0.1e1 / (_t23));
  const double _t28 = _t24*_t27;
  const double _t33 = _hc1[0]*_t24;
  const double _t35 = _t30*_t33*_t34 + _t32;
  const double _t36 = _t30*_t35;
  const double _t37 = _t29*_t36;
  const double _t38 = _hc1[0]*_t31;
  const double _t39 = _t37*_t38;
  const double _t40 = _t28*_t39;
  const double _t41 = _t27*_t39;
  const double _t42 = _hc0[0] + _t15*_t16*_t17*log1p((0.1e1 / 0.768e3)*_t41/((0.1e1 / 0.768e3)*_t40 + 0.1e1));
  const double _t43 = _hc0[3]*_t3;
  const double _t48 = _hc1[1]*_t47;
  const double _t50 = _hc1[3]*_t46 + _t48*_t49;
  const double _t51 = _t31*_t50;
  const double _t52 = _t36*_t51;
  const double _t55 = _t24*_t34;
  const double _t57 = _t38*_t56;
  const double _t60 = _hc0[3]*_t59;
  const double _t61 = _t58*_t60;
  const double _t62 = 0.12e2*_t61;
  const double _t66 = exp(_t22);
  const double _t67 = _t65*_t66;
  const double _t68 = (0.1e1 / (_t23 * _t23));
  const double _t69 = _hc1[0]*gaa;
  const double _t70 = _t68*_t69;
  const double _t71 = _t64*_t67*_t70;
  const double _t72 = _t63*_t71;
  const double _t74 = _t51*_t55*_t73 + 0.2688e4*_t54 + 0.336e3*_t55*_t57 + _t62*_t72;
  const double _t75 = _hc1[0]*_t74;
  const double _t76 = _t40 + 0.768e3;
  const double _t77 = (0.1e1 / (_t76));
  const double _t78 = _t29*_t52;
  const double _t79 = _t66/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t80 = _t33*_t35;
  const double _t81 = _t20*_t80;
  const double _t82 = _t29*_t75;
  const double _t83 = _t62*_t79*_t81 + _t78 + _t82;
  const double _t84 = -_hc1[0]*_t18*_t24*_t25*_t30*_t31*_t35*_t77*_t83*gaa + _t52 + _t75;
  const double _t85 = -_t84;
  const double _t86 = _t41*_t77 + 0.1e1;
  const double _t87 = _t77/_t86;
  const double _t88 = _t87*gaa;
  const double _t89 = _t2*_t88;
  const double _t90 = _t10*_t89;
  const double _t94 = _hc1[1]*_t93;
  const double _t95 = _t94/pow(na, 0.7e1 / 0.2e1);
  const double _t96 = _t35*_t95;
  const double _t100 = pow(M_PI, 0.17e2 / 0.6e1)*_t94;
  const double _t101 = _t100/pow(na, 0.35e2 / 0.6e1);
  const double _t103 = _t20*_t24;
  const double _t104 = _t102*_t103;
  const double _t105 = _t101*_t104 + _t27*_t32*_t33*_t99 + 0.128e3*_t30*_t97;
  const double _t106 = _hc1[0]*_t14;
  const double _t107 = _t105*_t106;
  const double _t108 = _t107 + _t92*_t96;
  const double _t109 = _t108*_t77;
  const double _t110 = _t108 - _t109*_t40;
  const double _t112 = _t110*_t111;
  const double _t113 = _t87*na;
  const double _t117 = (0.1e1 / (_t76 * _t76));
  const double _t118 = _t116*_t117;
  const double _t119 = _t28*_t83;
  const double _t120 = _t119*_t77;
  const double _t125 = ((_hc0[3]) * (_hc0[3]))*_t124;
  const double _t126 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t123*_t125;
  const double _t127 = _t1*_t44*_t66;
  const double _t128 = 0.24e2*_t50;
  const double _t130 = _hc0[5]*_t124;
  const double _t131 = _t66*_t81;
  const double _t132 = 0.864e3*exp(-0.2e1*_t21);
  const double _t133 = _t65*_t68;
  const double _t134 = _t28*_t98;
  const double _t136 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc0[3]*_t58;
  const double _t139 = pow(M_PI, 0.6e1)*_t125/(pow(_t10, 0.8e1)*(_t16 * _t16 * _t16));
  const double _t140 = _t67*_t68;
  const double _t142 = _t31*(0.1092e4*_hc1[1]*_t13/pow(na, 0.19e2 / 0.6e1) + _hc1[3]*_t114*_t3 + _t141*(_hc1[2]*_t141 + _hc1[4]*_t46) + _t46*(_hc1[4]*_t141 + _hc1[5]*_t46));
  const double _t143 = _t28*_t99;
  const double _t145 = _t106*(_t128*_t136*_t140*_t63*_t64*gaa + _t130*_t138*_t59*_t71 + _t132*_t137*_t139*_t69/(_t23 * _t23 * _t23) + 0.137088e6*_t134*_t38/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.672e3*_t134*_t51*_t56 + 0.9216e4*_t135*_t136*_t71 - _t138*_t139*_t66*_t70 + _t142*_t143 + 0.645120e6*_t97/(na * na * na * na * POW_1_3(na))) + _t142*_t37 + _t144*_t50*_t74;
  const double _t146 = _t40*_t77;
  const double _t148 = _t118*_t133*_t147;
  const double _t150 = _t107*_t77;
  const double _t151 = 0.3e1*_t109*_t28;
  const double _t152 = 0.36e2*_hc0[3];
  const double _t154 = sqrt(0.3e1)*_hc1[1]*_t153;
  const double _t155 = _t18*_t24*_t9;
  const double _t159 = _hc1[2]*_t11;
  const double _t160 = _t31*(_hc1[4]*_t153*_t158*_t93/(_t7*pow(na, 0.5e1 / 0.2e1)) + 0.7e1*_t156*_t159 + 0.28e2*_t157*_t48*_t8);
  const double _t161 = 0.3e1*_t106;
  const double _t162 = _hc1[1]*_t5*_t6;
  const double _t163 = 0.3e1*_t105*_t14*_t50 + 0.3e1*_t11*_t160*_t37*gaa + _t161*(0.12e2*pow(M_PI, 0.9e1 / 0.2e1)*_hc0[3]*_t102*_t123*_t140*_t154/pow(na, 0.43e2 / 0.6e1) + 0.336e3*_t100*_t104/pow(na, 0.41e2 / 0.6e1) + _t103*_t116*_t160*_t99 + 0.5376e4*_t134*_t57 + 0.192e3*_t136*_t72 + _t143*_t32*_t50 + 0.21504e5*_t156) + _t162*_t74*_t92;
  const double _t164 = 0.3e1*_t35;
  const double _t165 = 0.6e1*_t108;
  const double _t166 = _t91*_t96;
  const double _t167 = _t158*_t166;
  const double _t168 = (M_PI * M_PI * M_PI)*_hc1[2]*_t135*_t26 + 0.28e2*_t101*_t12 + 0.128e3*_t38*_t99;
  const double _t170 = _t115*_t24;

  const double zk = _t42;
  const double dF_dna = _t42 - 0.1e1 / 0.72e2*na*(_t43*_t45 - _t85*_t90);
  const double dF_dgaa = (0.1e1 / 0.8e1)*_t112*_t113;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t43*_t44 - 0.1e1 / 0.36e2*_t84*_t90 + (0.1e1 / 0.5184e4)*na*(0.144e3*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[5]/((M_CBRTPI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na))) + _t111*_t88*(-_t120*_t144*_t52 - 0.2e1*_t120*_t82 + _t144*_t148*_t36*_t38*(_t83 * _t83) + _t145 - _t146*(_hc1[0]*_t121*_t126*_t132*_t133*_t35 + 0.24e2*_t103*_t127*_t60*_t75 + _t103*_t128*_t35*_t61*_t79 - _t122*_t126*_t67*_t80 + _t122*_t129*_t130*_t131 + 0.1152e4*_t131*_t61*_t73 + _t145)) + _t114*_t43 - _t115*_t118*(_t85 * _t85)*_t98/(_t86 * _t86));
  const double d2F_dna_dgaa = (0.1e1 / 0.1728e4)*_t87*(0.216e3*_t112 + na*(_t110*_t149*_t84*_t89 - _t111*(-_t104*_t164*_t77*_t83*_t91*_t95 - 0.3e1*_t119*_t150 - _t146*(_t105*_t127*_t129*_t152*_t20*_t33 + pow(M_PI, 0.25e2 / 0.6e1)*_t147*_t152*_t154*_t155*_t35*_t66/pow(na, 0.29e2 / 0.6e1) + _t163) + _t148*_t165*_t39*_t83 - _t151*_t78 - _t151*_t82 + _t163)));
  const double d2F_dgaa2 = (0.1e1 / 0.192e3)*_t113*_t15*(0.6e1*_hc1[0]*(_t108 * _t108)*_t117*_t19*_t29*_t30*_t31*_t35*_t65*_t68*gaa + 0.3e1*_hc1[0]*_t11*_t14*_t168*_t18*_t24 + 0.2e1*_hc1[1]*_t105*_t157*_t169*_t5*_t6 + 0.3e1*_hc1[2]*_t11*_t35*_t73*_t98 - (_t110 * _t110)*_t149*_t87 - _t146*(0.2e1*_t105*_t157*_t162*_t169 + _t159*_t164*_t99 + _t161*_t168*_t170 - _t167) - _t150*_t165*_t170 - _t155*_t165*_t166*_t25*_t77 - _t167);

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
  const double _t4 = gaa + 0.2e1*gab + gbb;
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t8 = my_piecewise3(-_t3*(_t5 - 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t5 - 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t9 = (M_PI * M_PI);
  const double _t10 = 0.1e1 - M_LN2;
  const double _t11 = (_t8 * _t8 * _t8);
  const double _t12 = (0.1e1 / (_t10));
  const double _t15 = M_CBRT3;
  double _hc0[6];
  f_pw(p, _t2, _t3*(na - nb), _hc0);
  double _hc1[6];
  mbeta(p, _t2, (0.1e1 / 0.6e1)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(_t4)/(pow(_t1, 0.7e1 / 0.6e1)*_t8), _hc1);
  const double _t13 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t12*_t4/((_t1 * _t1 * POW_1_3(_t1))*(_t8 * _t8));
  const double _t14 = _t13/expm1(-0.8e1*_hc0[0]*_t12*_t9/_t11);
  const double _t16 = (0.1e1 / 0.48e2)*_t15*(_t14 + 0.4e1*_t15);

  const double zk = _hc0[0] + (0.1e1 / 0.8e1)*_t10*_t11*log1p(_t13*_t16/(_t14*_t16 + 0.1e1))/_t9;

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
  const double _t35 = _t34/_t25;
  const double _t42 = M_CBRT3;
  const double _t49 = _t3/(_t1 * POW_1_3(_t1));
  const double _t54 = (0.2e1 / 0.3e1)*_t13/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t55 = -_t18*_t54;
  const double _t56 = (0.2e1 / 0.3e1)*_t14;
  const double _t57 = _t56*(-_t12*_t6 + (0.1e1 / (POW_1_3(na))));
  const double _t60 = -_t5*_t6;
  const double _t62 = -_t16*_t6 <= 0;
  const double _t63 = -_t6*_t9 <= 0;
  const double _t64 = my_piecewise3(_t62, 0, _t55) + my_piecewise3(_t63, 0, _t57);
  const double _t65 = my_piecewise3(_t62, _t11, _t19) + my_piecewise3(_t63, _t11, _t15);
  const double _t71 = 0.288e3*_t21*_t42;
  const double _t73 = 0.7e1*_t6;
  const double _t74 = 0.6e1*_t21;
  const double _t77 = _t22*_t29;
  const double _t86 = (0.1e1 / 0.288e3)*_t1;
  const double _t87 = -_t12*_t54;
  const double _t88 = _t56*(-_t18*_t6 + (0.1e1 / (POW_1_3(nb))));
  const double _t89 = my_piecewise3(_t62, 0, _t88) + my_piecewise3(_t63, 0, _t87);
  double _hc0[6];
  f_pw(p, _t4, _t7, _hc0);
  double _hc1[6];
  mbeta(p, _t4, (0.1e1 / 0.6e1)*_t24, _hc1);
  const double _t32 = _hc1[0]*_t22*_t29*_t31;
  const double _t36 = -0.8e1*_hc0[0]*_t26*_t35;
  const double _t37 = expm1(_t36);
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = _t34*_t38;
  const double _t40 = _t33*_t39;
  const double _t41 = _t32*_t40;
  const double _t43 = _t41 + 0.4e1*_t42;
  const double _t44 = _t42*_t43;
  const double _t45 = _t41*_t44;
  const double _t46 = _t32*_t33*_t34*_t44;
  const double _t47 = log1p((0.1e1 / 0.48e2)*_t46/((0.1e1 / 0.48e2)*_t45 + 0.1e1));
  const double _t48 = _hc0[0] + (0.1e1 / 0.8e1)*_t25*_t27*_t28*_t47;
  const double _t50 = _hc0[3]*_t49;
  const double _t51 = 0.48e2*_t50;
  const double _t52 = _hc0[1]*_t6;
  const double _t53 = 0.288e3*_t52;
  const double _t58 = (0.1e1 / ((_t45 + 0.48e2)));
  const double _t59 = (0.1e1 / ((_t46*_t58 + 0.1e1)));
  const double _t61 = 0.6e1*_t52;
  const double _t66 = 0.18e2*_hc0[0]/_t65;
  const double _t67 = 0.48e2*exp(_t36)/(_t65 * _t65 * _t65);
  const double _t68 = _t67*(_t50 - _t61*(_t60 + 0.1e1) + _t64*_t66);
  const double _t69 = _hc1[0]*_t26;
  const double _t70 = _t39*_t43*_t69;
  const double _t72 = 0.6e1*_hc1[3]*_t49;
  const double _t75 = _hc1[1]*_t24;
  const double _t76 = _t72 + _t75*(_t64*_t74 + _t73);
  const double _t78 = _t31*_t40;
  const double _t79 = _t77*_t78;
  const double _t80 = _t35*_t38;
  const double _t81 = 0.144e3*_hc1[0]*_t33*_t77*_t80;
  const double _t82 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t32/((_t28 * _t28)*(_t37 * _t37));
  const double _t83 = _hc1[0]*_t22;
  const double _t84 = 0.336e3*_t42*_t6 + 0.168e3*_t78*_t83/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t85 = _hc1[0]*(_t64*_t71 + _t64*_t81 + _t68*_t82 + _t76*_t79 + _t84) + _t43*_t76;
  const double _t90 = _t67*(_t50 - _t61*(_t60 - 0.1e1) + _t66*_t89);
  const double _t91 = _t72 + _t75*(_t73 + _t74*_t89);
  const double _t92 = _hc1[0]*(_t71*_t89 + _t79*_t91 + _t81*_t89 + _t82*_t90 + _t84) + _t43*_t91;
  const double _t93 = pow(0.3e1, 0.1e1 / 0.6e1)*_hc1[1];
  const double _t94 = _t69*(0.16e2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2*_t29 + 0.8e1*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t31*_t39*_t42*_t83/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + pow(M_PI, 0.17e2 / 0.6e1)*pow(_t22, 0.3e1 / 0.2e1)*_t80*_t93/pow(_t1, 0.35e2 / 0.6e1)) + pow(M_PI, 0.5e1 / 0.2e1)*_t23*_t43*_t93/pow(_t1, 0.7e1 / 0.2e1);
  const double _t95 = _t1*_t20*_t27*_t58*_t59*(-_t45*_t58*_t94 + _t94);
  const double _t96 = (0.1e1 / 0.32e2)*_t95;

  const double zk = _t48;
  const double dF_dna = _t48 + _t86*(_t2*_t20*_t22*_t29*_t42*_t58*_t59*(_hc1[0]*_t22*_t29*_t31*_t33*_t34*_t38*_t42*_t43*_t58*(_t68*_t70 + _t85) - _t85) + 0.108e3*_t27*_t28*_t30*_t47*(my_piecewise3(_t10, 0, _t57) + my_piecewise3(_t17, 0, _t55)) - _t51 - _t53*(_t7 - 0.1e1));
  const double dF_dnb = _t48 + _t86*(_t2*_t20*_t22*_t29*_t42*_t58*_t59*(_hc1[0]*_t22*_t29*_t31*_t33*_t34*_t38*_t42*_t43*_t58*(_t70*_t90 + _t92) - _t92) + 0.108e3*_t27*_t28*_t30*_t47*(my_piecewise3(_t10, 0, _t87) + my_piecewise3(_t17, 0, _t88)) - _t51 - _t53*(_t7 + 0.1e1));
  const double dF_dgaa = _t96;
  const double dF_dgab = (0.1e1 / 0.16e2)*_t95;
  const double dF_dgbb = _t96;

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
  const double _t40 = (0.1e1 / (_t35));
  const double _t41 = (0.1e1 / (_t33));
  const double _t42 = _t40*_t41;
  const double _t48 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t49 = (M_PI * M_PI * M_CBRTPI);
  const double _t50 = _t48*_t49;
  const double _t51 = _t22*_t50;
  const double _t52 = _t40*_t51;
  const double _t56 = _t36*_t39;
  const double _t63 = _t3/(_t1 * POW_1_3(_t1));
  const double _t66 = _t7 - 0.1e1;
  const double _t69 = _t13*_t18;
  const double _t70 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t71 = (0.2e1 / 0.3e1)*_t70;
  const double _t72 = -_t69*_t71;
  const double _t73 = (0.1e1 / (POW_1_3(na)));
  const double _t74 = _t12*_t6;
  const double _t75 = (0.2e1 / 0.3e1)*_t14;
  const double _t76 = _t75*(_t73 - _t74);
  const double _t77 = my_piecewise3(_t10, 0, _t76) + my_piecewise3(_t17, 0, _t72);
  const double _t82 = -_t6*_t9 <= 0;
  const double _t83 = -_t16*_t6 <= 0;
  const double _t84 = my_piecewise3(_t82, _t11, _t15) + my_piecewise3(_t83, _t11, _t19);
  const double _t85 = (0.1e1 / (_t84));
  const double _t87 = my_piecewise3(_t82, 0, _t76) + my_piecewise3(_t83, 0, _t72);
  const double _t88 = 0.18e2*_t87;
  const double _t90 = -_t5*_t6;
  const double _t91 = _t90 + 0.1e1;
  const double _t96 = (0.1e1 / (_t84 * _t84 * _t84));
  const double _t97 = _t40*_t96;
  const double _t98 = 0.48e2*_t97;
  const double _t104 = _t21*_t36;
  const double _t105 = 0.288e3*_t87;
  const double _t106 = 0.6e1*_t63;
  const double _t108 = 0.7e1*_t6;
  const double _t109 = 0.6e1*_t21;
  const double _t110 = _t108 + _t109*_t87;
  const double _t115 = 0.144e3*_t87;
  const double _t122 = (0.1e1 / (_t35 * _t35));
  const double _t123 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t124 = _t122*_t123;
  const double _t128 = _t39*_t96;
  const double _t130 = _t36*_t6;
  const double _t131 = 0.336e3*_t130;
  const double _t132 = _t22*_t40;
  const double _t135 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t136 = _t135*_t49;
  const double _t137 = 0.168e3*_t136;
  const double _t145 = (0.1e1 / 0.288e3)*_t1;
  const double _t146 = _t7 + 0.1e1;
  const double _t148 = _t12*_t13;
  const double _t149 = -_t148*_t71;
  const double _t150 = (0.1e1 / (POW_1_3(nb)));
  const double _t151 = _t18*_t6;
  const double _t152 = _t75*(_t150 - _t151);
  const double _t153 = my_piecewise3(_t10, 0, _t149) + my_piecewise3(_t17, 0, _t152);
  const double _t154 = my_piecewise3(_t82, 0, _t149) + my_piecewise3(_t83, 0, _t152);
  const double _t155 = 0.18e2*_t154;
  const double _t157 = _t90 - 0.1e1;
  const double _t162 = 0.288e3*_t154;
  const double _t163 = _t108 + _t109*_t154;
  const double _t166 = 0.144e3*_t154;
  const double _t174 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t177 = pow(_t1, -0.7e1 / 0.2e1);
  const double _t178 = pow(M_PI, 0.5e1 / 0.2e1)*_t177;
  const double _t180 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t181 = _t180*_t2;
  const double _t182 = _t181*_t48;
  const double _t183 = 0.16e2*_t182;
  const double _t184 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t185 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t186 = _t184*_t185;
  const double _t187 = 0.8e1*_t186;
  const double _t188 = pow(M_PI, 0.17e2 / 0.6e1);
  const double _t189 = pow(_t1, -0.35e2 / 0.6e1);
  const double _t190 = _t188*_t189;
  const double _t191 = pow(_t22, 0.3e1 / 0.2e1);
  const double _t207 = _t20*_t22;
  const double _t212 = _t3*_t48;
  const double _t215 = -_t66;
  const double _t216 = (0.1e1 / (_t1 * _t1));
  const double _t221 = 0.6e1*_t6;
  const double _t223 = 0.288e3*_t63;
  const double _t225 = _t6*_t66;
  const double _t227 = 0.1728e4*_t225;
  const double _t228 = (_t77 * _t77);
  const double _t230 = (0.10e2 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t231 = _t230*_t69;
  const double _t232 = 0.4e1*_t6;
  const double _t233 = (0.2e1 / 0.9e1)*_t14;
  const double _t234 = _t233*(0.5e1*_t12*_t216 - _t232*_t73 - 0.1e1/(na * POW_1_3(na)));
  const double _t235 = my_piecewise3(_t10, 0, _t234) + my_piecewise3(_t17, 0, _t231);
  const double _t237 = (0.1e1 / (_t84 * _t84));
  const double _t238 = _t31*_t97;
  const double _t245 = 0.6e1*_t85;
  const double _t246 = _t108 + _t245*_t87;
  const double _t247 = _t246*_t29;
  const double _t248 = _t23*_t85;
  const double _t249 = _t247*_t248;
  const double _t255 = _t36*_t85;
  const double _t263 = pow(_t84, -0.5e1);
  const double _t269 = (_t22 * _t22);
  const double _t270 = _t186*_t269;
  const double _t277 = _t110*_t30;
  const double _t278 = 0.36e2*_t21;
  const double _t279 = 0.72e2*_t39;
  const double _t280 = 0.91e2*_t216;
  const double _t281 = _t21*_t6;
  const double _t282 = _t281*_t77;
  const double _t283 = _t280 + 0.84e2*_t282;
  const double _t284 = _t109*_t23;
  const double _t290 = _t36*_t50;
  const double _t293 = pow(_t1, -0.7e1);
  const double _t294 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t300 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t185;
  const double _t301 = _t180*_t300;
  const double _t305 = 0.10368e5*_t104;
  const double _t306 = 0.31104e5*_t56;
  const double _t307 = _t130*_t21;
  const double _t308 = 0.48384e5*_t77;
  const double _t310 = 0.336e3*_t136;
  const double _t323 = _t124/pow(_t20, 0.5e1);
  const double _t324 = _t135*_t323;
  const double _t328 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)/(_t35 * _t35 * _t35);
  const double _t329 = _t328/pow(_t20, 0.8e1);
  const double _t330 = 0.2304e4*_t329;
  const double _t335 = my_piecewise3(_t82, 0, _t234) + my_piecewise3(_t83, 0, _t231);
  const double _t336 = 0.108e3*_t335;
  const double _t339 = (_t87 * _t87);
  const double _t344 = _t221*_t91;
  const double _t356 = pow(_t20, -0.6e1);
  const double _t357 = _t124*_t356*_t77;
  const double _t361 = pow(_t84, -0.6e1);
  const double _t377 = _t307*_t87;
  const double _t380 = _t328*_t39;
  const double _t382 = _t124*_t96;
  const double _t385 = _t124*_t128;
  const double _t389 = _t135*_t385;
  const double _t391 = _t22*_t41;
  const double _t397 = (0.1e1 / 0.10368e5)*_t1;
  const double _t402 = (0.2e1 / 0.9e1)*_t13*_t70;
  const double _t403 = _t402*(-0.2e1*_t73 + 0.5e1*_t74);
  const double _t404 = _t402*(-0.2e1*_t150 + 0.5e1*_t151);
  const double _t405 = my_piecewise3(_t10, 0, _t403) + my_piecewise3(_t17, 0, _t404);
  const double _t406 = _t163*_t30;
  const double _t408 = _t153*_t77;
  const double _t409 = _t153*_t281;
  const double _t410 = _t280 + 0.42e2*_t282 + 0.42e2*_t409;
  const double _t417 = 0.24192e5*_t307;
  const double _t426 = my_piecewise3(_t82, 0, _t403) + my_piecewise3(_t83, 0, _t404);
  const double _t427 = 0.108e3*_t426;
  const double _t429 = _t154*_t87;
  const double _t434 = _t124*_t153*_t356;
  const double _t443 = _t108 + _t154*_t245;
  const double _t444 = _t29*_t443;
  const double _t445 = _t248*_t444;
  const double _t464 = _t148*_t230;
  const double _t465 = _t233*(-_t150*_t232 + 0.5e1*_t18*_t216 - 0.1e1/(nb * POW_1_3(nb)));
  const double _t466 = my_piecewise3(_t10, 0, _t464) + my_piecewise3(_t17, 0, _t465);
  const double _t467 = (_t153 * _t153);
  const double _t468 = _t280 + 0.84e2*_t409;
  const double _t473 = 0.48384e5*_t307;
  const double _t476 = my_piecewise3(_t82, 0, _t464) + my_piecewise3(_t83, 0, _t465);
  const double _t477 = 0.108e3*_t476;
  const double _t478 = (_t154 * _t154);
  const double _t497 = (0.1e1 / (_t23));
  const double _t498 = 0.6e1*_t497;
  const double _t507 = _t182*_t85;
  const double _t508 = 0.1152e4*_t87;
  const double _t513 = (0.1e1 / (_t84 * _t84 * _t84 * _t84));
  const double _t518 = pow(M_PI, 0.29e2 / 0.6e1)*_t189;
  const double _t521 = _t122*_t300;
  const double _t537 = 0.1152e4*_t154;
  const double _t546 = (M_PI * M_PI * M_PI)*_t22*_t293;
  const double _t547 = 0.14e2*_t190;
  const double _t549 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t552 = 0.3e1*_t186;
  const double _t554 = 0.3e1*_t40;
  const double _t555 = _t21*_t554;
  double _hc0[6];
  f_pw(p, _t4, _t7, _hc0);
  double _hc1[6];
  mbeta(p, _t4, (0.1e1 / 0.6e1)*_t30, _hc1);
  const double _t43 = _hc0[0]*_t31*_t42;
  const double _t44 = -0.8e1*_t43;
  const double _t45 = expm1(_t44);
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = _t39*_t46;
  const double _t53 = _hc1[0]*_t52;
  const double _t54 = _t37 + _t47*_t53;
  const double _t55 = _t46*_t54;
  const double _t57 = _t53*_t56;
  const double _t58 = _t55*_t57;
  const double _t59 = _t54*_t57;
  const double _t60 = log1p((0.1e1 / 0.48e2)*_t59/((0.1e1 / 0.48e2)*_t58 + 0.1e1));
  const double _t61 = _t35*_t60;
  const double _t62 = _hc0[0] + (0.1e1 / 0.8e1)*_t34*_t61;
  const double _t64 = _hc0[3]*_t63;
  const double _t65 = 0.48e2*_t64;
  const double _t67 = _hc0[1]*_t6;
  const double _t68 = _t66*_t67;
  const double _t78 = _t58 + 0.48e2;
  const double _t79 = (0.1e1 / (_t78));
  const double _t80 = _t59*_t79 + 0.1e1;
  const double _t81 = (0.1e1 / (_t80));
  const double _t86 = _hc0[0]*_t85;
  const double _t89 = _t86*_t88;
  const double _t92 = 0.6e1*_t67;
  const double _t93 = _t91*_t92;
  const double _t94 = _t64 - _t93;
  const double _t95 = _t89 + _t94;
  const double _t99 = _t95*_t98;
  const double _t100 = _hc1[0]*_t31;
  const double _t101 = exp(_t44);
  const double _t102 = _t101*_t55;
  const double _t103 = _t100*_t102;
  const double _t107 = _hc1[3]*_t106;
  const double _t111 = _hc1[1]*_t30;
  const double _t112 = _t107 + _t110*_t111;
  const double _t113 = _t112*_t39;
  const double _t114 = _t46*_t52;
  const double _t116 = _t42*_t46;
  const double _t117 = _t116*_t51;
  const double _t118 = _hc1[0]*_t117;
  const double _t119 = 0.48e2*_t101;
  const double _t120 = _t119*_t95;
  const double _t121 = (0.1e1 / (_t45 * _t45));
  const double _t125 = _hc1[0]*_t22;
  const double _t126 = _t125*_t48;
  const double _t127 = _t124*_t126;
  const double _t129 = _t121*_t127*_t128;
  const double _t133 = _hc1[0]*_t132;
  const double _t134 = _t133*_t47;
  const double _t138 = _t131 + _t134*_t137;
  const double _t139 = _t104*_t105 + _t113*_t114 + _t115*_t118 + _t120*_t129 + _t138;
  const double _t140 = _hc1[0]*_t139;
  const double _t141 = _t112*_t54;
  const double _t142 = _t140 + _t141;
  const double _t143 = _t103*_t99 + _t142;
  const double _t144 = _hc1[0]*_t143*_t22*_t36*_t39*_t40*_t46*_t48*_t49*_t54*_t79 - _t142;
  const double _t147 = _t146*_t67;
  const double _t156 = _t155*_t86;
  const double _t158 = _t157*_t92;
  const double _t159 = -_t158 + _t64;
  const double _t160 = _t156 + _t159;
  const double _t161 = _t160*_t98;
  const double _t164 = _t107 + _t111*_t163;
  const double _t165 = _t164*_t39;
  const double _t167 = _t119*_t160;
  const double _t168 = _t104*_t162 + _t114*_t165 + _t118*_t166 + _t129*_t167 + _t138;
  const double _t169 = _hc1[0]*_t168;
  const double _t170 = _t164*_t54;
  const double _t171 = _t169 + _t170;
  const double _t172 = _t103*_t161 + _t171;
  const double _t173 = _hc1[0]*_t172*_t22*_t36*_t39*_t40*_t46*_t48*_t49*_t54*_t79 - _t171;
  const double _t175 = _hc1[1]*_t174;
  const double _t176 = _t175*_t24;
  const double _t179 = _t178*_t54;
  const double _t192 = _t175*_t191;
  const double _t193 = _t190*_t192;
  const double _t194 = _t116*_t193 + _t133*_t187*_t46*_t56 + _t183;
  const double _t195 = _t100*_t194;
  const double _t196 = _t176*_t179 + _t195;
  const double _t197 = _t196*_t79;
  const double _t198 = _t196 - _t197*_t58;
  const double _t199 = _t198*_t20*_t32;
  const double _t200 = _t79*_t81;
  const double _t201 = _t1*_t199*_t200;
  const double _t202 = (0.1e1 / 0.32e2)*_t201;
  const double _t203 = -0.1e1 / 0.3e1*_t64;
  const double _t204 = _t32*_t61;
  const double _t205 = _t204*_t38;
  const double _t206 = _t205*_t77;
  const double _t208 = _t2*_t200*_t48;
  const double _t209 = _t208*_t36;
  const double _t210 = _t207*_t209;
  const double _t211 = _t144*_t210;
  const double _t213 = _hc0[3]*_t212;
  const double _t214 = 0.2304e4*_t213;
  const double _t217 = _hc0[1]*_t216;
  const double _t218 = 0.20736e5*_t217;
  const double _t219 = _hc0[5]*_t63;
  const double _t220 = -_t219;
  const double _t222 = _hc0[4]*_t221;
  const double _t224 = _hc0[4]*_t63;
  const double _t226 = 0.6e1*_hc0[2];
  const double _t229 = 0.7776e4*_t20*_t204;
  const double _t236 = 0.3888e4*_t205;
  const double _t239 = -0.8e1*_hc0[0]*_t238;
  const double _t240 = expm1(_t239);
  const double _t241 = (0.1e1 / (_t240));
  const double _t242 = _t237*_t241;
  const double _t243 = _t242*_t53;
  const double _t244 = _t243 + _t37;
  const double _t250 = _hc1[1]*_t249 + _t107;
  const double _t251 = _t100*_t241;
  const double _t252 = exp(_t239);
  const double _t253 = _t244*_t252;
  const double _t254 = _t251*_t253;
  const double _t256 = _t242*_t52;
  const double _t257 = _t241*_t97;
  const double _t258 = _hc1[0]*_t257*_t51;
  const double _t259 = (0.1e1 / (_t240 * _t240));
  const double _t260 = 0.48e2*_t252;
  const double _t261 = _t260*_t95;
  const double _t262 = _t259*_t261;
  const double _t264 = _t127*_t263;
  const double _t265 = _t133*_t242;
  const double _t266 = _t131 + _t137*_t265;
  const double _t267 = _t105*_t255 + _t115*_t258 + _t250*_t256 + _t262*_t264 + _t266;
  const double _t268 = _hc1[0]*_t267 + _t244*_t250 + _t254*_t99;
  const double _t271 = (0.1e1 / (_t78 * _t78));
  const double _t272 = _t180*_t271;
  const double _t273 = _t21*_t270*_t272*_t40/(_t80 * _t80);
  const double _t274 = _t209*_t22;
  const double _t275 = _t144*_t274;
  const double _t276 = _hc1[5]*_t106;
  const double _t285 = _hc1[1]*_t284*_t29;
  const double _t286 = 0.288e3*_hc1[3]*_t212;
  const double _t287 = _hc1[4]*_t106;
  const double _t288 = _t277*(_hc1[2]*_t277 + _t287) + _t286;
  const double _t289 = _t106*(_hc1[4]*_t277 + _t276) + _t285*(_t228*_t279 - _t235*_t278 + _t283) + _t288;
  const double _t291 = _t290*_t54;
  const double _t292 = 0.2e1*_t112*_t139;
  const double _t295 = _hc1[0]*_t269;
  const double _t296 = _t121*_t54;
  const double _t297 = 0.6e1*_t122*_t271;
  const double _t298 = pow(M_PI, 0.7e1)*_t293*_t294*_t295*_t296*_t297;
  const double _t299 = _t132*_t47;
  const double _t302 = _t299*_t301*_t79;
  const double _t303 = _t143*_t302;
  const double _t304 = 0.2e1*_t303;
  const double _t309 = _t47*_t52;
  const double _t311 = _t132*_t46;
  const double _t312 = _t113*_t311;
  const double _t313 = 0.5184e4*_t118;
  const double _t314 = _t112*_t117;
  const double _t315 = 0.25920e5*_t294*_t46*_t53;
  const double _t316 = _t116*_t125*_t136;
  const double _t317 = _hc0[0]*_t21;
  const double _t318 = _t317*_t88;
  const double _t319 = -_t318 - _t94;
  const double _t320 = _t125*_t319;
  const double _t321 = _t101*_t121;
  const double _t322 = _t320*_t321;
  const double _t325 = _t322*_t324;
  const double _t326 = ((_t318 + _t64 + 0.6e1*_t68) * (_t318 + _t64 + 0.6e1*_t68));
  const double _t327 = _t126*_t321;
  const double _t331 = _t327*_t330;
  const double _t332 = 0.96e2*_t101;
  const double _t333 = _t121*_t22*_t48;
  const double _t334 = _t319*_t323*_t333;
  const double _t337 = -_t64;
  const double _t338 = _t215*_t92 + _t337;
  const double _t340 = 0.432e3*_hc0[0];
  const double _t341 = _t339*_t340;
  const double _t342 = -_t224;
  const double _t343 = _t226*_t6;
  const double _t345 = 0.72e2*_t217;
  const double _t346 = 0.8e1*_t213;
  const double _t347 = _t344*(_t342 + _t343*_t91) + _t345*_t66 + _t346 - _t63*(_t220 + _t222*_t91);
  const double _t348 = 0.288e3*_t327;
  const double _t349 = _t323*_t348;
  const double _t350 = (0.1e1 / (_t45 * _t45 * _t45));
  const double _t351 = _t126*_t350;
  const double _t352 = 0.4608e4*exp(-0.16e2*_t43);
  const double _t353 = _t329*_t352;
  const double _t354 = _t351*_t353;
  const double _t355 = _t322*_t48;
  const double _t358 = 0.40320e5*_t216*_t36 + 0.34272e5*_t134*_t49/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t359 = _hc1[0]*_t36;
  const double _t360 = _t359*_t50;
  const double _t362 = _t361*((0.6e1*_hc0[1]*_t215*_t6 - _t64 - _t89) * (0.6e1*_hc0[1]*_t215*_t6 - _t64 - _t89));
  const double _t363 = _t352*_t362;
  const double _t364 = (M_PI * M_PI * M_PI * M_PI)*_hc1[0];
  const double _t365 = _t122*_t364;
  const double _t366 = _t296*_t365;
  const double _t367 = 0.2304e4*_t362;
  const double _t368 = _t102*_t365;
  const double _t369 = _t332*_t95;
  const double _t370 = _t238*_t46;
  const double _t371 = _t141*_t370;
  const double _t372 = _t85*(_t337 + _t93);
  const double _t373 = 0.288e3*_t237*_t341 - 0.288e3*_t336*_t86 + 0.288e3*_t347 - 0.10368e5*_t372*_t87;
  const double _t374 = _t103*_t97;
  const double _t375 = _t106*(_hc1[4]*_t249 + _t276) + _t285*(-_t278*_t335 + _t279*_t339 + _t283) + _t288;
  const double _t376 = _t140*_t370;
  const double _t378 = _t250*_t299;
  const double _t379 = _t316*_t87;
  const double _t381 = _t327*_t380;
  const double _t383 = _t333*_t382;
  const double _t384 = _t113*_t383;
  const double _t386 = _t351*_t380;
  const double _t387 = _t125*_t321;
  const double _t388 = 0.16128e5*_t387;
  const double _t390 = _t389*_t95;
  const double _t392 = _hc1[0]*_t321*_t382*_t391*_t48*_t95;
  const double _t393 = _t54*_t79;
  const double _t394 = _t134*_t301*_t393;
  const double _t395 = _t200*_t32;
  const double _t396 = _t207*_t395;
  const double _t398 = _t153*_t205;
  const double _t399 = _t173*_t210;
  const double _t400 = _t146*_t343 + _t224;
  const double _t401 = _hc0[1]*_t5/(_t1 * _t1 * _t1);
  const double _t407 = _t106*(_hc1[4]*_t406 + _t276);
  const double _t411 = _hc1[2]*_t406 + _t287;
  const double _t412 = _t277*_t411 + _t286;
  const double _t413 = _t285*(-_t278*_t405 + _t279*_t408 + _t410) + _t407 + _t412;
  const double _t414 = _t139*_t164;
  const double _t415 = _t112*_t168;
  const double _t416 = _t172*_t302;
  const double _t418 = _t165*_t311;
  const double _t419 = _t117*_t164;
  const double _t420 = 0.24192e5*_t316;
  const double _t421 = 0.8064e4*_t387;
  const double _t422 = _t155*_t317;
  const double _t423 = -_t159 - _t422;
  const double _t424 = _t324*_t423;
  const double _t425 = _t323*_t333*_t423;
  const double _t428 = 0.6e1*_t147 + _t64;
  const double _t430 = _t340*_t429;
  const double _t431 = _t157*_t343 + _t342;
  const double _t432 = _t346 - _t63*(_t157*_t222 + _t220);
  const double _t433 = _t344*_t431 + 0.72e2*_t401 + _t432;
  const double _t435 = _t327*_t423;
  const double _t436 = _t352*_t366;
  const double _t437 = _t160*_t361*_t95;
  const double _t438 = 0.2304e4*_t368;
  const double _t439 = _t170*_t370;
  const double _t440 = _t85*(_t158 + _t337);
  const double _t441 = -_t155*_t372 + _t237*_t430 - _t427*_t86 + _t433 - _t440*_t88;
  const double _t442 = 0.288e3*_t374;
  const double _t446 = _t106*(_hc1[4]*_t445 + _t276);
  const double _t447 = _t285*(-_t278*_t426 + _t279*_t429 + _t410) + _t412 + _t446;
  const double _t448 = _t169*_t370;
  const double _t449 = _hc1[1]*_t445 + _t107;
  const double _t450 = _t299*_t449;
  const double _t451 = _t165*_t383;
  const double _t452 = _t348*_t385;
  const double _t453 = _t160*_t389;
  const double _t454 = 0.2304e4*_t381;
  const double _t455 = _t352*_t386;
  const double _t456 = _hc1[0]*_t160*_t321*_t382*_t391*_t48;
  const double _t457 = _t173*_t274;
  const double _t458 = _t160*_t260;
  const double _t459 = _t259*_t458;
  const double _t460 = _t162*_t255 + _t166*_t258 + _t256*_t449 + _t264*_t459 + _t266;
  const double _t461 = _hc1[0]*_t460 + _t161*_t254 + _t244*_t449;
  const double _t462 = _hc1[0]*_t22*_t237*_t241*_t36*_t40*_t461*_t48*_t49*_t54*_t79 - _t171;
  const double _t463 = _t214 + _t223*(_t146*_t222 + _t219);
  const double _t469 = _t286 + _t406*_t411;
  const double _t470 = _t285*(-_t278*_t466 + _t279*_t467 + _t468) + _t407 + _t469;
  const double _t471 = 0.2e1*_t164*_t168;
  const double _t472 = 0.2e1*_t416;
  const double _t474 = 0.48384e5*_t316;
  const double _t475 = ((_t422 + _t428) * (_t422 + _t428));
  const double _t479 = _t340*_t478;
  const double _t480 = _t146*_t345 + _t157*_t221*_t431 + _t432;
  const double _t481 = _t361*((_t156 + _t428) * (_t156 + _t428));
  const double _t482 = _t160*_t332;
  const double _t483 = -0.36e2*_t154*_t440 + _t237*_t479 - _t477*_t86 + _t480;
  const double _t484 = _t285*(-_t278*_t476 + _t279*_t478 + _t468) + _t446 + _t469;
  const double _t485 = 0.36e2*_t199;
  const double _t486 = _t244*_t85;
  const double _t487 = _t175*_t178;
  const double _t488 = _t23*_t487;
  const double _t489 = _t186*_t359;
  const double _t490 = _t132*_t242;
  const double _t491 = _t183 + _t193*_t257 + 0.8e1*_t489*_t490;
  const double _t492 = _t100*_t491 + _t486*_t488;
  const double _t493 = _t492*_t79;
  const double _t494 = _t196 - _t360*_t490*_t493*_t54;
  const double _t495 = _t104*_t132*_t208*_t494;
  const double _t496 = _t194*_t31;
  const double _t499 = M_CBRT2*_hc1[4]*_t174*_t498/(pow(_t1, 0.5e1 / 0.2e1)*_t25);
  const double _t500 = 0.2e1*_hc1[1]*_t497;
  const double _t501 = _t29*_t500;
  const double _t502 = _hc1[2]*_t21;
  const double _t503 = _t182*_t502;
  const double _t504 = _t291*_t391;
  const double _t505 = _t41*_t488;
  const double _t506 = _t256*_t493*_t56;
  const double _t509 = _hc1[2]*_t507;
  const double _t510 = _t246*_t509 + _t247*_t500 + _t499;
  const double _t511 = _t257*_t270*_t36;
  const double _t512 = _t187*_t36*_t490;
  const double _t514 = _t241*_t40*_t513;
  const double _t515 = _t193*_t514;
  const double _t516 = _t22*_t257;
  const double _t517 = _t489*_t516;
  const double _t519 = _t122*_t192*_t361*_t518;
  const double _t520 = _t22*_t259;
  const double _t522 = 0.384e3*_t252*_t263*_t359*_t520*_t521;
  const double _t523 = 0.1344e4*_t135*_t181 + 0.1344e4*_t184*_t359*_t490/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + 0.168e3*_t188*_t192*_t257/pow(_t1, 0.41e2 / 0.6e1);
  const double _t524 = _t100*(_t115*_t515 + _t250*_t512 + _t262*_t519 + _t507*_t508 + _t508*_t517 + _t510*_t511 + _t522*_t95 + _t523);
  const double _t525 = sqrt(0.3e1)*_hc1[1]*_t191*_t242*_t42*_t518;
  const double _t526 = _t123*_t194*_t265*_t48*_t56*_t79;
  const double _t527 = _t513*_t54;
  const double _t528 = 0.2e1*_t259*_t272*_t295*_t39*_t492*_t521*_t527;
  const double _t529 = 0.48e2*pow(M_PI, 0.9e1 / 0.2e1)*_t175*_t177*_t23*_t253*_t514;
  const double _t530 = _t31*_t491;
  const double _t531 = _t244*_t255*_t51;
  const double _t532 = _t257*_t364*_t491;
  const double _t533 = _t248*_t487;
  const double _t534 = _t243*_t393*_t56;
  const double _t535 = _t200*(_t1*(-_t144*_t495 + 0.108e3*_t198*_t32*_t77 - _t34*(_t113*_t496 + _t139*_t505 - _t140*_t506 - _t141*_t506 + _t237*_t524 - _t268*_t393*_t525 - _t268*_t526 + _t268*_t528 + _t504*(_t110*_t501 + _t110*_t503 + _t499) - _t534*(_t250*_t530 + _t261*_t532 + _t267*_t533 + _t510*_t531 + _t524 + _t529*_t95))) + _t485);
  const double _t536 = (0.1e1 / 0.1152e4)*_t535;
  const double _t538 = _t443*_t509 + _t444*_t500 + _t499;
  const double _t539 = _t100*(_t160*_t522 + _t166*_t515 + _t449*_t512 + _t459*_t519 + _t507*_t537 + _t511*_t538 + _t517*_t537 + _t523);
  const double _t540 = _t200*(_t1*(0.108e3*_t153*_t198*_t32 - _t173*_t495 - _t34*(_t165*_t496 + _t168*_t505 - _t169*_t506 - _t170*_t506 + _t237*_t539 - _t393*_t461*_t525 - _t461*_t526 + _t461*_t528 + _t504*(_t163*_t501 + _t163*_t503 + _t499) - _t534*(_t160*_t529 + _t449*_t530 + _t458*_t532 + _t460*_t533 + _t531*_t538 + _t539))) + _t485);
  const double _t541 = (0.1e1 / 0.1152e4)*_t540;
  const double _t542 = _t175*_t179;
  const double _t543 = _t498*_t542;
  const double _t544 = 0.32e2*_t489;
  const double _t545 = _hc1[2]*_t39;
  const double _t548 = _t176*_t547 + _t544 + _t545*_t546;
  const double _t550 = _t40*_t542;
  const double _t551 = _t195*_t40;
  const double _t553 = _t54*_t552;
  const double _t556 = _t100*_t548;
  const double _t557 = _t28*_t500*_t549;
  const double _t558 = _t194*_t557;
  const double _t559 = _t200*_t555;
  const double _t560 = _t1*_t395;
  const double _t561 = _t560*(0.6e1*_hc1[0]*_t121*_t122*(_t196 * _t196)*_t22*_t271*_t36*_t41*_t48*_t49*_t54 + 0.3e1*_hc1[0]*_t21*_t31*_t40*_t46*_t548 + 0.2e1*_hc1[1]*_t194*_t26*_t27*_t497*_t549 + 0.3e1*_hc1[2]*_t184*_t185*_t21*_t54 - _t109*_t197*_t46*_t551 - 0.6e1*_t197*_t23*_t47*_t550 - (_t494 * _t494)*_t559 - _t543 - _t58*_t79*(_t46*_t555*_t556 + _t502*_t553 - _t543 + _t558));
  const double _t562 = (0.1e1 / 0.384e3)*_t561;
  const double _t563 = _t242*_t493;
  const double _t564 = -0.1e1 / 0.192e3*_t560*(_t198*_t494*_t559 + _t20*(_t109*_t497*_t542 - _t21*_t558 + _t284*_t550*_t563 - _t297*_t360*(_t492 * _t492)*_t520*_t527 + _t360*_t393*_t516*(_hc1[2]*_t486*_t552 - _t244*_t487*_t498 + _t251*_t554*_t85*(_hc1[2]*_t237*_t546 + _t175*_t248*_t547 + _t544) + _t491*_t557) - _t47*_t554*_t556 - _t545*_t553 + 0.6e1*_t551*_t563));

  const double zk = _t62;
  const double dF_dna = _t145*(_t144*_t2*_t20*_t22*_t36*_t48*_t79*_t81 + 0.108e3*_t32*_t35*_t38*_t60*_t77 - _t65 - 0.288e3*_t68) + _t62;
  const double dF_dnb = _t145*(-0.288e3*_t147 + 0.108e3*_t153*_t32*_t35*_t38*_t60 + _t173*_t2*_t20*_t22*_t36*_t48*_t79*_t81 - _t65) + _t62;
  const double dF_dgaa = _t202;
  const double dF_dgab = (0.1e1 / 0.16e2)*_t201;
  const double dF_dgbb = _t202;
  const double d2F_dna2 = _t203 + (0.3e1 / 0.4e1)*_t206 + (0.1e1 / 0.144e3)*_t211 + _t397*(_t214 - _t215*_t218 - _t223*(_t215*_t222 + _t220) + _t227*(_t224 + _t225*_t226) + _t228*_t229 + _t235*_t236 - _t273*((_hc1[0]*_t22*_t237*_t241*_t268*_t36*_t40*_t48*_t49*_t54*_t79 - _t142) * (_hc1[0]*_t22*_t237*_t241*_t268*_t36*_t40*_t48*_t49*_t54*_t79 - _t142)) + 0.216e3*_t275*_t77 + _t396*(-_t140*_t304 - _t141*_t304 + (_t143 * _t143)*_t298 + _t289*_t291 + _t290*_t292 + _t360*(-_t112*_t332*_t334 + _t228*_t306 + _t228*_t315 - _t235*_t305 - _t235*_t313 + _t289*_t309 + _t307*_t308 + _t308*_t316 + _t310*_t312 + 0.288e3*_t314*_t77 - 0.16128e5*_t325 - _t326*_t331 + _t326*_t354 + _t349*(-_t278*_t338*_t87 - _t317*_t336 + _t341*_t39 + _t347) - 0.13824e5*_t355*_t357 + _t358) - _t394*(_hc1[0]*(_t105*_t314 - _t305*_t335 + _t306*_t339 + _t309*_t375 + _t310*_t378 - _t313*_t335 + _t315*_t339 + _t327*_t373*_t385 + _t358 + _t363*_t386 - _t367*_t381 + _t369*_t384 + 0.48384e5*_t377 + 0.48384e5*_t379 + _t388*_t390 + 0.13824e5*_t392*_t87) + _t292 + _t363*_t366 - _t367*_t368 + _t369*_t371 + _t369*_t376 + _t373*_t374 + _t375*_t54))) - 0.2e1*_t68;
  const double d2F_dna_dnb = -_t147 + _t203 + (0.3e1 / 0.8e1)*_t206 + (0.1e1 / 0.288e3)*_t211 + _t397*(-_t144*_t273*_t462 + 0.108e3*_t153*_t275 + _t227*_t400 + _t229*_t408 + _t236*_t405 + _t396*(-_t140*_t416 - _t141*_t416 + _t143*_t172*_t298 - _t169*_t303 - _t170*_t303 + _t290*_t414 + _t290*_t415 + _t291*_t413 + _t360*(-_t112*_t119*_t425 - _t119*_t164*_t334 + _t137*_t312 + _t137*_t418 + 0.144e3*_t153*_t314 + _t153*_t417 + _t153*_t420 - _t305*_t405 + _t306*_t408 + _t309*_t413 - _t313*_t405 + _t315*_t408 + _t320*_t350*_t353*_t423*_t48 - 0.8064e4*_t325 - _t330*_t355*_t423 + _t349*(-_t155*_t21*_t338 + _t21*_t428*_t88 - _t317*_t427 + _t39*_t430 + _t433) - 0.6912e4*_t355*_t434 - 0.6912e4*_t357*_t435 + _t358 + _t417*_t77 + 0.144e3*_t419*_t77 + _t420*_t77 - _t421*_t424) - _t394*(_hc1[0]*(_t115*_t419 + _t120*_t451 + _t137*_t378 + _t137*_t450 + 0.6912e4*_t154*_t392 + _t154*_t417 + _t154*_t420 + _t166*_t314 + _t167*_t384 - _t305*_t426 + _t306*_t429 + _t309*_t447 - _t313*_t426 + _t315*_t429 + _t358 + 0.24192e5*_t377 + 0.24192e5*_t379 + _t390*_t421 + _t421*_t453 - _t437*_t454 + _t437*_t455 + _t441*_t452 + 0.6912e4*_t456*_t87) + _t120*_t439 + _t120*_t448 + _t167*_t371 + _t167*_t376 + _t414 + _t415 + _t436*_t437 - _t437*_t438 + _t441*_t442 + _t447*_t54)) + 0.20736e5*_t401 + 0.108e3*_t457*_t77 + _t463) + (0.3e1 / 0.8e1)*_t398 + (0.1e1 / 0.288e3)*_t399 - _t68;
  const double d2F_dnb2 = -0.2e1*_t147 + _t203 + _t397*(_t146*_t218 + 0.1728e4*_t146*_t400*_t6 + 0.216e3*_t153*_t457 + _t229*_t467 + _t236*_t466 - _t273*(_t462 * _t462) + _t396*(-_t169*_t472 - _t170*_t472 + (_t172 * _t172)*_t298 + _t290*_t471 + _t291*_t470 + _t360*(0.288e3*_t153*_t419 + _t153*_t473 + _t153*_t474 - _t164*_t332*_t425 - _t305*_t466 + _t306*_t467 + _t309*_t470 + _t310*_t418 - _t313*_t466 + _t315*_t467 - _t331*_t475 + _t349*(_t154*_t278*_t428 - _t317*_t477 + _t39*_t479 + _t480) + _t354*_t475 + _t358 - _t388*_t424 - 0.13824e5*_t434*_t435) - _t394*(_hc1[0]*(0.13824e5*_t154*_t456 + _t154*_t473 + _t154*_t474 + _t162*_t419 - _t305*_t476 + _t306*_t478 + _t309*_t484 + _t310*_t450 - _t313*_t476 + _t315*_t478 + _t358 + _t388*_t453 + _t451*_t482 + _t452*_t483 - _t454*_t481 + _t455*_t481) + _t436*_t481 - _t438*_t481 + _t439*_t482 + _t442*_t483 + _t448*_t482 + _t471 + _t484*_t54)) + _t463) + (0.3e1 / 0.4e1)*_t398 + (0.1e1 / 0.144e3)*_t399;
  const double d2F_dna_dgaa = _t536;
  const double d2F_dna_dgab = (0.1e1 / 0.576e3)*_t535;
  const double d2F_dna_dgbb = _t536;
  const double d2F_dnb_dgaa = _t541;
  const double d2F_dnb_dgab = (0.1e1 / 0.576e3)*_t540;
  const double d2F_dnb_dgbb = _t541;
  const double d2F_dgaa2 = _t562;
  const double d2F_dgaa_dgab = _t564;
  const double d2F_dgaa_dgbb = _t562;
  const double d2F_dgab2 = (0.1e1 / 0.96e2)*_t561;
  const double d2F_dgab_dgbb = _t564;
  const double d2F_dgbb2 = _t562;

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
