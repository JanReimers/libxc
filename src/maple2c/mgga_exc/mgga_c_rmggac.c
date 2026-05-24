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

  const double _t1 = 0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[36];
  rmggac_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, sqrt(gaa)/(na * POW_1_3(na)), 0, 0, _t1, _t1, _hc0);

  const double zk = _hc0[0];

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = 0.2e1*_t6;
  const double _t8 = _t7*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = 0.20e2*_t5*_t6*ta;
  double _hc0[36];
  rmggac_f(p, _t1*_t3, 0, _t4*_t5, 0, 0, _t8, _t8, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t9 + 0.8e1*_hc0[15]*_t4/na + _hc0[28]*_t1 + _hc0[3]*_t9);
  const double dF_dgaa = _hc0[15]*_t3/_t4;
  const double dF_dla = 0;
  const double dF_dta = _t7*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));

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

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.6e1)*_t1;
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = 0.2e1*_t8*ta;
  const double _t11 = _t5/na;
  const double _t14 = 0.20e2*ta;
  const double _t15 = _t14*_t6;
  const double _t17 = (0.1e1 / (_t5));
  const double _t19 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t23 = 0.240e3*_t22;
  const double _t25 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = 0.320e3*_t25;
  const double _t27 = 0.8e1*_t19;
  const double _t30 = _t15*_t7;
  const double _t31 = 0.8e1*_t11;
  const double _t33 = (0.1e1 / (na * na * na * na));
  const double _t34 = _t14*_t33*_t7;
  const double _t35 = _t17*_t34;
  const double _t36 = 0.5e1*_t22;
  const double _t37 = M_CBRT2;
  const double _t38 = _t14*_t37/(na * na * na * na * POW_1_3(na));
  double _hc0[36];
  rmggac_f(p, _t2*_t4, 0, _t5*_t6, 0, 0, _t9, _t9, _hc0);
  const double _t10 = _hc0[28]*_t2;
  const double _t12 = 0.8e1*_hc0[15];
  const double _t13 = _hc0[1]*_t7;
  const double _t16 = _hc0[3]*_t7;
  const double _t18 = _hc0[15]*_t17;
  const double _t20 = _hc0[15]*_t5;
  const double _t21 = _t13*ta;
  const double _t24 = _t16*ta;
  const double _t28 = _hc0[33]*_t2;
  const double _t29 = 0.8e1*_hc0[20];
  const double _t32 = _hc0[4]*_t30;
  const double _t39 = _t7*(_hc0[16] + _hc0[17]);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t3*(_t10 + _t11*_t12 + _t13*_t15 + _t15*_t16);
  const double dF_dgaa = _t18*_t4;
  const double dF_dla = 0;
  const double dF_dta = 0.2e1*_t7*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t10*_t6 - 0.8e1 / 0.3e1*_t19*_t20 - 0.1e1 / 0.36e2*_t21*_t23 - 0.1e1 / 0.36e2*_t23*_t24 + (0.1e1 / 0.36e2)*na*(_t10*_t27 + _t2*_t22*(_hc0[29]*_t30 + _hc0[30]*_t30 + _hc0[33]*_t31 + _hc0[35]*_t2) + 0.112e3*_t20/(na * na * na * POW_1_3(na)) + _t21*_t26 + _t24*_t26 + 0.8e1*_t25*_t5*(_hc0[16]*_t30 + _hc0[17]*_t30 + _t11*_t29 + _t28) + _t34*(_hc0[16]*_t31 + _hc0[2]*_t30 + _hc0[29]*_t2 + _t32) + _t34*(_hc0[17]*_t31 + _hc0[30]*_t2 + _hc0[5]*_t30 + _t32));
  const double d2F_dna_dgaa = (0.1e1 / 0.2e1)*_t18*_t6 - 0.1e1 / 0.12e2*na*(_hc0[16]*_t35 + _hc0[17]*_t35 + _t12*_t17*_t19 + _t17*_t22*_t28 + _t25*_t29);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = 0.2e1*_hc0[1]*_t8 + 0.2e1*_hc0[3]*_t8 - 0.2e1 / 0.3e1*na*(M_CBRT3*_t1*(_hc0[29] + _hc0[30])/(na * na * na) + _t13*_t36 + _t16*_t36 + 0.4e1*_t33*_t39*_t5 + _t38*(_hc0[2] + _hc0[4]) + _t38*(_hc0[4] + _hc0[5]));
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t3*(_hc0[15]/pow(gaa, 0.3e1 / 0.2e1) - _hc0[20]*_t6/gaa);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t17*_t39/(na * na);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = _t27*_t37*(_hc0[2] + 0.2e1*_hc0[4] + _hc0[5]);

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
  double _hc0[36];
  rmggac_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), 0, 0, 0.2e1*ta/(na * POW_1_3(na) * POW_1_3(na)), 0.2e1*tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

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
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t8 = 0.2e1/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = 0.2e1/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t12 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[36];
  rmggac_f(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, 0, 0, _t8*ta, _t9*tb, _hc0);
  const double _t10 = 0.6e1*_hc0[21]*_t4;
  const double _t11 = 0.8e1*_hc0[15]*_t7/(_t1 * _t1 * POW_1_3(_t1)) + _hc0[28]*_t3*_t6;
  const double _t13 = _hc0[15]*_t2/_t7;
  const double _t14 = (0.1e1 / 0.2e1)*_t13;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t12*(0.20e2*_hc0[3]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) - _t10*(0.1e1 - _t5) + _t11);
  const double dF_dnb = _hc0[0] - _t12*(0.20e2*_hc0[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t10*(_t5 + 0.1e1) + _t11);
  const double dF_dgaa = _t14;
  const double dF_dgab = _t13;
  const double dF_dgbb = _t14;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[3]*_t1*_t8;
  const double dF_dtb = _hc0[1]*_t1*_t9;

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
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = sqrt(_t8);
  const double _t10 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = 0.2e1*_t10;
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = 0.2e1*_t12;
  const double _t14 = 0.1e1 - _t6;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t18 = 0.20e2*_t17;
  const double _t20 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t21 = 0.8e1*_t20;
  const double _t22 = _t3*_t7;
  const double _t25 = (0.1e1 / 0.6e1)*_t1;
  const double _t26 = _t6 + 0.1e1;
  const double _t29 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t30 = 0.20e2*_t29;
  const double _t31 = (0.1e1 / (_t9));
  const double _t36 = _t1*_t10;
  const double _t40 = -_t4*_t5;
  const double _t41 = 0.6e1*_t5;
  const double _t42 = _t41*(_t40 + 0.1e1);
  const double _t43 = _t18*ta;
  const double _t44 = _t21*_t9;
  const double _t46 = _t14*_t41;
  const double _t58 = _t41*(_t40 - 0.1e1);
  const double _t59 = _t30*tb;
  const double _t62 = _t26*_t41;
  const double _t72 = (0.1e1 / 0.12e2)*_t2;
  const double _t74 = (0.10e2 / 0.3e1)*_t31;
  const double _t77 = (0.1e1 / 0.3e1)*_t1;
  const double _t82 = _t2*_t31;
  const double _t87 = 0.4e1*_t1;
  double _hc0[36];
  rmggac_f(p, (0.1e1 / 0.2e1)*_t2*_t3, _t6, _t7*_t9, 0, 0, _t11*ta, _t13*tb, _hc0);
  const double _t15 = _hc0[21]*_t5;
  const double _t16 = _hc0[3]*ta;
  const double _t19 = _hc0[15]*_t9;
  const double _t23 = _hc0[28]*_t22;
  const double _t24 = _t19*_t21 + _t23;
  const double _t27 = _t15*_t26;
  const double _t28 = _hc0[1]*tb;
  const double _t32 = _hc0[15]*_t31;
  const double _t33 = _t2*_t32;
  const double _t34 = (0.1e1 / 0.2e1)*_t33;
  const double _t35 = 0.2e1*_hc0[3];
  const double _t37 = 0.2e1*_hc0[1];
  const double _t38 = 0.72e2*_hc0[21];
  const double _t39 = _t38/(_t1 * _t1);
  const double _t45 = _hc0[26]*_t44 + _hc0[34]*_t22;
  const double _t47 = _hc0[17]*_t43;
  const double _t48 = _hc0[20]*_t20;
  const double _t49 = 0.8e1*_t48;
  const double _t50 = _hc0[33]*_t22;
  const double _t51 = _t49*_t9 + _t50;
  const double _t52 = _hc0[17]*_t44 + _hc0[30]*_t22;
  const double _t53 = _hc0[5]*_t43 + _t52;
  const double _t54 = _hc0[33]*_t44 + _hc0[35]*_t22;
  const double _t55 = _hc0[28]*_t21*_t3 + 0.112e3*_t19/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t56 = _t16*_t17;
  const double _t57 = (0.8e1 / 0.3e1)*_t19*_t20 + (0.1e1 / 0.3e1)*_t23;
  const double _t60 = _hc0[22]*_t59 - _hc0[27]*_t58 + _t45;
  const double _t61 = _hc0[4]*_t59 + _t52;
  const double _t63 = _hc0[26]*_t62;
  const double _t64 = _hc0[16]*_t59;
  const double _t65 = _t22*(_hc0[29]*_t59 + _hc0[34]*_t62 + _t54) + _t44*(_t51 + _t63 + _t64) + _t55;
  const double _t66 = _t28*_t29;
  const double _t67 = _hc0[16]*_t44 + _hc0[29]*_t22;
  const double _t68 = _hc0[2]*_t59 + _t67;
  const double _t69 = _t32*_t5;
  const double _t70 = _t31*_t50;
  const double _t71 = _t49 + 0.2e1*_t69 + _t70;
  const double _t73 = _t72*(0.6e1*_hc0[26]*_t14*_t31*_t5 - _t31*_t47 - _t71);
  const double _t75 = (0.4e1 / 0.3e1)*_t48 + (0.1e1 / 0.3e1)*_t69 + (0.1e1 / 0.6e1)*_t70;
  const double _t76 = _t72*(-_t31*_t63 - _t31*_t64 - _t71);
  const double _t78 = _hc0[15]/pow(_t8, 0.3e1 / 0.2e1) - _hc0[20]*_t7/_t8;
  const double _t79 = _t2*_t78;
  const double _t80 = -0.1e1 / 0.4e1*_t79;
  const double _t81 = -_t2*_t78;
  const double _t83 = _hc0[17]*_t82;
  const double _t84 = _t10*_t83;
  const double _t85 = _hc0[16]*_t82;
  const double _t86 = _t12*_t85;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t25*(-0.6e1*_t14*_t15 + _t16*_t18 + _t24);
  const double dF_dnb = _hc0[0] - _t25*(_t24 + 0.6e1*_t27 + _t28*_t30);
  const double dF_dgaa = _t34;
  const double dF_dgab = _t33;
  const double dF_dgbb = _t34;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t35*_t36;
  const double dF_dtb = _t1*_t12*_t37;
  const double d2F_dna2 = 0.2e1*_hc0[21]*_t14*_t5 + (0.1e1 / 0.36e2)*_t1*(-_t14*_t39 + 0.320e3*_t16/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t22*(_hc0[30]*_t43 - _hc0[34]*_t46 + _t54) + _t43*(-_hc0[23]*_t42 + _t53) + _t44*(-_hc0[26]*_t46 + _t47 + _t51) - _t46*(_hc0[23]*_t43 - _hc0[27]*_t42 + _t45) + _t55) - 0.20e2 / 0.3e1*_t56 - _t57;
  const double d2F_dna_dnb = _hc0[21]*_t14*_t5 + (0.1e1 / 0.36e2)*_t1*(_t43*(-_hc0[23]*_t58 + _t61) - _t46*_t60 + _t65 + _t38*_t4/(_t1 * _t1 * _t1)) - _t27 - 0.10e2 / 0.3e1*_t56 - _t57 - 0.10e2 / 0.3e1*_t66;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t26*_t39 + 0.320e3*_t28/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t59*(-_hc0[22]*_t58 + _t68) + _t60*_t62 + _t65) - 0.2e1*_t27 - _t57 - 0.20e2 / 0.3e1*_t66;
  const double d2F_dna_dgaa = _t73;
  const double d2F_dna_dgab = _t2*(-_hc0[17]*_t17*_t74*ta + _hc0[26]*_t14*_t31*_t5 - _t75);
  const double d2F_dna_dgbb = _t73;
  const double d2F_dnb_dgaa = _t76;
  const double d2F_dnb_dgab = _t2*(-_hc0[16]*_t29*_t74*tb - _hc0[26]*_t26*_t31*_t5 - _t75);
  const double d2F_dnb_dgbb = _t76;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t10*(_t35 - _t77*(-_hc0[23]*_t46 + 0.10e2*_hc0[3]/na + _t53));
  const double d2F_dna_dtb = _t12*(_t37 - _t77*(-_hc0[22]*_t46 + _hc0[4]*_t43 + _t67));
  const double d2F_dnb_dta = _t10*(_t35 - _t77*(_hc0[23]*_t62 + _t61));
  const double d2F_dnb_dtb = _t12*(_t37 - _t77*(0.10e2*_hc0[1]/nb + _hc0[22]*_t62 + _t68));
  const double d2F_dgaa2 = _t80;
  const double d2F_dgaa_dgab = -0.1e1 / 0.2e1*_t79;
  const double d2F_dgaa_dgbb = _t80;
  const double d2F_dgab2 = _t81;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_t81;
  const double d2F_dgbb2 = _t80;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t84;
  const double d2F_dgaa_dtb = _t86;
  const double d2F_dgab_dta = _t11*_t83;
  const double d2F_dgab_dtb = _t13*_t85;
  const double d2F_dgbb_dta = _t84;
  const double d2F_dgbb_dtb = _t86;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _hc0[5]*_t87/(na * na * na * POW_1_3(na));
  const double d2F_dta_dtb = 0.4e1*_hc0[4]*_t12*_t36;
  const double d2F_dtb2 = _hc0[2]*_t87/(nb * nb * nb * POW_1_3(nb));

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
