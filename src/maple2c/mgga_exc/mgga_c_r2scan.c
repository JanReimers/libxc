/*
  Generated from python/mgga_exc/mgga_c_r2scan.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_r2scan
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  out[0] = f;
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  out[1] = df_dz;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  out[2] = d2f_dz2;
#endif
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3/rs;

  const double f = -_hc0[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t4;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs);
  out[2] = df_drs;
#endif
}

static inline void gga_s_total(const xc_func_type *p, double xt, double *out) {

  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t1;
  out[1] = df_dxt;
#endif
}

static inline void mgga_alpha_total_reg(const xc_func_type *p, double z, double xt, double ts0, double ts1, double eta, double *out) {

  const double _t1 = (xt * xt);
  const double _t2 = 0.5e1*eta;
  const double _t3 = z + 0.1e1;
  const double _t4 = (_t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t5 = 0.1e1 - z;
  const double _t6 = (_t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t8 = _t1*_t2 + 0.6e1*_t7*(_t4 + _t6);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = M_CBRT2;
  const double _t11 = 0.2e1*_t10;
  const double _t12 = -_t1 + _t11*_t4*ts0 + _t11*_t6*ts1;
  const double _t13 = _t12*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = 0.10e2*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _t10*_t14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (POW_1_3(_t3) * POW_1_3(_t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = (POW_1_3(_t5) * POW_1_3(_t5));
#endif

  const double f = 0.5e1*_t13;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_deta = -0.25e2*_t1*_t12/(_t8 * _t8);
  out[1] = df_deta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t15*_t6;
  out[2] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t15*_t4;
  out[3] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t14*xt*(_t13*_t2 + 0.1e1);
  out[4] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.50e2*_t9*((0.1e1 / 0.3e1)*_t10*(_t16*ts0 - _t17*ts1) + _t13*_t7*(-_t16 + _t17));
  out[5] = df_dz;
#endif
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
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
  const double _t8 = 0.029729725187999999*_t2 + 0.3497952466*_t3 + 0.016775784198*_t4 + 0.12236585478000001*rs;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = xc_log1p(_t9);
  const double _t11 = 0.00375733525*rs + 0.0337738;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.29241118113173231*_t12;
  const double _t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / 0.2e1)*(zeta * zeta * zeta * zeta);
  const double _t18 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t19 = 0.10465751433999999*_t2 + 0.43896648423000001*_t3 + 0.019436972918999998*_t4 + 0.19269083139000001*rs;
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = xc_log1p(_t20);
  const double _t22 = _t1*_t7 - 0.58482236226346462*_t12 - _t18*_t21;
  const double _t23 = _t15*_t22;
  const double _t24 = _hc0[1] - _hc1[1];
  const double _t25 = (zeta * zeta * zeta);
  const double _t26 = 0.2e1*_t25;
  const double _t27 = _t22*_t24;
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _hc0[2] + _hc1[2];
#endif
  const double _t29 = 0.0010986868383603927*_t10;
  const double _t30 = sqrt(rs);
  const double _t31 = (0.1e1 / (_t3));
  const double _t32 = 0.15698627151*_t30 + 0.219483242115*_t31 + 0.038873945837999996*rs + 0.19269083139000001;
  const double _t33 = _t20 + 0.1e1;
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = _t34/(_t19 * _t19);
  const double _t36 = _t18*_t35;
  const double _t37 = 0.044594587781999998*_t30 + 0.1748976233*_t31 + 0.033551568396000001*rs + 0.12236585478000001;
  const double _t38 = _t9 + 0.1e1;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = _t39/(_t8 * _t8);
  const double _t41 = _t37*_t40;
  const double _t42 = 0.58482236226346462*_t11;
  const double _t43 = 0.15279835421999999*_t30 + 0.23615562998999998*_t31 + 0.061303398631999996*rs + 0.22308199064000001;
  const double _t44 = _t6 + 0.1e1;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _t45/(_t5 * _t5);
  const double _t47 = _t1*_t46;
  const double _t48 = _t43*_t47 - 0.01328816518*_t7;
  const double _t49 = 0.0021973736767207854*_t10 + 0.0063885170359999997*_t21 - _t32*_t36 - _t41*_t42 + _t48;
  const double _t50 = _t17*_t49;
  const double _t51 = 0.29241118113173231*_t11;
  const double _t52 = _t41*_t51;
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = _t46*(0.0040608195402150197*_t30 + 0.0062761500389881628*_t31 + 0.0016292193742348041*rs + 0.0059287006806150681);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t54 = (0.1e1 / (_t30));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t55 = pow(rs, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t56 = _t47*(0.076399177109999994*_t54 - 0.11807781499499999*_t55 + 0.061303398631999996);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = _t1*(_t43 * _t43)/((_t44 * _t44)*(_t5 * _t5 * _t5 * _t5));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = _t40*(0.022297293890999999*_t54 - 0.08744881165*_t55 + 0.033551568396000001);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t59 = _t16*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t60 = _t1*_t43*_t45*(0.30559670843999998*_t30 + 0.47231125997999995*_t31 + 0.12260679726399999*rs + 0.44616398128000001)/(_t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t61 = (_t37 * _t37)/((_t38 * _t38)*(_t8 * _t8 * _t8 * _t8));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t62 = _t37*_t39*(0.089189175563999995*_t30 + 0.3497952466*_t31 + 0.067103136792000001*rs + 0.24473170956000001)/(_t8 * _t8 * _t8);
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t14*_t17*_t23;
  out[0] = f;
  const double df_dzeta = -_t14*(_t13*_t24 + _t17*_t27 + _t23*_t26);
  out[1] = df_dzeta;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dzeta2 = -_t14*(_t13*_t28 + _t17*_t22*_t28 + 0.6e1*_t23*(zeta * zeta) + 0.4e1*_t25*_t27);
  out[2] = d2f_dzeta2;
#endif
  const double df_drs = -_t16*_t29 + _t16*_t50 + _t16*_t52 + _t48;
  out[3] = df_drs;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs_dzeta = _t14*(_t15*_t26*_t49 - _t24*_t29 + _t24*_t50 + _t24*_t52);
  out[4] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs2 = -_t16*_t17*(-_t18*_t32*_t34*(0.31397254301999999*_t30 + 0.43896648423000001*_t31 + 0.077747891675999992*rs + 0.38538166278000002)/(_t19 * _t19 * _t19) + _t18*(_t32 * _t32)/((_t19 * _t19 * _t19 * _t19)*(_t33 * _t33)) + _t35*(0.0020058189399195128*_t30 + 0.0028043448627363804*_t31 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t36*(0.078493135754999999*_t54 - 0.1097416210575*_t55 + 0.038873945837999996) + _t40*(0.0001959819466327623*_t30 + 0.0007686308671208958*_t31 + 0.00014745066641213485*rs + 0.00053776701644602061) + _t42*_t58 - _t42*_t62 - _t53 - _t56 - _t57 + _t60 + _t61*(0.0021973736767207854*rs + 0.019751673498613801)) + 0.0021973736767207854*_t16*_t41 + _t53 + _t56 + _t57 + _t58*_t59 + _t59*_t61 - _t59*_t62 - _t60;
  out[5] = d2f_drs2;
#endif
}

static inline void mbeta(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (0.1e1 / ((0.17780000000000001*rs + 0.1e1)));

  const double f = _t1*(0.0066724550603149224*rs + 0.06672455060314922);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(-_t1*(0.0011863625097239933*rs + 0.011863625097239932) + 0.0066724550603149224);
  out[1] = df_drs;
#endif
}

static inline void w1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[6];
  f_pw(p, rs, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = 0.8e1*(M_PI * M_PI)/((_t6 * _t6 * _t6)*(0.1e1 - M_LN2));
  const double _t8 = xc_expm1(-_hc0[0]*_t7);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _t7*(_t8 + 0.1e1);
#endif

  const double f = _t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t9*(-0.3e1*_hc0[0]*(my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4)))/_t6 + _hc0[1]);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[3]*_t9;
  out[2] = df_drs;
#endif
}

static inline void r2scan_y(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[3];
  w1(p, rs, z, _hc0);
  double _hc1[2];
  mbeta(p, rs, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = (M_PI * M_PI);
  const double _t4 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t5 = _t3*_t4*(t * t);

  const double f = _t2*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.2e1*_t2*_t3*_t4*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_hc1[0]*_t5/((_hc0[0]) * (_hc0[0]));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t5*(-_hc0[2]*_t2 + _hc1[1]);
  out[3] = df_drs;
#endif
}

static inline void r2scan_elsda1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[6];
  f_pw(p, rs, z, _hc0);

  const double f = _hc0[0];
  out[0] = f;
  const double df_dz = _hc0[1];
  out[1] = df_dz;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dz2 = _hc0[2];
  out[2] = d2f_dz2;
#endif
  const double df_drs = _hc0[3];
  out[3] = df_drs;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs_dz = _hc0[4];
  out[4] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs2 = _hc0[5];
  out[5] = d2f_drs2;
#endif
}

static inline void r2scan_delsda1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[6];
  r2scan_elsda1(p, rs, z, _hc0);

  const double f = _hc0[3];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5];
  out[2] = df_drs;
#endif
}

static inline void scan_Gc(const xc_func_type *p, double z, double *out) {

  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = z - 0.1e1;
  const double _t2 = z + 0.1e1;
  const double _t3 = 2.363*_hc0[0] + 2.363*_hc1[0] - 6.726;
  const double _t4 = (z * z);
  const double _t5 = (z * z * z * z);
  const double _t6 = pow(z, 0.6e1);
  const double _t7 = pow(z, 0.8e1);
  const double _t8 = _t4 + _t5 + _t6 + _t7 + pow(z, 0.10e2) + 0.1e1;
  const double _t9 = _t3*_t8;
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = _t10*_t2;
  const double _t12 = _hc0[1] - _hc1[1];
  const double _t13 = _t1*_t12;
  const double _t14 = _t2*_t8;
  const double _t15 = 1.1815*_t14;
  const double _t16 = _t2*_t3;
  const double _t17 = _t1*_t16;
  const double _t18 = z*(0.2e1*_t4 + 0.3e1*_t5 + 0.4e1*_t6 + 0.5e1*_t7 + 0.1e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = 2.363*_t12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = 0.2e1*_t18;
#endif

  const double f = _t1*_t11;
  out[0] = f;
  const double df_dz = _t1*_t10 + _t11 + _t13*_t15 + _t17*_t18;
  out[1] = df_dz;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dz2 = _t1*_t15*(_hc0[2] + _hc1[2]) + _t1*_t19*_t8 + _t1*_t20*_t3 + 4.726*_t13*_t18*_t2 + _t14*_t19 + _t16*_t20 + _t17*(0.6e1*_t4 + 0.15e2*_t5 + 0.28e2*_t6 + 0.45e2*_t7 + 0.1e1) + _t9;
  out[2] = d2f_dz2;
#endif
}

static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);
  const double _t2 = 0.088900000000000007*_t1 + 0.12554100000000001*rs + 0.1e1;
  const double _t3 = 0.028576399999999998/_t2;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = (0.1e1 / (_t2 * _t2));

  const double f = -_t3;
  out[0] = f;
  const double df_drs = _t5*(0.0012702209800000001*_t4 + 0.0035875098324000001);
  out[1] = df_drs;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs2 = -_t5*(_t3*(0.044450000000000003*_t4 + 0.12554100000000001)*(0.088900000000000007*_t4 + 0.25108200000000003) + 0.00063511049000000003/pow(rs, 0.3e1 / 0.2e1));
  out[2] = d2f_drs2;
#endif
}

static inline void r2scan_elsda0(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  scan_Gc(p, z, _hc0);
  double _hc1[3];
  scan_eclda0(p, rs, _hc1);

  const double f = _hc0[0]*_hc1[0];
  out[0] = f;
  const double df_dz = _hc0[1]*_hc1[0];
  out[1] = df_dz;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dz2 = _hc0[2]*_hc1[0];
  out[2] = d2f_dz2;
#endif
  const double df_drs = _hc0[0]*_hc1[1];
  out[3] = df_drs;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs_dz = _hc0[1]*_hc1[1];
  out[4] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs2 = _hc0[0]*_hc1[2];
  out[5] = d2f_drs2;
#endif
}

static inline void r2scan_delsda0(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[6];
  r2scan_elsda0(p, rs, z, _hc0);

  const double f = _hc0[3];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5];
  out[2] = df_drs;
#endif
}

static inline void r2scan_d(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (_t1 * POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.5e1 / 0.3e1)*(POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -0.5e1 / 0.3e1*(POW_1_3(_t4) * POW_1_3(_t4)));
  out[1] = df_dz;
#endif
}

static inline void r2scan_dy(const xc_func_type *p, double rs, double z, double s, double *out) {
  mgga_c_r2scan_params *params = (mgga_c_r2scan_params *)(p->params);

  double _hc0[2];
  r2scan_d(p, z, _hc0);
  double _hc1[3];
  w1(p, rs, z, _hc1);
  double _hc2[6];
  r2scan_elsda1(p, rs, z, _hc2);
  double _hc3[6];
  r2scan_elsda0(p, rs, z, _hc3);
  double _hc4[3];
  r2scan_delsda1(p, rs, z, _hc4);
  double _hc5[3];
  r2scan_delsda0(p, rs, z, _hc5);
  const double _t1 = _hc2[0] - _hc3[0];
  const double _t2 = _t1*params->eta;
  const double _t3 = _hc4[0] - _hc5[0];
  const double _t4 = (0.1e1 / ((_hc0[0])));
  const double _t5 = (0.1e1 / ((_hc1[0])));
  const double _t6 = z + 0.1e1;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = 0.1e1 - z;
  const double _t10 = _t9 <= p->zeta_threshold;
  const double _t11 = my_piecewise3(_t10, _t8, (POW_1_3(_t9) * POW_1_3(_t9))) + my_piecewise3(_t7, _t8, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t12 = (s * s * s * s);
  const double _t13 = (M_PI * M_PI)*_t4*_t5*exp(-58.880459747221551*_t12)/((_t11 * _t11 * _t11)*(0.1e1 - M_LN2));
  const double _t14 = _t13*(s * s);
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = -_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = -_t3*rs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _t15*params->eta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = 9.4853644571866447*params->eta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = -0.4e1*_t16 + 0.9e1*_t17;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = 1.0539293841318493*_t19;
#endif

  const double f = -0.8e1*_t14*(1.1856705571483306*_t2 - 0.52696469206592467*_t3*rs);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t13*s*(-0.8e1*_t12*(-124.1116933575787*_t16 + 279.25131005455211*_t17) + 18.970728914373289*_t15*params->eta - 8.4314350730547947*_t16);
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t14*(-_hc0[1]*_t20*_t4 - _hc1[1]*_t20*_t5 - _t18*(_hc2[1] - _hc3[1]) + 4.2157175365273973*rs*(_hc4[1] - _hc5[1]) - 3.1617881523955482*_t19*(my_piecewise3(_t10, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t9)) + my_piecewise3(_t7, 0, (0.2e1 / 0.3e1)/POW_1_3(_t6)))/_t11);
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t14*(-1.0539293841318493*_hc1[2]*_t5*(-0.9e1*_t2 + 0.4e1*_t3*rs) + 4.2157175365273973*_hc4[0] - 4.2157175365273973*_hc5[0] - _t18*(_hc2[3] - _hc3[3]) + 4.2157175365273973*rs*(_hc4[2] - _hc5[2]));
  out[3] = df_drs;
#endif
}

static inline void r2scan_one_minus_g(const xc_func_type *p, double rs, double z, double s, double t, double *out) {

  double _hc0[4];
  r2scan_dy(p, rs, z, s, _hc0);
  double _hc1[4];
  r2scan_y(p, rs, z, t, _hc1);
  const double _t1 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(0.4e1*(-_hc0[0] + _hc1[0])));
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (_t1 + 0.1e1)/(-0.4e1*_hc0[0] + 0.4e1*_hc1[0] + 0.1e1);
#endif

  const double f = -_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -_hc0[1]*_t2;
  out[2] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t2*(_hc0[2] - _hc1[2]);
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t2*(_hc0[3] - _hc1[3]);
  out[4] = df_drs;
#endif
}

static inline void fH(const xc_func_type *p, double rs, double z, double s, double t, double *out) {

  double _hc0[5];
  r2scan_one_minus_g(p, rs, z, s, t, _hc0);
  double _hc1[3];
  w1(p, rs, z, _hc1);
  const double _t1 = _hc0[0]*_hc1[0];
  const double _t2 = xc_log1p(_t1);
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t4, _t5, (POW_1_3(_t3) * POW_1_3(_t3))) + my_piecewise3(_t7, _t5, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t9 = (0.1e1 / 0.8e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t10 = (_t8 * _t8 * _t8)*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / ((_t1 + 0.1e1)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t10*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc1[0]*_t12;
#endif

  const double f = _t10*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t13;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[2]*_t13;
  out[2] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (_t8 * _t8)*_t9*(_t11*_t8*(_hc0[0]*_hc1[1] + _hc0[3]*_hc1[0]) + 0.3e1*_t2*(my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6))));
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t12*(_hc0[0]*_hc1[2] + _hc0[4]*_hc1[0]);
  out[4] = df_drs;
#endif
}

static inline void scan_one_minus_g_infty(const xc_func_type *p, double s, double *out) {

  const double _t1 = 0.5121034105050326*(s * s);
  const double _t2 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t1));

  const double f = -_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.2560517052525163*s*(_t2 + 0.1e1)/(_t1 + 0.1e1);
  out[1] = df_ds;
#endif
}

static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[2];
  scan_one_minus_g_infty(p, s, _hc0);
  double _hc1[3];
  scan_eclda0(p, rs, _hc1);
  const double _t1 = xc_expm1(-34.99391105947565*_hc1[0]);
  const double _t2 = _hc0[0]*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / ((_t2 + 0.1e1)));
#endif

  const double f = 0.028576399999999998*xc_log1p(_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.028576399999999998*_hc0[1]*_t1*_t3;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.99999999999999989*_hc0[0]*_hc1[1]*_t3*(_t1 + 0.1e1);
  out[2] = df_drs;
#endif
}

static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[3];
  scan_H0(p, rs, s, _hc0);
  double _hc1[3];
  scan_eclda0(p, rs, _hc1);
  double _hc2[3];
  scan_Gc(p, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];

  const double f = _hc2[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1]*_hc2[0];
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[1]*_t1;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[0]*(_hc0[2] + _hc1[1]);
  out[3] = df_drs;
#endif
}

static inline void rscan_f_alpha_large(const xc_func_type *p, double a, double *out) {

  const double _t1 = a - 0.1e1;
  const double _t2 = exp(-1.5/_t1);

  const double f = -0.69999999999999996*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -1.0499999999999998*_t2/(_t1 * _t1);
  out[1] = df_da;
#endif
}

static inline void r2scan_f_alpha_neg(const xc_func_type *p, double a, double *out) {

  const double _t1 = (0.1e1 / ((a - 0.1e1)));
  const double _t2 = _t1*a;
  const double _t3 = exp(0.64000000000000001*_t2);

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.64000000000000001*_t1*_t3*(_t2 - 0.1e1);
  out[1] = df_da;
#endif
}

static inline void r2scan_ec1(const xc_func_type *p, double rs, double z, double s, double t, double *out) {

  double _hc0[5];
  fH(p, rs, z, s, t, _hc0);
  double _hc1[6];
  f_pw(p, rs, z, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[2];
  out[2] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[3] + _hc1[1];
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[4] + _hc1[3];
  out[4] = df_drs;
#endif
}

static inline void r2scan_ec0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[4];
  scan_e0(p, rs, z, s, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1];
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[2];
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3];
  out[3] = df_drs;
#endif
}

static inline void r2scan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {
  mgga_c_r2scan_params *params = (mgga_c_r2scan_params *)(p->params);

  double _hc0[2];
  gga_s_total(p, xt, _hc0);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = pow(rs, -0.1e1 / 0.2e1);
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t4, _t5, (POW_1_3(_t3) * POW_1_3(_t3))) + my_piecewise3(_t7, _t5, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t1*_t2*_t9;
  const double _t11 = (0.1e1 / 0.4e1)*xt;
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = _t2*(my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6)))/(_t8 * _t8);
#endif
  double _hc1[5];
  r2scan_ec1(p, rs, z, _hc0[0], _t10*_t11, _hc1);
  double _hc2[4];
  r2scan_ec0(p, rs, z, _hc0[0], _hc2);
  double _hc3[6];
  mgga_alpha_total_reg(p, z, xt, ts0, ts1, params->eta, _hc3);
  const double _t12 = _hc3[0] > 0;
  const double _t13 = _hc3[0] > 2.5;
  const double _t14 = _hc1[0] - _hc2[0];
  const double _t15 = _hc3[0] <= 0;
  const double _t16 = _hc3[0] <= 2.5;
  const double _t17 = my_piecewise3(_t13, 2.5, _hc3[0]);
  const double _t18 = (_t17 * _t17);
  const double _t19 = (_t17 * _t17 * _t17);
  const double _t20 = (_t17 * _t17 * _t17 * _t17);
  const double _t21 = pow(_t17, 0.5e1);
  const double _t22 = pow(_t17, 0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = -0.87039999999999995*_t17 - 4.6070568136469996*_t18 + 12.2462410087*_t19 - 9.578551181029999*_t20 + 3.1013068102319998*_t21 - 0.36294215854400003*_t22 - 0.64000000000000001;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = _hc0[1]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = _hc1[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _hc1[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = _t28*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = _t30*_t9/pow(rs, 0.3e1 / 0.2e1);
#endif
  double _hc4[2];
  r2scan_f_alpha_neg(p, my_piecewise3(_t12, 0, _hc3[0]), _hc4);
  double _hc5[2];
  rscan_f_alpha_large(p, my_piecewise3(_t13, _hc3[0], 2.5), _hc5);
  const double _t23 = my_piecewise5(_t15, _hc4[0], _t16, -0.051848879792000001*pow(_t17, 0.7e1) - 0.64000000000000001*_t17 - 0.43519999999999998*_t18 - 1.5356856045489999*_t19 + 3.0615602521750001*_t20 - 1.9157102362059999*_t21 + 0.51688446837199997*_t22 + 0.1e1, _hc5[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = (0.1e1 / 0.4e1)*_t23;
#endif

  const double f = _hc1[0] - _t14*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = -_t14*my_piecewise5(_t15, _hc4[1]*my_piecewise3(_t12, 0, _hc3[2]), _t16, _t24*my_piecewise3(_t13, 0, _hc3[2]), _hc5[1]*my_piecewise3(_t13, _hc3[2], 0));
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = -_t14*my_piecewise5(_t15, _hc4[1]*my_piecewise3(_t12, 0, _hc3[3]), _t16, _t24*my_piecewise3(_t13, 0, _hc3[3]), _hc5[1]*my_piecewise3(_t13, _hc3[3], 0));
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t14*my_piecewise5(_t15, _hc4[1]*my_piecewise3(_t12, 0, _hc3[4]), _t16, _t24*my_piecewise3(_t13, 0, _hc3[4]), _hc5[1]*my_piecewise3(_t13, _hc3[4], 0)) + _t25 + (0.1e1 / 0.4e1)*_t26 - _t27*(-0.4e1*_hc0[1]*_hc2[1] + 0.4e1*_t25 + _t26);
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[3] - _t11*_t28*_t29 - _t14*my_piecewise5(_t15, _hc4[1]*my_piecewise3(_t12, 0, _hc3[5]), _t16, _t24*my_piecewise3(_t13, 0, _hc3[5]), _hc5[1]*my_piecewise3(_t13, _hc3[5], 0)) - _t27*(0.4e1*_hc1[3] - 0.4e1*_hc2[2] - _t29*_t30);
  out[6] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[4] + (0.1e1 / 0.8e1)*_t23*(-0.8e1*_hc1[4] + 0.8e1*_hc2[3] + _t31) - 0.1e1 / 0.8e1*_t31;
  out[7] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_r2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_c_r2scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = (M_PI * M_PI);
  const double _t10 = 0.1e1 - M_LN2;
  const double _t11 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t12 = my_piecewise3(_t11, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t13 = (_t12 * _t12 * _t12);
  const double _t14 = (0.1e1 / (_t10));
  double _hc0[6];
  f_pw(p, _t2, 0, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, 0, _hc1);
  double _hc2[2];
  gga_s_total(p, _t3, _hc2);
  double _hc3[3];
  scan_H0(p, _t2, _hc2[0], _hc3);
  double _hc4[3];
  scan_eclda0(p, _t2, _hc4);
  double _hc5[2];
  mbeta(p, _t2, _hc5);
  double _hc6[6];
  r2scan_elsda1(p, _t2, 0, _hc6);
  double _hc7[3];
  r2scan_delsda1(p, _t2, 0, _hc7);
  double _hc8[6];
  mgga_alpha_total_reg(p, 0, _t3, _t4, _t4, params->eta, _hc8);
  double _hc9[2];
  r2scan_f_alpha_neg(p, my_piecewise3(_hc8[0] > 0, 0, _hc8[0]), _hc9);
  const double _t5 = 1.0*_hc8[0] - 2.5;
  const double _t6 = _t5 > 0;
  const double _t7 = my_piecewise3(_t6, 2.5, _hc8[0]);
  const double _t8 = 2.363*_hc1[0] - 3.363;
  const double _t15 = xc_expm1(-_hc0[0]*_t14*_t9/_t13);
  const double _t16 = -_t8;
  const double _t17 = _hc0[0] + _t10*_t13*xc_log1p(-_t15*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*_t14*(-6.3235763047910964*((_hc2[0]) * (_hc2[0]))*_t9*(-0.2e1*_t1*(_hc4[1]*_t16 - _hc7[0]) + 0.9e1*params->eta*(_hc4[0]*_t16 - _hc6[0]))*exp(-58.880459747221551*((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0])))/(_t12*my_piecewise3(_t11, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) + (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc5[0]*gaa/(na * na * POW_1_3(na)))/((_t12 * _t12)*_t15))))/_t9;
  double _hc10[2];
  rscan_f_alpha_large(p, my_piecewise3(_t6, _hc8[0], 2.5), _hc10);

  const double zk = _t17 - (_t17 + _t8*(_hc3[0] + _hc4[0]))*my_piecewise5(_hc8[0] <= 0, _hc9[0], _t5 <= 0, -0.051848879792000001*pow(_t7, 0.7e1) + 0.51688446837199997*pow(_t7, 0.6e1) - 1.9157102362059999*pow(_t7, 0.5e1) + 3.0615602521750001*(_t7 * _t7 * _t7 * _t7) - 1.5356856045489999*(_t7 * _t7 * _t7) - 0.43519999999999998*(_t7 * _t7) - 0.64000000000000001*_t7 + 0.1e1, _hc10[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_r2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_c_r2scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10/(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = _t11*ta;
  const double _t27 = (M_PI * M_PI);
  const double _t28 = 0.1e1 - M_LN2;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t31 = my_piecewise3(_t30, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t32 = (_t31 * _t31 * _t31);
  const double _t33 = _t29/_t32;
  const double _t34 = _t27*_t33;
  const double _t36 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t37 = (M_PI * M_PI * M_CBRTPI);
  const double _t38 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t43 = (0.1e1 / (_t31));
  const double _t45 = (0.1e1 / ((my_piecewise3(_t30, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1))));
  const double _t54 = (0.1e1 / (_t27));
  const double _t55 = _t28*_t32*_t54;
  const double _t61 = 0.5e1*_t1*_t10*ta;
  const double _t73 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t76 = 0.3e1*M_CBRT2*_t38*gaa;
  const double _t77 = (0.1e1 / (na));
  const double _t78 = _t7*_t77;
  const double _t87 = (0.1e1 / (_t7));
  double _hc0[6];
  f_pw(p, _t6, 0, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, 0, _hc1);
  double _hc2[2];
  gga_s_total(p, _t9, _hc2);
  double _hc3[3];
  scan_H0(p, _t6, _hc2[0], _hc3);
  double _hc4[3];
  scan_eclda0(p, _t6, _hc4);
  double _hc5[2];
  mbeta(p, _t6, _hc5);
  double _hc6[6];
  r2scan_elsda1(p, _t6, 0, _hc6);
  double _hc7[3];
  r2scan_delsda1(p, _t6, 0, _hc7);
  double _hc8[6];
  mgga_alpha_total_reg(p, 0, _t9, _t12, _t12, params->eta, _hc8);
  const double _t13 = _hc8[0] > 0;
  const double _t14 = 1.0*_hc8[0] - 2.5;
  const double _t15 = _t14 > 0;
  const double _t16 = _hc8[0] <= 0;
  const double _t17 = _t14 <= 0;
  const double _t18 = my_piecewise3(_t15, 2.5, _hc8[0]);
  const double _t19 = (_t18 * _t18);
  const double _t20 = (_t18 * _t18 * _t18);
  const double _t21 = (_t18 * _t18 * _t18 * _t18);
  const double _t22 = pow(_t18, 0.5e1);
  const double _t23 = pow(_t18, 0.6e1);
  const double _t25 = _hc3[0] + _hc4[0];
  const double _t26 = 2.363*_hc1[0] - 3.363;
  const double _t35 = xc_expm1(-_hc0[0]*_t34);
  const double _t39 = -_t26;
  const double _t40 = _hc4[1]*_t39;
  const double _t41 = -0.2e1*_t5*(-_hc7[0] + _t40) + 0.9e1*params->eta*(_hc4[0]*_t39 - _hc6[0]);
  const double _t42 = 6.3235763047910964*_t41;
  const double _t44 = ((_hc2[0]) * (_hc2[0]));
  const double _t46 = exp(-58.880459747221551*((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0])));
  const double _t47 = _t44*_t45*_t46;
  const double _t48 = _t27*_t43*_t47;
  const double _t49 = (0.1e1 / (_t35));
  const double _t50 = _t29*_t49;
  const double _t51 = _t50/(_t31 * _t31);
  const double _t52 = (0.1e1 / 0.12e2)*_t51;
  const double _t53 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t52*(_hc5[0]*_t36*_t37*_t38*gaa - _t42*_t48)));
  const double _t56 = _hc0[0] + _t55*xc_log1p(-_t35*_t53);
  const double _t57 = _t25*_t26 + _t56;
  const double _t59 = 0.4e1*_hc0[3];
  const double _t60 = _t4*_t59;
  const double _t62 = -0.1e1 / 0.3e1*_t38*(_hc8[2]*_t61 + _hc8[3]*_t61 + 0.4e1*_hc8[4]*_t7);
  const double _t63 = -0.87039999999999995*_t18 - 4.6070568136469996*_t19 + 12.2462410087*_t20 - 9.578551181029999*_t21 + 3.1013068102319998*_t22 - 0.36294215854400003*_t23 - 0.64000000000000001;
  const double _t64 = _hc5[0]*_t36*_t37;
  const double _t65 = _t64*gaa;
  const double _t66 = _t38*_t65;
  const double _t67 = -_t41;
  const double _t68 = 6.3235763047910964*_t67;
  const double _t69 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t52*(_t48*_t68 + _t66)));
  const double _t70 = _t35*_t69;
  const double _t71 = _hc0[0] - _t25*_t39 + _t55*xc_log1p(-_t70);
  const double _t72 = _t35 + 0.1e1;
  const double _t74 = _t34*_t47*_t49;
  const double _t75 = _t51*_t66 + 0.12e2;
  const double _t79 = _hc2[1]*_t27*_t43*_t45*_t46;
  const double _t80 = pow(_hc2[0], 0.5e1);
  const double _t81 = _hc0[3]*_t72;
  const double _t82 = (0.1e1 / ((_t70 - 0.1e1)));
  const double _t83 = _t31*_t54*_t82;
  const double _t84 = _t83*(_t2*_t43*_t59*_t69*_t72*_t73 - (_t69 + 0.1e1)*(-101.17722087665753*_hc2[0]*_t67*_t78*_t79 + 11914.722562327557*_hc2[1]*_t27*_t43*_t45*_t46*_t67*_t7*_t77*_t80 - (M_PI * M_PI * M_PI * M_PI)*_hc5[0]*_t33*_t49*_t76*_t81 - _hc5[1]*_t27*_t76 + 0.72e2*_t2*_t43*_t44*_t45*_t46*_t73*(0.35130979471061646*_hc7[0] + 0.17565489735530823*_t1*_t2*_t3*(-_hc4[2]*_t39 + _hc7[2]) - 0.35130979471061646*_t40 - 0.79044703809888706*params->eta*(_hc6[3] - _t40)) - 6.3235763047910956*(M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t2*_t47*_t50*_t67*_t81/(_t31 * _t31 * _t31 * _t31) - 0.14e2*_t65/(na * na))/(_t68*_t74 + _t75));
  const double _t85 = _hc2[1]*_hc3[1];
  const double _t88 = (0.1e1 / 0.2e1)*_hc8[4]*_t8*_t87;
  const double _t89 = (0.1e1 / ((-_t42*_t74 + _t75)));
  const double _t90 = _t53 + 0.1e1;
  const double _t91 = _t79*_t87;
  const double _t92 = -_hc2[0]*_t42*_t91 + 744.67016014547221*_t41*_t80*_t91 + _t64*_t77;
  const double _t93 = _t11*(_hc8[2] + _hc8[3]);
  double _hc9[2];
  r2scan_f_alpha_neg(p, my_piecewise3(_t13, 0, _hc8[0]), _hc9);
  double _hc10[2];
  rscan_f_alpha_large(p, my_piecewise3(_t15, _hc8[0], 2.5), _hc10);
  const double _t24 = my_piecewise5(_t16, _hc9[0], _t17, -0.051848879792000001*pow(_t18, 0.7e1) - 0.64000000000000001*_t18 - 0.43519999999999998*_t19 - 1.5356856045489999*_t20 + 3.0615602521750001*_t21 - 1.9157102362059999*_t22 + 0.51688446837199997*_t23 + 0.1e1, _hc10[0]);
  const double _t58 = -_t24*_t57 + _t56;
  const double _t86 = _t24*_t8;

  const double zk = _t58;
  const double dF_dna = _t58 - 0.1e1 / 0.24e2*na*(_t60*_t8 + 0.24e2*_t71*my_piecewise5(_t16, _hc9[1]*my_piecewise3(_t13, 0, _t62), _t17, _t63*my_piecewise3(_t15, 0, _t62), _hc10[1]*my_piecewise3(_t15, _t62, 0)) - _t8*_t84 - _t86*(0.4e1*_t26*(_hc3[2]*_t4 + _hc4[1]*_t4 + 0.8e1*_t78*_t85) + _t60 - _t84));
  const double dF_dgaa = -na*(_t71*my_piecewise5(_t16, _hc9[1]*my_piecewise3(_t13, 0, _t88), _t17, _t63*my_piecewise3(_t15, 0, _t88), _hc10[1]*my_piecewise3(_t15, _t88, 0)) + (0.1e1 / 0.4e1)*_t8*_t83*_t89*_t90*_t92 - 0.1e1 / 0.4e1*_t86*(-0.2e1*_t26*_t85*_t87 + _t31*_t54*_t82*_t89*_t90*_t92));
  const double dF_dla = 0;
  const double dF_dta = -_t57*na*my_piecewise5(_t16, _hc9[1]*my_piecewise3(_t13, 0, _t93), _t17, _t63*my_piecewise3(_t15, 0, _t93), _hc10[1]*my_piecewise3(_t15, _t93, 0));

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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_r2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_c_r2scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  double _hc0[8];
  r2scan_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), 0, 0, ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_r2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_c_r2scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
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
  double _hc0[8];
  r2scan_f(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, 0, 0, _t8*ta, _t9*tb, _hc0);
  const double _t10 = 0.6e1*_hc0[6]*_t4;
  const double _t11 = 0.8e1*_hc0[5]*_t7/(_t1 * _t1 * POW_1_3(_t1)) + _hc0[7]*_t3*_t6;
  const double _t13 = _hc0[5]*_t2/_t7;
  const double _t14 = (0.1e1 / 0.2e1)*_t13;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t12*(0.10e2*_hc0[2]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) - _t10*(0.1e1 - _t5) + _t11);
  const double dF_dnb = _hc0[0] - _t12*(0.10e2*_hc0[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t10*(_t5 + 0.1e1) + _t11);
  const double dF_dgaa = _t14;
  const double dF_dgab = _t13;
  const double dF_dgbb = _t14;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[2]*_t1*_t8;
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
