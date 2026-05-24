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

  double _hc0[6];
  pmgb_ec_LR(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[6];
  pmgb_ec_LR(p, (0.1e1 / 0.2e1)*_t1, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[3]*_t1;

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  double _hc0[6];
  pmgb_ec_LR(p, (0.1e1 / 0.2e1)*_t5, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[3]*_t5;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t4*(-0.4e1*_hc0[3] + _hc0[5]*_t1*_t2*_t3)/(na * POW_1_3(na));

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
  double _hc0[6];
  pmgb_ec_LR(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, _hc0);

  const double zk = _hc0[0];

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t3*(na - nb);
  const double _t7 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[6];
  pmgb_ec_LR(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t4, _hc0);
  const double _t5 = _hc0[3]*_t2/(_t1 * POW_1_3(_t1));
  const double _t6 = 0.6e1*_hc0[1]*_t3;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t7*(_t5 + _t6*(_t4 - 0.1e1));
  const double dF_dnb = _hc0[0] - _t7*(_t5 + _t6*(_t4 + 0.1e1));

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2/(_t1 * POW_1_3(_t1));
  const double _t8 = _t5 - 0.1e1;
  const double _t11 = (0.1e1 / 0.6e1)*_t1;
  const double _t12 = _t5 + 0.1e1;
  const double _t16 = -_t8;
  const double _t20 = 0.6e1*_t4;
  const double _t23 = _t16*_t20;
  const double _t24 = _t12*_t20;
  double _hc0[6];
  pmgb_ec_LR(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t5, _hc0);
  const double _t7 = _hc0[3]*_t6;
  const double _t9 = _hc0[1]*_t4;
  const double _t10 = _t8*_t9;
  const double _t13 = _t12*_t9;
  const double _t14 = (0.1e1 / 0.3e1)*_t7;
  const double _t15 = 0.8e1*_hc0[3]*_t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t17 = 0.72e2*_hc0[1];
  const double _t18 = _t17/(_t1 * _t1);
  const double _t19 = _hc0[5]*_t6;
  const double _t21 = _hc0[4]*_t20;
  const double _t22 = _hc0[4]*_t6;
  const double _t25 = _hc0[2]*_t24 + _t22;
  const double _t26 = _t15 + _t6*(_t12*_t21 + _t19);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t11*(0.6e1*_t10 + _t7);
  const double dF_dnb = _hc0[0] - _t11*(0.6e1*_t13 + _t7);
  const double d2F_dna2 = -0.1e1 / 0.36e2*_t1*(-_t15 + _t16*_t18 - _t23*(_hc0[2]*_t23 - _t22) + _t6*(-_t19 + _t21*(-_t3*_t4 + 0.1e1))) - 0.2e1*_t10 - _t14;
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*(_t20*_t25*_t8 + _t26 + _t17*_t3/(_t1 * _t1 * _t1)) - _t10 - _t13 - _t14;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t12*_t18 + _t24*_t25 + _t26) - 0.2e1*_t13 - _t14;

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
