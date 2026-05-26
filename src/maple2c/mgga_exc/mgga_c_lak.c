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

  const double _t1 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t3*POW_1_3(na));
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t6 = (M_CBRTPI * M_CBRTPI);
  const double _t7 = (0.1e1 / 0.6e1)*_t1*_t5/_t6;
  const double _t8 = (M_PI * M_PI);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = my_piecewise3(0.1e1 <= p->zeta_threshold, _t10, 0.1e1);
  const double _t12 = M_LN2;
  const double _t13 = 0.1e1 - _t12;
  const double _t14 = -0.1e1/_t13;
  const double _t19 = (0.1e1 / (_t13));
  const double _t20 = (na * na * POW_1_3(na));
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t19*_t21;
  const double _t32 = (na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t33 = 0.256e3*_t32;
  const double _t35 = 0.512e3*_t12*_t32;
  const double _t37 = (_t12 * _t12);
  const double _t61 = ((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, _t10, 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, _t10, 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, _t10, 0.1e1)));
  const double _t73 = _t13*_t61*_t9;
  double _hc0[15];
  lak_alpha(p, 0, _t1, _t2, _t2, _hc0);
  double _hc1[6];
  lak_fc(p, _t4, _hc0[0], _hc1);
  double _hc2[10];
  lak_e0(p, _t4, 0, _t7, _hc2);
  double _hc3[6];
  f_pw(p, _t4, 0, _hc3);
  double _hc4[3];
  lak_mu_sc(p, _t4, _hc4);
  double _hc5[3];
  lak_gnum(p, _t7, _hc5);
  const double _t15 = _hc3[0]*_t8;
  const double _t16 = _t15/(_t11 * _t11 * _t11);
  const double _t17 = _t14*_t16;
  const double _t18 = expm1(_t17);
  const double _t23 = _t22/_t18;
  const double _t24 = _hc4[0]*_t3*_t5*gaa;
  const double _t25 = (0.5e1 / 0.8e1)*_t24;
  const double _t26 = -_t23*_t25 + 0.1e1;
  const double _t27 = (0.1e1 / 0.4e1)*_t23;
  const double _t28 = _t24*_t27;
  const double _t29 = 0.1e1 - _t28;
  const double _t30 = 0.3e1*M_CBRT3*((_hc4[0]) * (_hc4[0]))*_t6*(gaa * gaa);
  const double _t31 = (_t18 * _t18);
  const double _t34 = _t31*_t33;
  const double _t36 = _t31*_t35;
  const double _t38 = _t34*_t37;
  const double _t39 = (0.1e1 / ((_t30 + _t34 - _t36 + _t38)));
  const double _t40 = (_t18 * _t18 * _t18);
  const double _t41 = _t33*_t40;
  const double _t42 = _t35*_t40;
  const double _t43 = _t37*_t41;
  const double _t44 = _t18*_t30;
  const double _t45 = _t16*_t19;
  const double _t46 = -_t45;
  const double _t47 = expm1(_t46);
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = _t22*_t48;
  const double _t50 = (0.1e1 / 0.4e1)*_t49;
  const double _t51 = -_t24*_t50 + 0.1e1;
  const double _t52 = pow(my_piecewise3(_t51 > DBL_EPSILON, _t51, DBL_EPSILON), 0.1e1 / 0.4e1);
  const double _t53 = _t41*_t52;
  const double _t54 = -_t25*_t49 + 0.1e1;
  const double _t55 = my_piecewise3(_t54 > DBL_EPSILON, _t54, DBL_EPSILON);
  const double _t56 = _t52*_t55;
  const double _t57 = _t30*_t56;
  const double _t58 = _t34*_t56;
  const double _t59 = _t36*_t56;
  const double _t60 = _t38*_t56;
  const double _t62 = -_t15*_t19/_t61;
  const double _t63 = expm1(_t62);
  const double _t64 = _t18*_t20;
  const double _t65 = 0.4e1*_t64;
  const double _t66 = DBL_EPSILON*_t65;
  const double _t67 = _t22/_t63;
  const double _t68 = _t24*_t67;
  const double _t69 = (0.1e1 / 0.4e1)*_t68;
  const double _t70 = 0.256e3/(0.256e3 + _t30/((_t13 * _t13)*_t32*(_t63 * _t63)));
  const double _t71 = 0.8e1*_t64;
  const double _t72 = DBL_EPSILON*_t71;
  const double _t74 = _t28 + 0.1e1;
  const double _t75 = pow(my_piecewise3(_t74 > DBL_EPSILON, _t74, DBL_EPSILON), 0.1e1 / 0.4e1);
  const double _t76 = _t23*_t24;
  const double _t77 = (0.1e1 / 0.16e2)*_t76*exp(_t17) + 0.11562500000000001*_t76 + 0.1e1;
  const double _t78 = my_piecewise3(_t77 > DBL_EPSILON, _t77, DBL_EPSILON);
  const double _t79 = _t75*_t78;
  const double _t80 = _t30*_t79;
  const double _t81 = _t34*_t79;
  const double _t82 = _t36*_t79;
  const double _t83 = _t38*_t79;
  const double _t84 = _t20*_t47;
  const double _t85 = 0.4e1*_t84;
  const double _t86 = DBL_EPSILON*_t85;
  const double _t87 = exp(_t45);
  const double _t88 = 16.0*_t84*_t87;

  const double zk = _hc2[0] - _hc5[0]*(_hc1[0] - 0.1e1)*(-_hc2[0] + _hc3[0] + my_piecewise3(-0.3e1*_hc4[0]*(_t11 * _t11)*_t9 >= 0, _t73*log(my_piecewise3(-_t39*(DBL_MIN*_t57 + DBL_MIN*_t58 - DBL_MIN*_t59 + DBL_MIN*_t60 - _t37*_t53 + _t41 + _t42*_t52 - _t42 + _t43 - _t44*_t52 + _t44*_t55 - _t44*_t56 + _t44 - _t53 - _t57 - _t58 + _t59 - _t60)/(my_piecewise3(_t26 > DBL_EPSILON, _t26, DBL_EPSILON)*pow(my_piecewise3(_t29 > DBL_EPSILON, _t29, DBL_EPSILON), 0.1e1 / 0.4e1)) > 0, _t63*(0.1e1 - 0.1e1/pow(my_piecewise3(-_t27*(_t12*_t65 - _t12*_t66 + _t24 - _t65 + _t66) > 0, 0.1e1 - _t69, DBL_EPSILON), 0.1e1 / 0.4e1))*(-_t70 + 0.1e1 + (0.1e1 / ((my_piecewise3(-0.1e1 / 0.8e1*_t23*(_t12*_t71 - _t12*_t72 + 0.5e1*_t24 - _t71 + _t72) > 0, -_t25*_t67 + 0.1e1, DBL_EPSILON))))) + 0.1e1, DBL_MIN)), _t73*log(my_piecewise3(-_t39*(DBL_MIN*_t80 + DBL_MIN*_t81 - DBL_MIN*_t82 + DBL_MIN*_t83 + _t41*_t75 - _t41 - _t42*_t75 + _t42 + _t43*_t75 - _t43 + _t44*_t75 + _t44*_t78 - _t44*_t79 - _t44 - _t80 - _t81 + _t82 - _t83)/(_t75*_t78) > 0, -_t63*(0.1e1 - 0.1e1/pow(my_piecewise3(_t50*(-_t12*_t85 + _t12*_t86 + _t24 + _t85 - _t86) > 0, _t69 + 0.1e1, DBL_EPSILON), 0.1e1 / 0.4e1))*(_t70 - 0.1e1 + (0.1e1 / ((my_piecewise3(0.0625*_t14*_t21*_t48*(-DBL_EPSILON*_t12*_t88 + 16.0*DBL_EPSILON*_t20*_t47*_t87 + 16.0*_t12*_t20*_t47*_t87 - 1.8500000000000001*_t24*_t87 - 1.0*_t24 - _t88)*exp(_t46) > 0, (0.1e1 / 0.16e2)*_t68*(exp(_t62) + 1.8500000000000001) + 0.1e1, DBL_EPSILON))))) + 0.1e1, DBL_MIN))));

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

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = _t4*ta;
  const double _t6 = _t5/(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = (0.1e1 / (POW_1_3(na)));
  const double _t8 = POW_1_3(0.6e1);
  const double _t9 = M_CBRTPI;
  const double _t10 = _t8/_t9;
  const double _t11 = (0.1e1 / 0.2e1)*_t10*_t7;
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t13 = (M_CBRTPI * M_CBRTPI);
  const double _t14 = _t12/_t13;
  const double _t15 = (0.1e1 / 0.6e1)*_t14*_t3;
  const double _t16 = (M_PI * M_PI);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = my_piecewise3(0.1e1 <= p->zeta_threshold, _t18, 0.1e1);
  const double _t22 = M_LN2;
  const double _t23 = 0.1e1 - _t22;
  const double _t24 = -0.1e1/_t23;
  const double _t30 = (na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t31 = 0.256e3*_t30;
  const double _t33 = 0.512e3*_t22*_t30;
  const double _t35 = (_t22 * _t22);
  const double _t37 = (gaa * gaa);
  const double _t38 = M_CBRT3;
  const double _t45 = (na * na * POW_1_3(na));
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = (0.1e1 / (_t23));
  const double _t52 = (0.1e1 / 0.4e1)*_t47;
  const double _t78 = ((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, _t18, 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, _t18, 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, _t18, 0.1e1)));
  const double _t79 = (0.1e1 / (_t78));
  const double _t80 = _t47*_t79;
  const double _t104 = _t17*_t23*_t78;
  const double _t152 = M_CBRT2;
  const double _t153 = _t152*_t7;
  const double _t163 = POW_1_3(0.18e2)/pow(na, 0.6e1);
  const double _t179 = 0.3e1*_t2;
  const double _t180 = _t10*_t179;
  const double _t182 = 0.4e1*_t1;
  const double _t183 = _t182*_t46;
  const double _t185 = 0.5e1*_t5*_t7;
  const double _t188 = _t2/_t1;
  double _hc0[15];
  lak_alpha(p, 0, _t3, _t6, _t6, _hc0);
  double _hc1[6];
  lak_fc(p, _t11, _hc0[0], _hc1);
  double _hc2[10];
  lak_e0(p, _t11, 0, _t15, _hc2);
  double _hc3[6];
  f_pw(p, _t11, 0, _hc3);
  double _hc4[3];
  lak_mu_sc(p, _t11, _hc4);
  double _hc5[3];
  lak_gnum(p, _t15, _hc5);
  const double _t20 = 0.3e1*_hc4[0];
  const double _t21 = -_t17*(_t19 * _t19)*_t20 >= 0;
  const double _t25 = _hc3[0]*_t16;
  const double _t26 = _t25/(_t19 * _t19 * _t19);
  const double _t27 = _t24*_t26;
  const double _t28 = expm1(_t27);
  const double _t29 = (_t28 * _t28 * _t28);
  const double _t32 = _t29*_t31;
  const double _t34 = _t29*_t33;
  const double _t36 = _t32*_t35;
  const double _t39 = ((_hc4[0]) * (_hc4[0]))*_t13*_t38;
  const double _t40 = 0.3e1*_t37*_t39;
  const double _t41 = _t28*_t40;
  const double _t42 = _hc4[0]*_t9;
  const double _t43 = _t12*_t42;
  const double _t44 = _t43*gaa;
  const double _t48 = _t26*_t47;
  const double _t49 = -_t48;
  const double _t50 = expm1(_t49);
  const double _t51 = _t46/_t50;
  const double _t53 = _t51*_t52;
  const double _t54 = -_t44*_t53 + 0.1e1;
  const double _t55 = pow(my_piecewise3(_t54 > DBL_EPSILON, _t54, DBL_EPSILON), 0.1e1 / 0.4e1);
  const double _t56 = _t32*_t55;
  const double _t57 = (0.5e1 / 0.8e1)*_t44;
  const double _t58 = -_t47*_t51*_t57 + 0.1e1;
  const double _t59 = my_piecewise3(_t58 > DBL_EPSILON, _t58, DBL_EPSILON);
  const double _t60 = _t55*_t59;
  const double _t61 = _t40*_t60;
  const double _t62 = (_t28 * _t28);
  const double _t63 = _t31*_t62;
  const double _t64 = _t60*_t63;
  const double _t65 = _t33*_t62;
  const double _t66 = _t60*_t65;
  const double _t67 = _t35*_t63;
  const double _t68 = _t60*_t67;
  const double _t69 = DBL_MIN*_t61 + DBL_MIN*_t64 - DBL_MIN*_t66 + DBL_MIN*_t68 + _t32 + _t34*_t55 - _t34 - _t35*_t56 + _t36 - _t41*_t55 + _t41*_t59 - _t41*_t60 + _t41 - _t56 - _t61 - _t64 + _t66 - _t68;
  const double _t70 = (0.1e1 / ((_t40 + _t63 - _t65 + _t67)));
  const double _t71 = _t46/_t28;
  const double _t72 = _t47*_t71;
  const double _t73 = -_t57*_t72 + 0.1e1;
  const double _t74 = (0.1e1 / 0.4e1)*_t72;
  const double _t75 = _t44*_t74;
  const double _t76 = 0.1e1 - _t75;
  const double _t77 = _t70/(my_piecewise3(_t73 > DBL_EPSILON, _t73, DBL_EPSILON)*pow(my_piecewise3(_t76 > DBL_EPSILON, _t76, DBL_EPSILON), 0.1e1 / 0.4e1));
  const double _t81 = -_t25*_t80;
  const double _t82 = expm1(_t81);
  const double _t83 = _t28*_t45;
  const double _t84 = 0.4e1*_t83;
  const double _t85 = DBL_EPSILON*_t84;
  const double _t86 = _t22*_t85;
  const double _t87 = (0.1e1 / 0.4e1)*_t22*_t84 + (0.1e1 / 0.4e1)*_t44 - 0.1e1 / 0.4e1*_t84 + (0.1e1 / 0.4e1)*_t85 - 0.1e1 / 0.4e1*_t86;
  const double _t88 = (0.1e1 / (_t82));
  const double _t89 = _t52*_t88;
  const double _t90 = _t44*_t46;
  const double _t91 = _t89*_t90;
  const double _t92 = 0.1e1 - _t91;
  const double _t93 = 0.8e1*_t83;
  const double _t94 = DBL_EPSILON*_t93;
  const double _t95 = (0.1e1 / 0.8e1)*_t22*_t93 - 0.1e1 / 0.8e1*_t22*_t94 + (0.5e1 / 0.8e1)*_t44 - 0.1e1 / 0.8e1*_t93 + (0.1e1 / 0.8e1)*_t94;
  const double _t96 = _t47*_t88;
  const double _t97 = (0.5e1 / 0.8e1)*_t96;
  const double _t98 = -_t90*_t97 + 0.1e1;
  const double _t99 = 0.1e1/((_t23 * _t23)*(_t82 * _t82));
  const double _t100 = _t99/_t30;
  const double _t101 = _t100*_t40 + 0.256e3;
  const double _t102 = 0.256e3/_t101;
  const double _t103 = 0.1e1 - _t102;
  const double _t105 = _t104*log(my_piecewise3(-_t69*_t77 > 0, _t82*(0.1e1 - 0.1e1/pow(my_piecewise3(-_t72*_t87 > 0, _t92, DBL_EPSILON), 0.1e1 / 0.4e1))*(_t103 + (0.1e1 / ((my_piecewise3(-_t72*_t95 > 0, _t98, DBL_EPSILON))))) + 0.1e1, DBL_MIN));
  const double _t106 = _t75 + 0.1e1;
  const double _t107 = pow(my_piecewise3(_t106 > DBL_EPSILON, _t106, DBL_EPSILON), 0.1e1 / 0.4e1);
  const double _t108 = 0.11562500000000001*_t44;
  const double _t109 = _t44*exp(_t27);
  const double _t110 = _t108*_t72 + (0.1e1 / 0.16e2)*_t109*_t72 + 0.1e1;
  const double _t111 = my_piecewise3(_t110 > DBL_EPSILON, _t110, DBL_EPSILON);
  const double _t112 = _t107*_t111;
  const double _t113 = _t112*_t40;
  const double _t114 = _t112*_t63;
  const double _t115 = _t112*_t65;
  const double _t116 = _t112*_t67;
  const double _t117 = DBL_MIN*_t113 + DBL_MIN*_t114 - DBL_MIN*_t115 + DBL_MIN*_t116 + _t107*_t32 - _t107*_t34 + _t107*_t36 + _t107*_t41 + _t111*_t41 - _t112*_t41 - _t113 - _t114 + _t115 - _t116 - _t32 + _t34 - _t36 - _t41;
  const double _t118 = _t70/(_t107*_t111);
  const double _t119 = -_t117*_t118 > 0;
  const double _t120 = _t45*_t50;
  const double _t121 = 0.4e1*_t120;
  const double _t122 = DBL_EPSILON*_t121;
  const double _t123 = _t91 + 0.1e1;
  const double _t124 = exp(_t48);
  const double _t125 = 16.0*_t120*_t124;
  const double _t126 = exp(_t81);
  const double _t127 = _t126 + 1.8500000000000001;
  const double _t128 = (0.1e1 / 0.16e2)*_t127*_t96;
  const double _t129 = _t128*_t90 + 0.1e1;
  const double _t130 = _t102 - 0.1e1;
  const double _t131 = -_hc2[0];
  const double _t132 = _hc3[0] + _t131;
  const double _t133 = _hc1[0] - 0.1e1;
  const double _t134 = _hc5[0]*_t133;
  const double _t135 = -0.4e1*DBL_EPSILON*_t28*_t45 - 0.4e1*_t22*_t28*_t45 + _t44 + _t84 + _t86;
  const double _t136 = 1.0*_t83;
  const double _t137 = _t24*_t71;
  const double _t138 = 1.0*_t137*(-DBL_EPSILON*_t136*_t22 + 1.0*DBL_EPSILON*_t28*_t45 - _t108 - 0.0625*_t109 - _t136 + 1.0*_t22*_t28*_t45) > 0;
  const double _t139 = my_piecewise3(_t138, _t129, DBL_EPSILON);
  const double _t140 = _t130 + (0.1e1 / (_t139));
  const double _t141 = _t132 + my_piecewise3(_t21, _t105, _t104*log(my_piecewise3(_t119, -_t140*_t82*(0.1e1 - 0.1e1/pow(my_piecewise3(_t135*_t74 > 0, _t123, DBL_EPSILON), 0.1e1 / 0.4e1)) + 0.1e1, DBL_MIN)));
  const double _t142 = -_t133;
  const double _t143 = -_t69*_t77 > 0;
  const double _t144 = _t137*_t87 > 0;
  const double _t145 = my_piecewise3(_t144, _t92, DBL_EPSILON);
  const double _t146 = 0.1e1 - 0.1e1/pow(_t145, 0.1e1 / 0.4e1);
  const double _t147 = _t137*_t95 > 0;
  const double _t148 = my_piecewise3(_t147, _t98, DBL_EPSILON);
  const double _t149 = _t103 + (0.1e1 / (_t148));
  const double _t150 = _hc3[3]*_t126*_t80;
  const double _t151 = (0.1e1 / 0.6e1)*(M_PI * M_CBRTPI * M_CBRTPI)*_t150*_t2*_t8;
  const double _t154 = 0.3e1*_hc4[1]*_t153;
  const double _t155 = 0.14e2*_t43;
  const double _t156 = _t150*_t16*_t88;
  const double _t157 = _t153*_t156*_t20;
  const double _t158 = _t96*gaa/(na * na * na * POW_1_3(na));
  const double _t159 = _t158*(_t154 + _t155 + _t157);
  const double _t160 = (0.1e1 / 0.24e2)*_t159;
  const double _t161 = (0.1e1 / 0.4e1)*_t149/pow(_t145, 0.5e1 / 0.4e1);
  const double _t162 = (0.1e1 / (_t101 * _t101));
  const double _t164 = 0.256e3*_t162*_t37*_t42*_t99*(_hc4[0]*_t156*_t163 + _hc4[1]*_t163 + 0.14e2*_t38*_t42/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t165 = (0.1e1 / (_t148 * _t148));
  const double _t166 = _t146*_t82;
  const double _t167 = my_piecewise3(_t143, _t149*_t166 + 0.1e1, DBL_MIN);
  const double _t168 = _t104/_t167;
  const double _t169 = -_t117*_t118 > 0;
  const double _t170 = -0.1e1 / 0.4e1*_t135*_t137 > 0;
  const double _t171 = my_piecewise3(_t170, _t123, DBL_EPSILON);
  const double _t172 = 0.1e1 - 0.1e1/pow(_t171, 0.1e1 / 0.4e1);
  const double _t173 = -_t140;
  const double _t174 = (0.1e1 / 0.4e1)*_t173/pow(_t171, 0.5e1 / 0.4e1);
  const double _t175 = (0.1e1 / (_t139 * _t139));
  const double _t176 = _t172*_t82;
  const double _t177 = my_piecewise3(_t169, _t173*_t176 + 0.1e1, DBL_MIN);
  const double _t178 = _t104/_t177;
  const double _t181 = _hc2[1]*_t14;
  const double _t184 = _hc2[6]*_t180 + _t181*_t183;
  const double _t186 = _t132 + my_piecewise3(_t21, _t104*log(_t167), _t104*log(_t177));
  const double _t187 = _hc5[1]*_t14;
  const double _t189 = _t181*_t188;
  const double _t190 = _hc1[1]*_hc5[0]*_t141;
  const double _t191 = _t43*_t46;
  const double _t192 = _t191*_t89;
  const double _t193 = 0.1536e4*_t100*_t162*_t39*gaa;

  const double zk = _hc2[0] - _t134*(_t132 + my_piecewise3(_t21, _t105, _t104*log(my_piecewise3(_t119, -_t82*(0.1e1 - 0.1e1/pow(my_piecewise3(_t53*(-_t121*_t22 + _t121 + _t122*_t22 - _t122 + _t44) > 0, _t123, DBL_EPSILON), 0.1e1 / 0.4e1))*(_t130 + (0.1e1 / ((my_piecewise3(0.0625*_t24*_t51*(16.0*DBL_EPSILON*_t124*_t45*_t50 - DBL_EPSILON*_t125*_t22 + 16.0*_t124*_t22*_t45*_t50 - 1.8500000000000001*_t124*_t44 - _t125 - 1.0*_t44)*exp(_t49) > 0, _t129, DBL_EPSILON))))) + 0.1e1, DBL_MIN))));
  const double dF_dna = -_t131 - _t134*_t141 - 0.1e1 / 0.18e2*na*(-_hc5[0]*_t142*(-_hc3[3]*_t180 + _t184 + 0.18e2*my_piecewise3(_t21, _t168*my_piecewise3(_t143, _t146*_t149*_t151 + _t161*_t82*my_piecewise3(_t144, _t160, 0) - _t166*(_t164 + _t165*my_piecewise3(_t147, (0.5e1 / 0.48e2)*_t159, 0)), 0), _t178*my_piecewise3(_t169, _t151*_t172*_t173 + _t174*_t82*my_piecewise3(_t170, -_t160, 0) + _t176*(-_t164 + _t175*my_piecewise3(_t138, (0.1e1 / 0.96e2)*_t158*(0.3e1*_hc3[3]*_hc4[0]*_t126*_t152*_t16*_t47*_t7*_t79 - _t127*_t154 - _t127*_t155 - _t127*_t157), 0)), 0))) - _hc5[0]*_t179*_t186*(0.2e1*_hc1[1]*(_hc0[1]*_t185 + _hc0[3]*_t185 + _hc0[6]*_t182)/na + _hc1[3]*_t10) + _t142*_t183*_t186*_t187 + _t184);
  const double dF_dgaa = -0.1e1 / 0.12e2*na*(0.6e1*_hc0[6]*_t188*_t190 + _t133*_t141*_t187*_t188 - _t134*(_t189 - 0.12e2*my_piecewise3(_t21, _t168*my_piecewise3(_t143, _t82*(_t146*(-_t165*my_piecewise3(_t147, -_t191*_t97, 0) + _t193) + _t161*my_piecewise3(_t144, -_t192, 0)), 0), _t178*my_piecewise3(_t169, _t82*(_t172*(_t175*my_piecewise3(_t138, _t128*_t191, 0) + _t193) + _t174*my_piecewise3(_t170, _t192, 0)), 0))) - _t189);
  const double dF_dla = 0;
  const double dF_dta = -_t190*_t4*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));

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

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t6 = _t5*ta;
  const double _t7 = _t4*_t6;
  const double _t8 = (0.1e1 / (POW_1_3(na)));
  const double _t9 = POW_1_3(0.6e1);
  const double _t10 = M_CBRTPI;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11*_t9;
  const double _t13 = _t12*_t8;
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t16 = (M_CBRTPI * M_CBRTPI);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t15*_t17;
  const double _t19 = (0.1e1 / 0.6e1)*_t18*_t3;
  const double _t20 = (M_PI * M_PI);
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t23 = my_piecewise3(0.1e1 <= p->zeta_threshold, _t22, 0.1e1);
  const double _t26 = M_LN2;
  const double _t27 = 0.1e1 - _t26;
  const double _t28 = -0.1e1/_t27;
  const double _t34 = (na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t35 = 0.256e3*_t34;
  const double _t37 = 0.512e3*_t26*_t34;
  const double _t39 = (_t26 * _t26);
  const double _t41 = (gaa * gaa);
  const double _t42 = M_CBRT3;
  const double _t43 = 0.3e1*_t42;
  const double _t51 = (na * na * POW_1_3(na));
  const double _t52 = (0.1e1 / (_t51));
  const double _t53 = (0.1e1 / (_t27));
  const double _t58 = (0.1e1 / 0.4e1)*_t53;
  const double _t89 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, _t22, 0.1e1);
  const double _t90 = (_t89 * _t89 * _t89);
  const double _t91 = (0.1e1 / (_t90));
  const double _t92 = _t53*_t91;
  const double _t101 = (0.1e1 / (_t34));
  const double _t102 = (0.1e1 / (_t27 * _t27));
  const double _t121 = _t21*_t27*_t90;
  const double _t175 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t184 = M_CBRT2;
  const double _t192 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t201 = pow(na, -0.6e1);
  const double _t202 = POW_1_3(0.18e2);
  const double _t232 = 0.3e1*_t2;
  const double _t234 = 0.4e1*_t1;
  const double _t245 = _t6*_t8;
  const double _t246 = 0.5e1*_t245;
  const double _t249 = (0.1e1 / (na));
  const double _t258 = (0.1e1 / (_t1));
  const double _t274 = _t101*gaa;
  const double _t292 = 0.108e3*_t2;
  const double _t313 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t314 = 0.4e1*_t313;
  const double _t315 = (M_PI * M_CBRTPI);
  const double _t316 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t318 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t320 = pow(_t89, -0.6e1);
  const double _t322 = 0.108e3*_t101;
  const double _t324 = POW_1_3(0.12e2);
  const double _t325 = pow(na, -0.5e1);
  const double _t326 = _t324*_t325;
  const double _t329 = _t175*_t326;
  const double _t338 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t347 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t348 = _t347*_t5;
  const double _t349 = 0.3e1*_t348;
  const double _t350 = 0.64e2/pow(na, 0.7e1);
  const double _t352 = (M_PI * M_PI * M_PI * M_PI);
  const double _t359 = 0.3e1*_t9;
  const double _t360 = _t15*_t234;
  const double _t361 = _t11*_t249;
  const double _t362 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t363 = (0.1e1 / (M_PI));
  const double _t365 = 0.168e3*_t1*_t192;
  const double _t368 = 0.10e2*_t245;
  const double _t373 = 0.6e1*_t2;
  const double _t375 = (0.1e1 / (_t315));
  const double _t376 = _t375*_t42;
  const double _t379 = 0.24e2*_t362;
  const double _t380 = _t362*_t376;
  const double _t381 = 0.12e2*_t380;
  const double _t386 = 0.3e1*_t258*_t313;
  const double _t398 = (0.1e1 / (na * na * na * na));
  const double _t400 = (0.1e1 / (na * na * na));
  const double _t403 = _t313/gaa;
  const double _t405 = _t375*_t43;
  const double _t406 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t410 = 0.2e1*_t2;
  double _hc0[15];
  lak_alpha(p, 0, _t3, _t7, _t7, _hc0);
  double _hc1[6];
  lak_fc(p, _t14, _hc0[0], _hc1);
  double _hc2[10];
  lak_e0(p, _t14, 0, _t19, _hc2);
  double _hc3[6];
  f_pw(p, _t14, 0, _hc3);
  double _hc4[3];
  lak_mu_sc(p, _t14, _hc4);
  double _hc5[3];
  lak_gnum(p, _t19, _hc5);
  const double _t24 = 0.3e1*_hc4[0];
  const double _t25 = -_t21*(_t23 * _t23)*_t24 >= 0;
  const double _t29 = _hc3[0]*_t20;
  const double _t30 = _t29/(_t23 * _t23 * _t23);
  const double _t31 = _t28*_t30;
  const double _t32 = expm1(_t31);
  const double _t33 = (_t32 * _t32 * _t32);
  const double _t36 = _t33*_t35;
  const double _t38 = _t33*_t37;
  const double _t40 = _t36*_t39;
  const double _t44 = ((_hc4[0]) * (_hc4[0]));
  const double _t45 = _t16*_t44;
  const double _t46 = _t41*_t43*_t45;
  const double _t47 = _t32*_t46;
  const double _t48 = _hc4[0]*_t10;
  const double _t49 = _t15*_t48;
  const double _t50 = _t49*gaa;
  const double _t54 = _t30*_t53;
  const double _t55 = -_t54;
  const double _t56 = expm1(_t55);
  const double _t57 = _t52/_t56;
  const double _t59 = _t57*_t58;
  const double _t60 = -_t50*_t59 + 0.1e1;
  const double _t61 = pow(my_piecewise3(_t60 > DBL_EPSILON, _t60, DBL_EPSILON), 0.1e1 / 0.4e1);
  const double _t62 = _t36*_t61;
  const double _t63 = (0.5e1 / 0.8e1)*_t50;
  const double _t64 = -_t53*_t57*_t63 + 0.1e1;
  const double _t65 = my_piecewise3(_t64 > DBL_EPSILON, _t64, DBL_EPSILON);
  const double _t66 = _t61*_t65;
  const double _t67 = _t46*_t66;
  const double _t68 = (_t32 * _t32);
  const double _t69 = _t35*_t68;
  const double _t70 = _t66*_t69;
  const double _t71 = _t37*_t68;
  const double _t72 = _t66*_t71;
  const double _t73 = _t39*_t69;
  const double _t74 = _t66*_t73;
  const double _t75 = DBL_MIN*_t67 + DBL_MIN*_t70 - DBL_MIN*_t72 + DBL_MIN*_t74 + _t36 + _t38*_t61 - _t38 - _t39*_t62 + _t40 - _t47*_t61 + _t47*_t65 - _t47*_t66 + _t47 - _t62 - _t67 - _t70 + _t72 - _t74;
  const double _t76 = (0.1e1 / ((_t46 + _t69 - _t71 + _t73)));
  const double _t77 = _t52/_t32;
  const double _t78 = _t53*_t77;
  const double _t79 = -_t63*_t78 + 0.1e1;
  const double _t80 = (0.1e1 / 0.4e1)*_t78;
  const double _t81 = _t50*_t80;
  const double _t82 = 0.1e1 - _t81;
  const double _t83 = _t76/(my_piecewise3(_t79 > DBL_EPSILON, _t79, DBL_EPSILON)*pow(my_piecewise3(_t82 > DBL_EPSILON, _t82, DBL_EPSILON), 0.1e1 / 0.4e1));
  const double _t84 = -_t75*_t83 > 0;
  const double _t85 = _t32*_t51;
  const double _t86 = 0.8e1*_t85;
  const double _t87 = DBL_EPSILON*_t86;
  const double _t88 = (0.1e1 / 0.8e1)*_t26*_t86 - 0.1e1 / 0.8e1*_t26*_t87 + (0.5e1 / 0.8e1)*_t50 - 0.1e1 / 0.8e1*_t86 + (0.1e1 / 0.8e1)*_t87;
  const double _t93 = _t29*_t92;
  const double _t94 = -_t93;
  const double _t95 = expm1(_t94);
  const double _t96 = (0.1e1 / (_t95));
  const double _t97 = _t53*_t96;
  const double _t98 = (0.5e1 / 0.8e1)*_t97;
  const double _t99 = _t50*_t52;
  const double _t100 = -_t98*_t99 + 0.1e1;
  const double _t103 = (0.1e1 / (_t95 * _t95));
  const double _t104 = _t102*_t103;
  const double _t105 = _t101*_t104*_t46 + 0.256e3;
  const double _t106 = 0.256e3/_t105;
  const double _t107 = 0.1e1 - _t106;
  const double _t108 = _t107 + (0.1e1 / ((my_piecewise3(-_t78*_t88 > 0, _t100, DBL_EPSILON))));
  const double _t109 = 0.4e1*_t85;
  const double _t110 = DBL_EPSILON*_t109;
  const double _t111 = _t110*_t26;
  const double _t112 = (0.1e1 / 0.4e1)*_t109*_t26 - 0.1e1 / 0.4e1*_t109 + (0.1e1 / 0.4e1)*_t110 - 0.1e1 / 0.4e1*_t111 + (0.1e1 / 0.4e1)*_t50;
  const double _t113 = -_t112*_t78 > 0;
  const double _t114 = _t58*_t96;
  const double _t115 = _t114*_t99;
  const double _t116 = 0.1e1 - _t115;
  const double _t117 = my_piecewise3(_t113, _t116, DBL_EPSILON);
  const double _t118 = 0.1e1 - 0.1e1/pow(_t117, 0.1e1 / 0.4e1);
  const double _t119 = _t118*_t95;
  const double _t120 = my_piecewise3(_t84, _t108*_t119 + 0.1e1, DBL_MIN);
  const double _t122 = _t121*log(_t120);
  const double _t123 = _t81 + 0.1e1;
  const double _t124 = pow(my_piecewise3(_t123 > DBL_EPSILON, _t123, DBL_EPSILON), 0.1e1 / 0.4e1);
  const double _t125 = 0.11562500000000001*_t50;
  const double _t126 = _t50*exp(_t31);
  const double _t127 = _t125*_t78 + (0.1e1 / 0.16e2)*_t126*_t78 + 0.1e1;
  const double _t128 = my_piecewise3(_t127 > DBL_EPSILON, _t127, DBL_EPSILON);
  const double _t129 = _t124*_t128;
  const double _t130 = _t129*_t46;
  const double _t131 = _t129*_t69;
  const double _t132 = _t129*_t71;
  const double _t133 = _t129*_t73;
  const double _t134 = DBL_MIN*_t130 + DBL_MIN*_t131 - DBL_MIN*_t132 + DBL_MIN*_t133 + _t124*_t36 - _t124*_t38 + _t124*_t40 + _t124*_t47 + _t128*_t47 - _t129*_t47 - _t130 - _t131 + _t132 - _t133 - _t36 + _t38 - _t40 - _t47;
  const double _t135 = _t76/(_t124*_t128);
  const double _t136 = -_t134*_t135 > 0;
  const double _t137 = _t51*_t56;
  const double _t138 = 0.4e1*_t137;
  const double _t139 = DBL_EPSILON*_t138;
  const double _t140 = _t115 + 0.1e1;
  const double _t141 = exp(_t54);
  const double _t142 = 16.0*_t137*_t141;
  const double _t143 = exp(_t94);
  const double _t144 = _t143 + 1.8500000000000001;
  const double _t145 = (0.1e1 / 0.16e2)*_t144*_t97;
  const double _t146 = _t145*_t99 + 0.1e1;
  const double _t147 = _t106 - 0.1e1;
  const double _t148 = -_hc2[0];
  const double _t149 = _hc3[0] + _t148;
  const double _t150 = _hc1[0] - 0.1e1;
  const double _t151 = _hc5[0]*_t150;
  const double _t152 = 1.0*_t85;
  const double _t153 = DBL_EPSILON*_t152*_t26 - 1.0*DBL_EPSILON*_t32*_t51 + _t125 + 0.0625*_t126 + _t152 - 1.0*_t26*_t32*_t51;
  const double _t154 = _t28*_t77;
  const double _t155 = -1.0*_t153*_t154 > 0;
  const double _t156 = my_piecewise3(_t155, _t146, DBL_EPSILON);
  const double _t157 = _t147 + (0.1e1 / (_t156));
  const double _t158 = -0.4e1*DBL_EPSILON*_t32*_t51 + _t109 + _t111 - 0.4e1*_t26*_t32*_t51 + _t50;
  const double _t159 = _t158*_t80 > 0;
  const double _t160 = my_piecewise3(_t159, _t140, DBL_EPSILON);
  const double _t161 = 0.1e1 - 0.1e1/pow(_t160, 0.1e1 / 0.4e1);
  const double _t162 = _t161*_t95;
  const double _t163 = my_piecewise3(_t136, -_t157*_t162 + 0.1e1, DBL_MIN);
  const double _t164 = _t149 + my_piecewise3(_t25, _t122, _t121*log(_t163));
  const double _t165 = -_t75*_t83 > 0;
  const double _t166 = _t154*_t88 > 0;
  const double _t167 = my_piecewise3(_t166, _t100, DBL_EPSILON);
  const double _t168 = _t107 + (0.1e1 / (_t167));
  const double _t169 = _t112*_t154 > 0;
  const double _t170 = my_piecewise3(_t169, _t116, DBL_EPSILON);
  const double _t171 = 0.1e1 - 0.1e1/pow(_t170, 0.1e1 / 0.4e1);
  const double _t172 = _t171*_t95;
  const double _t173 = my_piecewise3(_t165, _t168*_t172 + 0.1e1, DBL_MIN);
  const double _t174 = (0.1e1 / (_t173));
  const double _t176 = _t143*_t92;
  const double _t177 = _hc3[3]*_t176;
  const double _t178 = _t175*_t177*_t9;
  const double _t179 = _t178*_t2;
  const double _t180 = (0.1e1 / 0.6e1)*_t179;
  const double _t181 = pow(_t170, -0.5e1 / 0.4e1);
  const double _t182 = (0.1e1 / 0.4e1)*_t168;
  const double _t183 = _t181*_t182;
  const double _t185 = _hc4[1]*_t184;
  const double _t186 = 0.3e1*_t185*_t8;
  const double _t187 = 0.14e2*_t49;
  const double _t188 = _t177*_t20;
  const double _t189 = _t184*_t188;
  const double _t190 = _t189*_t24*_t8*_t96;
  const double _t191 = _t186 + _t187 + _t190;
  const double _t193 = _t97*gaa;
  const double _t194 = _t192*_t193;
  const double _t195 = _t191*_t194;
  const double _t196 = (0.1e1 / 0.24e2)*_t195;
  const double _t197 = _t95*my_piecewise3(_t169, _t196, 0);
  const double _t198 = (0.1e1 / (_t105 * _t105));
  const double _t199 = _t104*_t198;
  const double _t200 = _t199*_t41;
  const double _t203 = _hc4[1]*_t202;
  const double _t204 = _hc4[0]*_t96;
  const double _t205 = _t188*_t204;
  const double _t206 = _t201*_t202*_t205 + _t201*_t203 + 0.14e2*_t42*_t48/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t207 = _t206*_t48;
  const double _t208 = 0.256e3*_t200*_t207;
  const double _t209 = (0.1e1 / (_t167 * _t167));
  const double _t210 = my_piecewise3(_t166, (0.5e1 / 0.48e2)*_t195, 0);
  const double _t211 = _t208 + _t209*_t210;
  const double _t212 = _t174*my_piecewise3(_t165, _t168*_t171*_t180 - _t172*_t211 + _t183*_t197, 0);
  const double _t213 = -_t134*_t135 > 0;
  const double _t214 = -_t157;
  const double _t215 = -0.1e1 / 0.4e1*_t154*_t158 > 0;
  const double _t216 = my_piecewise3(_t215, _t140, DBL_EPSILON);
  const double _t217 = 0.1e1 - 0.1e1/pow(_t216, 0.1e1 / 0.4e1);
  const double _t218 = _t217*_t95;
  const double _t219 = my_piecewise3(_t213, _t214*_t218 + 0.1e1, DBL_MIN);
  const double _t220 = (0.1e1 / (_t219));
  const double _t221 = pow(_t216, -0.5e1 / 0.4e1);
  const double _t222 = (0.1e1 / 0.4e1)*_t214;
  const double _t223 = _t221*_t222;
  const double _t224 = -_t196;
  const double _t225 = _t95*my_piecewise3(_t215, _t224, 0);
  const double _t226 = (0.1e1 / (_t156 * _t156));
  const double _t227 = (0.1e1 / 0.32e2)*_hc3[3]*_hc4[0]*_t143*_t184*_t20*_t53*_t8*_t91 - 0.1e1 / 0.96e2*_t144*_t186 - 0.1e1 / 0.96e2*_t144*_t187 - 0.1e1 / 0.96e2*_t144*_t190;
  const double _t228 = _t194*_t227;
  const double _t229 = my_piecewise3(_t155, _t228, 0);
  const double _t230 = -_t208 + _t226*_t229;
  const double _t231 = _t220*my_piecewise3(_t213, _t180*_t214*_t217 + _t218*_t230 + _t223*_t225, 0);
  const double _t233 = _hc2[6]*_t12;
  const double _t235 = _hc2[1]*_t18;
  const double _t236 = _t235*_t52;
  const double _t237 = _t232*_t233 + _t234*_t236;
  const double _t238 = -_hc3[3]*_t12*_t232 + _t237;
  const double _t239 = _t238 + 0.18e2*my_piecewise3(_t25, _t121*_t212, _t121*_t231);
  const double _t240 = -_t150;
  const double _t241 = _hc5[0]*_t240;
  const double _t242 = _t149 + my_piecewise3(_t25, _t121*log(_t173), _t121*log(_t219));
  const double _t243 = _hc1[3]*_t12;
  const double _t244 = _hc0[6]*_t1;
  const double _t247 = _hc0[1]*_t246 + _hc0[3]*_t246 + 0.4e1*_t244;
  const double _t248 = 0.2e1*_t247;
  const double _t250 = _hc1[1]*_t249;
  const double _t251 = _t243 + _t248*_t250;
  const double _t252 = _hc5[0]*_t251;
  const double _t253 = _t232*_t252;
  const double _t254 = _t242*_t52;
  const double _t255 = _t240*_t254;
  const double _t256 = _hc5[1]*_t18;
  const double _t257 = _t234*_t256;
  const double _t259 = _t235*_t258;
  const double _t260 = _t2*_t259;
  const double _t261 = _hc5[0]*_t164;
  const double _t262 = 0.6e1*_t261;
  const double _t263 = _hc0[6]*_t258;
  const double _t264 = _hc1[1]*_t263;
  const double _t265 = _t2*_t264;
  const double _t266 = _t150*_t164;
  const double _t267 = _t256*_t258;
  const double _t268 = _t2*_t267;
  const double _t269 = _t266*_t268;
  const double _t270 = _t49*_t52;
  const double _t271 = _t114*_t270;
  const double _t272 = my_piecewise3(_t169, -_t271, 0);
  const double _t273 = _t181*_t272;
  const double _t275 = _t42*_t45;
  const double _t276 = 0.1536e4*_t199*_t274*_t275;
  const double _t277 = my_piecewise3(_t166, -_t270*_t98, 0);
  const double _t278 = -_t209*_t277 + _t276;
  const double _t279 = _t171*_t278;
  const double _t280 = my_piecewise3(_t165, _t95*(_t182*_t273 + _t279), 0);
  const double _t281 = _t121*_t174;
  const double _t282 = my_piecewise3(_t215, _t271, 0);
  const double _t283 = _t221*_t282;
  const double _t284 = my_piecewise3(_t155, _t145*_t270, 0);
  const double _t285 = _t226*_t284 + _t276;
  const double _t286 = _t217*_t285;
  const double _t287 = my_piecewise3(_t213, _t95*(_t222*_t283 + _t286), 0);
  const double _t288 = _t121*_t220;
  const double _t289 = _t260 - 0.12e2*my_piecewise3(_t25, _t280*_t281, _t287*_t288);
  const double _t290 = _hc0[1] + _hc0[3];
  const double _t291 = _hc1[1]*_t5;
  const double _t293 = _t108*_t118;
  const double _t294 = _t108*_t95;
  const double _t295 = pow(_t117, -0.5e1 / 0.4e1);
  const double _t296 = my_piecewise3(_t113, _t196, 0);
  const double _t297 = _t295*_t296;
  const double _t298 = my_piecewise3(_t84, -_t119*_t211 + _t180*_t293 + (0.1e1 / 0.4e1)*_t294*_t297, 0);
  const double _t299 = (0.1e1 / (_t120));
  const double _t300 = _t121*_t299;
  const double _t301 = _t157*_t161;
  const double _t302 = _t157*_t95;
  const double _t303 = pow(_t160, -0.5e1 / 0.4e1);
  const double _t304 = my_piecewise3(_t159, _t224, 0);
  const double _t305 = _t303*_t304;
  const double _t306 = 1.0*_t153*_t78 > 0;
  const double _t307 = -_t208 + my_piecewise3(_t306, _t228, 0)/((my_piecewise3(_t306, _t146, DBL_EPSILON)) * (my_piecewise3(_t306, _t146, DBL_EPSILON)));
  const double _t308 = my_piecewise3(_t136, _t161*_t307*_t95 - _t180*_t301 - 0.1e1 / 0.4e1*_t302*_t305, 0);
  const double _t309 = (0.1e1 / (_t163));
  const double _t310 = _t121*_t309;
  const double _t311 = _t238 + 0.18e2*my_piecewise3(_t25, _t298*_t300, _t308*_t310);
  const double _t312 = 0.32e2*_t178*_t52;
  const double _t317 = _hc3[5]*_t176*_t315*_t316;
  const double _t319 = ((_hc3[3]) * (_hc3[3]));
  const double _t321 = 0.48e2*_t179;
  const double _t323 = _t185*_t322;
  const double _t327 = 0.3e1*_hc4[2]*_t11*_t326;
  const double _t328 = 0.280e3*_t49/(na * na * na * na * POW_1_3(na));
  const double _t330 = 0.6e1*_hc4[1]*_t177*_t329;
  const double _t331 = _t330*_t96;
  const double _t332 = _hc3[5]*_t176;
  const double _t333 = _t24*_t329*_t332;
  const double _t334 = _t333*_t96;
  const double _t335 = _t184*_t205*_t322;
  const double _t336 = exp(-0.2e1*_t93);
  const double _t337 = _t104*_t336;
  const double _t339 = _t319*_t320;
  const double _t340 = _t326*_t338*_t339;
  const double _t341 = 0.6e1*_t340;
  const double _t342 = _hc4[0]*_t337*_t341;
  const double _t343 = -0.3e1*_hc4[0]*_t102*_t143*_t319*_t320*_t324*_t325*_t338*_t96 + _t323 + _t327 + _t328 + _t331 + _t334 + _t335 + _t342;
  const double _t344 = -_t193*_t343;
  const double _t345 = 0.72e2*_t95;
  const double _t346 = (0.1e1 / (_t167 * _t167 * _t167));
  const double _t351 = _t44*_t96;
  const double _t353 = 0.1e1/((_t105 * _t105 * _t105)*(_t27 * _t27 * _t27 * _t27)*(_t95 * _t95 * _t95 * _t95));
  const double _t354 = 0.128e3*_t200*(-((_hc4[1]) * (_hc4[1]))*_t349 - 0.12e2*_hc4[1]*_t205*_t348 - _hc4[2]*_t24*_t348 + 0.3e1*_t102*_t143*_t319*_t320*_t347*_t352*_t44*_t5*_t96 - (M_PI * M_PI * M_CBRTPI)*_t177*_t202*_t350*_t351 - _t20*_t332*_t349*_t351 - _t203*_t350*_t48 - 0.476e3*_t275/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.9e1*_t337*_t339*_t348*_t352*_t44) + 0.1536e4*(_t206 * _t206)*_t353*_t45*(gaa * gaa * gaa * gaa);
  const double _t355 = _t301*_t314;
  const double _t356 = _t102*_t143;
  const double _t357 = _t24*_t340*_t356;
  const double _t358 = (0.1e1 / (_t156 * _t156 * _t156));
  const double _t364 = 0.4e1*_hc2[2];
  const double _t366 = _t17*_t313*_t359*(_hc2[7]*_t360*_t361 + _hc2[9]*_t359) + 0.72e2*_t233*_t52 + _t235*_t365 + _t360*_t362*_t363*(_hc2[7]*_t359 + _t1*_t15*_t361*_t364);
  const double _t367 = _hc0[9]*_t2;
  const double _t369 = _t248*_t249;
  const double _t370 = _hc1[4]*_t12;
  const double _t371 = _t2*_t248;
  const double _t372 = _t261*_t52;
  const double _t374 = _t256*_t266;
  const double _t377 = _hc5[2]*_t266;
  const double _t378 = _t1*_t256;
  const double _t382 = _hc2[7]*_t184*_t363;
  const double _t383 = _t259*_t52;
  const double _t384 = _hc0[6]*_hc1[1];
  const double _t385 = _t242*_t256;
  const double _t387 = -_t289;
  const double _t388 = (0.1e1 / 0.24e2)*_t179;
  const double _t389 = _t192*_t97;
  const double _t390 = _t191*_t389;
  const double _t391 = (0.1e1 / 0.24e2)*_t390;
  const double _t392 = (0.5e1 / 0.16e2)*_t168/pow(_t170, 0.9e1 / 0.4e1);
  const double _t393 = (0.1e1 / 0.4e1)*_t95;
  const double _t394 = 0.3072e4*M_PI*((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*_t101*_t206*_t353*_t42*(gaa * gaa * gaa) - 0.512e3*_t199*_t207*gaa;
  const double _t395 = (0.5e1 / 0.16e2)*_t214/pow(_t216, 0.9e1 / 0.4e1);
  const double _t396 = 0.2e1*_t358;
  const double _t397 = _t291*_t4;
  const double _t399 = _hc1[1]*_hc5[1]*_t164*_t17*_t316;
  const double _t401 = _hc1[2]*_t5;
  const double _t402 = _hc5[0]*_t397;
  const double _t404 = _hc2[2]*_t403;
  const double _t407 = _t235*_t406;
  const double _t408 = 0.36e2*_t261;
  const double _t409 = _t403*_t408;
  const double _t411 = 0.18432e5*((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*_t15*_t315*_t353*_t41/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) - 0.1536e4*_t101*_t102*_t103*_t16*_t198*_t42*_t44;

  const double zk = _hc2[0] - _t151*(_t149 + my_piecewise3(_t25, _t122, _t121*log(my_piecewise3(_t136, -_t95*(0.1e1 - 0.1e1/pow(my_piecewise3(_t59*(-_t138*_t26 + _t138 + _t139*_t26 - _t139 + _t50) > 0, _t140, DBL_EPSILON), 0.1e1 / 0.4e1))*(_t147 + (0.1e1 / ((my_piecewise3(0.0625*_t28*_t57*(16.0*DBL_EPSILON*_t141*_t51*_t56 - DBL_EPSILON*_t142*_t26 + 16.0*_t141*_t26*_t51*_t56 - 1.8500000000000001*_t141*_t50 - _t142 - 1.0*_t50)*exp(_t55) > 0, _t146, DBL_EPSILON))))) + 0.1e1, DBL_MIN))));
  const double dF_dna = -_t148 - _t151*_t164 - 0.1e1 / 0.18e2*na*(_t237 - _t239*_t241 - _t242*_t253 + _t255*_t257);
  const double dF_dgaa = -0.1e1 / 0.12e2*na*(-_t151*_t289 - _t260 + _t262*_t265 + _t269);
  const double dF_dla = 0;
  const double dF_dta = -_t261*_t290*_t291/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = (0.1e1 / 0.3e1)*_hc5[0]*_t164*_t2*_t251 + (0.4e1 / 0.9e1)*_hc5[1]*_t1*_t15*_t150*_t164*_t17*_t52 - 0.4e1 / 0.9e1*_t1*_t236 - 0.1e1 / 0.9e1*_t151*_t311 - 0.1e1 / 0.324e3*_t233*_t292 + (0.1e1 / 0.324e3)*na*(0.8e1*_t150*_t311*_t378*_t52 - _t151*(0.72e2*_hc3[3]*_t11*_t52*_t9 + 0.9e1*_hc3[5]*_t17*_t313*_t316 - _t366 + 0.324e3*my_piecewise3(_t25, _t300*(-(_t298 * _t298)*_t299 + my_piecewise3(_t84, (0.1e1 / 0.12e2)*_hc3[3]*_t108*_t143*_t175*_t2*_t295*_t296*_t53*_t9*_t91 + (0.1e1 / 0.36e2)*_t102*_t108*_t118*_t143*_t313*_t316*_t318*_t319*_t320 + (0.1e1 / 0.4e1)*_t108*_t295*_t95*my_piecewise3(_t113, (0.1e1 / 0.144e3)*_t344, 0) - 0.1e1 / 0.144e3*_t118*_t211*_t321 - 0.1e1 / 0.3e1*_t119*(0.3e1*_t209*my_piecewise3(_t166, (0.5e1 / 0.288e3)*_t344, 0) - 0.6e1*(_t210 * _t210)*_t346 + _t354) - 0.1e1 / 0.144e3*_t211*_t297*_t345 - 0.1e1 / 0.144e3*_t293*_t312 - 0.1e1 / 0.144e3*_t293*_t314*_t317 - 0.5e1 / 0.16e2*_t294*(_t296 * _t296)/pow(_t117, 0.9e1 / 0.4e1), 0)), _t310*(-(_t308 * _t308)*_t309 + my_piecewise3(_t136, -0.1e1 / 0.12e2*_t157*_t179*_t305 + (0.1e1 / 0.144e3)*_t161*_t307*_t321 - 0.1e1 / 0.3e1*_t162*(-0.3e1*_t226*my_piecewise3(_t155, (0.1e1 / 0.576e3)*_t193*(-_hc4[0]*_t189*_t322 - _t102*_t204*_t336*_t341 + _t144*_t323 + _t144*_t327 + _t144*_t328 + _t144*_t331 + _t144*_t334 + _t144*_t335 + _t144*_t342 - _t144*_t357*_t96 - _t330 - _t333 + _t357), 0) + 0.6e1*(_t229 * _t229)*_t358 + _t354) + (0.1e1 / 0.144e3)*_t301*_t312 - 0.1e1 / 0.4e1*_t302*_t303*my_piecewise3(_t159, (0.1e1 / 0.144e3)*_t193*_t343, 0) + (0.1e1 / 0.144e3)*_t305*_t307*_t345 - 0.1e1 / 0.144e3*_t316*_t318*_t339*_t355*_t356 + (0.1e1 / 0.144e3)*_t317*_t355 + (0.5e1 / 0.16e2)*_t302*(_t304 * _t304)/pow(_t160, 0.9e1 / 0.4e1), 0)))) - _t164*_t251*_t378*_t379 + _t252*_t311*_t373 - 0.48e2*_t274*_t376*_t377 - _t365*_t374 + _t366 - 0.9e1*_t372*(_t13*(_hc1[4]*_t369 + _hc1[5]*_t12) + 0.8e1*_t243 + 0.16e2*_t250*(_hc0[1]*_t368 + _hc0[3]*_t368 + 0.7e1*_t244 + 0.4e1*_t367*gaa) + _t371*(_hc1[2]*_t369 + _t370)));
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_hc2[1]*_t15*_t17*_t2*_t258 + (0.1e1 / 0.12e2)*_hc5[0]*_t150*_t289 - 0.1e1 / 0.216e3*_t261*_t264*_t292 - 0.1e1 / 0.12e2*_t269 - 0.1e1 / 0.216e3*na*(_hc2[2]*_t381 + _hc5[0]*_t239*_t264*_t373 - 0.18e2*_hc5[0]*_t254*(0.8e1*_hc1[1]*(_t263 + _t367) + _hc1[2]*_t263*_t371 + _t263*_t370*_t8) + _hc5[2]*_t240*_t242*_t381 - _t239*_t240*_t268 + _t240*_t257*_t387*_t52 - 0.3e1*_t241*(_t364*_t380 + _t382*_t386 + 0.8e1*_t383 + 0.72e2*my_piecewise3(_t25, _t281*(-_t212*_t280 + my_piecewise3(_t165, _t168*_t273*_t388 + _t172*(-_t209*my_piecewise3(_t166, (0.5e1 / 0.48e2)*_t390, 0) + 0.2e1*_t210*_t277*_t346 + _t394) + _t180*_t279 + (0.1e1 / 0.4e1)*_t181*_t197*_t278 + _t183*_t95*my_piecewise3(_t169, _t391, 0) - _t197*_t272*_t392 - _t211*_t273*_t393, 0)), _t288*(-_t231*_t287 + my_piecewise3(_t213, _t180*_t286 + _t214*_t283*_t388 + _t218*(_t226*my_piecewise3(_t155, _t227*_t389, 0) - _t229*_t284*_t396 + _t394) + (0.1e1 / 0.4e1)*_t221*_t225*_t285 + _t223*_t95*my_piecewise3(_t215, -_t391, 0) - _t225*_t282*_t395 + _t230*_t283*_t393, 0)))) - _t251*_t385*_t386 - _t253*_t387 + 0.24e2*_t255*_t267 + 0.9e1*_t258*_t313*_t382 - _t379*_t384*_t385 + 0.24e2*_t383);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = ((0.1e1 / 0.18e2)*_hc0[1] + (0.1e1 / 0.18e2)*_hc0[3])*(-0.18e2*_t261*_t397 + na*(_t234*_t398*_t399 + _t262*(_hc1[4]*_t11*_t400*_t42 + _t247*_t398*_t401 + 0.5e1*_t291*_t313) - _t311*_t402));
  const double d2F_dgaa2 = -0.1e1 / 0.144e3*na*(((_hc0[6]) * (_hc0[6]))*_hc1[2]*_t409 + _hc0[9]*_hc1[1]*_t409 - 0.12e2*_hc5[0]*_t265*_t289 - _t150*_t267*_t289*_t410 + 0.3e1*_t151*(-_t376*_t404 + _t407*_t410 + 0.48e2*my_piecewise3(_t25, _t281*(-_t174*(_t280 * _t280) + my_piecewise3(_t165, _t95*(_t171*(-_t209*my_piecewise3(_t166, 0, 0) + 0.2e1*(_t277 * _t277)*_t346 - _t411) + _t183*my_piecewise3(_t169, 0, 0) - (_t272 * _t272)*_t392 + (0.1e1 / 0.2e1)*_t273*_t278), 0)), _t288*(-_t220*(_t287 * _t287) + my_piecewise3(_t213, _t95*(_t217*(_t226*my_piecewise3(_t155, 0, 0) - (_t284 * _t284)*_t396 - _t411) + _t223*my_piecewise3(_t215, 0, 0) - (_t282 * _t282)*_t395 + (0.1e1 / 0.2e1)*_t283*_t285), 0)))) + 0.12e2*_t164*_t256*_t384*_t403 - _t2*_t384*_t406*_t408 - _t373*_t374*_t406 + _t373*_t407 + _t377*_t403*_t405 - _t404*_t405);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = -na*((0.1e1 / 0.12e2)*_hc0[1] + (0.1e1 / 0.12e2)*_hc0[3])*(_t258*_t399*_t400 + _t262*_t263*_t400*_t401 - _t289*_t402);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = -0.2e1*_hc1[2]*_t184*(_t290 * _t290)*_t372;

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
