/*
  Generated from python/lda_exc/lda_c_pmgb06.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_pmgb06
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

static inline void pmgb_g0(const xc_func_type *p, double rs, double *out) {
  const double _t1 = exp(-0.75239999999999996*rs);
  const double _t2 = (rs * rs);
  const double _t3 = (rs * rs * rs);
  const double _t4 = (rs * rs * rs * rs);
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(-0.3e1 + 0.6e1*M_LN2 + (M_PI * M_PI))/(M_PI * M_CBRTPI);
  const double _t6 = rs*(11.286 - 0.2e1*_t5);

  const double f = (0.1e1 / 0.30e2)*_t1*(1.22895*_t2 - 0.19155*_t3 + 0.027885*_t4 + _t6 + 0.15e2);
  const double df_drs = (0.1e1 / 0.15e2)*_t1*(-0.74965598999999994*_t2 + 0.12783111*_t3 - 0.010490336999999999*_t4 - _t5 - 0.37619999999999998*_t6 + 1.22895*rs);
  const double d2f_drs2 = _t1*(0.063168966458400005*_t2 - 0.0092094316775999992*_t3 + 0.00052619530391999987*_t4 + 0.10031999999999999*_t5 + 0.018870191999999997*_t6 - 0.16159826399999999*rs - 0.20112287999999995);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void pmgb_gc0(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  pmgb_g0(p, rs, _hc0);

  const double f = _hc0[0] + (0.1e1 / 0.2e1)*(z * z) - 0.1e1 / 0.2e1;
  const double df_dz = z;
  const double d2f_dz2 = 0.1e1;
  const double df_drs = _hc0[1];
  const double d2f_drs_dz = 0;
  const double d2f_drs2 = _hc0[2];

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void pmgb_phi(const xc_func_type *p, double n, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (0.1e1 / 0.3e1)*n;
  const double _t4 = pow(p->zeta_threshold, _t3);
  const double _t5 = pow(_t1, _t3);
  const double _t6 = z - 0.1e1;
  const double _t7 = -_t6;
  const double _t8 = _t7 <= p->zeta_threshold;
  const double _t9 = pow(_t7, _t3);
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = (0.1e1 / (_t6));
  const double _t12 = (0.1e1 / 0.9e1)*_t5;
  const double _t13 = n*(n - 0.3e1);
  const double _t14 = (0.1e1 / 0.9e1)*_t9;
  const double _t15 = log(p->zeta_threshold);
  const double _t16 = (0.1e1 / 0.3e1)*_t15*_t4;
  const double _t17 = log(_t1);
  const double _t18 = log(_t7);
  const double _t19 = (0.1e1 / 0.9e1)*(_t15 * _t15)*_t4;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t4, _t5) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, _t4, _t9);
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, _t10*_t3*_t5) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t11*_t3*_t9);
  const double d2f_dz2 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, _t12*_t13/(_t1 * _t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t13*_t14/(_t6 * _t6));
  const double df_dn = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t16, (0.1e1 / 0.3e1)*_t17*_t5) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, _t16, (0.1e1 / 0.3e1)*_t18*_t9);
  const double d2f_dn_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, _t10*_t12*(_t17*n + 0.3e1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t11*_t14*(_t18*n + 0.3e1));
  const double d2f_dn2 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t19, _t12*(_t17 * _t17)) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, _t19, _t14*(_t18 * _t18));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_dn;
  out[4] = d2f_dn_dz;
  out[5] = d2f_dn2;
}

static inline void pmgb_Q(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);
  const double _t2 = 5.84605*x + 0.1e1;
  const double _t3 = 3.4485100000000002*_t1 + _t2;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (x * x * x);
  const double _t6 = 0.1e1 - M_LN2;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(M_CBRTPI * M_CBRTPI);
  const double _t8 = _t7/_t6;
  const double _t9 = (0.1e1 / 0.4e1)*_t1*(_t8 + 13.794040000000001) + _t2 + 3.91744*_t5;
  const double _t10 = _t6/(M_PI * M_PI);
  const double _t11 = 0.2e1*_t10;
  const double _t12 = -_t7/_t6;
  const double _t13 = _t12 - 13.794040000000001;
  const double _t14 = 6.8970200000000004*x + 5.84605;
  const double _t15 = -_t1*_t13 + 15.66976*_t5 + 23.3842*x + 0.4e1;
  const double _t16 = 47.009280000000004*_t1 - 0.2e1*_t13*x - _t14*_t15*_t4 + 23.3842;
  const double _t17 = (0.1e1 / (_t15));
  const double _t18 = 23.504640000000002*_t1 + 11.6921;

  const double f = -_t11*log(_t4*_t9);
  const double df_dx = -0.1e1 / 0.2e1*_t10*_t16/_t9;
  const double d2f_dx2 = _t11*_t17*(-_t14*_t15*(13.794040000000001*x + 11.6921)/(_t3 * _t3) - _t14*_t16*_t4 + 0.4e1*_t14*_t4*(-_t13*x + _t18) + 0.2e1*_t16*_t17*(-_t13*x + _t18) + 0.4e1*_t4*(-_t1*(1.7242550000000001*_t12 - 23.784442440200003) + 27.018662028800001*_t5 + 40.320323771000005*x + 6.8970200000000004) - 0.2e1*_t8 - 94.018560000000008*x - 27.588080000000001);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void pmgb_b0(const xc_func_type *p, double rs, double *out) {

  const double f = 0.78494900000000001*rs;
  const double df_drs = 0.78494900000000001;
  const double d2f_drs2 = 0;

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void pmgb_gpp1(const xc_func_type *p, double rs, double *out) {
  const double _t1 = (rs * rs);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (0.1e1 / 0.5e1)*_t2;
  const double _t4 = 0.040000000000000001*_t1 + 0.43190000000000001*rs + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*_t5;
  const double _t7 = _t3*_t6;
  const double _t8 = (0.1e1 / (rs));
  const double _t9 = (0.022669999999999999*rs - 0.1e1)*(0.080000000000000002*rs + 0.43190000000000001);
  const double _t10 = _t5*_t9;

  const double f = -_t7*(0.068010000000000001*rs - 0.3e1);
  const double df_drs = _t7*(0.3e1*_t10 + _t8*(0.13602*rs - 0.6e1) - 0.068010000000000001);
  const double d2f_drs2 = _t2*_t6*(-0.12e2 / 0.5e1*_t10*_t8 - _t3*(0.40806000000000003*rs - 0.18e2) + _t5*(0.0010881599999999999*rs - 0.048000000000000001) + _t5*(0.0021763199999999998*rs + 0.011749407599999999) + 0.054408000000000005*_t8 - 0.3e1 / 0.5e1*_t9*(0.16*rs + 0.86380000000000001)/(_t4 * _t4));

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void pmgb_D2(const xc_func_type *p, double rs, double *out) {
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = _t1*exp(-0.54700000000000004*rs);
  const double _t3 = 1.3520000000000001*rs;
  const double _t4 = (0.1e1 / (rs * rs));
  const double _t5 = 1.4790880000000002*rs;

  const double f = _t2*(0.67600000000000005*rs - 0.38800000000000001);
  const double df_drs = _t2*(-_t1*(_t3 - 0.77600000000000002) + _t1*(_t3 - 0.38800000000000001) - 0.36977200000000005*rs + 0.21223600000000004);
  const double d2f_drs2 = _t2*(_t1*(_t5 - 0.84894400000000014) - _t1*(_t5 - 0.42447200000000007) + 1.3520000000000001*_t1 + _t4*(4.056*rs - 2.3280000000000003) - _t4*(5.4080000000000004*rs - 1.552) + 0.20226528400000005*rs - 0.11609309200000002);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void pmgb_D3(const xc_func_type *p, double rs, double *out) {
  const double _t1 = (0.1e1 / (rs * rs));
  const double _t2 = 0.31*rs;
  const double _t3 = _t1*exp(-_t2);
  const double _t4 = (0.1e1 / (rs));
  const double _t5 = 0.12e2*rs;

  const double f = _t3*(rs - 4.9500000000000002);
  const double df_drs = _t3*(-_t2 + _t4*(0.2e1*rs - 4.9500000000000002) - _t4*(0.3e1*rs - 14.850000000000001) + 1.5345);
  const double d2f_drs2 = _t3*(_t1*(_t5 - 59.400000000000006) - _t1*(_t5 - 29.700000000000003) - _t4*(1.24*rs - 3.069) + _t4*(1.8599999999999999*rs - 9.206999999999999) + 0.2e1*_t4 + 0.096100000000000005*rs - 0.47569500000000003);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void pmgb_cc4(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  pmgb_D2(p, rs, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(_t2);
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*rs;
  const double _t6 = _t3*_t5;
  const double _t7 = z - 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = -_t8;
  const double _t10 = POW_1_3(_t9);
  const double _t11 = _t10*_t5;
  const double _t12 = (z * z) - 0.1e1;
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = M_CBRT3;
  const double _t15 = (M_CBRTPI * M_CBRTPI);
  const double _t16 = _t13*_t14*_t15;
  const double _t18 = (rs * rs);
  const double _t19 = (0.3e1 / 0.20e2)/_t18;
  const double _t20 = _t1 <= p->zeta_threshold;
  const double _t21 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t22 = (_t1 * _t1);
  const double _t23 = my_piecewise3(_t20, _t21, _t22);
  const double _t24 = -_t7 <= p->zeta_threshold;
  const double _t25 = (_t7 * _t7);
  const double _t26 = my_piecewise3(_t24, _t21, _t25);
  const double _t27 = 0.2e1*_hc0[0];
  const double _t28 = my_piecewise3(_t20, 0, 0.2e1*_t1);
  const double _t29 = _t16*_t19;
  const double _t30 = my_piecewise3(_t24, 0, 0.2e1*_t7);
  const double _t35 = (0.1e1 / (_t22));
  const double _t36 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t38 = (0.1e1 / 0.36e2)*_t18;
  const double _t39 = (0.1e1 / (_t25));
  const double _t40 = (POW_1_3(_t9) * POW_1_3(_t9));
  const double _t42 = (0.1e1 / (rs * rs * rs));
  const double _t43 = (0.1e1 / 0.4e1)*_t4;
  const double _t44 = (0.1e1 / 0.12e2)*_t4;
  const double _t45 = (0.1e1 / 0.12e2)*rs;
  double _hc1[3];
  pmgb_gpp1(p, _t6, _hc1);
  double _hc2[3];
  pmgb_gpp1(p, _t11, _hc2);
  double _hc3[6];
  pmgb_phi(p, 0.8e1, z, _hc3);
  const double _t17 = _hc3[0]*_t16;
  const double _t31 = _hc1[1]*_t23;
  const double _t32 = _t2*_t31;
  const double _t33 = _hc2[1]*_t26;
  const double _t34 = _t33*_t8;
  const double _t37 = _hc1[2]*_t13*_t23*_t36;
  const double _t41 = _hc2[2]*_t13*_t26*_t40;

  const double f = -_hc0[0]*_t12 + (0.1e1 / 0.4e1)*_hc1[0]*_t23 + (0.1e1 / 0.4e1)*_hc2[0]*_t26 - _t17*_t19;
  const double df_dz = (0.1e1 / 0.4e1)*_hc1[0]*_t28 + (0.1e1 / 0.4e1)*_hc2[0]*_t30 - _hc3[1]*_t29 - 0.1e1 / 0.12e2*_t11*_t34 - _t27*z - 0.1e1 / 0.12e2*_t32*_t6;
  const double d2f_dz2 = (0.1e1 / 0.4e1)*_hc1[0]*my_piecewise3(_t20, 0, 0.2e1) - 0.1e1 / 0.6e1*_hc1[1]*_t2*_t28*_t6 + (0.1e1 / 0.4e1)*_hc2[0]*my_piecewise3(_t24, 0, 0.2e1) - 0.1e1 / 0.6e1*_hc2[1]*_t11*_t30*_t8 - _hc3[2]*_t29 + (0.1e1 / 0.9e1)*_t11*_t33*_t39 - _t27 + (0.1e1 / 0.9e1)*_t31*_t35*_t6 + _t35*_t37*_t38 + _t38*_t39*_t41;
  const double df_drs = -_hc0[1]*_t12 + _t10*_t33*_t43 + (0.3e1 / 0.10e2)*_t17*_t42 + _t3*_t31*_t43;
  const double d2f_drs_dz = -0.2e1*_hc0[1]*z + (0.1e1 / 0.4e1)*_hc1[1]*_t28*_t3*_t4 + (0.1e1 / 0.4e1)*_hc2[1]*_t10*_t30*_t4 + (0.3e1 / 0.10e2)*_hc3[1]*_t13*_t14*_t15*_t42 - _t10*_t34*_t44 - _t2*_t37*_t45 - _t3*_t32*_t44 - _t41*_t45*_t8;
  const double d2f_drs2 = -_hc0[2]*_t12 + (0.1e1 / 0.4e1)*_hc1[2]*_t13*_t23*_t36 + (0.1e1 / 0.4e1)*_hc2[2]*_t13*_t26*_t40 - 0.9e1 / 0.10e2*_t17/(rs * rs * rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void pmgb_cc5(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  pmgb_D3(p, rs, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(_t2);
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*rs;
  const double _t6 = _t3*_t5;
  const double _t7 = z - 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = -_t8;
  const double _t10 = POW_1_3(_t9);
  const double _t11 = _t10*_t5;
  const double _t12 = (z * z) - 0.1e1;
  const double _t13 = _t1 <= p->zeta_threshold;
  const double _t14 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t15 = (_t1 * _t1);
  const double _t16 = my_piecewise3(_t13, _t14, _t15);
  const double _t18 = -_t7 <= p->zeta_threshold;
  const double _t19 = (_t7 * _t7);
  const double _t20 = my_piecewise3(_t18, _t14, _t19);
  const double _t22 = 0.2e1*_hc0[0];
  const double _t23 = my_piecewise3(_t13, 0, 0.2e1*_t1);
  const double _t24 = my_piecewise3(_t18, 0, 0.2e1*_t7);
  const double _t29 = (0.1e1 / (_t15));
  const double _t30 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t33 = (0.1e1 / 0.36e2)*(rs * rs);
  const double _t34 = (0.1e1 / (_t19));
  const double _t37 = (0.1e1 / 0.4e1)*_t4;
  const double _t38 = (0.1e1 / 0.12e2)*_t4;
  const double _t39 = (0.1e1 / 0.12e2)*rs;
  const double _t40 = (0.1e1 / 0.4e1)*_t30;
  double _hc1[3];
  pmgb_gpp1(p, _t6, _hc1);
  double _hc2[3];
  pmgb_gpp1(p, _t11, _hc2);
  const double _t17 = (0.1e1 / 0.4e1)*_hc1[0];
  const double _t21 = (0.1e1 / 0.4e1)*_hc2[0];
  const double _t25 = _hc1[1]*_t16;
  const double _t26 = _t2*_t25;
  const double _t27 = _hc2[1]*_t20;
  const double _t28 = _t27*_t8;
  const double _t31 = _hc1[2]*_t16*(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t32 = _t30*_t31;
  const double _t35 = _hc2[2]*_t20*(POW_1_3(_t9) * POW_1_3(_t9));
  const double _t36 = _t30*_t35;

  const double f = -_hc0[0]*_t12 + _t16*_t17 + _t20*_t21;
  const double df_dz = (0.1e1 / 0.4e1)*_hc1[0]*_t23 + (0.1e1 / 0.4e1)*_hc2[0]*_t24 - 0.1e1 / 0.12e2*_t11*_t28 - _t22*z - 0.1e1 / 0.12e2*_t26*_t6;
  const double d2f_dz2 = -0.1e1 / 0.6e1*_hc1[1]*_t2*_t23*_t6 - 0.1e1 / 0.6e1*_hc2[1]*_t11*_t24*_t8 + (0.1e1 / 0.9e1)*_t11*_t27*_t34 + _t17*my_piecewise3(_t13, 0, 0.2e1) + _t21*my_piecewise3(_t18, 0, 0.2e1) - _t22 + (0.1e1 / 0.9e1)*_t25*_t29*_t6 + _t29*_t32*_t33 + _t33*_t34*_t36;
  const double df_drs = -_hc0[1]*_t12 + _t10*_t27*_t37 + _t25*_t3*_t37;
  const double d2f_drs_dz = -0.2e1*_hc0[1]*z + (0.1e1 / 0.4e1)*_hc1[1]*_t23*_t3*_t4 + (0.1e1 / 0.4e1)*_hc2[1]*_t10*_t24*_t4 - _t10*_t28*_t38 - _t2*_t32*_t39 - _t26*_t3*_t38 - _t36*_t39*_t8;
  const double d2f_drs2 = -_hc0[2]*_t12 + _t31*_t40 + _t35*_t40;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void pmgb_C2(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  pmgb_gc0(p, rs, z, _hc0);
  const double _t1 = (z * z) - 0.1e1;
  const double _t2 = (0.3e1 / 0.8e1)/(rs * rs * rs);
  const double _t3 = _t1*_t2;
  const double _t4 = 0.2e1*_hc0[0];
  const double _t5 = _hc0[1]*_t1;
  const double _t6 = (0.1e1 / (rs));
  const double _t7 = _hc0[0]*_t6;

  const double f = _hc0[0]*_t3;
  const double df_dz = _t2*(_t4*z + _t5);
  const double d2f_dz2 = _t2*(0.4e1*_hc0[1]*z + _hc0[2]*_t1 + _t4);
  const double df_drs = _t3*(_hc0[3] - 0.3e1*_t7);
  const double d2f_drs_dz = _t2*(0.2e1*_hc0[3]*z - 0.3e1*_t5*_t6 - 0.6e1*_t7*z);
  const double d2f_drs2 = _t3*(0.12e2*_hc0[0]/(rs * rs) - 0.6e1*_hc0[3]*_t6 + _hc0[5]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void pmgb_C3(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  pmgb_g0(p, rs, _hc0);
  const double _t1 = M_SQRT2/(sqrt(M_PI)*(rs * rs * rs));
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = (z * z) - 0.1e1;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = 0.3e1/rs;
  const double _t6 = _t1*(-_hc0[0]*_t5 + _hc0[1]);

  const double f = _t2*_t4;
  const double df_dz = _t2*z;
  const double d2f_dz2 = _t2;
  const double df_drs = _t4*_t6;
  const double d2f_drs_dz = _t6*z;
  const double d2f_drs2 = _t1*_t3*(0.6e1*_hc0[0]/(rs * rs) - _hc0[1]*_t5 + (0.1e1 / 0.2e1)*_hc0[2]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void pmgb_C4(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  pmgb_cc4(p, rs, z, _hc0);
  const double _t1 = (0.9e1 / 0.64e2)/(rs * rs * rs);
  const double _t2 = (0.1e1 / (rs));
  const double _t3 = 0.3e1*_t2;

  const double f = -_hc0[0]*_t1;
  const double df_dz = -_hc0[1]*_t1;
  const double d2f_dz2 = -_hc0[2]*_t1;
  const double df_drs = _t1*(_hc0[0]*_t3 - _hc0[3]);
  const double d2f_drs_dz = _t1*(_hc0[1]*_t3 - _hc0[4]);
  const double d2f_drs2 = _t1*(-0.12e2*_hc0[0]/(rs * rs) + 0.6e1*_hc0[3]*_t2 - _hc0[5]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void pmgb_C5(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  pmgb_cc5(p, rs, z, _hc0);
  const double _t1 = (0.9e1 / 0.80e2)*M_SQRT2/(sqrt(M_PI)*(rs * rs * rs));
  const double _t2 = (0.1e1 / (rs));
  const double _t3 = 0.3e1*_t2;

  const double f = -_hc0[0]*_t1;
  const double df_dz = -_hc0[1]*_t1;
  const double d2f_dz2 = -_hc0[2]*_t1;
  const double df_drs = _t1*(_hc0[0]*_t3 - _hc0[3]);
  const double d2f_drs_dz = _t1*(_hc0[1]*_t3 - _hc0[4]);
  const double d2f_drs2 = _t1*(-0.12e2*_hc0[0]/(rs * rs) + 0.6e1*_hc0[3]*_t2 - _hc0[5]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void pmgb_a1(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  pmgb_b0(p, rs, _hc0);
  double _hc1[6];
  pmgb_C5(p, rs, z, _hc1);
  double _hc2[6];
  pmgb_C3(p, rs, z, _hc2);
  const double _t1 = pow(_hc0[0], 0.6e1);
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = _hc1[1]*_t2;
  const double _t5 = pow(_hc0[0], 0.5e1);
  const double _t6 = 0.4e1*_hc0[0];
  const double _t7 = 0.24e2*_hc0[1];
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t9 = _hc1[3]*_t8;
  const double _t10 = 0.8e1*_hc0[1];
  const double _t11 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t12 = ((_hc0[1]) * (_hc0[1]));

  const double f = _t1*(0.4e1*_hc2[0] + _t3);
  const double df_dz = _t1*(0.4e1*_hc2[1] + _t4);
  const double d2f_dz2 = _t1*(_hc1[2]*_t2 + 0.4e1*_hc2[2]);
  const double df_drs = _t5*(_hc2[0]*_t7 + _hc2[3]*_t6 + _t10*_t3 + _t9);
  const double d2f_drs_dz = _t5*(_hc1[4]*_t8 + _hc2[1]*_t7 + _hc2[4]*_t6 + _t10*_t4);
  const double d2f_drs2 = _t11*(0.48e2*_hc0[0]*_hc0[1]*_hc2[3] + 0.16e2*_hc0[1]*_t9 + _hc1[5]*_t11 + 0.120e3*_hc2[0]*_t12 + 0.4e1*_hc2[5]*_t2 + 0.56e2*_t12*_t3);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void pmgb_a2(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  pmgb_b0(p, rs, _hc0);
  double _hc1[6];
  pmgb_C4(p, rs, z, _hc1);
  double _hc2[6];
  pmgb_C2(p, rs, z, _hc2);
  double _hc3[6];
  f_pw(p, rs, z, _hc3);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = ((_hc0[0]) * (_hc0[0]));
  const double _t4 = 0.4e1*_t3;
  const double _t5 = _hc1[1]*_t1;
  const double _t6 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t7 = 0.6e1*_hc0[0];
  const double _t8 = 0.24e2*_hc0[1];
  const double _t9 = pow(_hc0[0], 0.5e1);
  const double _t10 = _hc1[3]*_t9;
  const double _t11 = 0.4e1*_t6;
  const double _t12 = _t3*_t8;
  const double _t13 = 0.8e1*_hc0[1];
  const double _t14 = 0.48e2*_hc0[1];
  const double _t15 = ((_hc0[1]) * (_hc0[1]));

  const double f = _t1*(_hc2[0]*_t4 + 0.6e1*_hc3[0] + _t2);
  const double df_dz = _t1*(_hc2[1]*_t4 + 0.6e1*_hc3[1] + _t5);
  const double d2f_dz2 = _t1*(_hc1[2]*_t1 + _hc2[2]*_t4 + 0.6e1*_hc3[2]);
  const double df_drs = _t6*(_hc2[0]*_t12 + _hc2[3]*_t11 + _hc3[0]*_t8 + _hc3[3]*_t7 + _t10 + _t13*_t2);
  const double d2f_drs_dz = _t6*(_hc1[4]*_t9 + _hc2[1]*_t12 + _hc2[4]*_t11 + _hc3[1]*_t8 + _hc3[4]*_t7 + _t13*_t5);
  const double d2f_drs2 = _t3*(pow(_hc0[0], 0.6e1)*_hc1[5] + _hc0[0]*_hc3[3]*_t14 + 0.16e2*_hc0[1]*_t10 + 0.120e3*_hc2[0]*_t15*_t3 + _hc2[3]*_t14*_t6 + 0.4e1*_hc2[5]*_t1 + 0.72e2*_hc3[0]*_t15 + 0.6e1*_hc3[5]*_t3 + 0.56e2*_t15*_t2);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void pmgb_a3(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  pmgb_b0(p, rs, _hc0);
  double _hc1[6];
  pmgb_C3(p, rs, z, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = pow(_hc0[0], 0.7e1);
  const double _t3 = _hc0[0]*_hc1[3];
  const double _t4 = 0.8e1*_hc0[1];

  const double f = _hc1[0]*_t1;
  const double df_dz = _hc1[1]*_t1;
  const double d2f_dz2 = _hc1[2]*_t1;
  const double df_drs = _t2*(_hc1[0]*_t4 + _t3);
  const double d2f_drs_dz = _t2*(_hc0[0]*_hc1[4] + _hc1[1]*_t4);
  const double d2f_drs2 = pow(_hc0[0], 0.6e1)*(((_hc0[0]) * (_hc0[0]))*_hc1[5] + 0.56e2*((_hc0[1]) * (_hc0[1]))*_hc1[0] + 0.16e2*_hc0[1]*_t3);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void pmgb_a4(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  pmgb_b0(p, rs, _hc0);
  double _hc1[6];
  pmgb_C2(p, rs, z, _hc1);
  double _hc2[6];
  f_pw(p, rs, z, _hc2);
  const double _t1 = pow(_hc0[0], 0.6e1);
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = _hc1[1]*_t2;
  const double _t5 = pow(_hc0[0], 0.5e1);
  const double _t6 = 0.4e1*_hc0[0];
  const double _t7 = 0.24e2*_hc0[1];
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t9 = _hc1[3]*_t8;
  const double _t10 = 0.8e1*_hc0[1];
  const double _t11 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t12 = ((_hc0[1]) * (_hc0[1]));

  const double f = _t1*(0.4e1*_hc2[0] + _t3);
  const double df_dz = _t1*(0.4e1*_hc2[1] + _t4);
  const double d2f_dz2 = _t1*(_hc1[2]*_t2 + 0.4e1*_hc2[2]);
  const double df_drs = _t5*(_hc2[0]*_t7 + _hc2[3]*_t6 + _t10*_t3 + _t9);
  const double d2f_drs_dz = _t5*(_hc1[4]*_t8 + _hc2[1]*_t7 + _hc2[4]*_t6 + _t10*_t4);
  const double d2f_drs2 = _t11*(0.48e2*_hc0[0]*_hc0[1]*_hc2[3] + 0.16e2*_hc0[1]*_t9 + _hc1[5]*_t11 + 0.120e3*_hc2[0]*_t12 + 0.4e1*_hc2[5]*_t2 + 0.56e2*_t12*_t3);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void pmgb_a5(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  pmgb_b0(p, rs, _hc0);
  double _hc1[6];
  f_pw(p, rs, z, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = pow(_hc0[0], 0.7e1);
  const double _t3 = _hc0[0]*_hc1[3];
  const double _t4 = 0.8e1*_hc0[1];

  const double f = _hc1[0]*_t1;
  const double df_dz = _hc1[1]*_t1;
  const double d2f_dz2 = _hc1[2]*_t1;
  const double df_drs = _t2*(_hc1[0]*_t4 + _t3);
  const double d2f_drs_dz = _t2*(_hc0[0]*_hc1[4] + _hc1[1]*_t4);
  const double d2f_drs2 = pow(_hc0[0], 0.6e1)*(((_hc0[0]) * (_hc0[0]))*_hc1[5] + 0.56e2*((_hc0[1]) * (_hc0[1]))*_hc1[0] + 0.16e2*_hc0[1]*_t3);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void pmgb_ec_LR(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  pmgb_b0(p, rs, _hc0);
  double _hc1[6];
  pmgb_a1(p, rs, z, _hc1);
  double _hc2[6];
  pmgb_a2(p, rs, z, _hc2);
  double _hc3[6];
  pmgb_a3(p, rs, z, _hc3);
  double _hc4[6];
  pmgb_a4(p, rs, z, _hc4);
  double _hc5[6];
  pmgb_a5(p, rs, z, _hc5);
  double _hc6[6];
  pmgb_phi(p, 0.2e1, z, _hc6);
  const double _t1 = (0.1e1 / ((_hc6[0])));
  const double _t2 = sqrt(rs);
  const double _t3 = _t2*p->cam_omega;
  const double _t4 = ((_hc0[0]) * (_hc0[0]));
  const double _t5 = ((p->cam_omega) * (p->cam_omega));
  const double _t6 = _t4*_t5 + 0.1e1;
  const double _t7 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t8 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t9 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t10 = pow(p->cam_omega, 0.5e1);
  const double _t11 = pow(p->cam_omega, 0.6e1);
  const double _t12 = pow(p->cam_omega, 0.8e1);
  const double _t14 = ((_hc6[0]) * (_hc6[0]));
  const double _t16 = _hc6[0]*_hc6[1];
  const double _t19 = ((_hc6[1]) * (_hc6[1]));
  const double _t20 = _hc1[3]*_t5;
  const double _t21 = _hc2[3]*_t8;
  const double _t22 = _hc3[3]*_t9;
  const double _t23 = _hc4[3]*_t10;
  const double _t24 = pow(p->cam_omega, 0.7e1);
  const double _t25 = _hc5[3]*_t24;
  const double _t28 = 0.8e1/_t6;
  const double _t29 = _t28*p->cam_omega;
  const double _t30 = _hc0[0]*_hc0[1];
  const double _t31 = _t29*_t30;
  const double _t32 = _t7*p->cam_omega;
  double _hc7[3];
  pmgb_Q(p, _t1*_t3, _hc7);
  const double _t13 = _hc1[0]*_t8 + _hc2[0]*_t9 + _hc3[0]*_t10 + _hc4[0]*_t11 + _hc5[0]*_t12 + ((_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_hc7[0];
  const double _t15 = 0.3e1*_hc7[0]*_t14;
  const double _t17 = _hc7[1]*_t3;
  const double _t18 = _hc1[1]*_t8 + _hc2[1]*_t9 + _hc3[1]*_t10 + _hc4[1]*_t11 + _hc5[1]*_t12 + _hc6[1]*_t15 - _t16*_t17;
  const double _t26 = _hc7[1]/_t2;
  const double _t27 = _t14*_t26;
  const double _t33 = _hc7[2]*p->cam_omega;
  const double _t34 = ((_hc0[1]) * (_hc0[1]))*_t13;

  const double f = _t13*_t7;
  const double df_dz = _t18*_t7;
  const double d2f_dz2 = _t7*(_hc1[2]*_t8 + _hc2[2]*_t9 + _hc3[2]*_t10 + _hc4[2]*_t11 + _hc5[2]*_t12 - _hc6[0]*_hc6[2]*_t17 + 0.6e1*_hc6[0]*_hc7[0]*_t19 + _hc6[2]*_t15 + _hc7[2]*_t1*_t19*_t5*rs - 0.4e1*_t17*_t19);
  const double df_drs = _t32*(-_t13*_t31 + _t20 + _t21 + _t22 + _t23 + _t25 + (0.1e1 / 0.2e1)*_t27);
  const double d2f_drs_dz = _t32*(_hc1[4]*_t5 + _hc2[4]*_t8 + _hc3[4]*_t9 + _hc4[4]*_t10 + _hc5[4]*_t24 - 0.1e1 / 0.2e1*_hc6[1]*_t33 + _t16*_t26 - _t18*_t31);
  const double d2f_drs2 = _t32*(_hc1[5]*_t5 + _hc2[5]*_t8 + _hc3[5]*_t9 + _hc4[5]*_t10 + _hc5[5]*_t24 + (0.1e1 / 0.4e1)*_hc6[0]*_t33/rs - 0.1e1 / 0.4e1*_hc7[1]*_t14/pow(rs, 0.3e1 / 0.2e1) - _t28*_t30*_t5*(0.2e1*_t20 + 0.2e1*_t21 + 0.2e1*_t22 + 0.2e1*_t23 + 0.2e1*_t25 + _t27) - _t29*_t34 + 0.80e2*_t34*_t4*_t8/(_t6 * _t6));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = POW_1_3(0.6e1)*_t1;
  const double _t3 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t4 = my_piecewise3(_t3, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t7 = 0.3e1*na;
  double _hc0[3];
  pmgb_b0(p, _t2, _hc0);
  double _hc1[6];
  pmgb_C3(p, _t2, 0, _hc1);
  double _hc2[3];
  pmgb_gpp1(p, POW_1_3(0.12e2)*_t1, _hc2);
  double _hc3[3];
  pmgb_D3(p, _t2, _hc3);
  double _hc4[6];
  pmgb_C2(p, _t2, 0, _hc4);
  double _hc5[6];
  f_pw(p, _t2, 0, _hc5);
  double _hc6[3];
  pmgb_D2(p, _t2, _hc6);
  double _hc7[6];
  pmgb_a3(p, _t2, 0, _hc7);
  double _hc8[6];
  pmgb_a4(p, _t2, 0, _hc8);
  double _hc9[6];
  pmgb_a5(p, _t2, 0, _hc9);
  double _hc10[3];
  pmgb_Q(p, (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*p->cam_omega/(pow(M_PI, 0.1e1 / 0.6e1)*_t4*pow(na, 0.1e1 / 0.6e1)), _hc10);
  const double _t5 = ((_hc0[0]) * (_hc0[0]));
  const double _t6 = _hc2[0]*my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1);
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));

  const double zk = (-0.1e1 / 0.40e2*pow(_hc0[0], 0.6e1)*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(-0.160e3*_hc1[0] + M_SQRT2*sqrt(M_PI)*_t5*_t7*(0.2e1*_hc3[0] + _t6)) + _hc10[0]*(_t4 * _t4 * _t4) + _hc7[0]*pow(p->cam_omega, 0.5e1) + _hc8[0]*pow(p->cam_omega, 0.6e1) + _hc9[0]*pow(p->cam_omega, 0.8e1) + (0.1e1 / 0.160e3)*_t8*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(0.640e3*_hc4[0]*_t5 + 0.960e3*_hc5[0] - M_PI*_t7*_t8*(0.10e2*_hc6[0] + 0.5e1*_t6 - 0.2e1*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*(POW_1_3(na) * POW_1_3(na))*my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1))))/((_t5*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t5*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t5*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t5*((p->cam_omega) * (p->cam_omega)) + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t3*_t5;
  const double _t7 = POW_1_3(0.12e2);
  const double _t8 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t9 = my_piecewise3(_t8, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t10 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)/_t10;
  const double _t13 = ((p->cam_omega) * (p->cam_omega));
  const double _t16 = pow(p->cam_omega, 0.5e1);
  const double _t21 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t22 = M_SQRT2;
  const double _t23 = 0.3e1*na;
  const double _t24 = my_piecewise3(_t8, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1);
  const double _t30 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t32 = (POW_1_3(na) * POW_1_3(na));
  const double _t33 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(_t8, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t38 = _t3/(na * POW_1_3(na));
  const double _t39 = 0.160e3*_t38;
  const double _t45 = _t10*_t4;
  const double _t49 = (0.1e1 / (na));
  double _hc0[3];
  pmgb_b0(p, _t6, _hc0);
  double _hc1[6];
  pmgb_C3(p, _t6, 0, _hc1);
  double _hc2[3];
  pmgb_gpp1(p, _t2*_t5*_t7, _hc2);
  double _hc3[3];
  pmgb_D3(p, _t6, _hc3);
  double _hc4[6];
  pmgb_C2(p, _t6, 0, _hc4);
  double _hc5[6];
  f_pw(p, _t6, 0, _hc5);
  double _hc6[3];
  pmgb_D2(p, _t6, _hc6);
  double _hc7[6];
  pmgb_a3(p, _t6, 0, _hc7);
  double _hc8[6];
  pmgb_a4(p, _t6, 0, _hc8);
  double _hc9[6];
  pmgb_a5(p, _t6, 0, _hc9);
  double _hc10[3];
  pmgb_Q(p, (0.1e1 / 0.2e1)*_t11*p->cam_omega/(_t9*pow(na, 0.1e1 / 0.6e1)), _hc10);
  const double _t12 = ((_hc0[0]) * (_hc0[0]));
  const double _t14 = _t12*_t13 + 0.1e1;
  const double _t15 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t17 = _hc7[0]*_t16;
  const double _t18 = _hc8[0]*pow(p->cam_omega, 0.6e1);
  const double _t19 = _hc9[0]*pow(p->cam_omega, 0.8e1);
  const double _t20 = _hc10[0]*(_t9 * _t9 * _t9);
  const double _t25 = _hc2[0]*_t24;
  const double _t26 = 0.2e1*_hc3[0] + _t25;
  const double _t27 = sqrt(M_PI)*_t26;
  const double _t28 = pow(_hc0[0], 0.6e1)*_t21*(-0.160e3*_hc1[0] + _t12*_t22*_t23*_t27);
  const double _t29 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t31 = _hc4[0]*_t12;
  const double _t34 = 0.10e2*_hc6[0] + 0.5e1*_t25 - 0.2e1*_t32*_t33;
  const double _t35 = M_PI*_t34;
  const double _t36 = _t29*_t30*(0.960e3*_hc5[0] - _t23*_t29*_t35 + 0.640e3*_t31);
  const double _t37 = _t17 + _t18 + _t19 + _t20 - 0.1e1 / 0.40e2*_t28 + (0.1e1 / 0.160e3)*_t36;
  const double _t40 = pow(_hc0[0], 0.5e1);
  const double _t41 = _hc0[0]*_t38;
  const double _t42 = _hc0[1]*_t38;
  const double _t43 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t44 = _t22*_t43;
  const double _t46 = 0.24e2*_hc0[1];
  const double _t47 = _hc2[1]*_t24*_t7;
  const double _t48 = 0.3840e4*_t42;

  const double zk = _t15*_t37;
  const double dF_dna = _t15*((0.1e1 / 0.120e3)*_hc0[0]*_hc0[1]*_t13*_t3*_t4*(0.160e3*_t17 + 0.160e3*_t18 + 0.160e3*_t19 + 0.160e3*_t20 - 0.4e1*_t28 + _t36)/_t14 + _t37 - 0.1e1 / 0.960e3*p->cam_omega*na*(0.80e2*_hc10[1]*_t11*(_t9 * _t9)/pow(na, 0.7e1 / 0.6e1) + _hc7[3]*_t30*_t39 + _hc8[3]*_t16*_t39 + _hc9[3]*_t39*pow(p->cam_omega, 0.7e1) + 0.4e1*_t13*_t40*(0.960e3*_hc1[0]*_t42 + 0.160e3*_hc1[3]*_t41 - pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_t12*_t26*_t45*_t46 + 0.18e2*_t27*_t44 - 0.3e1*_t44*_t45*(0.2e1*_hc3[1]*_t1 + _t47)) + _t21*_t43*(0.640e3*_hc4[3]*_t38*_t43 + _hc5[0]*_t48 + 0.960e3*_hc5[3]*_t41 - (M_CBRTPI * M_CBRTPI)*_t1*_t29*_t34*_t4*_t46 + _t31*_t48 - 0.3e1*M_PI*_t32*_t40*(0.10e2*_hc6[1]*_t3*_t49 + 0.5e1*_t2*_t47*_t49 + 0.8e1*_t33) + 0.18e2*_t35*_t40)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t1*_t6;
  const double _t8 = POW_1_3(0.12e2);
  const double _t9 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t10 = my_piecewise3(_t9, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t11 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*_t12;
  const double _t15 = ((p->cam_omega) * (p->cam_omega));
  const double _t18 = pow(p->cam_omega, 0.5e1);
  const double _t23 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t25 = sqrt(M_PI);
  const double _t26 = my_piecewise3(_t9, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1);
  const double _t29 = M_SQRT2;
  const double _t30 = 0.3e1*_t29;
  const double _t33 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t35 = 0.3e1*M_PI;
  const double _t36 = (POW_1_3(na) * POW_1_3(na));
  const double _t37 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t38 = (M_PI * M_CBRTPI)*_t37*my_piecewise3(_t9, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t43 = (0.1e1 / (na * POW_1_3(na)));
  const double _t44 = _t1*_t3;
  const double _t45 = _t43*_t44;
  const double _t46 = 0.160e3*_t45;
  const double _t49 = pow(p->cam_omega, 0.7e1);
  const double _t53 = 0.4e1*_t15;
  const double _t57 = 0.18e2*_t29;
  const double _t61 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3;
  const double _t62 = _t11*_t61;
  const double _t72 = 0.18e2*M_PI;
  const double _t74 = (M_CBRTPI * M_CBRTPI);
  const double _t75 = _t1*_t74;
  const double _t77 = (0.1e1 / (na));
  const double _t78 = _t3*_t77;
  const double _t79 = _t1*_t78;
  const double _t81 = 0.8e1*_t38;
  const double _t92 = 0.960e3*_t45;
  const double _t94 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t95 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t96 = (0.1e1 / (_t74));
  const double _t97 = _t95*_t96;
  const double _t98 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t99 = _t44*_t98;
  const double _t100 = 0.640e3*_t99;
  const double _t101 = 0.80e2*_t97/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t102 = _t43*_t97;
  const double _t106 = _t44/(na * na);
  const double _t107 = 0.15360e5*_t106;
  const double _t109 = _t97*_t98;
  const double _t112 = 0.5e1*_t43;
  double _hc0[3];
  pmgb_b0(p, _t7, _hc0);
  double _hc1[6];
  pmgb_C3(p, _t7, 0, _hc1);
  double _hc2[3];
  pmgb_gpp1(p, _t6*_t8, _hc2);
  double _hc3[3];
  pmgb_D3(p, _t7, _hc3);
  double _hc4[6];
  pmgb_C2(p, _t7, 0, _hc4);
  double _hc5[6];
  f_pw(p, _t7, 0, _hc5);
  double _hc6[3];
  pmgb_D2(p, _t7, _hc6);
  double _hc7[6];
  pmgb_a3(p, _t7, 0, _hc7);
  double _hc8[6];
  pmgb_a4(p, _t7, 0, _hc8);
  double _hc9[6];
  pmgb_a5(p, _t7, 0, _hc9);
  double _hc10[3];
  pmgb_Q(p, (0.1e1 / 0.2e1)*_t13*p->cam_omega/(_t10*pow(na, 0.1e1 / 0.6e1)), _hc10);
  const double _t14 = ((_hc0[0]) * (_hc0[0]));
  const double _t16 = _t14*_t15 + 0.1e1;
  const double _t17 = (0.1e1 / (_t16 * _t16 * _t16 * _t16));
  const double _t19 = _hc7[0]*_t18;
  const double _t20 = _hc8[0]*pow(p->cam_omega, 0.6e1);
  const double _t21 = _hc9[0]*pow(p->cam_omega, 0.8e1);
  const double _t22 = _hc10[0]*(_t10 * _t10 * _t10);
  const double _t24 = pow(_hc0[0], 0.6e1);
  const double _t27 = _hc2[0]*_t26;
  const double _t28 = 0.2e1*_hc3[0] + _t27;
  const double _t31 = _t23*_t24*(-0.160e3*_hc1[0] + _t14*_t25*_t28*_t30*na);
  const double _t32 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t34 = 0.640e3*_t14;
  const double _t39 = 0.10e2*_hc6[0] + 0.5e1*_t27 - 0.2e1*_t36*_t38;
  const double _t40 = _t32*_t39;
  const double _t41 = _t32*_t33*(_hc4[0]*_t34 + 0.960e3*_hc5[0] - _t35*_t40*na);
  const double _t42 = _t19 + _t20 + _t21 + _t22 - 0.1e1 / 0.40e2*_t31 + (0.1e1 / 0.160e3)*_t41;
  const double _t47 = _hc7[3]*_t33;
  const double _t48 = _hc8[3]*_t18;
  const double _t50 = _hc9[3]*_t49;
  const double _t51 = _hc10[1]*(_t10 * _t10)*_t13;
  const double _t52 = _t51/pow(na, 0.7e1 / 0.6e1);
  const double _t54 = pow(_hc0[0], 0.5e1);
  const double _t55 = _hc0[0]*_t45;
  const double _t56 = _hc0[1]*_t45;
  const double _t58 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t59 = _t28*_t58;
  const double _t60 = 0.24e2*_hc0[1];
  const double _t63 = _t14*_t4;
  const double _t64 = _t28*_t63;
  const double _t65 = _hc3[1]*_t1;
  const double _t66 = _hc2[1]*_t26*_t8;
  const double _t67 = 0.2e1*_t65 + _t66;
  const double _t68 = _t4*_t58*_t67;
  const double _t69 = _t54*(0.960e3*_hc1[0]*_t56 + 0.160e3*_hc1[3]*_t55 - _t11*_t30*_t68 + _t25*_t57*_t59 - _t60*_t62*_t64);
  const double _t70 = 0.3840e4*_t56;
  const double _t71 = _hc4[3]*_t58;
  const double _t73 = _t39*_t54;
  const double _t76 = _t4*_t60*_t75;
  const double _t80 = _hc6[1]*_t79;
  const double _t82 = _t66*_t78;
  const double _t83 = 0.10e2*_t80 + _t81 + 0.5e1*_t82;
  const double _t84 = _t54*_t83;
  const double _t85 = _t23*_t58*(_hc4[0]*_t14*_t70 + _hc5[0]*_t70 + 0.960e3*_hc5[3]*_t55 - _t35*_t36*_t84 - _t40*_t76 + 0.640e3*_t45*_t71 + _t72*_t73);
  const double _t86 = _t46*_t47 + _t46*_t48 + _t46*_t50 + 0.80e2*_t52 + _t53*_t69 + _t85;
  const double _t87 = (0.1e1 / (_t16));
  const double _t88 = 0.160e3*_t19 + 0.160e3*_t20 + 0.160e3*_t21 + 0.160e3*_t22 - 0.4e1*_t31 + _t41;
  const double _t89 = _t87*_t88;
  const double _t90 = _hc0[0]*_hc0[1];
  const double _t91 = _t1*_t15*_t5*_t90;
  const double _t93 = ((_hc0[1]) * (_hc0[1]));
  const double _t103 = 0.48e2*_hc0[1];
  const double _t104 = _t11*_t32;
  const double _t105 = POW_1_3(0.18e2)*_hc2[2]*_t26;
  const double _t108 = 0.3840e4*_hc5[3];
  const double _t110 = _hc0[1]*_t109;
  const double _t111 = _t109*_t14;

  const double zk = _t17*_t42;
  const double dF_dna = _t17*(_t42 - 0.1e1 / 0.960e3*_t86*p->cam_omega*na + (0.1e1 / 0.120e3)*_t89*_t91);
  const double d2F_dna2 = (0.1e1 / 0.2880e4)*_t17*p->cam_omega*(0.16e2*_hc0[0]*_hc0[1]*_t1*_t3*_t43*_t87*_t88*p->cam_omega + 0.40e2*_t14*_t23*_t88*_t93*_t94*_t95*_t96/(_t16 * _t16) - 0.24e2*_t15*_t69 - _t47*_t92 - _t48*_t92 - _t50*_t92 - 0.480e3*_t52 - 0.6e1*_t85 - 0.8e1*_t86*_t87*_t91 - 0.4e1*_t89*_t93*_t94*_t97*p->cam_omega + na*(0.40e2*_hc10[2]*_t10*_t99*p->cam_omega + _hc7[5]*_t101*_t33 + _hc8[5]*_t101*_t18 + _hc9[5]*_t101*_t49 + _t100*_t47 + _t100*_t48 + _t100*_t50 + _t23*_t63*(_hc0[0]*_t108*_t110 + _hc0[1]*_hc4[0]*_t107*_t58 + 0.9600e4*_hc4[0]*_t111*_t93 + 0.2560e4*_hc4[3]*_t106*_t32 + 0.320e3*_hc4[5]*_t109*_t32 + _hc5[0]*_t107*_t90 + 0.5760e4*_hc5[0]*_t109*_t93 + 0.480e3*_hc5[5]*_t111 + _t103*_t73*_t75*_t77 + _t106*_t108*_t14 + 0.3840e4*_t110*_t71 - 0.84e2*_t2*_t40*_t43*_t93*_t95 - _t24*_t35*(_hc6[2]*_t112*_t97 + _t105*_t112*_t96 + 0.40e2*_t80 + _t81 + 0.20e2*_t82) + _t24*_t72*_t83 - _t76*_t84) + _t32*_t43*_t53*(0.2400e4*_hc1[0]*_t102*_t93 + 0.3840e4*_hc1[0]*_t79*_t90 + 0.960e3*_hc1[3]*_t102*_t90 + _hc1[3]*_t34*_t79 + 0.80e2*_hc1[5]*_t102*_t14 + _t103*_t59*_t62 - _t104*_t30*(_hc3[2]*_t5*_t95 + _t105*_t5 + 0.8e1*_t65 + 0.4e1*_t66) + _t104*_t57*_t67 - 0.168e3*pow(0.2e1, 0.1e1 / 0.6e1)*_t12*_t37*_t64*_t93 - _t12*_t60*_t61*_t68) + 0.280e3*_t51/pow(na, 0.13e2 / 0.6e1)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t2/POW_1_3(_t1);
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = -_t5*(_t8 - 0.2e1*na) <= 0;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t12 = _t7/_t11;
  const double _t13 = -_t5*(_t8 - 0.2e1*nb) <= 0;
  const double _t14 = my_piecewise3(_t13, _t10, _t12*(POW_1_3(nb) * POW_1_3(nb))) + my_piecewise3(_t9, _t10, _t12*(POW_1_3(na) * POW_1_3(na)));
  const double _t16 = (0.1e1 / (_t1 * _t1));
  const double _t17 = _t16*(_t4 * _t4) - 0.1e1;
  const double _t18 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t19 = 0.4e1*_t16;
  const double _t22 = 0.3e1*_t1;
  const double _t24 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t25 = 0.4e1*_t7/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[3];
  pmgb_b0(p, _t3, _hc0);
  double _hc1[6];
  pmgb_C3(p, _t3, _t6, _hc1);
  double _hc2[3];
  pmgb_D3(p, _t3, _hc2);
  double _hc3[3];
  pmgb_gpp1(p, _t2/POW_1_3(na), _hc3);
  double _hc4[3];
  pmgb_gpp1(p, _t2/POW_1_3(nb), _hc4);
  double _hc5[6];
  pmgb_C2(p, _t3, _t6, _hc5);
  double _hc6[6];
  f_pw(p, _t3, _t6, _hc6);
  double _hc7[3];
  pmgb_D2(p, _t3, _hc7);
  double _hc8[6];
  pmgb_a3(p, _t3, _t6, _hc8);
  double _hc9[6];
  pmgb_a4(p, _t3, _t6, _hc9);
  double _hc10[6];
  pmgb_a5(p, _t3, _t6, _hc10);
  double _hc11[3];
  pmgb_Q(p, pow(0.3e1, 0.1e1 / 0.6e1)*_t7*p->cam_omega/(pow(M_PI, 0.1e1 / 0.6e1)*pow(_t1, 0.1e1 / 0.6e1)*_t14), _hc11);
  const double _t15 = ((_hc0[0]) * (_hc0[0]));
  const double _t20 = _hc3[0]*my_piecewise3(_t9, _t18, _t19*(na * na));
  const double _t21 = _hc4[0]*my_piecewise3(_t13, _t18, _t19*(nb * nb));
  const double _t23 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));

  const double zk = (-0.1e1 / 0.80e2*pow(_hc0[0], 0.6e1)*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(-0.320e3*_hc1[0] + M_SQRT2*sqrt(M_PI)*_t15*_t22*(-0.4e1*_hc2[0]*_t17 + _t20 + _t21)) + _hc10[0]*pow(p->cam_omega, 0.8e1) + (0.1e1 / 0.8e1)*_hc11[0]*(_t14 * _t14 * _t14) + _hc8[0]*pow(p->cam_omega, 0.5e1) + _hc9[0]*pow(p->cam_omega, 0.6e1) + (0.1e1 / 0.320e3)*_t23*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(0.1280e4*_hc5[0]*_t15 + 0.1920e4*_hc6[0] - M_PI*_t22*_t23*(-0.20e2*_hc7[0]*_t17 - 0.2e1*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t11*(my_piecewise3(_t13, _t24, _t25*(nb * nb * POW_1_3(nb) * POW_1_3(nb))) + my_piecewise3(_t9, _t24, _t25*(na * na * POW_1_3(na) * POW_1_3(na)))) + 0.5e1*_t20 + 0.5e1*_t21)))/((_t15*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t15*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t15*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t15*((p->cam_omega) * (p->cam_omega)) + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = _t3/M_CBRTPI;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (POW_1_3(na)));
  const double _t11 = (0.1e1 / (POW_1_3(nb)));
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t12 - 0.2e1*na;
  const double _t14 = -_t13*_t8 <= 0;
  const double _t15 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t16 = (POW_1_3(na) * POW_1_3(na));
  const double _t17 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t18 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t19 = _t17/_t18;
  const double _t20 = _t12 - 0.2e1*nb;
  const double _t21 = -_t20*_t8 <= 0;
  const double _t22 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t23 = my_piecewise3(_t14, _t15, _t16*_t19) + my_piecewise3(_t21, _t15, _t19*_t22);
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t26 = pow(0.3e1, 0.1e1 / 0.6e1)*_t17*p->cam_omega/(pow(_t1, 0.1e1 / 0.6e1)*_t25);
  const double _t28 = ((p->cam_omega) * (p->cam_omega));
  const double _t31 = pow(p->cam_omega, 0.8e1);
  const double _t33 = pow(p->cam_omega, 0.5e1);
  const double _t35 = pow(p->cam_omega, 0.6e1);
  const double _t38 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t39 = 0.3e1*_t1;
  const double _t40 = M_SQRT2*sqrt(M_PI);
  const double _t41 = (0.1e1 / (_t1 * _t1));
  const double _t42 = _t41*(_t7 * _t7) - 0.1e1;
  const double _t44 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t45 = (na * na);
  const double _t46 = 0.4e1*_t41;
  const double _t47 = _t45*_t46;
  const double _t48 = my_piecewise3(_t14, _t44, _t47);
  const double _t50 = (nb * nb);
  const double _t51 = _t46*_t50;
  const double _t52 = my_piecewise3(_t21, _t44, _t51);
  const double _t57 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t59 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t60 = _t17*(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t61 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t62 = 0.4e1*_t61;
  const double _t63 = _t60*_t62;
  const double _t64 = _t17*(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t65 = _t62*_t64;
  const double _t66 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t67 = _t18*_t66;
  const double _t68 = 0.2e1*_t67;
  const double _t69 = 0.20e2*_t42;
  const double _t73 = _t4/(_t1 * POW_1_3(_t1));
  const double _t75 = _t9 - 0.1e1;
  const double _t76 = 0.6e1*_t8;
  const double _t77 = _t75*_t76;
  const double _t78 = 0.320e3*_t33;
  const double _t80 = 0.320e3*_t35;
  const double _t82 = 0.320e3*_t31;
  const double _t83 = (_t23 * _t23);
  const double _t84 = (0.2e1 / 0.3e1)*_t17/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t85 = -_t22*_t84;
  const double _t86 = (0.2e1 / 0.3e1)*_t19;
  const double _t87 = _t86*(_t10 - _t16*_t8);
  const double _t88 = -_t20*_t8 <= 0;
  const double _t89 = -_t13*_t8 <= 0;
  const double _t90 = 0.6e1*_t24;
  const double _t93 = -_t75*_t76;
  const double _t95 = _t41*_t7;
  const double _t96 = _t75*_t95;
  const double _t99 = 0.8e1/(_t1 * _t1 * _t1);
  const double _t101 = -_t8*na + 0.1e1;
  const double _t102 = 0.8e1*_t41;
  const double _t118 = (0.32e2 / 0.3e1)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t119 = (0.32e2 / 0.3e1)*_t17*_t61;
  const double _t120 = 0.12e2*_t67;
  const double _t122 = my_piecewise3(_t88, _t59, _t65) + my_piecewise3(_t89, _t59, _t63);
  const double _t130 = (0.1e1 / 0.1920e4)*_t1;
  const double _t132 = _t9 + 0.1e1;
  const double _t133 = _t132*_t76;
  const double _t134 = -_t16*_t84;
  const double _t135 = _t86*(_t11 - _t22*_t8);
  const double _t136 = _t132*_t95;
  const double _t138 = -_t8*nb + 0.1e1;
  double _hc0[3];
  pmgb_b0(p, _t6, _hc0);
  double _hc1[6];
  pmgb_C3(p, _t6, _t9, _hc1);
  double _hc2[3];
  pmgb_D3(p, _t6, _hc2);
  double _hc3[3];
  pmgb_gpp1(p, _t10*_t5, _hc3);
  double _hc4[3];
  pmgb_gpp1(p, _t11*_t5, _hc4);
  double _hc5[6];
  pmgb_C2(p, _t6, _t9, _hc5);
  double _hc6[6];
  f_pw(p, _t6, _t9, _hc6);
  double _hc7[3];
  pmgb_D2(p, _t6, _hc7);
  double _hc8[6];
  pmgb_a3(p, _t6, _t9, _hc8);
  double _hc9[6];
  pmgb_a4(p, _t6, _t9, _hc9);
  double _hc10[6];
  pmgb_a5(p, _t6, _t9, _hc10);
  double _hc11[3];
  pmgb_Q(p, _t24*_t26, _hc11);
  const double _t27 = ((_hc0[0]) * (_hc0[0]));
  const double _t29 = _t27*_t28 + 0.1e1;
  const double _t30 = (0.1e1 / (_t29 * _t29 * _t29 * _t29));
  const double _t32 = _hc10[0]*_t31;
  const double _t34 = _hc8[0]*_t33;
  const double _t36 = _hc9[0]*_t35;
  const double _t37 = _hc11[0]*(_t23 * _t23 * _t23);
  const double _t43 = 0.4e1*_hc2[0];
  const double _t49 = _hc3[0]*_t48;
  const double _t53 = _hc4[0]*_t52;
  const double _t54 = _t27*(-_t42*_t43 + _t49 + _t53);
  const double _t55 = pow(_hc0[0], 0.6e1)*_t38*(-0.320e3*_hc1[0] + _t39*_t40*_t54);
  const double _t56 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t58 = _hc5[0]*_t27;
  const double _t70 = -_hc7[0]*_t69 + 0.5e1*_t49 + 0.5e1*_t53;
  const double _t71 = _t56*_t57*(0.1920e4*_hc6[0] - M_PI*_t39*_t56*(-_t68*(my_piecewise3(_t14, _t59, _t63) + my_piecewise3(_t21, _t59, _t65)) + _t70) + 0.1280e4*_t58);
  const double _t72 = _t32 + _t34 + _t36 + (0.1e1 / 0.8e1)*_t37 - 0.1e1 / 0.80e2*_t55 + (0.1e1 / 0.320e3)*_t71;
  const double _t74 = _hc8[3]*_t73;
  const double _t79 = _hc9[3]*_t73;
  const double _t81 = _hc10[3]*_t73;
  const double _t91 = 0.40e2*_hc11[1]*_t26*_t83;
  const double _t92 = _hc1[3]*_t73;
  const double _t94 = 0.320e3*_hc0[0];
  const double _t97 = 0.48e2*_hc2[0];
  const double _t98 = 0.4e1*_hc2[1]*_t42*_t73;
  const double _t100 = _hc4[0]*my_piecewise3(_t21, 0, -_t50*_t99);
  const double _t103 = _hc3[0]*my_piecewise3(_t14, 0, _t101*_t102*na);
  const double _t104 = _hc3[1]*_t4*_t48/(na * POW_1_3(na));
  const double _t105 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t106 = _t105*_t40;
  const double _t107 = _t106*_t39;
  const double _t108 = _hc0[1]*_t73;
  const double _t109 = _hc0[1]*_t2;
  const double _t110 = 0.24e2*_t109;
  const double _t111 = 0.1920e4*_hc1[0]*_t108 + 0.18e2*_t106*(_hc3[0]*my_piecewise3(_t89, _t44, _t47) + _hc4[0]*my_piecewise3(_t88, _t44, _t51) - _t42*_t43) - pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_t110*_t25*_t54;
  const double _t112 = pow(_hc0[0], 0.5e1);
  const double _t113 = 0.4e1*_t112*_t38;
  const double _t114 = _hc6[3]*_t73;
  const double _t115 = 0.1920e4*_hc0[0];
  const double _t116 = _hc5[3]*_t73;
  const double _t117 = 0.1280e4*_t105;
  const double _t121 = 0.240e3*_hc7[0];
  const double _t123 = _hc7[1]*_t69*_t73 - 0.8e1*_t122*_t2*_t66;
  const double _t124 = M_PI*_t112;
  const double _t125 = _t124*_t39;
  const double _t126 = -_t122*_t68 + _t70;
  const double _t127 = 0.7680e4*_t108;
  const double _t128 = _hc6[0]*_t127 - (M_CBRTPI * M_CBRTPI)*_t110*_t126*_t3*_t56 + 0.18e2*_t124*_t126 + _t127*_t58;
  const double _t129 = _t105*_t57;
  const double _t131 = (0.1e1 / 0.240e3)*_hc0[0]*_t109*_t28*_t4*(0.320e3*_t32 + 0.320e3*_t34 + 0.320e3*_t36 + 0.40e2*_t37 - 0.4e1*_t55 + _t71)/_t29 + _t72;
  const double _t137 = _hc3[0]*my_piecewise3(_t14, 0, -_t45*_t99);
  const double _t139 = _hc4[0]*my_piecewise3(_t21, 0, _t102*_t138*nb);
  const double _t140 = _hc4[1]*_t4*_t52/(nb * POW_1_3(nb));

  const double zk = _t30*_t72;
  const double dF_dna = _t30*(_t130*(0.720e3*_hc11[0]*_t83*(my_piecewise3(_t14, 0, _t87) + my_piecewise3(_t21, 0, _t85)) - _t113*(_t107*(0.6e1*_t100 + 0.6e1*_t103 - _t104 + _t96*_t97 + _t98) + _t111 - _t94*(_hc1[1]*_t93 - _t92)) - _t129*(-_t115*(_hc6[1]*_t93 - _t114) - _t117*(_hc5[1]*_t93 - _t116) + _t125*(0.30e2*_t100 + 0.30e2*_t103 - 0.5e1*_t104 - _t120*(my_piecewise3(_t88, 0, -_t118*_t64) + my_piecewise3(_t89, 0, _t101*_t119*(na * POW_1_3(na) * POW_1_3(na)))) + _t121*_t96 + _t123) + _t128) - _t78*(_hc8[1]*_t77 + _t74) - _t80*(_hc9[1]*_t77 + _t79) - _t82*(_hc10[1]*_t77 + _t81) - _t91*(_t8 + _t90*(my_piecewise3(_t88, 0, _t85) + my_piecewise3(_t89, 0, _t87)))) + _t131);
  const double dF_dnb = _t30*(_t130*(0.720e3*_hc11[0]*_t83*(my_piecewise3(_t14, 0, _t134) + my_piecewise3(_t21, 0, _t135)) - _t113*(_t107*(_t136*_t97 + 0.6e1*_t137 + 0.6e1*_t139 - _t140 + _t98) + _t111 + _t94*(_hc1[1]*_t133 + _t92)) - _t129*(_t115*(_hc6[1]*_t133 + _t114) + _t117*(_hc5[1]*_t133 + _t116) + _t125*(-_t120*(my_piecewise3(_t88, 0, _t119*_t138*(nb * POW_1_3(nb) * POW_1_3(nb))) + my_piecewise3(_t89, 0, -_t118*_t60)) + _t121*_t136 + _t123 + 0.30e2*_t137 + 0.30e2*_t139 - 0.5e1*_t140) + _t128) - _t78*(_hc8[1]*_t133 + _t74) - _t80*(_hc9[1]*_t133 + _t79) - _t82*(_hc10[1]*_t133 + _t81) - _t91*(_t8 + _t90*(my_piecewise3(_t88, 0, _t135) + my_piecewise3(_t89, 0, _t134)))) + _t131);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = M_CBRTPI;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = _t2*_t7;
  const double _t9 = na - nb;
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / (POW_1_3(na)));
  const double _t13 = (0.1e1 / (POW_1_3(nb)));
  const double _t14 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t15 = _t14 - 0.2e1*na;
  const double _t16 = -_t10*_t15 <= 0;
  const double _t17 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t18 = (POW_1_3(na) * POW_1_3(na));
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t21 = _t19/_t20;
  const double _t22 = _t14 - 0.2e1*nb;
  const double _t23 = -_t10*_t22 <= 0;
  const double _t24 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t25 = my_piecewise3(_t16, _t17, _t18*_t21) + my_piecewise3(_t23, _t17, _t21*_t24);
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = pow(0.3e1, 0.1e1 / 0.6e1)*_t19*_t28*p->cam_omega/pow(_t1, 0.1e1 / 0.6e1);
  const double _t31 = ((p->cam_omega) * (p->cam_omega));
  const double _t34 = pow(p->cam_omega, 0.8e1);
  const double _t36 = pow(p->cam_omega, 0.5e1);
  const double _t38 = pow(p->cam_omega, 0.6e1);
  const double _t42 = (0.1e1 / (_t1 * _t1));
  const double _t43 = (_t9 * _t9);
  const double _t44 = _t42*_t43;
  const double _t45 = _t44 - 0.1e1;
  const double _t47 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t48 = (na * na);
  const double _t49 = 0.4e1*_t42;
  const double _t50 = _t48*_t49;
  const double _t51 = my_piecewise3(_t16, _t47, _t50);
  const double _t53 = (nb * nb);
  const double _t54 = _t49*_t53;
  const double _t55 = my_piecewise3(_t23, _t47, _t54);
  const double _t59 = 0.3e1*_t1;
  const double _t60 = M_SQRT2;
  const double _t61 = sqrt(M_PI);
  const double _t62 = _t60*_t61;
  const double _t63 = _t59*_t62;
  const double _t65 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t69 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t70 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t71 = _t19*_t70;
  const double _t72 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t73 = 0.4e1*_t72;
  const double _t74 = _t71*_t73;
  const double _t75 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t76 = _t19*_t75;
  const double _t77 = _t73*_t76;
  const double _t78 = my_piecewise3(_t16, _t69, _t74) + my_piecewise3(_t23, _t69, _t77);
  const double _t79 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t80 = (M_PI * M_CBRTPI)*_t79;
  const double _t81 = _t20*_t80;
  const double _t82 = 0.2e1*_t81;
  const double _t83 = 0.20e2*_t45;
  const double _t87 = M_PI*_t59;
  const double _t90 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t94 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t95 = _t6*_t94;
  const double _t97 = _t11 - 0.1e1;
  const double _t98 = 0.6e1*_t10;
  const double _t99 = _t97*_t98;
  const double _t101 = 0.320e3*_t36;
  const double _t104 = 0.320e3*_t38;
  const double _t107 = 0.320e3*_t34;
  const double _t108 = (_t25 * _t25);
  const double _t109 = _t19*_t24;
  const double _t110 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t111 = (0.2e1 / 0.3e1)*_t110;
  const double _t112 = -_t109*_t111;
  const double _t113 = _t10*_t18;
  const double _t114 = (0.2e1 / 0.3e1)*_t21;
  const double _t115 = _t114*(-_t113 + _t12);
  const double _t116 = my_piecewise3(_t16, 0, _t115) + my_piecewise3(_t23, 0, _t112);
  const double _t117 = -_t10*_t22 <= 0;
  const double _t118 = -_t10*_t15 <= 0;
  const double _t119 = 0.6e1*_t26;
  const double _t120 = _t10 + _t119*(my_piecewise3(_t117, 0, _t112) + my_piecewise3(_t118, 0, _t115));
  const double _t125 = -_t97;
  const double _t126 = _t125*_t98;
  const double _t130 = _t9*_t97;
  const double _t132 = 0.4e1*_t95;
  const double _t134 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t135 = 0.8e1*_t134;
  const double _t136 = -_t135*_t53;
  const double _t137 = my_piecewise3(_t23, 0, _t136);
  const double _t139 = _t10*na;
  const double _t140 = 0.1e1 - _t139;
  const double _t141 = 0.8e1*_t42;
  const double _t142 = _t140*_t141*na;
  const double _t143 = my_piecewise3(_t16, 0, _t142);
  const double _t145 = (0.1e1 / (na * POW_1_3(na)));
  const double _t152 = -_t45;
  const double _t153 = my_piecewise3(_t118, _t47, _t50);
  const double _t154 = my_piecewise3(_t117, _t47, _t54);
  const double _t159 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_t27;
  const double _t163 = 0.4e1*_t65;
  const double _t169 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t170 = (0.32e2 / 0.3e1)*_t169;
  const double _t171 = -_t170*_t76;
  const double _t172 = _t19*(na * POW_1_3(na) * POW_1_3(na));
  const double _t173 = (0.32e2 / 0.3e1)*_t72;
  const double _t174 = _t140*_t172*_t173;
  const double _t175 = my_piecewise3(_t117, 0, _t171) + my_piecewise3(_t118, 0, _t174);
  const double _t176 = 0.12e2*_t81;
  const double _t177 = my_piecewise3(_t117, _t69, _t77) + my_piecewise3(_t118, _t69, _t74);
  const double _t178 = _t2*_t80;
  const double _t179 = 0.8e1*_t178;
  const double _t189 = (M_CBRTPI * M_CBRTPI);
  const double _t190 = _t189*_t3;
  const double _t195 = (0.1e1 / 0.1920e4)*_t1;
  const double _t199 = _t31*_t6;
  const double _t201 = _t11 + 0.1e1;
  const double _t202 = _t201*_t98;
  const double _t206 = _t18*_t19;
  const double _t207 = -_t111*_t206;
  const double _t208 = _t10*_t24;
  const double _t209 = _t114*(_t13 - _t208);
  const double _t210 = my_piecewise3(_t16, 0, _t207) + my_piecewise3(_t23, 0, _t209);
  const double _t211 = _t10 + _t119*(my_piecewise3(_t117, 0, _t209) + my_piecewise3(_t118, 0, _t207));
  const double _t213 = _t201*_t9;
  const double _t215 = -_t135*_t48;
  const double _t216 = my_piecewise3(_t16, 0, _t215);
  const double _t218 = _t10*nb;
  const double _t219 = 0.1e1 - _t218;
  const double _t220 = _t141*_t219*nb;
  const double _t221 = my_piecewise3(_t23, 0, _t220);
  const double _t223 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t230 = -_t170*_t71;
  const double _t231 = _t19*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t232 = _t173*_t219*_t231;
  const double _t233 = my_piecewise3(_t117, 0, _t232) + my_piecewise3(_t118, 0, _t230);
  const double _t234 = _t201*_t42;
  const double _t238 = _t6/(_t1 * _t1 * POW_1_3(_t1));
  const double _t239 = 0.8e1*_t238;
  const double _t242 = _t125*_t42;
  const double _t244 = -_t10*_t9;
  const double _t245 = _t98*(_t244 + 0.1e1);
  const double _t248 = 0.72e2*_t242;
  const double _t254 = (_t116 * _t116);
  const double _t257 = (0.10e2 / 0.9e1)*_t72;
  const double _t258 = 0.4e1*_t10;
  const double _t259 = (0.2e1 / 0.9e1)*_t21;
  const double _t260 = my_piecewise3(_t16, 0, _t259*(-_t12*_t258 - _t145 + 0.5e1*_t18*_t42)) + my_piecewise3(_t23, 0, _t109*_t257);
  const double _t266 = 0.7e1*_t42;
  const double _t267 = 0.72e2/_t108;
  const double _t268 = _t10*_t116;
  const double _t269 = 0.12e2*_t26;
  const double _t270 = 0.36e2*_t26;
  const double _t278 = _t42*_t48;
  const double _t280 = 0.24e2/(_t1 * _t1 * _t1 * _t1);
  const double _t282 = 0.3e1*_t44;
  const double _t283 = _t282 + 0.1e1;
  const double _t284 = _t42*(-0.4e1*_t11 + _t283);
  const double _t286 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t287 = (0.1e1 / (_t189));
  const double _t288 = _t286*_t287;
  const double _t291 = 0.8e1*_t6;
  const double _t293 = _t6/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t294 = _t130*_t293;
  const double _t306 = _t288*_t72;
  const double _t312 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t331 = (0.352e3 / 0.9e1)/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t332 = (0.32e2 / 0.9e1)*_t72;
  const double _t333 = 0.72e2*_t81;
  const double _t334 = _t175*_t178;
  const double _t335 = 0.40e2*_t6;
  const double _t337 = _t78*_t80*_t94;
  const double _t372 = _t134*_t9;
  const double _t375 = 0.72e2*_t372;
  const double _t379 = (0.2e1 / 0.9e1)*_t110*_t19;
  const double _t380 = my_piecewise3(_t16, 0, _t379*(0.5e1*_t113 - 0.2e1*_t12)) + my_piecewise3(_t23, 0, _t379*(-0.2e1*_t13 + 0.5e1*_t208));
  const double _t381 = _t116*_t210;
  const double _t383 = _t10*_t210;
  const double _t391 = 0.1e1 - _t282;
  const double _t392 = _t213*_t293;
  const double _t394 = my_piecewise3(_t16, 0, _t135*na*(0.3e1*_t139 - 0.2e1));
  const double _t395 = my_piecewise3(_t23, 0, _t135*nb*(0.3e1*_t218 - 0.2e1));
  const double _t408 = _t178*_t233;
  const double _t409 = (0.32e2 / 0.9e1)*_t169;
  const double _t410 = 0.72e2*_t234;
  const double _t411 = (_t210 * _t210);
  const double _t412 = my_piecewise3(_t16, 0, _t206*_t257) + my_piecewise3(_t23, 0, _t259*(-_t13*_t258 - _t223 + 0.5e1*_t24*_t42));
  const double _t414 = _t42*_t53;
  const double _t416 = _t42*(-0.4e1*_t244 + _t283);
  double _hc0[3];
  pmgb_b0(p, _t8, _hc0);
  double _hc1[6];
  pmgb_C3(p, _t8, _t11, _hc1);
  double _hc2[3];
  pmgb_D3(p, _t8, _hc2);
  double _hc3[3];
  pmgb_gpp1(p, _t12*_t7, _hc3);
  double _hc4[3];
  pmgb_gpp1(p, _t13*_t7, _hc4);
  double _hc5[6];
  pmgb_C2(p, _t8, _t11, _hc5);
  double _hc6[6];
  f_pw(p, _t8, _t11, _hc6);
  double _hc7[3];
  pmgb_D2(p, _t8, _hc7);
  double _hc8[6];
  pmgb_a3(p, _t8, _t11, _hc8);
  double _hc9[6];
  pmgb_a4(p, _t8, _t11, _hc9);
  double _hc10[6];
  pmgb_a5(p, _t8, _t11, _hc10);
  double _hc11[3];
  pmgb_Q(p, _t26*_t29, _hc11);
  const double _t30 = ((_hc0[0]) * (_hc0[0]));
  const double _t32 = _t30*_t31 + 0.1e1;
  const double _t33 = (0.1e1 / (_t32 * _t32 * _t32 * _t32));
  const double _t35 = _hc10[0]*_t34;
  const double _t37 = _hc8[0]*_t36;
  const double _t39 = _hc9[0]*_t38;
  const double _t40 = _hc11[0]*(_t25 * _t25 * _t25);
  const double _t41 = -0.320e3*_hc1[0];
  const double _t46 = 0.4e1*_hc2[0];
  const double _t52 = _hc3[0]*_t51;
  const double _t56 = _hc4[0]*_t55;
  const double _t57 = -_t45*_t46 + _t52 + _t56;
  const double _t58 = _t30*_t57;
  const double _t64 = pow(_hc0[0], 0.6e1);
  const double _t66 = _t64*_t65;
  const double _t67 = _t66*(_t41 + _t58*_t63);
  const double _t68 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t84 = -_hc7[0]*_t83 + 0.5e1*_t52 + 0.5e1*_t56;
  const double _t85 = -_t78*_t82 + _t84;
  const double _t86 = _t68*_t85;
  const double _t88 = _hc5[0]*_t30;
  const double _t89 = 0.1920e4*_hc6[0] + 0.1280e4*_t88;
  const double _t91 = _t68*_t90;
  const double _t92 = _t91*(-_t86*_t87 + _t89);
  const double _t93 = _t35 + _t37 + _t39 + (0.1e1 / 0.8e1)*_t40 - 0.1e1 / 0.80e2*_t67 + (0.1e1 / 0.320e3)*_t92;
  const double _t96 = _hc8[3]*_t95;
  const double _t100 = _hc8[1]*_t99 + _t96;
  const double _t102 = _hc9[3]*_t95;
  const double _t103 = _hc9[1]*_t99 + _t102;
  const double _t105 = _hc10[3]*_t95;
  const double _t106 = _hc10[1]*_t99 + _t105;
  const double _t121 = _hc11[1]*_t29;
  const double _t122 = _t108*_t121;
  const double _t123 = 0.40e2*_t122;
  const double _t124 = _hc1[3]*_t95;
  const double _t127 = _hc1[1]*_t126 - _t124;
  const double _t128 = 0.320e3*_hc0[0];
  const double _t129 = 0.48e2*_hc2[0]*_t42;
  const double _t131 = _hc2[1]*_t45;
  const double _t133 = _t131*_t132;
  const double _t138 = _hc4[0]*_t137;
  const double _t144 = _hc3[0]*_t143;
  const double _t146 = _hc3[1]*_t145*_t6;
  const double _t147 = _t146*_t51;
  const double _t148 = _t129*_t130 + _t133 + 0.6e1*_t138 + 0.6e1*_t144 - _t147;
  const double _t149 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t150 = _t149*_t62;
  const double _t151 = _t150*_t59;
  const double _t155 = _hc3[0]*_t153 + _hc4[0]*_t154 + _t152*_t46;
  const double _t156 = _hc0[1]*_t95;
  const double _t157 = _hc0[1]*_t2;
  const double _t158 = 0.24e2*_t157;
  const double _t160 = 0.1920e4*_hc1[0]*_t156 + 0.18e2*_t150*_t155 - _t158*_t159*_t58;
  const double _t161 = -_t127*_t128 + _t148*_t151 + _t160;
  const double _t162 = pow(_hc0[0], 0.5e1);
  const double _t164 = _t162*_t163;
  const double _t165 = _hc6[3]*_t95;
  const double _t166 = 0.1920e4*_hc0[0];
  const double _t167 = _hc5[3]*_t95;
  const double _t168 = 0.1280e4*_t149;
  const double _t180 = _hc7[1]*_t83*_t95;
  const double _t181 = -_t177*_t179 + _t180;
  const double _t182 = 0.240e3*_hc7[0];
  const double _t183 = _t130*_t182*_t42 + 0.30e2*_t138 + 0.30e2*_t144 - 0.5e1*_t147;
  const double _t184 = M_PI*_t162;
  const double _t185 = _t184*_t59;
  const double _t186 = -_t177*_t82 + _t84;
  const double _t187 = 0.7680e4*_t156;
  const double _t188 = _t186*_t68;
  const double _t191 = _hc6[0]*_t187 - _t158*_t188*_t190 + 0.18e2*_t184*_t186 + _t187*_t88;
  const double _t192 = _t149*_t90;
  const double _t193 = _t192*(-_t166*(_hc6[1]*_t126 - _t165) - _t168*(_hc5[1]*_t126 - _t167) + _t185*(-_t175*_t176 + _t181 + _t183) + _t191);
  const double _t194 = 0.720e3*_hc11[0]*_t108*_t116 - _t100*_t101 - _t103*_t104 - _t106*_t107 - _t120*_t123 - _t161*_t164 - _t193;
  const double _t196 = 0.320e3*_t35 + 0.320e3*_t37 + 0.320e3*_t39 + 0.40e2*_t40;
  const double _t197 = _t196 - 0.4e1*_t67 + _t92;
  const double _t198 = (0.1e1 / (_t32));
  const double _t200 = (0.1e1 / 0.240e3)*_hc0[0]*_t157*_t197*_t198*_t199 + _t93;
  const double _t203 = _hc8[1]*_t202 + _t96;
  const double _t204 = _hc9[1]*_t202 + _t102;
  const double _t205 = _hc10[1]*_t202 + _t105;
  const double _t212 = _hc1[1]*_t202 + _t124;
  const double _t214 = _t129*_t213;
  const double _t217 = _hc3[0]*_t216;
  const double _t222 = _hc4[0]*_t221;
  const double _t224 = _hc4[1]*_t223*_t6;
  const double _t225 = _t224*_t55;
  const double _t226 = _t133 + _t214 + 0.6e1*_t217 + 0.6e1*_t222 - _t225;
  const double _t227 = _t128*_t212 + _t151*_t226 + _t160;
  const double _t228 = _hc5[1]*_t202 + _t167;
  const double _t229 = _hc6[1]*_t202 + _t165;
  const double _t235 = _t182*_t234*_t9 + 0.30e2*_t217 + 0.30e2*_t222 - 0.5e1*_t225;
  const double _t236 = _t192*(_t166*_t229 + _t168*_t228 + _t185*(-_t176*_t233 + _t181 + _t235) + _t191);
  const double _t237 = 0.720e3*_hc11[0]*_t108*_t210 - _t101*_t203 - _t104*_t204 - _t107*_t205 - _t123*_t211 - _t164*_t227 - _t236;
  const double _t240 = _hc8[3]*_t239;
  const double _t241 = 0.72e2*_hc8[1];
  const double _t243 = _hc8[5]*_t95;
  const double _t246 = _hc8[4]*_t95;
  const double _t247 = _hc9[3]*_t239;
  const double _t249 = _hc9[5]*_t95;
  const double _t250 = _hc9[4]*_t95;
  const double _t251 = _hc10[3]*_t239;
  const double _t252 = _hc10[5]*_t95;
  const double _t253 = _hc10[4]*_t95;
  const double _t255 = _hc11[0]*_t25;
  const double _t256 = 0.8640e4*_t255;
  const double _t261 = _hc11[0]*_t108;
  const double _t262 = 0.4320e4*_t261;
  const double _t263 = _hc11[2]*_t2*_t25;
  const double _t264 = 0.80e2*_t199*_t263;
  const double _t265 = _t116*_t121*_t25;
  const double _t271 = _hc1[3]*_t239;
  const double _t272 = _hc1[5]*_t95;
  const double _t273 = -_t272;
  const double _t274 = _hc1[4]*_t95;
  const double _t275 = 0.320e3*_t30;
  const double _t276 = _t62*_t68;
  const double _t277 = 0.36e2*_t276;
  const double _t279 = _hc3[0]*my_piecewise3(_t16, 0, _t141*(-0.4e1*_t139 + 0.3e1*_t278 + 0.1e1));
  const double _t281 = _hc4[0]*my_piecewise3(_t23, 0, _t280*_t53);
  const double _t285 = 0.288e3*_hc2[0];
  const double _t289 = _hc3[2]*_t288*_t51/_t70;
  const double _t290 = _hc3[1]*_t51/(na * na * POW_1_3(na));
  const double _t292 = _t143*_t146;
  const double _t295 = _hc2[1]*_t294;
  const double _t296 = _hc2[2]*_t45;
  const double _t297 = _t131*_t238;
  const double _t298 = _t288*_t296*_t73 + 0.32e2*_t297;
  const double _t299 = _t276*_t59;
  const double _t300 = 0.3840e4*_t156;
  const double _t301 = _hc0[0]*_t300;
  const double _t302 = 0.48e2*_t157;
  const double _t303 = _t149*_t159;
  const double _t304 = _t148*_t303;
  const double _t305 = ((_hc0[1]) * (_hc0[1]));
  const double _t307 = _t305*_t306;
  const double _t308 = _hc1[0]*_t307;
  const double _t309 = _hc0[1]*_t238;
  const double _t310 = _hc0[0]*_hc1[0]*_t309;
  const double _t311 = _t110*_t305;
  const double _t313 = _hc0[1]*_t94;
  const double _t314 = 0.96e2*_t313;
  const double _t315 = _t303*_t57;
  const double _t316 = -0.336e3*_t28*_t311*_t312*_t58*_t79 + 0.9600e4*_t308 + 0.15360e5*_t310 + _t314*_t315;
  const double _t317 = _t163*_t68;
  const double _t318 = _hc6[3]*_t239;
  const double _t319 = _hc6[5]*_t95;
  const double _t320 = _hc6[4]*_t95;
  const double _t321 = 0.1920e4*_t30;
  const double _t322 = _hc5[3]*_t239;
  const double _t323 = _hc5[5]*_t95;
  const double _t324 = _hc5[4]*_t95;
  const double _t325 = 0.1280e4*_t68;
  const double _t326 = -_t179*_t78 + _t180;
  const double _t327 = -_t176*(my_piecewise3(_t16, 0, _t174) + my_piecewise3(_t23, 0, _t171)) + _t183 + _t326;
  const double _t328 = M_PI*_t64;
  const double _t329 = _t327*_t328;
  const double _t330 = 0.1440e4*_hc7[0];
  const double _t336 = _hc7[1]*_t294;
  const double _t338 = _hc7[2]*_t306;
  const double _t339 = _hc7[1]*_t238*_t45;
  const double _t340 = -0.16e2*_t337 + _t338*_t83 + 0.160e3*_t339;
  const double _t341 = _t328*_t59;
  const double _t342 = _t162*_t190;
  const double _t343 = _t327*_t342;
  const double _t344 = 0.15360e5*_t156;
  const double _t345 = _hc0[0]*(_hc6[1]*_t99 + _t165);
  const double _t346 = _t149*(_hc5[1]*_t99 + _t167);
  const double _t347 = _hc6[0]*_t307;
  const double _t348 = _t286*_t4*_t86;
  const double _t349 = _t342*_t85;
  const double _t350 = _t307*_t88;
  const double _t351 = 0.61440e5*_t309;
  const double _t352 = _hc0[0]*_hc6[0];
  const double _t353 = _hc5[0]*_t149;
  const double _t354 = -0.168e3*_t311*_t348 + _t314*_t349 + 0.23040e5*_t347 + 0.38400e5*_t350 + _t351*_t352 + _t351*_t353;
  const double _t355 = _t30*_t90;
  const double _t356 = _t100*_t36;
  const double _t357 = _t103*_t38;
  const double _t358 = _t106*_t34;
  const double _t359 = _t162*_t65;
  const double _t360 = _t161*_t359;
  const double _t361 = _t120*_t122;
  const double _t362 = _t198*_t288*_t31*_t311*(_t196 - 0.4e1*_t66*(_t155*_t30*_t63 + _t41) + _t91*(-_t188*_t87 + _t89));
  const double _t363 = (0.1e1 / (_t32 * _t32));
  const double _t364 = -0.32e2*_hc0[0]*_hc0[1]*_t197*_t198*_t3*_t31*_t5*_t94 - 0.80e2*_t110*_t197*_t286*_t287*_t30*_t305*_t363*_t90 + 0.8e1*_t362;
  const double _t365 = (0.1e1 / 0.11520e5)*_t33;
  const double _t366 = _t203*_t36;
  const double _t367 = _t204*_t38;
  const double _t368 = _t205*_t34;
  const double _t369 = _t122*_t211;
  const double _t370 = _t227*_t359;
  const double _t371 = _hc8[2]*_t202 + _t246;
  const double _t373 = _t240 + _t95*(_hc8[4]*_t202 + _t243);
  const double _t374 = _hc9[2]*_t202 + _t250;
  const double _t376 = _t247 + _t95*(_hc9[4]*_t202 + _t249);
  const double _t377 = _hc10[2]*_t202 + _t253;
  const double _t378 = _t251 + _t95*(_hc10[4]*_t202 + _t252);
  const double _t382 = _t121*_t210*_t25;
  const double _t384 = 0.48e2*_t313;
  const double _t385 = _hc1[2]*_t202 + _t274;
  const double _t386 = -_hc2[1]*_t132*_t152;
  const double _t387 = 0.6e1*_hc4[0];
  const double _t388 = 0.6e1*_hc3[0];
  const double _t389 = 0.12e2*_t157;
  const double _t390 = _t226*_t303;
  const double _t393 = _hc2[1]*_t392;
  const double _t396 = _t146*_t216;
  const double _t397 = _t137*_t224;
  const double _t398 = 0.30720e5*_t309;
  const double _t399 = _t149*_t228;
  const double _t400 = _hc6[2]*_t202 + _t320;
  const double _t401 = _t318 + _t95*(_hc6[4]*_t202 + _t319);
  const double _t402 = _hc5[2]*_t202 + _t324;
  const double _t403 = _t322 + _t95*(_hc5[4]*_t202 + _t323);
  const double _t404 = -_t176*(my_piecewise3(_t16, 0, _t230) + my_piecewise3(_t23, 0, _t232)) + _t235 + _t326;
  const double _t405 = _t328*_t404;
  const double _t406 = _t342*_t404;
  const double _t407 = _hc7[1]*_t392;
  const double _t413 = _hc3[0]*my_piecewise3(_t16, 0, _t280*_t48);
  const double _t415 = _hc4[0]*my_piecewise3(_t23, 0, _t141*(-0.4e1*_t218 + 0.3e1*_t414 + 0.1e1));
  const double _t417 = _hc4[2]*_t288*_t55/_t75;
  const double _t418 = _hc4[1]*_t55/(nb * nb * POW_1_3(nb));
  const double _t419 = _t221*_t224;

  const double zk = _t33*_t93;
  const double dF_dna = _t33*(_t194*_t195 + _t200);
  const double dF_dnb = _t33*(_t195*_t237 + _t200);
  const double d2F_dna2 = _t365*(0.16e2*_hc0[0]*_hc0[1]*_t194*_t198*_t2*_t3*_t31*_t5 + 0.8640e4*_hc11[0]*_t108*_t116 + _t1*(-_t101*(-_t126*(_hc8[2]*_t126 - _t246) - _t240 + _t241*_t242 + _t95*(_hc8[4]*_t245 - _t243)) - _t104*(_hc9[1]*_t248 - _t126*(_hc9[2]*_t126 - _t250) - _t247 + _t95*(_hc9[4]*_t245 - _t249)) - _t107*(_hc10[1]*_t248 - _t126*(_hc10[2]*_t126 - _t253) - _t251 + _t95*(_hc10[4]*_t245 - _t252)) + (_t120 * _t120)*_t264 - 0.1440e4*_t120*_t265 + _t123*(_t254*_t267 - _t260*_t270 + _t266 + _t268*_t269) + _t254*_t256 + _t260*_t262 + _t317*(-_t148*_t277 - _t275*(_hc1[1]*_t248 - _t126*(_hc1[2]*_t126 - _t274) - _t271 + _t95*(_hc1[4]*_t245 + _t273)) + _t299*(-0.36e2*_t279 - 0.36e2*_t281 + _t284*_t285 - _t289 - _t290*_t291 + 0.12e2*_t292 + 0.96e2*_t295 + _t298) + _t301*(_hc1[1]*_t99 + _t124) + _t302*_t304 + _t316) + _t355*(_t302*_t343 - _t321*(_hc6[1]*_t248 - _t126*(_hc6[2]*_t126 - _t320) - _t318 + _t95*(_hc6[4]*_t245 - _t319)) - _t325*(_hc5[1]*_t248 - _t126*(_hc5[2]*_t126 - _t324) - _t322 + _t95*(_hc5[4]*_t245 - _t323)) - 0.36e2*_t329 + _t341*(-0.180e3*_t279 - 0.180e3*_t281 + _t284*_t330 - 0.5e1*_t289 - _t290*_t335 + 0.60e2*_t292 + _t333*(my_piecewise3(_t117, 0, _t331*_t76) + my_piecewise3(_t118, 0, _t206*_t332*(-0.16e2*_t139 + 0.11e2*_t278 + 0.5e1))) + 0.96e2*_t334 + 0.480e3*_t336 + _t340) + _t344*_t345 + _t344*_t346 + _t354)) - 0.12e2*_t193 - 0.3840e4*_t356 - 0.3840e4*_t357 - 0.3840e4*_t358 - 0.48e2*_t360 - 0.480e3*_t361 - _t364);
  const double d2F_dna_dnb = (0.1e1 / 0.5760e4)*_t33*(0.4e1*_hc0[0]*_hc0[1]*_t194*_t198*_t2*_t3*_t31*_t5 + 0.16e2*_hc0[0]*_hc0[1]*_t197*_t198*_t3*_t31*_t5*_t94 + 0.4e1*_hc0[0]*_hc0[1]*_t198*_t2*_t237*_t3*_t31*_t5 + 0.2160e4*_hc11[0]*_t108*_t116 + 0.2160e4*_hc11[0]*_t108*_t210 + _t1*(_t120*_t211*_t263*_t31*_t335 - 0.360e3*_t120*_t382 + 0.20e2*_t122*(_t119*_t268 + _t119*_t383 + _t266 + _t267*_t381 - _t270*_t380) - 0.360e3*_t211*_t265 + 0.4320e4*_t255*_t381 + 0.2160e4*_t261*_t380 - _t317*(0.960e3*_hc0[0]*_hc0[1]*_t127*_t3*_t5*_t94 - 0.960e3*_hc0[0]*_t156*_t212 + 0.3e1*_t1*_t60*_t61*_t68*(0.144e3*_hc2[0]*_t391*_t42 + 0.18e2*_hc3[0]*_t394 + 0.18e2*_hc4[0]*_t395 - 0.24e2*_t295 - 0.2e1*_t296*_t306 - 0.16e2*_t297 - 0.24e2*_t393 - 0.3e1*_t396 - 0.3e1*_t397) + 0.168e3*_t110*_t155*_t28*_t30*_t305*_t312*_t79 - 0.160e3*_t30*(_hc1[1]*_t375 - _t126*_t385 + _t271 - _t95*(_hc1[4]*_t98*(_t244 - 0.1e1) + _t273)) - _t304*_t389 - 0.4800e4*_t308 - 0.7680e4*_t310 - _t315*_t384 - _t389*_t390 + 0.9e1*_t60*_t61*_t68*(_t129*(_t10*_t43 - na + nb) - _t146*_t153 + _t386 + _t387*my_piecewise3(_t117, 0, _t136) + _t388*my_piecewise3(_t118, 0, _t142)) + 0.9e1*_t60*_t61*_t68*(-_t154*_t224 + _t214 + _t386 + _t387*my_piecewise3(_t117, 0, _t220) + _t388*my_piecewise3(_t118, 0, _t215))) + 0.160e3*_t34*(_hc10[1]*_t375 + _t377*_t99 + _t378) + _t355*(_t229*_t301 + 0.960e3*_t30*(_hc6[1]*_t375 + _t400*_t99 + _t401) + _t300*_t345 + _t300*_t346 + _t300*_t399 - 0.84e2*_t311*_t348 - 0.9e1*_t329 + _t341*(-0.90e2*_hc3[0]*_t394 - 0.90e2*_hc4[0]*_t395 - 0.720e3*_hc7[0]*_t391*_t42 + 0.24e2*_t334 + 0.120e3*_t336 - 0.8e1*_t337 + 0.10e2*_t338*_t45 + 0.80e2*_t339 + 0.15e2*_t396 + 0.15e2*_t397 + 0.120e3*_t407 + 0.24e2*_t408 + 0.36e2*_t81*(my_piecewise3(_t117, 0, _t231*_t409*(0.11e2*_t218 - 0.8e1)) + my_piecewise3(_t118, 0, _t172*_t409*(0.11e2*_t139 - 0.8e1)))) + _t343*_t389 + 0.11520e5*_t347 + _t349*_t384 + 0.19200e5*_t350 + _t352*_t398 + _t353*_t398 + _t389*_t406 - 0.9e1*_t405 + 0.640e3*_t68*(_hc5[1]*_t375 + _t402*_t99 + _t403)) + 0.160e3*_t36*(_t241*_t372 + _t371*_t99 + _t373) + 0.160e3*_t38*(_hc9[1]*_t375 + _t374*_t99 + _t376)) + 0.40e2*_t110*_t197*_t286*_t287*_t30*_t305*_t363*_t90 - 0.3e1*_t193 - 0.3e1*_t236 - 0.960e3*_t356 - 0.960e3*_t357 - 0.960e3*_t358 - 0.12e2*_t360 - 0.120e3*_t361 - 0.4e1*_t362 - 0.960e3*_t366 - 0.960e3*_t367 - 0.960e3*_t368 - 0.120e3*_t369 - 0.12e2*_t370);
  const double d2F_dnb2 = _t365*(0.16e2*_hc0[0]*_hc0[1]*_t198*_t2*_t237*_t3*_t31*_t5 + 0.8640e4*_hc11[0]*_t108*_t210 + _t1*(_t101*(_t202*_t371 + _t234*_t241 + _t373) + _t104*(_hc9[1]*_t410 + _t202*_t374 + _t376) + _t107*(_hc10[1]*_t410 + _t202*_t377 + _t378) + _t123*(_t266 + _t267*_t411 + _t269*_t383 - _t270*_t412) + (_t211 * _t211)*_t264 - 0.1440e4*_t211*_t382 + _t256*_t411 + _t262*_t412 + _t317*(_t212*_t301 - _t226*_t277 + _t275*(_hc1[1]*_t410 + _t202*_t385 + _t271 + _t95*(_hc1[4]*_t202 + _t272)) + _t299*(_t285*_t416 - _t291*_t418 + _t298 + 0.96e2*_t393 - 0.36e2*_t413 - 0.36e2*_t415 - _t417 + 0.12e2*_t419) + _t302*_t390 + _t316) + _t355*(_hc0[0]*_t229*_t344 + _t302*_t406 + _t321*(_hc6[1]*_t410 + _t202*_t400 + _t401) + _t325*(_hc5[1]*_t410 + _t202*_t402 + _t403) + _t341*(_t330*_t416 + _t333*(my_piecewise3(_t117, 0, _t109*_t332*(-0.16e2*_t218 + 0.11e2*_t414 + 0.5e1)) + my_piecewise3(_t118, 0, _t331*_t71)) - _t335*_t418 + _t340 + 0.480e3*_t407 + 0.96e2*_t408 - 0.180e3*_t413 - 0.180e3*_t415 - 0.5e1*_t417 + 0.60e2*_t419) + _t344*_t399 + _t354 - 0.36e2*_t405)) - 0.12e2*_t236 - _t364 - 0.3840e4*_t366 - 0.3840e4*_t367 - 0.3840e4*_t368 - 0.480e3*_t369 - 0.48e2*_t370);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
}
#endif
