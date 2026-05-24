/*
  Generated from python/mgga_exc/mgga_c_ccalda.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_ccalda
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

static inline void cc_z(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = z + 0.1e1;
  const double _t3 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t4 = 0.1e1 - z;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = _t3*ts0 + _t5*ts1;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t1*_t7;
  const double _t9 = (xt * xt);
  const double _t10 = (0.1e1 / 0.4e1)*_t9;
  const double _t11 = _t1/(_t6 * _t6);
  const double _t12 = _t10*_t11;
  const double _t13 = (0.1e1 / 0.2e1)*_t1*_t9/(_t6 * _t6 * _t6);
  const double _t14 = (0.1e1 / 0.2e1)*_t8;
  const double _t15 = _t11*xt;
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t18 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t19 = _t17*ts0 - _t18*ts1;
  const double _t20 = _t11*_t9;
  const double _t21 = _t19*_t7;
  const double _t22 = (0.5e1 / 0.6e1)*_t20;

  const double f = _t10*_t8;
  const double df_dts1 = -_t12*_t5;
  const double d2f_dts12 = _t13*(_t4 * _t4 * _t4 * POW_1_3(_t4));
  const double df_dts0 = -_t12*_t3;
  const double d2f_dts0_dts1 = _t13*_t3*_t5;
  const double d2f_dts02 = _t13*(_t2 * _t2 * _t2 * POW_1_3(_t2));
  const double df_dxt = _t14*xt;
  const double d2f_dxt_dts1 = -_t16*_t5;
  const double d2f_dxt_dts0 = -_t16*_t3;
  const double d2f_dxt2 = _t14;
  const double df_dz = -0.5e1 / 0.12e2*_t19*_t20;
  const double d2f_dz_dts1 = _t18*_t22*(_t21*_t4 + 0.1e1 / 0.2e1);
  const double d2f_dz_dts0 = _t17*_t22*(_t2*_t21 - 0.1e1 / 0.2e1);
  const double d2f_dz_dxt = -0.5e1 / 0.6e1*_t15*_t19;
  const double d2f_dz2 = (0.5e1 / 0.18e2)*_t20*(0.5e1*(_t19 * _t19)*_t7 - ts1/POW_1_3(_t4) - ts0/POW_1_3(_t2));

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

static inline void f_cc(const xc_func_type *p, double rs, double z, double xt, double ts0, double ts1, double *out) {
  double _hc0[15];
  cc_z(p, z, xt, ts0, ts1, _hc0);
  double _hc1[6];
  f_pw(p, rs, z, _hc1);
  const double _t1 = (z * z);
  const double _t2 = _hc0[0]*_t1 - 0.1e1;
  const double _t3 = _hc1[0]*_t1;
  const double _t4 = 0.2e1*_hc0[0];
  const double _t5 = _hc0[10]*z;
  const double _t6 = z*(_t4 + _t5);
  const double _t7 = _hc1[1]*z;
  const double _t8 = _hc1[3]*_t1;

  const double f = -_hc1[0]*_t2;
  const double df_dts1 = -_hc0[1]*_t3;
  const double d2f_dts12 = -_hc0[2]*_t3;
  const double df_dts0 = -_hc0[3]*_t3;
  const double d2f_dts0_dts1 = -_hc0[4]*_t3;
  const double d2f_dts02 = -_hc0[5]*_t3;
  const double df_dxt = -_hc0[6]*_t3;
  const double d2f_dxt_dts1 = -_hc0[7]*_t3;
  const double d2f_dxt_dts0 = -_hc0[8]*_t3;
  const double d2f_dxt2 = -_hc0[9]*_t3;
  const double df_dz = -_hc1[0]*_t6 - _hc1[1]*_t2;
  const double d2f_dz_dts1 = -z*(_hc0[1]*_t7 + _hc1[0]*(0.2e1*_hc0[1] + _hc0[11]*z));
  const double d2f_dz_dts0 = -z*(_hc0[3]*_t7 + _hc1[0]*(_hc0[12]*z + 0.2e1*_hc0[3]));
  const double d2f_dz_dxt = -z*(_hc0[6]*_t7 + _hc1[0]*(_hc0[13]*z + 0.2e1*_hc0[6]));
  const double d2f_dz2 = -_hc1[0]*(_hc0[14]*_t1 + _t4 + 0.4e1*_t5) - 0.2e1*_hc1[1]*_t6 - _hc1[2]*_t2;
  const double df_drs = -_hc1[3]*_t2;
  const double d2f_drs_dts1 = -_hc0[1]*_t8;
  const double d2f_drs_dts0 = -_hc0[3]*_t8;
  const double d2f_drs_dxt = -_hc0[6]*_t8;
  const double d2f_drs_dz = -_hc1[3]*_t6 - _hc1[4]*_t2;
  const double d2f_drs2 = -_hc1[5]*_t2;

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
  out[15] = df_drs;
  out[16] = d2f_drs_dts1;
  out[17] = d2f_drs_dts0;
  out[18] = d2f_drs_dxt;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

static inline void ccalda_alpha(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = (_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t3 = 0.2e1*M_CBRT2;
  const double _t4 = 0.1e1 - z;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t7 = M_CBRT3*_t6;
  const double _t8 = POW_1_3(0.6e1)*_t6;
  const double _t9 = (0.5e1 / 0.18e2)*_t8;
  const double _t10 = (0.5e1 / 0.18e2)*_t7;
  const double _t11 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t12 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t13 = (0.25e2 / 0.54e2)*_t8;

  const double f = (0.5e1 / 0.36e2)*_t7*(_t2*_t3*ts0 + _t3*_t5*ts1 - (xt * xt));
  const double df_dts1 = _t5*_t9;
  const double d2f_dts12 = 0;
  const double df_dts0 = _t2*_t9;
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
  const double d2f_dz2 = (0.25e2 / 0.81e2)*_t8*(ts1/POW_1_3(_t4) + ts0/POW_1_3(_t1));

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

static inline void ccalda_f_alpha(const xc_func_type *p, double a, double *out) {
  mgga_c_ccalda_params *params = (mgga_c_ccalda_params *)(p->params);
  const double _t1 = a*params->c;
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = params->c + 0.1e1;
  const double _t5 = _t3*_t4;
  const double _t6 = _t1*_t3 - 0.1e1;

  const double f = _t5*a;
  const double df_da = -_t5*_t6;
  const double d2f_da2 = 0.2e1*_t4*_t6*params->c/(_t2 * _t2);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void f_ccalda0(const xc_func_type *p, double f_alpha, double f_cc, double f_pw, double *out) {
  const double _t1 = f_alpha - 0.1e1;

  const double f = -_t1*f_pw + f_alpha*f_cc;
  const double df_df_pw = -_t1;
  const double d2f_df_pw2 = 0;
  const double df_df_cc = f_alpha;
  const double d2f_df_cc_df_pw = 0;
  const double d2f_df_cc2 = 0;
  const double df_df_alpha = f_cc - f_pw;
  const double d2f_df_alpha_df_pw = -0.1e1;
  const double d2f_df_alpha_df_cc = 0.1e1;
  const double d2f_df_alpha2 = 0;

  out[0] = f;
  out[1] = df_df_pw;
  out[2] = d2f_df_pw2;
  out[3] = df_df_cc;
  out[4] = d2f_df_cc_df_pw;
  out[5] = d2f_df_cc2;
  out[6] = df_df_alpha;
  out[7] = d2f_df_alpha_df_pw;
  out[8] = d2f_df_alpha_df_cc;
  out[9] = d2f_df_alpha2;
}

static inline void f_ccalda(const xc_func_type *p, double rs, double z, double xt, double ts0, double ts1, double *out) {
  double _hc0[15];
  ccalda_alpha(p, z, xt, ts0, ts1, _hc0);
  double _hc1[3];
  ccalda_f_alpha(p, _hc0[0], _hc1);
  double _hc2[21];
  f_cc(p, rs, z, xt, ts0, ts1, _hc2);
  double _hc3[6];
  f_pw(p, rs, z, _hc3);
  double _hc4[10];
  f_ccalda0(p, _hc1[0], _hc2[0], _hc3[0], _hc4);
  const double _t1 = _hc1[1]*_hc4[6];
  const double _t2 = _hc1[2]*_hc4[6];
  const double _t3 = _hc1[1]*_hc4[8];
  const double _t4 = _hc0[1]*_t3;
  const double _t5 = _hc0[1]*_t2;
  const double _t6 = _hc2[1]*_t3;
  const double _t7 = _hc0[3]*_t3;
  const double _t8 = _hc0[3]*_t2;
  const double _t9 = _hc0[6]*_t3;
  const double _t10 = _hc2[10]*_hc4[8];
  const double _t11 = _hc0[1]*_hc1[1];
  const double _t12 = _hc3[1]*_hc4[7];
  const double _t13 = _hc0[10]*_hc1[1];
  const double _t14 = _hc4[8]*_t13;
  const double _t15 = _hc0[3]*_hc1[1];
  const double _t16 = _hc0[6]*_hc1[1];
  const double _t17 = _hc3[3]*_hc4[7];

  const double f = _hc4[0];
  const double df_dts1 = _hc0[1]*_t1 + _hc2[1]*_hc4[3];
  const double d2f_dts12 = ((_hc0[1]) * (_hc0[1]))*_t2 + 0.2e1*_hc2[1]*_t4 + _hc2[2]*_hc4[3];
  const double df_dts0 = _hc0[3]*_t1 + _hc2[3]*_hc4[3];
  const double d2f_dts0_dts1 = _hc0[3]*_t5 + _hc0[3]*_t6 + _hc2[3]*_t4 + _hc2[4]*_hc4[3];
  const double d2f_dts02 = ((_hc0[3]) * (_hc0[3]))*_t2 + 0.2e1*_hc2[3]*_t7 + _hc2[5]*_hc4[3];
  const double df_dxt = _hc0[6]*_t1 + _hc2[6]*_hc4[3];
  const double d2f_dxt_dts1 = _hc0[6]*_t5 + _hc0[6]*_t6 + _hc2[6]*_t4 + _hc2[7]*_hc4[3];
  const double d2f_dxt_dts0 = _hc0[6]*_t8 + _hc2[3]*_t9 + _hc2[6]*_t7 + _hc2[8]*_hc4[3];
  const double d2f_dxt2 = ((_hc0[6]) * (_hc0[6]))*_t2 + _hc0[9]*_t1 + 0.2e1*_hc2[6]*_t9 + _hc2[9]*_hc4[3];
  const double df_dz = _hc0[10]*_t1 + _hc2[10]*_hc4[3] + _hc3[1]*_hc4[1];
  const double d2f_dz_dts1 = _hc0[10]*_t5 + _hc0[11]*_t1 + _hc2[1]*_t14 + _hc2[11]*_hc4[3] + _t10*_t11 + _t11*_t12;
  const double d2f_dz_dts0 = _hc0[10]*_t8 + _hc0[12]*_t1 + _hc2[12]*_hc4[3] + _hc2[3]*_t14 + _t10*_t15 + _t12*_t15;
  const double d2f_dz_dxt = _hc0[10]*_hc0[6]*_t2 + _hc2[13]*_hc4[3] + _hc2[6]*_t14 + _t10*_t16 + _t12*_t16;
  const double d2f_dz2 = ((_hc0[10]) * (_hc0[10]))*_t2 + _hc0[14]*_t1 + _hc2[14]*_hc4[3] + _hc3[2]*_hc4[1] + _t10*_t13 + _t12*_t13 + _t13*(_t10 + _t12);
  const double df_drs = _hc2[15]*_hc4[3] + _hc3[3]*_hc4[1];
  const double d2f_drs_dts1 = _hc2[15]*_t4 + _hc2[16]*_hc4[3] + _t11*_t17;
  const double d2f_drs_dts0 = _hc2[15]*_t7 + _hc2[17]*_hc4[3] + _t15*_t17;
  const double d2f_drs_dxt = _hc2[15]*_t9 + _hc2[18]*_hc4[3] + _t16*_t17;
  const double d2f_drs_dz = _hc2[15]*_t14 + _hc2[19]*_hc4[3] + _hc3[4]*_hc4[1] + _t13*_t17;
  const double d2f_drs2 = _hc2[20]*_hc4[3] + _hc3[5]*_hc4[1];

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
  out[15] = df_drs;
  out[16] = d2f_drs_dts1;
  out[17] = d2f_drs_dts0;
  out[18] = d2f_drs_dxt;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_ccalda_params *params;

  assert(p->params != NULL);
  params = (mgga_c_ccalda_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[21];
  f_ccalda(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, sqrt(gaa)/(na * POW_1_3(na)), _t1, _t1, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_ccalda_params *params;

  assert(p->params != NULL);
  params = (mgga_c_ccalda_params *)(p->params);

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
  double _hc0[21];
  f_ccalda(p, _t1*_t3, 0, _t4*_t5, _t8, _t8, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t9 + _hc0[15]*_t1 + _hc0[3]*_t9 + 0.8e1*_hc0[6]*_t4/na);
  const double dF_dgaa = _hc0[6]*_t3/_t4;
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
  mgga_c_ccalda_params *params;

  assert(p->params != NULL);
  params = (mgga_c_ccalda_params *)(p->params);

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
  double _hc0[21];
  f_ccalda(p, _t2*_t4, 0, _t5*_t6, _t9, _t9, _hc0);
  const double _t10 = _hc0[15]*_t2;
  const double _t12 = 0.8e1*_hc0[6];
  const double _t13 = _hc0[1]*_t7;
  const double _t16 = _hc0[3]*_t7;
  const double _t18 = _hc0[6]*_t17;
  const double _t20 = _hc0[6]*_t5;
  const double _t21 = _t13*ta;
  const double _t24 = _t16*ta;
  const double _t27 = _hc0[18]*_t2;
  const double _t28 = 0.8e1*_hc0[9];
  const double _t31 = _hc0[4]*_t29;
  const double _t38 = _hc0[7] + _hc0[8];

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t3*(_t10 + _t11*_t12 + _t13*_t15 + _t15*_t16);
  const double dF_dgaa = _t18*_t4;
  const double dF_dla = 0;
  const double dF_dta = _t7*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t10*_t6 - 0.8e1 / 0.3e1*_t19*_t20 - 0.1e1 / 0.36e2*_t21*_t23 - 0.1e1 / 0.36e2*_t23*_t24 + (0.1e1 / 0.36e2)*na*(0.8e1*_t10*_t19 + _t2*_t22*(_hc0[16]*_t29 + _hc0[17]*_t29 + _hc0[18]*_t30 + _hc0[20]*_t2) + 0.112e3*_t20/(na * na * na * POW_1_3(na)) + _t21*_t26 + _t24*_t26 + 0.8e1*_t25*_t5*(_hc0[7]*_t29 + _hc0[8]*_t29 + _t11*_t28 + _t27) + _t33*(_hc0[16]*_t2 + _hc0[2]*_t29 + _hc0[7]*_t30 + _t31) + _t33*(_hc0[17]*_t2 + _hc0[5]*_t29 + _hc0[8]*_t30 + _t31));
  const double d2F_dna_dgaa = (0.1e1 / 0.2e1)*_t18*_t6 - 0.1e1 / 0.12e2*na*(_hc0[7]*_t34 + _hc0[8]*_t34 + _t12*_t17*_t19 + _t17*_t22*_t27 + _t25*_t28);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _hc0[1]*_t8 + _hc0[3]*_t8 - 0.1e1 / 0.3e1*na*(M_CBRT3*_t1*(_hc0[16] + _hc0[17])/(na * na * na) + _t13*_t35 + _t16*_t35 + 0.4e1*_t32*_t38*_t5 + _t37*(_hc0[2] + _hc0[4]) + _t37*(_hc0[4] + _hc0[5]));
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_t3*(-_hc0[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[9]*_t6/gaa);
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
  mgga_c_ccalda_params *params;

  assert(p->params != NULL);
  params = (mgga_c_ccalda_params *)(p->params);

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
  double _hc0[21];
  f_ccalda(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_ccalda_params *params;

  assert(p->params != NULL);
  params = (mgga_c_ccalda_params *)(p->params);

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
  double _hc0[21];
  f_ccalda(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, _t8*ta, _t9*tb, _hc0);
  const double _t10 = 0.6e1*_hc0[10]*_t4;
  const double _t11 = _hc0[15]*_t3*_t6 + 0.8e1*_hc0[6]*_t7/(_t1 * _t1 * POW_1_3(_t1));
  const double _t13 = _hc0[6]*_t2/_t7;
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
  mgga_c_ccalda_params *params;

  assert(p->params != NULL);
  params = (mgga_c_ccalda_params *)(p->params);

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
  const double _t76 = _t28*_t4;
  const double _t80 = _t28*_t3;
  double _hc0[21];
  f_ccalda(p, _t1*_t4, _t7, _t10*_t8, _t11*ta, _t12*tb, _hc0);
  const double _t14 = _hc0[10]*_t6;
  const double _t15 = 0.10e2*_hc0[3];
  const double _t17 = _hc0[6]*_t10;
  const double _t21 = _hc0[15]*_t20;
  const double _t22 = _t17*_t19 + _t21;
  const double _t25 = _t14*_t24;
  const double _t26 = 0.10e2*_hc0[1];
  const double _t29 = _hc0[6]*_t28;
  const double _t30 = _t29*_t3;
  const double _t31 = (0.1e1 / 0.2e1)*_t30;
  const double _t33 = 0.72e2*_hc0[10];
  const double _t34 = _t33/(_t2 * _t2);
  const double _t40 = _hc0[13]*_t39 + _hc0[19]*_t20;
  const double _t42 = _hc0[8]*_t38;
  const double _t43 = _hc0[9]*_t18;
  const double _t44 = 0.8e1*_t43;
  const double _t45 = _hc0[18]*_t20;
  const double _t46 = _t10*_t44 + _t45;
  const double _t47 = _hc0[17]*_t20 + _hc0[8]*_t39;
  const double _t48 = _hc0[5]*_t38 + _t47;
  const double _t49 = _hc0[18]*_t39 + _hc0[20]*_t20;
  const double _t50 = _hc0[15]*_t1*_t19 + 0.112e3*_t17/(_t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t51 = _hc0[3]*_t16;
  const double _t52 = (0.8e1 / 0.3e1)*_t17*_t18 + (0.1e1 / 0.3e1)*_t21;
  const double _t55 = _hc0[11]*_t54 - _hc0[14]*_t53 + _t40;
  const double _t56 = _hc0[4]*_t54 + _t47;
  const double _t58 = _hc0[13]*_t57;
  const double _t59 = _hc0[7]*_t54;
  const double _t60 = _t20*(_hc0[16]*_t54 + _hc0[19]*_t57 + _t49) + _t39*(_t46 + _t58 + _t59) + _t50;
  const double _t61 = _hc0[1]*_t27;
  const double _t62 = _hc0[16]*_t20 + _hc0[7]*_t39;
  const double _t63 = _hc0[2]*_t54 + _t62;
  const double _t64 = _t29*_t6;
  const double _t65 = _t28*_t45;
  const double _t66 = _t44 + 0.2e1*_t64 + _t65;
  const double _t68 = _t67*(0.6e1*_hc0[13]*_t13*_t28*_t6 - _t28*_t42 - _t66);
  const double _t70 = (0.4e1 / 0.3e1)*_t43 + (0.1e1 / 0.3e1)*_t64 + (0.1e1 / 0.6e1)*_t65;
  const double _t71 = _t67*(-_t28*_t58 - _t28*_t59 - _t66);
  const double _t72 = _t3*(-_hc0[6]/pow(_t9, 0.3e1 / 0.2e1) + _hc0[9]*_t8/_t9);
  const double _t73 = (0.1e1 / 0.4e1)*_t72;
  const double _t74 = (0.1e1 / 0.2e1)*_t72;
  const double _t75 = _hc0[8]*_t11;
  const double _t77 = _t75*_t76;
  const double _t78 = _hc0[7]*_t12;
  const double _t79 = _t76*_t78;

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
  const double d2F_dna2 = 0.2e1*_hc0[10]*_t13*_t6 + (0.1e1 / 0.36e2)*_t2*(0.160e3*_hc0[3]*ta/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t13*_t34 + _t20*(_hc0[17]*_t38 - _hc0[19]*_t41 + _t49) + _t38*(-_hc0[12]*_t37 + _t48) + _t39*(-_hc0[13]*_t41 + _t42 + _t46) - _t41*(_hc0[12]*_t38 - _hc0[14]*_t37 + _t40) + _t50) - 0.10e2 / 0.3e1*_t51 - _t52;
  const double d2F_dna_dnb = _hc0[10]*_t13*_t6 + (0.1e1 / 0.36e2)*_t2*(_t38*(-_hc0[12]*_t53 + _t56) - _t41*_t55 + _t60 + _t33*_t5/(_t2 * _t2 * _t2)) - _t25 - 0.5e1 / 0.3e1*_t51 - _t52 - 0.5e1 / 0.3e1*_t61;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t2*(0.160e3*_hc0[1]*tb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t24*_t34 + _t54*(-_hc0[11]*_t53 + _t63) + _t55*_t57 + _t60) - 0.2e1*_t25 - _t52 - 0.10e2 / 0.3e1*_t61;
  const double d2F_dna_dgaa = _t68;
  const double d2F_dna_dgab = _t3*(_hc0[13]*_t13*_t28*_t6 - _hc0[8]*_t16*_t69 - _t70);
  const double d2F_dna_dgbb = _t68;
  const double d2F_dnb_dgaa = _t71;
  const double d2F_dnb_dgab = _t3*(-_hc0[13]*_t24*_t28*_t6 - _hc0[7]*_t27*_t69 - _t70);
  const double d2F_dnb_dgbb = _t71;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t11*(_hc0[3] - _t23*(-_hc0[12]*_t41 + _t15/na + _t48));
  const double d2F_dna_dtb = _t12*(_hc0[1] - _t23*(-_hc0[11]*_t41 + _hc0[4]*_t38 + _t62));
  const double d2F_dnb_dta = _t11*(_hc0[3] - _t23*(_hc0[12]*_t57 + _t56));
  const double d2F_dnb_dtb = _t12*(_hc0[1] - _t23*(_hc0[11]*_t57 + _t26/nb + _t63));
  const double d2F_dgaa2 = _t73;
  const double d2F_dgaa_dgab = _t74;
  const double d2F_dgaa_dgbb = _t73;
  const double d2F_dgab2 = _t72;
  const double d2F_dgab_dgbb = _t74;
  const double d2F_dgbb2 = _t73;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t77;
  const double d2F_dgaa_dtb = _t79;
  const double d2F_dgab_dta = _t75*_t80;
  const double d2F_dgab_dtb = _t78*_t80;
  const double d2F_dgbb_dta = _t77;
  const double d2F_dgbb_dtb = _t79;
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
