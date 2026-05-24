/*
  Generated from python/mgga_exc/mgga_c_lak.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_lak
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

static inline void lak_gnum(const xc_func_type *p, double s, double *out) {
  const double _t1 = (0.1e1 / 0.25e2)*(s * s);
  const double _t2 = -0.1e1/log(DBL_EPSILON);
  const double _t3 = _t1 <= _t2;
  const double _t4 = _t2 > _t1;
  const double _t5 = my_piecewise3(_t4, _t2, _t1);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = exp(-_t6);
  const double _t8 = my_piecewise3(_t4, 0, (0.2e1 / 0.25e2)*s);
  const double _t9 = (0.1e1 / (_t5 * _t5));
  const double _t10 = _t7*_t9;
  const double _t11 = (_t8 * _t8);

  const double f = 0.1e1 - my_piecewise3(_t3, 0, _t7);
  const double df_ds = -my_piecewise3(_t3, 0, _t10*_t8);
  const double d2f_ds2 = -my_piecewise3(_t3, 0, _t10*(-0.2e1*_t11*_t6 + _t11*_t9 + my_piecewise3(_t4, 0, 0.2e1 / 0.25e2)));

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void lak_alpha(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = (_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t3 = 0.2e1*M_CBRT2;
  const double _t4 = 0.1e1 - z;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = _t2*_t3*ts0 + _t3*_t5*ts1 - (xt * xt);
  const double _t7 = M_CBRT3;
  const double _t8 = _t2 + _t5;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t7;
  const double _t13 = POW_1_3(0.6e1);
  const double _t14 = _t11*_t13;
  const double _t15 = (0.5e1 / 0.9e1)*_t14;
  const double _t16 = (0.5e1 / 0.9e1)*_t12;
  const double _t17 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t18 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t19 = _t17*ts0 - _t18*ts1;
  const double _t20 = 0.2e1*_t13;
  const double _t21 = -_t17 + _t18;
  const double _t22 = _t21*_t9;
  const double _t23 = _t6*_t7;
  const double _t24 = (0.25e2 / 0.27e2)*_t14;
  const double _t25 = (0.1e1 / (_t8 * _t8));
  const double _t26 = (0.1e1 / (POW_1_3(_t1)));
  const double _t27 = (0.1e1 / (POW_1_3(_t4)));

  const double f = (0.5e1 / 0.18e2)*_t12*_t6;
  const double df_dts1 = _t15*_t5;
  const double d2f_dts12 = 0;
  const double df_dts0 = _t15*_t2;
  const double d2f_dts0_dts1 = 0;
  const double d2f_dts02 = 0;
  const double df_dxt = -_t16*xt;
  const double d2f_dxt_dts1 = 0;
  const double d2f_dxt_dts0 = 0;
  const double d2f_dxt2 = -_t16;
  const double df_dz = (0.25e2 / 0.54e2)*_t11*(_t19*_t20 + _t22*_t23);
  const double d2f_dz_dts1 = _t18*_t24*(_t22*_t4 - 0.1e1);
  const double d2f_dz_dts0 = _t17*_t24*(_t1*_t22 + 0.1e1);
  const double d2f_dz_dxt = -0.25e2 / 0.27e2*_t10*_t21*_t25*_t7*xt;
  const double d2f_dz2 = (0.25e2 / 0.81e2)*_t11*(0.10e2*_t13*_t19*_t22 + _t20*(_t26*ts0 + _t27*ts1) + 0.5e1*(_t21 * _t21)*_t23*_t25 - _t23*_t9*(_t26 + _t27));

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

static inline void lak_eclda0(const xc_func_type *p, double rs, double *out) {
  const double _t1 = 0.20560100000000001*rs + 0.1e1;

  const double f = -0.046800000000000001/_t1;
  const double df_drs = 0.0096221268000000002/(_t1 * _t1);
  const double d2f_drs2 = -0.0039566377844135999/(_t1 * _t1 * _t1);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void lak_w0(const xc_func_type *p, double rs, double *out) {
  double _hc0[3];
  lak_eclda0(p, rs, _hc0);
  const double _t1 = exp(-21.367521367521366*_hc0[0]);

  const double f = _t1 - 0.1e1;
  const double df_drs = -21.367521367521366*_hc0[1]*_t1;
  const double d2f_drs2 = _t1*(456.57096939148215*((_hc0[1]) * (_hc0[1])) - 21.367521367521366*_hc0[2]);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void lak_H0(const xc_func_type *p, double rs, double s, double *out) {
  double _hc0[3];
  lak_w0(p, rs, _hc0);
  const double _t1 = (s * s);
  const double _t2 = 6.2137599999999997*_t1 + 0.1e1;
  const double _t3 = 0.1e1 - 0.1e1/pow(_t2, 0.1e1 / 0.4e1);
  const double _t4 = _hc0[0]*_t3 + 0.1e1;
  const double _t5 = DBL_MIN > _t4;
  const double _t6 = my_piecewise3(_t5, DBL_MIN, _t4);
  const double _t7 = pow(_t2, -0.5e1 / 0.4e1);
  const double _t8 = _hc0[0]*_t7;
  const double _t9 = 3.1068799999999999*s;
  const double _t10 = my_piecewise3(_t5, 0, _t8*_t9);
  const double _t11 = (0.1e1 / (_t6));
  const double _t12 = 0.046800000000000001*_t11;
  const double _t13 = my_piecewise3(_t5, 0, _hc0[1]*_t3);

  const double f = 0.046800000000000001*log(_t6);
  const double df_ds = _t10*_t12;
  const double d2f_ds2 = _t12*(-(_t10 * _t10)*_t11 + my_piecewise3(_t5, 0, _t8*(-48.263516671999994*_t1/_t2 + 3.1068799999999999)));
  const double df_drs = _t12*_t13;
  const double d2f_drs_ds = _t12*(-_t10*_t11*_t13 + my_piecewise3(_t5, 0, _hc0[1]*_t7*_t9));
  const double d2f_drs2 = _t12*(-_t11*(_t13 * _t13) + my_piecewise3(_t5, 0, _hc0[2]*_t3));

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_drs;
  out[4] = d2f_drs_ds;
  out[5] = d2f_drs2;
}

static inline void lak_Gc(const xc_func_type *p, double z, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = pow(z, 0.12e2) - 0.1e1;
  const double _t2 = 2.3631000000000002*_hc0[0] + 2.3631000000000002*_hc1[0] - 6.7262000000000004;
  const double _t3 = pow(z, 0.11e2);
  const double _t4 = _hc0[1] - _hc1[1];
  const double _t5 = 1.1815500000000001*_t1;

  const double f = (0.1e1 / 0.2e1)*_t1*_t2;
  const double df_dz = 0.6e1*_t2*_t3 + _t4*_t5;
  const double d2f_dz2 = 0.66e2*_t2*pow(z, 0.10e2) + 28.357200000000002*_t3*_t4 + _t5*(_hc0[2] + _hc1[2]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void lak_e0(const xc_func_type *p, double rs, double z, double s, double *out) {
  double _hc0[6];
  lak_H0(p, rs, s, _hc0);
  double _hc1[3];
  lak_eclda0(p, rs, _hc1);
  double _hc2[3];
  lak_Gc(p, z, _hc2);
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

static inline void lak_fc0(const xc_func_type *p, double x, double *out) {
  const double _t1 = (0.1e1 / 0.2e1)*x;
  const double _t2 = (M_PI * M_PI);
  const double _t3 = (0.1e1 / 0.4e1)*_t2*(x * x) + 0.1e1;

  const double f = 0.2e1*atan(M_PI*_t1)/M_PI;
  const double df_dx = (0.1e1 / (_t3));
  const double d2f_dx2 = -_t1*_t2/(_t3 * _t3);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void lak_fc_taylor(const xc_func_type *p, double x, double *out) {
  const double _t1 = pow(M_PI, -0.6e1);
  const double _t2 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t3 = (0.1e1 / (x * x * x));
  const double _t4 = (0.1e1 / (M_PI * M_PI));
  const double _t5 = 0.4e1*_t4;
  const double _t6 = pow(x, -0.6e1);
  const double _t7 = _t2/(x * x * x * x);
  const double _t8 = (0.1e1 / (x * x));
  const double _t9 = _t5*_t8;

  const double f = -0.64e2 / 0.5e1*_t1/pow(x, 0.5e1) + (0.16e2 / 0.3e1)*_t2*_t3 - _t5/x + 0.1e1 + (0.256e3 / 0.7e1)/(pow(M_PI, 0.8e1)*pow(x, 0.7e1));
  const double df_dx = _t9*(-0.64e2*_t1*_t6 + 0.16e2*_t7 - _t9 + 0.1e1);
  const double d2f_dx2 = 0.8e1*_t3*_t4*(0.256e3*_t1*_t6 + 0.8e1*_t4*_t8 - 0.48e2*_t7 - 0.1e1);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void lak_fc_piecewise(const xc_func_type *p, double x, double *out) {
  const double _t1 = (0.1e1 / (DBL_EPSILON));
  const double _t2 = x > _t1;
  const double _t3 = x >= _t1;
  const double _t4 = my_piecewise3(_t2, 0.1e1, 0);
  const double _t5 = my_piecewise3(_t2, 0, 0.1e1);
  const double _t6 = my_piecewise3(_t2, 0, 0);
  double _hc0[3];
  lak_fc_taylor(p, my_piecewise3(_t2, x, _t1), _hc0);
  double _hc1[3];
  lak_fc0(p, my_piecewise3(_t2, _t1, x), _hc1);

  const double f = my_piecewise3(_t3, _hc0[0], _hc1[0]);
  const double df_dx = my_piecewise3(_t3, _hc0[1]*_t4, _hc1[1]*_t5);
  const double d2f_dx2 = my_piecewise3(_t3, _hc0[1]*_t6 + _hc0[2]*(_t4 * _t4), _hc1[1]*_t6 + _hc1[2]*(_t5 * _t5));

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void lak_at(const xc_func_type *p, double rs, double a, double *out) {
  const double _t1 = a - 0.1e1;
  const double _t2 = a*rs;
  const double _t3 = _t2 > DBL_EPSILON;
  const double _t4 = my_piecewise3(_t3, _t2, DBL_EPSILON);
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t1*_t5;
  const double _t7 = my_piecewise3(_t3, rs, 0);
  const double _t8 = (0.1e1 / (_t4 * _t4));
  const double _t9 = my_piecewise3(_t3, 0, 0);
  const double _t10 = my_piecewise3(_t3, a, 0);
  const double _t11 = _t1*_t8;

  const double f = _t6;
  const double df_da = _t5*(-_t6*_t7 + 0.1e1);
  const double d2f_da2 = _t8*(0.2e1*_t1*_t5*(_t7 * _t7) - _t1*_t9 - 0.2e1*_t7);
  const double df_drs = -_t10*_t11;
  const double d2f_drs_da = _t8*(0.2e1*_t1*_t10*_t5*_t7 - _t1*my_piecewise3(_t3, 0.1e1, 0) - _t10);
  const double d2f_drs2 = _t11*(0.2e1*(_t10 * _t10)*_t5 - _t9);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
  out[3] = df_drs;
  out[4] = d2f_drs_da;
  out[5] = d2f_drs2;
}

static inline void lak_ct(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t8 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t9 = _t7/(_t6 * _t6 * _t6);

  const double f = (0.1e1 / 0.2e1)*_t7/(_t6 * _t6);
  const double df_dz = -_t8*_t9;
  const double d2f_dz2 = _t9*(-my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) - my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4))) + 0.3e1*(_t8 * _t8)/_t6);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void lak_w1(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  f_pw(p, rs, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = 0.8e1*(M_PI * M_PI)/((_t6 * _t6 * _t6)*(0.1e1 - M_LN2));
  const double _t8 = exp(-_hc0[0]*_t7);
  const double _t9 = (0.1e1 / (_t6));
  const double _t10 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t11 = _t10*_t9;
  const double _t12 = 0.3e1*_hc0[0];
  const double _t13 = _hc0[1] - _t11*_t12;
  const double _t14 = _t7*_t8;

  const double f = _t8 - 0.1e1;
  const double df_dz = -_t13*_t14;
  const double d2f_dz2 = _t14*(-0.12e2*_hc0[0]*(_t10 * _t10)/(_t6 * _t6) + 0.6e1*_hc0[1]*_t11 - _hc0[2] + _t12*_t9*(my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)))) + (_t13 * _t13)*_t7);
  const double df_drs = -_hc0[3]*_t14;
  const double d2f_drs_dz = _t14*(0.3e1*_hc0[3]*_t11 + _hc0[3]*_t13*_t7 - _hc0[4]);
  const double d2f_drs2 = _t14*(((_hc0[3]) * (_hc0[3]))*_t7 - _hc0[5]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void lak_Cma(const xc_func_type *p, double rs, double *out) {
  const double _t1 = pow(rs, 0.65000000000000002);
  const double _t2 = 0.029999999999999999*pow(rs, 1.2) + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.065000000000000002*pow(rs, 0.90000000000000002) + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = M_CBRT3*(M_PI * M_CBRTPI * M_CBRTPI)*_t6;
  const double _t8 = pow(rs, 0.099999999999999978);
  const double _t9 = pow(rs, 0.19999999999999996);

  const double f = -_t7*(0.011093760000000001*_t1 + 0.11093760000000001);
  const double df_drs = _t7*(_t3*_t9*(0.00039937536000000007*_t1 + 0.0039937536000000003) + _t5*(0.00064898496000000009*_t1 + 0.0064898496000000009)/_t8 - 0.0072109440000000012*pow(rs, -0.34999999999999998));
  const double d2f_drs2 = _t7*(_t3*pow(rs, -0.80000000000000004)*(7.9875072e-5*_t1 + 0.00079875071999999992) + 0.00051918796800000009*_t3*pow(rs, -0.15000000000000002) - _t5*pow(rs, -1.1000000000000001)*(6.4898495999999998e-5*_t1 + 0.00064898495999999998) + 0.00084368044800000024*_t5*pow(rs, -0.44999999999999996) - _t6*_t8*(4.6726917120000006e-5*_t1 + 0.00046726917120000001) + 0.0025238304000000005*pow(rs, -1.3500000000000001) - (7.5931240320000013e-5*_t1 + 0.00075931240320000013)/((_t4 * _t4)*_t9) - pow(rs, 0.39999999999999991)*(2.8755025919999997e-5*_t1 + 0.00028755025919999997)/(_t2 * _t2));

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void lak_mu_ac(const xc_func_type *p, double rs, double *out) {
  double _hc0[3];
  lak_Cma(p, rs, _hc0);

  const double f = 0.10494868456192302*_hc0[0] + 0.20989736912384604;
  const double df_drs = 0.10494868456192302*_hc0[1];
  const double d2f_drs2 = 0.10494868456192302*_hc0[2];

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void lak_beta_at(const xc_func_type *p, double rs, double *out) {
  double _hc0[3];
  lak_mu_ac(p, rs, _hc0);
  const double _t1 = (0.3e1 / 0.8e1)*POW_1_3(0.18e2)/(M_CBRTPI * M_CBRTPI);

  const double f = _hc0[0]*_t1;
  const double df_drs = _hc0[1]*_t1;
  const double d2f_drs2 = _hc0[2]*_t1;

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void lak_fcGE2(const xc_func_type *p, double rs, double *out) {
  double _hc0[3];
  lak_eclda0(p, rs, _hc0);
  double _hc1[6];
  f_pw(p, rs, 0, _hc1);
  double _hc2[3];
  lak_beta_at(p, rs, _hc2);
  const double _t1 = -_hc0[0] + _hc1[0];
  const double _t2 = -DBL_EPSILON;
  const double _t3 = _t1 > _t2;
  const double _t4 = my_piecewise3(_t3, _t2, _t1);
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _hc2[0]*_t5;
  const double _t7 = my_piecewise3(_t3, 0, -_hc0[1] + _hc1[3]);

  const double f = _t6;
  const double df_drs = _t5*(_hc2[1] - _t6*_t7);
  const double d2f_drs2 = _t5*(0.2e1*_hc2[0]*(_t7 * _t7)/(_t4 * _t4) - 0.2e1*_hc2[1]*_t5*_t7 + _hc2[2] - _t6*my_piecewise3(_t3, 0, -_hc0[2] + _hc1[5]));

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void lak_fc(const xc_func_type *p, double rs, double a, double *out) {
  double _hc0[3];
  lak_fcGE2(p, rs, _hc0);
  double _hc1[6];
  lak_at(p, rs, a, _hc1);
  const double _t1 = _hc1[0] >= 0;
  const double _t2 = my_piecewise3(_t1, _hc1[0], -_hc1[0]);
  const double _t3 = a < 0;
  const double _t4 = my_piecewise3(_t1, _hc1[1], -_hc1[1]);
  const double _t5 = _hc0[0]*_t4;
  const double _t6 = _hc0[0]*_hc1[1];
  const double _t7 = my_piecewise3(_t1, _hc1[3], -_hc1[3]);
  const double _t8 = _hc0[0]*_t7 + _hc0[1]*_t2;
  const double _t9 = _hc0[0]*_hc1[3] + _hc0[1]*_hc1[0];
  const double _t10 = 0.2e1*_hc0[1];
  double _hc2[3];
  lak_fc_piecewise(p, _hc0[0]*_t2, _hc2);
  double _hc3[3];
  lak_fc_piecewise(p, _hc0[0]*_hc1[0], _hc3);

  const double f = my_piecewise3(_t3, _hc2[0] + 0.2e1, _hc3[0]);
  const double df_da = my_piecewise3(_t3, _hc2[1]*_t5, _hc3[1]*_t6);
  const double d2f_da2 = my_piecewise3(_t3, _hc0[0]*(_hc0[0]*_hc2[2]*(_t4 * _t4) + _hc2[1]*my_piecewise3(_t1, _hc1[2], -_hc1[2])), _hc0[0]*(_hc0[0]*((_hc1[1]) * (_hc1[1]))*_hc3[2] + _hc1[2]*_hc3[1]));
  const double df_drs = my_piecewise3(_t3, _hc2[1]*_t8, _hc3[1]*_t9);
  const double d2f_drs_da = my_piecewise3(_t3, _hc2[1]*(_hc0[0]*my_piecewise3(_t1, _hc1[4], -_hc1[4]) + _hc0[1]*_t4) + _hc2[2]*_t5*_t8, _hc3[1]*(_hc0[0]*_hc1[4] + _hc0[1]*_hc1[1]) + _hc3[2]*_t6*_t9);
  const double d2f_drs2 = my_piecewise3(_t3, _hc2[1]*(_hc0[0]*my_piecewise3(_t1, _hc1[5], -_hc1[5]) + _hc0[2]*_t2 + _t10*_t7) + _hc2[2]*(_t8 * _t8), _hc3[1]*(_hc0[0]*_hc1[5] + _hc0[2]*_hc1[0] + _hc1[3]*_t10) + _hc3[2]*(_t9 * _t9));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
  out[3] = df_drs;
  out[4] = d2f_drs_da;
  out[5] = d2f_drs2;
}

static inline void lak_mu_sc(const xc_func_type *p, double rs, double *out) {
  double _hc0[3];
  lak_Cma(p, rs, _hc0);

  const double f = 0.20119655646562198*_hc0[0] + 0.032022742560873611;
  const double df_drs = 0.20119655646562198*_hc0[1];
  const double d2f_drs2 = 0.20119655646562198*_hc0[2];

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void lak_beta_t(const xc_func_type *p, double rs, double *out) {
  double _hc0[3];
  lak_ct(p, 0, _hc0);
  double _hc1[3];
  lak_mu_sc(p, rs, _hc1);
  const double _t1 = (0.3e1 / 0.8e1)*POW_1_3(0.18e2)/((M_CBRTPI * M_CBRTPI)*_hc0[0]);

  const double f = -_hc1[0]*_t1;
  const double df_drs = -_hc1[1]*_t1;
  const double d2f_drs2 = -_hc1[2]*_t1;

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void lak_A(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  lak_w1(p, rs, z, _hc0);
  double _hc1[3];
  lak_beta_t(p, rs, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = (M_PI * M_PI)/(0.1e1 - M_LN2);
  const double _t4 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t5 = _t3*_t4;
  const double _t6 = _hc1[0]*_t5;
  const double _t7 = _t1*_t3;

  const double f = _t2*_t3;
  const double df_dz = -_hc0[1]*_t6;
  const double d2f_dz2 = _t6*(0.2e1*((_hc0[1]) * (_hc0[1]))*_t1 - _hc0[2]);
  const double df_drs = _t7*(-_hc0[3]*_t2 + _hc1[1]);
  const double d2f_drs_dz = _t5*(0.2e1*_hc0[1]*_hc0[3]*_hc1[0]*_t1 - _hc0[1]*_hc1[1] - _hc0[4]*_hc1[0]);
  const double d2f_drs2 = _t7*(0.2e1*((_hc0[3]) * (_hc0[3]))*_hc1[0]*_t4 - 0.2e1*_hc0[3]*_hc1[1]*_t1 - _hc0[5]*_t2 + _hc1[2]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void lak_g1p(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[6];
  lak_A(p, rs, z, _hc0);
  const double _t1 = 0.4e1*(t * t);
  const double _t2 = _hc0[0]*_t1 + 0.1e1;
  const double _t3 = _t2 > DBL_EPSILON;
  const double _t4 = my_piecewise3(_t3, _t2, DBL_EPSILON);
  const double _t5 = 0.8e1*_hc0[0];
  const double _t6 = my_piecewise3(_t3, _t5*t, 0);
  const double _t7 = pow(_t4, -0.5e1 / 0.4e1);
  const double _t8 = (0.1e1 / 0.4e1)*_t7;
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = (0.1e1 / 0.16e2)*_t7;
  const double _t11 = my_piecewise3(_t3, _hc0[1]*_t1, 0);
  const double _t12 = 0.8e1*t;
  const double _t13 = 0.5e1*_t9;
  const double _t14 = _t13*_t6;
  const double _t15 = my_piecewise3(_t3, _hc0[3]*_t1, 0);

  const double f = pow(_t4, -0.1e1 / 0.4e1);
  const double df_dt = -_t6*_t8;
  const double d2f_dt2 = _t10*(0.5e1*(_t6 * _t6)*_t9 - 0.4e1*my_piecewise3(_t3, _t5, 0));
  const double df_dz = -_t11*_t8;
  const double d2f_dz_dt = _t10*(_t11*_t14 - 0.4e1*my_piecewise3(_t3, _hc0[1]*_t12, 0));
  const double d2f_dz2 = _t10*((_t11 * _t11)*_t13 - 0.4e1*my_piecewise3(_t3, _hc0[2]*_t1, 0));
  const double df_drs = -_t15*_t8;
  const double d2f_drs_dt = _t10*(_t14*_t15 - 0.4e1*my_piecewise3(_t3, _hc0[3]*_t12, 0));
  const double d2f_drs_dz = _t10*(_t11*_t13*_t15 - 0.4e1*my_piecewise3(_t3, _hc0[4]*_t1, 0));
  const double d2f_drs2 = _t10*(_t13*(_t15 * _t15) - 0.4e1*my_piecewise3(_t3, _hc0[5]*_t1, 0));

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

static inline void lak_g1m(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[6];
  lak_A(p, rs, z, _hc0);
  const double _t1 = 0.4e1*(t * t);
  const double _t2 = -_hc0[0]*_t1 + 0.1e1;
  const double _t3 = _t2 > DBL_EPSILON;
  const double _t4 = my_piecewise3(_t3, _t2, DBL_EPSILON);
  const double _t5 = 0.8e1*_hc0[0];
  const double _t6 = my_piecewise3(_t3, -_t5*t, 0);
  const double _t7 = pow(_t4, -0.5e1 / 0.4e1);
  const double _t8 = (0.1e1 / 0.4e1)*_t7;
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = (0.1e1 / 0.16e2)*_t7;
  const double _t11 = my_piecewise3(_t3, -_hc0[1]*_t1, 0);
  const double _t12 = 0.8e1*t;
  const double _t13 = 0.5e1*_t9;
  const double _t14 = _t13*_t6;
  const double _t15 = my_piecewise3(_t3, -_hc0[3]*_t1, 0);

  const double f = pow(_t4, -0.1e1 / 0.4e1);
  const double df_dt = -_t6*_t8;
  const double d2f_dt2 = _t10*(0.5e1*(_t6 * _t6)*_t9 - 0.4e1*my_piecewise3(_t3, -_t5, 0));
  const double df_dz = -_t11*_t8;
  const double d2f_dz_dt = _t10*(_t11*_t14 - 0.4e1*my_piecewise3(_t3, -_hc0[1]*_t12, 0));
  const double d2f_dz2 = _t10*((_t11 * _t11)*_t13 - 0.4e1*my_piecewise3(_t3, -_hc0[2]*_t1, 0));
  const double df_drs = -_t15*_t8;
  const double d2f_drs_dt = _t10*(_t14*_t15 - 0.4e1*my_piecewise3(_t3, -_hc0[3]*_t12, 0));
  const double d2f_drs_dz = _t10*(_t11*_t13*_t15 - 0.4e1*my_piecewise3(_t3, -_hc0[4]*_t1, 0));
  const double d2f_drs2 = _t10*(_t13*(_t15 * _t15) - 0.4e1*my_piecewise3(_t3, -_hc0[5]*_t1, 0));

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

static inline void lak_g2(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[6];
  lak_A(p, rs, z, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = (t * t * t * t);
  const double _t3 = _t1*_t2;
  const double _t4 = _t3 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = (0.1e1 / (_t4 * _t4));
  const double _t7 = _t6*(t * t * t);
  const double _t8 = 0.4e1*_t1;
  const double _t9 = _t3*_t5;
  const double _t10 = 0.2e1*_t2*_t6;
  const double _t11 = _hc0[0]*_t10;
  const double _t12 = 0.8e1*_hc0[0]*_t7*(0.2e1*_t9 - 0.1e1);
  const double _t13 = ((_hc0[1]) * (_hc0[1]));
  const double _t14 = ((_hc0[3]) * (_hc0[3]));

  const double f = _t5;
  const double df_dt = -_t7*_t8;
  const double d2f_dt2 = _t6*_t8*(t * t)*(0.8e1*_t9 - 0.3e1);
  const double df_dz = -_hc0[1]*_t11;
  const double d2f_dz_dt = _hc0[1]*_t12;
  const double d2f_dz2 = _t10*(-_hc0[0]*_hc0[2] + 0.4e1*_t1*_t13*_t2*_t5 - _t13);
  const double df_drs = -_hc0[3]*_t11;
  const double d2f_drs_dt = _hc0[3]*_t12;
  const double d2f_drs_dz = _t10*(-_hc0[0]*_hc0[4] + 0.4e1*_hc0[1]*_hc0[3]*_t1*_t2*_t5 - _hc0[1]*_hc0[3]);
  const double d2f_drs2 = _t10*(-_hc0[0]*_hc0[5] + 0.4e1*_t1*_t14*_t2*_t5 - _t14);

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

static inline void lak_g3p(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[6];
  lak_A(p, rs, z, _hc0);
  const double _t1 = 0.10e2*(t * t);
  const double _t2 = _hc0[0]*_t1 + 0.1e1;
  const double _t3 = _t2 > DBL_EPSILON;
  const double _t4 = my_piecewise3(_t3, _t2, DBL_EPSILON);
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = 0.20e2*_hc0[0];
  const double _t7 = my_piecewise3(_t3, _t6*t, 0);
  const double _t8 = (0.1e1 / (_t4 * _t4));
  const double _t9 = my_piecewise3(_t3, _hc0[1]*_t1, 0);
  const double _t10 = 0.20e2*t;
  const double _t11 = 0.2e1*_t5;
  const double _t12 = _t11*_t7;
  const double _t13 = my_piecewise3(_t3, _hc0[3]*_t1, 0);

  const double f = _t5;
  const double df_dt = -_t7*_t8;
  const double d2f_dt2 = _t8*(0.2e1*_t5*(_t7 * _t7) - my_piecewise3(_t3, _t6, 0));
  const double df_dz = -_t8*_t9;
  const double d2f_dz_dt = _t8*(_t12*_t9 - my_piecewise3(_t3, _hc0[1]*_t10, 0));
  const double d2f_dz2 = _t8*(_t11*(_t9 * _t9) - my_piecewise3(_t3, _hc0[2]*_t1, 0));
  const double df_drs = -_t13*_t8;
  const double d2f_drs_dt = _t8*(_t12*_t13 - my_piecewise3(_t3, _hc0[3]*_t10, 0));
  const double d2f_drs_dz = _t8*(_t11*_t13*_t9 - my_piecewise3(_t3, _hc0[4]*_t1, 0));
  const double d2f_drs2 = _t8*(_t11*(_t13 * _t13) - my_piecewise3(_t3, _hc0[5]*_t1, 0));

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

static inline void lak_H1p(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[10];
  lak_g1p(p, rs, z, t, _hc0);
  double _hc1[10];
  lak_g2(p, rs, z, t, _hc1);
  double _hc2[10];
  lak_g3p(p, rs, z, t, _hc2);
  double _hc3[6];
  lak_w1(p, rs, z, _hc3);
  const double _t1 = -_hc1[0] + _hc2[0] + 0.1e1;
  const double _t2 = _hc0[0] - 0.1e1;
  const double _t3 = _hc3[0]*_t2;
  const double _t4 = -_t1*_t3 + 0.1e1;
  const double _t5 = _t4 > DBL_MIN;
  const double _t6 = my_piecewise3(_t5, _t4, DBL_MIN);
  const double _t7 = log(_t6);
  const double _t8 = z + 0.1e1;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = 0.1e1 - z;
  const double _t12 = _t11 <= p->zeta_threshold;
  const double _t13 = my_piecewise3(_t12, _t10, (POW_1_3(_t11) * POW_1_3(_t11))) + my_piecewise3(_t9, _t10, (POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t14 = (0.1e1 / 0.8e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t15 = (_t13 * _t13 * _t13)*_t14;
  const double _t16 = _hc0[1]*_t1;
  const double _t17 = _hc1[1] - _hc2[1];
  const double _t18 = my_piecewise3(_t5, _hc3[0]*(-_t16 + _t17*_t2), 0);
  const double _t19 = (0.1e1 / (_t6));
  const double _t20 = _t15*_t19;
  const double _t21 = -_t17;
  const double _t22 = -_t2;
  const double _t23 = my_piecewise3(_t5, _hc3[0]*(-_t16 + _t21*_t22), 0);
  const double _t24 = (_t13 * _t13);
  const double _t25 = my_piecewise3(_t12, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t11)) + my_piecewise3(_t9, 0, (0.2e1 / 0.3e1)/POW_1_3(_t8));
  const double _t26 = 0.3e1*_t25;
  const double _t27 = _hc0[3]*_hc3[0];
  const double _t28 = _hc1[3] - _hc2[3];
  const double _t29 = _t1*_t2;
  const double _t30 = my_piecewise3(_t5, _hc3[0]*_t2*_t28 - _hc3[1]*_t29 - _t1*_t27, 0);
  const double _t31 = _t13*_t19*_t30;
  const double _t32 = _hc0[1]*_hc3[0];
  const double _t33 = _hc3[0]*_t1;
  const double _t34 = _t19*_t24;
  const double _t35 = _t14*_t34;
  const double _t36 = 0.2e1*_t28;
  const double _t37 = _hc0[3]*_t1;
  const double _t38 = _hc3[1]*_t2;
  const double _t39 = _hc1[6] - _hc2[6];
  const double _t40 = my_piecewise3(_t5, -_hc0[6]*_t33 + _hc3[0]*_t2*_t39 - _hc3[3]*_t29, 0);
  const double _t41 = _t19*_t40;
  const double _t42 = _hc0[6]*_hc3[0];
  const double _t43 = _hc0[6]*_t1;
  const double _t44 = _hc3[3]*_t2;
  const double _t45 = 0.2e1*_t39;

  const double f = _t15*_t7;
  const double df_dt = _t18*_t20;
  const double d2f_dt2 = _t20*(-_t19*(_t23 * _t23) + my_piecewise3(_t5, _hc3[0]*(-0.2e1*_hc0[1]*_t21 - _hc0[2]*_t1 + _t22*(-_hc1[2] + _hc2[2])), 0));
  const double df_dz = _t14*_t24*(_t26*_t7 + _t31);
  const double d2f_dz_dt = _t35*(_t13*my_piecewise3(_t5, -_hc0[4]*_t33 - _hc3[1]*_t16 + _hc3[1]*_t17*_t2 + _t17*_t27 + _t28*_t32 + _t3*(_hc1[4] - _hc2[4]), 0) + _t18*_t26 - _t18*_t31);
  const double d2f_dz2 = _t13*_t14*(0.3e1*_t13*_t7*(my_piecewise3(_t12, 0, -(0.2e1 / 0.9e1)/(_t11 * POW_1_3(_t11))) + my_piecewise3(_t9, 0, -(0.2e1 / 0.9e1)/(_t8 * POW_1_3(_t8)))) - _t24*(_t30 * _t30)/(_t6 * _t6) + 0.6e1*(_t25 * _t25)*_t7 + 0.6e1*_t25*_t31 + _t34*my_piecewise3(_t5, -_hc0[5]*_t33 - 0.2e1*_hc3[1]*_t37 - _hc3[2]*_t29 + _t27*_t36 + _t3*(_hc1[5] - _hc2[5]) + _t36*_t38, 0));
  const double df_drs = _t15*_t41;
  const double d2f_drs_dt = _t20*(-_t23*_t41 + my_piecewise3(_t5, -_hc0[7]*_t33 + _hc3[0]*_t22*(-_hc1[7] + _hc2[7]) - _hc3[3]*_t16 + _hc3[3]*_t21*_t22 - _t21*_t42 + _t32*_t39, 0));
  const double d2f_drs_dz = _t35*(_t13*my_piecewise3(_t5, -_hc0[8]*_t33 - _hc3[1]*_t43 - _hc3[3]*_t37 - _hc3[4]*_t29 + _t27*_t39 + _t28*_t42 + _t28*_t44 + _t3*(_hc1[8] - _hc2[8]) + _t38*_t39, 0) + _t26*_t40 - _t31*_t40);
  const double d2f_drs2 = _t20*(-_t19*(_t40 * _t40) + my_piecewise3(_t5, -_hc0[9]*_t33 - 0.2e1*_hc3[3]*_t43 - _hc3[5]*_t29 + _t3*(_hc1[9] - _hc2[9]) + _t42*_t45 + _t44*_t45, 0));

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

static inline void lak_g3m(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[6];
  lak_w1(p, rs, z, _hc0);
  double _hc1[6];
  lak_A(p, rs, z, _hc1);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0] + 2.8500000000000001;
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = -_t1*_t3 + 0.1e1;
  const double _t5 = _t4 > DBL_EPSILON;
  const double _t6 = my_piecewise3(_t5, _t4, DBL_EPSILON);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = 0.2e1*_t3;
  const double _t9 = my_piecewise3(_t5, -_t8*t, 0);
  const double _t10 = (0.1e1 / (_t6 * _t6));
  const double _t11 = _hc0[1]*_hc1[0] + _hc1[1]*_t2;
  const double _t12 = my_piecewise3(_t5, -_t1*_t11, 0);
  const double _t13 = 0.2e1*t;
  const double _t14 = 0.2e1*_t7;
  const double _t15 = _hc0[3]*_hc1[0] + _hc1[3]*_t2;
  const double _t16 = my_piecewise3(_t5, -_t1*_t15, 0);

  const double f = _t7;
  const double df_dt = -_t10*_t9;
  const double d2f_dt2 = _t10*(0.2e1*_t7*(_t9 * _t9) - my_piecewise3(_t5, -_t8, 0));
  const double df_dz = -_t10*_t12;
  const double d2f_dz_dt = _t10*(0.2e1*_t12*_t7*_t9 - my_piecewise3(_t5, -_t11*_t13, 0));
  const double d2f_dz2 = _t10*((_t12 * _t12)*_t14 - my_piecewise3(_t5, -_t1*(0.2e1*_hc0[1]*_hc1[1] + _hc0[2]*_hc1[0] + _hc1[2]*_t2), 0));
  const double df_drs = -_t10*_t16;
  const double d2f_drs_dt = _t10*(0.2e1*_t16*_t7*_t9 - my_piecewise3(_t5, -_t13*_t15, 0));
  const double d2f_drs_dz = _t10*(_t12*_t14*_t16 - my_piecewise3(_t5, -_t1*(_hc0[1]*_hc1[3] + _hc0[3]*_hc1[1] + _hc0[4]*_hc1[0] + _hc1[4]*_t2), 0));
  const double d2f_drs2 = _t10*(_t14*(_t16 * _t16) - my_piecewise3(_t5, -_t1*(0.2e1*_hc0[3]*_hc1[3] + _hc0[5]*_hc1[0] + _hc1[5]*_t2), 0));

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

static inline void lak_H1m(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[10];
  lak_g1m(p, rs, z, t, _hc0);
  double _hc1[10];
  lak_g2(p, rs, z, t, _hc1);
  double _hc2[10];
  lak_g3m(p, rs, z, t, _hc2);
  double _hc3[6];
  lak_w1(p, rs, z, _hc3);
  const double _t1 = _hc0[0] - 0.1e1;
  const double _t2 = _hc1[0] + _hc2[0] - 0.1e1;
  const double _t3 = _hc3[0]*_t2;
  const double _t4 = _t1*_t3 + 0.1e1;
  const double _t5 = _t4 > DBL_MIN;
  const double _t6 = my_piecewise3(_t5, _t4, DBL_MIN);
  const double _t7 = log(_t6);
  const double _t8 = z + 0.1e1;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = 0.1e1 - z;
  const double _t12 = _t11 <= p->zeta_threshold;
  const double _t13 = my_piecewise3(_t12, _t10, (POW_1_3(_t11) * POW_1_3(_t11))) + my_piecewise3(_t9, _t10, (POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t14 = (0.1e1 / 0.8e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t15 = (_t13 * _t13 * _t13)*_t14;
  const double _t16 = _hc0[1]*_t2;
  const double _t17 = _hc1[1] + _hc2[1];
  const double _t18 = _t1*_t17;
  const double _t19 = my_piecewise3(_t5, _hc3[0]*(_t16 + _t18), 0);
  const double _t20 = (0.1e1 / (_t6));
  const double _t21 = _t15*_t20;
  const double _t22 = -_t1;
  const double _t23 = -_t2;
  const double _t24 = _t17*_t22;
  const double _t25 = _hc0[1]*_t23;
  const double _t26 = my_piecewise3(_t5, -_hc3[0]*(_t24 + _t25), 0);
  const double _t27 = (_t13 * _t13);
  const double _t28 = my_piecewise3(_t12, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t11)) + my_piecewise3(_t9, 0, (0.2e1 / 0.3e1)/POW_1_3(_t8));
  const double _t29 = 0.3e1*_t28;
  const double _t30 = _hc1[3] + _hc2[3];
  const double _t31 = _hc3[0]*_t30;
  const double _t32 = _t1*_t2;
  const double _t33 = my_piecewise3(_t5, _hc0[3]*_t3 + _hc3[1]*_t32 + _t1*_t31, 0);
  const double _t34 = _t13*_t20*_t33;
  const double _t35 = _hc3[0]*_t1;
  const double _t36 = _t20*_t27;
  const double _t37 = _t14*_t36;
  const double _t38 = _hc0[3]*_t2;
  const double _t39 = _hc3[1]*_t1;
  const double _t40 = _hc1[6] + _hc2[6];
  const double _t41 = my_piecewise3(_t5, _hc0[6]*_t3 + _hc3[3]*_t32 + _t35*_t40, 0);
  const double _t42 = _t20*_t41;
  const double _t43 = _hc3[0]*_t40;
  const double _t44 = _hc0[6]*_t2;
  const double _t45 = _hc3[3]*_t1;

  const double f = _t15*_t7;
  const double df_dt = _t19*_t21;
  const double d2f_dt2 = _t21*(-_t20*(_t26 * _t26) + my_piecewise3(_t5, _hc3[0]*(0.2e1*_hc0[1]*_t17 - _hc0[2]*_t23 - _t22*(_hc1[2] + _hc2[2])), 0));
  const double df_dz = _t14*_t27*(_t29*_t7 + _t34);
  const double d2f_dz_dt = _t37*(_t13*my_piecewise3(_t5, _hc0[1]*_t31 + _hc0[3]*_hc3[0]*_t17 + _hc0[4]*_t3 + _hc3[1]*_t16 + _hc3[1]*_t18 + _t35*(_hc1[4] + _hc2[4]), 0) + _t19*_t29 - _t19*_t34);
  const double d2f_dz2 = _t13*_t14*(0.3e1*_t13*_t7*(my_piecewise3(_t12, 0, -(0.2e1 / 0.9e1)/(_t11 * POW_1_3(_t11))) + my_piecewise3(_t9, 0, -(0.2e1 / 0.9e1)/(_t8 * POW_1_3(_t8)))) - _t27*(_t33 * _t33)/(_t6 * _t6) + 0.6e1*(_t28 * _t28)*_t7 + 0.6e1*_t28*_t34 + _t36*my_piecewise3(_t5, 0.2e1*_hc0[3]*_t31 + _hc0[5]*_t3 + 0.2e1*_hc3[1]*_t38 + _hc3[2]*_t32 + 0.2e1*_t30*_t39 + _t35*(_hc1[5] + _hc2[5]), 0));
  const double df_drs = _t15*_t42;
  const double d2f_drs_dt = _t21*(-_t26*_t42 + my_piecewise3(_t5, _hc0[1]*_hc3[0]*_t40 + _hc0[6]*_hc3[0]*_t17 - _hc0[7]*_hc3[0]*_t23 - _hc3[0]*_t22*(_hc1[7] + _hc2[7]) - _hc3[3]*_t24 - _hc3[3]*_t25, 0));
  const double d2f_drs_dz = _t37*(_t13*my_piecewise3(_t5, _hc0[3]*_t43 + _hc0[6]*_t31 + _hc0[8]*_t3 + _hc3[1]*_t44 + _hc3[3]*_t38 + _hc3[4]*_t32 + _t30*_t45 + _t35*(_hc1[8] + _hc2[8]) + _t39*_t40, 0) + _t29*_t41 - _t34*_t41);
  const double d2f_drs2 = _t21*(-_t20*(_t41 * _t41) + my_piecewise3(_t5, 0.2e1*_hc0[6]*_t43 + _hc0[9]*_t3 + 0.2e1*_hc3[3]*_t44 + _hc3[5]*_t32 + _t35*(_hc1[9] + _hc2[9]) + 0.2e1*_t40*_t45, 0));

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

static inline void lak_H1(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[3];
  lak_beta_t(p, rs, _hc0);
  double _hc1[10];
  lak_H1p(p, rs, z, t, _hc1);
  double _hc2[10];
  lak_H1m(p, rs, z, t, _hc2);
  const double _t1 = _hc0[0] >= 0;

  const double f = my_piecewise3(_t1, _hc1[0], _hc2[0]);
  const double df_dt = my_piecewise3(_t1, _hc1[1], _hc2[1]);
  const double d2f_dt2 = my_piecewise3(_t1, _hc1[2], _hc2[2]);
  const double df_dz = my_piecewise3(_t1, _hc1[3], _hc2[3]);
  const double d2f_dz_dt = my_piecewise3(_t1, _hc1[4], _hc2[4]);
  const double d2f_dz2 = my_piecewise3(_t1, _hc1[5], _hc2[5]);
  const double df_drs = my_piecewise3(_t1, _hc1[6], _hc2[6]);
  const double d2f_drs_dt = my_piecewise3(_t1, _hc1[7], _hc2[7]);
  const double d2f_drs_dz = my_piecewise3(_t1, _hc1[8], _hc2[8]);
  const double d2f_drs2 = my_piecewise3(_t1, _hc1[9], _hc2[9]);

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

static inline void lak_e1(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[6];
  f_pw(p, rs, z, _hc0);
  double _hc1[10];
  lak_H1(p, rs, z, t, _hc1);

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

static inline void lak_ec_rszta(const xc_func_type *p, double rs, double z, double xt, double a, double *out) {
  double _hc0[6];
  lak_fc(p, rs, a, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
  const double _t2 = (0.1e1 / 0.6e1)*_t1*xt;
  const double _t3 = pow(rs, -0.1e1 / 0.2e1);
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = z + 0.1e1;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = 0.1e1 - z;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = my_piecewise3(_t6, _t7, (POW_1_3(_t5) * POW_1_3(_t5))) + my_piecewise3(_t9, _t7, (POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11*_t4;
  const double _t13 = _t12*_t3;
  const double _t14 = (0.1e1 / 0.4e1)*xt;
  const double _t15 = _hc0[0] - 0.1e1;
  const double _t18 = 0.2e1*_t1;
  const double _t24 = M_CBRT3/(M_PI * M_CBRTPI);
  const double _t26 = (0.1e1 / (rs));
  const double _t27 = M_CBRT2;
  const double _t28 = (0.1e1 / (_t10 * _t10));
  const double _t33 = my_piecewise3(_t6, 0, (0.2e1 / 0.3e1)/POW_1_3(_t5)) + my_piecewise3(_t9, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t8));
  const double _t34 = _t3*_t33*_t4;
  const double _t35 = _t28*_t34;
  const double _t41 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t44 = 0.4e1*_t28;
  const double _t45 = _t35*xt;
  const double _t47 = pow(rs, -0.3e1 / 0.2e1);
  const double _t48 = _t12*_t47;
  const double _t51 = 0.8e1*_t1;
  const double _t55 = _t48*xt;
  double _hc1[10];
  lak_e0(p, rs, z, _t2, _hc1);
  double _hc2[10];
  lak_e1(p, rs, z, _t13*_t14, _hc2);
  double _hc3[3];
  lak_gnum(p, _t2, _hc3);
  const double _t16 = _hc1[0] - _hc2[0];
  const double _t17 = _hc3[0]*_t16;
  const double _t19 = _hc1[1]*_t18;
  const double _t20 = _hc3[1]*_t18;
  const double _t21 = _t16*_t20;
  const double _t22 = -0.3e1*_hc2[1]*_t13 + _t19;
  const double _t23 = _hc3[0]*_t22;
  const double _t25 = _hc1[2]*_t24;
  const double _t29 = _hc2[2]*_t28;
  const double _t30 = 0.3e1*_t27*_t29;
  const double _t31 = _hc3[0]*_t15;
  const double _t32 = _hc2[1]*xt;
  const double _t36 = 0.4e1*_hc1[3] - 0.4e1*_hc2[3] + _t32*_t35;
  const double _t37 = (0.1e1 / 0.4e1)*_t36;
  const double _t38 = 0.4e1*_hc1[4]*_t1;
  const double _t39 = _hc3[1]*_t1*_t15;
  const double _t40 = 0.6e1*_hc2[1];
  const double _t42 = _t32*_t4;
  const double _t43 = _t3*_t42;
  const double _t46 = 0.4e1*_hc2[4] - _t29*_t34*xt;
  const double _t49 = 0.8e1*_hc1[6] - 0.8e1*_hc2[6] + _t32*_t48;
  const double _t50 = (0.1e1 / 0.8e1)*_t49;
  const double _t52 = _hc1[7]*_t51;
  const double _t53 = _hc0[3]*_hc3[0];
  const double _t54 = 0.8e1*_hc2[7];

  const double f = _hc1[0] + _t15*_t17;
  const double df_da = _hc0[1]*_t17;
  const double d2f_da2 = _hc0[2]*_t17;
  const double df_dxt = (0.1e1 / 0.12e2)*_t15*_t21 + (0.1e1 / 0.12e2)*_t15*_t23 + (0.1e1 / 0.12e2)*_t19;
  const double d2f_dxt_da = (0.1e1 / 0.12e2)*_hc0[1]*(_t21 + _t23);
  const double d2f_dxt2 = (0.1e1 / 0.12e2)*_hc3[2]*_t15*_t16*_t24 + (0.1e1 / 0.72e2)*_t15*_t20*_t22 + (0.1e1 / 0.12e2)*_t25 + (0.1e1 / 0.24e2)*_t31*(0.2e1*_t25 - _t26*_t30);
  const double df_dz = _hc1[3] + _t31*_t37;
  const double d2f_dz_da = _hc0[1]*_hc3[0]*(_hc1[3] + _hc2[1]*_t14*_t35 - _hc2[3]);
  const double d2f_dz_dxt = -0.1e1 / 0.24e2*_t31*(-0.3e1*_hc2[2]*_t26*_t27*_t33*_t41*xt + 0.6e1*_hc2[4]*_t11*_t3*_t4 - _t35*_t40 - _t38) + (0.1e1 / 0.24e2)*_t36*_t39 + (0.1e1 / 0.24e2)*_t38;
  const double d2f_dz2 = _hc1[5] + (0.1e1 / 0.16e2)*_t31*(0.16e2*_hc1[5] + 0.4e1*_hc2[4]*_t45 - 0.16e2*_hc2[5] - 0.8e1*(_t33 * _t33)*_t41*_t43 + _t43*_t44*(my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5))) + my_piecewise3(_t9, 0, -(0.2e1 / 0.9e1)/(_t8 * POW_1_3(_t8)))) + _t45*_t46);
  const double df_drs = _hc0[3]*_t17 + _hc1[6] + _t31*_t50;
  const double d2f_drs_da = _hc3[0]*(_hc0[1]*_t50 + _hc0[4]*_t16);
  const double d2f_drs_dxt = (0.1e1 / 0.48e2)*_hc0[3]*_hc3[1]*_t16*_t51 + (0.1e1 / 0.12e2)*_hc0[3]*_t23 + (0.1e1 / 0.48e2)*_t31*(-0.12e2*_hc2[7]*_t13 + _t30*xt/(rs * rs) + _t40*_t48 + _t52) + (0.1e1 / 0.48e2)*_t39*_t49 + (0.1e1 / 0.48e2)*_t52;
  const double d2f_drs_dz = _hc1[8] + (0.1e1 / 0.32e2)*_t31*(0.32e2*_hc1[8] - 0.32e2*_hc2[8] - _t33*_t42*_t44*_t47 + _t45*_t54 + _t46*_t55) + _t37*_t53;
  const double d2f_drs2 = _hc0[5]*_t17 + _hc1[9] + (0.1e1 / 0.64e2)*_t31*(0.64e2*_hc1[9] - 0.64e2*_hc2[9] - 0.12e2*_t12*_t32/pow(rs, 0.5e1 / 0.2e1) + _t54*_t55 + _t55*(-_hc2[2]*_t55 + 0.8e1*_hc2[7])) + (0.1e1 / 0.4e1)*_t49*_t53;

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
  out[3] = df_dxt;
  out[4] = d2f_dxt_da;
  out[5] = d2f_dxt2;
  out[6] = df_dz;
  out[7] = d2f_dz_da;
  out[8] = d2f_dz_dxt;
  out[9] = d2f_dz2;
  out[10] = df_drs;
  out[11] = d2f_drs_da;
  out[12] = d2f_drs_dxt;
  out[13] = d2f_drs_dz;
  out[14] = d2f_drs2;
}

static inline void lak_ec(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {
  double _hc0[15];
  lak_alpha(p, z, xt, ts0, ts1, _hc0);
  double _hc1[15];
  lak_ec_rszta(p, rs, z, xt, _hc0[0], _hc1);
  const double _t1 = _hc0[6]*_hc1[2] + _hc1[4];
  const double _t2 = _hc0[10]*_hc1[2];

  const double f = _hc1[0];
  const double df_dts1 = _hc0[1]*_hc1[1];
  const double d2f_dts12 = ((_hc0[1]) * (_hc0[1]))*_hc1[2];
  const double df_dts0 = _hc0[3]*_hc1[1];
  const double d2f_dts0_dts1 = _hc0[1]*_hc0[3]*_hc1[2];
  const double d2f_dts02 = ((_hc0[3]) * (_hc0[3]))*_hc1[2];
  const double df_dxs1 = 0;
  const double d2f_dxs1_dts1 = 0;
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = 0;
  const double df_dxs0 = 0;
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0;
  const double df_dxt = _hc0[6]*_hc1[1] + _hc1[3];
  const double d2f_dxt_dts1 = _hc0[1]*_t1;
  const double d2f_dxt_dts0 = _hc0[3]*_t1;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _hc0[6]*_hc1[4] + _hc0[6]*_t1 + _hc0[9]*_hc1[1] + _hc1[5];
  const double df_dz = _hc0[10]*_hc1[1] + _hc1[6];
  const double d2f_dz_dts1 = _hc0[1]*_hc1[7] + _hc0[1]*_t2 + _hc0[11]*_hc1[1];
  const double d2f_dz_dts0 = _hc0[12]*_hc1[1] + _hc0[3]*_hc1[7] + _hc0[3]*_t2;
  const double d2f_dz_dxs1 = 0;
  const double d2f_dz_dxs0 = 0;
  const double d2f_dz_dxt = _hc0[10]*_t1 + _hc0[13]*_hc1[1] + _hc0[6]*_hc1[7] + _hc1[8];
  const double d2f_dz2 = _hc0[10]*_hc1[7] + _hc0[10]*(_hc1[7] + _t2) + _hc0[14]*_hc1[1] + _hc1[9];
  const double df_drs = _hc1[10];
  const double d2f_drs_dts1 = _hc0[1]*_hc1[11];
  const double d2f_drs_dts0 = _hc0[3]*_hc1[11];
  const double d2f_drs_dxs1 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d2f_drs_dxt = _hc0[6]*_hc1[11] + _hc1[12];
  const double d2f_drs_dz = _hc0[10]*_hc1[11] + _hc1[13];
  const double d2f_drs2 = _hc1[14];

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

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[36];
  lak_ec(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, sqrt(gaa)/(na * POW_1_3(na)), 0, 0, _t1, _t1, _hc0);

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
  const double _t7 = _t6*ta;
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = 0.10e2*_t5*_t7;
  double _hc0[36];
  lak_ec(p, _t1*_t3, 0, _t4*_t5, 0, 0, _t8, _t8, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t9 + 0.8e1*_hc0[15]*_t4/na + _hc0[28]*_t1 + _hc0[3]*_t9);
  const double dF_dgaa = _hc0[15]*_t3/_t4;
  const double dF_dla = 0;
  const double dF_dta = _t6*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));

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
  const double _t9 = _t8*ta;
  const double _t11 = _t5/na;
  const double _t14 = 0.10e2*ta;
  const double _t15 = _t14*_t6;
  const double _t17 = (0.1e1 / (_t5));
  const double _t19 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t23 = 0.120e3*_t22;
  const double _t25 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = 0.160e3*_t25;
  const double _t29 = _t15*_t7;
  const double _t30 = 0.8e1*_t11;
  const double _t32 = _t7/(na * na * na * na);
  const double _t33 = _t14*_t32;
  const double _t34 = _t17*_t33;
  const double _t35 = 0.5e1*_t22;
  const double _t36 = M_CBRT2;
  const double _t37 = _t14*_t36/(na * na * na * na * POW_1_3(na));
  double _hc0[36];
  lak_ec(p, _t2*_t4, 0, _t5*_t6, 0, 0, _t9, _t9, _hc0);
  const double _t10 = _hc0[28]*_t2;
  const double _t12 = 0.8e1*_hc0[15];
  const double _t13 = _hc0[1]*_t7;
  const double _t16 = _hc0[3]*_t7;
  const double _t18 = _hc0[15]*_t17;
  const double _t20 = _hc0[15]*_t5;
  const double _t21 = _t13*ta;
  const double _t24 = _t16*ta;
  const double _t27 = _hc0[33]*_t2;
  const double _t28 = 0.8e1*_hc0[20];
  const double _t31 = _hc0[4]*_t29;
  const double _t38 = _hc0[16] + _hc0[17];

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t3*(_t10 + _t11*_t12 + _t13*_t15 + _t15*_t16);
  const double dF_dgaa = _t18*_t4;
  const double dF_dla = 0;
  const double dF_dta = _t7*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t10*_t6 - 0.8e1 / 0.3e1*_t19*_t20 - 0.1e1 / 0.36e2*_t21*_t23 - 0.1e1 / 0.36e2*_t23*_t24 + (0.1e1 / 0.36e2)*na*(0.8e1*_t10*_t19 + _t2*_t22*(_hc0[29]*_t29 + _hc0[30]*_t29 + _hc0[33]*_t30 + _hc0[35]*_t2) + 0.112e3*_t20/(na * na * na * POW_1_3(na)) + _t21*_t26 + _t24*_t26 + 0.8e1*_t25*_t5*(_hc0[16]*_t29 + _hc0[17]*_t29 + _t11*_t28 + _t27) + _t33*(_hc0[16]*_t30 + _hc0[2]*_t29 + _hc0[29]*_t2 + _t31) + _t33*(_hc0[17]*_t30 + _hc0[30]*_t2 + _hc0[5]*_t29 + _t31));
  const double d2F_dna_dgaa = (0.1e1 / 0.2e1)*_t18*_t6 - 0.1e1 / 0.12e2*na*(_hc0[16]*_t34 + _hc0[17]*_t34 + _t12*_t17*_t19 + _t17*_t22*_t27 + _t25*_t28);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _hc0[1]*_t8 + _hc0[3]*_t8 - 0.1e1 / 0.3e1*na*(M_CBRT3*_t1*(_hc0[29] + _hc0[30])/(na * na * na) + _t13*_t35 + _t16*_t35 + 0.4e1*_t32*_t38*_t5 + _t37*(_hc0[2] + _hc0[4]) + _t37*(_hc0[4] + _hc0[5]));
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t3*(_hc0[15]/pow(gaa, 0.3e1 / 0.2e1) - _hc0[20]*_t6/gaa);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = (0.1e1 / 0.2e1)*_t17*_t38*_t7/(na * na);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0.2e1*_t19*_t36*(_hc0[2] + 0.2e1*_hc0[4] + _hc0[5]);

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
  lak_ec(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), 0, 0, ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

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
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t12 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[36];
  lak_ec(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, 0, 0, _t8*ta, _t9*tb, _hc0);
  const double _t10 = 0.6e1*_hc0[21]*_t4;
  const double _t11 = 0.8e1*_hc0[15]*_t7/(_t1 * _t1 * POW_1_3(_t1)) + _hc0[28]*_t3*_t6;
  const double _t13 = _hc0[15]*_t2/_t7;
  const double _t14 = (0.1e1 / 0.2e1)*_t13;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t12*(0.10e2*_hc0[3]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) - _t10*(0.1e1 - _t5) + _t11);
  const double dF_dnb = _hc0[0] - _t12*(0.10e2*_hc0[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t10*(_t5 + 0.1e1) + _t11);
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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (POW_1_3(_t2)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t2));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t11 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = 0.1e1 - _t7;
  const double _t16 = ta/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t18 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t19 = 0.8e1*_t18;
  const double _t20 = _t1*_t8;
  const double _t23 = (0.1e1 / 0.6e1)*_t2;
  const double _t24 = _t7 + 0.1e1;
  const double _t27 = tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t28 = (0.1e1 / (_t10));
  const double _t32 = _t11*_t2;
  const double _t35 = -_t5*_t6;
  const double _t36 = 0.6e1*_t6;
  const double _t37 = _t36*(_t35 + 0.1e1);
  const double _t38 = 0.10e2*_t16;
  const double _t39 = _t10*_t19;
  const double _t41 = _t13*_t36;
  const double _t53 = _t36*(_t35 - 0.1e1);
  const double _t54 = 0.10e2*_t27;
  const double _t57 = _t24*_t36;
  const double _t67 = (0.1e1 / 0.12e2)*_t3;
  const double _t69 = (0.5e1 / 0.3e1)*_t28;
  const double _t77 = _t28*_t4;
  const double _t81 = _t28*_t3;
  double _hc0[36];
  lak_ec(p, _t1*_t4, _t7, _t10*_t8, 0, 0, _t11*ta, _t12*tb, _hc0);
  const double _t14 = _hc0[21]*_t6;
  const double _t15 = 0.10e2*_hc0[3];
  const double _t17 = _hc0[15]*_t10;
  const double _t21 = _hc0[28]*_t20;
  const double _t22 = _t17*_t19 + _t21;
  const double _t25 = _t14*_t24;
  const double _t26 = 0.10e2*_hc0[1];
  const double _t29 = _hc0[15]*_t28;
  const double _t30 = _t29*_t3;
  const double _t31 = (0.1e1 / 0.2e1)*_t30;
  const double _t33 = 0.72e2*_hc0[21];
  const double _t34 = _t33/(_t2 * _t2);
  const double _t40 = _hc0[26]*_t39 + _hc0[34]*_t20;
  const double _t42 = _hc0[17]*_t38;
  const double _t43 = _hc0[20]*_t18;
  const double _t44 = 0.8e1*_t43;
  const double _t45 = _hc0[33]*_t20;
  const double _t46 = _t10*_t44 + _t45;
  const double _t47 = _hc0[17]*_t39 + _hc0[30]*_t20;
  const double _t48 = _hc0[5]*_t38 + _t47;
  const double _t49 = _hc0[33]*_t39 + _hc0[35]*_t20;
  const double _t50 = _hc0[28]*_t1*_t19 + 0.112e3*_t17/(_t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t51 = _hc0[3]*_t16;
  const double _t52 = (0.8e1 / 0.3e1)*_t17*_t18 + (0.1e1 / 0.3e1)*_t21;
  const double _t55 = _hc0[22]*_t54 - _hc0[27]*_t53 + _t40;
  const double _t56 = _hc0[4]*_t54 + _t47;
  const double _t58 = _hc0[26]*_t57;
  const double _t59 = _hc0[16]*_t54;
  const double _t60 = _t20*(_hc0[29]*_t54 + _hc0[34]*_t57 + _t49) + _t39*(_t46 + _t58 + _t59) + _t50;
  const double _t61 = _hc0[1]*_t27;
  const double _t62 = _hc0[16]*_t39 + _hc0[29]*_t20;
  const double _t63 = _hc0[2]*_t54 + _t62;
  const double _t64 = _t29*_t6;
  const double _t65 = _t28*_t45;
  const double _t66 = _t44 + 0.2e1*_t64 + _t65;
  const double _t68 = _t67*(0.6e1*_hc0[26]*_t13*_t28*_t6 - _t28*_t42 - _t66);
  const double _t70 = (0.4e1 / 0.3e1)*_t43 + (0.1e1 / 0.3e1)*_t64 + (0.1e1 / 0.6e1)*_t65;
  const double _t71 = _t67*(-_t28*_t58 - _t28*_t59 - _t66);
  const double _t72 = _hc0[15]/pow(_t9, 0.3e1 / 0.2e1) - _hc0[20]*_t8/_t9;
  const double _t73 = _t3*_t72;
  const double _t74 = -0.1e1 / 0.4e1*_t73;
  const double _t75 = -_t3*_t72;
  const double _t76 = _hc0[17]*_t11;
  const double _t78 = _t76*_t77;
  const double _t79 = _hc0[16]*_t12;
  const double _t80 = _t77*_t79;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t23*(-0.6e1*_t13*_t14 + _t15*_t16 + _t22);
  const double dF_dnb = _hc0[0] - _t23*(_t22 + 0.6e1*_t25 + _t26*_t27);
  const double dF_dgaa = _t31;
  const double dF_dgab = _t30;
  const double dF_dgbb = _t31;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[3]*_t32;
  const double dF_dtb = _hc0[1]*_t12*_t2;
  const double d2F_dna2 = 0.2e1*_hc0[21]*_t13*_t6 + (0.1e1 / 0.36e2)*_t2*(0.160e3*_hc0[3]*ta/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t13*_t34 + _t20*(_hc0[30]*_t38 - _hc0[34]*_t41 + _t49) + _t38*(-_hc0[23]*_t37 + _t48) + _t39*(-_hc0[26]*_t41 + _t42 + _t46) - _t41*(_hc0[23]*_t38 - _hc0[27]*_t37 + _t40) + _t50) - 0.10e2 / 0.3e1*_t51 - _t52;
  const double d2F_dna_dnb = _hc0[21]*_t13*_t6 + (0.1e1 / 0.36e2)*_t2*(_t38*(-_hc0[23]*_t53 + _t56) - _t41*_t55 + _t60 + _t33*_t5/(_t2 * _t2 * _t2)) - _t25 - 0.5e1 / 0.3e1*_t51 - _t52 - 0.5e1 / 0.3e1*_t61;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t2*(0.160e3*_hc0[1]*tb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t24*_t34 + _t54*(-_hc0[22]*_t53 + _t63) + _t55*_t57 + _t60) - 0.2e1*_t25 - _t52 - 0.10e2 / 0.3e1*_t61;
  const double d2F_dna_dgaa = _t68;
  const double d2F_dna_dgab = _t3*(-_hc0[17]*_t16*_t69 + _hc0[26]*_t13*_t28*_t6 - _t70);
  const double d2F_dna_dgbb = _t68;
  const double d2F_dnb_dgaa = _t71;
  const double d2F_dnb_dgab = _t3*(-_hc0[16]*_t27*_t69 - _hc0[26]*_t24*_t28*_t6 - _t70);
  const double d2F_dnb_dgbb = _t71;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t11*(_hc0[3] - _t23*(-_hc0[23]*_t41 + _t15/na + _t48));
  const double d2F_dna_dtb = _t12*(_hc0[1] - _t23*(-_hc0[22]*_t41 + _hc0[4]*_t38 + _t62));
  const double d2F_dnb_dta = _t11*(_hc0[3] - _t23*(_hc0[23]*_t57 + _t56));
  const double d2F_dnb_dtb = _t12*(_hc0[1] - _t23*(_hc0[22]*_t57 + _t26/nb + _t63));
  const double d2F_dgaa2 = _t74;
  const double d2F_dgaa_dgab = -0.1e1 / 0.2e1*_t73;
  const double d2F_dgaa_dgbb = _t74;
  const double d2F_dgab2 = _t75;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_t75;
  const double d2F_dgbb2 = _t74;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t78;
  const double d2F_dgaa_dtb = _t80;
  const double d2F_dgab_dta = _t76*_t81;
  const double d2F_dgab_dtb = _t79*_t81;
  const double d2F_dgbb_dta = _t78;
  const double d2F_dgbb_dtb = _t80;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _hc0[5]*_t2/(na * na * na * POW_1_3(na));
  const double d2F_dta_dtb = _hc0[4]*_t12*_t32;
  const double d2F_dtb2 = _hc0[2]*_t2/(nb * nb * nb * POW_1_3(nb));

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
