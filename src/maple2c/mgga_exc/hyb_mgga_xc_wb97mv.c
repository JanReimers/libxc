/*
  Generated from python/mgga_exc/hyb_mgga_xc_wb97mv.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_mgga_xc_wb97mv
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

static inline void att_erf_aux1(const xc_func_type *p, double a, double *out) {
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = exp(-0.1e1 / 0.4e1*_t1);

  const double f = sqrt(M_PI)*erf((0.1e1 / 0.2e1)/a);
  const double df_da = -_t1*_t2;
  const double d2f_da2 = _t2*(0.2e1 - 0.1e1 / 0.2e1*_t1)/(a * a * a);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void att_erf_aux2(const xc_func_type *p, double a, double *out) {
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = exp(-0.1e1 / 0.4e1*_t1);

  const double f = _t2 - 0.1e1;
  const double df_da = (0.1e1 / 0.2e1)*_t2/(a * a * a);
  const double d2f_da2 = (0.1e1 / 0.4e1)*_t2*(_t1 - 0.6e1)/(a * a * a * a);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void att_erf_aux3(const xc_func_type *p, double a, double *out) {
  double _hc0[3];
  att_erf_aux2(p, a, _hc0);
  const double _t1 = (a * a);
  const double _t2 = 0.2e1*_hc0[0];
  const double _t3 = _hc0[1]*a;

  const double f = _t1*_t2 + 0.1e1 / 0.2e1;
  const double df_da = 0.2e1*a*(_t2 + _t3);
  const double d2f_da2 = 0.2e1*_hc0[2]*_t1 + 0.2e1*_t2 + 0.8e1*_t3;

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf0(const xc_func_type *p, double a, double *out) {
  double _hc0[3];
  att_erf_aux3(p, a, _hc0);
  double _hc1[3];
  att_erf_aux2(p, a, _hc1);
  double _hc2[3];
  att_erf_aux1(p, a, _hc2);
  const double _t1 = 0.2e1*a;
  const double _t2 = _hc2[0] - _t1*(_hc0[0] - _hc1[0]);
  const double _t3 = _hc0[1] - _hc1[1];

  const double f = -0.8e1 / 0.3e1*_t2*a + 0.1e1;
  const double df_da = -0.8e1 / 0.3e1*_t2 - 0.8e1 / 0.3e1*a*(-0.2e1*_hc0[0] + 0.2e1*_hc1[0] + _hc2[1] - _t1*_t3);
  const double d2f_da2 = (0.32e2 / 0.3e1)*_hc0[0] - 0.32e2 / 0.3e1*_hc1[0] - 0.16e2 / 0.3e1*_hc2[1] + (0.32e2 / 0.3e1)*_t3*a - 0.8e1 / 0.3e1*a*(-0.4e1*_hc0[1] + 0.4e1*_hc1[1] + _hc2[2] - _t1*(_hc0[2] - _hc1[2]));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf(const xc_func_type *p, double a, double *out) {
  const double _t1 = a > 1.3500000000000001;
  const double _t2 = a >= 1.3500000000000001;
  const double _t3 = my_piecewise3(_t1, a, 1.3500000000000001);
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = pow(_t3, -0.12e2);
  const double _t6 = pow(_t3, -0.10e2);
  const double _t7 = pow(_t3, -0.8e1);
  const double _t8 = pow(_t3, -0.6e1);
  const double _t9 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t10 = 0.1001e4*_t5;
  const double _t11 = 0.1123200e7*_t7;
  const double _t12 = 0.711659520e9*_t9;
  const double _t13 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = (0.1e1 / 0.3188234649600e13)*_t14;
  const double _t16 = my_piecewise3(_t1, 0, 0.1e1);
  const double _t17 = my_piecewise3(_t1, 0, 0);
  const double _t18 = (_t13 * _t13);
  double _hc0[3];
  attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.6376469299200e13)*_t4*(-0.6642155520e10*_t4 + 0.143e3*_t5 - 0.5940e4*_t6 + 0.224640e6*_t7 - 0.7687680e7*_t8 + 0.237219840e9*_t9 + 0.177124147200e12), _hc0[0]);
  const double df_da = my_piecewise3(_t2, _t13*_t15*(-_t10 - _t11 - _t12 + 0.13284311040e11*_t4 + 0.35640e5*_t6 + 0.30750720e8*_t8 - 0.177124147200e12), _hc0[1]*_t16);
  const double d2f_da2 = my_piecewise3(_t2, _t15*(-_t10*_t17 - _t11*_t17 - _t12*_t17 - 0.66421555200e11*_t14*_t18 + 0.13284311040e11*_t17*_t4 + 0.35640e5*_t17*_t6 + 0.30750720e8*_t17*_t8 - 0.177124147200e12*_t17 + 0.531372441600e12*_t18/_t3 + 0.4981616640e10*_t18/pow(_t3, 0.5e1) - 0.276756480e9*_t18/pow(_t3, 0.7e1) + 0.12355200e8*_t18/pow(_t3, 0.9e1) - 0.463320e6*_t18/pow(_t3, 0.11e2) + 0.15015e5*_t18/pow(_t3, 0.13e2)), _hc0[1]*_t17 + _hc0[2]*(_t16 * _t16));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void lda_x_erf_spin(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = my_piecewise3(_t4, POW_1_3(p->zeta_threshold), POW_1_3(_t3));
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t2*_t6*p->cam_omega;
  const double _t8 = (0.1e1 / (rs));
  const double _t11 = M_CBRT3/M_CBRTPI;
  const double _t12 = _t11*_t2;
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t15 = my_piecewise3(_t4, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t16 = (0.1e1 / (_t5 * _t5));
  const double _t17 = (0.1e1 / 0.16e2)*_t12;
  const double _t18 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t19 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t24 = (0.1e1 / 0.32e2)*_t11;
  double _hc0[3];
  attenuation_erf(p, (0.1e1 / 0.6e1)*M_CBRT3*_t1*_t7*rs, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, z, _hc1);
  const double _t9 = POW_1_3(0.6e1)*_hc0[0];
  const double _t10 = _t8*_t9;
  const double _t13 = 0.3e1*_t10;
  const double _t20 = _hc0[1]*_t14;
  const double _t21 = _t20*p->cam_omega;
  const double _t22 = _hc1[0]*(_t15 * _t15);
  const double _t23 = _hc0[2]*_t1*((p->cam_omega) * (p->cam_omega))/M_PI;
  const double _t25 = _hc1[0]*_t8;
  const double _t26 = _t2*_t9/(rs * rs);

  const double f = -0.3e1 / 0.16e2*_hc1[0]*_t10*_t12;
  const double df_dz = _t17*(_hc0[1]*_hc1[0]*_t14*_t15*_t16*_t2*p->cam_omega - _hc1[1]*_t13);
  const double d2f_dz2 = _t24*(0.2e1*_hc0[1]*_hc1[0]*_t14*_t16*_t18*p->cam_omega*my_piecewise3(_t4, 0, -(0.2e1 / 0.9e1)/(_t3 * POW_1_3(_t3) * POW_1_3(_t3))) + 0.4e1*_hc0[1]*_hc1[1]*_t14*_t15*_t16*_t18*p->cam_omega - 0.6e1*_hc1[2]*_t10*_t2 - 0.4e1*_t18*_t19*_t21*_t22 - _t22*_t23*rs/(_t5 * _t5 * _t5 * _t5));
  const double df_drs = _t17*_t25*(_t13 - _t20*_t7);
  const double d2f_drs_dz = _t24*(_hc1[0]*_t15*_t19*_t23 - 0.2e1*_hc1[1]*_t18*_t21*_t6*_t8 + 0.6e1*_hc1[1]*_t26);
  const double d2f_drs2 = _t24*_t25*(0.4e1*_hc0[1]*_t14*_t18*_t6*_t8*p->cam_omega - _t16*_t23 - 0.12e2*_t26);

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

static inline void b97mv_ux(const xc_func_type *p, double mgamma, double x, double *out) {
  const double _t1 = (x * x);
  const double _t2 = _t1*mgamma;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = _t5 - 0.1e1;
  const double _t7 = -_t4*_t6;
  const double _t8 = (x * x * x * x)/(_t3 * _t3);
  const double _t9 = _t8*(mgamma * mgamma);
  const double _t10 = 0.2e1*_t4;

  const double f = _t5;
  const double df_dx = 0.2e1*_t7*mgamma*x;
  const double d2f_dx2 = _t10*mgamma*(-0.5e1*_t5 + 0.4e1*_t9 + 0.1e1);
  const double df_dmgamma = _t1*_t7;
  const double d2f_dmgamma_dx = _t10*x*(-0.3e1*_t5 + 0.2e1*_t9 + 0.1e1);
  const double d2f_dmgamma2 = 0.2e1*_t6*_t8;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = df_dmgamma;
  out[4] = d2f_dmgamma_dx;
  out[5] = d2f_dmgamma2;
}

static inline void b97mv_ux_ss(const xc_func_type *p, double mgamma, double x, double *out) {
  double _hc0[6];
  b97mv_ux(p, mgamma, x, _hc0);

  const double f = _hc0[0];
  const double df_dx = _hc0[1];
  const double d2f_dx2 = _hc0[2];
  const double df_dmgamma = _hc0[3];
  const double d2f_dmgamma_dx = _hc0[4];
  const double d2f_dmgamma2 = _hc0[5];

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = df_dmgamma;
  out[4] = d2f_dmgamma_dx;
  out[5] = d2f_dmgamma2;
}

static inline void b97mv_ux_os(const xc_func_type *p, double mgamma, double x, double *out) {
  double _hc0[6];
  b97mv_ux(p, mgamma, x, _hc0);

  const double f = _hc0[0];
  const double df_dx = _hc0[1];
  const double d2f_dx2 = _hc0[2];
  const double df_dmgamma = _hc0[3];
  const double d2f_dmgamma_dx = _hc0[4];
  const double d2f_dmgamma2 = _hc0[5];

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = df_dmgamma;
  out[4] = d2f_dmgamma_dx;
  out[5] = d2f_dmgamma2;
}

static inline void b97mv_wx_ss(const xc_func_type *p, double t, double dummy, double *out) {
  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t2 = (0.3e1 / 0.10e2)*_t1;
  const double _t3 = 0.10e2*t;
  const double _t4 = 0.3e1*_t1;
  const double _t5 = _t3 + _t4;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t6*(_t3 - _t4) - 0.1e1;

  const double f = -(-_t2 + t)/(_t2 + t);
  const double df_ddummy = 0;
  const double d2f_ddummy2 = 0;
  const double df_dt = 0.10e2*_t6*_t7;
  const double d2f_dt_ddummy = 0;
  const double d2f_dt2 = -0.200e3*_t7/(_t5 * _t5);

  out[0] = f;
  out[1] = df_ddummy;
  out[2] = d2f_ddummy2;
  out[3] = df_dt;
  out[4] = d2f_dt_ddummy;
  out[5] = d2f_dt2;
}

static inline void b97mv_wx_os(const xc_func_type *p, double ts0, double ts1, double *out) {
  const double _t1 = 0.2e1*ts0*ts1;
  const double _t2 = ts0 + ts1;
  const double _t3 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t4 = (0.3e1 / 0.10e2)*_t2*_t3;
  const double _t5 = 0.20e2*ts0;
  const double _t6 = _t5*ts1;
  const double _t7 = 0.3e1*_t3;
  const double _t8 = _t2*_t7;
  const double _t9 = _t6 + _t8;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t5 + _t7;
  const double _t12 = _t6 - _t8;
  const double _t13 = _t10*_t12;
  const double _t14 = _t11*_t13 - _t5 + _t7;
  const double _t15 = 0.2e1/(_t9 * _t9);
  const double _t16 = _t11*_t15;
  const double _t17 = 0.20e2*ts1;
  const double _t18 = _t17 + _t7;
  const double _t19 = _t13*_t18 - _t17 + _t7;
  const double _t20 = -_t7;

  const double f = -(_t1 - _t4)/(_t1 + _t4);
  const double df_dts1 = _t10*_t14;
  const double d2f_dts12 = -_t14*_t16;
  const double df_dts0 = _t10*_t19;
  const double d2f_dts0_dts1 = _t10*(_t10*_t11*(_t17 + _t20) + _t10*_t18*(_t20 + _t5) - _t12*_t16*_t18 + 0.20e2*_t13 - 0.20e2);
  const double d2f_dts02 = -_t15*_t18*_t19;

  out[0] = f;
  out[1] = df_dts1;
  out[2] = d2f_dts12;
  out[3] = df_dts0;
  out[4] = d2f_dts0_dts1;
  out[5] = d2f_dts02;
}

static inline void b97mv_fpar(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {
  hyb_mgga_xc_wb97_mv_params *params = (hyb_mgga_xc_wb97_mv_params *)(p->params);
  double _hc0[6];
  b97mv_ux_ss(p, 0.20000000000000001, xs0, _hc0);
  double _hc1[6];
  b97mv_wx_ss(p, ts0, 0, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t4 = my_piecewise3(_t2, _t3, (0.1e1 / (POW_1_3(_t1))));
  const double _t5 = M_CBRT2;
  const double _t6 = _t5*rs;
  const double _t7 = _t4*_t6;
  const double _t8 = z - 0.1e1;
  const double _t9 = -_t8;
  const double _t10 = _t9 <= p->zeta_threshold;
  const double _t11 = my_piecewise3(_t10, _t3, (0.1e1 / (POW_1_3(_t9))));
  const double _t12 = _t11*_t6;
  const double _t13 = ((_hc1[0]) * (_hc1[0]));
  const double _t14 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t15 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*params->c_ss[4];
  const double _t16 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*params->c_ss[1] + _hc1[0]*params->c_ss[2] + _t13*params->c_ss[3] + _t14*_t15 + params->c_ss[0];
  const double _t17 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t18 = _t2 || _t1*_t17 <= p->dens_threshold;
  const double _t19 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t26 = _t10 || -_t17*_t8 <= p->dens_threshold;
  const double _t27 = my_piecewise3(_t10, p->zeta_threshold, _t9);
  const double _t30 = 0.2e1*params->c_ss[3];
  const double _t33 = 0.4e1*params->c_ss[4];
  const double _t37 = 0.12e2*params->c_ss[4];
  const double _t38 = _hc1[0]*_t30;
  const double _t39 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t40 = _t14*_t33*_t39;
  const double _t41 = _hc1[3]*(_t38 + _t40 + params->c_ss[2]);
  const double _t42 = ((_hc1[3]) * (_hc1[3]));
  const double _t44 = 0.4e1*params->c_ss[1];
  const double _t48 = 0.12e2*params->c_ss[1];
  const double _t49 = ((_hc0[0]) * (_hc0[0]));
  const double _t50 = 0.3e1*_t15;
  const double _t51 = _hc0[1]*_t49*(_hc0[0]*_t44 + _t50);
  const double _t52 = ((_hc0[1]) * (_hc0[1]));
  const double _t53 = my_piecewise3(_t2, 0, 0.1e1);
  const double _t54 = my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)));
  const double _t58 = my_piecewise3(_t10, 0, -0.1e1);
  const double _t59 = my_piecewise3(_t10, 0, (0.1e1 / 0.3e1)/(_t9 * POW_1_3(_t9)));
  const double _t64 = (0.1e1 / 0.2e1)*_t6;
  const double _t65 = (rs * rs);
  const double _t66 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t72 = (0.1e1 / 0.2e1)*_t5;
  double _hc2[6];
  f_pw(p, _t7, 0.1e1, _hc2);
  double _hc3[6];
  b97mv_ux_ss(p, 0.20000000000000001, xs1, _hc3);
  double _hc4[6];
  b97mv_wx_ss(p, ts1, 0, _hc4);
  double _hc5[6];
  f_pw(p, _t12, 0.1e1, _hc5);
  const double _t20 = (0.1e1 / 0.2e1)*_hc2[0];
  const double _t21 = my_piecewise3(_t18, 0, _t19*_t20);
  const double _t22 = ((_hc4[0]) * (_hc4[0]));
  const double _t23 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t24 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4];
  const double _t25 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ss[1] + _hc4[0]*params->c_ss[2] + _t22*params->c_ss[3] + _t23*_t24 + params->c_ss[0];
  const double _t28 = (0.1e1 / 0.2e1)*_hc5[0];
  const double _t29 = my_piecewise3(_t26, 0, _t27*_t28);
  const double _t31 = _hc4[0]*_t30;
  const double _t32 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t34 = _t23*_t32*_t33;
  const double _t35 = _hc4[3]*(_t31 + _t34 + params->c_ss[2]);
  const double _t36 = ((_hc4[3]) * (_hc4[3]));
  const double _t43 = ((_hc3[0]) * (_hc3[0]));
  const double _t45 = 0.3e1*_t24;
  const double _t46 = _hc3[1]*_t43*(_hc3[0]*_t44 + _t45);
  const double _t47 = ((_hc3[1]) * (_hc3[1]));
  const double _t55 = _hc2[3]*_t19;
  const double _t56 = _t54*_t55;
  const double _t57 = my_piecewise3(_t18, 0, (0.1e1 / 0.2e1)*_hc2[0]*_t53 + (0.1e1 / 0.2e1)*_t56*_t6);
  const double _t60 = _hc5[3]*_t27;
  const double _t61 = _t59*_t60;
  const double _t62 = my_piecewise3(_t26, 0, (0.1e1 / 0.2e1)*_hc5[0]*_t58 + (0.1e1 / 0.2e1)*_t6*_t61);
  const double _t63 = _hc2[3]*_t53;
  const double _t67 = _hc2[5]*_t19;
  const double _t68 = _t66*_t67;
  const double _t69 = _hc5[3]*_t58;
  const double _t70 = _hc5[5]*_t27;
  const double _t71 = _t66*_t70;
  const double _t73 = my_piecewise3(_t18, 0, _t4*_t55*_t72);
  const double _t74 = my_piecewise3(_t26, 0, _t11*_t60*_t72);

  const double f = _t16*_t21 + _t25*_t29;
  const double df_dts1 = _t29*_t35;
  const double d2f_dts12 = _t29*(_hc4[5]*_t31 + _hc4[5]*_t34 + _hc4[5]*params->c_ss[2] + _t22*_t23*_t36*_t37 + _t30*_t36);
  const double df_dts0 = _t21*_t41;
  const double d2f_dts0_dts1 = 0;
  const double d2f_dts02 = _t21*(_hc1[5]*_t38 + _hc1[5]*_t40 + _hc1[5]*params->c_ss[2] + _t13*_t14*_t37*_t42 + _t30*_t42);
  const double df_dxs1 = _t29*_t46;
  const double d2f_dxs1_dts1 = _hc3[1]*_hc4[3]*_t29*_t32*_t37*_t43;
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = _hc3[0]*_t29*(_hc3[0]*_hc3[2]*_t45 + _hc3[0]*_t47*_t48 + _hc3[2]*_t43*_t44 + 0.6e1*_t24*_t47);
  const double df_dxs0 = _t21*_t51;
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = _hc0[1]*_hc1[3]*_t21*_t37*_t39*_t49;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = _hc0[0]*_t21*(_hc0[0]*_hc0[2]*_t50 + _hc0[0]*_t48*_t52 + _hc0[2]*_t44*_t49 + 0.6e1*_t15*_t52);
  const double df_dz = _t16*_t57 + _t25*_t62;
  const double d2f_dz_dts1 = _t35*_t62;
  const double d2f_dz_dts0 = _t41*_t57;
  const double d2f_dz_dxs1 = _t46*_t62;
  const double d2f_dz_dxs0 = _t51*_t57;
  const double d2f_dz2 = _t16*my_piecewise3(_t18, 0, _t20*my_piecewise3(_t2, 0, 0) + (_t54 * _t54)*_t65*_t68 + _t54*_t6*_t63 + _t55*_t64*my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1)))) + _t25*my_piecewise3(_t26, 0, _t28*my_piecewise3(_t10, 0, 0) + (_t59 * _t59)*_t65*_t71 + _t59*_t6*_t69 + _t60*_t64*my_piecewise3(_t10, 0, (0.4e1 / 0.9e1)/(_t9 * _t9 * POW_1_3(_t9))));
  const double df_drs = _t16*_t73 + _t25*_t74;
  const double d2f_drs_dts1 = _t35*_t74;
  const double d2f_drs_dts0 = _t41*_t73;
  const double d2f_drs_dxs1 = _t46*_t74;
  const double d2f_drs_dxs0 = _t51*_t73;
  const double d2f_drs_dz = _t16*my_piecewise3(_t18, 0, _t72*(_t4*_t63 + _t54*_t67*_t7 + _t56)) + _t25*my_piecewise3(_t26, 0, _t72*(_t11*_t69 + _t12*_t59*_t70 + _t61));
  const double d2f_drs2 = _t16*my_piecewise3(_t18, 0, (_t4 * _t4)*_t68) + _t25*my_piecewise3(_t26, 0, (_t11 * _t11)*_t71);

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
  out[15] = df_dz;
  out[16] = d2f_dz_dts1;
  out[17] = d2f_dz_dts0;
  out[18] = d2f_dz_dxs1;
  out[19] = d2f_dz_dxs0;
  out[20] = d2f_dz2;
  out[21] = df_drs;
  out[22] = d2f_drs_dts1;
  out[23] = d2f_drs_dts0;
  out[24] = d2f_drs_dxs1;
  out[25] = d2f_drs_dxs0;
  out[26] = d2f_drs_dz;
  out[27] = d2f_drs2;
}

static inline void b97mv_fos(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {
  hyb_mgga_xc_wb97_mv_params *params = (hyb_mgga_xc_wb97_mv_params *)(p->params);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t4 = my_piecewise3(_t2, _t3, (0.1e1 / (POW_1_3(_t1))));
  const double _t5 = M_CBRT2;
  const double _t6 = _t5*rs;
  const double _t7 = _t4*_t6;
  const double _t8 = z - 0.1e1;
  const double _t9 = -_t8;
  const double _t10 = _t9 <= p->zeta_threshold;
  const double _t11 = my_piecewise3(_t10, _t3, (0.1e1 / (POW_1_3(_t9))));
  const double _t12 = _t11*_t6;
  const double _t13 = (xs0 * xs0);
  const double _t14 = (xs1 * xs1);
  const double _t15 = _t13 + _t14;
  const double _t16 = sqrt(_t15);
  const double _t17 = M_SQRT2;
  const double _t18 = (0.1e1 / 0.2e1)*_t17;
  const double _t24 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t25 = _t2 || _t1*_t24 <= p->dens_threshold;
  const double _t26 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t28 = _t10 || -_t24*_t8 <= p->dens_threshold;
  const double _t29 = my_piecewise3(_t10, p->zeta_threshold, _t9);
  const double _t32 = 0.2e1*params->c_os[2];
  const double _t51 = (0.1e1 / (_t16));
  const double _t52 = _t51*xs1;
  const double _t62 = pow(_t15, -0.3e1 / 0.2e1);
  const double _t69 = _t51*xs0;
  const double _t71 = my_piecewise3(_t2, 0, 0.1e1);
  const double _t72 = my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)));
  const double _t75 = my_piecewise3(_t10, 0, -0.1e1);
  const double _t76 = my_piecewise3(_t10, 0, (0.1e1 / 0.3e1)/(_t9 * POW_1_3(_t9)));
  const double _t84 = (0.1e1 / 0.2e1)*_t6;
  const double _t85 = (rs * rs);
  const double _t86 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t92 = (0.1e1 / 0.2e1)*_t5;
  double _hc0[6];
  f_pw(p, _t7, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t12, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, rs, z, _hc2);
  double _hc3[6];
  b97mv_wx_os(p, ts0, ts1, _hc3);
  double _hc4[6];
  b97mv_ux_os(p, 0.0060000000000000001, _t16*_t18, _hc4);
  const double _t19 = ((_hc3[0]) * (_hc3[0]));
  const double _t20 = pow(_hc3[0], 0.6e1);
  const double _t21 = _hc4[0]*params->c_os[3];
  const double _t22 = _hc4[0]*params->c_os[5];
  const double _t23 = _hc3[0]*params->c_os[1] + _t19*_t21 + _t19*params->c_os[2] + _t20*_t22 + _t20*params->c_os[4] + params->c_os[0];
  const double _t27 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t30 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t31 = -_hc2[0] + my_piecewise3(_t25, 0, _t26*_t27) + my_piecewise3(_t28, 0, _t29*_t30);
  const double _t33 = _hc3[0]*_t32;
  const double _t34 = 0.2e1*_t21;
  const double _t35 = _hc3[0]*_t34;
  const double _t36 = 0.6e1*pow(_hc3[0], 0.5e1);
  const double _t37 = _t36*params->c_os[4];
  const double _t38 = _t22*_t36;
  const double _t39 = _t33 + _t35 + _t37 + _t38 + params->c_os[1];
  const double _t40 = _t31*_t39;
  const double _t41 = ((_hc3[1]) * (_hc3[1]));
  const double _t42 = 0.30e2*_t41;
  const double _t43 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t44 = _t43*params->c_os[4];
  const double _t45 = _t43*params->c_os[5];
  const double _t46 = _hc4[0]*_t45;
  const double _t47 = _hc3[1]*_hc3[3];
  const double _t48 = 0.30e2*_t44;
  const double _t49 = 0.30e2*_t46;
  const double _t50 = ((_hc3[3]) * (_hc3[3]));
  const double _t53 = _t19*_t31;
  const double _t54 = _hc4[1]*_t18*(_t45 + params->c_os[3]);
  const double _t55 = _t53*_t54;
  const double _t56 = _hc4[1]*_t17;
  const double _t57 = _hc3[0]*_t31*_t56*(0.3e1*_t45 + params->c_os[3]);
  const double _t58 = _t52*_t57;
  const double _t59 = _hc4[2]/_t15;
  const double _t60 = _t59*params->c_os[3];
  const double _t61 = _t45*_t59;
  const double _t63 = _t56*params->c_os[3];
  const double _t64 = _t62*_t63;
  const double _t65 = _t45*_t56;
  const double _t66 = _t62*_t65;
  const double _t67 = _t51*_t63 + _t51*_t65;
  const double _t68 = (0.1e1 / 0.2e1)*_t53;
  const double _t70 = _t57*_t69;
  const double _t73 = _hc0[3]*_t26;
  const double _t74 = _t72*_t73;
  const double _t77 = _hc1[3]*_t29;
  const double _t78 = _t76*_t77;
  const double _t79 = -_hc2[1] + my_piecewise3(_t25, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t71 + (0.1e1 / 0.2e1)*_t6*_t74) + my_piecewise3(_t28, 0, (0.1e1 / 0.2e1)*_hc1[0]*_t75 + (0.1e1 / 0.2e1)*_t6*_t78);
  const double _t80 = _t39*_t79;
  const double _t81 = _t19*_t54;
  const double _t82 = _t79*_t81;
  const double _t83 = _hc0[3]*_t71;
  const double _t87 = _hc0[5]*_t26;
  const double _t88 = _t86*_t87;
  const double _t89 = _hc1[3]*_t75;
  const double _t90 = _hc1[5]*_t29;
  const double _t91 = _t86*_t90;
  const double _t93 = -_hc2[3] + my_piecewise3(_t25, 0, _t4*_t73*_t92) + my_piecewise3(_t28, 0, _t11*_t77*_t92);
  const double _t94 = _t39*_t93;
  const double _t95 = _t81*_t93;

  const double f = -_t23*_t31;
  const double df_dts1 = -_hc3[1]*_t40;
  const double d2f_dts12 = -_t31*(_hc3[2]*_t33 + _hc3[2]*_t35 + _hc3[2]*_t37 + _hc3[2]*_t38 + _hc3[2]*params->c_os[1] + _t32*_t41 + _t34*_t41 + _t42*_t44 + _t42*_t46);
  const double df_dts0 = -_hc3[3]*_t40;
  const double d2f_dts0_dts1 = -_t31*(_hc3[4]*_t33 + _hc3[4]*_t35 + _hc3[4]*_t37 + _hc3[4]*_t38 + _hc3[4]*params->c_os[1] + _t32*_t47 + _t34*_t47 + _t47*_t48 + _t47*_t49);
  const double d2f_dts02 = -_t31*(_hc3[5]*_t33 + _hc3[5]*_t35 + _hc3[5]*_t37 + _hc3[5]*_t38 + _hc3[5]*params->c_os[1] + _t32*_t50 + _t34*_t50 + _t48*_t50 + _t49*_t50);
  const double df_dxs1 = -_t52*_t55;
  const double d2f_dxs1_dts1 = -_hc3[1]*_t58;
  const double d2f_dxs1_dts0 = -_hc3[3]*_t58;
  const double d2f_dxs12 = -_t68*(_t14*_t60 + _t14*_t61 - _t14*_t64 - _t14*_t66 + _t67);
  const double df_dxs0 = -_t55*_t69;
  const double d2f_dxs0_dts1 = -_hc3[1]*_t70;
  const double d2f_dxs0_dts0 = -_hc3[3]*_t70;
  const double d2f_dxs0_dxs1 = _t68*xs0*xs1*(-_t60 - _t61 + _t64 + _t66);
  const double d2f_dxs02 = -_t68*(_t13*_t60 + _t13*_t61 - _t13*_t64 - _t13*_t66 + _t67);
  const double df_dz = -_t23*_t79;
  const double d2f_dz_dts1 = -_hc3[1]*_t80;
  const double d2f_dz_dts0 = -_hc3[3]*_t80;
  const double d2f_dz_dxs1 = -_t52*_t82;
  const double d2f_dz_dxs0 = -_t69*_t82;
  const double d2f_dz2 = -_t23*(-_hc2[2] + my_piecewise3(_t25, 0, _t27*my_piecewise3(_t2, 0, 0) + _t6*_t72*_t83 + (_t72 * _t72)*_t85*_t88 + _t73*_t84*my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1)))) + my_piecewise3(_t28, 0, _t30*my_piecewise3(_t10, 0, 0) + _t6*_t76*_t89 + (_t76 * _t76)*_t85*_t91 + _t77*_t84*my_piecewise3(_t10, 0, (0.4e1 / 0.9e1)/(_t9 * _t9 * POW_1_3(_t9)))));
  const double df_drs = -_t23*_t93;
  const double d2f_drs_dts1 = -_hc3[1]*_t94;
  const double d2f_drs_dts0 = -_hc3[3]*_t94;
  const double d2f_drs_dxs1 = -_t52*_t95;
  const double d2f_drs_dxs0 = -_t69*_t95;
  const double d2f_drs_dz = -_t23*(-_hc2[4] + my_piecewise3(_t25, 0, _t92*(_t4*_t83 + _t7*_t72*_t87 + _t74)) + my_piecewise3(_t28, 0, _t92*(_t11*_t89 + _t12*_t76*_t90 + _t78)));
  const double d2f_drs2 = -_t23*(-_hc2[5] + my_piecewise3(_t25, 0, (_t4 * _t4)*_t88) + my_piecewise3(_t28, 0, (_t11 * _t11)*_t91));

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
  out[15] = df_dz;
  out[16] = d2f_dz_dts1;
  out[17] = d2f_dz_dts0;
  out[18] = d2f_dz_dxs1;
  out[19] = d2f_dz_dxs0;
  out[20] = d2f_dz2;
  out[21] = df_drs;
  out[22] = d2f_drs_dts1;
  out[23] = d2f_drs_dts0;
  out[24] = d2f_drs_dxs1;
  out[25] = d2f_drs_dxs0;
  out[26] = d2f_drs_dz;
  out[27] = d2f_drs2;
}

static inline void b97mv_f(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {
  double _hc0[28];
  b97mv_fos(p, rs, z, xs0, xs1, ts0, ts1, _hc0);
  double _hc1[28];
  b97mv_fpar(p, rs, z, xs0, xs1, ts0, ts1, _hc1);

  const double f = _hc0[0] + _hc1[0];
  const double df_dts1 = _hc0[1] + _hc1[1];
  const double d2f_dts12 = _hc0[2] + _hc1[2];
  const double df_dts0 = _hc0[3] + _hc1[3];
  const double d2f_dts0_dts1 = _hc0[4];
  const double d2f_dts02 = _hc0[5] + _hc1[5];
  const double df_dxs1 = _hc0[6] + _hc1[6];
  const double d2f_dxs1_dts1 = _hc0[7] + _hc1[7];
  const double d2f_dxs1_dts0 = _hc0[8];
  const double d2f_dxs12 = _hc0[9] + _hc1[9];
  const double df_dxs0 = _hc0[10] + _hc1[10];
  const double d2f_dxs0_dts1 = _hc0[11];
  const double d2f_dxs0_dts0 = _hc0[12] + _hc1[12];
  const double d2f_dxs0_dxs1 = _hc0[13];
  const double d2f_dxs02 = _hc0[14] + _hc1[14];
  const double df_dz = _hc0[15] + _hc1[15];
  const double d2f_dz_dts1 = _hc0[16] + _hc1[16];
  const double d2f_dz_dts0 = _hc0[17] + _hc1[17];
  const double d2f_dz_dxs1 = _hc0[18] + _hc1[18];
  const double d2f_dz_dxs0 = _hc0[19] + _hc1[19];
  const double d2f_dz2 = _hc0[20] + _hc1[20];
  const double df_drs = _hc0[21] + _hc1[21];
  const double d2f_drs_dts1 = _hc0[22] + _hc1[22];
  const double d2f_drs_dts0 = _hc0[23] + _hc1[23];
  const double d2f_drs_dxs1 = _hc0[24] + _hc1[24];
  const double d2f_drs_dxs0 = _hc0[25] + _hc1[25];
  const double d2f_drs_dz = _hc0[26] + _hc1[26];
  const double d2f_drs2 = _hc0[27] + _hc1[27];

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
  out[15] = df_dz;
  out[16] = d2f_dz_dts1;
  out[17] = d2f_dz_dts0;
  out[18] = d2f_dz_dxs1;
  out[19] = d2f_dz_dxs0;
  out[20] = d2f_dz2;
  out[21] = df_drs;
  out[22] = d2f_drs_dts1;
  out[23] = d2f_drs_dts0;
  out[24] = d2f_drs_dxs1;
  out[25] = d2f_drs_dxs0;
  out[26] = d2f_drs_dz;
  out[27] = d2f_drs2;
}

static inline void wb97mv_f(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {
  hyb_mgga_xc_wb97_mv_params *params = (hyb_mgga_xc_wb97_mv_params *)(p->params);
  double _hc0[6];
  b97mv_ux_ss(p, 0.0040000000000000001, xs0, _hc0);
  double _hc1[6];
  b97mv_wx_ss(p, ts0, 0, _hc1);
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
  const double _t12 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t13 = _t1 <= p->zeta_threshold || _t1*_t12 <= p->dens_threshold;
  const double _t14 = _hc0[0]*params->c_x[1] + _hc1[0]*params->c_x[2] + params->c_x[0];
  const double _t15 = (0.1e1 / 0.2e1)*_t1;
  const double _t17 = -_t7 <= p->zeta_threshold || -_t12*_t7 <= p->dens_threshold;
  const double _t19 = (0.1e1 / 0.2e1)*_t7;
  const double _t22 = _hc1[3]*params->c_x[2];
  const double _t24 = _hc0[1]*params->c_x[1];
  const double _t29 = _t14*_t3;
  const double _t35 = (0.1e1 / 0.6e1)*_t4;
  const double _t36 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  double _hc2[6];
  lda_x_erf_spin(p, _t6, 0.1e1, _hc2);
  double _hc3[6];
  b97mv_ux_ss(p, 0.0040000000000000001, xs1, _hc3);
  double _hc4[6];
  b97mv_wx_ss(p, ts1, 0, _hc4);
  double _hc5[6];
  lda_x_erf_spin(p, _t11, 0.1e1, _hc5);
  const double _t16 = _hc2[0]*_t15;
  const double _t18 = _hc3[0]*params->c_x[1] + _hc4[0]*params->c_x[2] + params->c_x[0];
  const double _t20 = _hc5[0]*_t19;
  const double _t21 = _hc4[3]*params->c_x[2];
  const double _t23 = _hc3[1]*params->c_x[1];
  const double _t25 = (0.1e1 / 0.2e1)*_hc2[0] - 0.1e1 / 0.6e1*_hc2[3]*_t6;
  const double _t26 = -0.1e1 / 0.2e1*_hc5[0] + (0.1e1 / 0.6e1)*_hc5[3]*_t10*_t4*rs;
  const double _t27 = 0.2e1*_hc2[3] - _hc2[5]*_t3*_t4*rs;
  const double _t28 = 0.2e1*_hc5[3] - _hc5[5]*_t11;
  const double _t30 = _hc2[3]*_t15*_t4;
  const double _t31 = _t10*_t18;
  const double _t32 = _hc5[3]*_t19*_t4;
  const double _t33 = _t10*_t32;
  const double _t34 = _t3*_t30;

  const double f = my_piecewise3(_t13, 0, _t14*_t16) + my_piecewise3(_t17, 0, -_t18*_t20);
  const double df_dts1 = my_piecewise3(_t17, 0, -_t20*_t21);
  const double d2f_dts12 = my_piecewise3(_t17, 0, -_hc4[5]*_t20*params->c_x[2]);
  const double df_dts0 = my_piecewise3(_t13, 0, _t16*_t22);
  const double d2f_dts0_dts1 = 0;
  const double d2f_dts02 = my_piecewise3(_t13, 0, _hc1[5]*_t16*params->c_x[2]);
  const double df_dxs1 = my_piecewise3(_t17, 0, -_t20*_t23);
  const double d2f_dxs1_dts1 = 0;
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = my_piecewise3(_t17, 0, -_hc3[2]*_t20*params->c_x[1]);
  const double df_dxs0 = my_piecewise3(_t13, 0, _t16*_t24);
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = my_piecewise3(_t13, 0, _hc0[2]*_t16*params->c_x[1]);
  const double df_dz = my_piecewise3(_t13, 0, _t14*_t25) + my_piecewise3(_t17, 0, _t18*_t26);
  const double d2f_dz_dts1 = my_piecewise3(_t17, 0, _t21*_t26);
  const double d2f_dz_dts0 = my_piecewise3(_t13, 0, _t22*_t25);
  const double d2f_dz_dxs1 = my_piecewise3(_t17, 0, _t23*_t26);
  const double d2f_dz_dxs0 = my_piecewise3(_t13, 0, _t24*_t25);
  const double d2f_dz2 = my_piecewise3(_t13, 0, -0.1e1 / 0.18e2*_t14*_t2*_t27*_t6) + my_piecewise3(_t17, 0, (0.1e1 / 0.18e2)*_t11*_t18*_t28*_t8);
  const double df_drs = my_piecewise3(_t13, 0, _t29*_t30) + my_piecewise3(_t17, 0, -_t31*_t32);
  const double d2f_drs_dts1 = my_piecewise3(_t17, 0, -_t21*_t33);
  const double d2f_drs_dts0 = my_piecewise3(_t13, 0, _t22*_t34);
  const double d2f_drs_dxs1 = my_piecewise3(_t17, 0, -_t23*_t33);
  const double d2f_drs_dxs0 = my_piecewise3(_t13, 0, _t24*_t34);
  const double d2f_drs_dz = my_piecewise3(_t13, 0, _t27*_t29*_t35) + my_piecewise3(_t17, 0, -_t28*_t31*_t35);
  const double d2f_drs2 = my_piecewise3(_t13, 0, _hc2[5]*_t14*_t15*(POW_1_3(_t2) * POW_1_3(_t2))*_t36) + my_piecewise3(_t17, 0, -_hc5[5]*_t18*_t19*_t36*(POW_1_3(_t9) * POW_1_3(_t9)));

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
  out[15] = df_dz;
  out[16] = d2f_dz_dts1;
  out[17] = d2f_dz_dts0;
  out[18] = d2f_dz_dxs1;
  out[19] = d2f_dz_dxs0;
  out[20] = d2f_dz2;
  out[21] = df_drs;
  out[22] = d2f_drs_dts1;
  out[23] = d2f_drs_dts0;
  out[24] = d2f_drs_dxs1;
  out[25] = d2f_drs_dxs0;
  out[26] = d2f_drs_dz;
  out[27] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  hyb_mgga_xc_wb97_mv_params *params;

  assert(p->params != NULL);
  params = (hyb_mgga_xc_wb97_mv_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = M_CBRT2;
  const double _t2 = _t1*sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t4 = _t3*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t5 = POW_1_3(na);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = POW_1_3(p->zeta_threshold);
  const double _t8 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t9 = (0.1e1 / 0.2e1)*_t6/M_CBRTPI;
  const double _t10 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  double _hc0[6];
  b97mv_ux_ss(p, 0.0040000000000000001, _t2, _hc0);
  double _hc1[6];
  b97mv_wx_ss(p, _t4, 0, _hc1);
  double _hc2[3];
  attenuation_erf(p, (0.1e1 / 0.6e1)*POW_1_3(0.18e2)*_t6*p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(0.2e1 - p->zeta_threshold <= 0, _t7, _t1)), _hc2);
  double _hc3[3];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  double _hc4[6];
  f_pw(p, POW_1_3(0.12e2)*_t9*my_piecewise3(_t8, (0.1e1 / (_t7)), 0.1e1), 0.1e1, _hc4);
  double _hc5[6];
  f_pw(p, POW_1_3(0.6e1)*_t9, 0, _hc5);
  double _hc6[6];
  b97mv_wx_os(p, _t4, _t4, _hc6);
  double _hc7[6];
  b97mv_ux_os(p, 0.0060000000000000001, _t2, _hc7);
  double _hc8[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t2, _hc8);
  const double _t11 = 0.2e1*my_piecewise3(_t10, 0, (0.1e1 / 0.2e1)*_hc4[0]*my_piecewise3(_t8, p->zeta_threshold, 0.1e1));
  const double _t12 = ((_hc6[0]) * (_hc6[0]));
  const double _t13 = pow(_hc6[0], 0.6e1);

  const double zk = _t11*(((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*((_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[4] + ((_hc1[0]) * (_hc1[0]))*params->c_ss[3] + _hc1[0]*params->c_ss[2] + ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[1] + params->c_ss[0]) + (_hc5[0] - _t11)*(_hc6[0]*params->c_os[1] + _hc7[0]*_t12*params->c_os[3] + _hc7[0]*_t13*params->c_os[5] + _t12*params->c_os[2] + _t13*params->c_os[4] + params->c_os[0]) + 0.2e1*my_piecewise3(_t10, 0, -0.3e1 / 0.32e2*M_CBRT3*_hc2[0]*_hc3[0]*_t3*_t5*(_hc0[0]*params->c_x[1] + _hc1[0]*params->c_x[2] + params->c_x[0])/M_CBRTPI);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  hyb_mgga_xc_wb97_mv_params *params;

  assert(p->params != NULL);
  params = (hyb_mgga_xc_wb97_mv_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = _t6/(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = _t7*ta;
  const double _t9 = POW_1_3(na);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = POW_1_3(p->zeta_threshold);
  const double _t12 = p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(0.2e1 - p->zeta_threshold <= 0, _t11, _t2));
  const double _t13 = (0.1e1 / 0.2e1)*_t10;
  const double _t14 = (0.1e1 / (M_CBRTPI));
  const double _t15 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t16 = POW_1_3(0.12e2)*_t14*my_piecewise3(_t15, (0.1e1 / (_t11)), 0.1e1);
  const double _t17 = POW_1_3(0.6e1)*_t14;
  const double _t18 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t26 = my_piecewise3(_t15, p->zeta_threshold, 0.1e1);
  const double _t38 = _t10*_t2*ta;
  const double _t39 = 0.5e1*_t38;
  const double _t41 = 0.10e2*_t38;
  const double _t44 = _t2/(na * na * POW_1_3(na));
  const double _t45 = 0.4e1*_t1;
  const double _t48 = (0.1e1 / (na));
  const double _t54 = (0.1e1 / (_t1));
  const double _t55 = _t4*_t54;
  double _hc0[6];
  b97mv_ux_ss(p, 0.0040000000000000001, _t5, _hc0);
  double _hc1[6];
  b97mv_wx_ss(p, _t8, 0, _hc1);
  double _hc2[3];
  attenuation_erf(p, (0.1e1 / 0.6e1)*POW_1_3(0.18e2)*_t10*_t12, _hc2);
  double _hc3[3];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  double _hc4[6];
  f_pw(p, _t13*_t16, 0.1e1, _hc4);
  double _hc5[6];
  f_pw(p, _t13*_t17, 0, _hc5);
  double _hc6[6];
  b97mv_wx_os(p, _t8, _t8, _hc6);
  double _hc7[6];
  b97mv_ux_os(p, 0.0060000000000000001, _t5, _hc7);
  double _hc8[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t5, _hc8);
  const double _t19 = _hc0[0]*params->c_x[1] + _hc1[0]*params->c_x[2] + params->c_x[0];
  const double _t20 = _hc2[0]*_t19*_t6;
  const double _t21 = M_CBRT3*_hc3[0]/M_CBRTPI;
  const double _t22 = (0.3e1 / 0.32e2)*_t21;
  const double _t23 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t24 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*params->c_ss[4];
  const double _t25 = ((_hc1[0]) * (_hc1[0]))*params->c_ss[3] + _hc1[0]*params->c_ss[2] + ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[1] + _t23*_t24 + params->c_ss[0];
  const double _t27 = my_piecewise3(_t18, 0, (0.1e1 / 0.2e1)*_hc4[0]*_t26);
  const double _t28 = 0.2e1*_t27;
  const double _t29 = ((_hc6[0]) * (_hc6[0]));
  const double _t30 = pow(_hc6[0], 0.6e1);
  const double _t31 = _hc7[0]*params->c_os[3];
  const double _t32 = _hc7[0]*params->c_os[5];
  const double _t33 = _hc6[0]*params->c_os[1] + _t29*_t31 + _t29*params->c_os[2] + _t30*_t32 + _t30*params->c_os[4] + params->c_os[0];
  const double _t34 = _hc5[0] - _t28;
  const double _t35 = _t25*_t28 + _t33*_t34 + 0.2e1*my_piecewise3(_t18, 0, -_t20*_t22*_t9);
  const double _t36 = my_piecewise3(_t18, 0, -0.1e1 / 0.12e2*_hc4[3]*_t16*_t26*_t3);
  const double _t37 = _hc8[1]*_t1;
  const double _t40 = _hc1[0]*params->c_ss[3];
  const double _t42 = ((_hc8[0]) * (_hc8[0]));
  const double _t43 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t23*params->c_ss[4];
  const double _t46 = _hc0[1]*params->c_x[1];
  const double _t47 = _hc1[3]*params->c_x[2];
  const double _t49 = _hc7[1]*_t45;
  const double _t50 = _hc6[1] + _hc6[3];
  const double _t51 = _hc6[0]*_t41*_t50;
  const double _t52 = pow(_hc6[0], 0.5e1);
  const double _t53 = 0.30e2*_t38*_t50*_t52;
  const double _t56 = 0.2e1*_hc6[0];
  const double _t57 = 0.6e1*_t52;

  const double zk = _t35;
  const double dF_dna = _t35 + (0.1e1 / 0.6e1)*na*(0.12e2*_t25*_t36 - 0.4e1*_t27*_t44*(0.20e2*_hc1[3]*_t38*_t43 + _hc1[3]*_t39*params->c_ss[2] + _hc1[3]*_t40*_t41 + 0.16e2*_t23*_t37*params->c_ss[1] + 0.12e2*_t24*_t37*_t42) - _t33*(_hc5[3]*_t17*_t3 + 0.12e2*_t36) - 0.2e1*_t34*_t44*(_t29*_t49*params->c_os[3] + _t30*_t49*params->c_os[5] + _t31*_t51 + _t32*_t53 + _t39*_t50*params->c_os[1] + _t51*params->c_os[2] + _t53*params->c_os[4]) + 0.12e2*my_piecewise3(_t18, 0, (0.1e1 / 0.96e2)*_t21*(0.6e1*_hc2[0]*(_t39*_t47 + _t45*_t46)/(na * na) + (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[1]*_t12*_t19*_t48 - 0.3e1*_t20/(POW_1_3(na) * POW_1_3(na)))));
  const double dF_dgaa = na*((0.1e1 / 0.2e1)*_hc7[1]*_t29*_t34*_t55*(((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_os[5] + params->c_os[3]) + _hc8[1]*_t27*_t42*_t55*(0.4e1*_hc8[0]*params->c_ss[1] + 0.3e1*_t24) + 0.2e1*my_piecewise3(_t18, 0, -_hc2[0]*_t22*_t46*_t48*_t54));
  const double dF_dla = 0;
  const double dF_dta = na*(_hc1[3]*_t28*_t7*(0.2e1*_t40 + 0.4e1*_t43 + params->c_ss[2]) + _t34*_t50*_t7*(_t31*_t56 + _t32*_t57 + _t56*params->c_os[2] + _t57*params->c_os[4] + params->c_os[1]) + 0.2e1*my_piecewise3(_t18, 0, -0.3e1 / 0.16e2*_hc2[0]*_t21*_t4*_t47));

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
  hyb_mgga_xc_wb97_mv_params *params;

  assert(p->params != NULL);
  params = (hyb_mgga_xc_wb97_mv_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t8 = _t7*ta;
  const double _t9 = _t6*_t8;
  const double _t10 = POW_1_3(na);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = POW_1_3(0.18e2)*_t11;
  const double _t13 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t14 = POW_1_3(p->zeta_threshold);
  const double _t15 = my_piecewise3(0.2e1 - p->zeta_threshold <= 0, _t14, _t2);
  const double _t16 = p->cam_omega/_t15;
  const double _t17 = _t13*_t16;
  const double _t18 = POW_1_3(0.12e2);
  const double _t19 = (0.1e1 / 0.2e1)*_t11;
  const double _t20 = (0.1e1 / (M_CBRTPI));
  const double _t21 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t22 = _t20*my_piecewise3(_t21, (0.1e1 / (_t14)), 0.1e1);
  const double _t23 = POW_1_3(0.6e1);
  const double _t24 = _t20*_t23;
  const double _t25 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t33 = my_piecewise3(_t21, p->zeta_threshold, 0.1e1);
  const double _t44 = _t22*_t33;
  const double _t55 = 0.5e1*ta;
  const double _t56 = _t11*_t55;
  const double _t60 = 0.10e2*ta;
  const double _t67 = 0.20e2*ta;
  const double _t69 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t70 = _t2*_t69;
  const double _t72 = 0.4e1*_t1;
  const double _t75 = (0.1e1 / (na * na));
  const double _t76 = 0.6e1*_t75;
  const double _t77 = (0.1e1 / (na));
  const double _t87 = _t2*params->c_os[1];
  const double _t90 = _t2*_t60;
  const double _t97 = _t2*ta;
  const double _t102 = (0.1e1 / 0.6e1)*na;
  const double _t103 = (0.1e1 / (_t1));
  const double _t108 = 0.4e1*params->c_ss[1];
  const double _t120 = 0.2e1*params->c_ss[3];
  const double _t124 = _t6*_t7;
  const double _t126 = 0.2e1*params->c_os[2];
  const double _t136 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t137 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t13;
  const double _t138 = (0.1e1 / (na * na * na));
  const double _t139 = 0.14e2*_t1;
  const double _t140 = (ta * ta);
  const double _t141 = 0.25e2*_t140;
  const double _t144 = 0.8e1*gaa;
  const double _t145 = _t2/(na * na * na * POW_1_3(na));
  const double _t146 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t147 = _t146*_t6;
  const double _t150 = _t147*ta;
  const double _t152 = _t2/(na * na * na * na * na * POW_1_3(na));
  const double _t153 = _t140*_t152;
  const double _t154 = 0.50e2*_t153;
  const double _t156 = _t6/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t157 = _t156*gaa;
  const double _t165 = ta/pow(na, 0.5e1);
  const double _t183 = 0.750e3*_t153;
  const double _t189 = 0.5e1*_t8;
  const double _t194 = _t103*_t70;
  const double _t195 = (0.1e1 / (na * na * na * na));
  const double _t205 = 0.2e1*_t8;
  const double _t206 = 0.5e1*_t136;
  const double _t207 = _t2/(na * na * na * na * POW_1_3(na));
  const double _t208 = 0.10e2*_t136;
  const double _t209 = _t207*_t67;
  const double _t210 = _t207*ta;
  const double _t212 = 0.300e3*_t210;
  const double _t217 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t218 = (0.1e1 / (gaa));
  const double _t220 = _t218*_t4;
  double _hc0[6];
  b97mv_ux_ss(p, 0.0040000000000000001, _t5, _hc0);
  double _hc1[6];
  b97mv_wx_ss(p, _t9, 0, _hc1);
  double _hc2[3];
  attenuation_erf(p, (0.1e1 / 0.6e1)*_t12*_t17, _hc2);
  double _hc3[3];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  double _hc4[6];
  f_pw(p, _t18*_t19*_t22, 0.1e1, _hc4);
  double _hc5[6];
  f_pw(p, _t19*_t24, 0, _hc5);
  double _hc6[6];
  b97mv_wx_os(p, _t9, _t9, _hc6);
  double _hc7[6];
  b97mv_ux_os(p, 0.0060000000000000001, _t5, _hc7);
  double _hc8[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t5, _hc8);
  const double _t26 = _hc0[0]*params->c_x[1] + _hc1[0]*params->c_x[2] + params->c_x[0];
  const double _t27 = _hc2[0]*_t26*_t6;
  const double _t28 = M_CBRT3*_hc3[0]/M_CBRTPI;
  const double _t29 = ((_hc1[0]) * (_hc1[0]));
  const double _t30 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t31 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*params->c_ss[4];
  const double _t32 = _hc1[0]*params->c_ss[2] + ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[1] + _t29*params->c_ss[3] + _t30*_t31 + params->c_ss[0];
  const double _t34 = my_piecewise3(_t25, 0, (0.1e1 / 0.2e1)*_hc4[0]*_t33);
  const double _t35 = 0.2e1*_t34;
  const double _t36 = ((_hc6[0]) * (_hc6[0]));
  const double _t37 = pow(_hc6[0], 0.6e1);
  const double _t38 = _hc7[0]*params->c_os[3];
  const double _t39 = _hc7[0]*params->c_os[5];
  const double _t40 = _hc6[0]*params->c_os[1] + _t36*_t38 + _t36*params->c_os[2] + _t37*_t39 + _t37*params->c_os[4] + params->c_os[0];
  const double _t41 = _hc5[0] - _t35;
  const double _t42 = _t32*_t35 + _t40*_t41 + 0.2e1*my_piecewise3(_t25, 0, -0.3e1 / 0.32e2*_t10*_t27*_t28);
  const double _t43 = _hc4[3]*_t18;
  const double _t45 = my_piecewise3(_t25, 0, -0.1e1 / 0.12e2*_t3*_t43*_t44);
  const double _t46 = _hc5[3]*_t24;
  const double _t47 = 0.12e2*_t45;
  const double _t48 = _t3*_t46 + _t47;
  const double _t49 = _t40*_t48;
  const double _t50 = 0.4e1*_t34;
  const double _t51 = _hc8[1]*_t1;
  const double _t52 = _t30*params->c_ss[1];
  const double _t53 = _t51*_t52;
  const double _t54 = _hc1[3]*_t2;
  const double _t57 = _t54*_t56;
  const double _t58 = _t11*_t54;
  const double _t59 = _hc1[0]*params->c_ss[3];
  const double _t61 = ((_hc8[0]) * (_hc8[0]));
  const double _t62 = 0.12e2*_t61;
  const double _t63 = _t31*_t51;
  const double _t64 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t65 = _t30*params->c_ss[4];
  const double _t66 = _t64*_t65;
  const double _t68 = _t58*_t67;
  const double _t71 = _t70*(0.16e2*_t53 + _t57*params->c_ss[2] + _t58*_t59*_t60 + _t62*_t63 + _t66*_t68);
  const double _t73 = _hc0[1]*params->c_x[1];
  const double _t74 = _t57*params->c_x[2] + _t72*_t73;
  const double _t78 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[1]*_t17;
  const double _t79 = _t26*_t78;
  const double _t80 = (0.1e1 / 0.96e2)*_t28;
  const double _t81 = my_piecewise3(_t25, 0, _t80*(_hc2[0]*_t74*_t76 - 0.3e1*_t27/(POW_1_3(na) * POW_1_3(na)) + _t77*_t79));
  const double _t82 = 0.2e1*_t41;
  const double _t83 = _hc7[1]*_t72;
  const double _t84 = _t36*params->c_os[3];
  const double _t85 = _t37*params->c_os[5];
  const double _t86 = _hc6[1] + _hc6[3];
  const double _t88 = _t11*_t86;
  const double _t89 = _hc6[0]*params->c_os[2];
  const double _t91 = _t89*_t90;
  const double _t92 = _hc6[0]*_t38;
  const double _t93 = _t90*_t92;
  const double _t94 = pow(_hc6[0], 0.5e1);
  const double _t95 = 0.30e2*_t94;
  const double _t96 = _t95*params->c_os[4];
  const double _t98 = _t96*_t97;
  const double _t99 = _t39*_t95;
  const double _t100 = _t97*_t99;
  const double _t101 = _t70*(_t100*_t88 + _t56*_t86*_t87 + _t83*_t84 + _t83*_t85 + _t88*_t91 + _t88*_t93 + _t88*_t98);
  const double _t104 = _hc0[1]*_t103;
  const double _t105 = _hc2[0]*_t104;
  const double _t106 = _t28*params->c_x[1];
  const double _t107 = _t34*_t4;
  const double _t109 = 0.3e1*_t31;
  const double _t110 = _hc8[1]*_t103;
  const double _t111 = _t110*_t61*(_hc8[0]*_t108 + _t109);
  const double _t112 = _t36*_t4;
  const double _t113 = _t112*_t41;
  const double _t114 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t115 = _t114*params->c_os[5];
  const double _t116 = _hc7[1]*_t103;
  const double _t117 = _t116*(_t115 + params->c_os[3]);
  const double _t118 = _t107*_t111 + (0.1e1 / 0.2e1)*_t113*_t117 + 0.2e1*my_piecewise3(_t25, 0, -0.3e1 / 0.32e2*_t105*_t106*_t77);
  const double _t119 = _hc2[0]*_t54;
  const double _t121 = _hc1[0]*_t120;
  const double _t122 = 0.4e1*_t66;
  const double _t123 = _t121 + _t122 + params->c_ss[2];
  const double _t125 = _t41*_t86;
  const double _t127 = _hc6[0]*_t126;
  const double _t128 = 0.2e1*_t38;
  const double _t129 = _hc6[0]*_t128;
  const double _t130 = 0.6e1*_t94;
  const double _t131 = _t130*params->c_os[4];
  const double _t132 = _t130*_t39;
  const double _t133 = _t124*(_t127 + _t129 + _t131 + _t132 + params->c_os[1]);
  const double _t134 = _hc1[3]*_t123*_t124*_t35 + _t125*_t133 + 0.2e1*my_piecewise3(_t25, 0, -0.3e1 / 0.16e2*_t119*_t28*_t3*params->c_x[2]);
  const double _t135 = 0.72e2*my_piecewise3(_t25, 0, (0.1e1 / 0.36e2)*_t44*_t69*(_hc4[5]*_t12*_t22 + 0.4e1*_t43));
  const double _t142 = _hc1[5]*params->c_x[2];
  const double _t143 = _hc0[2]*_t4;
  const double _t148 = _hc1[3]*params->c_ss[2];
  const double _t149 = _hc1[3]*_t59;
  const double _t151 = _hc1[5]*params->c_ss[2];
  const double _t155 = _hc1[5]*_t59;
  const double _t158 = _hc8[2]*_t157;
  const double _t159 = ((_hc1[3]) * (_hc1[3]));
  const double _t160 = _t159*params->c_ss[3];
  const double _t161 = ((_hc8[1]) * (_hc8[1]));
  const double _t162 = _t157*_t161;
  const double _t163 = 0.96e2*_t61;
  const double _t164 = _hc1[3]*_t66;
  const double _t166 = _hc1[3]*_t64*params->c_ss[4];
  const double _t167 = _t166*_t51;
  const double _t168 = _hc1[5]*_t66;
  const double _t169 = _t159*_t29*_t65;
  const double _t170 = 0.16e2*_t34;
  const double _t171 = _hc7[2]*_t144*_t156;
  const double _t172 = _hc6[0]*_hc7[1];
  const double _t173 = _t172*params->c_os[3];
  const double _t174 = _t1*_t165*_t86;
  const double _t175 = _hc7[1]*_t139*_t145;
  const double _t176 = (_t86 * _t86);
  const double _t177 = _t176*params->c_os[2];
  const double _t178 = _t94*params->c_os[5];
  const double _t179 = _hc7[1]*_t178;
  const double _t180 = _t176*_t38;
  const double _t181 = _t114*params->c_os[4];
  const double _t182 = _t176*_t181;
  const double _t184 = _hc7[0]*_t115;
  const double _t185 = _t176*_t184;
  const double _t186 = _hc6[1]*_t2;
  const double _t187 = _hc6[3]*_t2;
  const double _t188 = _hc6[2] + _hc6[4];
  const double _t190 = _hc6[4] + _hc6[5];
  const double _t191 = _t146*(0.4e1*_t186 + 0.4e1*_t187 + _t188*_t189 + _t189*_t190);
  const double _t192 = 0.8e1*_t41;
  const double _t193 = _hc7[2]*params->c_os[3];
  const double _t196 = _t195*_t86;
  const double _t197 = _t116*_t196;
  const double _t198 = _t147*_t161;
  const double _t199 = 0.12e2*_hc8[0]*params->c_ss[1];
  const double _t200 = _t108*_t61;
  const double _t201 = _hc8[2]*_t147;
  const double _t202 = _hc8[0]*_t109;
  const double _t203 = 0.6e1*_t31;
  const double _t204 = _hc8[1]*_t194;
  const double _t211 = _t1*_t196;
  const double _t213 = _t186 + _t187 + _t188*_t205 + _t190*_t205;
  const double _t214 = _t2*_t213;
  const double _t215 = _t208*_t214;
  const double _t216 = _t136*_t214;
  const double _t219 = _hc7[1]*_t217;
  const double _t221 = _hc8[1]*_t217;
  const double _t222 = _t161*_t220;
  const double _t223 = _hc8[2]*_t220;
  const double _t224 = _hc6[2] + 0.2e1*_hc6[4] + _hc6[5];
  const double _t225 = 0.30e2*_t176;

  const double zk = _t42;
  const double dF_dna = _t102*(-_t101*_t82 + 0.12e2*_t32*_t45 - _t49 - _t50*_t71 + 0.12e2*_t81) + _t42;
  const double dF_dgaa = _t118*na;
  const double dF_dla = 0;
  const double dF_dta = _t134*na;
  const double d2F_dna2 = -0.2e1 / 0.3e1*_t101*_t41 + 0.4e1*_t32*_t45 - 0.4e1 / 0.3e1*_t34*_t71 - 0.1e1 / 0.3e1*_t49 + 0.4e1*_t81 + (0.1e1 / 0.36e2)*na*(0.4e1*_t101*_t48 + _t135*_t32 + _t170*(0.48e2*_hc8[0]*_t162*_t31 + _t141*_t151*_t152 + 0.56e2*_t145*_t53 + 0.42e2*_t145*_t61*_t63 + _t147*_t148*_t67 + 0.40e2*_t149*_t150 + 0.80e2*_t150*_t164 + 0.100e3*_t153*_t168 + 0.300e3*_t153*_t169 + _t154*_t155 + _t154*_t160 + 0.24e2*_t158*_t31*_t61 + 0.32e2*_t158*_t52 + _t162*_t163*params->c_ss[1] + 0.480e3*_t165*_t167*_t61) + _t192*(_t100*_t191 + _t154*_t177 + _t154*_t180 + _t171*_t84 + _t171*_t85 + 0.80e2*_t173*_t174 + 0.240e3*_t174*_t179 + _t175*_t84 + _t175*_t85 + _t182*_t183 + _t183*_t185 + _t191*_t55*_t87 + _t191*_t91 + _t191*_t93 + _t191*_t98) + _t40*(_hc5[5]*_t136*_t137 - _t135 + 0.8e1*_t46*_t69) - 0.48e2*_t45*_t71 + 0.72e2*my_piecewise3(_t25, 0, (0.1e1 / 0.576e3)*_t28*(0.24e2*_hc2[0]*_t138*_t74 - 0.24e2*_hc2[0]*_t138*(_t139*_t73 + _t141*_t142*_t75 + _t143*_t144*params->c_x[1] + _t68*params->c_x[2]) + 0.12e2*_hc2[0]*_t26*_t6*_t7 - _hc2[2]*_t23*_t26*_t69*((p->cam_omega) * (p->cam_omega))/((M_PI * M_CBRTPI)*(_t15 * _t15)) - 0.4e1*_t145*_t74*_t78 - 0.4e1*_t75*_t79)));
  const double d2F_dna_dgaa = _t118 - 0.1e1 / 0.12e2*na*(_hc6[0]*_t192*(_hc6[0]*_t147*_t193 + _hc7[2]*_t147*_t178 + 0.15e2*_t115*_t197*ta + _t173*_t194 + _t179*_t194 + _t197*_t55*params->c_os[3]) + _hc8[0]*_t170*(0.30e2*_hc8[0]*_t110*_t166*_t195*ta + _t198*_t199 + _t198*_t203 + _t200*_t201 + _t200*_t204 + _t201*_t202 + _t202*_t204) - _t111*_t4*_t47 + _t112*_t117*_t48 - 0.24e2*my_piecewise3(_t25, 0, (0.1e1 / 0.192e3)*_t106*(0.24e2*_hc2[0]*_t75*(_t104 + _t143) + _t104*_t70*_t78 - _t105*_t76)));
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _t102*(0.12e2*_hc1[3]*_t123*_t45*_t6*_t7 - _t133*_t48*_t86 - _t50*(0.20e2*_t136*_t164*_t6 + _t148*_t206*_t6 + _t149*_t208*_t6 + _t151*_t207*_t60 + _t155*_t209 + _t160*_t209 + _t163*_t167*_t195 + 0.40e2*_t168*_t210 + 0.120e3*_t169*_t210) - _t82*(0.16e2*_t173*_t211 + _t177*_t209 + 0.48e2*_t179*_t211 + _t180*_t209 + _t182*_t212 + _t185*_t212 + _t206*_t213*_t87 + _t215*_t89 + _t215*_t92 + _t216*_t96 + _t216*_t99) + 0.12e2*my_piecewise3(_t25, 0, _t69*_t80*params->c_x[2]*(_hc1[3]*_hc2[1]*_t11*_t137*_t16 + 0.30e2*_hc2[0]*(_hc1[5]*_t205 + _t54) - 0.6e1*_t119))) + _t134;
  const double d2F_dgaa2 = na*((0.1e1 / 0.2e1)*_hc8[0]*_t107*(_t199*_t222 - _t200*_t221 + _t200*_t223 - _t202*_t221 + _t202*_t223 + _t203*_t222) - 0.1e1 / 0.4e1*_t113*(-_hc7[2]*_t115*_t220 + _t115*_t219 - _t193*_t220 + _t219*params->c_os[3]) + 0.2e1*my_piecewise3(_t25, 0, (0.3e1 / 0.64e2)*_hc2[0]*_t106*(_hc0[1]*_t217*_t77 - _hc0[2]*_t218*_t70)));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = 0.2e1*_t103*_t75*(_hc8[1]*_t166*_t34*_t62 + _t125*_t172*(0.3e1*_t115 + params->c_os[3]));
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0.2e1*na*(_t145*_t35*(_hc1[5]*_t121 + _hc1[5]*_t122 + _t120*_t159 + _t151 + 0.12e2*_t169) + _t145*_t41*(_t126*_t176 + _t127*_t224 + _t128*_t176 + _t129*_t224 + _t131*_t224 + _t132*_t224 + _t181*_t225 + _t184*_t225 + _t224*params->c_os[1]) + my_piecewise3(_t25, 0, -0.3e1 / 0.8e1*_hc2[0]*_t138*_t142*_t28));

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
  hyb_mgga_xc_wb97_mv_params *params;

  assert(p->params != NULL);
  params = (hyb_mgga_xc_wb97_mv_params *)(p->params);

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.2e1*na;
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = -_t2*(-_t3 + _t4) <= 0;
  const double _t6 = POW_1_3(p->zeta_threshold);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = POW_1_3(na);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = POW_1_3(_t1);
  const double _t11 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t10;
  const double _t12 = (0.1e1 / 0.2e1)/(M_CBRTPI*_t10);
  const double _t13 = POW_1_3(0.12e2)*_t12;
  const double _t14 = 0.2e1*nb;
  const double _t15 = -_t2*(-_t14 + _t4) <= 0;
  const double _t16 = POW_1_3(nb);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t2*(na - nb);
  const double _t19 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t20 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t21 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t22 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t23 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(0.2e1 - p->zeta_threshold <= 0, _t6, M_CBRT2));
  const double _t24 = _t2*_t3;
  const double _t25 = _t24 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t27 = _t14*_t2;
  const double _t28 = _t27 <= p->zeta_threshold || nb <= p->dens_threshold;
  double _hc0[6];
  f_pw(p, _t13*my_piecewise3(_t5, _t7, _t11*_t9), 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t13*my_piecewise3(_t15, _t7, _t11*_t17), 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, POW_1_3(0.6e1)*_t12, _t18, _hc2);
  double _hc3[6];
  b97mv_wx_os(p, _t19, _t20, _hc3);
  double _hc4[6];
  b97mv_ux_os(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*M_SQRT2*sqrt(gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb))), _hc4);
  double _hc5[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t21, _hc5);
  double _hc6[6];
  b97mv_wx_ss(p, _t19, 0, _hc6);
  double _hc7[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t22, _hc7);
  double _hc8[6];
  b97mv_wx_ss(p, _t20, 0, _hc8);
  double _hc9[6];
  b97mv_ux_ss(p, 0.0040000000000000001, _t21, _hc9);
  double _hc10[3];
  attenuation_erf(p, _t23*_t9, _hc10);
  double _hc11[3];
  opz_pow_n_4_3(p, 0.1e1, _hc11);
  double _hc12[6];
  b97mv_ux_ss(p, 0.0040000000000000001, _t22, _hc12);
  double _hc13[3];
  attenuation_erf(p, _t17*_t23, _hc13);
  const double _t26 = (0.3e1 / 0.16e2)*M_CBRT3*_hc11[0]/M_CBRTPI;
  const double _t29 = my_piecewise3(_t25, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t5, p->zeta_threshold, _t24));
  const double _t30 = my_piecewise3(_t28, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t15, p->zeta_threshold, _t27));
  const double _t31 = ((_hc3[0]) * (_hc3[0]));
  const double _t32 = pow(_hc3[0], 0.6e1);

  const double zk = _t29*(((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[1] + ((_hc5[0]) * (_hc5[0]) * (_hc5[0]))*((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_ss[4] + ((_hc6[0]) * (_hc6[0]))*params->c_ss[3] + _hc6[0]*params->c_ss[2] + params->c_ss[0]) + _t30*(((_hc7[0]) * (_hc7[0]) * (_hc7[0]) * (_hc7[0]))*params->c_ss[1] + ((_hc7[0]) * (_hc7[0]) * (_hc7[0]))*((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[4] + ((_hc8[0]) * (_hc8[0]))*params->c_ss[3] + _hc8[0]*params->c_ss[2] + params->c_ss[0]) - (-_hc2[0] + _t29 + _t30)*(_hc3[0]*params->c_os[1] + _hc4[0]*_t31*params->c_os[3] + _hc4[0]*_t32*params->c_os[5] + _t31*params->c_os[2] + _t32*params->c_os[4] + params->c_os[0]) + my_piecewise3(_t25, 0, -_hc10[0]*_t26*_t8*(_t18 + 0.1e1)*(_hc6[0]*params->c_x[2] + _hc9[0]*params->c_x[1] + params->c_x[0])) + my_piecewise3(_t28, 0, _hc13[0]*_t16*_t26*(_t18 - 0.1e1)*(_hc12[0]*params->c_x[1] + _hc8[0]*params->c_x[2] + params->c_x[0]));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  hyb_mgga_xc_wb97_mv_params *params;

  assert(p->params != NULL);
  params = (hyb_mgga_xc_wb97_mv_params *)(p->params);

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.2e1*na;
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = -_t2*(-_t3 + _t4) <= 0;
  const double _t6 = POW_1_3(p->zeta_threshold);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = POW_1_3(na);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10*_t8;
  const double _t12 = POW_1_3(_t1);
  const double _t13 = (0.1e1 / 0.2e1)*_t12;
  const double _t14 = my_piecewise3(_t5, _t7, _t11*_t13);
  const double _t15 = (0.1e1 / (_t12));
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = (0.1e1 / (M_CBRTPI));
  const double _t18 = POW_1_3(0.12e2)*_t17;
  const double _t19 = _t16*_t18;
  const double _t20 = 0.2e1*nb;
  const double _t21 = -_t2*(-_t20 + _t4) <= 0;
  const double _t22 = POW_1_3(nb);
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = _t23*_t8;
  const double _t25 = my_piecewise3(_t21, _t7, _t13*_t24);
  const double _t26 = POW_1_3(0.6e1)*_t17;
  const double _t27 = _t2*(na - nb);
  const double _t28 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = _t28*ta;
  const double _t30 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t31 = _t30*tb;
  const double _t32 = M_SQRT2;
  const double _t33 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t35 = sqrt(_t33*gaa + _t34*gbb);
  const double _t36 = sqrt(gaa);
  const double _t37 = (0.1e1 / (na * POW_1_3(na)));
  const double _t38 = _t36*_t37;
  const double _t39 = sqrt(gbb);
  const double _t40 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t41 = _t39*_t40;
  const double _t42 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(0.2e1 - p->zeta_threshold <= 0, _t6, M_CBRT2));
  const double _t43 = (0.1e1 / 0.6e1)*_t42;
  const double _t44 = _t2*_t3;
  const double _t45 = _t44 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t49 = _t27 + 0.1e1;
  const double _t54 = _t2*_t20;
  const double _t55 = _t54 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t58 = _t27 - 0.1e1;
  const double _t65 = my_piecewise3(_t5, p->zeta_threshold, _t44);
  const double _t70 = my_piecewise3(_t21, p->zeta_threshold, _t54);
  const double _t80 = 0.5e1*params->c_ss[2];
  const double _t81 = 0.10e2*params->c_ss[3];
  const double _t82 = 0.16e2*params->c_ss[1];
  const double _t86 = 0.20e2*params->c_ss[4];
  const double _t87 = 0.6e1*_t49;
  const double _t88 = 0.18e2*_t2;
  const double _t89 = 0.4e1*params->c_x[1];
  const double _t90 = 0.5e1*params->c_x[2];
  const double _t91 = (0.1e1 / (na));
  const double _t92 = _t49*_t91;
  const double _t94 = 0.5e1*params->c_os[1];
  const double _t103 = (0.1e1 / (_t35));
  const double _t109 = (0.1e1 / (_t1 * _t1));
  const double _t111 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t112 = (0.1e1 / 0.6e1)*_t24;
  const double _t113 = -_t2*_t25;
  const double _t114 = _t15*_t18;
  const double _t117 = 0.2e1*_t2;
  const double _t119 = -_t14*_t2;
  const double _t120 = (0.1e1 / 0.6e1)*_t11;
  const double _t125 = (0.1e1 / 0.6e1)*_t1;
  const double _t130 = (0.1e1 / (nb));
  const double _t135 = (0.1e1 / (_t36));
  const double _t137 = 0.4e1*params->c_ss[1];
  const double _t139 = (0.1e1 / (_t39));
  const double _t140 = 0.2e1*params->c_ss[3];
  const double _t141 = 0.4e1*params->c_ss[4];
  double _hc0[6];
  f_pw(p, _t14*_t19, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t19*_t25, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, _t16*_t26, _t27, _hc2);
  double _hc3[6];
  b97mv_wx_os(p, _t29, _t31, _hc3);
  double _hc4[6];
  b97mv_ux_os(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*_t32*_t35, _hc4);
  double _hc5[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t38, _hc5);
  double _hc6[6];
  b97mv_wx_ss(p, _t29, 0, _hc6);
  double _hc7[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t41, _hc7);
  double _hc8[6];
  b97mv_wx_ss(p, _t31, 0, _hc8);
  double _hc9[6];
  b97mv_ux_ss(p, 0.0040000000000000001, _t38, _hc9);
  double _hc10[3];
  attenuation_erf(p, _t10*_t43, _hc10);
  double _hc11[3];
  opz_pow_n_4_3(p, 0.1e1, _hc11);
  double _hc12[6];
  b97mv_ux_ss(p, 0.0040000000000000001, _t41, _hc12);
  double _hc13[3];
  attenuation_erf(p, _t23*_t43, _hc13);
  const double _t46 = _hc6[0]*params->c_x[2] + _hc9[0]*params->c_x[1] + params->c_x[0];
  const double _t47 = _hc10[0]*_t46;
  const double _t48 = _t47*_t9;
  const double _t50 = M_CBRT3*_hc11[0]/M_CBRTPI;
  const double _t51 = (0.3e1 / 0.16e2)*_t50;
  const double _t52 = _t49*_t51;
  const double _t53 = _t48*_t52;
  const double _t56 = _hc12[0]*params->c_x[1] + _hc8[0]*params->c_x[2] + params->c_x[0];
  const double _t57 = _t22*_t56;
  const double _t59 = _hc13[0]*_t58;
  const double _t60 = _t51*_t59;
  const double _t61 = _t57*_t60;
  const double _t62 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t63 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_ss[4];
  const double _t64 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[1] + ((_hc6[0]) * (_hc6[0]))*params->c_ss[3] + _hc6[0]*params->c_ss[2] + _t62*_t63 + params->c_ss[0];
  const double _t66 = my_piecewise3(_t45, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t65);
  const double _t67 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]));
  const double _t68 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[4];
  const double _t69 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]) * (_hc7[0]))*params->c_ss[1] + ((_hc8[0]) * (_hc8[0]))*params->c_ss[3] + _hc8[0]*params->c_ss[2] + _t67*_t68 + params->c_ss[0];
  const double _t71 = my_piecewise3(_t55, 0, (0.1e1 / 0.2e1)*_hc1[0]*_t70);
  const double _t72 = ((_hc3[0]) * (_hc3[0]));
  const double _t73 = pow(_hc3[0], 0.6e1);
  const double _t74 = _hc4[0]*params->c_os[3];
  const double _t75 = _hc4[0]*params->c_os[5];
  const double _t76 = _hc3[0]*params->c_os[1] + _t72*_t74 + _t72*params->c_os[2] + _t73*_t75 + _t73*params->c_os[4] + params->c_os[0];
  const double _t77 = -_hc2[0] + _t66 + _t71;
  const double _t78 = _t64*_t66 + _t69*_t71 - _t76*_t77 + my_piecewise3(_t45, 0, -_t53) + my_piecewise3(_t55, 0, _t61);
  const double _t79 = _hc6[3]*_t10*ta;
  const double _t83 = _hc5[1]*_t36;
  const double _t84 = ((_hc5[0]) * (_hc5[0]));
  const double _t85 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_t62;
  const double _t93 = (0.1e1 / 0.96e2)*_t50;
  const double _t95 = _hc3[3]*ta;
  const double _t96 = 0.10e2*_hc3[0];
  const double _t97 = _t96*params->c_os[2];
  const double _t98 = _t74*_t96;
  const double _t99 = pow(_hc3[0], 0.5e1);
  const double _t100 = 0.30e2*_t99;
  const double _t101 = _t100*params->c_os[4];
  const double _t102 = _t100*_t75;
  const double _t104 = 0.2e1*_hc4[1]*_t103*_t32;
  const double _t105 = _t104*_t91*gaa;
  const double _t106 = _t72*params->c_os[3];
  const double _t107 = _t73*params->c_os[5];
  const double _t108 = 0.2e1*_t77;
  const double _t110 = 0.6e1*_hc1[0];
  const double _t115 = _hc1[3]*_t114*_t70;
  const double _t116 = 0.6e1*my_piecewise3(_t55, 0, (0.1e1 / 0.12e2)*_t110*my_piecewise3(_t21, 0, -_t109*_t20) + (0.1e1 / 0.12e2)*_t115*(_t113 + 0.3e1*my_piecewise3(_t21, 0, _t111*_t112)));
  const double _t118 = 0.6e1*_hc0[0];
  const double _t121 = _hc0[3]*_t114*_t65;
  const double _t122 = 0.6e1*my_piecewise3(_t45, 0, (0.1e1 / 0.12e2)*_t118*my_piecewise3(_t5, 0, _t117*(-_t2*na + 0.1e1)) + (0.1e1 / 0.12e2)*_t121*(_t119 + 0.3e1*my_piecewise3(_t5, 0, _t120*(_t111 - _t12*_t91))));
  const double _t123 = _hc2[3]*_t26/(_t1 * POW_1_3(_t1));
  const double _t124 = 0.6e1*_hc2[1]*_t2;
  const double _t126 = _hc8[3]*_t23*tb;
  const double _t127 = _hc7[1]*_t39;
  const double _t128 = ((_hc7[0]) * (_hc7[0]));
  const double _t129 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]))*_t67;
  const double _t131 = _hc3[1]*tb;
  const double _t132 = _t104*_t130*gbb;
  const double _t133 = 0.6e1*my_piecewise3(_t45, 0, (0.1e1 / 0.12e2)*_t118*my_piecewise3(_t5, 0, -_t109*_t3) + (0.1e1 / 0.12e2)*_t121*(_t119 + 0.3e1*my_piecewise3(_t5, 0, _t111*_t120)));
  const double _t134 = 0.6e1*my_piecewise3(_t55, 0, (0.1e1 / 0.12e2)*_t110*my_piecewise3(_t21, 0, _t117*(-_t2*nb + 0.1e1)) + (0.1e1 / 0.12e2)*_t115*(_t113 + 0.3e1*my_piecewise3(_t21, 0, _t112*(_t111 - _t12*_t130))));
  const double _t136 = (0.3e1 / 0.32e2)*_t50*params->c_x[1];
  const double _t138 = (0.1e1 / 0.4e1)*_hc4[1]*_t103*_t32*_t72*_t77*(((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[5] + params->c_os[3]);
  const double _t142 = 0.2e1*_hc3[0];
  const double _t143 = 0.6e1*_t99;
  const double _t144 = _t77*(_t142*_t74 + _t142*params->c_os[2] + _t143*_t75 + _t143*params->c_os[4] + params->c_os[1]);

  const double zk = _t78;
  const double dF_dna = _t125*(_t108*_t33*(_t101*_t95 + _t102*_t95 + _t105*_t106 + _t105*_t107 + _t94*_t95 + _t95*_t97 + _t95*_t98) + _t116*_t69 + _t122*_t64 - 0.2e1*_t66*(_hc6[0]*_t79*_t81 + _t62*_t82*_t83 + 0.12e2*_t63*_t83*_t84 + _t79*_t80 + _t79*_t85*_t86)/(na * na * POW_1_3(na)) - _t76*(_t116 + _t122 + _t123 + _t124*_t58) + 0.6e1*my_piecewise3(_t45, 0, _t93*(_hc10[0]*_t87*(_hc9[1]*_t36*_t89 + _t79*_t90)/(na * na) + _hc10[1]*_t42*_t46*_t92 - _t47*_t87/(POW_1_3(na) * POW_1_3(na)) + _t48*_t58*_t88)) + 0.6e1*my_piecewise3(_t55, 0, -_t2*_t61)) + _t78;
  const double dF_dnb = _t125*(_t108*_t34*(_t101*_t131 + _t102*_t131 + _t106*_t132 + _t107*_t132 + _t131*_t94 + _t131*_t97 + _t131*_t98) + _t133*_t64 + _t134*_t69 - 0.2e1*_t71*(_hc8[0]*_t126*_t81 + _t126*_t129*_t86 + _t126*_t80 + 0.12e2*_t127*_t128*_t68 + _t127*_t67*_t82)/(nb * nb * POW_1_3(nb)) - _t76*(_t123 + _t124*_t49 + _t133 + _t134) + 0.6e1*my_piecewise3(_t45, 0, _t2*_t53) + 0.6e1*my_piecewise3(_t55, 0, _t93*(-_hc13[0]*_t49*_t57*_t88 + 0.6e1*_hc13[0]*_t56*_t58/(POW_1_3(nb) * POW_1_3(nb)) - _hc13[1]*_t130*_t42*_t56*_t58 - 0.6e1*_t59*(_hc12[1]*_t39*_t89 + _t126*_t90)/(nb * nb)))) + _t78;
  const double dF_dgaa = _t1*((0.1e1 / 0.2e1)*_hc5[1]*_t135*_t37*_t66*_t84*(_hc5[0]*_t137 + 0.3e1*_t63) - _t138*_t33 + my_piecewise3(_t45, 0, -_hc10[0]*_hc9[1]*_t135*_t136*_t92));
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*((0.1e1 / 0.2e1)*_hc7[1]*_t128*_t139*_t40*_t71*(_hc7[0]*_t137 + 0.3e1*_t68) - _t138*_t34 + my_piecewise3(_t55, 0, _hc12[1]*_t130*_t136*_t139*_t59));
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*(-_hc3[3]*_t144*_t28 + _hc6[3]*_t28*_t66*(_hc6[0]*_t140 + _t141*_t85 + params->c_ss[2]) + my_piecewise3(_t45, 0, -_hc10[0]*_hc6[3]*_t37*_t52*params->c_x[2]));
  const double dF_dtb = _t1*(-_hc3[1]*_t144*_t30 + _hc8[3]*_t30*_t71*(_hc8[0]*_t140 + _t129*_t141 + params->c_ss[2]) + my_piecewise3(_t55, 0, _hc8[3]*_t40*_t60*params->c_x[2]));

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
  hyb_mgga_xc_wb97_mv_params *params;

  assert(p->params != NULL);
  params = (hyb_mgga_xc_wb97_mv_params *)(p->params);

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.2e1*na;
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = -_t2*(-_t3 + _t4) <= 0;
  const double _t6 = POW_1_3(p->zeta_threshold);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = POW_1_3(na);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10*_t8;
  const double _t12 = POW_1_3(_t1);
  const double _t13 = (0.1e1 / 0.2e1)*_t12;
  const double _t14 = my_piecewise3(_t5, _t7, _t11*_t13);
  const double _t15 = (0.1e1 / (_t12));
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = (0.1e1 / (M_CBRTPI));
  const double _t18 = POW_1_3(0.12e2)*_t17;
  const double _t19 = _t16*_t18;
  const double _t20 = 0.2e1*nb;
  const double _t21 = -_t2*(-_t20 + _t4) <= 0;
  const double _t22 = POW_1_3(nb);
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = _t23*_t8;
  const double _t25 = my_piecewise3(_t21, _t7, _t13*_t24);
  const double _t26 = POW_1_3(0.6e1)*_t17;
  const double _t27 = na - nb;
  const double _t28 = _t2*_t27;
  const double _t29 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t30 = _t29*ta;
  const double _t31 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t32 = _t31*tb;
  const double _t33 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = _t33*gaa;
  const double _t35 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t36 = _t35*gbb;
  const double _t37 = _t34 + _t36;
  const double _t38 = sqrt(_t37);
  const double _t39 = M_SQRT2;
  const double _t40 = (0.1e1 / 0.2e1)*_t39;
  const double _t41 = sqrt(gaa);
  const double _t42 = (0.1e1 / (na * POW_1_3(na)));
  const double _t43 = _t41*_t42;
  const double _t44 = sqrt(gbb);
  const double _t45 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t46 = _t44*_t45;
  const double _t47 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t48 = my_piecewise3(0.2e1 - p->zeta_threshold <= 0, _t6, M_CBRT2);
  const double _t49 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t47*p->cam_omega/_t48;
  const double _t50 = (0.1e1 / 0.6e1)*_t49;
  const double _t51 = _t2*_t3;
  const double _t52 = _t51 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t55 = _t28 + 0.1e1;
  const double _t61 = _t2*_t20;
  const double _t62 = _t61 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t65 = _t28 - 0.1e1;
  const double _t73 = my_piecewise3(_t5, p->zeta_threshold, _t51);
  const double _t79 = my_piecewise3(_t21, p->zeta_threshold, _t61);
  const double _t90 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t91 = 0.5e1*params->c_ss[2];
  const double _t94 = 0.10e2*params->c_ss[3];
  const double _t96 = 0.16e2*params->c_ss[1];
  const double _t104 = 0.20e2*params->c_ss[4];
  const double _t107 = 0.18e2*_t2;
  const double _t111 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t112 = (0.1e1 / (na * na));
  const double _t113 = 0.4e1*params->c_x[1];
  const double _t115 = 0.5e1*params->c_x[2];
  const double _t118 = (0.1e1 / (na));
  const double _t126 = 0.5e1*params->c_os[1];
  const double _t134 = 0.30e2*params->c_os[4];
  const double _t138 = _t118*gaa;
  const double _t139 = 0.2e1*_t138;
  const double _t140 = (0.1e1 / (_t38));
  const double _t148 = (0.1e1 / (_t1 * _t1));
  const double _t149 = my_piecewise3(_t21, 0, -_t148*_t20);
  const double _t151 = _t15*_t18;
  const double _t153 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t154 = (0.1e1 / 0.6e1)*_t24;
  const double _t155 = my_piecewise3(_t21, 0, _t153*_t154);
  const double _t156 = 0.3e1*_t155;
  const double _t157 = -_t2*_t25;
  const double _t158 = _t156 + _t157;
  const double _t159 = _t158*_t79;
  const double _t162 = _t2*na - 0.1e1;
  const double _t163 = 0.2e1*_t2;
  const double _t164 = my_piecewise3(_t5, 0, -_t162*_t163);
  const double _t166 = -_t14*_t2;
  const double _t167 = (0.1e1 / 0.6e1)*_t11;
  const double _t168 = my_piecewise3(_t5, 0, _t167*(-_t118*_t12 + _t153));
  const double _t169 = 0.3e1*_t168;
  const double _t170 = _t166 + _t169;
  const double _t171 = _t170*_t73;
  const double _t175 = _t26/(_t1 * POW_1_3(_t1));
  const double _t177 = -_t65;
  const double _t178 = 0.6e1*_t2;
  const double _t182 = (0.1e1 / 0.6e1)*_t1;
  const double _t185 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t187 = _t23*tb;
  const double _t203 = (0.1e1 / (nb * nb));
  const double _t207 = (0.1e1 / (nb));
  const double _t216 = _t207*gbb;
  const double _t217 = 0.2e1*_t216;
  const double _t219 = my_piecewise3(_t5, 0, -_t148*_t3);
  const double _t220 = my_piecewise3(_t5, 0, _t153*_t167);
  const double _t221 = 0.3e1*_t220;
  const double _t222 = _t166 + _t221;
  const double _t226 = _t2*nb - 0.1e1;
  const double _t227 = my_piecewise3(_t21, 0, -_t163*_t226);
  const double _t228 = my_piecewise3(_t21, 0, _t154*(-_t12*_t207 + _t153));
  const double _t229 = 0.3e1*_t228;
  const double _t230 = _t157 + _t229;
  const double _t236 = (0.1e1 / (_t41));
  const double _t242 = 0.4e1*params->c_ss[1];
  const double _t252 = (0.1e1 / (_t44));
  const double _t262 = 0.2e1*params->c_ss[3];
  const double _t264 = 0.4e1*params->c_ss[4];
  const double _t267 = 0.2e1*params->c_os[2];
  const double _t291 = 0.40e2*params->c_ss[2];
  const double _t292 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t295 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t297 = (ta * ta);
  const double _t298 = 0.25e2*_t297;
  const double _t299 = 0.64e2*params->c_ss[1];
  const double _t300 = gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t302 = 0.50e2*_t297;
  const double _t303 = _t295*_t302;
  const double _t306 = 0.192e3*params->c_ss[1];
  const double _t309 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t310 = 0.112e3*params->c_ss[1];
  const double _t312 = _t295*_t297;
  const double _t314 = 0.300e3*params->c_ss[4];
  const double _t316 = 0.480e3*params->c_ss[4];
  const double _t318 = (0.1e1 / (na * na * na));
  const double _t319 = 0.72e2*_t2;
  const double _t320 = M_CBRT3*((p->cam_omega) * (p->cam_omega))/((M_PI * M_CBRTPI)*(_t48 * _t48));
  const double _t321 = 0.28e2*params->c_x[1];
  const double _t322 = 0.40e2*params->c_x[2];
  const double _t324 = 0.16e2*params->c_x[1];
  const double _t327 = 0.12e2*_t2;
  const double _t330 = 0.40e2*params->c_os[1];
  const double _t333 = 0.240e3*params->c_os[4];
  const double _t336 = _t29*_t302;
  const double _t340 = 0.150e3*params->c_os[4];
  const double _t342 = _t29*_t297;
  const double _t347 = 0.750e3*params->c_os[4];
  const double _t350 = _t292*(gaa * gaa);
  const double _t357 = 0.22e2*_t138;
  const double _t365 = _t34*params->c_os[5];
  const double _t369 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t370 = 0.4e1*_t369;
  const double _t373 = POW_1_3(0.18e2)*_t153*_t47;
  const double _t376 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t377 = (0.1e1 / 0.9e1)*_t24;
  const double _t378 = 0.4e1*_t148;
  const double _t379 = _t25*_t378;
  const double _t385 = _t14*_t378;
  const double _t386 = (0.1e1 / 0.9e1)*_t11;
  const double _t394 = _t177*_t178;
  const double _t395 = (0.1e1 / 0.36e2)*_t1;
  const double _t400 = 0.36e2*_t27;
  const double _t405 = ta*tb;
  const double _t414 = _t138*_t216;
  const double _t416 = _t216*params->c_os[5];
  const double _t417 = _t33*_t35;
  const double _t419 = 0.2e1*_t148;
  const double _t421 = (0.1e1 / 0.18e2)*_t153;
  const double _t425 = _t178*_t55;
  const double _t428 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t432 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t434 = (tb * tb);
  const double _t435 = 0.25e2*_t434;
  const double _t436 = gbb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t438 = 0.50e2*_t434;
  const double _t439 = _t432*_t438;
  const double _t444 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t446 = _t432*_t434;
  const double _t451 = (0.1e1 / (nb * nb * nb));
  const double _t457 = _t31*_t438;
  const double _t461 = _t31*_t434;
  const double _t465 = _t428*(gbb * gbb);
  const double _t466 = 0.22e2*_t216;
  const double _t472 = 0.12e2*params->c_ss[1];
  const double _t479 = _t236*_t90;
  const double _t482 = 0.15e2*params->c_ss[4];
  const double _t485 = 0.2e1*_t34;
  const double _t491 = 0.5e1*_t30;
  const double _t500 = (0.1e1 / 0.24e2)*_t1;
  const double _t513 = _t185*_t252;
  const double _t517 = 0.2e1*_t36;
  const double _t518 = 0.5e1*_t32;
  const double _t521 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t522 = _t521*ta;
  const double _t524 = 0.60e2*params->c_ss[4];
  const double _t525 = 0.48e2*params->c_ss[4];
  const double _t530 = 0.10e2*_t30;
  const double _t552 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t553 = _t552*tb;
  const double _t556 = 0.10e2*_t32;
  const double _t558 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t559 = (0.1e1 / (gaa));
  const double _t561 = _t42*_t559;
  const double _t565 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t566 = (0.1e1 / (gbb));
  const double _t567 = _t45*_t566;
  const double _t574 = 0.12e2*params->c_ss[4];
  double _hc0[6];
  f_pw(p, _t14*_t19, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t19*_t25, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, _t16*_t26, _t28, _hc2);
  double _hc3[6];
  b97mv_wx_os(p, _t30, _t32, _hc3);
  double _hc4[6];
  b97mv_ux_os(p, 0.0060000000000000001, _t38*_t40, _hc4);
  double _hc5[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t43, _hc5);
  double _hc6[6];
  b97mv_wx_ss(p, _t30, 0, _hc6);
  double _hc7[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t46, _hc7);
  double _hc8[6];
  b97mv_wx_ss(p, _t32, 0, _hc8);
  double _hc9[6];
  b97mv_ux_ss(p, 0.0040000000000000001, _t43, _hc9);
  double _hc10[3];
  attenuation_erf(p, _t10*_t50, _hc10);
  double _hc11[3];
  opz_pow_n_4_3(p, 0.1e1, _hc11);
  double _hc12[6];
  b97mv_ux_ss(p, 0.0040000000000000001, _t46, _hc12);
  double _hc13[3];
  attenuation_erf(p, _t23*_t50, _hc13);
  const double _t53 = _hc6[0]*params->c_x[2] + _hc9[0]*params->c_x[1] + params->c_x[0];
  const double _t54 = _t53*_t9;
  const double _t56 = _hc10[0]*_t55;
  const double _t57 = M_CBRT3*_hc11[0]/M_CBRTPI;
  const double _t58 = (0.3e1 / 0.16e2)*_t57;
  const double _t59 = _t56*_t58;
  const double _t60 = _t54*_t59;
  const double _t63 = _hc12[0]*params->c_x[1] + _hc8[0]*params->c_x[2] + params->c_x[0];
  const double _t64 = _t22*_t63;
  const double _t66 = _hc13[0]*_t65;
  const double _t67 = _t58*_t66;
  const double _t68 = _t64*_t67;
  const double _t69 = ((_hc6[0]) * (_hc6[0]));
  const double _t70 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t71 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_ss[4];
  const double _t72 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[1] + _hc6[0]*params->c_ss[2] + _t69*params->c_ss[3] + _t70*_t71 + params->c_ss[0];
  const double _t74 = my_piecewise3(_t52, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t73);
  const double _t75 = ((_hc8[0]) * (_hc8[0]));
  const double _t76 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]));
  const double _t77 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[4];
  const double _t78 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]) * (_hc7[0]))*params->c_ss[1] + _hc8[0]*params->c_ss[2] + _t75*params->c_ss[3] + _t76*_t77 + params->c_ss[0];
  const double _t80 = my_piecewise3(_t62, 0, (0.1e1 / 0.2e1)*_hc1[0]*_t79);
  const double _t81 = ((_hc3[0]) * (_hc3[0]));
  const double _t82 = pow(_hc3[0], 0.6e1);
  const double _t83 = _hc4[0]*params->c_os[3];
  const double _t84 = _hc4[0]*params->c_os[5];
  const double _t85 = _hc3[0]*params->c_os[1] + _t81*_t83 + _t81*params->c_os[2] + _t82*_t84 + _t82*params->c_os[4] + params->c_os[0];
  const double _t86 = -_hc2[0] + _t74 + _t80;
  const double _t87 = _t72*_t74 + _t78*_t80 - _t85*_t86 + my_piecewise3(_t52, 0, -_t60) + my_piecewise3(_t62, 0, _t68);
  const double _t88 = my_piecewise3(_t62, 0, -_t2*_t68);
  const double _t89 = 0.2e1*_t74;
  const double _t92 = _hc6[3]*ta;
  const double _t93 = _t10*_t92;
  const double _t95 = _hc6[0]*_t94;
  const double _t97 = _hc5[1]*_t41;
  const double _t98 = _t70*_t97;
  const double _t99 = ((_hc5[0]) * (_hc5[0]));
  const double _t100 = _t71*_t99;
  const double _t101 = _t100*_t97;
  const double _t102 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t103 = _t102*_t70;
  const double _t105 = _t103*_t104;
  const double _t106 = _t90*(0.12e2*_t101 + _t105*_t93 + _t91*_t93 + _t93*_t95 + _t96*_t98);
  const double _t108 = _hc10[0]*_t65;
  const double _t109 = _t107*_t108;
  const double _t110 = 0.6e1*_t56;
  const double _t114 = _hc9[1]*_t41;
  const double _t116 = _t113*_t114 + _t115*_t93;
  const double _t117 = _t112*_t116;
  const double _t119 = _t53*_t55;
  const double _t120 = _hc10[1]*_t49;
  const double _t121 = _t119*_t120;
  const double _t122 = -_t110*_t111*_t53 + _t110*_t117 + _t118*_t121;
  const double _t123 = (0.1e1 / 0.96e2)*_t57;
  const double _t124 = my_piecewise3(_t52, 0, _t123*(_t109*_t54 + _t122));
  const double _t125 = 0.2e1*_t86;
  const double _t127 = _hc3[3]*_t126;
  const double _t128 = _hc3[3]*ta;
  const double _t129 = _hc3[0]*params->c_os[2];
  const double _t130 = 0.10e2*_t129;
  const double _t131 = _hc3[0]*_t83;
  const double _t132 = 0.10e2*_t131;
  const double _t133 = pow(_hc3[0], 0.5e1);
  const double _t135 = _t133*_t134;
  const double _t136 = _t128*_t133;
  const double _t137 = 0.30e2*_t84;
  const double _t141 = _hc4[1]*_t39;
  const double _t142 = _t140*_t141;
  const double _t143 = _t142*_t81;
  const double _t144 = _t143*params->c_os[3];
  const double _t145 = _t82*params->c_os[5];
  const double _t146 = _t142*_t145;
  const double _t147 = _t33*(_t127*ta + _t128*_t130 + _t128*_t132 + _t128*_t135 + _t136*_t137 + _t139*_t144 + _t139*_t146);
  const double _t150 = 0.6e1*_hc1[0];
  const double _t152 = _hc1[3]*_t151;
  const double _t160 = my_piecewise3(_t62, 0, (0.1e1 / 0.12e2)*_t149*_t150 + (0.1e1 / 0.12e2)*_t152*_t159);
  const double _t161 = 0.6e1*_t160;
  const double _t165 = 0.6e1*_hc0[0];
  const double _t172 = _hc0[3]*_t151;
  const double _t173 = my_piecewise3(_t52, 0, (0.1e1 / 0.12e2)*_t164*_t165 + (0.1e1 / 0.12e2)*_t171*_t172);
  const double _t174 = 0.6e1*_t173;
  const double _t176 = _hc2[3]*_t175;
  const double _t179 = _hc2[1]*_t178;
  const double _t180 = _t161 + _t174 + _t176 - _t177*_t179;
  const double _t181 = _t180*_t85;
  const double _t183 = my_piecewise3(_t52, 0, _t2*_t60);
  const double _t184 = 0.2e1*_t80;
  const double _t186 = _hc8[3]*_t91;
  const double _t188 = _hc8[3]*_t187;
  const double _t189 = _hc8[0]*_t94;
  const double _t190 = _hc7[1]*_t44;
  const double _t191 = _t190*_t76;
  const double _t192 = ((_hc7[0]) * (_hc7[0]));
  const double _t193 = _t192*_t77;
  const double _t194 = _t190*_t193;
  const double _t195 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t196 = _t195*_t76;
  const double _t197 = _t104*_t196;
  const double _t198 = _t185*(_t186*_t187 + _t188*_t189 + _t188*_t197 + _t191*_t96 + 0.12e2*_t194);
  const double _t199 = _hc13[0]*_t55;
  const double _t200 = _t107*_t199;
  const double _t201 = 0.6e1*_t66;
  const double _t202 = _t63/(POW_1_3(nb) * POW_1_3(nb));
  const double _t204 = _hc12[1]*_t44;
  const double _t205 = _t113*_t204 + _t115*_t188;
  const double _t206 = _t203*_t205;
  const double _t208 = _t63*_t65;
  const double _t209 = _hc13[1]*_t49;
  const double _t210 = _t208*_t209;
  const double _t211 = -_t201*_t202 + _t201*_t206 + _t207*_t210;
  const double _t212 = my_piecewise3(_t62, 0, _t123*(-_t200*_t64 - _t211));
  const double _t213 = _hc3[1]*_t126;
  const double _t214 = _hc3[1]*tb;
  const double _t215 = _t133*_t214;
  const double _t218 = _t35*(_t130*_t214 + _t132*_t214 + _t135*_t214 + _t137*_t215 + _t144*_t217 + _t146*_t217 + _t213*tb);
  const double _t223 = _t172*_t73;
  const double _t224 = my_piecewise3(_t52, 0, (0.1e1 / 0.12e2)*_t165*_t219 + (0.1e1 / 0.12e2)*_t222*_t223);
  const double _t225 = 0.6e1*_t224;
  const double _t231 = _t152*_t79;
  const double _t232 = my_piecewise3(_t62, 0, (0.1e1 / 0.12e2)*_t150*_t227 + (0.1e1 / 0.12e2)*_t230*_t231);
  const double _t233 = 0.6e1*_t232;
  const double _t234 = _t176 + _t179*_t55 + _t225 + _t233;
  const double _t235 = _t234*_t85;
  const double _t237 = _hc9[1]*_t236;
  const double _t238 = _t118*_t56;
  const double _t239 = _t57*params->c_x[1];
  const double _t240 = (0.3e1 / 0.32e2)*_t239;
  const double _t241 = _t237*_t238*_t240;
  const double _t243 = 0.3e1*_t71;
  const double _t244 = _hc5[1]*_t236;
  const double _t245 = _t244*_t42*_t99*(_hc5[0]*_t242 + _t243);
  const double _t246 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t247 = _t246*params->c_os[5];
  const double _t248 = _t247 + params->c_os[3];
  const double _t249 = _t81*_t86;
  const double _t250 = (0.1e1 / 0.4e1)*_t142*_t248*_t249;
  const double _t251 = (0.1e1 / 0.2e1)*_t245*_t74 - _t250*_t33 + my_piecewise3(_t52, 0, -_t241);
  const double _t253 = _hc12[1]*_t252;
  const double _t254 = _t207*_t66;
  const double _t255 = _t240*_t253*_t254;
  const double _t256 = 0.3e1*_t77;
  const double _t257 = _hc7[1]*_t252;
  const double _t258 = _t192*_t257*_t45*(_hc7[0]*_t242 + _t256);
  const double _t259 = -_t250*_t35 + (0.1e1 / 0.2e1)*_t258*_t80 + my_piecewise3(_t62, 0, _t255);
  const double _t260 = _hc6[3]*_t42;
  const double _t261 = _t260*_t59*params->c_x[2];
  const double _t263 = _hc6[0]*_t262;
  const double _t265 = _t103*_t264;
  const double _t266 = _t29*(_t263 + _t265 + params->c_ss[2]);
  const double _t268 = _hc3[0]*_t267;
  const double _t269 = 0.2e1*_t83;
  const double _t270 = _hc3[0]*_t269;
  const double _t271 = 0.6e1*_t133;
  const double _t272 = _t271*params->c_os[4];
  const double _t273 = _t271*_t84;
  const double _t274 = _t268 + _t270 + _t272 + _t273 + params->c_os[1];
  const double _t275 = _t274*_t86;
  const double _t276 = _hc3[3]*_t29;
  const double _t277 = _hc6[3]*_t266*_t74 - _t275*_t276 + my_piecewise3(_t52, 0, -_t261);
  const double _t278 = _hc8[3]*_t45;
  const double _t279 = _t278*_t67*params->c_x[2];
  const double _t280 = _hc8[0]*_t262;
  const double _t281 = _t196*_t264;
  const double _t282 = _t31*(_t280 + _t281 + params->c_ss[2]);
  const double _t283 = _hc3[1]*_t31;
  const double _t284 = _hc8[3]*_t282*_t80 - _t275*_t283 + my_piecewise3(_t62, 0, _t279);
  const double _t285 = _t106*_t74;
  const double _t286 = _t147*_t86;
  const double _t287 = _t160*_t78;
  const double _t288 = _t173*_t72;
  const double _t289 = _t148*_t64;
  const double _t290 = (0.3e1 / 0.8e1)*_t57;
  const double _t293 = _t292*_t92;
  const double _t294 = _hc6[0]*params->c_ss[3];
  const double _t296 = _hc6[5]*params->c_ss[2];
  const double _t301 = _hc5[2]*_t300;
  const double _t304 = ((_hc6[3]) * (_hc6[3]));
  const double _t305 = _t304*params->c_ss[3];
  const double _t307 = ((_hc5[1]) * (_hc5[1]));
  const double _t308 = _t300*_t307;
  const double _t311 = _t103*params->c_ss[4];
  const double _t313 = _t304*_t69*_t70;
  const double _t315 = _t97*_t99;
  const double _t317 = _t148*_t54;
  const double _t323 = _hc9[2]*_t42;
  const double _t325 = _hc6[5]*params->c_x[2];
  const double _t326 = _t318*_t56;
  const double _t328 = _t120*_t55;
  const double _t329 = (0.1e1 / 0.576e3)*_t57;
  const double _t331 = 0.80e2*_t129;
  const double _t332 = 0.80e2*_t131;
  const double _t334 = 0.240e3*_t84;
  const double _t335 = _hc3[5]*params->c_os[1];
  const double _t337 = _hc3[5]*_t336;
  const double _t338 = ((_hc3[3]) * (_hc3[3]));
  const double _t339 = _t338*params->c_os[2];
  const double _t341 = _t133*_t340;
  const double _t343 = _hc3[5]*_t342;
  const double _t344 = _t338*_t83;
  const double _t345 = 0.150e3*_t133*_t84;
  const double _t346 = _t246*_t338;
  const double _t348 = _hc4[0]*_t247;
  const double _t349 = 0.750e3*_t348;
  const double _t351 = _hc4[2]/_t37;
  const double _t352 = _t351*params->c_os[3];
  const double _t353 = 0.8e1*_t81;
  const double _t354 = _t352*_t353;
  const double _t355 = 0.8e1*_t145;
  const double _t356 = _t351*_t355;
  const double _t358 = _hc3[0]*params->c_os[3];
  const double _t359 = _t128*_t142;
  const double _t360 = _t358*_t359;
  const double _t361 = _t141/pow(_t37, 0.3e1 / 0.2e1);
  const double _t362 = _t361*params->c_os[3];
  const double _t363 = _t353*_t362;
  const double _t364 = _t355*_t361;
  const double _t366 = _t136*_t142;
  const double _t367 = 0.4e1*_t86;
  const double _t368 = _t292*_t367;
  const double _t371 = 0.18e2*_hc1[0];
  const double _t372 = _t152*_t158;
  const double _t374 = _hc1[5]*_t373;
  const double _t375 = _t374*_t79;
  const double _t380 = 0.36e2*my_piecewise3(_t62, 0, (0.1e1 / 0.6e1)*_t149*_t372 + (0.1e1 / 0.36e2)*(_t158 * _t158)*_t375 + (0.1e1 / 0.36e2)*_t231*(-_t155*_t178 + _t379 + 0.9e1*my_piecewise3(_t21, 0, -_t376*_t377)) + (0.1e1 / 0.36e2)*_t371*my_piecewise3(_t21, 0, _t370*nb));
  const double _t381 = 0.18e2*_hc0[0];
  const double _t382 = _hc0[5]*_t373;
  const double _t383 = _t382*_t73;
  const double _t384 = _t164*_t172;
  const double _t387 = 0.36e2*my_piecewise3(_t52, 0, (0.1e1 / 0.36e2)*(_t170 * _t170)*_t383 + (0.1e1 / 0.6e1)*_t170*_t384 + (0.1e1 / 0.36e2)*_t223*(-_t168*_t178 + _t385 + 0.9e1*my_piecewise3(_t5, 0, _t386*(0.2e1*_t112*_t12 - _t118*_t153 - _t376))) + (0.1e1 / 0.36e2)*_t381*my_piecewise3(_t5, 0, _t162*_t378));
  const double _t388 = 0.8e1*_hc2[3]*_t26/(_t1 * _t1 * POW_1_3(_t1));
  const double _t389 = 0.72e2*_hc2[1];
  const double _t390 = _t148*_t389;
  const double _t391 = _hc2[5]*_t175;
  const double _t392 = _hc2[4]*_t178;
  const double _t393 = _hc2[4]*_t175;
  const double _t396 = _t198*_t80;
  const double _t397 = _t218*_t86;
  const double _t398 = _t224*_t72;
  const double _t399 = _t232*_t78;
  const double _t401 = _t123*_t2;
  const double _t402 = 0.12e2*_t224;
  const double _t403 = 0.12e2*_t160;
  const double _t404 = _hc3[4]*params->c_os[1];
  const double _t406 = _hc3[4]*_t405;
  const double _t407 = 0.50e2*_t406;
  const double _t408 = _t128*params->c_os[2];
  const double _t409 = 0.50e2*_t214;
  const double _t410 = _t128*_t83;
  const double _t411 = _t128*_t214;
  const double _t412 = _t138*_t142;
  const double _t413 = _t214*_t358;
  const double _t415 = _t215*params->c_os[5];
  const double _t418 = _t367*_t417;
  const double _t420 = _t172*_t219;
  const double _t422 = 0.36e2*my_piecewise3(_t52, 0, (0.1e1 / 0.12e2)*_t170*_t420 + (0.1e1 / 0.36e2)*_t171*_t222*_t382 + (0.1e1 / 0.12e2)*_t222*_t384 + (0.1e1 / 0.36e2)*_t223*(-_t169*_t2 - _t2*_t221 + _t385 + 0.9e1*my_piecewise3(_t5, 0, -_t11*_t421*(_t118 + _t163))) + (0.1e1 / 0.36e2)*_t381*my_piecewise3(_t5, 0, _t419*(_t51 - 0.1e1)));
  const double _t423 = _t152*_t230;
  const double _t424 = 0.36e2*my_piecewise3(_t62, 0, (0.1e1 / 0.12e2)*_t149*_t423 + (0.1e1 / 0.36e2)*_t159*_t230*_t374 + (0.1e1 / 0.12e2)*_t227*_t372 + (0.1e1 / 0.36e2)*_t231*(-_t156*_t2 - _t2*_t229 + _t379 + 0.9e1*my_piecewise3(_t21, 0, -_t24*_t421*(_t163 + _t207))) + (0.1e1 / 0.36e2)*_t371*my_piecewise3(_t21, 0, _t419*(_t61 - 0.1e1)));
  const double _t426 = _hc2[2]*_t425 + _t393;
  const double _t427 = _t175*(_t391 + _t392*_t55) + _t388;
  const double _t429 = _hc8[3]*tb;
  const double _t430 = _t428*_t429;
  const double _t431 = _hc8[0]*params->c_ss[3];
  const double _t433 = _hc8[5]*params->c_ss[2];
  const double _t437 = _hc7[2]*_t436;
  const double _t440 = ((_hc8[3]) * (_hc8[3]));
  const double _t441 = _t440*params->c_ss[3];
  const double _t442 = ((_hc7[1]) * (_hc7[1]));
  const double _t443 = _t436*_t442;
  const double _t445 = _t196*params->c_ss[4];
  const double _t447 = _t440*_t75*_t76;
  const double _t448 = _t190*_t192;
  const double _t449 = 0.24e2*_t66;
  const double _t450 = _t199*_t319;
  const double _t452 = _hc12[2]*_t45;
  const double _t453 = _hc8[5]*params->c_x[2];
  const double _t454 = _t451*_t66;
  const double _t455 = _t209*_t65;
  const double _t456 = _hc3[2]*params->c_os[1];
  const double _t458 = _hc3[2]*_t457;
  const double _t459 = ((_hc3[1]) * (_hc3[1]));
  const double _t460 = _t459*params->c_os[2];
  const double _t462 = _hc3[2]*_t461;
  const double _t463 = _t459*_t83;
  const double _t464 = _t246*_t459;
  const double _t467 = _t142*_t36;
  const double _t468 = _t367*_t428;
  const double _t469 = 0.36e2*my_piecewise3(_t52, 0, (0.1e1 / 0.36e2)*(_t222 * _t222)*_t383 + (0.1e1 / 0.6e1)*_t222*_t420 + (0.1e1 / 0.36e2)*_t223*(-_t178*_t220 + _t385 + 0.9e1*my_piecewise3(_t5, 0, -_t376*_t386)) + (0.1e1 / 0.36e2)*_t381*my_piecewise3(_t5, 0, _t370*na));
  const double _t470 = 0.36e2*my_piecewise3(_t62, 0, (0.1e1 / 0.6e1)*_t227*_t423 + (0.1e1 / 0.36e2)*(_t230 * _t230)*_t375 + (0.1e1 / 0.36e2)*_t231*(-_t178*_t228 + _t379 + 0.9e1*my_piecewise3(_t21, 0, _t377*(0.2e1*_t12*_t203 - _t153*_t207 - _t376))) + (0.1e1 / 0.36e2)*_t371*my_piecewise3(_t21, 0, _t226*_t378));
  const double _t471 = _t292*_t307;
  const double _t473 = _hc5[0]*_t472;
  const double _t474 = _t242*_t99;
  const double _t475 = _hc5[2]*_t292;
  const double _t476 = _hc5[0]*_t243;
  const double _t477 = 0.6e1*_t71;
  const double _t478 = _hc5[1]*_t474;
  const double _t480 = _hc5[1]*_t476;
  const double _t481 = _t102/(na * na * na * na);
  const double _t483 = _hc5[0]*_t74;
  const double _t484 = (0.1e1 / 0.192e3)*_t239;
  const double _t486 = _hc3[0]*_t352;
  const double _t487 = _t133*params->c_os[5];
  const double _t488 = _t351*_t487;
  const double _t489 = _hc3[0]*_t362;
  const double _t490 = _t361*_t487;
  const double _t492 = _t142*params->c_os[3];
  const double _t493 = 0.15e2*_t247;
  const double _t494 = _t142*_t493;
  const double _t495 = 0.4e1*_t142;
  const double _t496 = _t358*_t495;
  const double _t497 = _t487*_t495 + _t496;
  const double _t498 = _t143*_t248;
  const double _t499 = _t180*_t498;
  const double _t501 = 0.5e1*_t492;
  const double _t502 = 0.2e1*_t486;
  const double _t503 = 0.2e1*_t488;
  const double _t504 = _hc3[0]*_t418;
  const double _t505 = _t234*_t498;
  const double _t506 = _t428*_t442;
  const double _t507 = _hc7[0]*_t472;
  const double _t508 = _t192*_t242;
  const double _t509 = _hc7[2]*_t428;
  const double _t510 = _hc7[0]*_t256;
  const double _t511 = 0.6e1*_t77;
  const double _t512 = _hc7[1]*_t508;
  const double _t514 = _hc7[1]*_t510;
  const double _t515 = _t195/(nb * nb * nb * nb);
  const double _t516 = _hc7[0]*_t80;
  const double _t519 = _t123*params->c_x[2];
  const double _t520 = _hc6[3]*_t33;
  const double _t523 = _hc6[5]*_t522;
  const double _t526 = _hc6[3]*_t266;
  const double _t527 = 0.10e2*_hc3[3];
  const double _t528 = _hc3[3]*_t133;
  const double _t529 = _hc3[5]*_t30;
  const double _t531 = _t133*_t137;
  const double _t532 = 0.150e3*_t348;
  const double _t533 = _hc3[3]*_t496;
  const double _t534 = 0.12e2*_t142;
  const double _t535 = _t528*_t534;
  const double _t536 = _t125*_t33;
  const double _t537 = _t180*_t274;
  const double _t538 = _hc8[3]*_t282;
  const double _t539 = 0.5e1*_t404;
  const double _t540 = _hc3[4]*ta;
  const double _t541 = 0.10e2*_hc3[1];
  const double _t542 = _t246*_t340;
  const double _t543 = _hc3[1]*_t128;
  const double _t544 = _hc3[1]*_t138;
  const double _t545 = _t487*_t534;
  const double _t546 = _hc3[4]*tb;
  const double _t547 = _t214*_t527;
  const double _t548 = _hc3[3]*_t214;
  const double _t549 = _t125*_t35;
  const double _t550 = _t234*_t274;
  const double _t551 = _hc8[3]*_t35;
  const double _t554 = _hc8[5]*_t553;
  const double _t555 = _hc3[2]*_t32;
  const double _t557 = _hc3[1]*_t36;
  const double _t560 = (0.3e1 / 0.64e2)*_t239;
  const double _t562 = _t307*_t561;
  const double _t563 = _hc5[2]*_t561;
  const double _t564 = (0.1e1 / 0.8e1)*_t249*(-_t247*_t351 + _t247*_t361 - _t352 + _t362);
  const double _t568 = _t442*_t567;
  const double _t569 = _hc7[2]*_t567;
  const double _t570 = _hc3[0]*_hc4[1]*_t140*_t40*(0.3e1*_t247 + params->c_os[3]);
  const double _t571 = _t570*_t86;
  const double _t572 = _t1*_t86;
  const double _t573 = _t570*_t572;
  const double _t575 = _t134*_t246;
  const double _t576 = 0.30e2*_t348;
  const double _t577 = _hc3[1]*_hc3[3];

  const double zk = _t87;
  const double dF_dna = _t182*(-_t106*_t89 + 0.6e1*_t124 + _t125*_t147 + _t161*_t78 + _t174*_t72 - _t181 + 0.6e1*_t88) + _t87;
  const double dF_dnb = _t182*(_t125*_t218 + 0.6e1*_t183 - _t184*_t198 + 0.6e1*_t212 + _t225*_t72 + _t233*_t78 - _t235) + _t87;
  const double dF_dgaa = _t1*_t251;
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*_t259;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*_t277;
  const double dF_dtb = _t1*_t284;
  const double d2F_dna2 = 0.2e1*_t124 - 0.1e1 / 0.3e1*_t181 - 0.2e1 / 0.3e1*_t285 + (0.2e1 / 0.3e1)*_t286 + 0.2e1*_t287 + 0.2e1*_t288 + _t395*(-0.24e2*_t106*_t173 + 0.4e1*_t147*_t180 - _t368*(_t128*_t330 + _t128*_t331 + _t128*_t332 + _t129*_t337 + _t131*_t337 + _t136*_t333 + _t136*_t334 + _t144*_t357 + _t146*_t357 + _t29*_t298*_t335 + _t336*_t339 + _t336*_t344 + _t338*_t342*_t349 + 0.40e2*_t34*_t360 + _t341*_t343 + _t342*_t346*_t347 + _t343*_t345 + _t350*_t354 + _t350*_t356 - _t350*_t363 - _t350*_t364 + 0.120e3*_t365*_t366) + _t380*_t78 + _t387*_t72 + 0.4e1*_t74*(0.96e2*_hc5[0]*_t308*_t71 + _hc6[5]*_t294*_t303 + 0.100e3*_hc6[5]*_t311*_t312 + 0.48e2*_t100*_t301 + 0.84e2*_t101*_t309 + _t102*_t315*_t316*_t92/pow(na, 0.5e1) + _t291*_t293 + 0.80e2*_t293*_t294 + 0.160e3*_t293*_t311 + _t295*_t296*_t298 + _t299*_t301*_t70 + _t303*_t305 + _t306*_t308*_t99 + _t309*_t310*_t98 + _t312*_t313*_t314) - _t85*(_t175*(-_t391 + _t392*(-_t2*_t27 + 0.1e1)) + _t177*_t390 + _t380 + _t387 - _t388 - _t394*(_hc2[2]*_t394 - _t393)) + 0.36e2*my_piecewise3(_t52, 0, _t329*(0.72e2*_hc10[0]*_t111*_t2*_t53*_t65 + 0.24e2*_hc10[0]*_t116*_t318*_t55 + 0.24e2*_hc10[0]*_t29*_t53*_t55 - _hc10[2]*_t119*_t320*_t90 - _t108*_t117*_t319 - 0.216e3*_t108*_t317 - 0.4e1*_t112*_t121 - 0.4e1*_t116*_t309*_t328 - _t118*_t120*_t327*_t53*_t65 - 0.12e2*_t326*(_t112*_t298*_t325 + _t114*_t321 + _t322*_t93 + _t323*_t324*gaa))) + 0.36e2*my_piecewise3(_t62, 0, _t289*_t290*_t66)) + 0.2e1*_t88;
  const double d2F_dna_dnb = _t124 - 0.1e1 / 0.6e1*_t181 + _t183 + _t212 - 0.1e1 / 0.6e1*_t235 - 0.1e1 / 0.3e1*_t285 + (0.1e1 / 0.3e1)*_t286 + _t287 + _t288 + _t395*(-_t106*_t402 + 0.2e1*_t147*_t234 + 0.2e1*_t180*_t218 - _t198*_t403 - _t418*(_t129*_t407 + _t131*_t407 + 0.20e2*_t216*_t360 + _t246*_t347*_t411 + _t341*_t406 + _t345*_t406 + _t349*_t411 + _t354*_t414 + _t356*_t414 - _t363*_t414 - _t364*_t414 + 0.60e2*_t366*_t416 + 0.25e2*_t404*_t405 + _t408*_t409 + _t409*_t410 + 0.20e2*_t412*_t413 + 0.60e2*_t412*_t415) + _t422*_t72 + _t424*_t78 + _t85*(_t178*_t426*_t65 + _t27*_t369*_t389 - _t422 - _t424 + _t427) + 0.36e2*my_piecewise3(_t52, 0, _t401*(-_hc10[0]*_t317*_t400 - _t122)) + 0.36e2*my_piecewise3(_t62, 0, _t401*(_hc13[0]*_t289*_t400 + _t211))) - 0.1e1 / 0.3e1*_t396 + (0.1e1 / 0.3e1)*_t397 + _t398 + _t399 + _t88;
  const double d2F_dnb2 = 0.2e1*_t183 + 0.2e1*_t212 - 0.1e1 / 0.3e1*_t235 + _t395*(-0.24e2*_t198*_t232 + 0.4e1*_t218*_t234 - _t468*(_t129*_t458 + _t131*_t458 + _t144*_t466 + _t146*_t466 + _t214*_t330 + _t214*_t331 + _t214*_t332 + _t215*_t333 + _t215*_t334 + _t31*_t435*_t456 + _t341*_t462 + _t345*_t462 + _t347*_t461*_t464 + _t349*_t459*_t461 + _t354*_t465 + _t356*_t465 - _t363*_t465 - _t364*_t465 + 0.40e2*_t413*_t467 + 0.120e3*_t415*_t467 + _t457*_t460 + _t457*_t463) + _t469*_t72 + _t470*_t78 + 0.4e1*_t80*(0.96e2*_hc7[0]*_t443*_t77 + _hc8[5]*_t431*_t439 + 0.100e3*_hc8[5]*_t445*_t446 + _t191*_t310*_t444 + _t192*_t306*_t443 + 0.48e2*_t193*_t437 + 0.84e2*_t194*_t444 + _t195*_t316*_t429*_t448/pow(nb, 0.5e1) + _t291*_t430 + _t299*_t437*_t76 + _t314*_t446*_t447 + 0.80e2*_t430*_t431 + 0.160e3*_t430*_t445 + _t432*_t433*_t435 + _t439*_t441) + _t85*(_t390*_t55 + _t425*_t426 + _t427 - _t469 - _t470) + 0.36e2*my_piecewise3(_t52, 0, -_t290*_t317*_t56) + 0.36e2*my_piecewise3(_t62, 0, _t329*(_hc13[2]*_t185*_t208*_t320 + 0.216e3*_t199*_t289 - _t202*_t450 + 0.4e1*_t203*_t210 + 0.4e1*_t205*_t444*_t455 - _t205*_t449*_t451 + _t206*_t450 + _t207*_t209*_t327*_t55*_t63 - _t31*_t449*_t63 + 0.12e2*_t454*(_t188*_t322 + _t203*_t435*_t453 + _t204*_t321 + _t324*_t452*gbb)))) - 0.2e1 / 0.3e1*_t396 + (0.2e1 / 0.3e1)*_t397 + 0.2e1*_t398 + 0.2e1*_t399;
  const double d2F_dna_dgaa = _t251 + _t500*(_hc3[0]*_t368*(_hc3[3]*_t30*_t494 + _hc3[3]*_t491*_t492 + _t485*_t486 + _t485*_t488 - _t485*_t489 - _t485*_t490 + _t497) + 0.12e2*_t173*_t245 - _t33*_t499 - 0.16e2*_t483*(_hc5[0]*_t244*_t481*_t482*_t92 + _t471*_t473 + _t471*_t477 + _t474*_t475 + _t475*_t476 + _t478*_t479 + _t479*_t480) + 0.24e2*my_piecewise3(_t52, 0, _t484*(_t109*_t118*_t237 - _t110*_t112*_t237 + 0.24e2*_t112*_t56*(_t237 + _t323) + _t237*_t328*_t90)));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t259 + _t500*(_t258*_t403 - _t35*_t499 + _t504*(_t128*_t501 + _t138*_t502 + _t138*_t503 - _t139*_t489 - _t139*_t490 + _t359*_t493) + 0.24e2*my_piecewise3(_t62, 0, -_t2*_t255));
  const double d2F_dnb_dgaa = _t251 + _t500*(_t245*_t402 - _t33*_t505 + _t504*(_t214*_t494 + _t214*_t501 + _t216*_t502 + _t216*_t503 - _t217*_t489 - _t217*_t490) + 0.24e2*my_piecewise3(_t52, 0, _t2*_t241));
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t259 + _t500*(_hc3[0]*_t468*(_hc3[1]*_t32*_t494 + _hc3[1]*_t492*_t518 + _t36*_t502 + _t36*_t503 - _t489*_t517 - _t490*_t517 + _t497) + 0.12e2*_t232*_t258 - _t35*_t505 - 0.16e2*_t516*(_hc7[0]*_t257*_t429*_t482*_t515 + _t506*_t507 + _t506*_t511 + _t508*_t509 + _t509*_t510 + _t512*_t513 + _t513*_t514) + 0.24e2*my_piecewise3(_t62, 0, _t484*(0.6e1*_hc12[1]*_hc13[0]*_t203*_t252*_t65 - _t185*_t253*_t455 - _t200*_t207*_t253 - _t203*_t449*(_t253 + _t452))));
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t182*(_t174*_t526 - _t276*_t537 + _t536*(_hc3[5]*_t131*_t530 + _t127 + _t129*_t527 + _t130*_t529 + _t131*_t527 + _t134*_t528 + _t135*_t529 + _t137*_t528 + _t30*_t338*_t532 + _t30*_t340*_t346 + _t335*_t491 + _t339*_t530 + _t34*_t533 + _t344*_t530 + _t365*_t535 + _t529*_t531) - _t89*(_hc6[3]*_t315*_t481*_t525 + _t105*_t520 + _t105*_t523 + 0.5e1*_t296*_t522 + 0.10e2*_t305*_t522 + _t313*_t522*_t524 + _t520*_t91 + _t520*_t95 + _t523*_t95) + 0.6e1*my_piecewise3(_t52, 0, _t42*_t519*(_hc6[3]*_t109 - _hc6[3]*_t110*_t118 + 0.30e2*_t238*(_hc6[3] + _hc6[5]*_t30) + _t260*_t328))) + _t277;
  const double d2F_dna_dtb = _t182*(_t161*_t538 - _t283*_t537 + _t31*_t536*(_t130*_t540 + _t132*_t540 + _t135*_t540 + _t408*_t541 + _t410*_t541 + _t496*_t544 + _t531*_t540 + _t532*_t543 + _t539*ta + _t542*_t543 + _t544*_t545) + 0.6e1*my_piecewise3(_t62, 0, -_t2*_t279)) + _t284;
  const double d2F_dnb_dta = _t182*(_t225*_t526 - _t276*_t550 + _t29*_t549*(_t130*_t546 + _t132*_t546 + _t135*_t546 + _t216*_t533 + _t416*_t535 + _t531*_t546 + _t532*_t548 + _t539*tb + _t542*_t548 + _t547*_t83 + _t547*params->c_os[2]) + 0.6e1*my_piecewise3(_t52, 0, _t2*_t261)) + _t277;
  const double d2F_dnb_dtb = _t182*(-_t184*(_hc8[3]*_t448*_t515*_t525 + _t186*_t35 + _t189*_t551 + _t189*_t554 + _t197*_t551 + _t197*_t554 + 0.5e1*_t433*_t553 + 0.10e2*_t441*_t553 + _t447*_t524*_t553) + _t233*_t538 - _t283*_t550 + _t549*(_hc3[1]*_t130 + _hc3[1]*_t135 + _hc3[1]*_t531 + _hc3[2]*_t131*_t556 + _t130*_t555 + _t131*_t541 + _t135*_t555 + _t213 + _t32*_t340*_t464 + _t32*_t459*_t532 + _t456*_t518 + _t460*_t556 + _t463*_t556 + _t496*_t557 + _t531*_t555 + _t545*_t557) + 0.6e1*my_piecewise3(_t62, 0, _t45*_t519*(0.6e1*_hc13[0]*_hc8[3]*_t207*_t65 - _hc8[3]*_t200 - 0.30e2*_t254*(_hc8[3] + _hc8[5]*_t32) - _t278*_t455))) + _t284;
  const double d2F_dgaa2 = _t1*(_t295*_t564 + (0.1e1 / 0.4e1)*_t42*_t483*(_t473*_t562 + _t474*_t563 + _t476*_t563 + _t477*_t562 - _t478*_t558 - _t480*_t558) + my_piecewise3(_t52, 0, _t56*_t560*(_hc9[1]*_t118*_t558 - _hc9[2]*_t559*_t90)));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t1*_t417*_t564;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t1*(_t432*_t564 + (0.1e1 / 0.4e1)*_t45*_t516*(_t507*_t568 + _t508*_t569 + _t510*_t569 + _t511*_t568 - _t512*_t565 - _t514*_t565) + my_piecewise3(_t62, 0, _t560*_t66*(-_hc12[1]*_t207*_t565 + _hc12[2]*_t185*_t566)));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t1*(-_hc3[3]*_t521*_t571 + 0.6e1*_hc5[1]*_hc6[3]*_t102*_t236*_t318*_t74*_t99*params->c_ss[4]);
  const double d2F_dgaa_dtb = -_t283*_t33*_t573;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = -_t276*_t35*_t573;
  const double d2F_dgbb_dtb = _t1*(-_hc3[1]*_t552*_t571 + 0.6e1*_hc7[1]*_hc8[3]*_t192*_t195*_t252*_t451*_t80*params->c_ss[4]);
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _t1*(_t309*_t74*(_hc6[5]*_t263 + _hc6[5]*_t265 + _t262*_t304 + _t296 + _t313*_t574) - _t309*_t86*(_hc3[5]*_t268 + _hc3[5]*_t270 + _hc3[5]*_t272 + _hc3[5]*_t273 + _t267*_t338 + _t269*_t338 + _t335 + _t338*_t575 + _t338*_t576) + my_piecewise3(_t52, 0, -_t325*_t326*_t58));
  const double d2F_dta_dtb = -_t29*_t31*_t572*(_hc3[4]*_t268 + _hc3[4]*_t270 + _hc3[4]*_t272 + _hc3[4]*_t273 + _t267*_t577 + _t269*_t577 + _t404 + _t575*_t577 + _t576*_t577);
  const double d2F_dtb2 = _t1*(_t444*_t80*(_hc8[5]*_t280 + _hc8[5]*_t281 + _t262*_t440 + _t433 + _t447*_t574) - _t444*_t86*(_hc3[2]*_t268 + _hc3[2]*_t270 + _hc3[2]*_t272 + _hc3[2]*_t273 + _t267*_t459 + _t269*_t459 + _t456 + _t459*_t575 + _t459*_t576) + my_piecewise3(_t62, 0, _t453*_t454*_t58));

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
