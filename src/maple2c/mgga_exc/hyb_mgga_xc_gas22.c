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
  b97mv_ux_ss(p, 0.003840616724010807, _t2, _hc0);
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
  b97mv_ux_os(p, 0, _t2, _hc7);
  double _hc8[6];
  b97mv_ux_ss(p, 0.46914023462026644, _t2, _hc8);
  const double _t11 = pow(_hc8[0], 0.6e1);
  const double _t12 = 0.2e1*my_piecewise3(_t10, 0, (0.1e1 / 0.2e1)*_hc4[0]*my_piecewise3(_t8, p->zeta_threshold, 0.1e1));
  const double _t13 = ((_hc6[0]) * (_hc6[0]));
  const double _t14 = pow(_hc6[0], 0.6e1);
  const double _t15 = (POW_1_3(_hc7[0]) * POW_1_3(_hc7[0]));

  const double zk = _t12*(((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t11*params->c_ss[4] + ((_hc1[0]) * (_hc1[0]))*params->c_ss[2] + _hc1[0]*params->c_ss[1] + _hc8[0]*params->c_ss[0] + _t11*params->c_ss[3]) + (_hc5[0] - _t12)*(_t13*_t15*params->c_os[4] + _t13*params->c_os[1] + _t14*_t15*params->c_os[3] + _t14*params->c_os[2] + params->c_os[0]) + 0.2e1*my_piecewise3(_t10, 0, -0.3e1 / 0.32e2*M_CBRT3*_hc2[0]*_hc3[0]*_t3*_t5*(_hc0[0]*params->c_x[1] + _hc1[0]*params->c_x[2] + params->c_x[0])/M_CBRTPI);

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
  const double _t37 = 0.4e1*_t1;
  const double _t40 = _t10*_t2*ta;
  const double _t41 = 0.5e1*_t40;
  const double _t42 = (0.1e1 / (na));
  const double _t48 = _t2/(na * na * POW_1_3(na));
  const double _t60 = (0.1e1 / (_t1));
  const double _t62 = _t4*_t60;
  double _hc0[6];
  b97mv_ux_ss(p, 0.003840616724010807, _t5, _hc0);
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
  b97mv_ux_os(p, 0, _t5, _hc7);
  double _hc8[6];
  b97mv_ux_ss(p, 0.46914023462026644, _t5, _hc8);
  const double _t19 = _hc0[0]*params->c_x[1] + _hc1[0]*params->c_x[2] + params->c_x[0];
  const double _t20 = _hc2[0]*_t19*_t6;
  const double _t21 = M_CBRT3*_hc3[0]/M_CBRTPI;
  const double _t22 = (0.3e1 / 0.32e2)*_t21;
  const double _t23 = pow(_hc8[0], 0.6e1);
  const double _t24 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*params->c_ss[4];
  const double _t25 = ((_hc1[0]) * (_hc1[0]))*params->c_ss[2] + _hc1[0]*params->c_ss[1] + _hc8[0]*params->c_ss[0] + _t23*_t24 + _t23*params->c_ss[3];
  const double _t27 = my_piecewise3(_t18, 0, (0.1e1 / 0.2e1)*_hc4[0]*_t26);
  const double _t28 = 0.2e1*_t27;
  const double _t29 = _hc5[0] - _t28;
  const double _t30 = ((_hc6[0]) * (_hc6[0]));
  const double _t31 = pow(_hc6[0], 0.6e1);
  const double _t32 = (POW_1_3(_hc7[0]) * POW_1_3(_hc7[0]));
  const double _t33 = _t32*params->c_os[4];
  const double _t34 = _t30*_t33 + _t30*params->c_os[1] + _t31*_t32*params->c_os[3] + _t31*params->c_os[2] + params->c_os[0];
  const double _t35 = _t25*_t28 + _t29*_t34 + 0.2e1*my_piecewise3(_t18, 0, -_t20*_t22*_t9);
  const double _t36 = my_piecewise3(_t18, 0, -0.1e1 / 0.12e2*_hc4[3]*_t16*_t26*_t3);
  const double _t38 = _hc0[1]*params->c_x[1];
  const double _t39 = _hc1[3]*params->c_x[2];
  const double _t43 = pow(_hc8[0], 0.5e1);
  const double _t44 = 0.24e2*_hc8[1]*_t1*_t43;
  const double _t45 = _hc1[0]*params->c_ss[2];
  const double _t46 = _hc1[3]*_t40;
  const double _t47 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t23*params->c_ss[4];
  const double _t49 = _hc7[1]/POW_1_3(_hc7[0]);
  const double _t50 = _t37*_t49;
  const double _t51 = _hc6[1] + _hc6[3];
  const double _t52 = _t40*_t51;
  const double _t53 = 0.15e2*_t52;
  const double _t54 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t55 = _t54*params->c_os[2];
  const double _t56 = 0.45e2*_t52;
  const double _t57 = _t54*params->c_os[3];
  const double _t58 = _t32*_t57;
  const double _t59 = _hc6[0]*_t29;
  const double _t61 = 0.6e1*_t43;

  const double zk = _t35;
  const double dF_dna = _t35 + (0.1e1 / 0.18e2)*na*(0.36e2*_t25*_t36 - 0.12e2*_t27*_t48*(_hc1[3]*_t41*params->c_ss[1] + _hc8[1]*_t37*params->c_ss[0] + _t24*_t44 + _t44*params->c_ss[3] + 0.10e2*_t45*_t46 + 0.20e2*_t46*_t47) - 0.3e1*_t34*(_hc5[3]*_t17*_t3 + 0.12e2*_t36) - 0.4e1*_t48*_t59*(pow(_hc6[0], 0.5e1)*_t50*params->c_os[3] + _hc6[0]*_t50*params->c_os[4] + _t33*_t53 + _t53*params->c_os[1] + _t55*_t56 + _t56*_t58) + 0.36e2*my_piecewise3(_t18, 0, (0.1e1 / 0.96e2)*_t21*(0.6e1*_hc2[0]*(_t37*_t38 + _t39*_t41)/(na * na) + (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[1]*_t12*_t19*_t42 - 0.3e1*_t20/(POW_1_3(na) * POW_1_3(na)))));
  const double dF_dgaa = na*(_hc8[1]*_t27*_t62*(_t24*_t61 + _t61*params->c_ss[3] + params->c_ss[0]) + (0.1e1 / 0.3e1)*_t29*_t30*_t49*_t62*(_t57 + params->c_os[4]) + 0.2e1*my_piecewise3(_t18, 0, -_hc2[0]*_t22*_t38*_t42*_t60));
  const double dF_dla = 0;
  const double dF_dta = 0.2e1*na*(_hc1[3]*_t27*_t7*(0.2e1*_t45 + 0.4e1*_t47 + params->c_ss[1]) + _t51*_t59*_t7*(_t33 + 0.3e1*_t55 + 0.3e1*_t58 + params->c_os[1]) + my_piecewise3(_t18, 0, -0.3e1 / 0.16e2*_hc2[0]*_t21*_t39*_t4));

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
  const double _t45 = _t22*_t33;
  const double _t50 = 0.3e1*_t6;
  const double _t51 = 0.4e1*_t1;
  const double _t54 = _t11*ta;
  const double _t58 = (0.1e1 / (na * na));
  const double _t59 = 0.6e1*_t58;
  const double _t60 = (0.1e1 / (na));
  const double _t70 = 0.5e1*params->c_ss[1];
  const double _t78 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t79 = _t2*_t78;
  const double _t86 = _t2*params->c_os[1];
  const double _t94 = 0.45e2*_t2;
  const double _t101 = (0.1e1 / 0.18e2)*na;
  const double _t102 = (0.1e1 / (_t1));
  const double _t117 = 0.2e1*params->c_ss[2];
  const double _t121 = _t6*_t7;
  const double _t122 = 0.3e1*params->c_os[2];
  const double _t126 = 0.2e1*na;
  const double _t128 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t129 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t13;
  const double _t131 = (0.1e1 / (na * na * na));
  const double _t132 = 0.4e1*_t58;
  const double _t133 = 0.14e2*_t1;
  const double _t134 = (ta * ta);
  const double _t135 = 0.25e2*_t134;
  const double _t138 = 0.8e1*gaa;
  const double _t139 = _t2/(na * na * na * POW_1_3(na));
  const double _t140 = 0.20e2*ta;
  const double _t141 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t142 = _t141*_t6;
  const double _t145 = _t6/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t146 = _t138*_t145;
  const double _t149 = _t2/(na * na * na * na * na * POW_1_3(na));
  const double _t150 = _t134*_t149;
  const double _t151 = 0.50e2*_t150;
  const double _t153 = _t145*gaa;
  const double _t160 = 0.240e3*_t153;
  const double _t163 = ta/pow(na, 0.5e1);
  const double _t169 = 0.225e3*_t150;
  const double _t178 = 0.3375e4*_t150;
  const double _t185 = 0.5e1*_t8;
  const double _t191 = _t102*_t79;
  const double _t192 = 0.3e1*_t191;
  const double _t193 = (0.1e1 / (na * na * na * na));
  const double _t194 = _t193*ta;
  const double _t195 = _t102*_t194;
  const double _t200 = 0.30e2*_t142;
  const double _t202 = 0.2e1*_t8;
  const double _t204 = _t2/(na * na * na * na * POW_1_3(na));
  const double _t205 = _t204*ta;
  const double _t206 = _t140*_t204;
  const double _t207 = 0.30e2*_t205;
  const double _t209 = 0.450e3*_t205;
  const double _t214 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t215 = (0.1e1 / (gaa));
  const double _t216 = 0.3e1*_t214;
  const double _t217 = _t215*_t4;
  const double _t221 = 0.30e2*_t217;
  double _hc0[6];
  b97mv_ux_ss(p, 0.003840616724010807, _t5, _hc0);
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
  b97mv_ux_os(p, 0, _t5, _hc7);
  double _hc8[6];
  b97mv_ux_ss(p, 0.46914023462026644, _t5, _hc8);
  const double _t26 = _hc0[0]*params->c_x[1] + _hc1[0]*params->c_x[2] + params->c_x[0];
  const double _t27 = _hc2[0]*_t26;
  const double _t28 = M_CBRT3*_hc3[0]/M_CBRTPI;
  const double _t29 = ((_hc1[0]) * (_hc1[0]));
  const double _t30 = pow(_hc8[0], 0.6e1);
  const double _t31 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*params->c_ss[4];
  const double _t32 = _hc1[0]*params->c_ss[1] + _hc8[0]*params->c_ss[0] + _t29*params->c_ss[2] + _t30*_t31 + _t30*params->c_ss[3];
  const double _t34 = my_piecewise3(_t25, 0, (0.1e1 / 0.2e1)*_hc4[0]*_t33);
  const double _t35 = 0.2e1*_t34;
  const double _t36 = _hc5[0] - _t35;
  const double _t37 = ((_hc6[0]) * (_hc6[0]));
  const double _t38 = pow(_hc6[0], 0.6e1);
  const double _t39 = (POW_1_3(_hc7[0]) * POW_1_3(_hc7[0]));
  const double _t40 = _t39*params->c_os[4];
  const double _t41 = _t39*params->c_os[3];
  const double _t42 = _t37*_t40 + _t37*params->c_os[1] + _t38*_t41 + _t38*params->c_os[2] + params->c_os[0];
  const double _t43 = _t32*_t35 + _t36*_t42 + 0.2e1*my_piecewise3(_t25, 0, -0.3e1 / 0.32e2*_t10*_t27*_t28*_t6);
  const double _t44 = _hc4[3]*_t18;
  const double _t46 = my_piecewise3(_t25, 0, -0.1e1 / 0.12e2*_t3*_t44*_t45);
  const double _t47 = _hc5[3]*_t24;
  const double _t48 = _t3*_t47 + 0.12e2*_t46;
  const double _t49 = _t42*_t48;
  const double _t52 = _hc0[1]*params->c_x[1];
  const double _t53 = _hc1[3]*_t2;
  const double _t55 = _t53*_t54;
  const double _t56 = _t55*params->c_x[2];
  const double _t57 = _t51*_t52 + 0.5e1*_t56;
  const double _t61 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[1]*_t17;
  const double _t62 = _t26*_t61;
  const double _t63 = (0.1e1 / 0.96e2)*_t28;
  const double _t64 = my_piecewise3(_t25, 0, _t63*(_hc2[0]*_t57*_t59 - _t27*_t50/(POW_1_3(na) * POW_1_3(na)) + _t60*_t62));
  const double _t65 = _hc8[1]*params->c_ss[0];
  const double _t66 = pow(_hc8[0], 0.5e1);
  const double _t67 = _t66*params->c_ss[3];
  const double _t68 = _hc8[1]*_t1;
  const double _t69 = 0.24e2*_t68;
  const double _t71 = _hc1[0]*params->c_ss[2];
  const double _t72 = 0.10e2*_t71;
  const double _t73 = _t31*_t66;
  const double _t74 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t75 = _t30*params->c_ss[4];
  const double _t76 = _t74*_t75;
  const double _t77 = 0.20e2*_t76;
  const double _t80 = _t79*(_t51*_t65 + _t55*_t70 + _t55*_t72 + _t55*_t77 + _t67*_t69 + _t69*_t73);
  const double _t81 = 0.12e2*_t34;
  const double _t82 = _hc6[0]*_t36;
  const double _t83 = _hc6[0]*params->c_os[4];
  const double _t84 = _hc7[1]/POW_1_3(_hc7[0]);
  const double _t85 = _t51*_t84;
  const double _t87 = _hc6[1] + _hc6[3];
  const double _t88 = 0.15e2*_t87;
  const double _t89 = _t54*_t88;
  const double _t90 = pow(_hc6[0], 0.5e1);
  const double _t91 = _t90*params->c_os[3];
  const double _t92 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t93 = _t92*params->c_os[2];
  const double _t95 = _t54*_t87*_t94;
  const double _t96 = _t2*_t40;
  const double _t97 = _t92*params->c_os[3];
  const double _t98 = _t39*_t97;
  const double _t99 = _t79*(_t83*_t85 + _t85*_t91 + _t86*_t89 + _t89*_t96 + _t93*_t95 + _t95*_t98);
  const double _t100 = _t82*_t99;
  const double _t103 = _hc0[1]*_t102;
  const double _t104 = _hc2[0]*_t103;
  const double _t105 = _t28*params->c_x[1];
  const double _t106 = _t34*_t4;
  const double _t107 = 0.6e1*_t66;
  const double _t108 = _t107*params->c_ss[3];
  const double _t109 = _t107*_t31;
  const double _t110 = _t108 + _t109 + params->c_ss[0];
  const double _t111 = _hc8[1]*_t102;
  const double _t112 = _t37*_t4*_t84;
  const double _t113 = _t112*_t36;
  const double _t114 = _t102*(_t97 + params->c_os[4]);
  const double _t115 = _t106*_t110*_t111 + (0.1e1 / 0.3e1)*_t113*_t114 + 0.2e1*my_piecewise3(_t25, 0, -0.3e1 / 0.32e2*_t104*_t105*_t60);
  const double _t116 = _hc2[0]*_t53;
  const double _t118 = _hc1[0]*_t117;
  const double _t119 = 0.4e1*_t76;
  const double _t120 = _t118 + _t119 + params->c_ss[1];
  const double _t123 = 0.3e1*_t97;
  const double _t124 = _t87*(_t122*_t92 + _t123*_t39 + _t40 + params->c_os[1]);
  const double _t125 = _hc1[3]*_t120*_t121*_t34 + _t121*_t124*_t82 + my_piecewise3(_t25, 0, -0.3e1 / 0.16e2*_t116*_t28*_t3*params->c_x[2]);
  const double _t127 = my_piecewise3(_t25, 0, (0.1e1 / 0.36e2)*_t45*_t78*(_hc4[5]*_t12*_t22 + 0.4e1*_t44));
  const double _t130 = _hc6[0]*_t48;
  const double _t136 = _hc1[5]*params->c_x[2];
  const double _t137 = _hc0[2]*_t4;
  const double _t143 = _hc1[3]*_t142;
  const double _t144 = _hc8[2]*params->c_ss[0];
  const double _t147 = _t143*ta;
  const double _t148 = _hc1[5]*params->c_ss[1];
  const double _t152 = _hc1[5]*_t71;
  const double _t154 = 0.48e2*_hc8[2]*_t153;
  const double _t155 = ((_hc1[3]) * (_hc1[3]));
  const double _t156 = _t155*params->c_ss[2];
  const double _t157 = 0.84e2*_t139*_t68;
  const double _t158 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*((_hc8[1]) * (_hc8[1]));
  const double _t159 = _t158*params->c_ss[3];
  const double _t161 = _hc1[3]*_t66*_t74*params->c_ss[4];
  const double _t162 = _t161*_t68;
  const double _t164 = _hc1[5]*_t76;
  const double _t165 = _t158*_t31;
  const double _t166 = _t155*_t29*_t75;
  const double _t167 = (_t87 * _t87);
  const double _t168 = _t167*params->c_os[1];
  const double _t170 = _t1*_t84;
  const double _t171 = _t170*_t87;
  const double _t172 = _t163*_t171;
  const double _t173 = _t37*params->c_os[4];
  const double _t174 = 0.42e2*_t139*_t170;
  const double _t175 = _t38*params->c_os[3];
  const double _t176 = ((_hc7[1]) * (_hc7[1]))*_t146/((_hc7[0]) * POW_1_3(_hc7[0]));
  const double _t177 = _t167*_t93;
  const double _t179 = _t167*_t40;
  const double _t180 = _t167*_t98;
  const double _t181 = _hc6[0]*_t86;
  const double _t182 = _hc6[1]*_t2;
  const double _t183 = _hc6[3]*_t2;
  const double _t184 = _hc6[2] + _hc6[4];
  const double _t186 = _hc6[4] + _hc6[5];
  const double _t187 = _t141*ta*(0.4e1*_t182 + 0.4e1*_t183 + _t184*_t185 + _t185*_t186);
  const double _t188 = _t90*params->c_os[2];
  const double _t189 = 0.135e3*_t187*_t2;
  const double _t190 = _t41*_t90;
  const double _t196 = _hc7[1]/_hc7[0];
  const double _t197 = _t142*_t196;
  const double _t198 = _t82*_t84;
  const double _t199 = _hc8[2]*_t142;
  const double _t201 = _hc8[1]*_t191;
  const double _t203 = _hc1[3]*_t128*_t6;
  const double _t208 = _t171*_t193;
  const double _t210 = _t128*(_t182 + _t183 + _t184*_t202 + _t186*_t202);
  const double _t211 = 0.15e2*_t210;
  const double _t212 = _t210*_t94;
  const double _t213 = 0.2e1*_t36;
  const double _t218 = _t196*_t217;
  const double _t219 = _hc8[1]*_t214;
  const double _t220 = _hc8[2]*_t217;
  const double _t222 = _hc6[2] + 0.2e1*_hc6[4] + _hc6[5];
  const double _t223 = _hc6[0]*_t222;
  const double _t224 = 0.15e2*_t167;
  const double _t225 = _t222*_t90;

  const double zk = _t43;
  const double dF_dna = _t101*(-0.4e1*_t100 + 0.36e2*_t32*_t46 - 0.3e1*_t49 + 0.36e2*_t64 - _t80*_t81) + _t43;
  const double dF_dgaa = _t115*na;
  const double dF_dla = 0;
  const double dF_dta = _t125*_t126;
  const double d2F_dna2 = -0.4e1 / 0.9e1*_t100 + 0.4e1*_t32*_t46 - 0.4e1 / 0.3e1*_t34*_t80 - 0.1e1 / 0.3e1*_t49 + 0.4e1*_t64 + (0.1e1 / 0.324e3)*na*(0.648e3*_t127*_t32 + 0.24e2*_t130*_t99 + 0.144e3*_t34*(_t133*_t139*_t65 + _t135*_t148*_t149 + _t140*_t143*params->c_ss[1] + _t144*_t146 + 0.40e2*_t147*_t71 + 0.80e2*_t147*_t76 + 0.100e3*_t150*_t164 + 0.300e3*_t150*_t166 + _t151*_t152 + _t151*_t156 + _t154*_t67 + _t154*_t73 + _t157*_t67 + _t157*_t73 + _t159*_t160 + _t160*_t165 + 0.960e3*_t162*_t163) + 0.16e2*_t36*(_hc6[0]*_t187*_t40*_t94 + _t168*_t169 + _t169*_t179 + 0.240e3*_t172*_t83 + 0.720e3*_t172*_t91 + _t173*_t174 - _t173*_t176 + _t174*_t175 - _t175*_t176 + _t177*_t178 + _t178*_t180 + 0.45e2*_t181*_t187 + _t188*_t189 + _t189*_t190) + 0.9e1*_t42*(_hc5[5]*_t128*_t129 - 0.72e2*_t127 + 0.8e1*_t47*_t78) - 0.432e3*_t46*_t80 + 0.648e3*my_piecewise3(_t25, 0, (0.1e1 / 0.576e3)*_t28*(0.24e2*_hc2[0]*_t131*_t57 - 0.24e2*_hc2[0]*_t131*(_t133*_t52 + _t135*_t136*_t58 + _t137*_t138*params->c_x[1] + 0.20e2*_t56) + 0.12e2*_hc2[0]*_t26*_t6*_t7 - _hc2[2]*_t23*_t26*_t78*((p->cam_omega) * (p->cam_omega))/((M_PI * M_CBRTPI)*(_t15 * _t15)) - _t132*_t62 - 0.4e1*_t139*_t57*_t61)));
  const double d2F_dna_dgaa = _t115 + (0.1e1 / 0.54e2)*na*(0.54e2*_hc8[1]*_t102*_t110*_t2*_t3*_t46 - 0.3e1*_t112*_t114*_t48 - 0.8e1*_t198*(_t192*_t83 + _t192*_t91 + 0.45e2*_t195*_t87*_t97 + _t195*_t88*params->c_os[4] - _t197*_t83 - _t197*_t91) - 0.72e2*_t34*(_t108*_t199 + _t108*_t201 + _t109*_t199 + _t109*_t201 + 0.60e2*_t111*_t161*_t194 + _t142*_t144 + _t159*_t200 + _t165*_t200 + _t191*_t65) + 0.108e3*my_piecewise3(_t25, 0, (0.1e1 / 0.192e3)*_t105*(0.24e2*_hc2[0]*_t58*(_t103 + _t137) + _t103*_t61*_t79 - _t104*_t59)));
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = 0.2e1*_t101*(0.18e2*_hc1[3]*_t120*_t46*_t6*_t7 - _t124*_t130*_t50*_t7 - _t213*(_hc6[0]*_t211*_t96 + _t168*_t207 + _t177*_t209 + _t179*_t207 + _t180*_t209 + _t181*_t211 + _t188*_t212 + _t190*_t212 + 0.16e2*_t208*_t83 + 0.48e2*_t208*_t91) - 0.6e1*_t34*(0.10e2*_t148*_t205 + _t152*_t206 + _t156*_t206 + 0.192e3*_t162*_t193 + 0.40e2*_t164*_t205 + 0.120e3*_t166*_t205 + _t203*_t70 + _t203*_t72 + _t203*_t77) + 0.18e2*my_piecewise3(_t25, 0, _t63*_t78*params->c_x[2]*(_hc1[3]*_hc2[1]*_t11*_t129*_t16 + 0.30e2*_hc2[0]*(_hc1[5]*_t202 + _t53) - 0.6e1*_t116))) + 0.2e1*_t125;
  const double d2F_dgaa2 = na*((0.1e1 / 0.2e1)*_t106*(-_t108*_t219 + _t108*_t220 - _t109*_t219 + _t109*_t220 + _t144*_t217 + _t159*_t221 + _t165*_t221 - _t214*_t65) - 0.1e1 / 0.18e2*_t113*(_t216*_t97 + _t216*params->c_os[4] + _t218*_t97 + _t218*params->c_os[4]) + 0.2e1*my_piecewise3(_t25, 0, (0.3e1 / 0.64e2)*_hc2[0]*_t105*(_hc0[1]*_t214*_t60 - _hc0[2]*_t215*_t79)));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t102*_t132*(_hc8[1]*_t161*_t81 + (0.1e1 / 0.3e1)*_t198*_t87*(_t123 + params->c_os[4]));
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = _t126*(_t139*_t213*(_t122*_t225 + _t168 + _t179 + _t223*_t40 + _t223*params->c_os[1] + _t224*_t93 + _t224*_t98 + 0.3e1*_t225*_t41) + _t139*_t35*(_hc1[5]*_t118 + _hc1[5]*_t119 + _t117*_t155 + _t148 + 0.12e2*_t166) + my_piecewise3(_t25, 0, -0.3e1 / 0.8e1*_hc2[0]*_t131*_t136*_t28));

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
  b97mv_ux_os(p, 0, (0.1e1 / 0.2e1)*M_SQRT2*sqrt(gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb))), _hc4);
  double _hc5[6];
  b97mv_ux_ss(p, 0.46914023462026644, _t21, _hc5);
  double _hc6[6];
  b97mv_wx_ss(p, _t19, 0, _hc6);
  double _hc7[6];
  b97mv_ux_ss(p, 0.46914023462026644, _t22, _hc7);
  double _hc8[6];
  b97mv_wx_ss(p, _t20, 0, _hc8);
  double _hc9[6];
  b97mv_ux_ss(p, 0.003840616724010807, _t21, _hc9);
  double _hc10[3];
  attenuation_erf(p, _t23*_t9, _hc10);
  double _hc11[3];
  opz_pow_n_4_3(p, 0.1e1, _hc11);
  double _hc12[6];
  b97mv_ux_ss(p, 0.003840616724010807, _t22, _hc12);
  double _hc13[3];
  attenuation_erf(p, _t17*_t23, _hc13);
  const double _t26 = (0.3e1 / 0.16e2)*M_CBRT3*_hc11[0]/M_CBRTPI;
  const double _t29 = pow(_hc5[0], 0.6e1);
  const double _t30 = my_piecewise3(_t25, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t5, p->zeta_threshold, _t24));
  const double _t31 = pow(_hc7[0], 0.6e1);
  const double _t32 = my_piecewise3(_t28, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t15, p->zeta_threshold, _t27));
  const double _t33 = ((_hc3[0]) * (_hc3[0]));
  const double _t34 = pow(_hc3[0], 0.6e1);
  const double _t35 = (POW_1_3(_hc4[0]) * POW_1_3(_hc4[0]));

  const double zk = _t30*(_hc5[0]*params->c_ss[0] + ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_t29*params->c_ss[4] + ((_hc6[0]) * (_hc6[0]))*params->c_ss[2] + _hc6[0]*params->c_ss[1] + _t29*params->c_ss[3]) + _t32*(_hc7[0]*params->c_ss[0] + ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*_t31*params->c_ss[4] + ((_hc8[0]) * (_hc8[0]))*params->c_ss[2] + _hc8[0]*params->c_ss[1] + _t31*params->c_ss[3]) - (-_hc2[0] + _t30 + _t32)*(_t33*_t35*params->c_os[4] + _t33*params->c_os[1] + _t34*_t35*params->c_os[3] + _t34*params->c_os[2] + params->c_os[0]) + my_piecewise3(_t25, 0, -_hc10[0]*_t26*_t8*(_t18 + 0.1e1)*(_hc6[0]*params->c_x[2] + _hc9[0]*params->c_x[1] + params->c_x[0])) + my_piecewise3(_t28, 0, _hc13[0]*_t16*_t26*(_t18 - 0.1e1)*(_hc12[0]*params->c_x[1] + _hc8[0]*params->c_x[2] + params->c_x[0]));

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
  const double _t79 = 0.4e1*_t36;
  const double _t81 = 0.5e1*params->c_ss[1];
  const double _t82 = 0.10e2*params->c_ss[2];
  const double _t84 = 0.24e2*params->c_ss[3];
  const double _t88 = 0.20e2*params->c_ss[4];
  const double _t89 = 0.6e1*_t49;
  const double _t90 = 0.18e2*_t2;
  const double _t92 = 0.5e1*params->c_x[2];
  const double _t93 = (0.1e1 / (na));
  const double _t94 = _t49*_t93;
  const double _t96 = 0.15e2*params->c_os[1];
  const double _t112 = (0.1e1 / (_t1 * _t1));
  const double _t114 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t115 = (0.1e1 / 0.6e1)*_t24;
  const double _t116 = -_t2*_t25;
  const double _t117 = _t15*_t18;
  const double _t121 = 0.2e1*_t2;
  const double _t123 = -_t14*_t2;
  const double _t124 = (0.1e1 / 0.6e1)*_t11;
  const double _t131 = (0.1e1 / 0.18e2)*_t1;
  const double _t132 = 0.4e1*_t39;
  const double _t139 = (0.1e1 / (nb));
  const double _t144 = (0.1e1 / (_t36));
  const double _t146 = 0.6e1*params->c_ss[3];
  const double _t148 = (0.1e1 / (_t39));
  const double _t149 = 0.2e1*params->c_ss[2];
  const double _t150 = 0.4e1*params->c_ss[4];
  double _hc0[6];
  f_pw(p, _t14*_t19, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t19*_t25, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, _t16*_t26, _t27, _hc2);
  double _hc3[6];
  b97mv_wx_os(p, _t29, _t31, _hc3);
  double _hc4[6];
  b97mv_ux_os(p, 0, (0.1e1 / 0.2e1)*_t32*_t35, _hc4);
  double _hc5[6];
  b97mv_ux_ss(p, 0.46914023462026644, _t38, _hc5);
  double _hc6[6];
  b97mv_wx_ss(p, _t29, 0, _hc6);
  double _hc7[6];
  b97mv_ux_ss(p, 0.46914023462026644, _t41, _hc7);
  double _hc8[6];
  b97mv_wx_ss(p, _t31, 0, _hc8);
  double _hc9[6];
  b97mv_ux_ss(p, 0.003840616724010807, _t38, _hc9);
  double _hc10[3];
  attenuation_erf(p, _t10*_t43, _hc10);
  double _hc11[3];
  opz_pow_n_4_3(p, 0.1e1, _hc11);
  double _hc12[6];
  b97mv_ux_ss(p, 0.003840616724010807, _t41, _hc12);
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
  const double _t62 = pow(_hc5[0], 0.6e1);
  const double _t63 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_ss[4];
  const double _t64 = _hc5[0]*params->c_ss[0] + ((_hc6[0]) * (_hc6[0]))*params->c_ss[2] + _hc6[0]*params->c_ss[1] + _t62*_t63 + _t62*params->c_ss[3];
  const double _t66 = my_piecewise3(_t45, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t65);
  const double _t67 = pow(_hc7[0], 0.6e1);
  const double _t68 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[4];
  const double _t69 = _hc7[0]*params->c_ss[0] + ((_hc8[0]) * (_hc8[0]))*params->c_ss[2] + _hc8[0]*params->c_ss[1] + _t67*_t68 + _t67*params->c_ss[3];
  const double _t71 = my_piecewise3(_t55, 0, (0.1e1 / 0.2e1)*_hc1[0]*_t70);
  const double _t72 = ((_hc3[0]) * (_hc3[0]));
  const double _t73 = pow(_hc3[0], 0.6e1);
  const double _t74 = (POW_1_3(_hc4[0]) * POW_1_3(_hc4[0]));
  const double _t75 = _t74*params->c_os[4];
  const double _t76 = _t72*_t75 + _t72*params->c_os[1] + _t73*_t74*params->c_os[3] + _t73*params->c_os[2] + params->c_os[0];
  const double _t77 = -_hc2[0] + _t66 + _t71;
  const double _t78 = _t64*_t66 + _t69*_t71 - _t76*_t77 + my_piecewise3(_t45, 0, -_t53) + my_piecewise3(_t55, 0, _t61);
  const double _t80 = _hc6[3]*_t10*ta;
  const double _t83 = pow(_hc5[0], 0.5e1);
  const double _t85 = _hc5[1]*_t36;
  const double _t86 = _t63*_t83;
  const double _t87 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_t62;
  const double _t91 = _hc9[1]*params->c_x[1];
  const double _t95 = (0.1e1 / 0.96e2)*_t50;
  const double _t97 = _hc3[3]*ta;
  const double _t98 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t99 = _t98*params->c_os[2];
  const double _t100 = 0.45e2*_t99;
  const double _t101 = 0.15e2*_t75;
  const double _t102 = _t98*params->c_os[3];
  const double _t103 = _t102*_t74;
  const double _t104 = 0.45e2*_t103;
  const double _t105 = _hc4[1]*_t32/(POW_1_3(_hc4[0])*_t35);
  const double _t106 = 0.2e1*_t105;
  const double _t107 = _t106*_t93*gaa;
  const double _t108 = _hc3[0]*params->c_os[4];
  const double _t109 = pow(_hc3[0], 0.5e1)*params->c_os[3];
  const double _t110 = _hc3[0]*_t77;
  const double _t111 = 0.4e1*_t110;
  const double _t113 = 0.6e1*_hc1[0];
  const double _t118 = _hc1[3]*_t117*_t70;
  const double _t119 = my_piecewise3(_t55, 0, (0.1e1 / 0.12e2)*_t113*my_piecewise3(_t21, 0, -_t112*_t20) + (0.1e1 / 0.12e2)*_t118*(_t116 + 0.3e1*my_piecewise3(_t21, 0, _t114*_t115)));
  const double _t120 = 0.18e2*_t69;
  const double _t122 = 0.6e1*_hc0[0];
  const double _t125 = _hc0[3]*_t117*_t65;
  const double _t126 = my_piecewise3(_t45, 0, (0.1e1 / 0.12e2)*_t122*my_piecewise3(_t5, 0, _t121*(-_t2*na + 0.1e1)) + (0.1e1 / 0.12e2)*_t125*(_t123 + 0.3e1*my_piecewise3(_t5, 0, _t124*(_t114 - _t12*_t93))));
  const double _t127 = 0.18e2*_t64;
  const double _t128 = _hc2[3]*_t26/(_t1 * POW_1_3(_t1));
  const double _t129 = 0.6e1*_hc2[1]*_t2;
  const double _t130 = 0.3e1*_t76;
  const double _t133 = _hc8[3]*_t23*tb;
  const double _t134 = pow(_hc7[0], 0.5e1);
  const double _t135 = _hc7[1]*_t39;
  const double _t136 = _t134*_t68;
  const double _t137 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]))*_t67;
  const double _t138 = _hc12[1]*params->c_x[1];
  const double _t140 = _hc3[1]*tb;
  const double _t141 = _t106*_t139*gbb;
  const double _t142 = my_piecewise3(_t45, 0, (0.1e1 / 0.12e2)*_t122*my_piecewise3(_t5, 0, -_t112*_t3) + (0.1e1 / 0.12e2)*_t125*(_t123 + 0.3e1*my_piecewise3(_t5, 0, _t114*_t124)));
  const double _t143 = my_piecewise3(_t55, 0, (0.1e1 / 0.12e2)*_t113*my_piecewise3(_t21, 0, _t121*(-_t2*nb + 0.1e1)) + (0.1e1 / 0.12e2)*_t118*(_t116 + 0.3e1*my_piecewise3(_t21, 0, _t115*(_t114 - _t12*_t139))));
  const double _t145 = (0.3e1 / 0.32e2)*_t50;
  const double _t147 = (0.1e1 / 0.6e1)*_t105*_t72*_t77*(_t102 + params->c_os[4]);
  const double _t151 = 0.2e1*_t110*(0.3e1*_t103 + _t75 + 0.3e1*_t99 + params->c_os[1]);

  const double zk = _t78;
  const double dF_dna = _t131*(_t111*_t33*(_t100*_t97 + _t101*_t97 + _t104*_t97 + _t107*_t108 + _t107*_t109 + _t96*_t97) + _t119*_t120 + _t126*_t127 - _t130*(0.6e1*_t119 + 0.6e1*_t126 + _t128 + _t129*_t58) - 0.6e1*_t66*(_hc5[1]*_t79*params->c_ss[0] + _hc6[0]*_t80*_t82 + _t80*_t81 + _t80*_t87*_t88 + _t83*_t84*_t85 + 0.24e2*_t85*_t86)/(na * na * POW_1_3(na)) + 0.18e2*my_piecewise3(_t45, 0, _t95*(_hc10[0]*_t89*(_t79*_t91 + _t80*_t92)/(na * na) + _hc10[1]*_t42*_t46*_t94 - _t47*_t89/(POW_1_3(na) * POW_1_3(na)) + _t48*_t58*_t90)) + 0.18e2*my_piecewise3(_t55, 0, -_t2*_t61)) + _t78;
  const double dF_dnb = _t131*(_t111*_t34*(_t100*_t140 + _t101*_t140 + _t104*_t140 + _t108*_t141 + _t109*_t141 + _t140*_t96) + _t120*_t143 + _t127*_t142 - _t130*(_t128 + _t129*_t49 + 0.6e1*_t142 + 0.6e1*_t143) - 0.6e1*_t71*(_hc7[1]*_t132*params->c_ss[0] + _hc8[0]*_t133*_t82 + _t133*_t137*_t88 + _t133*_t81 + _t134*_t135*_t84 + 0.24e2*_t135*_t136)/(nb * nb * POW_1_3(nb)) + 0.18e2*my_piecewise3(_t45, 0, _t2*_t53) + 0.18e2*my_piecewise3(_t55, 0, _t95*(-_hc13[0]*_t49*_t57*_t90 + 0.6e1*_hc13[0]*_t56*_t58/(POW_1_3(nb) * POW_1_3(nb)) - _hc13[1]*_t139*_t42*_t56*_t58 - 0.6e1*_t59*(_t132*_t138 + _t133*_t92)/(nb * nb)))) + _t78;
  const double dF_dgaa = _t1*((0.1e1 / 0.2e1)*_hc5[1]*_t144*_t37*_t66*(_t146*_t83 + 0.6e1*_t86 + params->c_ss[0]) - _t147*_t33 + my_piecewise3(_t45, 0, -_hc10[0]*_t144*_t145*_t91*_t94));
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*((0.1e1 / 0.2e1)*_hc7[1]*_t148*_t40*_t71*(_t134*_t146 + 0.6e1*_t136 + params->c_ss[0]) - _t147*_t34 + my_piecewise3(_t55, 0, _t138*_t139*_t145*_t148*_t59));
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*(-_hc3[3]*_t151*_t28 + _hc6[3]*_t28*_t66*(_hc6[0]*_t149 + _t150*_t87 + params->c_ss[1]) + my_piecewise3(_t45, 0, -_hc10[0]*_hc6[3]*_t37*_t52*params->c_x[2]));
  const double dF_dtb = _t1*(-_hc3[1]*_t151*_t30 + _hc8[3]*_t30*_t71*(_hc8[0]*_t149 + _t137*_t150 + params->c_ss[1]) + my_piecewise3(_t55, 0, _hc8[3]*_t40*_t60*params->c_x[2]));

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.2e1*na;
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = -_t3 + _t4;
  const double _t6 = -_t2*_t5 <= 0;
  const double _t7 = POW_1_3(p->zeta_threshold);
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = POW_1_3(na);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11*_t9;
  const double _t13 = POW_1_3(_t1);
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = my_piecewise3(_t6, _t8, _t15);
  const double _t17 = (0.1e1 / (_t13));
  const double _t18 = (0.1e1 / 0.2e1)*_t17;
  const double _t19 = (0.1e1 / (M_CBRTPI));
  const double _t20 = POW_1_3(0.12e2)*_t19;
  const double _t21 = _t18*_t20;
  const double _t22 = 0.2e1*nb;
  const double _t23 = -_t22 + _t4;
  const double _t24 = -_t2*_t23 <= 0;
  const double _t25 = POW_1_3(nb);
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = _t26*_t9;
  const double _t28 = _t14*_t27;
  const double _t29 = my_piecewise3(_t24, _t8, _t28);
  const double _t30 = POW_1_3(0.6e1)*_t19;
  const double _t31 = na - nb;
  const double _t32 = _t2*_t31;
  const double _t33 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = _t33*ta;
  const double _t35 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t36 = _t35*tb;
  const double _t37 = M_SQRT2;
  const double _t38 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t39 = _t38*gaa;
  const double _t40 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t41 = _t40*gbb;
  const double _t42 = _t39 + _t41;
  const double _t43 = sqrt(_t42);
  const double _t44 = sqrt(gaa);
  const double _t45 = (0.1e1 / (na * POW_1_3(na)));
  const double _t46 = _t44*_t45;
  const double _t47 = sqrt(gbb);
  const double _t48 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t49 = _t47*_t48;
  const double _t50 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t51 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t52 = my_piecewise3(0.2e1 - p->zeta_threshold <= 0, _t7, M_CBRT2);
  const double _t53 = (0.1e1 / (_t52));
  const double _t54 = _t50*_t51*_t53*p->cam_omega;
  const double _t55 = (0.1e1 / 0.6e1)*_t54;
  const double _t56 = _t2*_t3;
  const double _t57 = _t56 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t60 = _t32 + 0.1e1;
  const double _t66 = _t2*_t22;
  const double _t67 = _t66 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t70 = _t32 - 0.1e1;
  const double _t78 = my_piecewise3(_t6, p->zeta_threshold, _t56);
  const double _t85 = my_piecewise3(_t24, p->zeta_threshold, _t66);
  const double _t98 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t100 = 0.4e1*_t44;
  const double _t101 = 0.5e1*params->c_ss[1];
  const double _t104 = 0.10e2*params->c_ss[2];
  const double _t106 = 0.24e2*params->c_ss[3];
  const double _t114 = 0.20e2*params->c_ss[4];
  const double _t118 = 0.18e2*_t2;
  const double _t122 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t123 = (0.1e1 / (na * na));
  const double _t125 = 0.5e1*params->c_x[2];
  const double _t128 = (0.1e1 / (na));
  const double _t138 = 0.15e2*ta;
  const double _t140 = 0.45e2*params->c_os[2];
  const double _t141 = _t140*ta;
  const double _t147 = _t37*params->c_os[4];
  const double _t149 = _t128*gaa;
  const double _t150 = 0.2e1*_t149;
  const double _t151 = (0.1e1 / (_t43));
  const double _t159 = (0.1e1 / (_t1 * _t1));
  const double _t160 = -_t159*_t22;
  const double _t161 = my_piecewise3(_t24, 0, _t160);
  const double _t163 = _t17*_t20;
  const double _t165 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t166 = (0.1e1 / 0.6e1)*_t27;
  const double _t167 = _t165*_t166;
  const double _t168 = my_piecewise3(_t24, 0, _t167);
  const double _t169 = 0.3e1*_t168;
  const double _t170 = -_t2*_t29;
  const double _t171 = _t169 + _t170;
  const double _t172 = _t171*_t85;
  const double _t175 = _t2*na - 0.1e1;
  const double _t176 = 0.2e1*_t2;
  const double _t177 = -_t175*_t176;
  const double _t178 = my_piecewise3(_t6, 0, _t177);
  const double _t180 = -_t16*_t2;
  const double _t181 = (0.1e1 / 0.6e1)*_t12;
  const double _t182 = _t181*(-_t128*_t13 + _t165);
  const double _t183 = my_piecewise3(_t6, 0, _t182);
  const double _t184 = 0.3e1*_t183;
  const double _t185 = _t180 + _t184;
  const double _t186 = _t185*_t78;
  const double _t190 = _t30/(_t1 * POW_1_3(_t1));
  const double _t192 = -_t70;
  const double _t193 = 0.6e1*_t2;
  const double _t197 = (0.1e1 / 0.18e2)*_t1;
  const double _t199 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t201 = 0.4e1*_t47;
  const double _t203 = _t26*tb;
  const double _t220 = (0.1e1 / (nb * nb));
  const double _t224 = (0.1e1 / (nb));
  const double _t234 = _t224*gbb;
  const double _t235 = 0.2e1*_t234;
  const double _t238 = -_t159*_t3;
  const double _t239 = my_piecewise3(_t6, 0, _t238);
  const double _t240 = _t165*_t181;
  const double _t241 = my_piecewise3(_t6, 0, _t240);
  const double _t242 = 0.3e1*_t241;
  const double _t243 = _t180 + _t242;
  const double _t247 = _t2*nb - 0.1e1;
  const double _t248 = -_t176*_t247;
  const double _t249 = my_piecewise3(_t24, 0, _t248);
  const double _t250 = _t166*(-_t13*_t224 + _t165);
  const double _t251 = my_piecewise3(_t24, 0, _t250);
  const double _t252 = 0.3e1*_t251;
  const double _t253 = _t170 + _t252;
  const double _t258 = (0.1e1 / (_t44));
  const double _t266 = 0.6e1*params->c_ss[3];
  const double _t272 = _t151*_t37;
  const double _t279 = (0.1e1 / (_t47));
  const double _t294 = 0.2e1*params->c_ss[2];
  const double _t296 = 0.4e1*params->c_ss[4];
  const double _t301 = 0.3e1*params->c_os[2];
  const double _t318 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t320 = 0.16e2*gaa;
  const double _t321 = 0.40e2*params->c_ss[1];
  const double _t322 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t324 = 0.80e2*params->c_ss[2];
  const double _t325 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t326 = 0.28e2*_t44;
  const double _t327 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t329 = (ta * ta);
  const double _t330 = 0.25e2*_t329;
  const double _t331 = 0.96e2*params->c_ss[3];
  const double _t332 = _t318*gaa;
  const double _t334 = 0.50e2*params->c_ss[2];
  const double _t335 = _t327*_t329;
  const double _t339 = 0.480e3*params->c_ss[3];
  const double _t342 = 0.168e3*params->c_ss[3];
  const double _t345 = 0.300e3*params->c_ss[4];
  const double _t347 = 0.960e3*params->c_ss[4];
  const double _t349 = (0.1e1 / (na * na * na));
  const double _t350 = 0.72e2*_t2;
  const double _t351 = M_CBRT3*((p->cam_omega) * (p->cam_omega))/((M_PI * M_CBRTPI)*(_t52 * _t52));
  const double _t352 = 0.40e2*params->c_x[2];
  const double _t356 = 0.12e2*_t2;
  const double _t359 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t360 = 0.4e1*_t359;
  const double _t363 = POW_1_3(0.18e2)*_t165*_t51;
  const double _t366 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t367 = (0.1e1 / 0.9e1)*_t27;
  const double _t368 = 0.4e1*_t159;
  const double _t369 = _t29*_t368;
  const double _t374 = 0.360e3*ta;
  const double _t375 = 0.1080e4*params->c_os[2];
  const double _t381 = _t329*_t33;
  const double _t382 = 0.225e3*_t381;
  const double _t386 = 0.675e3*params->c_os[2];
  const double _t396 = 0.66e2*_t149;
  const double _t397 = _t147*_t151;
  const double _t404 = (gaa * gaa);
  const double _t407 = (0.1e1 / (_t42));
  const double _t408 = _t407*params->c_os[4];
  const double _t411 = pow(_t42, -0.3e1 / 0.2e1);
  const double _t412 = _t147*_t411;
  const double _t415 = _t37*_t411;
  const double _t424 = _t16*_t368;
  const double _t425 = (0.1e1 / 0.9e1)*_t12;
  const double _t432 = -_t2*_t31;
  const double _t433 = _t432 + 0.1e1;
  const double _t436 = _t192*_t193;
  const double _t438 = (0.1e1 / 0.324e3)*_t1;
  const double _t441 = 0.36e2*_t31;
  const double _t444 = 0.225e3*ta;
  const double _t445 = _t444*tb;
  const double _t456 = 0.180e3*_t272;
  const double _t458 = _t149*_t234;
  const double _t462 = 0.24e2*_t458;
  const double _t464 = _t38*_t40;
  const double _t466 = 0.2e1*_t159;
  const double _t468 = (0.1e1 / 0.18e2)*_t165;
  const double _t472 = _t193*_t60;
  const double _t475 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t477 = 0.16e2*gbb;
  const double _t478 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t481 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t482 = 0.28e2*_t47;
  const double _t483 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t485 = (tb * tb);
  const double _t486 = 0.25e2*_t485;
  const double _t487 = _t475*gbb;
  const double _t489 = _t483*_t485;
  const double _t490 = _t334*_t489;
  const double _t500 = (0.1e1 / (nb * nb * nb));
  const double _t507 = _t35*_t485;
  const double _t508 = 0.225e3*_t507;
  const double _t516 = 0.66e2*_t234;
  const double _t517 = _t478*(gbb * gbb);
  const double _t519 = 0.24e2*_t517;
  const double _t522 = _t258*_t98;
  const double _t524 = 0.30e2*params->c_ss[3];
  const double _t529 = (0.1e1 / (na * na * na * na));
  const double _t530 = 0.30e2*params->c_ss[4];
  const double _t532 = 0.15e2*_t34;
  const double _t534 = 0.6e1*_t39;
  const double _t538 = 0.2e1*_t39;
  const double _t544 = 0.12e2*_t151;
  const double _t547 = -_t2*_t5 <= 0;
  const double _t548 = my_piecewise3(_t547, p->zeta_threshold, _t56);
  const double _t549 = -_t2*_t23 <= 0;
  const double _t550 = my_piecewise3(_t549, p->zeta_threshold, _t66);
  const double _t552 = -_t2*my_piecewise3(_t549, _t8, _t28);
  const double _t554 = -_t2*my_piecewise3(_t547, _t8, _t15);
  const double _t558 = (0.1e1 / 0.108e3)*_t1;
  const double _t567 = _t199*_t279;
  const double _t573 = (0.1e1 / (nb * nb * nb * nb));
  const double _t574 = 0.2e1*_t41;
  const double _t577 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t578 = _t577*ta;
  const double _t581 = 0.60e2*params->c_ss[4];
  const double _t582 = 0.96e2*params->c_ss[4];
  const double _t591 = _t37*_t544;
  const double _t595 = (0.1e1 / 0.9e1)*_t1;
  const double _t599 = 0.15e2*tb;
  const double _t604 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t605 = _t604*tb;
  const double _t608 = 0.15e2*_t36;
  const double _t611 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t612 = (0.1e1 / (gaa));
  const double _t614 = _t45*_t612;
  const double _t618 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t619 = (0.1e1 / (gbb));
  const double _t620 = _t48*_t619;
  const double _t627 = 0.12e2*params->c_ss[4];
  double _hc0[6];
  f_pw(p, _t16*_t21, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t21*_t29, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, _t18*_t30, _t32, _hc2);
  double _hc3[6];
  b97mv_wx_os(p, _t34, _t36, _hc3);
  double _hc4[6];
  b97mv_ux_os(p, 0, (0.1e1 / 0.2e1)*_t37*_t43, _hc4);
  double _hc5[6];
  b97mv_ux_ss(p, 0.46914023462026644, _t46, _hc5);
  double _hc6[6];
  b97mv_wx_ss(p, _t34, 0, _hc6);
  double _hc7[6];
  b97mv_ux_ss(p, 0.46914023462026644, _t49, _hc7);
  double _hc8[6];
  b97mv_wx_ss(p, _t36, 0, _hc8);
  double _hc9[6];
  b97mv_ux_ss(p, 0.003840616724010807, _t46, _hc9);
  double _hc10[3];
  attenuation_erf(p, _t11*_t55, _hc10);
  double _hc11[3];
  opz_pow_n_4_3(p, 0.1e1, _hc11);
  double _hc12[6];
  b97mv_ux_ss(p, 0.003840616724010807, _t49, _hc12);
  double _hc13[3];
  attenuation_erf(p, _t26*_t55, _hc13);
  const double _t58 = _hc6[0]*params->c_x[2] + _hc9[0]*params->c_x[1] + params->c_x[0];
  const double _t59 = _t10*_t58;
  const double _t61 = _hc10[0]*_t60;
  const double _t62 = M_CBRT3*_hc11[0]/M_CBRTPI;
  const double _t63 = (0.3e1 / 0.16e2)*_t62;
  const double _t64 = _t61*_t63;
  const double _t65 = _t59*_t64;
  const double _t68 = _hc12[0]*params->c_x[1] + _hc8[0]*params->c_x[2] + params->c_x[0];
  const double _t69 = _t25*_t68;
  const double _t71 = _hc13[0]*_t70;
  const double _t72 = _t63*_t71;
  const double _t73 = _t69*_t72;
  const double _t74 = pow(_hc5[0], 0.6e1);
  const double _t75 = ((_hc6[0]) * (_hc6[0]));
  const double _t76 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_ss[4];
  const double _t77 = _hc5[0]*params->c_ss[0] + _hc6[0]*params->c_ss[1] + _t74*_t76 + _t74*params->c_ss[3] + _t75*params->c_ss[2];
  const double _t79 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t80 = my_piecewise3(_t57, 0, _t78*_t79);
  const double _t81 = pow(_hc7[0], 0.6e1);
  const double _t82 = ((_hc8[0]) * (_hc8[0]));
  const double _t83 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[4];
  const double _t84 = _hc7[0]*params->c_ss[0] + _hc8[0]*params->c_ss[1] + _t81*_t83 + _t81*params->c_ss[3] + _t82*params->c_ss[2];
  const double _t86 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t87 = my_piecewise3(_t67, 0, _t85*_t86);
  const double _t88 = ((_hc3[0]) * (_hc3[0]));
  const double _t89 = pow(_hc3[0], 0.6e1);
  const double _t90 = (POW_1_3(_hc4[0]) * POW_1_3(_hc4[0]));
  const double _t91 = _t90*params->c_os[4];
  const double _t92 = _t90*params->c_os[3];
  const double _t93 = _t88*_t91 + _t88*params->c_os[1] + _t89*_t92 + _t89*params->c_os[2] + params->c_os[0];
  const double _t94 = -_hc2[0];
  const double _t95 = _t80 + _t87 + _t94;
  const double _t96 = _t77*_t80 + _t84*_t87 - _t93*_t95 + my_piecewise3(_t57, 0, -_t65) + my_piecewise3(_t67, 0, _t73);
  const double _t97 = my_piecewise3(_t67, 0, -_t2*_t73);
  const double _t99 = _hc5[1]*params->c_ss[0];
  const double _t102 = _hc6[3]*ta;
  const double _t103 = _t102*_t11;
  const double _t105 = _hc6[0]*_t104;
  const double _t107 = pow(_hc5[0], 0.5e1);
  const double _t108 = _hc5[1]*_t44;
  const double _t109 = _t107*_t108;
  const double _t110 = _t107*_t76;
  const double _t111 = _t108*_t110;
  const double _t112 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t113 = _t112*_t74;
  const double _t115 = _t113*_t114;
  const double _t116 = _t98*(_t100*_t99 + _t101*_t103 + _t103*_t105 + _t103*_t115 + _t106*_t109 + 0.24e2*_t111);
  const double _t117 = _t116*_t80;
  const double _t119 = _hc10[0]*_t70;
  const double _t120 = _t118*_t119;
  const double _t121 = 0.6e1*_t61;
  const double _t124 = _hc9[1]*params->c_x[1];
  const double _t126 = _t100*_t124 + _t103*_t125;
  const double _t127 = _t123*_t126;
  const double _t129 = _t58*_t60;
  const double _t130 = _hc10[1]*_t54;
  const double _t131 = _t129*_t130;
  const double _t132 = -_t121*_t122*_t58 + _t121*_t127 + _t128*_t131;
  const double _t133 = (0.1e1 / 0.96e2)*_t62;
  const double _t134 = my_piecewise3(_t57, 0, _t133*(_t120*_t59 + _t132));
  const double _t135 = _hc3[0]*_t95;
  const double _t136 = 0.4e1*_t135;
  const double _t137 = _hc3[3]*params->c_os[1];
  const double _t139 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t142 = _hc3[3]*_t91;
  const double _t143 = _t139*params->c_os[3];
  const double _t144 = _t143*_t90;
  const double _t145 = 0.45e2*_t144;
  const double _t146 = _hc3[3]*ta;
  const double _t148 = _hc3[0]*_t147;
  const double _t152 = _hc4[1]/POW_1_3(_hc4[0]);
  const double _t153 = _t151*_t152;
  const double _t154 = _t150*_t153;
  const double _t155 = pow(_hc3[0], 0.5e1);
  const double _t156 = _t155*params->c_os[3];
  const double _t157 = _t156*_t37;
  const double _t158 = _t38*(_hc3[3]*_t139*_t141 + _t137*_t138 + _t138*_t142 + _t145*_t146 + _t148*_t154 + _t154*_t157);
  const double _t162 = 0.6e1*_hc1[0];
  const double _t164 = _hc1[3]*_t163;
  const double _t173 = my_piecewise3(_t67, 0, (0.1e1 / 0.12e2)*_t161*_t162 + (0.1e1 / 0.12e2)*_t164*_t172);
  const double _t174 = _t173*_t84;
  const double _t179 = 0.6e1*_hc0[0];
  const double _t187 = _hc0[3]*_t163;
  const double _t188 = my_piecewise3(_t57, 0, (0.1e1 / 0.12e2)*_t178*_t179 + (0.1e1 / 0.12e2)*_t186*_t187);
  const double _t189 = _t188*_t77;
  const double _t191 = _hc2[3]*_t190;
  const double _t194 = _hc2[1]*_t193;
  const double _t195 = 0.6e1*_t173 + 0.6e1*_t188 + _t191 - _t192*_t194;
  const double _t196 = 0.3e1*_t93;
  const double _t198 = my_piecewise3(_t57, 0, _t2*_t65);
  const double _t200 = _hc7[1]*params->c_ss[0];
  const double _t202 = _hc8[3]*_t101;
  const double _t204 = _hc8[3]*_t203;
  const double _t205 = _hc8[0]*_t104;
  const double _t206 = pow(_hc7[0], 0.5e1);
  const double _t207 = _hc7[1]*_t47;
  const double _t208 = _t206*_t207;
  const double _t209 = _t206*_t83;
  const double _t210 = _t207*_t209;
  const double _t211 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t212 = _t211*_t81;
  const double _t213 = _t114*_t212;
  const double _t214 = _t199*(_t106*_t208 + _t200*_t201 + _t202*_t203 + _t204*_t205 + _t204*_t213 + 0.24e2*_t210);
  const double _t215 = _t214*_t87;
  const double _t216 = _hc13[0]*_t60;
  const double _t217 = _t118*_t216;
  const double _t218 = 0.6e1*_t71;
  const double _t219 = _t68/(POW_1_3(nb) * POW_1_3(nb));
  const double _t221 = _hc12[1]*params->c_x[1];
  const double _t222 = _t125*_t204 + _t201*_t221;
  const double _t223 = _t220*_t222;
  const double _t225 = _t68*_t70;
  const double _t226 = _hc13[1]*_t54;
  const double _t227 = _t225*_t226;
  const double _t228 = -_t218*_t219 + _t218*_t223 + _t224*_t227;
  const double _t229 = my_piecewise3(_t67, 0, _t133*(-_t217*_t69 - _t228));
  const double _t230 = 0.15e2*_hc3[1];
  const double _t231 = _t230*tb;
  const double _t232 = _hc3[1]*_t140;
  const double _t233 = _hc3[1]*tb;
  const double _t236 = _t153*_t235;
  const double _t237 = _t40*(_t139*_t232*tb + _t145*_t233 + _t148*_t236 + _t157*_t236 + _t231*_t91 + _t231*params->c_os[1]);
  const double _t244 = _t187*_t78;
  const double _t245 = my_piecewise3(_t57, 0, (0.1e1 / 0.12e2)*_t179*_t239 + (0.1e1 / 0.12e2)*_t243*_t244);
  const double _t246 = _t245*_t77;
  const double _t254 = _t164*_t85;
  const double _t255 = my_piecewise3(_t67, 0, (0.1e1 / 0.12e2)*_t162*_t249 + (0.1e1 / 0.12e2)*_t253*_t254);
  const double _t256 = _t255*_t84;
  const double _t257 = _t191 + _t194*_t60 + 0.6e1*_t245 + 0.6e1*_t255;
  const double _t259 = _hc9[1]*_t258;
  const double _t260 = _t128*_t61;
  const double _t261 = _t62*params->c_x[1];
  const double _t262 = (0.3e1 / 0.32e2)*_t261;
  const double _t263 = _t259*_t260*_t262;
  const double _t264 = my_piecewise3(_t57, 0, -_t263);
  const double _t265 = _t45*_t80;
  const double _t267 = _t107*_t266;
  const double _t268 = 0.6e1*_t110;
  const double _t269 = _t267 + _t268 + params->c_ss[0];
  const double _t270 = _hc5[1]*_t258;
  const double _t271 = _t269*_t270;
  const double _t273 = _t272*(_t143 + params->c_os[4]);
  const double _t274 = _t273*_t38;
  const double _t275 = _t152*_t88;
  const double _t276 = _t275*_t95;
  const double _t277 = (0.1e1 / 0.6e1)*_t276;
  const double _t278 = _t274*_t277;
  const double _t280 = _hc12[1]*_t279;
  const double _t281 = _t224*_t71;
  const double _t282 = _t262*_t280*_t281;
  const double _t283 = my_piecewise3(_t67, 0, _t282);
  const double _t284 = _t48*_t87;
  const double _t285 = _t206*_t266;
  const double _t286 = 0.6e1*_t209;
  const double _t287 = _t285 + _t286 + params->c_ss[0];
  const double _t288 = _hc7[1]*_t279;
  const double _t289 = _t287*_t288;
  const double _t290 = _t273*_t40;
  const double _t291 = _t277*_t290;
  const double _t292 = _hc6[3]*_t45;
  const double _t293 = _t292*_t64*params->c_x[2];
  const double _t295 = _hc6[0]*_t294;
  const double _t297 = _t113*_t296;
  const double _t298 = _t33*(_t295 + _t297 + params->c_ss[1]);
  const double _t299 = 0.2e1*_t95;
  const double _t300 = _t299*_t33;
  const double _t302 = 0.3e1*_t143;
  const double _t303 = _hc3[0]*(_t139*_t301 + _t302*_t90 + _t91 + params->c_os[1]);
  const double _t304 = _hc3[3]*_t303;
  const double _t305 = _hc6[3]*_t298*_t80 - _t300*_t304 + my_piecewise3(_t57, 0, -_t293);
  const double _t306 = _hc8[3]*_t48;
  const double _t307 = _t306*_t72*params->c_x[2];
  const double _t308 = _hc8[0]*_t294;
  const double _t309 = _t212*_t296;
  const double _t310 = _t35*(_t308 + _t309 + params->c_ss[1]);
  const double _t311 = _hc3[1]*_t35;
  const double _t312 = _t303*_t311;
  const double _t313 = _hc8[3]*_t310*_t87 - _t299*_t312 + my_piecewise3(_t67, 0, _t307);
  const double _t314 = _t135*_t158;
  const double _t315 = _t195*_t93;
  const double _t316 = _t159*_t69;
  const double _t317 = (0.3e1 / 0.8e1)*_t62;
  const double _t319 = _hc5[2]*params->c_ss[0];
  const double _t323 = _t102*_t322;
  const double _t328 = _hc6[5]*params->c_ss[1];
  const double _t333 = _hc5[2]*_t332;
  const double _t336 = _hc6[5]*_t335;
  const double _t337 = ((_hc6[3]) * (_hc6[3]));
  const double _t338 = _t335*_t337;
  const double _t340 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*((_hc5[1]) * (_hc5[1]));
  const double _t341 = _t332*_t340;
  const double _t343 = _t113*params->c_ss[4];
  const double _t344 = _t74*_t75;
  const double _t346 = _t109*_t112;
  const double _t348 = _t159*_t59;
  const double _t353 = _hc9[2]*_t45;
  const double _t354 = _hc6[5]*params->c_x[2];
  const double _t355 = _t349*_t61;
  const double _t357 = _t130*_t60;
  const double _t358 = (0.1e1 / 0.576e3)*_t62;
  const double _t361 = 0.18e2*_hc1[0];
  const double _t362 = _t164*_t171;
  const double _t364 = _hc1[5]*_t363;
  const double _t365 = _t364*_t85;
  const double _t370 = my_piecewise3(_t67, 0, (0.1e1 / 0.6e1)*_t161*_t362 + (0.1e1 / 0.36e2)*(_t171 * _t171)*_t365 + (0.1e1 / 0.36e2)*_t254*(-_t168*_t193 + _t369 + 0.9e1*my_piecewise3(_t24, 0, -_t366*_t367)) + (0.1e1 / 0.36e2)*_t361*my_piecewise3(_t24, 0, _t360*nb));
  const double _t371 = 0.324e3*_t84;
  const double _t372 = _hc3[0]*params->c_os[1];
  const double _t373 = _hc3[3]*_t372;
  const double _t376 = _hc3[3]*_t155;
  const double _t377 = _t376*ta;
  const double _t378 = _hc3[0]*_t91;
  const double _t379 = _hc3[3]*_t378;
  const double _t380 = _hc3[5]*_t372;
  const double _t383 = 0.1080e4*_t92;
  const double _t384 = ((_hc3[3]) * (_hc3[3]));
  const double _t385 = _t384*params->c_os[1];
  const double _t387 = _hc3[5]*_t155;
  const double _t388 = _t381*_t387;
  const double _t389 = _hc3[5]*_t378;
  const double _t390 = _t139*params->c_os[2];
  const double _t391 = 0.3375e4*_t390;
  const double _t392 = _t381*_t384;
  const double _t393 = _t384*_t91;
  const double _t394 = 0.675e3*_t92;
  const double _t395 = 0.3375e4*_t144;
  const double _t398 = _t275*_t397;
  const double _t399 = _t89*params->c_os[3];
  const double _t400 = _t152*_t399;
  const double _t401 = _t272*_t400;
  const double _t402 = _t148*_t153;
  const double _t403 = _t146*_t402;
  const double _t405 = 0.8e1*((_hc4[1]) * (_hc4[1]))/((_hc4[0]) * POW_1_3(_hc4[0]));
  const double _t406 = _t322*_t405;
  const double _t409 = _t408*_t88;
  const double _t410 = _t399*_t404;
  const double _t413 = _t152*_t322;
  const double _t414 = 0.24e2*_t413;
  const double _t416 = _t152*params->c_os[3];
  const double _t417 = _t376*_t39*_t416;
  const double _t418 = 0.8e1*_t95;
  const double _t419 = _hc3[0]*_t158;
  const double _t420 = 0.18e2*_hc0[0];
  const double _t421 = _hc0[5]*_t363;
  const double _t422 = _t421*_t78;
  const double _t423 = _t178*_t187;
  const double _t426 = my_piecewise3(_t57, 0, (0.1e1 / 0.36e2)*(_t185 * _t185)*_t422 + (0.1e1 / 0.6e1)*_t185*_t423 + (0.1e1 / 0.36e2)*_t244*(-_t183*_t193 + _t424 + 0.9e1*my_piecewise3(_t6, 0, _t425*(0.2e1*_t123*_t13 - _t128*_t165 - _t366))) + (0.1e1 / 0.36e2)*_t420*my_piecewise3(_t6, 0, _t175*_t368));
  const double _t427 = 0.324e3*_t77;
  const double _t428 = 0.8e1*_hc2[3]*_t30/(_t1 * _t1 * POW_1_3(_t1));
  const double _t429 = 0.72e2*_hc2[1];
  const double _t430 = _t159*_t429;
  const double _t431 = _hc2[5]*_t190;
  const double _t434 = _hc2[4]*_t193;
  const double _t435 = _hc2[4]*_t190;
  const double _t437 = 0.9e1*_t93;
  const double _t439 = _t135*_t237;
  const double _t440 = _t257*_t93;
  const double _t442 = _t133*_t2;
  const double _t443 = _hc3[4]*_t372;
  const double _t446 = _hc3[1]*_t137;
  const double _t447 = _hc3[4]*_t155;
  const double _t448 = _t447*tb;
  const double _t449 = _t448*ta;
  const double _t450 = _hc3[4]*_t378;
  const double _t451 = _hc3[3]*_t390;
  const double _t452 = _t233*_t451;
  const double _t453 = _hc3[1]*_t142;
  const double _t454 = _t233*_t402;
  const double _t455 = _t155*_t233;
  const double _t457 = _t234*_t416;
  const double _t459 = _t405*_t458;
  const double _t460 = _t399*_t407;
  const double _t461 = _t275*_t412;
  const double _t463 = _t400*_t415;
  const double _t465 = _hc3[0]*_t237;
  const double _t467 = _t187*_t239;
  const double _t469 = my_piecewise3(_t57, 0, (0.1e1 / 0.12e2)*_t185*_t467 + (0.1e1 / 0.36e2)*_t186*_t243*_t421 + (0.1e1 / 0.12e2)*_t243*_t423 + (0.1e1 / 0.36e2)*_t244*(-_t184*_t2 - _t2*_t242 + _t424 + 0.9e1*my_piecewise3(_t6, 0, -_t12*_t468*(_t128 + _t176))) + (0.1e1 / 0.36e2)*_t420*my_piecewise3(_t6, 0, _t466*(_t56 - 0.1e1)));
  const double _t470 = _t164*_t253;
  const double _t471 = my_piecewise3(_t67, 0, (0.1e1 / 0.12e2)*_t161*_t470 + (0.1e1 / 0.36e2)*_t172*_t253*_t364 + (0.1e1 / 0.12e2)*_t249*_t362 + (0.1e1 / 0.36e2)*_t254*(-_t169*_t2 - _t2*_t252 + _t369 + 0.9e1*my_piecewise3(_t24, 0, -_t27*_t468*(_t176 + _t224))) + (0.1e1 / 0.36e2)*_t361*my_piecewise3(_t24, 0, _t466*(_t66 - 0.1e1)));
  const double _t473 = _hc2[2]*_t472 + _t435;
  const double _t474 = _t190*(_t431 + _t434*_t60) + _t428;
  const double _t476 = _hc7[2]*params->c_ss[0];
  const double _t479 = _hc8[3]*tb;
  const double _t480 = _t478*_t479;
  const double _t484 = _hc8[5]*params->c_ss[1];
  const double _t488 = _hc7[2]*_t487;
  const double _t491 = ((_hc8[3]) * (_hc8[3]));
  const double _t492 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]) * (_hc7[0]))*((_hc7[1]) * (_hc7[1]));
  const double _t493 = _t487*_t492;
  const double _t494 = _t212*params->c_ss[4];
  const double _t495 = _t81*_t82;
  const double _t496 = _t491*_t495;
  const double _t497 = _t208*_t211;
  const double _t498 = 0.24e2*_t71;
  const double _t499 = _t216*_t350;
  const double _t501 = _hc12[2]*_t48;
  const double _t502 = _hc8[5]*params->c_x[2];
  const double _t503 = _t226*_t70;
  const double _t504 = my_piecewise3(_t57, 0, (0.1e1 / 0.36e2)*(_t243 * _t243)*_t422 + (0.1e1 / 0.6e1)*_t243*_t467 + (0.1e1 / 0.36e2)*_t244*(-_t193*_t241 + _t424 + 0.9e1*my_piecewise3(_t6, 0, -_t366*_t425)) + (0.1e1 / 0.36e2)*_t420*my_piecewise3(_t6, 0, _t360*na));
  const double _t505 = 0.360e3*_t233;
  const double _t506 = _hc3[2]*_t372;
  const double _t509 = ((_hc3[1]) * (_hc3[1]));
  const double _t510 = _t509*params->c_os[1];
  const double _t511 = _hc3[2]*_t155;
  const double _t512 = _t507*_t511;
  const double _t513 = _hc3[2]*_t378;
  const double _t514 = _t507*_t509;
  const double _t515 = _t509*_t91;
  const double _t518 = _t405*_t517;
  const double _t520 = my_piecewise3(_t67, 0, (0.1e1 / 0.6e1)*_t249*_t470 + (0.1e1 / 0.36e2)*(_t253 * _t253)*_t365 + (0.1e1 / 0.36e2)*_t254*(-_t193*_t251 + _t369 + 0.9e1*my_piecewise3(_t24, 0, _t367*(0.2e1*_t13*_t220 - _t165*_t224 - _t366))) + (0.1e1 / 0.36e2)*_t361*my_piecewise3(_t24, 0, _t247*_t368));
  const double _t521 = (0.1e1 / 0.192e3)*_t261;
  const double _t523 = _hc5[2]*_t322;
  const double _t525 = _t322*_t340;
  const double _t526 = _hc5[1]*_t267;
  const double _t527 = 0.30e2*_t76;
  const double _t528 = _hc5[1]*_t268;
  const double _t531 = 0.54e2*_t271*_t45;
  const double _t533 = _hc3[3]*_t397;
  const double _t535 = _hc3[0]*_t412;
  const double _t536 = _t157*_t411;
  const double _t537 = 0.45e2*_t143*_t272;
  const double _t539 = _hc4[1]/_hc4[0];
  const double _t540 = _t408*_t539;
  const double _t541 = _hc3[0]*_t540;
  const double _t542 = _t407*_t539;
  const double _t543 = _t156*_t542;
  const double _t545 = _t157*_t544;
  const double _t546 = -_t148*_t544 - _t545;
  const double _t551 = 0.4e1*_hc3[0]*(_t94 + my_piecewise3(_t57, 0, _t548*_t79) + my_piecewise3(_t67, 0, _t550*_t86));
  const double _t553 = _t164*_t550;
  const double _t555 = _t187*_t548;
  const double _t556 = 0.3e1*_t275;
  const double _t557 = _t556*(_t191 - _t194*_t433 + 0.6e1*my_piecewise3(_t57, 0, (0.1e1 / 0.12e2)*_t179*my_piecewise3(_t547, 0, _t177) + (0.1e1 / 0.12e2)*_t555*(_t554 + 0.3e1*my_piecewise3(_t547, 0, _t182))) + 0.6e1*my_piecewise3(_t67, 0, (0.1e1 / 0.12e2)*_t162*my_piecewise3(_t549, 0, _t160) + (0.1e1 / 0.12e2)*_t553*(_t552 + 0.3e1*my_piecewise3(_t549, 0, _t167))));
  const double _t559 = -0.1e1 / 0.2e1*_hc5[1]*_t258*_t269*_t45*_t80 - _t264 + _t278;
  const double _t560 = 0.54e2*_t289*_t48;
  const double _t561 = 0.6e1*_t535;
  const double _t562 = 0.6e1*_t536;
  const double _t563 = _t152*_t551;
  const double _t564 = _t464*_t563;
  const double _t565 = -0.1e1 / 0.2e1*_hc7[1]*_t279*_t287*_t48*_t87 - _t283 + _t291;
  const double _t566 = _t556*(_t191 - _t194*(_t432 - 0.1e1) + 0.6e1*my_piecewise3(_t57, 0, (0.1e1 / 0.12e2)*_t179*my_piecewise3(_t547, 0, _t238) + (0.1e1 / 0.12e2)*_t555*(_t554 + 0.3e1*my_piecewise3(_t547, 0, _t240))) + 0.6e1*my_piecewise3(_t67, 0, (0.1e1 / 0.12e2)*_t162*my_piecewise3(_t549, 0, _t248) + (0.1e1 / 0.12e2)*_t553*(_t552 + 0.3e1*my_piecewise3(_t549, 0, _t250))));
  const double _t568 = _hc7[2]*_t478;
  const double _t569 = _t478*_t492;
  const double _t570 = _hc7[1]*_t285;
  const double _t571 = 0.30e2*_t83;
  const double _t572 = _hc7[1]*_t286;
  const double _t575 = _t133*params->c_x[2];
  const double _t576 = _hc6[3]*_t38;
  const double _t579 = _hc6[5]*_t578;
  const double _t580 = _t337*_t578;
  const double _t583 = 0.9e1*_hc6[3]*_t298;
  const double _t584 = 0.45e2*_t92;
  const double _t585 = 0.225e3*_t390;
  const double _t586 = _t34*_t384;
  const double _t587 = _t155*_t584;
  const double _t588 = 0.225e3*_t144;
  const double _t589 = 0.4e1*_t402;
  const double _t590 = _hc3[3]*_t589;
  const double _t592 = _t299*_t38;
  const double _t593 = 0.3e1*_t195;
  const double _t594 = _t304*_t33;
  const double _t596 = 0.9e1*_hc8[3]*_t310;
  const double _t597 = _hc3[1]*_t149;
  const double _t598 = _t152*_t545;
  const double _t600 = _hc3[3]*_t144;
  const double _t601 = _t299*_t40;
  const double _t602 = 0.3e1*_t257;
  const double _t603 = _hc8[3]*_t40;
  const double _t606 = _hc8[5]*_t605;
  const double _t607 = _t491*_t605;
  const double _t609 = _t36*_t509;
  const double _t610 = _hc3[1]*_t41;
  const double _t613 = (0.3e1 / 0.64e2)*_t261;
  const double _t615 = _hc5[2]*_t614;
  const double _t616 = _t340*_t614;
  const double _t617 = (0.1e1 / 0.36e2)*_t276*(_t143*_t542 + _t302*_t415 + 0.3e1*_t412 + _t540);
  const double _t621 = _hc7[2]*_t620;
  const double _t622 = _t492*_t620;
  const double _t623 = _t135*_t152*_t272;
  const double _t624 = _hc3[3]*_t623;
  const double _t625 = (0.1e1 / 0.3e1)*_t302 + (0.1e1 / 0.3e1)*params->c_os[4];
  const double _t626 = _t1*(_t143 + (0.1e1 / 0.3e1)*params->c_os[4]);
  const double _t628 = _t155*_t301;
  const double _t629 = 0.15e2*_t384;
  const double _t630 = 0.3e1*_t92;
  const double _t631 = 0.15e2*_t509;

  const double zk = _t96;
  const double dF_dna = _t197*(-0.6e1*_t117 + 0.18e2*_t134 + _t136*_t158 + 0.18e2*_t174 + 0.18e2*_t189 - _t195*_t196 + 0.18e2*_t97) + _t96;
  const double dF_dnb = _t197*(_t136*_t237 - _t196*_t257 + 0.18e2*_t198 - 0.6e1*_t215 + 0.18e2*_t229 + 0.18e2*_t246 + 0.18e2*_t256) + _t96;
  const double dF_dgaa = _t1*(_t264 + (0.1e1 / 0.2e1)*_t265*_t271 - _t278);
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*(_t283 + (0.1e1 / 0.2e1)*_t284*_t289 - _t291);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*_t305;
  const double dF_dtb = _t1*_t313;
  const double d2F_dna2 = -0.2e1 / 0.3e1*_t117 + 0.2e1*_t134 + 0.2e1*_t174 + 0.2e1*_t189 + (0.4e1 / 0.9e1)*_t314 - 0.1e1 / 0.3e1*_t315 + _t438*(-0.216e3*_t116*_t188 + 0.24e2*_t195*_t419 - _t322*_t418*(_t272*_t374*_t417 + _t373*_t374 + _t374*_t379 + _t375*_t377 + _t377*_t383 + _t380*_t382 + _t382*_t385 + _t382*_t389 + _t382*_t393 + _t386*_t388 + _t388*_t394 + 0.120e3*_t39*_t403 + _t391*_t392 + _t392*_t395 + _t396*_t398 + _t396*_t401 - _t404*_t406*_t409 - _t404*_t412*_t414*_t88 - _t406*_t407*_t410 - _t410*_t414*_t415) + _t370*_t371 + _t426*_t427 - _t437*(_t190*(-_t431 + _t433*_t434) + _t192*_t430 + 0.36e2*_t370 + 0.36e2*_t426 - _t428 - _t436*(_hc2[2]*_t436 - _t435)) + 0.36e2*_t80*(_hc6[0]*_t323*_t324 + _hc6[0]*_t334*_t336 + _t102*_t346*_t347/pow(na, 0.5e1) + _t107*_t331*_t333 + _t109*_t325*_t342 + 0.96e2*_t110*_t333 + 0.168e3*_t111*_t325 + _t318*_t319*_t320 + _t321*_t323 + 0.160e3*_t323*_t343 + _t325*_t326*_t99 + _t327*_t328*_t330 + _t334*_t338 + 0.100e3*_t336*_t343 + _t338*_t344*_t345 + _t339*_t341 + 0.480e3*_t341*_t76) + 0.324e3*my_piecewise3(_t57, 0, _t358*(0.72e2*_hc10[0]*_t122*_t2*_t58*_t70 + 0.24e2*_hc10[0]*_t126*_t349*_t60 + 0.24e2*_hc10[0]*_t33*_t58*_t60 - _hc10[2]*_t129*_t351*_t98 - _t119*_t127*_t350 - 0.216e3*_t119*_t348 - 0.4e1*_t123*_t131 - 0.4e1*_t126*_t325*_t357 - _t128*_t130*_t356*_t58*_t70 - 0.12e2*_t355*(_t103*_t352 + _t123*_t330*_t354 + _t124*_t326 + _t320*_t353*params->c_x[1]))) + 0.324e3*my_piecewise3(_t67, 0, _t316*_t317*_t71)) + 0.2e1*_t97;
  const double d2F_dna_dnb = -0.1e1 / 0.3e1*_t117 + _t134 + _t174 + _t189 + _t198 - 0.1e1 / 0.3e1*_t215 + _t229 + _t246 + _t256 + (0.2e1 / 0.9e1)*_t314 - 0.1e1 / 0.6e1*_t315 + _t438*(-0.108e3*_t116*_t245 - 0.108e3*_t173*_t214 + 0.12e2*_t195*_t465 + 0.12e2*_t257*_t419 + _t371*_t471 - _t418*_t464*(_t146*_t233*_t395 + _t149*_t416*_t455*_t456 + 0.60e2*_t149*_t454 + 0.60e2*_t234*_t403 + _t377*_t456*_t457 + _t386*_t449 + _t394*_t449 - _t409*_t459 + _t443*_t445 + _t445*_t446 + _t445*_t450 + _t445*_t453 + 0.3375e4*_t452*ta - _t459*_t460 - _t461*_t462 - _t462*_t463) + _t427*_t469 + _t437*(_t193*_t473*_t70 + _t31*_t359*_t429 - 0.36e2*_t469 - 0.36e2*_t471 + _t474) + 0.324e3*my_piecewise3(_t57, 0, _t442*(-_hc10[0]*_t348*_t441 - _t132)) + 0.324e3*my_piecewise3(_t67, 0, _t442*(_hc13[0]*_t316*_t441 + _t228))) + (0.2e1 / 0.9e1)*_t439 - 0.1e1 / 0.6e1*_t440 + _t97;
  const double d2F_dnb2 = 0.2e1*_t198 - 0.2e1 / 0.3e1*_t215 + 0.2e1*_t229 + 0.2e1*_t246 + 0.2e1*_t256 + _t438*(-0.216e3*_t214*_t255 + 0.24e2*_t257*_t465 + _t371*_t520 - _t418*_t478*(_t153*_t157*_t41*_t505 + _t372*_t505 + _t375*_t455 + _t378*_t505 + _t383*_t455 + _t386*_t512 + _t391*_t514 + _t394*_t512 + _t395*_t514 + _t398*_t516 + _t401*_t516 - _t409*_t518 + 0.120e3*_t41*_t454 - _t460*_t518 - _t461*_t519 - _t463*_t519 + _t506*_t508 + _t508*_t510 + _t508*_t513 + _t508*_t515) + _t427*_t504 + _t437*(_t430*_t60 + _t472*_t473 + _t474 - 0.36e2*_t504 - 0.36e2*_t520) + 0.36e2*_t87*(_hc8[0]*_hc8[5]*_t490 + _hc8[0]*_t324*_t480 + 0.100e3*_hc8[5]*_t489*_t494 + _t200*_t481*_t482 + _t206*_t331*_t488 + _t208*_t342*_t481 + 0.96e2*_t209*_t488 + 0.168e3*_t210*_t481 + _t321*_t480 + _t339*_t493 + _t345*_t489*_t496 + _t347*_t479*_t497/pow(nb, 0.5e1) + _t475*_t476*_t477 + 0.160e3*_t480*_t494 + _t483*_t484*_t486 + _t490*_t491 + 0.480e3*_t493*_t83) + 0.324e3*my_piecewise3(_t57, 0, -_t317*_t348*_t61) + 0.324e3*my_piecewise3(_t67, 0, _t358*(_hc13[2]*_t199*_t225*_t351 + 0.216e3*_t216*_t316 - _t219*_t499 + 0.4e1*_t220*_t227 + 0.4e1*_t222*_t481*_t503 - _t222*_t498*_t500 + _t223*_t499 + _t224*_t226*_t356*_t60*_t68 - _t35*_t498*_t68 + 0.12e2*_t500*_t71*(_t204*_t352 + _t220*_t486*_t502 + _t221*_t482 + _t477*_t501*params->c_x[1])))) + (0.4e1 / 0.9e1)*_t439 - 0.1e1 / 0.3e1*_t440;
  const double d2F_dna_dgaa = -_t558*(-_t188*_t531 + _t274*_t557 + _t413*_t551*(-_hc3[3]*_t34*_t537 - _t532*_t533 + _t534*_t535 + _t534*_t536 + _t538*_t541 + _t538*_t543 + _t546) + 0.72e2*_t80*(_t102*_t107*_t112*_t270*_t529*_t530 + _t267*_t523 + _t268*_t523 + _t319*_t322 + _t522*_t526 + _t522*_t528 + _t522*_t99 + _t524*_t525 + _t525*_t527) - 0.108e3*my_piecewise3(_t57, 0, _t521*(-_hc10[0]*_t118*_t128*_t192*_t259 + 0.24e2*_hc10[0]*_t123*_t60*(_t259 + _t353) + _hc10[1]*_hc9[1]*_t258*_t50*_t51*_t53*_t60*_t98*p->cam_omega - _t121*_t123*_t259))) - _t559;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = -_t558*(-_t173*_t560 + _t290*_t557 + _t564*(-_t138*_t533 - _t146*_t537 + _t149*_t561 + _t149*_t562 + _t150*_t541 + _t150*_t543) - 0.108e3*my_piecewise3(_t67, 0, -_t2*_t282)) - _t565;
  const double d2F_dnb_dgaa = -_t558*(-_t245*_t531 + _t274*_t566 + _t564*(-_t231*_t397 - _t233*_t537 + _t234*_t561 + _t234*_t562 + _t235*_t541 + _t235*_t543) - 0.108e3*my_piecewise3(_t57, 0, _t2*_t263)) - _t559;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = -_t558*(-_t255*_t560 + _t290*_t566 + _t478*_t563*(-_hc3[1]*_t36*_t537 - _t230*_t36*_t397 + _t41*_t561 + _t41*_t562 + _t541*_t574 + _t543*_t574 + _t546) + 0.72e2*_t87*(_t200*_t567 + _t206*_t211*_t288*_t479*_t530*_t573 + _t285*_t568 + _t286*_t568 + _t476*_t478 + _t524*_t569 + _t567*_t570 + _t567*_t572 + _t569*_t571) - 0.108e3*my_piecewise3(_t67, 0, _t521*(_hc12[1]*_hc13[1]*_t192*_t199*_t279*_t50*_t51*_t53*p->cam_omega - 0.6e1*_hc13[0]*_t192*_t220*_t280 + 0.24e2*_hc13[0]*_t192*_t220*(_t280 + _t501) - _t217*_t224*_t280))) - _t565;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t305 + _t595*(_t188*_t583 + _t592*(_hc3[5]*_t34*_t587 + _t140*_t34*_t387 + _t140*_t376 + 0.15e2*_t373 + _t376*_t584 + 0.15e2*_t379 + _t380*_t532 + _t385*_t532 + _t389*_t532 + _t39*_t590 + _t393*_t532 + _t417*_t591 + _t585*_t586 + _t586*_t588) - _t593*_t594 - 0.3e1*_t80*(_hc6[3]*_t346*_t529*_t582 + _t101*_t576 + _t104*_t580 + _t105*_t576 + _t105*_t579 + _t115*_t576 + _t115*_t579 + 0.5e1*_t328*_t578 + _t344*_t580*_t581) + 0.9e1*my_piecewise3(_t57, 0, _t45*_t575*(_hc6[3]*_t120 - _hc6[3]*_t121*_t128 + 0.30e2*_t260*(_hc6[3] + _hc6[5]*_t34) + _t292*_t357)));
  const double d2F_dna_dtb = _t313 + _t595*(_t173*_t596 - _t312*_t593 + _t35*_t592*(_hc3[1]*_t146*_t588 + _hc3[1]*_t444*_t451 + _t138*_t443 + _t138*_t446 + _t138*_t450 + _t138*_t453 + _t141*_t447 + _t447*_t584*ta + _t589*_t597 + _t597*_t598) + 0.9e1*my_piecewise3(_t67, 0, -_t2*_t307));
  const double d2F_dnb_dta = _t305 + _t595*(_t245*_t583 + _t33*_t601*(_t140*_t448 + _t142*_t231 + 0.225e3*_t233*_t600 + _t234*_t590 + _t376*_t457*_t591 + _t443*_t599 + _t446*_t599 + _t448*_t584 + _t450*_t599 + 0.225e3*_t452) - _t594*_t602 + 0.9e1*my_piecewise3(_t57, 0, _t2*_t293));
  const double d2F_dnb_dtb = _t313 + _t595*(_t255*_t596 - _t312*_t602 + _t601*(_hc3[1]*_t587 + _hc3[2]*_t36*_t587 + _t140*_t36*_t511 + _t155*_t232 + _t230*_t372 + _t230*_t378 + _t506*_t608 + _t510*_t608 + _t513*_t608 + _t515*_t608 + _t585*_t609 + _t588*_t609 + _t589*_t610 + _t598*_t610) - 0.3e1*_t87*(_hc8[3]*_t497*_t573*_t582 + _t104*_t607 + _t202*_t40 + _t205*_t603 + _t205*_t606 + _t213*_t603 + _t213*_t606 + 0.5e1*_t484*_t605 + _t495*_t581*_t607) + 0.9e1*my_piecewise3(_t67, 0, _t48*_t575*(0.6e1*_hc13[0]*_hc8[3]*_t224*_t70 - _hc8[3]*_t217 - 0.30e2*_t281*(_hc8[3] + _hc8[5]*_t36) - _t306*_t503)));
  const double d2F_dgaa2 = _t1*((0.1e1 / 0.4e1)*_t265*(_t267*_t615 + _t268*_t615 + _t319*_t614 + _t524*_t616 - _t526*_t611 + _t527*_t616 - _t528*_t611 - _t611*_t99) + _t327*_t617 + my_piecewise3(_t57, 0, _t61*_t613*(_hc9[1]*_t128*_t611 - _hc9[2]*_t612*_t98)));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t1*_t464*_t617;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t1*((0.1e1 / 0.4e1)*_t284*(-_t200*_t618 + _t285*_t621 + _t286*_t621 + _t476*_t620 + _t524*_t622 - _t570*_t618 + _t571*_t622 - _t572*_t618) + _t483*_t617 + my_piecewise3(_t67, 0, _t613*_t71*(-_hc12[1]*_t224*_t618 + _hc12[2]*_t199*_t619)));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t1*(0.12e2*_hc5[1]*_hc6[3]*_t107*_t112*_t258*_t349*_t80*params->c_ss[4] - _t577*_t624*_t625);
  const double d2F_dgaa_dtb = -_t311*_t38*_t623*_t626;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = -_t33*_t40*_t624*_t626;
  const double d2F_dgbb_dtb = _t1*(-_hc3[1]*_t604*_t623*_t625 + 0.12e2*_hc7[1]*_hc8[3]*_t206*_t211*_t279*_t500*_t87*params->c_ss[4]);
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _t1*(-_t299*_t325*(_hc3[5]*_t628 + _t144*_t629 + _t380 + _t385 + _t387*_t630 + _t389 + _t390*_t629 + _t393) + _t325*_t80*(_hc6[5]*_t295 + _hc6[5]*_t297 + _t294*_t337 + _t328 + _t337*_t344*_t627) + my_piecewise3(_t57, 0, -_t354*_t355*_t63));
  const double d2F_dta_dtb = -_t1*_t300*_t35*(_hc3[4]*_t628 + _t230*_t451 + _t230*_t600 + _t443 + _t446 + _t447*_t630 + _t450 + _t453);
  const double d2F_dtb2 = _t1*(-_t299*_t481*(_hc3[2]*_t628 + _t144*_t631 + _t390*_t631 + _t506 + _t510 + _t511*_t630 + _t513 + _t515) + _t481*_t87*(_hc8[5]*_t308 + _hc8[5]*_t309 + _t294*_t491 + _t484 + _t496*_t627) + my_piecewise3(_t67, 0, _t500*_t502*_t72));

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
