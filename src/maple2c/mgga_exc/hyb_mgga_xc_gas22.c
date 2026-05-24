/*
  Generated from python/mgga_exc/hyb_mgga_xc_gas22.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_mgga_xc_gas22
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

  const double f = x;
  const double df_dx = 0.1e1;
  const double d2f_dx2 = 0;
  const double df_dmgamma = 0;
  const double d2f_dmgamma_dx = 0;
  const double d2f_dmgamma2 = 0;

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
  hyb_mgga_xc_gas22_params *params = (hyb_mgga_xc_gas22_params *)(p->params);
  double _hc0[6];
  b97mv_ux_ss(p, 0.46914023462026644, xs0, _hc0);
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
  const double _t13 = pow(_hc0[0], 0.6e1);
  const double _t14 = ((_hc1[0]) * (_hc1[0]));
  const double _t15 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t16 = _t13*params->c_ss[4];
  const double _t17 = _hc0[0]*params->c_ss[0] + _hc1[0]*params->c_ss[1] + _t13*params->c_ss[3] + _t14*params->c_ss[2] + _t15*_t16;
  const double _t18 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t19 = _t2 || _t1*_t18 <= p->dens_threshold;
  const double _t20 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t28 = _t10 || -_t18*_t8 <= p->dens_threshold;
  const double _t29 = my_piecewise3(_t10, p->zeta_threshold, _t9);
  const double _t32 = 0.2e1*params->c_ss[2];
  const double _t38 = _hc1[0]*_t32;
  const double _t39 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t40 = 0.4e1*_t16*_t39;
  const double _t41 = _hc1[3]*(_t38 + _t40 + params->c_ss[1]);
  const double _t42 = ((_hc1[3]) * (_hc1[3]));
  const double _t44 = 0.6e1*params->c_ss[3];
  const double _t46 = 0.6e1*params->c_ss[4];
  const double _t49 = 0.24e2*params->c_ss[4];
  const double _t50 = 0.30e2*params->c_ss[3];
  const double _t52 = 0.30e2*params->c_ss[4];
  const double _t53 = pow(_hc0[0], 0.5e1);
  const double _t54 = _t44*_t53;
  const double _t55 = _t15*_t46*_t53;
  const double _t56 = _hc0[1]*(_t54 + _t55 + params->c_ss[0]);
  const double _t57 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*((_hc0[1]) * (_hc0[1]));
  const double _t58 = my_piecewise3(_t2, 0, 0.1e1);
  const double _t59 = my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)));
  const double _t63 = my_piecewise3(_t10, 0, -0.1e1);
  const double _t64 = my_piecewise3(_t10, 0, (0.1e1 / 0.3e1)/(_t9 * POW_1_3(_t9)));
  const double _t69 = (0.1e1 / 0.2e1)*_t6;
  const double _t70 = (rs * rs);
  const double _t71 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t77 = (0.1e1 / 0.2e1)*_t5;
  double _hc2[6];
  f_pw(p, _t7, 0.1e1, _hc2);
  double _hc3[6];
  b97mv_ux_ss(p, 0.46914023462026644, xs1, _hc3);
  double _hc4[6];
  b97mv_wx_ss(p, ts1, 0, _hc4);
  double _hc5[6];
  f_pw(p, _t12, 0.1e1, _hc5);
  const double _t21 = (0.1e1 / 0.2e1)*_hc2[0];
  const double _t22 = my_piecewise3(_t19, 0, _t20*_t21);
  const double _t23 = pow(_hc3[0], 0.6e1);
  const double _t24 = ((_hc4[0]) * (_hc4[0]));
  const double _t25 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t26 = _t23*params->c_ss[4];
  const double _t27 = _hc3[0]*params->c_ss[0] + _hc4[0]*params->c_ss[1] + _t23*params->c_ss[3] + _t24*params->c_ss[2] + _t25*_t26;
  const double _t30 = (0.1e1 / 0.2e1)*_hc5[0];
  const double _t31 = my_piecewise3(_t28, 0, _t29*_t30);
  const double _t33 = _hc4[0]*_t32;
  const double _t34 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t35 = 0.4e1*_t26*_t34;
  const double _t36 = _hc4[3]*(_t33 + _t35 + params->c_ss[1]);
  const double _t37 = ((_hc4[3]) * (_hc4[3]));
  const double _t43 = pow(_hc3[0], 0.5e1);
  const double _t45 = _t43*_t44;
  const double _t47 = _t25*_t43*_t46;
  const double _t48 = _hc3[1]*(_t45 + _t47 + params->c_ss[0]);
  const double _t51 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*((_hc3[1]) * (_hc3[1]));
  const double _t60 = _hc2[3]*_t20;
  const double _t61 = _t59*_t60;
  const double _t62 = my_piecewise3(_t19, 0, (0.1e1 / 0.2e1)*_hc2[0]*_t58 + (0.1e1 / 0.2e1)*_t6*_t61);
  const double _t65 = _hc5[3]*_t29;
  const double _t66 = _t64*_t65;
  const double _t67 = my_piecewise3(_t28, 0, (0.1e1 / 0.2e1)*_hc5[0]*_t63 + (0.1e1 / 0.2e1)*_t6*_t66);
  const double _t68 = _hc2[3]*_t58;
  const double _t72 = _hc2[5]*_t20;
  const double _t73 = _t71*_t72;
  const double _t74 = _hc5[3]*_t63;
  const double _t75 = _hc5[5]*_t29;
  const double _t76 = _t71*_t75;
  const double _t78 = my_piecewise3(_t19, 0, _t4*_t60*_t77);
  const double _t79 = my_piecewise3(_t28, 0, _t11*_t65*_t77);

  const double f = _t17*_t22 + _t27*_t31;
  const double df_dts1 = _t31*_t36;
  const double d2f_dts12 = _t31*(_hc4[5]*_t33 + _hc4[5]*_t35 + _hc4[5]*params->c_ss[1] + 0.12e2*_t24*_t26*_t37 + _t32*_t37);
  const double df_dts0 = _t22*_t41;
  const double d2f_dts0_dts1 = 0;
  const double d2f_dts02 = _t22*(_hc1[5]*_t38 + _hc1[5]*_t40 + _hc1[5]*params->c_ss[1] + 0.12e2*_t14*_t16*_t42 + _t32*_t42);
  const double df_dxs1 = _t31*_t48;
  const double d2f_dxs1_dts1 = _hc3[1]*_hc4[3]*_t31*_t34*_t43*_t49;
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = _t31*(_hc3[2]*_t45 + _hc3[2]*_t47 + _hc3[2]*params->c_ss[0] + _t25*_t51*_t52 + _t50*_t51);
  const double df_dxs0 = _t22*_t56;
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = _hc0[1]*_hc1[3]*_t22*_t39*_t49*_t53;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = _t22*(_hc0[2]*_t54 + _hc0[2]*_t55 + _hc0[2]*params->c_ss[0] + _t15*_t52*_t57 + _t50*_t57);
  const double df_dz = _t17*_t62 + _t27*_t67;
  const double d2f_dz_dts1 = _t36*_t67;
  const double d2f_dz_dts0 = _t41*_t62;
  const double d2f_dz_dxs1 = _t48*_t67;
  const double d2f_dz_dxs0 = _t56*_t62;
  const double d2f_dz2 = _t17*my_piecewise3(_t19, 0, _t21*my_piecewise3(_t2, 0, 0) + (_t59 * _t59)*_t70*_t73 + _t59*_t6*_t68 + _t60*_t69*my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1)))) + _t27*my_piecewise3(_t28, 0, _t30*my_piecewise3(_t10, 0, 0) + _t6*_t64*_t74 + (_t64 * _t64)*_t70*_t76 + _t65*_t69*my_piecewise3(_t10, 0, (0.4e1 / 0.9e1)/(_t9 * _t9 * POW_1_3(_t9))));
  const double df_drs = _t17*_t78 + _t27*_t79;
  const double d2f_drs_dts1 = _t36*_t79;
  const double d2f_drs_dts0 = _t41*_t78;
  const double d2f_drs_dxs1 = _t48*_t79;
  const double d2f_drs_dxs0 = _t56*_t78;
  const double d2f_drs_dz = _t17*my_piecewise3(_t19, 0, _t77*(_t4*_t68 + _t59*_t7*_t72 + _t61)) + _t27*my_piecewise3(_t28, 0, _t77*(_t11*_t74 + _t12*_t64*_t75 + _t66));
  const double d2f_drs2 = _t17*my_piecewise3(_t19, 0, (_t4 * _t4)*_t73) + _t27*my_piecewise3(_t28, 0, (_t11 * _t11)*_t76);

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
  hyb_mgga_xc_gas22_params *params = (hyb_mgga_xc_gas22_params *)(p->params);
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
  const double _t13 = M_SQRT2;
  const double _t14 = (xs0 * xs0);
  const double _t15 = (xs1 * xs1);
  const double _t16 = _t14 + _t15;
  const double _t17 = sqrt(_t16);
  const double _t24 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t25 = _t2 || _t1*_t24 <= p->dens_threshold;
  const double _t26 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t28 = _t10 || -_t24*_t8 <= p->dens_threshold;
  const double _t29 = my_piecewise3(_t10, p->zeta_threshold, _t9);
  const double _t34 = 0.3e1*params->c_os[2];
  const double _t51 = (0.1e1 / (_t17));
  const double _t52 = _t13*_t51;
  const double _t53 = _t52*xs1;
  const double _t61 = pow(_t16, -0.3e1 / 0.2e1);
  const double _t62 = 0.3e1*_t13;
  const double _t63 = _t62*params->c_os[4];
  const double _t64 = _t61*_t63;
  const double _t72 = _t52*xs0;
  const double _t74 = my_piecewise3(_t2, 0, 0.1e1);
  const double _t75 = my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)));
  const double _t78 = my_piecewise3(_t10, 0, -0.1e1);
  const double _t79 = my_piecewise3(_t10, 0, (0.1e1 / 0.3e1)/(_t9 * POW_1_3(_t9)));
  const double _t88 = (0.1e1 / 0.2e1)*_t6;
  const double _t89 = (rs * rs);
  const double _t90 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t96 = (0.1e1 / 0.2e1)*_t5;
  double _hc0[6];
  f_pw(p, _t7, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t12, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, rs, z, _hc2);
  double _hc3[6];
  b97mv_wx_os(p, ts0, ts1, _hc3);
  double _hc4[6];
  b97mv_ux_os(p, 0, (0.1e1 / 0.2e1)*_t13*_t17, _hc4);
  const double _t18 = ((_hc3[0]) * (_hc3[0]));
  const double _t19 = pow(_hc3[0], 0.6e1);
  const double _t20 = (POW_1_3(_hc4[0]) * POW_1_3(_hc4[0]));
  const double _t21 = _t20*params->c_os[4];
  const double _t22 = _t20*params->c_os[3];
  const double _t23 = _t18*_t21 + _t18*params->c_os[1] + _t19*_t22 + _t19*params->c_os[2] + params->c_os[0];
  const double _t27 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t30 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t31 = -_hc2[0] + my_piecewise3(_t25, 0, _t26*_t27) + my_piecewise3(_t28, 0, _t29*_t30);
  const double _t32 = 0.2e1*_t31;
  const double _t33 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t35 = _t33*params->c_os[3];
  const double _t36 = _t20*_t35;
  const double _t37 = _hc3[0]*(_t21 + _t33*_t34 + 0.3e1*_t36 + params->c_os[1]);
  const double _t38 = _t32*_t37;
  const double _t39 = _hc3[0]*params->c_os[1];
  const double _t40 = ((_hc3[1]) * (_hc3[1]));
  const double _t41 = pow(_hc3[0], 0.5e1);
  const double _t42 = _t34*_t41;
  const double _t43 = _hc3[0]*_t21;
  const double _t44 = 0.15e2*_t40;
  const double _t45 = _t33*params->c_os[2];
  const double _t46 = 0.3e1*_t22*_t41;
  const double _t47 = _hc3[1]*_hc3[3];
  const double _t48 = 0.15e2*_t45;
  const double _t49 = 0.15e2*_t36;
  const double _t50 = ((_hc3[3]) * (_hc3[3]));
  const double _t54 = _hc4[1]/POW_1_3(_hc4[0]);
  const double _t55 = _t18*_t54;
  const double _t56 = _t31*_t55;
  const double _t57 = (0.1e1 / 0.3e1)*_t35 + (0.1e1 / 0.3e1)*params->c_os[4];
  const double _t58 = _t56*_t57;
  const double _t59 = _hc3[0]*_t32*_t54*(_t35 + (0.1e1 / 0.3e1)*params->c_os[4]);
  const double _t60 = _t53*_t59;
  const double _t65 = _hc4[1]/(_hc4[0]*_t16);
  const double _t66 = _t65*params->c_os[4];
  const double _t67 = _t35*_t62;
  const double _t68 = _t61*_t67;
  const double _t69 = _t35*_t65;
  const double _t70 = -_t51*_t63 - _t51*_t67;
  const double _t71 = (0.1e1 / 0.9e1)*_t56;
  const double _t73 = _t59*_t72;
  const double _t76 = _hc0[3]*_t26;
  const double _t77 = _t75*_t76;
  const double _t80 = _hc1[3]*_t29;
  const double _t81 = _t79*_t80;
  const double _t82 = -_hc2[1] + my_piecewise3(_t25, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t74 + (0.1e1 / 0.2e1)*_t6*_t77) + my_piecewise3(_t28, 0, (0.1e1 / 0.2e1)*_hc1[0]*_t78 + (0.1e1 / 0.2e1)*_t6*_t81);
  const double _t83 = 0.2e1*_t37;
  const double _t84 = _t82*_t83;
  const double _t85 = _t55*_t57;
  const double _t86 = _t82*_t85;
  const double _t87 = _hc0[3]*_t74;
  const double _t91 = _hc0[5]*_t26;
  const double _t92 = _t90*_t91;
  const double _t93 = _hc1[3]*_t78;
  const double _t94 = _hc1[5]*_t29;
  const double _t95 = _t90*_t94;
  const double _t97 = -_hc2[3] + my_piecewise3(_t25, 0, _t4*_t76*_t96) + my_piecewise3(_t28, 0, _t11*_t80*_t96);
  const double _t98 = _t83*_t97;
  const double _t99 = _t85*_t97;

  const double f = -_t23*_t31;
  const double df_dts1 = -_hc3[1]*_t38;
  const double d2f_dts12 = -_t32*(_hc3[2]*_t39 + _hc3[2]*_t42 + _hc3[2]*_t43 + _hc3[2]*_t46 + _t21*_t40 + _t36*_t44 + _t40*params->c_os[1] + _t44*_t45);
  const double df_dts0 = -_hc3[3]*_t38;
  const double d2f_dts0_dts1 = -_t32*(_hc3[4]*_t39 + _hc3[4]*_t42 + _hc3[4]*_t43 + _hc3[4]*_t46 + _t21*_t47 + _t47*_t48 + _t47*_t49 + _t47*params->c_os[1]);
  const double d2f_dts02 = -_t32*(_hc3[5]*_t39 + _hc3[5]*_t42 + _hc3[5]*_t43 + _hc3[5]*_t46 + _t21*_t50 + _t48*_t50 + _t49*_t50 + _t50*params->c_os[1]);
  const double df_dxs1 = -_t53*_t58;
  const double d2f_dxs1_dts1 = -_hc3[1]*_t60;
  const double d2f_dxs1_dts0 = -_hc3[3]*_t60;
  const double d2f_dxs12 = _t71*(_t15*_t64 + _t15*_t66 + _t15*_t68 + _t15*_t69 + _t70);
  const double df_dxs0 = -_t58*_t72;
  const double d2f_dxs0_dts1 = -_hc3[1]*_t73;
  const double d2f_dxs0_dts0 = -_hc3[3]*_t73;
  const double d2f_dxs0_dxs1 = _t71*xs0*xs1*(_t64 + _t66 + _t68 + _t69);
  const double d2f_dxs02 = _t71*(_t14*_t64 + _t14*_t66 + _t14*_t68 + _t14*_t69 + _t70);
  const double df_dz = -_t23*_t82;
  const double d2f_dz_dts1 = -_hc3[1]*_t84;
  const double d2f_dz_dts0 = -_hc3[3]*_t84;
  const double d2f_dz_dxs1 = -_t53*_t86;
  const double d2f_dz_dxs0 = -_t72*_t86;
  const double d2f_dz2 = -_t23*(-_hc2[2] + my_piecewise3(_t25, 0, _t27*my_piecewise3(_t2, 0, 0) + _t6*_t75*_t87 + (_t75 * _t75)*_t89*_t92 + _t76*_t88*my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1)))) + my_piecewise3(_t28, 0, _t30*my_piecewise3(_t10, 0, 0) + _t6*_t79*_t93 + (_t79 * _t79)*_t89*_t95 + _t80*_t88*my_piecewise3(_t10, 0, (0.4e1 / 0.9e1)/(_t9 * _t9 * POW_1_3(_t9)))));
  const double df_drs = -_t23*_t97;
  const double d2f_drs_dts1 = -_hc3[1]*_t98;
  const double d2f_drs_dts0 = -_hc3[3]*_t98;
  const double d2f_drs_dxs1 = -_t53*_t99;
  const double d2f_drs_dxs0 = -_t72*_t99;
  const double d2f_drs_dz = -_t23*(-_hc2[4] + my_piecewise3(_t25, 0, _t96*(_t4*_t87 + _t7*_t75*_t91 + _t77)) + my_piecewise3(_t28, 0, _t96*(_t11*_t93 + _t12*_t79*_t94 + _t81)));
  const double d2f_drs2 = -_t23*(-_hc2[5] + my_piecewise3(_t25, 0, (_t4 * _t4)*_t92) + my_piecewise3(_t28, 0, (_t11 * _t11)*_t95));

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
  hyb_mgga_xc_gas22_params *params = (hyb_mgga_xc_gas22_params *)(p->params);
  double _hc0[6];
  b97mv_ux_ss(p, 0.003840616724010807, xs0, _hc0);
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
  b97mv_ux_ss(p, 0.003840616724010807, xs1, _hc3);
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
  hyb_mgga_xc_gas22_params *params;

  assert(p->params != NULL);
  params = (hyb_mgga_xc_gas22_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[28];
  b97mv_f(p, _t1, 0, _t2, _t2, _t3, _t3, _hc0);
  double _hc1[28];
  wb97mv_f(p, _t1, 0, _t2, _t2, _t3, _t3, _hc1);

  const double zk = _hc0[0] + _hc1[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  hyb_mgga_xc_gas22_params *params;

  assert(p->params != NULL);
  params = (hyb_mgga_xc_gas22_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = M_CBRT2;
  const double _t7 = sqrt(gaa);
  const double _t8 = _t6*_t7;
  const double _t9 = _t5*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10*ta;
  const double _t12 = _t11/(na * POW_1_3(na) * POW_1_3(na));
  const double _t14 = 0.10e2*_t11*_t5;
  const double _t15 = 0.8e1*_t8/na;
  double _hc0[28];
  b97mv_f(p, _t4, 0, _t9, _t9, _t12, _t12, _hc0);
  double _hc1[28];
  wb97mv_f(p, _t4, 0, _t9, _t9, _t12, _t12, _hc1);
  const double _t13 = _hc0[0] + _hc1[0];

  const double zk = _t13;
  const double dF_dna = _t13 - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t14 + _hc0[10]*_t15 + _hc0[21]*_t1 + _hc0[3]*_t14 + _hc0[6]*_t15 + _hc1[1]*_t14 + _hc1[10]*_t15 + _hc1[21]*_t1 + _hc1[3]*_t14 + _hc1[6]*_t15);
  const double dF_dgaa = _t3*_t6*(_hc0[10] + _hc0[6] + _hc1[10] + _hc1[6])/_t7;
  const double dF_dla = 0;
  const double dF_dta = _t10*(_hc0[1] + _hc0[3] + _hc1[1] + _hc1[3])/(POW_1_3(na) * POW_1_3(na));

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
  hyb_mgga_xc_gas22_params *params;

  assert(p->params != NULL);
  params = (hyb_mgga_xc_gas22_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.6e1)*_t1;
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t2*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = M_CBRT2;
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = _t11/(na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = _t12*ta;
  const double _t18 = 0.10e2*ta;
  const double _t19 = _t18*_t8;
  const double _t20 = _t11*_t19;
  const double _t22 = 0.8e1*_t6;
  const double _t23 = _t22/na;
  const double _t24 = _t23*_t7;
  const double _t25 = (0.1e1 / (_t6));
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t28 = 0.120e3*_t27;
  const double _t29 = _t11*ta;
  const double _t30 = _t28*_t29;
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t32 = _t31*_t7;
  const double _t34 = 0.96e2*_t6;
  const double _t35 = _t32*_t34;
  const double _t36 = 0.12e2*_t8;
  const double _t37 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t38 = 0.160e3*_t37;
  const double _t39 = _t29*_t38;
  const double _t40 = 0.112e3/(na * na * na * POW_1_3(na));
  const double _t41 = _t6*_t7;
  const double _t42 = _t40*_t41;
  const double _t43 = 0.8e1*_t31;
  const double _t44 = (0.1e1 / (na * na * na * na));
  const double _t45 = _t11*_t18*_t44;
  const double _t46 = 0.8e1*_t37;
  const double _t47 = _t41*_t46;
  const double _t49 = _t2*_t27;
  const double _t51 = 0.6e1*_t25*_t9;
  const double _t52 = _t11*_t46;
  const double _t55 = 0.8e1*_t25;
  const double _t56 = _t32*_t55;
  const double _t58 = 0.20e2*_t25*_t44*ta;
  const double _t60 = POW_1_3(0.12e2)*_t1*_t25*_t27;
  const double _t61 = 0.5e1*_t27;
  const double _t62 = _t11*_t61;
  const double _t63 = _t18*_t7/(na * na * na * na * POW_1_3(na));
  const double _t64 = _t22*_t44;
  const double _t65 = M_CBRT3*_t1/(na * na * na);
  const double _t66 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t67 = _t9/gaa;
  double _hc0[28];
  b97mv_f(p, _t5, 0, _t10, _t10, _t13, _t13, _hc0);
  double _hc1[28];
  wb97mv_f(p, _t5, 0, _t10, _t10, _t13, _t13, _hc1);
  const double _t14 = _hc0[0] + _hc1[0];
  const double _t15 = _hc0[21]*_t2;
  const double _t16 = _hc1[21]*_t2;
  const double _t17 = _hc0[1]*_t11;
  const double _t21 = _hc0[10]*_t7;
  const double _t26 = _t17*ta;
  const double _t33 = _hc0[10]*_t32;
  const double _t48 = _hc0[4]*_t20;
  const double _t50 = _hc0[13]*_t24;
  const double _t53 = _hc0[13] + _hc0[14];
  const double _t54 = _hc0[13] + _hc0[9];
  const double _t57 = _hc0[11] + _hc0[7];
  const double _t59 = _hc0[12] + _hc0[8];

  const double zk = _t14;
  const double dF_dna = _t14 - 0.1e1 / 0.6e1*_t3*(_hc0[3]*_t20 + _hc0[6]*_t24 + _hc1[1]*_t20 + _hc1[10]*_t24 + _hc1[3]*_t20 + _hc1[6]*_t24 + _t15 + _t16 + _t17*_t19 + _t21*_t23);
  const double dF_dgaa = _t25*_t4*_t7*(_hc0[10] + _hc0[6] + _hc1[10] + _hc1[6]);
  const double dF_dla = 0;
  const double dF_dta = _t11*(_hc0[1] + _hc0[3] + _hc1[1] + _hc1[3])/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = -0.1e1 / 0.36e2*_hc0[3]*_t30 - 0.1e1 / 0.36e2*_hc0[6]*_t35 - 0.1e1 / 0.36e2*_hc1[1]*_t30 - 0.1e1 / 0.36e2*_hc1[10]*_t35 - 0.1e1 / 0.36e2*_hc1[3]*_t30 - 0.1e1 / 0.36e2*_hc1[6]*_t35 - 0.1e1 / 0.36e2*_t15*_t36 - 0.1e1 / 0.36e2*_t16*_t36 - 0.1e1 / 0.36e2*_t26*_t28 - 0.1e1 / 0.36e2*_t33*_t34 + (0.1e1 / 0.36e2)*na*(_hc0[3]*_t39 + _hc0[6]*_t42 + _hc1[1]*_t39 + _hc1[10]*_t42 + _hc1[3]*_t39 + _hc1[6]*_t42 + _t15*_t43 + _t16*_t43 + _t21*_t40*_t6 + _t26*_t38 + _t45*(_hc1[2]*_t20 + _hc1[22]*_t2) + _t45*(_hc1[23]*_t2 + _hc1[5]*_t20) + _t45*(_hc0[11]*_t24 + _hc0[2]*_t20 + _hc0[22]*_t2 + _hc0[7]*_t24 + _t48) + _t45*(_hc0[12]*_t24 + _hc0[23]*_t2 + _hc0[5]*_t20 + _hc0[8]*_t24 + _t48) + _t47*(_hc1[14]*_t24 + _hc1[25]*_t2) + _t47*(_hc1[24]*_t2 + _hc1[9]*_t24) + _t47*(_hc0[11]*_t20 + _hc0[12]*_t20 + _hc0[14]*_t24 + _hc0[25]*_t2 + _t50) + _t47*(_hc0[24]*_t2 + _hc0[7]*_t20 + _hc0[8]*_t20 + _hc0[9]*_t24 + _t50) + _t49*(_hc0[22]*_t20 + _hc0[23]*_t20 + _hc0[24]*_t24 + _hc0[25]*_t24 + _hc0[27]*_t2) + _t49*(_hc1[22]*_t20 + _hc1[23]*_t20 + _hc1[24]*_t24 + _hc1[25]*_t24 + _hc1[27]*_t2));
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_hc0[10]*_t51 + (0.1e1 / 0.12e2)*_hc0[6]*_t51 + (0.1e1 / 0.12e2)*_hc1[10]*_t51 + (0.1e1 / 0.12e2)*_hc1[6]*_t51 - 0.1e1 / 0.12e2*na*(_hc0[6]*_t56 + _hc1[10]*_t56 + _hc1[14]*_t52 + _hc1[6]*_t56 + _hc1[9]*_t52 + _t33*_t55 + _t52*_t53 + _t52*_t54 + _t57*_t58 + _t58*_t59 + _t60*(_hc0[24] + _hc0[25]) + _t60*(_hc1[24] + _hc1[25]));
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _hc0[1]*_t12 + _hc0[3]*_t12 + _hc1[1]*_t12 + _hc1[3]*_t12 - 0.1e1 / 0.3e1*na*(_hc0[3]*_t62 + _hc1[1]*_t62 + _hc1[2]*_t63 + _hc1[3]*_t62 + _hc1[5]*_t63 + _t17*_t61 + _t63*(_hc0[2] + _hc0[4]) + _t63*(_hc0[4] + _hc0[5]) + _t64*(_hc0[11] + _hc0[12]) + _t64*(_hc0[7] + _hc0[8]) + _t65*(_hc0[22] + _hc0[23]) + _t65*(_hc1[22] + _hc1[23]));
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t3*_t7*(_hc0[10]*_t66 + _hc0[6]*_t66 + _hc1[10]*_t66 - _hc1[14]*_t67 + _hc1[6]*_t66 - _hc1[9]*_t67 - _t53*_t67 - _t54*_t67);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t25*(_t57 + _t59)/(na * na);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0.2e1*_t32*(_hc0[2] + 0.2e1*_hc0[4] + _hc0[5] + _hc1[2] + _hc1[5]);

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
  hyb_mgga_xc_gas22_params *params;

  assert(p->params != NULL);
  params = (hyb_mgga_xc_gas22_params *)(p->params);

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
  const double _t3 = (na - nb)/_t1;
  const double _t4 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t5 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t6 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  double _hc0[28];
  b97mv_f(p, _t2, _t3, _t4, _t5, _t6, _t7, _hc0);
  double _hc1[28];
  wb97mv_f(p, _t2, _t3, _t4, _t5, _t6, _t7, _hc1);

  const double zk = _hc0[0] + _hc1[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  hyb_mgga_xc_gas22_params *params;

  assert(p->params != NULL);
  params = (hyb_mgga_xc_gas22_params *)(p->params);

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = sqrt(gbb);
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = _t12*ta;
  const double _t14 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t15 = _t14*tb;
  const double _t17 = 0.6e1*_t4;
  const double _t18 = _t17*(0.1e1 - _t5);
  const double _t19 = 0.8e1*_t6/(na * na * POW_1_3(na));
  const double _t20 = 0.10e2*ta/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t21 = _t2/(_t1 * POW_1_3(_t1));
  const double _t23 = (0.1e1 / 0.6e1)*_t1;
  const double _t24 = _t17*(_t5 + 0.1e1);
  const double _t25 = 0.8e1*_t9/(nb * nb * POW_1_3(nb));
  const double _t26 = 0.10e2*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t27 = (0.1e1 / 0.2e1)*_t1;
  double _hc0[28];
  b97mv_f(p, _t3, _t5, _t8, _t11, _t13, _t15, _hc0);
  double _hc1[28];
  wb97mv_f(p, _t3, _t5, _t8, _t11, _t13, _t15, _hc1);
  const double _t16 = _hc0[0] + _hc1[0];
  const double _t22 = _hc0[21]*_t21 + _hc1[21]*_t21;

  const double zk = _t16;
  const double dF_dna = _t16 - _t23*(_hc0[10]*_t19 - _hc0[15]*_t18 + _hc0[3]*_t20 + _hc1[10]*_t19 - _hc1[15]*_t18 + _hc1[3]*_t20 + _t22);
  const double dF_dnb = _t16 - _t23*(_hc0[1]*_t26 + _hc0[15]*_t24 + _hc0[6]*_t25 + _hc1[1]*_t26 + _hc1[15]*_t24 + _hc1[6]*_t25 + _t22);
  const double dF_dgaa = _t27*_t7*(_hc0[10] + _hc1[10])/_t6;
  const double dF_dgab = 0;
  const double dF_dgbb = _t10*_t27*(_hc0[6] + _hc1[6])/_t9;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*_t12*(_hc0[3] + _hc1[3]);
  const double dF_dtb = _t1*_t14*(_hc0[1] + _hc1[1]);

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
  hyb_mgga_xc_gas22_params *params;

  assert(p->params != NULL);
  params = (hyb_mgga_xc_gas22_params *)(p->params);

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  const double _t10 = sqrt(gbb);
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t12 = _t10*_t11;
  const double _t13 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = _t13*ta;
  const double _t15 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t16 = _t15*tb;
  const double _t18 = 0.1e1 - _t6;
  const double _t19 = _t18*_t5;
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t22 = 0.8e1*_t21;
  const double _t23 = _t22*_t7;
  const double _t24 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = 0.10e2*_t24;
  const double _t28 = _t2/(_t1 * POW_1_3(_t1));
  const double _t32 = (0.1e1 / 0.6e1)*_t1;
  const double _t33 = _t6 + 0.1e1;
  const double _t34 = _t33*_t5;
  const double _t37 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t38 = _t10*_t37;
  const double _t39 = 0.8e1*_t38;
  const double _t40 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t41 = 0.10e2*_t40;
  const double _t44 = (0.1e1 / (_t7));
  const double _t45 = _t44*_t8;
  const double _t46 = (0.1e1 / 0.2e1)*_t1;
  const double _t47 = (0.1e1 / (_t10));
  const double _t48 = _t11*_t47;
  const double _t50 = _t1*_t13;
  const double _t52 = _t1*_t15;
  const double _t54 = (0.1e1 / (_t1 * _t1));
  const double _t55 = _t18*_t54;
  const double _t57 = _t25*ta;
  const double _t59 = -_t4*_t5;
  const double _t60 = 0.6e1*_t5;
  const double _t61 = _t60*(_t59 + 0.1e1);
  const double _t62 = 0.6e1*_t19;
  const double _t70 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t71 = 0.112e3*_t70;
  const double _t74 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t75 = 0.160e3*_t74;
  const double _t79 = 0.8e1*_t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t81 = (0.8e1 / 0.3e1)*_t21;
  const double _t82 = (0.10e2 / 0.3e1)*_t24;
  const double _t84 = _t60*(_t59 - 0.1e1);
  const double _t85 = _t41*tb;
  const double _t88 = 0.6e1*_t34;
  const double _t92 = _t4/(_t1 * _t1 * _t1);
  const double _t94 = (0.4e1 / 0.3e1)*_t21;
  const double _t95 = (0.4e1 / 0.3e1)*_t38;
  const double _t97 = (0.5e1 / 0.3e1)*_t40;
  const double _t98 = (0.5e1 / 0.3e1)*_t24;
  const double _t106 = _t33*_t54;
  const double _t107 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t108 = 0.112e3*_t10*_t107;
  const double _t109 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t110 = 0.160e3*_t109;
  const double _t111 = (0.8e1 / 0.3e1)*_t38;
  const double _t112 = (0.10e2 / 0.3e1)*_t40;
  const double _t115 = 0.8e1*_t74;
  const double _t116 = _t22*_t44;
  const double _t118 = 0.10e2*ta;
  const double _t121 = 0.8e1*_t109;
  const double _t122 = 0.8e1*_t37*_t47;
  const double _t124 = 0.10e2*tb;
  const double _t125 = _t118/(na * na * na * na * POW_1_3(na));
  const double _t126 = _t13*_t62;
  const double _t127 = _t124/(nb * nb * nb * nb * POW_1_3(nb));
  const double _t128 = _t15*_t88;
  const double _t129 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t130 = _t8/gaa;
  const double _t131 = (0.1e1 / 0.4e1)*_t1;
  const double _t132 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t133 = _t11/gbb;
  double _hc0[28];
  b97mv_f(p, _t3, _t6, _t9, _t12, _t14, _t16, _hc0);
  double _hc1[28];
  wb97mv_f(p, _t3, _t6, _t9, _t12, _t14, _t16, _hc1);
  const double _t17 = _hc0[0] + _hc1[0];
  const double _t20 = _hc0[10]*_t7;
  const double _t26 = _hc0[3]*_t25;
  const double _t27 = _hc1[3]*_t25;
  const double _t29 = _hc0[21]*_t28;
  const double _t30 = _hc1[21]*_t28;
  const double _t31 = _t29 + _t30;
  const double _t35 = _hc0[15]*_t34;
  const double _t36 = _hc1[15]*_t34;
  const double _t42 = _hc0[1]*_t41;
  const double _t43 = _hc1[1]*_t41;
  const double _t49 = _hc0[3] + _hc1[3];
  const double _t51 = _hc0[1] + _hc1[1];
  const double _t53 = 0.72e2*_hc0[15];
  const double _t56 = 0.72e2*_hc1[15];
  const double _t58 = _hc0[26]*_t28;
  const double _t63 = _hc1[26]*_t28;
  const double _t64 = _hc1[25]*_t28;
  const double _t65 = _hc1[19]*_t62;
  const double _t66 = _hc0[25]*_t28;
  const double _t67 = _hc0[19]*_t62;
  const double _t68 = _hc1[23]*_t28;
  const double _t69 = _hc0[23]*_t28;
  const double _t72 = _hc1[10]*_t7;
  const double _t73 = _hc0[3]*ta;
  const double _t76 = _hc1[3]*ta;
  const double _t77 = _hc0[27]*_t28;
  const double _t78 = _hc1[27]*_t28;
  const double _t80 = _hc0[21]*_t79 + _hc1[21]*_t79;
  const double _t83 = (0.1e1 / 0.3e1)*_t29 + (0.1e1 / 0.3e1)*_t30;
  const double _t86 = _hc0[16]*_t85 + _hc0[18]*_t39 - _hc0[20]*_t84 + _t58;
  const double _t87 = _hc1[16]*_t85 + _hc1[18]*_t39 - _hc1[20]*_t84 + _t63;
  const double _t89 = _hc0[11]*_t85 + _hc0[13]*_t39 + _hc0[19]*_t88 + _t66;
  const double _t90 = _hc1[17]*_t88 + _t68;
  const double _t91 = _hc0[4]*_t85 + _hc0[8]*_t39 + _t69;
  const double _t93 = _t28*(_hc0[22]*_t85 + _hc0[24]*_t39 + _hc0[26]*_t88 + _t77) + _t28*(_hc1[22]*_t85 + _hc1[24]*_t39 + _hc1[26]*_t88 + _t78) + _t80;
  const double _t96 = _hc0[1]*tb;
  const double _t99 = _hc1[1]*tb;
  const double _t100 = _hc1[24]*_t28;
  const double _t101 = _hc1[18]*_t88;
  const double _t102 = _hc0[24]*_t28;
  const double _t103 = _hc0[18]*_t88;
  const double _t104 = _hc1[22]*_t28;
  const double _t105 = _hc0[22]*_t28;
  const double _t113 = 0.6e1*_hc0[10];
  const double _t114 = 0.6e1*_hc1[10];
  const double _t117 = _hc0[12]/(na * na * na * na);
  const double _t119 = 0.6e1*_hc0[6];
  const double _t120 = 0.6e1*_hc1[6];
  const double _t123 = _hc0[7]/(nb * nb * nb * nb);

  const double zk = _t17;
  const double dF_dna = _t17 - _t32*(-0.6e1*_hc0[15]*_t19 + _hc1[10]*_t23 - 0.6e1*_hc1[15]*_t19 + _t20*_t22 + _t26*ta + _t27*ta + _t31);
  const double dF_dnb = _t17 - _t32*(_hc0[6]*_t39 + _hc1[6]*_t39 + _t31 + 0.6e1*_t35 + 0.6e1*_t36 + _t42*tb + _t43*tb);
  const double dF_dgaa = _t45*_t46*(_hc0[10] + _hc1[10]);
  const double dF_dgab = 0;
  const double dF_dgbb = _t46*_t48*(_hc0[6] + _hc1[6]);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t49*_t50;
  const double dF_dtb = _t51*_t52;
  const double d2F_dna2 = 0.2e1*_hc0[15]*_t18*_t5 + 0.2e1*_hc1[15]*_t18*_t5 + (0.1e1 / 0.36e2)*_t1*(_t20*_t71 + _t23*(_hc1[14]*_t23 + _t64 - _t65) + _t23*(_hc0[12]*_t57 + _hc0[14]*_t23 + _t66 - _t67) + _t28*(_hc0[23]*_t57 + _hc0[25]*_t23 - _hc0[26]*_t62 + _t77) + _t28*(_hc1[23]*_t57 + _hc1[25]*_t23 - _hc1[26]*_t62 + _t78) - _t53*_t55 - _t55*_t56 + _t57*(-_hc1[17]*_t61 + _hc1[5]*_t57 + _t68) + _t57*(_hc0[12]*_t23 - _hc0[17]*_t61 + _hc0[5]*_t57 + _t69) - _t62*(_hc0[17]*_t57 + _hc0[19]*_t23 - _hc0[20]*_t61 + _t58) - _t62*(_hc1[17]*_t57 + _hc1[19]*_t23 - _hc1[20]*_t61 + _t63) + _t71*_t72 + _t73*_t75 + _t75*_t76 + _t80) - _t20*_t81 - _t72*_t81 - _t73*_t82 - _t76*_t82 - _t83;
  const double d2F_dna_dnb = _hc0[15]*_t18*_t5 - _hc0[6]*_t95 + _hc1[15]*_t18*_t5 - _hc1[6]*_t95 + (0.1e1 / 0.36e2)*_t1*(_t23*_t89 - _t23*(_hc1[19]*_t84 - _t64) + _t53*_t92 + _t56*_t92 + _t57*_t90 + _t57*(-_hc0[17]*_t84 + _t91) - _t62*_t86 - _t62*_t87 + _t93) - _t20*_t94 - _t35 - _t36 - _t72*_t94 - _t73*_t98 - _t76*_t98 - _t83 - _t96*_t97 - _t97*_t99;
  const double d2F_dnb2 = -_hc0[6]*_t111 - _hc1[6]*_t111 + (0.1e1 / 0.36e2)*_t1*(_hc0[6]*_t108 + _hc1[6]*_t108 + _t106*_t53 + _t106*_t56 + _t110*_t96 + _t110*_t99 + _t39*(_hc1[9]*_t39 + _t100 + _t101) + _t39*(_hc0[7]*_t85 + _hc0[9]*_t39 + _t102 + _t103) + _t85*(-_hc1[16]*_t84 + _hc1[2]*_t85 + _t104) + _t85*(-_hc0[16]*_t84 + _hc0[2]*_t85 + _hc0[7]*_t39 + _t105) + _t86*_t88 + _t87*_t88 + _t93) - _t112*_t96 - _t112*_t99 - 0.2e1*_t35 - 0.2e1*_t36 - _t83;
  const double d2F_dna_dgaa = -0.1e1 / 0.12e2*_t1*(_hc0[10]*_t116 + _hc0[14]*_t115 + _hc1[10]*_t116 + _hc1[14]*_t115 + _t117*_t118*_t44 + _t45*_t64 - _t45*_t65 + _t45*_t66 - _t45*_t67) + (0.1e1 / 0.12e2)*_t113*_t45 + (0.1e1 / 0.12e2)*_t114*_t45;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = (0.1e1 / 0.12e2)*_t48*(-_t1*(_hc0[13]*_t23 - _hc0[18]*_t62 + _hc0[8]*_t57 - _hc1[18]*_t62 + _t100 + _t102) + _t119 + _t120);
  const double d2F_dnb_dgaa = (0.1e1 / 0.12e2)*_t45*(-_t1*(_hc1[19]*_t88 + _t64 + _t89) + _t113 + _t114);
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = -0.1e1 / 0.12e2*_t1*(_hc0[6]*_t122 + _hc0[9]*_t121 + _hc1[6]*_t122 + _hc1[9]*_t121 + _t100*_t48 + _t101*_t48 + _t102*_t48 + _t103*_t48 + _t123*_t124*_t47) + (0.1e1 / 0.12e2)*_t119*_t48 + (0.1e1 / 0.12e2)*_t120*_t48;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _hc0[3]*_t13 + _hc1[3]*_t13 - _t32*(-_hc0[17]*_t126 + _hc0[5]*_t125 - _hc1[17]*_t126 + _hc1[5]*_t125 + 0.8e1*_t117*_t7 + _t13*_t68 + _t13*_t69 + _t26 + _t27);
  const double d2F_dna_dtb = _t15*(-_t32*(_hc0[11]*_t23 - _hc0[16]*_t62 + _hc0[4]*_t57 - _hc1[16]*_t62 + _t104 + _t105) + _t51);
  const double d2F_dnb_dta = _t13*(-_t32*(_hc0[17]*_t88 + _t90 + _t91) + _t49);
  const double d2F_dnb_dtb = _hc0[1]*_t15 + _hc1[1]*_t15 - _t32*(_hc0[16]*_t128 + _hc0[2]*_t127 + _hc1[16]*_t128 + _hc1[2]*_t127 + 0.8e1*_t10*_t123 + _t104*_t15 + _t105*_t15 + _t42 + _t43);
  const double d2F_dgaa2 = -_t131*_t8*(_hc0[10]*_t129 - _hc0[14]*_t130 + _hc1[10]*_t129 - _hc1[14]*_t130);
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _hc0[13]*_t131*_t45*_t48;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = -_t11*_t131*(_hc0[6]*_t132 - _hc0[9]*_t133 + _hc1[6]*_t132 - _hc1[9]*_t133);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _hc0[12]*_t44*_t46/(na * na * na);
  const double d2F_dgaa_dtb = (0.1e1 / 0.2e1)*_hc0[11]*_t45*_t52;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = (0.1e1 / 0.2e1)*_hc0[8]*_t48*_t50;
  const double d2F_dgbb_dtb = _hc0[7]*_t46*_t47/(nb * nb * nb);
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _t1*_t70*(_hc0[5] + _hc1[5]);
  const double d2F_dta_dtb = _hc0[4]*_t15*_t50;
  const double d2F_dtb2 = _t1*_t107*(_hc0[2] + _hc1[2]);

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
