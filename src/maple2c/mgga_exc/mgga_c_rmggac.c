/*
  Generated from python/mgga_exc/mgga_c_rmggac.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_rmggac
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

  const double f = 0.066725000000000007;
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

static inline void scan_e0_g(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[10];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = 0.4e1*_hc0[0]*_t1 + 0.1e1;
  const double _t3 = 0.2e1*_hc0[0];
  const double _t4 = _hc0[1]*t;
  const double _t5 = _t3 + _t4;
  const double _t6 = pow(_t2, -0.5e1 / 0.4e1);
  const double _t7 = _t6*t;
  const double _t8 = (0.1e1 / (_t2));
  const double _t9 = _t1*_t6;
  const double _t10 = 0.5e1*_t1*_t8;

  const double f = pow(_t2, -0.1e1 / 0.4e1);
  const double df_dt = -_t5*_t7;
  const double d2f_dt2 = _t6*(-_hc0[2]*_t1 + 0.5e1*_t1*(_t5 * _t5)*_t8 - _t3 - 0.4e1*_t4);
  const double df_dz = -_hc0[3]*_t9;
  const double d2f_dz_dt = _t7*(0.5e1*_hc0[3]*_t1*_t5*_t8 - 0.2e1*_hc0[3] - _hc0[4]*t);
  const double d2f_dz2 = _t9*(((_hc0[3]) * (_hc0[3]))*_t10 - _hc0[5]);
  const double df_drs = -_hc0[6]*_t9;
  const double d2f_drs_dt = _t7*(0.5e1*_hc0[6]*_t1*_t5*_t8 - 0.2e1*_hc0[6] - _hc0[7]*t);
  const double d2f_drs_dz = _t9*(_hc0[3]*_hc0[6]*_t10 - _hc0[8]);
  const double d2f_drs2 = _t9*(((_hc0[6]) * (_hc0[6]))*_t10 - _hc0[9]);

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

static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {
  const double _t1 = sqrt(rs);
  const double _t2 = 0.088900000000000007*_t1 + 0.12554100000000001*rs + 0.1e1;
  const double _t3 = 0.028576399999999998/_t2;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = (0.1e1 / (_t2 * _t2));

  const double f = -_t3;
  const double df_drs = _t5*(0.0012702209800000001*_t4 + 0.0035875098324000001);
  const double d2f_drs2 = -_t5*(_t3*(0.044450000000000003*_t4 + 0.12554100000000001)*(0.088900000000000007*_t4 + 0.25108200000000003) + 0.00063511049000000003/pow(rs, 0.3e1 / 0.2e1));

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void scan_g_infty(const xc_func_type *p, double s, double *out) {
  const double _t1 = (s * s);
  const double _t2 = 0.5121034105050326*_t1 + 0.1e1;
  const double _t3 = pow(_t2, -0.5e1 / 0.4e1);

  const double f = pow(_t2, -0.1e1 / 0.4e1);
  const double df_ds = -0.2560517052525163*_t3*s;
  const double d2f_ds2 = _t3*(0.32781237881360742*_t1/_t2 - 0.2560517052525163);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void scan_Gc(const xc_func_type *p, double z, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = pow(z, 0.12e2) - 0.1e1;
  const double _t2 = 2.363*_hc0[0] + 2.363*_hc1[0] - 6.726;
  const double _t3 = pow(z, 0.11e2);
  const double _t4 = _hc0[1] - _hc1[1];
  const double _t5 = 1.1815*_t1;

  const double f = (0.1e1 / 0.2e1)*_t1*_t2;
  const double df_dz = 0.6e1*_t2*_t3 + _t4*_t5;
  const double d2f_dz2 = 0.66e2*_t2*pow(z, 0.10e2) + 28.356000000000002*_t3*_t4 + _t5*(_hc0[2] + _hc1[2]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {
  double _hc0[3];
  scan_g_infty(p, s, _hc0);
  double _hc1[3];
  scan_eclda0(p, rs, _hc1);
  const double _t1 = _hc0[0] - 0.1e1;
  const double _t2 = exp(-34.99391105947565*_hc1[0]);
  const double _t3 = 0.1e1 - _t2;
  const double _t4 = _t1*_t3;
  const double _t5 = _t4 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t3*_t6;
  const double _t8 = _t1*_t6;
  const double _t9 = 0.99999999999999989*_hc1[1]*_t2;
  const double _t10 = 34.993911059475643*((_hc1[1]) * (_hc1[1]));

  const double f = 0.028576399999999998*log(_t5);
  const double df_ds = 0.028576399999999998*_hc0[1]*_t7;
  const double d2f_ds2 = _t6*(0.028576399999999998 - 0.028576399999999998*_t2)*(-((_hc0[1]) * (_hc0[1]))*_t7 + _hc0[2]);
  const double df_drs = _t8*_t9;
  const double d2f_drs_ds = _hc0[1]*_t6*_t9*(-_t4*_t6 + 0.1e1);
  const double d2f_drs2 = _t8*(0.99999999999999989*_hc1[2]*_t2 - _t10*_t2 - _t10*_t8*exp(-69.9878221189513*_hc1[0]));

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_drs;
  out[4] = d2f_drs_ds;
  out[5] = d2f_drs2;
}

static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {
  double _hc0[6];
  scan_H0(p, rs, s, _hc0);
  double _hc1[3];
  scan_eclda0(p, rs, _hc1);
  double _hc2[3];
  scan_Gc(p, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];
  const double _t2 = _hc0[3] + _hc1[1];

  const double f = _hc2[0]*_t1;
  const double df_ds = _hc0[1]*_hc2[0];
  const double d2f_ds2 = _hc0[2]*_hc2[0];
  const double df_dz = _hc2[1]*_t1;
  const double d2f_dz_ds = _hc0[1]*_hc2[1];
  const double d2f_dz2 = _hc2[2]*_t1;
  const double df_drs = _hc2[0]*_t2;
  const double d2f_drs_ds = _hc0[4]*_hc2[0];
  const double d2f_drs_dz = _hc2[1]*_t2;
  const double d2f_drs2 = _hc2[0]*(_hc0[5] + _hc1[2]);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dz;
  out[4] = d2f_dz_ds;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_ds;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

static inline void rmggac_g(const xc_func_type *p, double alpha, double s, double *out) {
  const double _t1 = (s * s);
  const double _t2 = 0.29999999999999999*_t1 + alpha + 0.080000000000000002;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*alpha;
  const double _t5 = (0.1e1 / (_t2 * _t2));
  const double _t6 = _t5*alpha;
  const double _t7 = _t4 - 0.1e1;

  const double f = 1.0800000000000001*_t4;
  const double df_ds = -0.64800000000000002*_t6*s;
  const double d2f_ds2 = _t6*(0.77759999999999996*_t1*_t3 - 0.64800000000000002);
  const double df_dalpha = -1.0800000000000001*_t3*_t7;
  const double d2f_dalpha_ds = _t5*s*(1.296*_t4 - 0.64800000000000002);
  const double d2f_dalpha2 = 2.1600000000000001*_t5*_t7;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dalpha;
  out[4] = d2f_dalpha_ds;
  out[5] = d2f_dalpha2;
}

static inline void rmggac_f2(const xc_func_type *p, double alpha, double s, double *out) {
  double _hc0[6];
  rmggac_g(p, alpha, s, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = pow(_hc0[0], 0.6e1);
  const double _t3 = _t1 + _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t1*_t4;
  const double _t6 = 0.2e1*_t1 + 0.1e1;
  const double _t7 = _t5*_t6;
  const double _t8 = 0.9e1*_t4;
  const double _t9 = ((_hc0[0]) * (_hc0[0]))*_t8*(0.1e1 - _t7);
  const double _t10 = 0.2e1*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = 0.10e2*_t1;
  const double _t13 = _hc0[0]*_hc0[2] + 0.2e1*_t11;
  const double _t14 = 0.6e1*_t11;
  const double _t15 = _t2*(_t6 * _t6)/(_t3 * _t3);
  const double _t16 = _hc0[0]*_t8;
  const double _t17 = _hc0[1]*_hc0[3];
  const double _t18 = _hc0[0]*_hc0[4] + 0.2e1*_t17;
  const double _t19 = 0.6e1*_t17;
  const double _t20 = ((_hc0[3]) * (_hc0[3]));
  const double _t21 = _hc0[0]*_hc0[5] + 0.2e1*_t20;
  const double _t22 = 0.6e1*_t20;

  const double f = 0.3e1*_t5;
  const double df_ds = _hc0[1]*_t9;
  const double d2f_ds2 = _t16*(_t13 + _t14*_t15 - _t14*_t7 - _t5*(_hc0[2]*_t10 + _t11*_t12 + _t13));
  const double df_dalpha = _hc0[3]*_t9;
  const double d2f_dalpha_ds = _t16*(_t15*_t19 + _t18 - _t19*_t7 - _t5*(_hc0[4]*_t10 + _t12*_t17 + _t18));
  const double d2f_dalpha2 = _t16*(_t15*_t22 + _t21 - _t22*_t7 - _t5*(_hc0[5]*_t10 + _t12*_t20 + _t21));

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dalpha;
  out[4] = d2f_dalpha_ds;
  out[5] = d2f_dalpha2;
}

static inline void rmggac_f1(const xc_func_type *p, double alpha, double s, double *out) {
  double _hc0[6];
  rmggac_f2(p, alpha, s, _hc0);

  const double f = 0.1e1 - _hc0[0];
  const double df_ds = -_hc0[1];
  const double d2f_ds2 = -_hc0[2];
  const double df_dalpha = -_hc0[3];
  const double d2f_dalpha_ds = -_hc0[4];
  const double d2f_dalpha2 = -_hc0[5];

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dalpha;
  out[4] = d2f_dalpha_ds;
  out[5] = d2f_dalpha2;
}

static inline void rmggac_w1(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  f_pw(p, rs, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t8 = 257.30918915441765*_t7;
  const double _t9 = exp(-_hc0[0]*_t8);
  const double _t10 = (0.1e1 / (_t6));
  const double _t11 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t12 = _t10*_t11;
  const double _t13 = 771.9275674632529*_hc0[0];
  const double _t14 = 257.30918915441765*_hc0[1] - _t12*_t13;
  const double _t15 = _t7*_t9;
  const double _t16 = _hc0[3]*_t8;

  const double f = _t9 - 0.1e1;
  const double df_dz = -_t14*_t15;
  const double d2f_dz2 = _t15*(-3087.7102698530116*_hc0[0]*(_t11 * _t11)/(_t6 * _t6) + 1543.8551349265058*_hc0[1]*_t12 - 257.30918915441765*_hc0[2] + _t10*_t13*(my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)))) + (_t14 * _t14)*_t7);
  const double df_drs = -_t16*_t9;
  const double d2f_drs_dz = _t15*(771.9275674632529*_hc0[3]*_t12 - 257.30918915441765*_hc0[4] + _t14*_t16);
  const double d2f_drs2 = _t15*(66208.018823303879*((_hc0[3]) * (_hc0[3]))*_t7 - 257.30918915441765*_hc0[5]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void rmggac_H1(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[10];
  scan_e0_g(p, rs, z, t, _hc0);
  double _hc1[6];
  rmggac_w1(p, rs, z, _hc1);
  const double _t1 = _hc0[0] - 0.1e1;
  const double _t2 = _hc1[0]*_t1 - 0.1e1;
  const double _t3 = -_t2;
  const double _t4 = log(_t3);
  const double _t5 = z + 0.1e1;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = 0.1e1 - z;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = my_piecewise3(_t6, _t7, (POW_1_3(_t5) * POW_1_3(_t5))) + my_piecewise3(_t9, _t7, (POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t11 = (_t10 * _t10 * _t10);
  const double _t12 = 0.0038863750000000001*_t11;
  const double _t13 = _hc0[1]*_hc1[0];
  const double _t14 = _t12/_t2;
  const double _t15 = (0.1e1 / (_t3));
  const double _t16 = _hc1[0]*_t15;
  const double _t17 = my_piecewise3(_t6, 0, (0.2e1 / 0.3e1)/POW_1_3(_t5)) + my_piecewise3(_t9, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t8));
  const double _t18 = 0.031091000000000001*_t10;
  const double _t19 = _hc0[3]*_hc1[0];
  const double _t20 = -_t1;
  const double _t21 = -_hc1[1]*_t20 + _t19;
  const double _t22 = _t15*_t21;
  const double _t23 = (_t10 * _t10);
  const double _t24 = (0.1e1 / 0.8e1)*_t23;
  const double _t25 = 0.093272999999999995*_t17;
  const double _t26 = _hc0[1]*_t16;
  const double _t27 = _t15*_t24;
  const double _t28 = _hc1[1]*_t1 + _t19;
  const double _t29 = 0.031091000000000001*_hc1[0];
  const double _t30 = 0.031091000000000001*_t20;
  const double _t31 = _hc0[6]*_hc1[0];
  const double _t32 = _hc1[3]*_t1 + _t31;
  const double _t33 = -_hc1[3]*_t20 + _t31;

  const double f = _t12*_t4;
  const double df_dt = _t13*_t14;
  const double d2f_dt2 = -_t12*_t16*(((_hc0[1]) * (_hc0[1]))*_t16 + _hc0[2]);
  const double df_dz = _t24*(0.093272999999999995*_t17*_t4 - _t18*_t22);
  const double d2f_dz_dt = -_t27*(_t13*_t25 + _t18*_t21*_t26 + _t18*(_hc0[1]*_hc1[1] + _hc0[4]*_hc1[0]));
  const double d2f_dz2 = (0.1e1 / 0.8e1)*_t10*(-0.18654599999999999*_t10*_t17*_t22 + 0.093272999999999995*_t10*_t4*(my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5))) + my_piecewise3(_t9, 0, -(0.2e1 / 0.9e1)/(_t8 * POW_1_3(_t8)))) - _t15*_t23*(0.062182000000000001*_hc0[3]*_hc1[1] + _hc0[5]*_t29 - _hc1[2]*_t30) + 0.18654599999999999*(_t17 * _t17)*_t4 - 0.031091000000000001*_t23*(_t28 * _t28)/(_t3 * _t3));
  const double df_drs = _t14*_t32;
  const double d2f_drs_dt = -_t12*_t15*(_hc0[1]*_hc1[3] + _hc0[7]*_hc1[0] + _t26*_t33);
  const double d2f_drs_dz = -_t27*(_t15*_t18*_t28*_t33 + _t18*(_hc0[3]*_hc1[3] + _hc0[6]*_hc1[1] + _hc0[8]*_hc1[0] - _hc1[4]*_t20) + _t25*_t33);
  const double d2f_drs2 = -0.1e1 / 0.8e1*_t11*_t15*(0.062182000000000001*_hc0[6]*_hc1[3] + _hc0[9]*_t29 - _hc1[5]*_t30 + 0.031091000000000001*_t15*(_t32 * _t32));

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

static inline void rmggac_eps1(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[6];
  f_pw(p, rs, z, _hc0);
  double _hc1[10];
  rmggac_H1(p, rs, z, t, _hc1);

  const double f = _hc0[0] + _hc1[0];
  const double df_dt = _hc1[1];
  const double d2f_dt2 = _hc1[2];
  const double df_dz = _hc0[1] + _hc1[3];
  const double d2f_dz_dt = _hc1[4];
  const double d2f_dz2 = _hc0[2] + _hc1[5];
  const double df_drs = _hc0[3] + _hc1[6];
  const double d2f_drs_dt = _hc1[7];
  const double d2f_drs_dz = _hc0[4] + _hc1[8];
  const double d2f_drs2 = _hc0[5] + _hc1[9];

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

static inline void rmggac_alpha(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {
  const double _t1 = M_CBRT2;
  const double _t2 = z + 0.1e1;
  const double _t3 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t4 = 0.1e1 - z;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t7 = M_CBRT3*_t6;
  const double _t8 = POW_1_3(0.6e1)*_t6;
  const double _t9 = (0.5e1 / 0.36e2)*_t8;
  const double _t10 = (0.5e1 / 0.18e2)*_t7;
  const double _t11 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t12 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t13 = (0.25e2 / 0.108e3)*_t8;

  const double f = (0.5e1 / 0.36e2)*_t7*(_t1*_t3*ts0 + _t1*_t5*ts1 - (xt * xt));
  const double df_dts1 = _t5*_t9;
  const double d2f_dts12 = 0;
  const double df_dts0 = _t3*_t9;
  const double d2f_dts0_dts1 = 0;
  const double d2f_dts02 = 0;
  const double df_dxt = -_t10*xt;
  const double d2f_dxt_dts1 = 0;
  const double d2f_dxt_dts0 = 0;
  const double d2f_dxt2 = -_t10;
  const double df_dz = _t13*(_t11*ts0 - _t12*ts1);
  const double d2f_dz_dts1 = -_t12*_t13;
  const double d2f_dz_dts0 = _t11*_t13;
  const double d2f_dz_dxt = 0;
  const double d2f_dz2 = (0.25e2 / 0.162e3)*_t8*(ts1/POW_1_3(_t4) + ts0/POW_1_3(_t2));

  out[0] = f;
  out[1] = df_dts1;
  out[2] = d2f_dts12;
  out[3] = df_dts0;
  out[4] = d2f_dts0_dts1;
  out[5] = d2f_dts02;
  out[6] = df_dxt;
  out[7] = d2f_dxt_dts1;
  out[8] = d2f_dxt_dts0;
  out[9] = d2f_dxt2;
  out[10] = df_dz;
  out[11] = d2f_dz_dts1;
  out[12] = d2f_dz_dts0;
  out[13] = d2f_dz_dxt;
  out[14] = d2f_dz2;
}

static inline void rmggac_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {
  double _hc0[10];
  tp(p, rs, z, xt, _hc0);
  double _hc1[10];
  rmggac_eps1(p, rs, z, _hc0[0], _hc1);
  double _hc2[15];
  rmggac_alpha(p, z, xt, ts0, ts1, _hc2);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
  const double _t2 = (0.1e1 / 0.6e1)*_t1;
  const double _t3 = _t2*xt;
  const double _t10 = _hc0[1]*_hc1[1];
  const double _t12 = 0.6e1*_hc2[6];
  const double _t14 = (0.1e1 / 0.6e1)*_hc1[0];
  const double _t24 = 0.36e2*_hc2[9];
  const double _t25 = _hc0[3]*_hc1[1] + _hc1[3];
  const double _t27 = _hc2[1]*_hc2[10];
  const double _t29 = _hc2[10]*_hc2[3];
  const double _t31 = _hc0[3]*_hc1[2];
  const double _t34 = 0.2e1*_hc2[10];
  const double _t35 = ((_hc2[10]) * (_hc2[10]));
  const double _t36 = _hc1[4] + _t31;
  const double _t37 = _hc0[6]*_hc1[1] + _hc1[6];
  const double _t41 = _hc0[6]*_hc1[2];
  double _hc3[6];
  rmggac_f2(p, _hc2[0], _t3, _hc3);
  double _hc4[6];
  rmggac_f1(p, _hc2[0], _t3, _hc4);
  double _hc5[10];
  scan_e0(p, rs, z, _t3, _hc5);
  const double _t4 = _hc1[0]*_hc3[3];
  const double _t5 = _hc4[3]*_hc5[0];
  const double _t6 = _t4 + _t5;
  const double _t7 = _hc1[0]*_hc3[5];
  const double _t8 = _hc4[5]*_hc5[0];
  const double _t9 = _t7 + _t8;
  const double _t11 = _hc5[1]*_t2;
  const double _t13 = _hc3[1]*_t1 + _hc3[3]*_t12;
  const double _t15 = _hc4[1]*_t1 + _hc4[3]*_t12;
  const double _t16 = (0.1e1 / 0.6e1)*_hc5[0];
  const double _t17 = _hc3[3]*_t10;
  const double _t18 = _hc4[3]*_t11;
  const double _t19 = _hc3[4]*_t1 + _hc3[5]*_t12;
  const double _t20 = _t14*_t19;
  const double _t21 = _hc4[4]*_t1 + _hc4[5]*_t12;
  const double _t22 = _t16*_t21;
  const double _t23 = _t17 + _t18 + _t20 + _t22;
  const double _t26 = _hc4[3]*_hc5[3];
  const double _t28 = _hc3[3]*_t25;
  const double _t30 = _hc4[0]*_t2;
  const double _t32 = (0.1e1 / 0.6e1)*_t15;
  const double _t33 = (0.1e1 / 0.6e1)*_t13;
  const double _t38 = _hc4[3]*_hc5[6];
  const double _t39 = _hc3[3]*_t37;
  const double _t40 = _t38 + _t39;

  const double f = _hc1[0]*_hc3[0] + _hc4[0]*_hc5[0];
  const double df_dts1 = _hc2[1]*_t6;
  const double d2f_dts12 = ((_hc2[1]) * (_hc2[1]))*_t9;
  const double df_dts0 = _hc2[3]*_t6;
  const double d2f_dts0_dts1 = _hc2[1]*_hc2[3]*_t9;
  const double d2f_dts02 = ((_hc2[3]) * (_hc2[3]))*_t9;
  const double df_dxs1 = 0;
  const double d2f_dxs1_dts1 = 0;
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = 0;
  const double df_dxs0 = 0;
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0;
  const double df_dxt = _hc3[0]*_t10 + _hc4[0]*_t11 + _t13*_t14 + _t15*_t16;
  const double d2f_dxt_dts1 = _hc2[1]*_t23;
  const double d2f_dxt_dts0 = _hc2[3]*_t23;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = ((_hc0[1]) * (_hc0[1]))*_hc1[2]*_hc3[0] + (0.1e1 / 0.36e2)*_hc1[0]*(_hc3[3]*_t24 + _t1*(_hc3[2]*_t1 + _hc3[4]*_t12) + _t12*_t19) + (0.1e1 / 0.12e2)*M_CBRT3*_hc4[0]*_hc5[2]/(M_PI * M_CBRTPI) + (0.1e1 / 0.36e2)*_hc5[0]*(_hc4[3]*_t24 + _t1*(_hc4[2]*_t1 + _hc4[4]*_t12) + _t12*_t21) + (0.1e1 / 0.18e2)*_hc5[1]*_t1*_t15 + (0.1e1 / 0.3e1)*_t10*_t13;
  const double df_dz = _hc2[10]*_t4 + _hc2[10]*_t5 + _hc3[0]*_t25 + _hc4[0]*_hc5[3];
  const double d2f_dz_dts1 = _hc2[1]*_t26 + _hc2[1]*_t28 + _hc2[11]*_t4 + _hc2[11]*_t5 + _t27*_t7 + _t27*_t8;
  const double d2f_dz_dts0 = _hc2[12]*_t4 + _hc2[12]*_t5 + _hc2[3]*_t26 + _hc2[3]*_t28 + _t29*_t7 + _t29*_t8;
  const double d2f_dz_dxs1 = 0;
  const double d2f_dz_dxs0 = 0;
  const double d2f_dz_dxt = _hc2[10]*_t17 + _hc2[10]*_t18 + _hc2[10]*_t20 + _hc2[10]*_t22 + _hc3[0]*(_hc0[1]*_hc1[4] + _hc0[1]*_t31 + _hc0[4]*_hc1[1]) + _hc5[3]*_t32 + _hc5[4]*_t30 + _t25*_t33;
  const double d2f_dz2 = _hc2[14]*_t4 + _hc2[14]*_t5 + _hc3[0]*(_hc0[3]*_hc1[4] + _hc0[3]*_t36 + _hc0[5]*_hc1[1] + _hc1[5]) + _hc4[0]*_hc5[5] + _t26*_t34 + _t28*_t34 + _t35*_t7 + _t35*_t8;
  const double df_drs = _hc3[0]*_t37 + _hc4[0]*_hc5[6];
  const double d2f_drs_dts1 = _hc2[1]*_t40;
  const double d2f_drs_dts0 = _hc2[3]*_t40;
  const double d2f_drs_dxs1 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d2f_drs_dxt = _hc3[0]*(_hc0[1]*_hc1[7] + _hc0[1]*_t41 + _hc0[7]*_hc1[1]) + _hc5[6]*_t32 + _hc5[7]*_t30 + _t33*_t37;
  const double d2f_drs_dz = _hc2[10]*_t38 + _hc2[10]*_t39 + _hc3[0]*(_hc0[3]*_hc1[7] + _hc0[6]*_t36 + _hc0[8]*_hc1[1] + _hc1[8]) + _hc4[0]*_hc5[8];
  const double d2f_drs2 = _hc3[0]*(_hc0[6]*_hc1[7] + _hc0[6]*(_hc1[7] + _t41) + _hc0[9]*_hc1[1] + _hc1[9]) + _hc4[0]*_hc5[9];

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

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = 0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t5 = (0.1e1 / 0.6e1)*_t2*_t4/(M_CBRTPI * M_CBRTPI);
  const double _t6 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t7 = (_t6 * _t6 * _t6);
  const double _t9 = (0.1e1 / ((0.1e1 - M_LN2)));
  double _hc0[6];
  f_pw(p, _t1, 0, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  double _hc2[15];
  rmggac_alpha(p, 0, _t2, _t3, _t3, _hc2);
  double _hc3[6];
  rmggac_f2(p, _hc2[0], _t5, _hc3);
  double _hc4[6];
  rmggac_f1(p, _hc2[0], _t5, _hc4);
  double _hc5[10];
  scan_e0(p, _t1, 0, _t5, _hc5);
  const double _t8 = _hc0[0]/_t7;

  const double zk = _hc3[0]*(_hc0[0] + 0.031091000000000001*_t7*log1p((0.1e1 - 0.1e1/pow((0.1e1 / 0.12e2)*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t4*_t9*gaa/((_t6 * _t6)*(na * na * POW_1_3(na))*expm1(-(M_PI * M_PI)*_t8*_t9)) + 0.1e1, 0.1e1 / 0.4e1))*expm1(-32.163648644302206*_t8))) + _hc4[0]*_hc5[0];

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t1*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = _t6/(na * POW_1_3(na));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = _t8*ta;
  const double _t10 = 0.2e1*_t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t12 = _t11/(M_CBRTPI * M_CBRTPI);
  const double _t13 = (0.1e1 / 0.6e1)*_t12*_t7;
  const double _t14 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t15 = (_t14 * _t14 * _t14);
  const double _t16 = (0.1e1 / (_t15));
  const double _t20 = (M_PI * M_PI * M_CBRTPI)*_t11;
  const double _t21 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t30 = (0.1e1 / (na));
  const double _t31 = 0.4e1*_t30;
  const double _t33 = 0.5e1*_t1*_t9;
  const double _t39 = (0.1e1 / (_t6));
  double _hc0[6];
  f_pw(p, _t5, 0, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  double _hc2[15];
  rmggac_alpha(p, 0, _t7, _t10, _t10, _hc2);
  double _hc3[6];
  rmggac_f2(p, _hc2[0], _t13, _hc3);
  double _hc4[6];
  rmggac_f1(p, _hc2[0], _t13, _hc4);
  double _hc5[10];
  scan_e0(p, _t5, 0, _t13, _hc5);
  const double _t17 = _hc0[0]*_t16;
  const double _t18 = -32.163648644302206*_t17;
  const double _t19 = expm1(_t18);
  const double _t22 = -(M_PI * M_PI)*_t17*_t21;
  const double _t23 = _t21/expm1(_t22);
  const double _t24 = _hc1[0]*_t23*gaa;
  const double _t25 = 0.1e1 + (0.1e1 / 0.12e2)*_t20*_t24/((_t14 * _t14)*(na * na * POW_1_3(na)));
  const double _t26 = 0.1e1 - 0.1e1/pow(_t25, 0.1e1 / 0.4e1);
  const double _t27 = _t19*_t26;
  const double _t28 = _hc0[0] + 0.031091000000000001*_t15*log1p(_t27);
  const double _t29 = _hc3[0]*_t28 + _hc4[0]*_hc5[0];
  const double _t32 = _hc4[1]*_t12;
  const double _t34 = 0.3e1*_hc2[1]*_t33 + 0.3e1*_hc2[3]*_t33 + 0.6e1*_hc2[6]*_t6;
  const double _t35 = _hc3[1]*_t12;
  const double _t36 = _hc0[3]*_t4;
  const double _t37 = _t19/pow(_t25, 0.5e1 / 0.4e1);
  const double _t38 = _t14/(_t27 + 0.1e1);
  const double _t40 = 0.6e1*_hc2[6];

  const double zk = _t29;
  const double dF_dna = -0.1e1 / 0.18e2*_t1*(0.3e1*_hc3[0]*(_t36 - 0.6e1*_t38*(-0.0001079548611111111*_t24*_t37*(0.3e1*M_CBRT2*(M_PI * M_PI * M_PI * M_PI)*_hc0[3]*_t1*_t16*_t23*exp(_t22) + 0.14e2*_t20)/(na * na) + 0.16666666666666666*_t26*_t36*exp(_t18)/_t14)) + _hc4[0]*_t3*(_hc5[1]*_t11*_t3*_t31*_t6 + 0.3e1*_hc5[6]*_t2) + _hc5[0]*_t31*(_hc4[3]*_t34 + _t32*_t6) + _t28*_t31*(_hc3[3]*_t34 + _t35*_t6)) + _t29;
  const double dF_dgaa = (0.1e1 / 0.12e2)*_t1*(0.0077727500000000001*_hc1[0]*_hc3[0]*_t20*_t23*_t30*_t37*_t38 + _hc4[0]*_hc5[1]*_t12*_t39 + _hc5[0]*_t39*(_hc4[3]*_t40 + _t32) + _t28*_t39*(_hc3[3]*_t40 + _t35));
  const double dF_dla = 0;
  const double dF_dta = 0.2e1*_t8*(_hc2[1] + _hc2[3])*(_hc3[3]*_t28 + _hc4[3]*_hc5[0])/(POW_1_3(na) * POW_1_3(na));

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t1*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10*ta;
  const double _t12 = 0.2e1*_t11*_t9;
  const double _t13 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t14 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t15 = _t13*_t14;
  const double _t16 = _t15*_t8;
  const double _t17 = (0.1e1 / 0.6e1)*_t16;
  const double _t18 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t19 = (_t18 * _t18 * _t18);
  const double _t20 = (0.1e1 / (_t19));
  const double _t24 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t25 = (0.1e1 / (_t18 * _t18));
  const double _t26 = (M_PI * M_PI * M_CBRTPI);
  const double _t27 = _t13*_t26;
  const double _t28 = 0.1e1 - M_LN2;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = (M_PI * M_PI);
  const double _t42 = 0.3e1*_t2;
  const double _t44 = (0.1e1 / (na));
  const double _t45 = 0.4e1*_t44;
  const double _t46 = _t13*_t3*_t45;
  const double _t52 = _t1*_t11;
  const double _t53 = 0.5e1*_t52;
  const double _t63 = (0.1e1 / (_t18));
  const double _t68 = M_CBRT2;
  const double _t69 = 0.3e1*_t68;
  const double _t77 = (0.1e1 / (na * na));
  const double _t87 = (0.1e1 / (_t6));
  const double _t101 = 0.144e3*_t24;
  const double _t102 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t103 = _t46*_t6;
  const double _t104 = (0.1e1 / (M_PI));
  const double _t106 = 0.20e2*_t52;
  const double _t109 = 0.2e1*_t16;
  const double _t113 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t114 = 0.8e1*_t113;
  const double _t117 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t118 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t119 = _t118*_t14;
  const double _t120 = _t117*_t119;
  const double _t122 = 0.8e1*_t24;
  const double _t126 = (0.1e1 / (_t28 * _t28));
  const double _t130 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t132 = POW_1_3(0.12e2);
  const double _t133 = pow(na, -0.5e1);
  const double _t134 = _t132*_t133;
  const double _t135 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t136 = pow(_t18, -0.6e1);
  const double _t137 = M_CBRT3;
  const double _t139 = _t1*_t87;
  const double _t140 = _t15*_t7;
  const double _t141 = 0.6e1*_t87;
  const double _t151 = 0.18e2*_t10*_t9;
  const double _t152 = (0.1e1 / (na * na * na));
  const double _t154 = 0.15e2*_t117;
  const double _t156 = (0.1e1 / (na * na * na * na));
  const double _t157 = 0.2e1*_t156*_t6;
  const double _t161 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t162 = 0.6e1*_t161;
  const double _t163 = (0.1e1 / (gaa));
  double _hc0[6];
  f_pw(p, _t5, 0, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  double _hc2[15];
  rmggac_alpha(p, 0, _t8, _t12, _t12, _hc2);
  double _hc3[6];
  rmggac_f2(p, _hc2[0], _t17, _hc3);
  double _hc4[6];
  rmggac_f1(p, _hc2[0], _t17, _hc4);
  double _hc5[10];
  scan_e0(p, _t5, 0, _t17, _hc5);
  const double _t21 = _hc0[0]*_t20;
  const double _t22 = -32.163648644302206*_t21;
  const double _t23 = expm1(_t22);
  const double _t31 = _t21*_t29*_t30;
  const double _t32 = -_t31;
  const double _t33 = expm1(_t32);
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = _t29*_t34;
  const double _t36 = _hc1[0]*_t24*_t25*_t27*_t35*gaa;
  const double _t37 = (0.1e1 / 0.12e2)*_t36 + 0.1e1;
  const double _t38 = 0.1e1 - 0.1e1/pow(_t37, 0.1e1 / 0.4e1);
  const double _t39 = _t23*_t38;
  const double _t40 = _hc0[0] + 0.031091000000000001*_t19*log1p(_t39);
  const double _t41 = _hc3[0]*_t40 + _hc4[0]*_hc5[0];
  const double _t43 = _hc5[1]*_t6;
  const double _t47 = _t3*(_hc5[6]*_t42 + _t43*_t46);
  const double _t48 = _hc4[0]*_t47;
  const double _t49 = _hc4[1]*_t15;
  const double _t50 = _t49*_t6;
  const double _t51 = _hc2[6]*_t6;
  const double _t54 = _hc2[1]*_t53 + _hc2[3]*_t53 + 0.2e1*_t51;
  const double _t55 = 0.3e1*_t54;
  const double _t56 = _hc4[3]*_t55 + _t50;
  const double _t57 = _hc5[0]*_t56;
  const double _t58 = _hc3[1]*_t15;
  const double _t59 = _t58*_t6;
  const double _t60 = _hc3[3]*_t55 + _t59;
  const double _t61 = _t40*_t60;
  const double _t62 = _hc0[3]*_t4;
  const double _t64 = exp(_t22);
  const double _t65 = _t38*_t64;
  const double _t66 = _t63*_t65;
  const double _t67 = _t62*_t66;
  const double _t70 = _hc0[3]*_t1;
  const double _t71 = exp(_t32);
  const double _t72 = _t20*_t35*_t71;
  const double _t73 = (M_PI * M_PI * M_PI * M_PI)*_t72;
  const double _t74 = 0.14e2*_t27 + _t69*_t70*_t73;
  const double _t75 = _t23*_t74;
  const double _t76 = 0.0001079548611111111*_t75;
  const double _t78 = pow(_t37, -0.5e1 / 0.4e1);
  const double _t79 = _hc1[0]*_t35*_t78;
  const double _t80 = _t79*gaa;
  const double _t81 = _t77*_t80;
  const double _t82 = _t39 + 0.1e1;
  const double _t83 = (0.1e1 / (_t82));
  const double _t84 = _t18*_t83;
  const double _t85 = _t62 - 0.6e1*_t84*(0.16666666666666666*_t67 - _t76*_t81);
  const double _t86 = _hc3[0]*_t85;
  const double _t88 = _hc5[1]*_t87;
  const double _t89 = _t15*_t88;
  const double _t90 = 0.6e1*_hc2[6];
  const double _t91 = _hc4[3]*_t90 + _t49;
  const double _t92 = _hc5[0]*_t87;
  const double _t93 = _hc3[3]*_t90 + _t58;
  const double _t94 = _t40*_t87;
  const double _t95 = _t44*_t79;
  const double _t96 = _hc3[0]*_t95;
  const double _t97 = _t23*_t27*_t84;
  const double _t98 = _hc2[1] + _hc2[3];
  const double _t99 = _hc4[3]*_hc5[0];
  const double _t100 = _hc3[3]*_t40;
  const double _t105 = _hc2[9]*_t7;
  const double _t107 = 0.18e2*_hc2[1]*_t106 + 0.18e2*_hc2[3]*_t106 + 0.72e2*_t105*gaa + 0.126e3*_t51;
  const double _t108 = _hc4[2]*_t15;
  const double _t110 = _hc4[4]*_t15;
  const double _t111 = 0.6e1*_t54;
  const double _t112 = _t111*_t7;
  const double _t115 = _hc3[2]*_t15;
  const double _t116 = _hc3[4]*_t15;
  const double _t121 = _hc0[5]*_t120;
  const double _t123 = 1543.8551349265058*_t67 - _t75*_t81;
  const double _t124 = _t63/(_t82 * _t82);
  const double _t125 = ((_hc0[3]) * (_hc0[3]));
  const double _t127 = _t126/(_t33 * _t33);
  const double _t128 = ((_hc1[0]) * (_hc1[0]))*_t127;
  const double _t129 = _t128*_t23/pow(_t37, 0.9e1 / 0.4e1);
  const double _t131 = _t20*_t64;
  const double _t138 = _hc5[2]*_t137*_t7/(M_PI * M_CBRTPI);
  const double _t142 = 0.36e2*_hc2[6]*_t87 + 0.36e2*_t105;
  const double _t143 = _t140*(_hc4[4]*_t90 + _t108);
  const double _t144 = _hc4[5]*_t90;
  const double _t145 = _t7*(_t110 + _t144);
  const double _t146 = _t55*_t87;
  const double _t147 = _t140*(_hc3[4]*_t90 + _t115);
  const double _t148 = _hc3[5]*_t90;
  const double _t149 = _t7*(_t116 + _t148);
  const double _t150 = _t24*_t79*_t97;
  const double _t153 = _hc4[3]*_t10;
  const double _t155 = _hc4[4]*_t119;
  const double _t158 = _t10*_t111*_t156;
  const double _t159 = _hc3[3]*_t10;
  const double _t160 = _hc3[4]*_t119;
  const double _t164 = 0.36e2*_hc4[3];
  const double _t165 = _hc2[6]*_t161;
  const double _t166 = _t105*_t163;
  const double _t167 = _t163*_t90;
  const double _t168 = 0.36e2*_hc3[3];
  const double _t169 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc3[0]*_t113*_t137;

  const double zk = _t41;
  const double dF_dna = -0.1e1 / 0.18e2*_t1*(_t45*_t57 + _t45*_t61 + _t48 + 0.3e1*_t86) + _t41;
  const double dF_dgaa = (0.1e1 / 0.12e2)*_t1*(_hc4[0]*_t89 + _t91*_t92 + _t93*_t94 + 0.0077727500000000001*_t96*_t97);
  const double dF_dla = 0;
  const double dF_dta = 0.2e1*_t10*_t98*(_t100 + _t99)/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = -0.1e1 / 0.324e3*_t101*_t57 - 0.1e1 / 0.324e3*_t101*_t61 - 0.1e1 / 0.9e1*_t48*_t7 - 0.1e1 / 0.3e1*_t7*_t86 + (0.1e1 / 0.324e3)*na*(0.9e1*_hc3[0]*(-1.3494357638888881e-5*_t117*(_t123 * _t123)*_t124 + _t121 + _t122*_t62 - 0.36e2*_t84*(-0.89343468456395003*_t120*_t125*_t65/(_t18 * _t18 * _t18 * _t18) + 0.027777777777777773*_t121*_t66 + 1.8742163387345679e-6*_t129*_t25*(_t74 * _t74)*(gaa * gaa)/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.0011574074074074073*_t130*_t131*_t62*_t74*_t80 + 1.7992476851851852e-5*_t23*_t80*(-0.108e3*_hc0[3]*_t130*_t68*_t73 - 0.3e1*(M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc0[5]*_t134*_t72 + 0.3e1*_t125*_t126*_t132*_t133*_t135*_t136*_t34*_t71 - 0.6e1*_t125*_t127*_t134*_t135*_t136*exp(-0.2e1*_t31) - 0.280e3*_t27/(na * na * na * na * POW_1_3(na))) + 0.22222222222222218*_t24*_t67)) + _hc4[0]*_t24*(0.72e2*_hc5[6]*_t4 + _t1*_t14*_t42*(_hc5[7]*_t103 + _hc5[9]*_t42) + 0.4e1*_t104*_t13*_t8*(_hc5[2]*_t103 + _hc5[7]*_t42) + 0.168e3*_t15*_t43*_t44) + _hc5[0]*_t114*(_hc4[3]*_t107 + _t109*(_hc4[4]*_t55 + _t108*_t6) + _t112*(_hc4[5]*_t55 + _t110*_t6) + 0.21e2*_t50) + 0.8e1*_t102*_t47*_t56 + 0.24e2*_t102*_t60*_t85 + _t114*_t40*(_hc3[3]*_t107 + _t109*(_hc3[4]*_t55 + _t115*_t6) + _t112*(_hc3[5]*_t55 + _t116*_t6) + 0.21e2*_t59));
  const double d2F_dna_dgaa = _t7*(0.00064772916666666657*_hc1[0]*_hc3[0]*_t13*_t18*_t23*_t26*_t29*_t34*_t44*_t78*_t83 + (0.1e1 / 0.12e2)*_hc4[0]*_hc5[1]*_t13*_t14*_t87 - 0.1e1 / 0.72e2*_hc4[0]*(_hc5[7]*_t104*_t139*_t69 + 0.4e1*_t138 + 0.8e1*_t89) + (0.1e1 / 0.12e2)*_hc5[0]*_t87*_t91 - 0.1e1 / 0.54e2*_hc5[0]*(_hc4[3]*_t142 + _t141*_t49 + _t143 + _t145*_t146) - 0.1e1 / 0.216e3*_t139*_t47*_t91 - 0.1e1 / 0.72e2*_t139*_t85*_t93 - 0.1e1 / 0.54e2*_t140*_t56*_t88 - 0.00014393981481481481*_t150*_t60 + (0.1e1 / 0.12e2)*_t40*_t87*_t93 - 0.1e1 / 0.54e2*_t40*(_hc3[3]*_t142 + _t141*_t58 + _t146*_t149 + _t147) - _t83*_t96*(2.2490596064814815e-6*_t1*_t123*_t13*_t23*_t26*_t63*_t83 - _t18*(0.010416666666666666*_t131*_t30*_t68*_t70 + 1.1245298032407408e-5*_t36*_t75/_t37 - _t76)));
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = ((0.1e1 / 0.9e1)*_hc2[1] + (0.1e1 / 0.9e1)*_hc2[3])*(_t100*_t151 + _t151*_t99 - na*(0.2e1*_hc5[0]*(_hc4[5]*_t158 + _t153*_t154 + _t155*_t157) + _t152*_t153*_t47 + 0.3e1*_t152*_t159*_t85 + 0.2e1*_t40*(_hc3[5]*_t158 + _t154*_t159 + _t157*_t160)));
  const double d2F_dgaa2 = (0.1e1 / 0.144e3)*_t1*(-_hc4[0]*_hc5[1]*_t15*_t162 + 0.3e1*_hc4[0]*_t138*_t163 + _hc5[0]*(_t143*_t163 + _t145*_t167 - _t162*_t49 - _t164*_t165 + _t164*_t166) + 0.2e1*_hc5[1]*_t140*_t163*_t91 - 0.0058295624999999997*_t124*_t128*_t169*(_t23 * _t23)/pow(_t37, 0.5e1 / 0.2e1) - 0.029147812499999995*_t129*_t169*_t63*_t83 + 0.015545499999999999*_t150*_t87*_t93 + _t40*(_t147*_t163 + _t149*_t167 - _t162*_t58 - _t165*_t168 + _t166*_t168));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = (0.1e1 / 0.6e1)*_t77*_t98*(0.0077727500000000001*_hc3[3]*_t118*_t23*_t26*_t84*_t95 + _hc4[3]*_t119*_t88 + _t92*(_t10*_t144 + _t155) + _t94*(_t10*_t148 + _t160));
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = _t122*_t68*(_t98 * _t98)*(_hc3[5]*_t40 + _hc4[5]*_hc5[0]);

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
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t3*(na - nb);
  const double _t5 = gaa + 0.2e1*gab + gbb;
  const double _t6 = sqrt(_t5)/(_t1 * POW_1_3(_t1));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t8 = (0.1e1 / 0.6e1)*_t6*_t7/(M_CBRTPI * M_CBRTPI);
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t12 = my_piecewise3(-_t3*(_t9 - 0.2e1*na) <= 0, _t10, _t11*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t9 - 0.2e1*nb) <= 0, _t10, _t11*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = (_t12 * _t12 * _t12);
  const double _t15 = (0.1e1 / ((0.1e1 - M_LN2)));
  double _hc0[6];
  f_pw(p, _t2, _t4, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  double _hc2[15];
  rmggac_alpha(p, _t4, _t6, 0.2e1*ta/(na * POW_1_3(na) * POW_1_3(na)), 0.2e1*tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc2);
  double _hc3[6];
  rmggac_f2(p, _hc2[0], _t8, _hc3);
  double _hc4[6];
  rmggac_f1(p, _hc2[0], _t8, _hc4);
  double _hc5[10];
  scan_e0(p, _t2, _t4, _t8, _hc5);
  const double _t14 = _hc0[0]/_t13;

  const double zk = _hc3[0]*(_hc0[0] + 0.0038863750000000001*_t13*log1p((0.1e1 - 0.1e1/pow((0.1e1 / 0.3e1)*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t15*_t5*_t7/((_t1 * _t1 * POW_1_3(_t1))*(_t12 * _t12)*expm1(-0.8e1*(M_PI * M_PI)*_t14*_t15)) + 0.1e1, 0.1e1 / 0.4e1))*expm1(-257.30918915441765*_t14))) + _hc4[0]*_hc5[0];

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
  const double _t4 = (0.1e1 / 0.2e1)*_t2*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t11 = _t10*_t8;
  const double _t12 = 0.2e1/(na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = 0.2e1/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t15 = _t14/(M_CBRTPI * M_CBRTPI);
  const double _t16 = (0.1e1 / 0.6e1)*_t11*_t15;
  const double _t17 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t18 = _t17 - 0.2e1*na;
  const double _t19 = -_t18*_t6 <= 0;
  const double _t20 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t21 = (POW_1_3(na) * POW_1_3(na));
  const double _t22 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t23 = _t22/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t24 = _t21*_t23;
  const double _t25 = _t17 - 0.2e1*nb;
  const double _t26 = -_t25*_t6 <= 0;
  const double _t27 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t28 = _t23*_t27;
  const double _t29 = my_piecewise3(_t19, _t20, _t24) + my_piecewise3(_t26, _t20, _t28);
  const double _t30 = (_t29 * _t29 * _t29);
  const double _t34 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t35 = (_t29 * _t29);
  const double _t36 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t37 = (M_PI * M_PI)*_t36;
  const double _t48 = -_t5*_t6;
  const double _t49 = _t48 + 0.1e1;
  const double _t51 = _t3*_t8;
  const double _t52 = _t10*_t34;
  const double _t53 = 0.4e1*_t52;
  const double _t58 = 0.2e1*_t52;
  const double _t70 = (0.2e1 / 0.3e1)*_t22/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t71 = -_t27*_t70;
  const double _t72 = (0.2e1 / 0.3e1)*_t23;
  const double _t73 = _t72*(-_t21*_t6 + (0.1e1 / (POW_1_3(na))));
  const double _t74 = -_t18*_t6 <= 0;
  const double _t75 = -_t25*_t6 <= 0;
  const double _t76 = my_piecewise3(_t74, _t20, _t24) + my_piecewise3(_t75, _t20, _t28);
  const double _t77 = (0.1e1 / (_t76 * _t76 * _t76));
  const double _t81 = my_piecewise3(_t74, 0, _t73) + my_piecewise3(_t75, 0, _t71);
  const double _t84 = 0.7e1*_t6;
  const double _t85 = 0.6e1/_t29;
  const double _t91 = (0.1e1 / 0.72e2)*_t1;
  const double _t92 = _t48 - 0.1e1;
  const double _t94 = -_t21*_t70;
  const double _t95 = _t72*(-_t27*_t6 + (0.1e1 / (POW_1_3(nb))));
  const double _t97 = my_piecewise3(_t74, 0, _t94) + my_piecewise3(_t75, 0, _t95);
  const double _t99 = (0.1e1 / (_t10));
  double _hc0[6];
  f_pw(p, _t4, _t7, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  double _hc2[15];
  rmggac_alpha(p, _t7, _t11, _t12*ta, _t13*tb, _hc2);
  double _hc3[6];
  rmggac_f2(p, _hc2[0], _t16, _hc3);
  double _hc4[6];
  rmggac_f1(p, _hc2[0], _t16, _hc4);
  double _hc5[10];
  scan_e0(p, _t4, _t7, _t16, _hc5);
  const double _t31 = _hc0[0]/_t30;
  const double _t32 = -257.30918915441765*_t31;
  const double _t33 = expm1(_t32);
  const double _t38 = -0.8e1*_t31*_t37;
  const double _t39 = (0.1e1 / ((expm1(_t38))));
  const double _t40 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t14*_t36*_t39;
  const double _t41 = _t34*_t40*_t9/_t35;
  const double _t42 = (0.1e1 / 0.3e1)*_t41 + 0.1e1;
  const double _t43 = 0.1e1 - 0.1e1/pow(_t42, 0.1e1 / 0.4e1);
  const double _t44 = _t33*_t43;
  const double _t45 = log1p(_t44);
  const double _t46 = _hc0[0] + 0.0038863750000000001*_t30*_t45;
  const double _t47 = _hc3[0]*_t46 + _hc4[0]*_hc5[0];
  const double _t50 = 0.18e2*_hc5[3];
  const double _t54 = _hc5[1]*_t15;
  const double _t55 = 0.3e1*_hc5[6]*_t51 + _t53*_t54;
  const double _t56 = 0.4e1*_hc4[0];
  const double _t57 = _hc4[1]*_t15;
  const double _t59 = _t57*_t58;
  const double _t60 = _hc2[6]*_t53;
  const double _t61 = 0.9e1*_hc2[10]*_t49*_t6 - 0.30e2*_hc2[3]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) - 0.3e1*_t60;
  const double _t62 = 0.8e1*_hc5[0];
  const double _t63 = _hc3[1]*_t15;
  const double _t64 = _t58*_t63;
  const double _t65 = 0.8e1*_t46;
  const double _t66 = _hc0[3]*_t51;
  const double _t67 = 0.4e1*_t66;
  const double _t68 = _hc0[1]*_t6;
  const double _t69 = 0.24e2*_t68;
  const double _t78 = exp(_t32);
  const double _t79 = 42.884864859069609*_t66;
  const double _t80 = _t49*_t68;
  const double _t82 = _hc0[0]/_t76;
  const double _t83 = _t81*_t82;
  const double _t86 = 0.4e1*_t37*_t39*_t77*exp(_t38);
  const double _t87 = _t33/pow(_t42, 0.5e1 / 0.4e1);
  const double _t88 = 0.00086363888888888883*_t41*_t87;
  const double _t89 = (0.1e1 / ((_t44 + 0.1e1)));
  const double _t90 = 0.3e1*_hc3[0];
  const double _t93 = -0.30e2*_hc2[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.9e1*_hc2[10]*_t6*_t92 - 0.3e1*_t60;
  const double _t96 = _t68*_t92;
  const double _t98 = _t82*_t97;
  const double _t100 = 0.6e1*_hc2[6];
  const double _t101 = _t2*(0.0038863750000000001*_hc3[0]*_t29*_t40*_t6*_t87*_t89 + _hc4[0]*_t54*_t99 + _hc5[0]*_t99*(_hc4[3]*_t100 + _t57) + _t46*_t99*(_hc3[3]*_t100 + _t63));
  const double _t102 = (0.1e1 / 0.12e2)*_t101;
  const double _t103 = _t1*(_hc3[3]*_t46 + _hc4[3]*_hc5[0]);

  const double zk = _t47;
  const double dF_dna = _t47 - _t91*(_t56*(-_t49*_t50*_t6 + _t55) + _t62*(-_hc4[3]*_t61 + _t59) + _t65*(-_hc3[3]*_t61 + _t64) - _t90*(0.3e1*_t30*_t89*(0.031091000000000001*_t43*_t77*_t78*(_t79 - 257.30918915441765*_t80 + 771.9275674632529*_t83) - _t88*(_t81*_t85 + _t84 + _t86*(_t66 - 0.6e1*_t80 + 0.18e2*_t83))) + 0.27981899999999998*_t35*_t45*(my_piecewise3(_t19, 0, _t73) + my_piecewise3(_t26, 0, _t71)) - _t67 + _t69*(0.1e1 - _t7)));
  const double dF_dnb = _t47 - _t91*(_t56*(-_t50*_t6*_t92 + _t55) + _t62*(-_hc4[3]*_t93 + _t59) + _t65*(-_hc3[3]*_t93 + _t64) - _t90*(0.3e1*_t30*_t89*(0.031091000000000001*_t43*_t77*_t78*(_t79 - 257.30918915441765*_t96 + 771.9275674632529*_t98) - _t88*(_t84 + _t85*_t97 + _t86*(_t66 - 0.6e1*_t96 + 0.18e2*_t98))) + 0.27981899999999998*_t35*_t45*(my_piecewise3(_t19, 0, _t94) + my_piecewise3(_t26, 0, _t95)) - _t67 - _t69*(_t7 + 0.1e1)));
  const double dF_dgaa = _t102;
  const double dF_dgab = (0.1e1 / 0.6e1)*_t101;
  const double dF_dgbb = _t102;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc2[3]*_t103*_t12;
  const double dF_dtb = _hc2[1]*_t103*_t13;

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
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t2*_t5;
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = sqrt(_t11);
  const double _t13 = _t10*_t12;
  const double _t14 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t15 = 0.2e1*_t14;
  const double _t16 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t17 = 0.2e1*_t16;
  const double _t18 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t19 = _t18/(M_CBRTPI * M_CBRTPI);
  const double _t20 = (0.1e1 / 0.6e1)*_t13*_t19;
  const double _t21 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t22 = _t21 - 0.2e1*na;
  const double _t23 = -_t22*_t8 <= 0;
  const double _t24 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t25 = (POW_1_3(na) * POW_1_3(na));
  const double _t26 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t27 = _t26/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t28 = _t25*_t27;
  const double _t29 = _t21 - 0.2e1*nb;
  const double _t30 = -_t29*_t8 <= 0;
  const double _t31 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t32 = _t27*_t31;
  const double _t33 = my_piecewise3(_t23, _t24, _t28) + my_piecewise3(_t30, _t24, _t32);
  const double _t34 = (_t33 * _t33 * _t33);
  const double _t35 = (0.1e1 / (_t34));
  const double _t39 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t40 = _t11*_t39;
  const double _t41 = (0.1e1 / 0.3e1)*_t40;
  const double _t42 = (_t33 * _t33);
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = 0.1e1 - M_LN2;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = (M_PI * M_PI);
  const double _t47 = _t45*_t46;
  const double _t53 = (M_PI * M_PI * M_CBRTPI);
  const double _t63 = -_t7*_t8;
  const double _t64 = _t63 + 0.1e1;
  const double _t65 = _t64*_t8;
  const double _t67 = _t10*_t5;
  const double _t68 = 0.3e1*_t67;
  const double _t70 = 0.4e1*_t39;
  const double _t71 = _t12*_t70;
  const double _t76 = 0.2e1*_t39;
  const double _t77 = _t12*_t76;
  const double _t79 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t80 = 0.10e2*_t79;
  const double _t93 = _t9 - 0.1e1;
  const double _t94 = -_t93;
  const double _t97 = _t26*_t31;
  const double _t98 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t99 = (0.2e1 / 0.3e1)*_t98;
  const double _t100 = -_t97*_t99;
  const double _t101 = (0.1e1 / (POW_1_3(na)));
  const double _t102 = _t25*_t8;
  const double _t103 = (0.2e1 / 0.3e1)*_t27;
  const double _t104 = _t103*(_t101 - _t102);
  const double _t105 = my_piecewise3(_t23, 0, _t104) + my_piecewise3(_t30, 0, _t100);
  const double _t107 = -_t22*_t8 <= 0;
  const double _t108 = -_t29*_t8 <= 0;
  const double _t109 = my_piecewise3(_t107, _t24, _t28) + my_piecewise3(_t108, _t24, _t32);
  const double _t110 = (0.1e1 / (_t109 * _t109 * _t109));
  const double _t114 = my_piecewise3(_t107, 0, _t104) + my_piecewise3(_t108, 0, _t100);
  const double _t115 = (0.1e1 / (_t109));
  const double _t119 = 0.7e1*_t8;
  const double _t120 = (0.1e1 / (_t33));
  const double _t121 = 0.6e1*_t120;
  const double _t126 = _t110*_t47;
  const double _t141 = (0.1e1 / 0.72e2)*_t1;
  const double _t142 = _t63 - 0.1e1;
  const double _t143 = _t142*_t8;
  const double _t146 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t147 = 0.10e2*_t146;
  const double _t153 = _t25*_t26;
  const double _t154 = -_t153*_t99;
  const double _t155 = (0.1e1 / (POW_1_3(nb)));
  const double _t156 = _t31*_t8;
  const double _t157 = _t103*(_t155 - _t156);
  const double _t158 = my_piecewise3(_t107, 0, _t154) + my_piecewise3(_t108, 0, _t157);
  const double _t169 = _t9 + 0.1e1;
  const double _t170 = my_piecewise3(_t23, 0, _t154) + my_piecewise3(_t30, 0, _t157);
  const double _t173 = (0.1e1 / (_t12));
  const double _t197 = (0.1e1 / (_t1 * _t1));
  const double _t198 = _t197*_t94;
  const double _t201 = _t19*_t71;
  const double _t203 = _t8*_t94;
  const double _t204 = 0.18e2*_t203;
  const double _t207 = _t39*_t5;
  const double _t208 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t209 = _t12*_t208;
  const double _t212 = 0.42e2*_t209;
  const double _t217 = _t19*_t77;
  const double _t220 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t225 = 0.3e1*_t203;
  const double _t242 = 0.12e2*_t203;
  const double _t244 = (0.10e2 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t245 = _t244*_t97;
  const double _t246 = 0.4e1*_t8;
  const double _t247 = (0.2e1 / 0.9e1)*_t27;
  const double _t248 = _t247*(-_t101*_t246 + 0.5e1*_t197*_t25 - 0.1e1/(na * POW_1_3(na)));
  const double _t254 = _t105*_t42;
  const double _t257 = (0.1e1 / (_t109 * _t109 * _t109 * _t109));
  const double _t258 = (0.1e1 / (_t109 * _t109));
  const double _t272 = _t197*_t93;
  const double _t275 = (_t114 * _t114);
  const double _t278 = my_piecewise3(_t107, 0, _t248) + my_piecewise3(_t108, 0, _t245);
  const double _t282 = 0.6e1*_t115;
  const double _t288 = M_CBRT3;
  const double _t289 = (0.1e1 / (_t44 * _t44));
  const double _t296 = 0.35e2*_t197;
  const double _t297 = 0.27e2*_t258;
  const double _t298 = _t114*_t115*_t8;
  const double _t300 = (M_PI * M_PI * M_PI * M_PI);
  const double _t301 = pow(_t109, -0.6e1);
  const double _t302 = _t300*_t301;
  const double _t318 = _t7/(_t1 * _t1 * _t1);
  const double _t319 = _t169*_t8;
  const double _t320 = 0.18e2*_t319;
  const double _t334 = (0.2e1 / 0.9e1)*_t26*_t98;
  const double _t335 = _t334*(-0.2e1*_t101 + 0.5e1*_t102);
  const double _t336 = _t334*(-0.2e1*_t155 + 0.5e1*_t156);
  const double _t340 = my_piecewise3(_t107, 0, _t335) + my_piecewise3(_t108, 0, _t336);
  const double _t341 = _t114*_t158;
  const double _t348 = _t115*_t158*_t8;
  const double _t355 = _t170*_t42;
  const double _t358 = _t169*_t197;
  const double _t360 = _t153*_t244;
  const double _t361 = _t247*(-_t155*_t246 + 0.5e1*_t197*_t31 - 0.1e1/(nb * POW_1_3(nb)));
  const double _t364 = (_t158 * _t158);
  const double _t366 = my_piecewise3(_t107, 0, _t360) + my_piecewise3(_t108, 0, _t361);
  const double _t371 = 0.72e2*_t8;
  const double _t374 = 0.12e2*_t173*_t8;
  const double _t406 = 0.18e2*_t8;
  const double _t409 = (0.1e1 / 0.216e3)*_t2;
  const double _t413 = (0.1e1 / 0.432e3)*_t2;
  const double _t447 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t449 = 0.6e1*_t447;
  const double _t450 = (0.1e1 / (_t11));
  const double _t452 = _t10*_t450;
  double _hc0[6];
  f_pw(p, _t6, _t9, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  double _hc2[15];
  rmggac_alpha(p, _t9, _t13, _t15*ta, _t17*tb, _hc2);
  double _hc3[6];
  rmggac_f2(p, _hc2[0], _t20, _hc3);
  double _hc4[6];
  rmggac_f1(p, _hc2[0], _t20, _hc4);
  double _hc5[10];
  scan_e0(p, _t6, _t9, _t20, _hc5);
  const double _t36 = 257.30918915441765*_hc0[0];
  const double _t37 = -_t35*_t36;
  const double _t38 = expm1(_t37);
  const double _t48 = _hc0[0]*_t47;
  const double _t49 = 0.8e1*_t48;
  const double _t50 = -_t35*_t49;
  const double _t51 = expm1(_t50);
  const double _t52 = (0.1e1 / (_t51));
  const double _t54 = _hc1[0]*_t45*_t52*_t53;
  const double _t55 = _t18*_t54;
  const double _t56 = _t43*_t55;
  const double _t57 = _t41*_t56 + 0.1e1;
  const double _t58 = 0.1e1 - 0.1e1/pow(_t57, 0.1e1 / 0.4e1);
  const double _t59 = _t38*_t58;
  const double _t60 = log1p(_t59);
  const double _t61 = _hc0[0] + 0.0038863750000000001*_t34*_t60;
  const double _t62 = _hc3[0]*_t61 + _hc4[0]*_hc5[0];
  const double _t66 = 0.18e2*_hc5[3];
  const double _t69 = _hc5[1]*_t19;
  const double _t72 = _hc5[6]*_t68 + _t69*_t71;
  const double _t73 = -_t65*_t66 + _t72;
  const double _t74 = 0.4e1*_hc4[0];
  const double _t75 = _hc4[1]*_t19;
  const double _t78 = _t75*_t77;
  const double _t81 = _hc2[6]*_t12;
  const double _t82 = _t70*_t81;
  const double _t83 = -0.3e1*_hc2[10]*_t64*_t8 + _hc2[3]*_t80*ta + _t82;
  const double _t84 = -0.3e1*_t83;
  const double _t85 = -_hc4[3]*_t84 + _t78;
  const double _t86 = 0.8e1*_hc5[0];
  const double _t87 = _hc3[1]*_t19;
  const double _t88 = _t77*_t87;
  const double _t89 = -_hc3[3]*_t84 + _t88;
  const double _t90 = 0.8e1*_t61;
  const double _t91 = _hc0[3]*_t67;
  const double _t92 = 0.4e1*_t91;
  const double _t95 = _hc0[1]*_t8;
  const double _t96 = 0.24e2*_t95;
  const double _t106 = _t42*_t60;
  const double _t111 = exp(_t37);
  const double _t112 = 42.884864859069609*_t91;
  const double _t113 = _t64*_t95;
  const double _t116 = _hc0[0]*_t115;
  const double _t117 = _t114*_t116;
  const double _t118 = _t112 - 257.30918915441765*_t113 + 771.9275674632529*_t117;
  const double _t122 = 0.6e1*_t113;
  const double _t123 = 0.18e2*_t117 + _t91;
  const double _t124 = -_t122 + _t123;
  const double _t125 = 0.4e1*_t124;
  const double _t127 = _t126*_t52*exp(_t50);
  const double _t128 = _t114*_t121 + _t119 + _t125*_t127;
  const double _t129 = _t38*_t40;
  const double _t130 = _t128*_t129;
  const double _t131 = pow(_t57, -0.5e1 / 0.4e1);
  const double _t132 = _t131*_t56;
  const double _t133 = _t130*_t132;
  const double _t134 = -0.031091000000000001*_t110*_t111*_t118*_t58 + 0.00086363888888888883*_t133;
  const double _t135 = _t59 + 0.1e1;
  const double _t136 = (0.1e1 / (_t135));
  const double _t137 = _t136*_t34;
  const double _t138 = 0.3e1*_t137;
  const double _t139 = 0.27981899999999998*_t105*_t106 - _t134*_t138 - _t92 + _t94*_t96;
  const double _t140 = 0.3e1*_hc3[0];
  const double _t144 = -_t143*_t66 + _t72;
  const double _t145 = _hc2[1]*tb;
  const double _t148 = -0.3e1*_hc2[10]*_t142*_t8 + _t145*_t147 + _t82;
  const double _t149 = -0.3e1*_t148;
  const double _t150 = -_hc4[3]*_t149 + _t78;
  const double _t151 = -_hc3[3]*_t149 + _t88;
  const double _t152 = _t142*_t95;
  const double _t159 = _t116*_t158;
  const double _t160 = _t112 - 257.30918915441765*_t152 + 771.9275674632529*_t159;
  const double _t161 = 0.6e1*_t152;
  const double _t162 = 0.18e2*_t159 + _t91;
  const double _t163 = -_t161 + _t162;
  const double _t164 = 0.4e1*_t163;
  const double _t165 = _t119 + _t121*_t158 + _t127*_t164;
  const double _t166 = _t129*_t165;
  const double _t167 = _t132*_t166;
  const double _t168 = -0.031091000000000001*_t110*_t111*_t160*_t58 + 0.00086363888888888883*_t167;
  const double _t171 = _t169*_t96 - 0.27981899999999998*_t170*_t42*_t60 + _t92;
  const double _t172 = -0.3e1*_t136*_t168*_t34 - _t171;
  const double _t174 = _t173*_t69;
  const double _t175 = _hc4[0]*_t174;
  const double _t176 = 0.6e1*_hc2[6];
  const double _t177 = _hc4[3]*_t176 + _t75;
  const double _t178 = _t173*_t177;
  const double _t179 = _hc5[0]*_t178;
  const double _t180 = _hc3[3]*_t176 + _t87;
  const double _t181 = _t173*_t61;
  const double _t182 = _t180*_t181;
  const double _t183 = _t33*_t38*_t55;
  const double _t184 = _hc3[0]*_t183;
  const double _t185 = _t131*_t136;
  const double _t186 = _t185*_t8;
  const double _t187 = 0.0038863750000000001*_t186;
  const double _t188 = _t2*(_t175 + _t179 + _t182 + _t184*_t187);
  const double _t189 = (0.1e1 / 0.12e2)*_t188;
  const double _t190 = _hc4[3]*_hc5[0];
  const double _t191 = _hc3[3]*_t61;
  const double _t192 = _t1*(_t190 + _t191);
  const double _t193 = _hc4[0]*_t73;
  const double _t194 = _hc5[0]*_t85;
  const double _t195 = _t61*_t89;
  const double _t196 = 0.8e1*_t85;
  const double _t199 = 0.648e3*_hc5[3];
  const double _t200 = 0.18e2*_hc5[5];
  const double _t202 = _hc5[4]*_t201 + _hc5[8]*_t68;
  const double _t205 = _hc5[7]*_t201 + _hc5[9]*_t68;
  const double _t206 = _hc5[2]*_t201 + _hc5[7]*_t68;
  const double _t210 = 0.72e2*_hc5[6]*_t207 + 0.168e3*_t209*_t69;
  const double _t211 = 0.2e1*_hc4[0];
  const double _t213 = _t212*_t75;
  const double _t214 = _hc4[2]*_t19;
  const double _t215 = _t214*_t77;
  const double _t216 = 0.3e1*_t83;
  const double _t218 = _hc4[4]*_t19;
  const double _t219 = _t218*_t77;
  const double _t221 = 0.18e2*_hc2[10];
  const double _t222 = _hc2[12]*ta;
  const double _t223 = 0.30e2*_t222*_t79;
  const double _t224 = 0.3e1*_hc2[14];
  const double _t226 = 0.720e3*_hc2[3]*ta/(na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.252e3*_hc2[6]*_t12*_t208 + 0.144e3*_hc2[9]*_t11*_t220 - 0.9e1*_t198*_t221 - 0.9e1*_t203*_t223 - 0.9e1*_t225*(_t222*_t80 - _t224*_t65);
  const double _t227 = _t212*_t87;
  const double _t228 = _hc3[2]*_t19;
  const double _t229 = _t228*_t77;
  const double _t230 = _hc3[4]*_t19;
  const double _t231 = _t230*_t77;
  const double _t232 = _hc0[3]*_t207;
  const double _t233 = 0.16e2*_t232;
  const double _t234 = 0.144e3*_hc0[1];
  const double _t235 = _hc0[5]*_t67;
  const double _t236 = -_t235;
  const double _t237 = _hc0[4]*_t65;
  const double _t238 = _t236 + 0.6e1*_t237;
  const double _t239 = _hc0[4]*_t67;
  const double _t240 = -_t239;
  const double _t241 = 0.6e1*_hc0[2];
  const double _t243 = 1.6789139999999989*_t33*_t60;
  const double _t249 = 0.83945699999999945*_t106;
  const double _t250 = 0.36e2*_t110*_t111*_t118*_t58 - _t133;
  const double _t251 = (0.1e1 / (_t135 * _t135));
  const double _t252 = 0.00021590972222222218*_t251*_t34;
  const double _t253 = _t136*_t250;
  const double _t255 = 257.30918915441765*_t91;
  const double _t256 = _t94*_t95;
  const double _t259 = -_t110*_t49;
  const double _t260 = expm1(_t259);
  const double _t261 = (0.1e1 / (_t260));
  const double _t262 = _hc1[0]*_t18*_t261*_t45*_t53;
  const double _t263 = _t258*_t262*_t41 + 0.1e1;
  const double _t264 = 0.1e1 - 0.1e1/pow(_t263, 0.1e1 / 0.4e1);
  const double _t265 = -_t110*_t36;
  const double _t266 = exp(_t265);
  const double _t267 = _t264*_t266;
  const double _t268 = _t257*_t267;
  const double _t269 = 0.00086363888888888883*_t268;
  const double _t270 = 57.179819812092809*_t232;
  const double _t271 = 514.61837830883519*_hc0[1];
  const double _t273 = -0.89343468456395014*_t235;
  const double _t274 = _t65*(_t240 + _t241*_t65);
  const double _t276 = _hc0[0]*_t258;
  const double _t277 = _t275*_t276;
  const double _t279 = -_t91;
  const double _t280 = _t122 + _t279;
  const double _t281 = 0.031091000000000001*_t115*_t267;
  const double _t283 = exp(_t259);
  const double _t284 = _t261*_t283;
  const double _t285 = _t126*_t284;
  const double _t286 = _t114*_t282 + _t119 + _t125*_t285;
  const double _t287 = expm1(_t265);
  const double _t290 = _t289/(_t260 * _t260);
  const double _t291 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]));
  const double _t292 = 0.00035984953703703705*(_t11 * _t11)*_t220*_t258*_t288*_t290*_t291/pow(_t263, 0.9e1 / 0.4e1);
  const double _t293 = _t287*_t292;
  const double _t294 = _t262*_t40/pow(_t263, 0.5e1 / 0.4e1);
  const double _t295 = _t110*_t118*_t266*_t294;
  const double _t299 = ((_t123 - 0.6e1*_t256) * (_t123 - 0.6e1*_t256));
  const double _t303 = 0.16e2*_t290*exp(-0.16e2*_t110*_t48);
  const double _t304 = _t285*_t8;
  const double _t305 = _t124*_t304;
  const double _t306 = _t124*_t257*_t284*_t47;
  const double _t307 = 0.8e1*_t232;
  const double _t308 = 0.72e2*_hc0[1];
  const double _t309 = 0.00057575925925925926*_t287*_t294;
  const double _t310 = 0.9e1*_t137*_t258;
  const double _t311 = 0.9e1*_hc3[0];
  const double _t312 = _hc4[0]*_t144;
  const double _t313 = _hc5[0]*_t150;
  const double _t314 = _t151*_t61;
  const double _t315 = 0.4e1*_t73;
  const double _t316 = 0.4e1*_t144;
  const double _t317 = -_t143*_t200 + _t202;
  const double _t321 = _t201*(_hc5[4]*_t320 + _t206) + _t210 + _t68*(_hc5[8]*_t320 + _t205);
  const double _t322 = -_hc4[5]*_t149 + _t219;
  const double _t323 = _hc2[11]*tb;
  const double _t324 = -_t143*_t224 + _t147*_t323;
  const double _t325 = 0.16e2*_hc2[9]*_t11*_t220 + 0.28e2*_t208*_t81;
  const double _t326 = 0.9e1*_t221*_t318 + 0.9e1*_t223*_t319 - 0.9e1*_t225*_t324 + 0.9e1*_t325;
  const double _t327 = 0.3e1*_t148;
  const double _t328 = _t213 + _t217*(_hc4[4]*_t327 + _t215);
  const double _t329 = -_hc3[5]*_t149 + _t231;
  const double _t330 = _t217*(_hc3[4]*_t327 + _t229) + _t227;
  const double _t331 = 0.3e1*_t172;
  const double _t332 = 0.3e1*_t139;
  const double _t333 = _t239 + _t241*_t319;
  const double _t337 = _t143*_t241 + _t240;
  const double _t338 = _t337*_t65;
  const double _t339 = _t161 + _t279;
  const double _t342 = _t276*_t341;
  const double _t343 = _hc0[4]*_t143;
  const double _t344 = -0.8e1*_t10*_t3*_t4*(_t273 + 5.3606081073837011*_t343) + _t270;
  const double _t345 = _t119 + _t158*_t282 + _t164*_t285;
  const double _t346 = _t110*_t160*_t266*_t294;
  const double _t347 = _t287*_t345;
  const double _t349 = _t163*_t304;
  const double _t350 = _t163*_t257*_t284*_t47;
  const double _t351 = _t236 + 0.6e1*_t343;
  const double _t352 = -_t10*_t3*_t351*_t4 + _t307;
  const double _t353 = 0.36e2*_t110*_t111*_t160*_t58 - _t167;
  const double _t354 = _t136*_t353;
  const double _t356 = _t233 - 0.2e1*_t351*_t67;
  const double _t357 = 0.8e1*_t150;
  const double _t359 = 0.720e3*_t145/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.270e3*_t146*_t319*_t323 + 0.9e1*_t221*_t358 + 0.27e2*_t319*_t324 + 0.9e1*_t325;
  const double _t362 = _t169*_t95;
  const double _t363 = _t143*_t337;
  const double _t365 = _t276*_t364;
  const double _t367 = ((_t162 + 0.6e1*_t362) * (_t162 + 0.6e1*_t362));
  const double _t368 = _hc4[5]*_t176 + _t218;
  const double _t369 = _t173*_t368;
  const double _t370 = _hc2[9]*_t10;
  const double _t372 = _t371*(_hc2[6]*_t173 + _t370);
  const double _t373 = _t19*(_hc4[4]*_t176 + _t214);
  const double _t375 = _hc4[3]*_t372 + _t373*_t76 + _t374*_t75;
  const double _t376 = _t216*_t369 + _t375;
  const double _t377 = 0.2e1*_hc5[0];
  const double _t378 = _hc3[5]*_t176 + _t230;
  const double _t379 = _t173*_t378;
  const double _t380 = _t19*(_hc3[4]*_t176 + _t228);
  const double _t381 = _hc3[3]*_t372 + _t374*_t87 + _t380*_t76;
  const double _t382 = _t216*_t379 + _t381;
  const double _t383 = 0.2e1*_t61;
  const double _t384 = 0.6e1*_hc5[4]*_t173*_t19;
  const double _t385 = _hc5[2]*_t10*_t288/(M_PI * M_CBRTPI);
  const double _t386 = 0.3e1*M_CBRT2*_hc5[7]*_t173*_t2/M_PI + 0.8e1*_t174 + 0.4e1*_t385;
  const double _t387 = _hc4[0]*_t8;
  const double _t388 = _t387*(-_t384*_t64 + _t386);
  const double _t389 = _t173*_t180;
  const double _t390 = (0.3e1 / 0.4e1)*_t389;
  const double _t391 = 0.2e1*_t174;
  const double _t392 = _t288*_t38;
  const double _t393 = _t105*_t392;
  const double _t394 = _t33*_t392;
  const double _t395 = _t253*_t394;
  const double _t396 = _t110*_t111*_t288;
  const double _t397 = _t118*_t396;
  const double _t398 = _t128*_t392;
  const double _t399 = _t43*_t54/_t57;
  const double _t400 = _t130*_t399;
  const double _t401 = _hc3[0]*_t288;
  const double _t402 = _t186*_t401*_t54;
  const double _t403 = 0.27e2*_t402;
  const double _t404 = _t183*_t186;
  const double _t405 = _t404*_t89;
  const double _t407 = _t184*_t185*_t197;
  const double _t408 = 0.18e2*_t174*_t387 + _t179*_t406 + _t182*_t406 + 0.069954749999999996*_t407;
  const double _t410 = _t409*(_t139*_t390 - _t178*_t73 - _t376*_t377 - _t382*_t383 - 0.3e1*_t388 - _t391*_t85 + _t403*(_t33*(0.0025909166666666667*_t397 - 0.00086363888888888883*_t398 + 0.0010795486111111112*_t400) + 0.0077727499999999993*_t393 - 7.1969907407407407e-5*_t395) - 0.0077727499999999993*_t405 + _t408);
  const double _t411 = 0.54e2*_t402;
  const double _t412 = _t175*_t371 + _t179*_t371 + _t182*_t371 + 0.27981899999999998*_t407;
  const double _t414 = _t327*_t369 + _t375;
  const double _t415 = _t327*_t379 + _t381;
  const double _t416 = _t387*(-_t142*_t384 + _t386);
  const double _t417 = _t170*_t392;
  const double _t418 = _t354*_t394;
  const double _t419 = _t160*_t396;
  const double _t420 = _t165*_t392;
  const double _t421 = _t166*_t399;
  const double _t422 = _t151*_t404;
  const double _t423 = _t409*(-_t144*_t178 - _t150*_t391 + _t172*_t390 - _t377*_t414 - _t383*_t415 + _t403*(_t33*(0.0025909166666666667*_t419 - 0.00086363888888888883*_t420 + 0.0010795486111111112*_t421) + 0.0077727499999999993*_t417 - 7.1969907407407407e-5*_t418) + _t408 - 0.3e1*_t416 - 0.0077727499999999993*_t422);
  const double _t424 = 0.4e1*_hc4[3];
  const double _t425 = _t424*(-_t203*_t66 + _t72);
  const double _t426 = _hc2[3]*_t219;
  const double _t427 = 0.3e1*_hc2[12]*_t225 - 0.15e2*_hc2[3]/na;
  const double _t428 = _hc2[3]*_t216;
  const double _t429 = _hc2[3]*_t231;
  const double _t430 = 0.27981899999999998*_t105*_t42*_t60 - _t134*_t138 - _t92 - _t93*_t96;
  const double _t431 = _hc2[3]*_t190 + _hc2[3]*_t191;
  const double _t432 = 0.9e1*_hc4[3];
  const double _t433 = _hc2[11]*_t203;
  const double _t434 = _hc2[1]*_t219;
  const double _t435 = _hc2[1]*_t216;
  const double _t436 = 0.9e1*_hc3[3];
  const double _t437 = _hc2[1]*_t231;
  const double _t438 = _hc2[1]*_t190 + _hc2[1]*_t191;
  const double _t439 = _t424*(_t319*_t66 + _t72);
  const double _t440 = _hc2[12]*_t319;
  const double _t441 = _hc2[3]*_t327;
  const double _t442 = -_t138*_t168 - _t171;
  const double _t443 = 0.15e2*_hc2[1]/nb - 0.9e1*_hc2[11]*_t143;
  const double _t444 = _hc2[1]*_t327;
  const double _t445 = _t183*_t185*_t389*_t39;
  const double _t446 = 0.36e2*_hc4[3];
  const double _t448 = _hc2[6]*_t447;
  const double _t451 = _t370*_t450;
  const double _t453 = _t176*_t452;
  const double _t454 = 0.36e2*_hc3[3];
  const double _t455 = _t120*_t208*_t289*_t291/(_t51 * _t51);
  const double _t456 = -0.05829562499999999*_hc3[0]*_t136*_t392*_t455/pow(_t57, 0.9e1 / 0.4e1) + 0.3e1*_hc4[0]*_t385*_t450 - _hc4[0]*_t449*_t69 + _hc5[0]*(_t368*_t453 + _t373*_t452 - _t446*_t448 + _t446*_t451 - _t449*_t75) + 0.2e1*_t177*_t452*_t69 - 0.011659124999999999*_t251*(_t38 * _t38)*_t401*_t455/pow(_t57, 0.5e1 / 0.2e1) + _t61*(_t378*_t453 + _t380*_t452 - _t448*_t454 - _t449*_t87 + _t451*_t454);
  const double _t457 = _t2*(0.0077727499999999993*_t445 + _t456);
  const double _t458 = (0.1e1 / 0.144e3)*_t457;
  const double _t459 = (0.1e1 / 0.72e2)*_t457;
  const double _t460 = _hc2[3]*_t14;
  const double _t461 = _t2*(_hc3[3]*_t183*_t187 + _hc4[3]*_t174 + _hc5[0]*_t369 + _t181*_t378);
  const double _t462 = (0.1e1 / 0.6e1)*_t461;
  const double _t463 = _t460*_t462;
  const double _t464 = _hc2[1]*_t16;
  const double _t465 = _t462*_t464;
  const double _t466 = (0.1e1 / 0.3e1)*_t461;
  const double _t467 = 0.4e1*_t1*(_hc3[5]*_t61 + _hc4[5]*_hc5[0]);

  const double zk = _t62;
  const double dF_dna = -_t141*(-_t139*_t140 + _t73*_t74 + _t85*_t86 + _t89*_t90) + _t62;
  const double dF_dnb = -_t141*(-_t140*_t172 + _t144*_t74 + _t150*_t86 + _t151*_t90) + _t62;
  const double dF_dgaa = _t189;
  const double dF_dgab = (0.1e1 / 0.6e1)*_t188;
  const double dF_dgbb = _t189;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc2[3]*_t15*_t192;
  const double dF_dtb = _hc2[1]*_t17*_t192;
  const double d2F_dna2 = (0.1e1 / 0.12e2)*_hc3[0]*_t139 + (0.1e1 / 0.648e3)*_t1*(-0.6e1*_t139*_t89 + _t196*_t73 + _t211*(-_t198*_t199 + _t201*(-_hc5[4]*_t204 + _t206) - _t204*(-_t200*_t65 + _t202) + _t210 + _t68*(-_hc5[8]*_t204 + _t205)) + _t311*((_t105 * _t105)*_t243 - _t198*_t234 + _t233 - 0.2e1*_t238*_t67 + _t242*(_t203*_t241 + _t240) + _t249*(my_piecewise3(_t23, 0, _t248) + my_piecewise3(_t30, 0, _t245)) - (_t250 * _t250)*_t252 + 0.04663649999999997*_t253*_t254 - _t310*(-_t269*((4631.5654047795178*_t117 + _t255 - 1543.8551349265058*_t256) * (4631.5654047795178*_t117 + _t255 - 1543.8551349265058*_t256)) - _t281*(771.9275674632529*_hc0[0]*_t115*_t278 + 0.8e1*_t10*_t3*_t4*(5.3606081073837011*_t237 + _t273) + 257.3091891544176*_t114*_t115*_t280 - _t270 - _t271*_t272 - 42.884864859069609*_t274 - 3087.7102698530116*_t277) + (_t286 * _t286)*_t293 + 0.0017272777777777777*_t286*_t295 + _t309*(_t110*_t261*_t283*_t45*_t46*(0.108e3*_hc0[0]*_t115*_t278 + _t10*_t238*_t3*_t4 + 0.36e2*_t114*_t115*_t280 - _t272*_t308 - 0.6e1*_t274 - 0.432e3*_t277 - _t307) - 0.24e2*_t114*_t306 + 0.9e1*_t115*_t278 + 0.8e1*_t261*_t283*_t289*_t299*_t300*_t301 - _t275*_t297 - _t296 - 0.42e2*_t298 - _t299*_t302*_t303 - 0.28e2*_t305))) + _t86*(_hc4[3]*_t226 + _t213 + _t216*(-_hc4[5]*_t84 + _t219) + _t217*(_hc4[4]*_t216 + _t215)) + _t90*(_hc3[3]*_t226 + _t216*(-_hc3[5]*_t84 + _t231) + _t217*(_hc3[4]*_t216 + _t229) + _t227)) - 0.1e1 / 0.9e1*_t193 - 0.2e1 / 0.9e1*_t194 - 0.2e1 / 0.9e1*_t195;
  const double d2F_dna_dnb = (0.1e1 / 0.24e2)*_hc3[0]*_t139 + (0.1e1 / 0.24e2)*_hc3[0]*_t172 + (0.1e1 / 0.648e3)*_t1*(_t150*_t315 - _t151*_t332 + _t211*(_t199*_t318 - _t204*_t317 + _t321) + _t311*(_t105*_t170*_t243 + _t234*_t318 - _t242*_t333 + _t249*(my_piecewise3(_t23, 0, _t335) + my_piecewise3(_t30, 0, _t336)) - _t250*_t252*_t258*(0.36e2*_t115*_t160*_t264*_t266 - _t294*_t347) + 0.023318249999999985*_t253*_t355 + 0.023318249999999985*_t254*_t354 - _t310*(-0.031091000000000001*_t118*_t160*_t268 - _t281*(771.9275674632529*_hc0[0]*_t115*_t340 + 128.6545945772088*_t114*_t115*_t339 + 128.6545945772088*_t115*_t158*_t280 - _t271*_t318 - 42.884864859069609*_t338 - 3087.7102698530116*_t342 - _t344) + _t286*_t292*_t347 + 0.00086363888888888883*_t286*_t346 + 0.00086363888888888883*_t295*_t345 + _t309*(_t110*_t261*_t283*_t45*_t46*(0.108e3*_hc0[0]*_t115*_t340 + 0.18e2*_t114*_t115*_t339 + 0.18e2*_t115*_t158*_t280 - _t308*_t318 - 0.6e1*_t338 - 0.432e3*_t342 - _t352) - 0.12e2*_t114*_t350 + 0.9e1*_t115*_t340 + 0.8e1*_t124*_t163*_t261*_t283*_t289*_t300*_t301 - _t124*_t163*_t302*_t303 - 0.12e2*_t158*_t306 - _t296 - _t297*_t341 - 0.21e2*_t298 - 0.14e2*_t305 - 0.21e2*_t348 - 0.14e2*_t349)) + _t356) + _t316*_t85 - _t331*_t89 + _t86*(_hc4[3]*_t326 + _t216*_t322 + _t328) + _t90*(_hc3[3]*_t326 + _t216*_t329 + _t330)) - 0.1e1 / 0.18e2*_t193 - 0.1e1 / 0.9e1*_t194 - 0.1e1 / 0.9e1*_t195 - 0.1e1 / 0.18e2*_t312 - 0.1e1 / 0.9e1*_t313 - 0.1e1 / 0.9e1*_t314;
  const double d2F_dnb2 = (0.1e1 / 0.12e2)*_hc3[0]*_t172 + (0.1e1 / 0.648e3)*_t1*(_t144*_t357 - 0.6e1*_t151*_t172 + _t211*(_t199*_t358 + _t317*_t320 + _t321) + _t311*((_t170 * _t170)*_t243 + _t234*_t358 + _t249*(my_piecewise3(_t23, 0, _t360) + my_piecewise3(_t30, 0, _t361)) - _t252*(_t353 * _t353) - _t310*(-_t269*((4631.5654047795178*_t159 + _t255 + 1543.8551349265058*_t362) * (4631.5654047795178*_t159 + _t255 + 1543.8551349265058*_t362)) - _t281*(771.9275674632529*_hc0[0]*_t115*_t366 + 257.3091891544176*_t115*_t158*_t339 - _t271*_t358 - _t344 - 42.884864859069609*_t363 - 3087.7102698530116*_t365) + _t293*(_t345 * _t345) + _t309*(_t110*_t261*_t283*_t45*_t46*(0.108e3*_hc0[0]*_t115*_t366 + 0.36e2*_t115*_t158*_t339 - _t308*_t358 - _t352 - 0.6e1*_t363 - 0.432e3*_t365) + 0.9e1*_t115*_t366 - 0.24e2*_t158*_t350 + 0.8e1*_t261*_t283*_t289*_t300*_t301*_t367 - _t296 - _t297*_t364 - _t302*_t303*_t367 - 0.42e2*_t348 - 0.28e2*_t349) + 0.0017272777777777777*_t345*_t346) + 0.12e2*_t319*_t333 + 0.04663649999999997*_t354*_t355 + _t356) + _t86*(_hc4[3]*_t359 + _t322*_t327 + _t328) + _t90*(_hc3[3]*_t359 + _t327*_t329 + _t330)) - 0.1e1 / 0.9e1*_t312 - 0.2e1 / 0.9e1*_t313 - 0.2e1 / 0.9e1*_t314;
  const double d2F_dna_dgaa = _t410;
  const double d2F_dna_dgab = _t413*(-_t174*_t196 - _t178*_t315 + _t332*_t389 - _t376*_t86 - _t382*_t90 - 0.12e2*_t388 - 0.031090999999999983*_t405 + _t411*(_t33*(0.0051818333333333334*_t397 - 0.0017272777777777777*_t398 + 0.0021590972222222224*_t400) + 0.015545499999999999*_t393 - 0.00014393981481481481*_t395) + _t412);
  const double d2F_dna_dgbb = _t410;
  const double d2F_dnb_dgaa = _t423;
  const double d2F_dnb_dgab = _t413*(-_t174*_t357 - _t178*_t316 + _t331*_t389 + _t411*(_t33*(0.0051818333333333334*_t419 - 0.0017272777777777777*_t420 + 0.0021590972222222224*_t421) + 0.015545499999999999*_t417 - 0.00014393981481481481*_t418) + _t412 - _t414*_t86 - _t415*_t90 - 0.12e2*_t416 - 0.031090999999999983*_t422);
  const double d2F_dnb_dgbb = _t423;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t15*(_t141*(0.3e1*_hc2[3]*_hc3[3]*_t430 - _hc2[3]*_t425 - _t86*(-_hc4[3]*_t427 + _hc4[5]*_t428 + _t426) - _t90*(-_hc3[3]*_t427 + _hc3[5]*_t428 + _t429)) + _t431);
  const double d2F_dna_dtb = _t17*(_t141*(0.3e1*_hc2[1]*_hc3[3]*_t430 - _hc2[1]*_t425 - _t86*(_hc4[5]*_t435 - _t432*_t433 + _t434) - _t90*(_hc3[5]*_t435 - _t433*_t436 + _t437)) + _t438);
  const double d2F_dnb_dta = _t15*(_t141*(0.3e1*_hc2[3]*_hc3[3]*_t442 - _hc2[3]*_t439 - _t86*(_hc4[5]*_t441 + _t426 + _t432*_t440) - _t90*(_hc3[5]*_t441 + _t429 + _t436*_t440)) + _t431);
  const double d2F_dnb_dtb = _t17*(_t141*(0.3e1*_hc2[1]*_hc3[3]*_t442 - _hc2[1]*_t439 - _t86*(_hc4[3]*_t443 + _hc4[5]*_t444 + _t434) - _t90*(_hc3[3]*_t443 + _hc3[5]*_t444 + _t437)) + _t438);
  const double d2F_dgaa2 = _t458;
  const double d2F_dgaa_dgab = _t459;
  const double d2F_dgaa_dgbb = _t458;
  const double d2F_dgab2 = (0.1e1 / 0.36e2)*_t2*(0.0077727500000000001*_t445 + _t456);
  const double d2F_dgab_dgbb = _t459;
  const double d2F_dgbb2 = _t458;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t463;
  const double d2F_dgaa_dtb = _t465;
  const double d2F_dgab_dta = _t460*_t466;
  const double d2F_dgab_dtb = _t464*_t466;
  const double d2F_dgbb_dta = _t463;
  const double d2F_dgbb_dtb = _t465;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = ((_hc2[3]) * (_hc2[3]))*_t467/(na * na * na * POW_1_3(na));
  const double d2F_dta_dtb = _t460*_t464*_t467;
  const double d2F_dtb2 = ((_hc2[1]) * (_hc2[1]))*_t467/(nb * nb * nb * POW_1_3(nb));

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
