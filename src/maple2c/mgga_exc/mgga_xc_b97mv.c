/*
  Generated from python/mgga_exc/mgga_xc_b97mv.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_xc_b97mv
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

static inline void f_lda_x(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  lda_x_spin(p, rs, z, _hc0);
  double _hc1[6];
  lda_x_spin(p, rs, -z, _hc1);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold;
  const double _t3 = _t1*(z + 0.1e1) <= p->dens_threshold;

  const double f = my_piecewise3(_t2, 0, _hc1[0]) + my_piecewise3(_t3, 0, _hc0[0]);
  const double df_dz = my_piecewise3(_t2, 0, -_hc1[1]) + my_piecewise3(_t3, 0, _hc0[1]);
  const double d2f_dz2 = my_piecewise3(_t2, 0, _hc1[2]) + my_piecewise3(_t3, 0, _hc0[2]);
  const double df_drs = my_piecewise3(_t2, 0, _hc1[3]) + my_piecewise3(_t3, 0, _hc0[3]);
  const double d2f_drs_dz = my_piecewise3(_t2, 0, -_hc1[4]) + my_piecewise3(_t3, 0, _hc0[4]);
  const double d2f_drs2 = my_piecewise3(_t2, 0, _hc1[5]) + my_piecewise3(_t3, 0, _hc0[5]);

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
  mgga_xc_b97_mv_params *params = (mgga_xc_b97_mv_params *)(p->params);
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
  const double _t13 = ((_hc0[0]) * (_hc0[0]));
  const double _t14 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t15 = _t14*params->c_ss[3];
  const double _t16 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*params->c_ss[4];
  const double _t17 = _hc1[0]*params->c_ss[2] + _t13*_t15 + _t13*_t16 + _t13*params->c_ss[1] + params->c_ss[0];
  const double _t18 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t19 = _t2 || _t1*_t18 <= p->dens_threshold;
  const double _t20 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t28 = _t10 || -_t18*_t8 <= p->dens_threshold;
  const double _t29 = my_piecewise3(_t10, p->zeta_threshold, _t9);
  const double _t32 = 0.3e1*params->c_ss[3];
  const double _t36 = 0.4e1*params->c_ss[4];
  const double _t40 = 0.6e1*params->c_ss[3];
  const double _t41 = 0.12e2*params->c_ss[4];
  const double _t42 = ((_hc1[0]) * (_hc1[0]));
  const double _t43 = _t13*_t42;
  const double _t44 = _t32*_t43;
  const double _t45 = _t13*_t14*_t36;
  const double _t46 = _hc1[3]*(_t44 + _t45 + params->c_ss[2]);
  const double _t47 = ((_hc1[3]) * (_hc1[3]));
  const double _t53 = _hc0[0]*_hc0[1]*(_t15 + _t16 + params->c_ss[1]);
  const double _t54 = _hc0[0]*_hc0[2];
  const double _t55 = ((_hc0[1]) * (_hc0[1]));
  const double _t56 = my_piecewise3(_t2, 0, 0.1e1);
  const double _t57 = my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)));
  const double _t61 = my_piecewise3(_t10, 0, -0.1e1);
  const double _t62 = my_piecewise3(_t10, 0, (0.1e1 / 0.3e1)/(_t9 * POW_1_3(_t9)));
  const double _t67 = 0.2e1*_t53;
  const double _t69 = (0.1e1 / 0.2e1)*_t6;
  const double _t70 = (rs * rs);
  const double _t71 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t77 = (0.1e1 / 0.2e1)*_t5;
  double _hc2[6];
  f_pw(p, _t7, 0.1e1, _hc2);
  double _hc3[6];
  b97mv_ux_ss(p, 0.20000000000000001, xs1, _hc3);
  double _hc4[6];
  b97mv_wx_ss(p, ts1, 0, _hc4);
  double _hc5[6];
  f_pw(p, _t12, 0.1e1, _hc5);
  const double _t21 = (0.1e1 / 0.2e1)*_hc2[0];
  const double _t22 = my_piecewise3(_t19, 0, _t20*_t21);
  const double _t23 = ((_hc3[0]) * (_hc3[0]));
  const double _t24 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t25 = _t24*params->c_ss[3];
  const double _t26 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4];
  const double _t27 = _hc4[0]*params->c_ss[2] + _t23*_t25 + _t23*_t26 + _t23*params->c_ss[1] + params->c_ss[0];
  const double _t30 = (0.1e1 / 0.2e1)*_hc5[0];
  const double _t31 = my_piecewise3(_t28, 0, _t29*_t30);
  const double _t33 = ((_hc4[0]) * (_hc4[0]));
  const double _t34 = _t23*_t33;
  const double _t35 = _t32*_t34;
  const double _t37 = _t23*_t24*_t36;
  const double _t38 = _hc4[3]*(_t35 + _t37 + params->c_ss[2]);
  const double _t39 = ((_hc4[3]) * (_hc4[3]));
  const double _t48 = 0.2e1*_t31;
  const double _t49 = _hc3[0]*_hc3[1]*(_t25 + _t26 + params->c_ss[1]);
  const double _t50 = _hc3[0]*_hc3[2];
  const double _t51 = ((_hc3[1]) * (_hc3[1]));
  const double _t52 = 0.2e1*_t22;
  const double _t58 = _hc2[3]*_t20;
  const double _t59 = _t57*_t58;
  const double _t60 = my_piecewise3(_t19, 0, (0.1e1 / 0.2e1)*_hc2[0]*_t56 + (0.1e1 / 0.2e1)*_t59*_t6);
  const double _t63 = _hc5[3]*_t29;
  const double _t64 = _t62*_t63;
  const double _t65 = my_piecewise3(_t28, 0, (0.1e1 / 0.2e1)*_hc5[0]*_t61 + (0.1e1 / 0.2e1)*_t6*_t64);
  const double _t66 = 0.2e1*_t49;
  const double _t68 = _hc2[3]*_t56;
  const double _t72 = _hc2[5]*_t20;
  const double _t73 = _t71*_t72;
  const double _t74 = _hc5[3]*_t61;
  const double _t75 = _hc5[5]*_t29;
  const double _t76 = _t71*_t75;
  const double _t78 = my_piecewise3(_t19, 0, _t4*_t58*_t77);
  const double _t79 = my_piecewise3(_t28, 0, _t11*_t63*_t77);

  const double f = _t17*_t22 + _t27*_t31;
  const double df_dts1 = _t31*_t38;
  const double d2f_dts12 = _t31*(_hc4[0]*_t23*_t39*_t40 + _hc4[5]*_t35 + _hc4[5]*_t37 + _hc4[5]*params->c_ss[2] + _t34*_t39*_t41);
  const double df_dts0 = _t22*_t46;
  const double d2f_dts0_dts1 = 0;
  const double d2f_dts02 = _t22*(_hc1[0]*_t13*_t40*_t47 + _hc1[5]*_t44 + _hc1[5]*_t45 + _hc1[5]*params->c_ss[2] + _t41*_t43*_t47);
  const double df_dxs1 = _t48*_t49;
  const double d2f_dxs1_dts1 = _hc3[0]*_hc3[1]*_hc4[3]*_t33*_t48*(_hc4[0]*_t36 + _t32);
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = _t48*(_t25*_t50 + _t25*_t51 + _t26*_t50 + _t26*_t51 + _t50*params->c_ss[1] + _t51*params->c_ss[1]);
  const double df_dxs0 = _t52*_t53;
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = _hc0[0]*_hc0[1]*_hc1[3]*_t42*_t52*(_hc1[0]*_t36 + _t32);
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = _t52*(_t15*_t54 + _t15*_t55 + _t16*_t54 + _t16*_t55 + _t54*params->c_ss[1] + _t55*params->c_ss[1]);
  const double df_dz = _t17*_t60 + _t27*_t65;
  const double d2f_dz_dts1 = _t38*_t65;
  const double d2f_dz_dts0 = _t46*_t60;
  const double d2f_dz_dxs1 = _t65*_t66;
  const double d2f_dz_dxs0 = _t60*_t67;
  const double d2f_dz2 = _t17*my_piecewise3(_t19, 0, _t21*my_piecewise3(_t2, 0, 0) + (_t57 * _t57)*_t70*_t73 + _t57*_t6*_t68 + _t58*_t69*my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1)))) + _t27*my_piecewise3(_t28, 0, _t30*my_piecewise3(_t10, 0, 0) + _t6*_t62*_t74 + (_t62 * _t62)*_t70*_t76 + _t63*_t69*my_piecewise3(_t10, 0, (0.4e1 / 0.9e1)/(_t9 * _t9 * POW_1_3(_t9))));
  const double df_drs = _t17*_t78 + _t27*_t79;
  const double d2f_drs_dts1 = _t38*_t79;
  const double d2f_drs_dts0 = _t46*_t78;
  const double d2f_drs_dxs1 = _t66*_t79;
  const double d2f_drs_dxs0 = _t67*_t78;
  const double d2f_drs_dz = _t17*my_piecewise3(_t19, 0, _t77*(_t4*_t68 + _t57*_t7*_t72 + _t59)) + _t27*my_piecewise3(_t28, 0, _t77*(_t11*_t74 + _t12*_t62*_t75 + _t64));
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
  mgga_xc_b97_mv_params *params = (mgga_xc_b97_mv_params *)(p->params);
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
  const double _t21 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t22 = _t2 || _t1*_t21 <= p->dens_threshold;
  const double _t23 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t25 = _t10 || -_t21*_t8 <= p->dens_threshold;
  const double _t26 = my_piecewise3(_t10, p->zeta_threshold, _t9);
  const double _t36 = (0.1e1 / 0.2e1)*params->c_os[1];
  const double _t39 = (0.1e1 / (_t17));
  const double _t45 = (0.1e1 / (_t16));
  const double _t51 = pow(_t16, -0.3e1 / 0.2e1);
  const double _t62 = my_piecewise3(_t2, 0, 0.1e1);
  const double _t63 = my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)));
  const double _t66 = my_piecewise3(_t10, 0, -0.1e1);
  const double _t67 = my_piecewise3(_t10, 0, (0.1e1 / 0.3e1)/(_t9 * POW_1_3(_t9)));
  const double _t74 = (0.1e1 / 0.2e1)*_t6;
  const double _t75 = (rs * rs);
  const double _t76 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t82 = (0.1e1 / 0.2e1)*_t5;
  double _hc0[6];
  f_pw(p, _t7, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t12, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, rs, z, _hc2);
  double _hc3[6];
  b97mv_ux_os(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*_t13*_t17, _hc3);
  double _hc4[6];
  b97mv_wx_os(p, ts0, ts1, _hc4);
  const double _t18 = ((_hc3[0]) * (_hc3[0]));
  const double _t19 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_os[4];
  const double _t20 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[2] + _hc3[0]*params->c_os[1] + _hc4[0]*params->c_os[3] + _t18*_t19 + params->c_os[0];
  const double _t24 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t27 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t28 = -_hc2[0] + my_piecewise3(_t22, 0, _t23*_t24) + my_piecewise3(_t25, 0, _t26*_t27);
  const double _t29 = _t18*params->c_os[4];
  const double _t30 = 0.3e1*((_hc4[0]) * (_hc4[0]));
  const double _t31 = _t29*_t30;
  const double _t32 = _t31 + params->c_os[3];
  const double _t33 = _t28*_t32;
  const double _t34 = 0.6e1*_hc4[0]*_t29;
  const double _t35 = _t28*xs1;
  const double _t37 = (0.3e1 / 0.2e1)*_t18*params->c_os[2];
  const double _t38 = _hc3[0]*_t19;
  const double _t40 = _hc3[1]*_t13;
  const double _t41 = _t39*_t40;
  const double _t42 = _t41*(_t36 + _t37 + _t38);
  const double _t43 = _hc3[0]*_t30*_t41*params->c_os[4];
  const double _t44 = _t35*_t43;
  const double _t46 = _hc3[2]*_t45;
  const double _t47 = _t36*_t46;
  const double _t48 = ((_hc3[1]) * (_hc3[1]))*_t45;
  const double _t49 = _t19*_t48;
  const double _t50 = 0.3e1*_hc3[0]*_t48*params->c_os[2];
  const double _t52 = _t36*_t40;
  const double _t53 = _t51*_t52;
  const double _t54 = _t37*_t46;
  const double _t55 = _t38*_t46;
  const double _t56 = _t40*_t51;
  const double _t57 = _t37*_t56;
  const double _t58 = _t38*_t56;
  const double _t59 = _t37*_t41 + _t38*_t41 + _t39*_t52;
  const double _t60 = _t42*xs0;
  const double _t61 = _t28*_t43*xs0;
  const double _t64 = _hc0[3]*_t23;
  const double _t65 = _t63*_t64;
  const double _t68 = _hc1[3]*_t26;
  const double _t69 = _t67*_t68;
  const double _t70 = -_hc2[1] + my_piecewise3(_t22, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t62 + (0.1e1 / 0.2e1)*_t6*_t65) + my_piecewise3(_t25, 0, (0.1e1 / 0.2e1)*_hc1[0]*_t66 + (0.1e1 / 0.2e1)*_t6*_t69);
  const double _t71 = _t32*_t70;
  const double _t72 = _t42*xs1;
  const double _t73 = _hc0[3]*_t62;
  const double _t77 = _hc0[5]*_t23;
  const double _t78 = _t76*_t77;
  const double _t79 = _hc1[3]*_t66;
  const double _t80 = _hc1[5]*_t26;
  const double _t81 = _t76*_t80;
  const double _t83 = -_hc2[3] + my_piecewise3(_t22, 0, _t4*_t64*_t82) + my_piecewise3(_t25, 0, _t11*_t68*_t82);
  const double _t84 = _t32*_t83;

  const double f = -_t20*_t28;
  const double df_dts1 = -_hc4[1]*_t33;
  const double d2f_dts12 = -_t28*(((_hc4[1]) * (_hc4[1]))*_t34 + _hc4[2]*_t31 + _hc4[2]*params->c_os[3]);
  const double df_dts0 = -_hc4[3]*_t33;
  const double d2f_dts0_dts1 = -_t28*(_hc4[1]*_hc4[3]*_t34 + _hc4[4]*_t31 + _hc4[4]*params->c_os[3]);
  const double d2f_dts02 = -_t28*(((_hc4[3]) * (_hc4[3]))*_t34 + _hc4[5]*_t31 + _hc4[5]*params->c_os[3]);
  const double df_dxs1 = -_t35*_t42;
  const double d2f_dxs1_dts1 = -_hc4[1]*_t44;
  const double d2f_dxs1_dts0 = -_hc4[3]*_t44;
  const double d2f_dxs12 = -_t28*(_t15*_t47 + _t15*_t49 + _t15*_t50 - _t15*_t53 + _t15*_t54 + _t15*_t55 - _t15*_t57 - _t15*_t58 + _t59);
  const double df_dxs0 = -_t28*_t60;
  const double d2f_dxs0_dts1 = -_hc4[1]*_t61;
  const double d2f_dxs0_dts0 = -_hc4[3]*_t61;
  const double d2f_dxs0_dxs1 = -_t35*xs0*(_t47 + _t49 + _t50 - _t53 + _t54 + _t55 - _t57 - _t58);
  const double d2f_dxs02 = -_t28*(_t14*_t47 + _t14*_t49 + _t14*_t50 - _t14*_t53 + _t14*_t54 + _t14*_t55 - _t14*_t57 - _t14*_t58 + _t59);
  const double df_dz = -_t20*_t70;
  const double d2f_dz_dts1 = -_hc4[1]*_t71;
  const double d2f_dz_dts0 = -_hc4[3]*_t71;
  const double d2f_dz_dxs1 = -_t70*_t72;
  const double d2f_dz_dxs0 = -_t60*_t70;
  const double d2f_dz2 = -_t20*(-_hc2[2] + my_piecewise3(_t22, 0, _t24*my_piecewise3(_t2, 0, 0) + _t6*_t63*_t73 + (_t63 * _t63)*_t75*_t78 + _t64*_t74*my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1)))) + my_piecewise3(_t25, 0, _t27*my_piecewise3(_t10, 0, 0) + _t6*_t67*_t79 + (_t67 * _t67)*_t75*_t81 + _t68*_t74*my_piecewise3(_t10, 0, (0.4e1 / 0.9e1)/(_t9 * _t9 * POW_1_3(_t9)))));
  const double df_drs = -_t20*_t83;
  const double d2f_drs_dts1 = -_hc4[1]*_t84;
  const double d2f_drs_dts0 = -_hc4[3]*_t84;
  const double d2f_drs_dxs1 = -_t72*_t83;
  const double d2f_drs_dxs0 = -_t60*_t83;
  const double d2f_drs_dz = -_t20*(-_hc2[4] + my_piecewise3(_t22, 0, _t82*(_t4*_t73 + _t63*_t7*_t77 + _t65)) + my_piecewise3(_t25, 0, _t82*(_t11*_t79 + _t12*_t67*_t80 + _t69)));
  const double d2f_drs2 = -_t20*(-_hc2[5] + my_piecewise3(_t22, 0, (_t4 * _t4)*_t78) + my_piecewise3(_t25, 0, (_t11 * _t11)*_t81));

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

static inline void b97mv_f_aux(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {
  mgga_xc_b97_mv_params *params = (mgga_xc_b97_mv_params *)(p->params);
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
  const double _t12 = _hc0[0]*params->c_x[4];
  const double _t13 = ((_hc0[0]) * (_hc0[0]))*params->c_x[2] + _hc0[0]*params->c_x[1] + _hc1[0]*_t12 + _hc1[0]*params->c_x[3] + params->c_x[0];
  const double _t14 = _t1 <= p->zeta_threshold;
  const double _t15 = my_piecewise3(_t14, p->zeta_threshold, _t1);
  const double _t19 = -_t7;
  const double _t20 = _t19 <= p->zeta_threshold;
  const double _t21 = my_piecewise3(_t20, p->zeta_threshold, _t19);
  const double _t27 = _t12 + params->c_x[3];
  const double _t28 = _hc1[3]*_t27;
  const double _t30 = 0.2e1*params->c_x[2];
  const double _t33 = _hc1[0]*params->c_x[4];
  const double _t34 = _hc0[0]*_t30;
  const double _t35 = _hc0[1]*(_t33 + _t34 + params->c_x[1]);
  const double _t36 = my_piecewise3(_t14, 0, 0.1e1);
  const double _t38 = my_piecewise3(_t20, 0, -0.1e1);
  const double _t40 = _t13*_t15;
  const double _t48 = (0.1e1 / (_t1 * _t1));
  const double _t50 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t51 = _t50*(rs * rs);
  const double _t52 = (0.1e1 / (_t7 * _t7));
  const double _t58 = (0.1e1 / 0.2e1)*_t4;
  double _hc2[6];
  f_lda_x(p, _t6, 0.1e1, _hc2);
  double _hc3[6];
  b97mv_ux_ss(p, 0.0040000000000000001, xs1, _hc3);
  double _hc4[6];
  b97mv_wx_ss(p, ts1, 0, _hc4);
  double _hc5[6];
  f_lda_x(p, _t11, 0.1e1, _hc5);
  const double _t16 = _hc2[0]*_t15;
  const double _t17 = _hc3[0]*params->c_x[4];
  const double _t18 = ((_hc3[0]) * (_hc3[0]))*params->c_x[2] + _hc3[0]*params->c_x[1] + _hc4[0]*_t17 + _hc4[0]*params->c_x[3] + params->c_x[0];
  const double _t22 = _hc5[0]*_t21;
  const double _t23 = (0.1e1 / 0.2e1)*_t22;
  const double _t24 = _t17 + params->c_x[3];
  const double _t25 = _hc4[3]*_t24;
  const double _t26 = (0.1e1 / 0.2e1)*_t16;
  const double _t29 = _hc4[0]*params->c_x[4];
  const double _t31 = _hc3[0]*_t30;
  const double _t32 = _hc3[1]*(_t29 + _t31 + params->c_x[1]);
  const double _t37 = 0.3e1*_hc2[0]*_t36;
  const double _t39 = 0.3e1*_hc5[0]*_t38;
  const double _t41 = _hc2[3]*_t6;
  const double _t42 = _t2*_t41;
  const double _t43 = _t18*_t21;
  const double _t44 = _hc5[3]*_t11;
  const double _t45 = _t44*_t8;
  const double _t46 = -0.1e1 / 0.6e1*_t21*_t45 + (0.1e1 / 0.6e1)*_t39;
  const double _t47 = -0.1e1 / 0.6e1*_t15*_t42 + (0.1e1 / 0.6e1)*_t37;
  const double _t49 = _hc2[5]*(POW_1_3(_t2) * POW_1_3(_t2))*_t40;
  const double _t53 = _hc5[5]*_t43*(POW_1_3(_t9) * POW_1_3(_t9));
  const double _t54 = _hc2[3]*_t3;
  const double _t55 = _t40*_t54;
  const double _t56 = _hc5[3]*_t10;
  const double _t57 = _t43*_t56;
  const double _t59 = _t21*_t56*_t58;
  const double _t60 = _t15*_t54*_t58;

  const double f = (0.1e1 / 0.2e1)*_t13*_t16 + (0.1e1 / 0.2e1)*_t18*_t22;
  const double df_dts1 = _t23*_t25;
  const double d2f_dts12 = _hc4[5]*_t23*_t24;
  const double df_dts0 = _t26*_t28;
  const double d2f_dts0_dts1 = 0;
  const double d2f_dts02 = _hc1[5]*_t26*_t27;
  const double df_dxs1 = _t23*_t32;
  const double d2f_dxs1_dts1 = _hc3[1]*_hc4[3]*_t23*params->c_x[4];
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = _t23*(((_hc3[1]) * (_hc3[1]))*_t30 + _hc3[2]*_t29 + _hc3[2]*_t31 + _hc3[2]*params->c_x[1]);
  const double df_dxs0 = _t26*_t35;
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = _hc0[1]*_hc1[3]*_t26*params->c_x[4];
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = _t26*(((_hc0[1]) * (_hc0[1]))*_t30 + _hc0[2]*_t33 + _hc0[2]*_t34 + _hc0[2]*params->c_x[1]);
  const double df_dz = (0.1e1 / 0.6e1)*_t13*_t37 + (0.1e1 / 0.6e1)*_t18*_t39 - 0.1e1 / 0.6e1*_t40*_t42 - 0.1e1 / 0.6e1*_t43*_t45;
  const double d2f_dz_dts1 = _t25*_t46;
  const double d2f_dz_dts0 = _t28*_t47;
  const double d2f_dz_dxs1 = _t32*_t46;
  const double d2f_dz_dxs0 = _t35*_t47;
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc2[0]*_t13*my_piecewise3(_t14, 0, 0) + (0.1e1 / 0.2e1)*_hc5[0]*_t18*my_piecewise3(_t20, 0, 0) - 0.1e1 / 0.3e1*_t13*_t36*_t42 - 0.1e1 / 0.3e1*_t18*_t38*_t45 + (0.2e1 / 0.9e1)*_t40*_t41*_t48 + (0.2e1 / 0.9e1)*_t43*_t44*_t52 + (0.1e1 / 0.18e2)*_t48*_t49*_t51 + (0.1e1 / 0.18e2)*_t51*_t52*_t53;
  const double df_drs = _t58*(_t55 + _t57);
  const double d2f_drs_dts1 = _t25*_t59;
  const double d2f_drs_dts0 = _t28*_t60;
  const double d2f_drs_dxs1 = _t32*_t59;
  const double d2f_drs_dxs0 = _t35*_t60;
  const double d2f_drs_dz = (0.1e1 / 0.6e1)*_t4*(0.3e1*_hc2[3]*_t13*_t3*_t36 + 0.3e1*_hc5[3]*_t10*_t18*_t38 - _t2*_t49*_t5 - _t2*_t55 - _t5*_t53*_t8 - _t57*_t8);
  const double d2f_drs2 = (0.1e1 / 0.2e1)*_t50*(_t49 + _t53);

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
  mgga_xc_b97_mv_params *params;

  assert(p->params != NULL);
  params = (mgga_xc_b97_mv_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t3 = POW_1_3(0.12e2)*_t2;
  const double _t4 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = my_piecewise3(_t1, p->zeta_threshold, 0.1e1);
  double _hc0[6];
  f_pw(p, _t3*my_piecewise3(_t1, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1), 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, POW_1_3(0.6e1)*_t2, 0, _hc1);
  double _hc2[6];
  b97mv_ux_os(p, 0.0060000000000000001, _t4, _hc2);
  double _hc3[6];
  b97mv_wx_os(p, _t5, _t5, _hc3);
  double _hc4[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t4, _hc4);
  double _hc5[6];
  b97mv_wx_ss(p, _t5, 0, _hc5);
  double _hc6[6];
  b97mv_ux_ss(p, 0.0040000000000000001, _t4, _hc6);
  double _hc7[6];
  lda_x_spin(p, _t3, 0.1e1, _hc7);
  const double _t7 = 0.2e1*my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t6);
  const double _t8 = ((_hc4[0]) * (_hc4[0]));

  const double zk = _t6*(_hc5[0]*_hc6[0]*params->c_x[4] + _hc5[0]*params->c_x[3] + ((_hc6[0]) * (_hc6[0]))*params->c_x[2] + _hc6[0]*params->c_x[1] + params->c_x[0])*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc7[0]) + _t7*(((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*_t8*params->c_ss[4] + ((_hc5[0]) * (_hc5[0]) * (_hc5[0]))*_t8*params->c_ss[3] + _hc5[0]*params->c_ss[2] + _t8*params->c_ss[1] + params->c_ss[0]) + (_hc1[0] - _t7)*(((_hc2[0]) * (_hc2[0]) * (_hc2[0]))*params->c_os[2] + ((_hc2[0]) * (_hc2[0]))*((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[4] + _hc2[0]*params->c_os[1] + _hc3[0]*params->c_os[3] + params->c_os[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_xc_b97_mv_params *params;

  assert(p->params != NULL);
  params = (mgga_xc_b97_mv_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t2 = my_piecewise3(_t1, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1);
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t6 = POW_1_3(0.12e2)*_t5;
  const double _t7 = _t4*_t6;
  const double _t8 = POW_1_3(0.6e1)*_t5;
  const double _t9 = M_CBRT2;
  const double _t10 = sqrt(gaa);
  const double _t11 = (0.1e1 / (na * POW_1_3(na)));
  const double _t12 = _t10*_t11*_t9;
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = _t13*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t15 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t17 = my_piecewise3(_t1, p->zeta_threshold, 0.1e1);
  const double _t23 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t24 = (0.1e1 / 0.2e1)*_t17;
  const double _t34 = _t11*_t6;
  const double _t36 = 0.4e1*_t10;
  const double _t39 = 0.8e1*_t10;
  const double _t40 = _t3*_t9;
  const double _t41 = _t40*ta;
  const double _t42 = 0.5e1*_t41;
  const double _t46 = _t9/(na * na * POW_1_3(na));
  const double _t47 = 0.2e1*_t46;
  const double _t52 = 0.15e2*_t41;
  double _hc0[6];
  f_pw(p, _t2*_t7, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t4*_t8, 0, _hc1);
  double _hc2[6];
  b97mv_ux_os(p, 0.0060000000000000001, _t12, _hc2);
  double _hc3[6];
  b97mv_wx_os(p, _t14, _t14, _hc3);
  double _hc4[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t12, _hc4);
  double _hc5[6];
  b97mv_wx_ss(p, _t14, 0, _hc5);
  double _hc6[6];
  b97mv_ux_ss(p, 0.0040000000000000001, _t12, _hc6);
  double _hc7[6];
  lda_x_spin(p, _t7, 0.1e1, _hc7);
  const double _t16 = my_piecewise3(_t15, 0, _hc7[0]);
  const double _t18 = _hc5[0]*params->c_x[4];
  const double _t19 = _t17*(_hc5[0]*params->c_x[3] + ((_hc6[0]) * (_hc6[0]))*params->c_x[2] + _hc6[0]*_t18 + _hc6[0]*params->c_x[1] + params->c_x[0]);
  const double _t20 = ((_hc2[0]) * (_hc2[0]));
  const double _t21 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[4];
  const double _t22 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]))*params->c_os[2] + _hc2[0]*params->c_os[1] + _hc3[0]*params->c_os[3] + _t20*_t21 + params->c_os[0];
  const double _t25 = my_piecewise3(_t23, 0, _hc0[0]*_t24);
  const double _t26 = 0.2e1*_t25;
  const double _t27 = _hc1[0] - _t26;
  const double _t28 = ((_hc4[0]) * (_hc4[0]));
  const double _t29 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t30 = _t29*params->c_ss[3];
  const double _t31 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[4];
  const double _t32 = _hc5[0]*params->c_ss[2] + _t28*_t30 + _t28*_t31 + _t28*params->c_ss[1] + params->c_ss[0];
  const double _t33 = _t16*_t19 + _t22*_t27 + _t26*_t32;
  const double _t35 = 0.12e2*my_piecewise3(_t23, 0, -0.1e1 / 0.12e2*_hc0[3]*_t17*_t2*_t34);
  const double _t37 = _hc6[1]*_t36;
  const double _t38 = _hc6[0]*params->c_x[2];
  const double _t43 = _hc5[3]*_t42;
  const double _t44 = _hc6[0]*params->c_x[4];
  const double _t45 = _t16*_t17;
  const double _t48 = _hc2[1]*_t10;
  const double _t49 = _hc2[0]*_t21;
  const double _t50 = _hc3[1] + _hc3[3];
  const double _t51 = ((_hc3[0]) * (_hc3[0]))*params->c_os[4];
  const double _t53 = _hc4[0]*_hc4[1];
  const double _t54 = _t39*_t53;
  const double _t55 = ((_hc5[0]) * (_hc5[0]))*_t28*params->c_ss[3];
  const double _t56 = _t28*_t29*params->c_ss[4];
  const double _t57 = 0.3e1*_t20;

  const double zk = _t33;
  const double dF_dna = _t33 - 0.1e1 / 0.6e1*na*(-0.6e1*_t19*my_piecewise3(_t15, 0, -0.1e1 / 0.6e1*_hc7[3]*_t34) + _t22*(_hc1[3]*_t11*_t8 + _t35) + 0.4e1*_t25*_t46*(0.20e2*_hc5[3]*_t41*_t56 + _hc5[3]*_t52*_t55 + _t30*_t54 + _t31*_t54 + _t43*params->c_ss[2] + _t54*params->c_ss[1]) + _t27*_t47*(_hc2[1]*_t36*params->c_os[1] + 0.12e2*_t20*_t48*params->c_os[2] + _t20*_t50*_t51*_t52 + _t42*_t50*params->c_os[3] + 0.8e1*_t48*_t49) - _t32*_t35 + _t45*_t47*(_hc6[1]*_t38*_t39 + _t18*_t37 + _t37*params->c_x[1] + _t43*_t44 + _t43*params->c_x[3]));
  const double dF_dgaa = _t40*((0.1e1 / 0.2e1)*_hc2[1]*_t27*(0.2e1*_t49 + _t57*params->c_os[2] + params->c_os[1]) + _hc6[1]*_t16*_t24*(_t18 + 0.2e1*_t38 + params->c_x[1]) + _t26*_t53*(_t30 + _t31 + params->c_ss[1]))/_t10;
  const double dF_dla = 0;
  const double dF_dta = _t13*(_hc5[3]*_t26*(0.3e1*_t55 + 0.4e1*_t56 + params->c_ss[2]) + _hc5[3]*_t45*(_t44 + params->c_x[3]) + _t27*_t50*(_t51*_t57 + params->c_os[3]))/(POW_1_3(na) * POW_1_3(na));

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
  mgga_xc_b97_mv_params *params;

  assert(p->params != NULL);
  params = (mgga_xc_b97_mv_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t2 = my_piecewise3(_t1, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1);
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = POW_1_3(0.12e2);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = _t5*_t6;
  const double _t8 = _t4*_t7;
  const double _t9 = POW_1_3(0.6e1)*_t6;
  const double _t10 = sqrt(gaa);
  const double _t11 = M_CBRT2;
  const double _t12 = (0.1e1 / (na * POW_1_3(na)));
  const double _t13 = _t11*_t12;
  const double _t14 = _t10*_t13;
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = _t16*ta;
  const double _t18 = _t15*_t17;
  const double _t19 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t21 = my_piecewise3(_t1, p->zeta_threshold, 0.1e1);
  const double _t28 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t29 = (0.1e1 / 0.2e1)*_t21;
  const double _t39 = _t12*_t7;
  const double _t41 = _t2*_t21;
  const double _t47 = 0.4e1*_t10;
  const double _t50 = 0.8e1*_t10;
  const double _t53 = _t11*_t3;
  const double _t54 = 0.5e1*ta;
  const double _t55 = _t53*_t54;
  const double _t58 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t59 = _t11*_t58;
  const double _t74 = 0.15e2*ta;
  const double _t75 = _t53*_t74;
  const double _t86 = 0.20e2*ta;
  const double _t91 = (0.1e1 / 0.6e1)*na;
  const double _t92 = (0.1e1 / (_t10));
  const double _t109 = 0.3e1*params->c_ss[3];
  const double _t111 = 0.4e1*params->c_ss[4];
  const double _t115 = 0.4e1*_t5;
  const double _t116 = POW_1_3(0.18e2)*_t3*_t6;
  const double _t117 = _t58*_t6;
  const double _t120 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t121 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t122 = _t121*_t15;
  const double _t123 = _t122*_t86;
  const double _t125 = _t15*gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t126 = 0.8e1*_t125;
  const double _t128 = 0.16e2*_t125;
  const double _t132 = ta/pow(na, 0.5e1);
  const double _t133 = _t10*_t132;
  const double _t134 = (ta * ta)/(na * na * na * na * na * POW_1_3(na));
  const double _t135 = 0.25e2*_t134;
  const double _t138 = _t11/(na * na * na * POW_1_3(na));
  const double _t139 = _t10*_t138;
  const double _t140 = 0.14e2*_t139;
  const double _t143 = 0.28e2*_t139;
  const double _t153 = _t11*_t134;
  const double _t154 = 0.150e3*_t153;
  const double _t155 = _t11*params->c_os[3];
  const double _t159 = 0.5e1*_t17;
  const double _t177 = _t122*ta;
  const double _t183 = _t13*_t92;
  const double _t184 = 0.2e1*_t122;
  const double _t185 = 0.4e1*_t122;
  const double _t186 = (0.1e1 / (na * na * na * na));
  const double _t187 = _t186*_t92;
  const double _t188 = 0.2e1*_t59;
  const double _t189 = _t188*_t92;
  const double _t190 = _t59*_t92;
  const double _t196 = _t187*_t74;
  const double _t200 = _t15*_t16;
  const double _t201 = 0.5e1*_t120;
  const double _t202 = _t15*_t201;
  const double _t203 = ta/(na * na * na * na * POW_1_3(na));
  const double _t204 = 0.10e2*_t203;
  const double _t205 = _t11*_t203;
  const double _t206 = 0.60e2*_t205;
  const double _t207 = 0.2e1*_t17;
  const double _t209 = 0.15e2*_t120;
  const double _t210 = _t10*_t186;
  const double _t213 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t214 = _t13/gaa;
  const double _t215 = 0.2e1*_t214;
  double _hc0[6];
  f_pw(p, _t2*_t8, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t4*_t9, 0, _hc1);
  double _hc2[6];
  b97mv_ux_os(p, 0.0060000000000000001, _t14, _hc2);
  double _hc3[6];
  b97mv_wx_os(p, _t18, _t18, _hc3);
  double _hc4[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t14, _hc4);
  double _hc5[6];
  b97mv_wx_ss(p, _t18, 0, _hc5);
  double _hc6[6];
  b97mv_ux_ss(p, 0.0040000000000000001, _t14, _hc6);
  double _hc7[6];
  lda_x_spin(p, _t8, 0.1e1, _hc7);
  const double _t20 = my_piecewise3(_t19, 0, _hc7[0]);
  const double _t22 = _hc5[0]*params->c_x[4];
  const double _t23 = _hc5[0]*params->c_x[3] + ((_hc6[0]) * (_hc6[0]))*params->c_x[2] + _hc6[0]*_t22 + _hc6[0]*params->c_x[1] + params->c_x[0];
  const double _t24 = _t21*_t23;
  const double _t25 = ((_hc2[0]) * (_hc2[0]));
  const double _t26 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[4];
  const double _t27 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]))*params->c_os[2] + _hc2[0]*params->c_os[1] + _hc3[0]*params->c_os[3] + _t25*_t26 + params->c_os[0];
  const double _t30 = my_piecewise3(_t28, 0, _hc0[0]*_t29);
  const double _t31 = 0.2e1*_t30;
  const double _t32 = _hc1[0] - _t31;
  const double _t33 = ((_hc4[0]) * (_hc4[0]));
  const double _t34 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t35 = _t34*params->c_ss[3];
  const double _t36 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[4];
  const double _t37 = _hc5[0]*params->c_ss[2] + _t33*_t35 + _t33*_t36 + _t33*params->c_ss[1] + params->c_ss[0];
  const double _t38 = _t20*_t24 + _t27*_t32 + _t31*_t37;
  const double _t40 = my_piecewise3(_t19, 0, -0.1e1 / 0.6e1*_hc7[3]*_t39);
  const double _t42 = my_piecewise3(_t28, 0, -0.1e1 / 0.12e2*_hc0[3]*_t39*_t41);
  const double _t43 = 0.12e2*_t42;
  const double _t44 = _t20*_t21;
  const double _t45 = 0.2e1*_t44;
  const double _t46 = _hc6[1]*params->c_x[1];
  const double _t48 = _hc6[1]*_t22;
  const double _t49 = _hc6[0]*params->c_x[2];
  const double _t51 = _hc6[1]*_t50;
  const double _t52 = _hc5[3]*params->c_x[3];
  const double _t56 = _hc6[0]*params->c_x[4];
  const double _t57 = _hc5[3]*_t56;
  const double _t60 = _t59*(_t46*_t47 + _t47*_t48 + _t49*_t51 + _t52*_t55 + _t55*_t57);
  const double _t61 = _hc1[3]*_t9;
  const double _t62 = _t12*_t61 + _t43;
  const double _t63 = _t27*_t62;
  const double _t64 = 0.2e1*_t32;
  const double _t65 = _hc2[1]*params->c_os[1];
  const double _t66 = _hc2[1]*_t10;
  const double _t67 = _t25*params->c_os[2];
  const double _t68 = _t66*_t67;
  const double _t69 = _hc2[0]*_t26;
  const double _t70 = _t66*_t69;
  const double _t71 = _hc3[1] + _hc3[3];
  const double _t72 = ((_hc3[0]) * (_hc3[0]))*params->c_os[4];
  const double _t73 = _t25*_t72;
  const double _t76 = _t59*(_t47*_t65 + _t55*_t71*params->c_os[3] + 0.12e2*_t68 + 0.8e1*_t70 + _t71*_t73*_t75);
  const double _t77 = 0.4e1*_t30;
  const double _t78 = _hc4[0]*_hc4[1];
  const double _t79 = _t78*params->c_ss[1];
  const double _t80 = _hc5[3]*params->c_ss[2];
  const double _t81 = _t50*_t78;
  const double _t82 = ((_hc5[0]) * (_hc5[0]));
  const double _t83 = _t33*_t82;
  const double _t84 = _t83*params->c_ss[3];
  const double _t85 = _hc5[3]*_t84;
  const double _t87 = _t33*_t34;
  const double _t88 = _t87*params->c_ss[4];
  const double _t89 = _hc5[3]*_t88;
  const double _t90 = _t59*(_t35*_t81 + _t36*_t81 + _t50*_t79 + _t53*_t86*_t89 + _t55*_t80 + _t75*_t85);
  const double _t93 = 0.2e1*_t49;
  const double _t94 = _hc6[1]*(_t22 + _t93 + params->c_x[1]);
  const double _t95 = _t20*_t29*_t94;
  const double _t96 = _t78*(_t35 + _t36 + params->c_ss[1]);
  const double _t97 = _t31*_t96;
  const double _t98 = 0.3e1*_t25;
  const double _t99 = _t98*params->c_os[2];
  const double _t100 = 0.2e1*_t69;
  const double _t101 = _hc2[1]*(_t100 + _t99 + params->c_os[1]);
  const double _t102 = (0.1e1 / 0.2e1)*_t101*_t32;
  const double _t103 = _t56 + params->c_x[3];
  const double _t104 = _t103*_t44;
  const double _t105 = _hc5[3]*_t104;
  const double _t106 = _t72*_t98;
  const double _t107 = _t71*(_t106 + params->c_os[3]);
  const double _t108 = _t107*_t32;
  const double _t110 = _t109*_t83;
  const double _t112 = _t111*_t87;
  const double _t113 = _t110 + _t112 + params->c_ss[2];
  const double _t114 = _hc5[3]*_t113*_t31;
  const double _t118 = _t21*_t40;
  const double _t119 = 0.72e2*my_piecewise3(_t28, 0, (0.1e1 / 0.36e2)*_t117*_t41*(_hc0[3]*_t115 + _hc0[5]*_t116*_t2));
  const double _t124 = _hc6[2]*params->c_x[1];
  const double _t127 = _hc6[2]*_t22;
  const double _t129 = _hc6[2]*_t49;
  const double _t130 = _hc5[3]*params->c_x[4];
  const double _t131 = _hc6[1]*_t130;
  const double _t136 = _hc5[5]*_t11;
  const double _t137 = _t136*params->c_x[3];
  const double _t141 = ((_hc6[1]) * (_hc6[1]))*params->c_x[2];
  const double _t142 = _t136*_t56;
  const double _t144 = _hc6[1]*_t49;
  const double _t145 = _hc2[2]*params->c_os[1];
  const double _t146 = ((_hc2[1]) * (_hc2[1]));
  const double _t147 = _t146*params->c_os[2];
  const double _t148 = 0.48e2*_hc2[0];
  const double _t149 = _t146*_t26;
  const double _t150 = _t71*_t72;
  const double _t151 = _t150*_t66;
  const double _t152 = _hc3[0]*_t25*(_t71 * _t71)*params->c_os[4];
  const double _t156 = _hc3[1]*_t11;
  const double _t157 = _hc3[3]*_t11;
  const double _t158 = _hc3[2] + _hc3[4];
  const double _t160 = _hc3[4] + _hc3[5];
  const double _t161 = _t121*(0.4e1*_t156 + 0.4e1*_t157 + _t158*_t159 + _t159*_t160);
  const double _t162 = _t11*_t73;
  const double _t163 = 0.8e1*_t32;
  const double _t164 = _hc4[0]*_hc4[2];
  const double _t165 = _t164*params->c_ss[1];
  const double _t166 = _hc5[5]*params->c_ss[2];
  const double _t167 = _t11*_t166;
  const double _t168 = ((_hc4[1]) * (_hc4[1]));
  const double _t169 = _t168*params->c_ss[1];
  const double _t170 = _t128*_t164;
  const double _t171 = _t128*_t168;
  const double _t172 = _hc5[3]*_t78;
  const double _t173 = _t172*_t82;
  const double _t174 = _t173*params->c_ss[3];
  const double _t175 = _t172*_t34*params->c_ss[4];
  const double _t176 = _t143*_t78;
  const double _t178 = ((_hc5[3]) * (_hc5[3]));
  const double _t179 = _hc5[0]*_t178*_t33*params->c_ss[3];
  const double _t180 = _t134*_t136;
  const double _t181 = _t178*_t83*params->c_ss[4];
  const double _t182 = 0.16e2*_t30;
  const double _t191 = 0.6e1*_hc2[0];
  const double _t192 = _t147*_t191;
  const double _t193 = _hc2[2]*_t122;
  const double _t194 = _hc2[1]*_t190;
  const double _t195 = _hc2[1]*_t150;
  const double _t197 = _t164*_t184;
  const double _t198 = _t168*_t184;
  const double _t199 = _t189*_t78;
  const double _t208 = _t156 + _t157 + _t158*_t207 + _t160*_t207;
  const double _t211 = _hc5[3]*_t15;
  const double _t212 = _t136*_t203;
  const double _t216 = _hc2[1]*_t213;
  const double _t217 = _hc2[2]*_t214;
  const double _t218 = _t213*_t78;
  const double _t219 = _t164*_t214;
  const double _t220 = _t168*_t214;
  const double _t221 = _hc3[2] + 0.2e1*_hc3[4] + _hc3[5];

  const double zk = _t38;
  const double dF_dna = _t38 - _t91*(-0.6e1*_t24*_t40 - _t37*_t43 + _t45*_t60 + _t63 + _t64*_t76 + _t77*_t90);
  const double dF_dgaa = _t53*_t92*(_t102 + _t95 + _t97);
  const double dF_dla = 0;
  const double dF_dta = _t15*(_t105 + _t108 + _t114)/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = 0.2e1*_t21*_t23*_t40 - 0.4e1 / 0.3e1*_t30*_t90 - 0.2e1 / 0.3e1*_t32*_t76 + 0.4e1*_t37*_t42 - 0.2e1 / 0.3e1*_t44*_t60 - 0.1e1 / 0.3e1*_t63 + (0.1e1 / 0.36e2)*na*(-0.24e2*_t118*_t60 + _t119*_t37 + _t163*(0.240e3*_hc2[0]*_t132*_t151 + 0.24e2*_hc2[2]*_t125*_t67 + _hc2[2]*_t128*_t69 + _t125*_t147*_t148 + _t126*_t145 + _t128*_t149 + 0.42e2*_t138*_t68 + 0.28e2*_t138*_t70 + _t140*_t65 + _t152*_t154 + _t155*_t161*_t54 + _t161*_t162*_t74) + _t182*(_t123*_t80 + _t128*_t165 + _t128*_t169 + 0.240e3*_t133*_t174 + 0.320e3*_t133*_t175 + _t135*_t167 + _t143*_t79 + 0.300e3*_t153*_t181 + _t154*_t179 + _t170*_t35 + _t170*_t36 + _t171*_t35 + _t171*_t36 + _t176*_t35 + _t176*_t36 + 0.60e2*_t177*_t85 + 0.80e2*_t177*_t89 + 0.75e2*_t180*_t84 + 0.100e3*_t180*_t88) + 0.36e2*_t24*my_piecewise3(_t19, 0, (0.1e1 / 0.18e2)*_t117*(_hc7[3]*_t115 + _hc7[5]*_t116)) + _t27*((POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[5]*_t120/(M_CBRTPI * M_CBRTPI) - _t119 + 0.8e1*_t58*_t61) - 0.48e2*_t42*_t90 + 0.8e1*_t44*(_t123*_t52 + _t123*_t57 + _t124*_t126 + _t126*_t127 + _t128*_t129 + _t128*_t141 + 0.40e2*_t131*_t133 + _t135*_t137 + _t135*_t142 + _t140*_t46 + _t140*_t48 + _t143*_t144) + 0.4e1*_t62*_t76);
  const double d2F_dna_dgaa = _t102*_t183 + _t183*_t95 + _t183*_t97 - 0.1e1 / 0.12e2*na*(_t101*_t183*_t62 - 0.6e1*_t118*_t183*_t94 + _t163*(_hc2[0]*_t195*_t196 + _t100*_t193 + _t100*_t194 + _t122*_t145 + _t122*_t192 + _t149*_t184 + _t190*_t65 + _t193*_t99 + _t194*_t99) + _t182*(_t165*_t184 + _t169*_t184 + _t174*_t196 + _t175*_t187*_t86 + _t189*_t79 + _t197*_t35 + _t197*_t36 + _t198*_t35 + _t198*_t36 + _t199*_t35 + _t199*_t36) - 0.24e2*_t183*_t42*_t96 + 0.4e1*_t44*(_t124*_t184 + _t127*_t184 + _t129*_t185 + _t131*_t187*_t54 + _t141*_t185 + 0.4e1*_t144*_t190 + _t189*_t46 + _t189*_t48));
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _t105*_t200 + _t108*_t200 + _t114*_t200 + _t91*(0.6e1*_hc5[3]*_t103*_t15*_t16*_t21*_t40 + 0.12e2*_hc5[3]*_t113*_t15*_t16*_t42 - _t107*_t200*_t62 - _t45*(_t130*_t186*_t51 + _t137*_t204 + _t142*_t204 + _t202*_t52 + _t202*_t57) - _t64*(_t148*_t151*_t186 + _t152*_t206 + _t155*_t201*_t208 + _t162*_t208*_t209) - _t77*(0.20e2*_t120*_t211*_t88 + _t167*_t204 + 0.48e2*_t174*_t210 + 0.64e2*_t175*_t210 + _t179*_t206 + 0.120e3*_t181*_t205 + _t202*_t80 + _t209*_t211*_t84 + 0.30e2*_t212*_t84 + 0.40e2*_t212*_t88));
  const double d2F_dgaa2 = _t53*(_t30*(_t165*_t214 + _t169*_t214 - _t213*_t79 - _t218*_t35 - _t218*_t36 + _t219*_t35 + _t219*_t36 + _t220*_t35 + _t220*_t36) + (0.1e1 / 0.4e1)*_t32*(-_t100*_t216 + _t100*_t217 + _t145*_t214 + _t149*_t215 + _t192*_t214 - _t213*_t65 - _t216*_t99 + _t217*_t99) + (0.1e1 / 0.4e1)*_t44*(-_hc6[1]*_t213*_t93 + _hc6[2]*_t214*_t93 + _t124*_t214 + _t127*_t214 + _t141*_t215 - _t213*_t46 - _t213*_t48));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t92*(_t131*_t44 + _t173*_t77*(_hc5[0]*_t111 + _t109) + _t191*_t195*_t32)/(na * na);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = _t188*(_hc5[5]*_t104 + _t31*(_hc5[5]*_t110 + _hc5[5]*_t112 + _t166 + 0.6e1*_t179 + 0.12e2*_t181) + _t32*(_t106*_t221 + 0.6e1*_t152 + _t221*params->c_os[3]));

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
  mgga_xc_b97_mv_params *params;

  assert(p->params != NULL);
  params = (mgga_xc_b97_mv_params *)(p->params);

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
  const double _t6 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t7 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t8 = POW_1_3(_t1);
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t8;
  const double _t10 = (0.1e1 / (M_CBRTPI));
  const double _t11 = (0.1e1 / 0.2e1)/_t8;
  const double _t12 = POW_1_3(0.12e2)*_t10*_t11;
  const double _t13 = 0.2e1*nb;
  const double _t14 = -_t2*(-_t13 + _t4) <= 0;
  const double _t15 = (0.1e1 / 0.2e1)/POW_1_3(nb);
  const double _t16 = POW_1_3(0.6e1)*_t10;
  const double _t17 = -nb;
  const double _t18 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t19 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t21 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t22 = _t13*_t2;
  const double _t23 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, p->zeta_threshold, _t22);
  const double _t24 = _t2*_t3;
  const double _t25 = (0.1e1 / 0.2e1)*my_piecewise3(_t5, p->zeta_threshold, _t24);
  double _hc0[6];
  f_pw(p, _t12*my_piecewise3(_t5, _t6, _t7*_t9), 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t12*my_piecewise3(_t14, _t6, _t15*_t9), 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, _t11*_t16, _t2*(_t17 + na), _hc2);
  double _hc3[6];
  b97mv_ux_os(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*M_SQRT2*sqrt(gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb))), _hc3);
  double _hc4[6];
  b97mv_wx_os(p, _t18, _t19, _hc4);
  double _hc5[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t20, _hc5);
  double _hc6[6];
  b97mv_wx_ss(p, _t18, 0, _hc6);
  double _hc7[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t21, _hc7);
  double _hc8[6];
  b97mv_wx_ss(p, _t19, 0, _hc8);
  double _hc9[6];
  b97mv_ux_ss(p, 0.0040000000000000001, _t20, _hc9);
  double _hc10[6];
  lda_x_spin(p, _t16*_t7, 0.1e1, _hc10);
  double _hc11[6];
  b97mv_ux_ss(p, 0.0040000000000000001, _t21, _hc11);
  double _hc12[6];
  lda_x_spin(p, _t15*_t16, 0.1e1, _hc12);
  const double _t26 = ((_hc5[0]) * (_hc5[0]));
  const double _t27 = my_piecewise3(_t24 <= p->zeta_threshold || na <= p->dens_threshold, 0, _hc0[0]*_t25);
  const double _t28 = ((_hc7[0]) * (_hc7[0]));
  const double _t29 = my_piecewise3(_t22 <= p->zeta_threshold || nb <= p->dens_threshold, 0, _hc1[0]*_t23);

  const double zk = _t23*(((_hc11[0]) * (_hc11[0]))*params->c_x[2] + _hc11[0]*_hc8[0]*params->c_x[4] + _hc11[0]*params->c_x[1] + _hc8[0]*params->c_x[3] + params->c_x[0])*my_piecewise3(-_t17 - p->dens_threshold <= 0, 0, _hc12[0]) + _t25*(_hc6[0]*_hc9[0]*params->c_x[4] + _hc6[0]*params->c_x[3] + ((_hc9[0]) * (_hc9[0]))*params->c_x[2] + _hc9[0]*params->c_x[1] + params->c_x[0])*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc10[0]) + _t27*(((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_t26*params->c_ss[4] + ((_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_t26*params->c_ss[3] + _hc6[0]*params->c_ss[2] + _t26*params->c_ss[1] + params->c_ss[0]) + _t29*(((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*_t28*params->c_ss[4] + ((_hc8[0]) * (_hc8[0]) * (_hc8[0]))*_t28*params->c_ss[3] + _hc8[0]*params->c_ss[2] + _t28*params->c_ss[1] + params->c_ss[0]) - (-_hc2[0] + _t27 + _t29)*(((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[2] + ((_hc3[0]) * (_hc3[0]))*((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_os[4] + _hc3[0]*params->c_os[1] + _hc4[0]*params->c_os[3] + params->c_os[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_xc_b97_mv_params *params;

  assert(p->params != NULL);
  params = (mgga_xc_b97_mv_params *)(p->params);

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
  const double _t6 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t7 = (0.1e1 / (POW_1_3(na)));
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = POW_1_3(_t1);
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10*_t9;
  const double _t12 = my_piecewise3(_t5, _t6, _t11*_t8);
  const double _t13 = (0.1e1 / (_t9));
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = (0.1e1 / (M_CBRTPI));
  const double _t16 = POW_1_3(0.12e2)*_t15;
  const double _t17 = _t14*_t16;
  const double _t18 = 0.2e1*nb;
  const double _t19 = -_t2*(-_t18 + _t4) <= 0;
  const double _t20 = (0.1e1 / (POW_1_3(nb)));
  const double _t21 = (0.1e1 / 0.2e1)*_t20;
  const double _t22 = my_piecewise3(_t19, _t6, _t11*_t21);
  const double _t23 = POW_1_3(0.6e1)*_t15;
  const double _t24 = -nb;
  const double _t25 = _t2*(_t24 + na);
  const double _t26 = M_SQRT2;
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t28 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t29 = sqrt(_t27*gaa + _t28*gbb);
  const double _t30 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = _t30*ta;
  const double _t32 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t33 = _t32*tb;
  const double _t34 = sqrt(gaa);
  const double _t35 = (0.1e1 / (na * POW_1_3(na)));
  const double _t36 = _t34*_t35;
  const double _t37 = sqrt(gbb);
  const double _t38 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t39 = _t37*_t38;
  const double _t40 = _t18*_t2;
  const double _t41 = my_piecewise3(_t19, p->zeta_threshold, _t40);
  const double _t42 = (0.1e1 / 0.2e1)*_t41;
  const double _t45 = -_t24 - p->dens_threshold <= 0;
  const double _t48 = _t2*_t3;
  const double _t49 = my_piecewise3(_t5, p->zeta_threshold, _t48);
  const double _t50 = (0.1e1 / 0.2e1)*_t49;
  const double _t53 = -p->dens_threshold + na <= 0;
  const double _t61 = _t48 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t68 = _t40 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t75 = (0.1e1 / (_t1 * _t1));
  const double _t76 = my_piecewise3(_t19, 0, -_t18*_t75);
  const double _t78 = 0.2e1*_t2;
  const double _t79 = my_piecewise3(_t5, 0, _t78*(-_t2*na + 0.1e1));
  const double _t81 = (0.1e1 / 0.6e1)*_t23;
  const double _t82 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t83 = 0.4e1*params->c_x[1];
  const double _t86 = 0.5e1*params->c_x[3];
  const double _t87 = 0.8e1*params->c_x[2];
  const double _t90 = 0.8e1*params->c_ss[1];
  const double _t93 = 0.5e1*params->c_ss[2];
  const double _t96 = 0.15e2*params->c_ss[3];
  const double _t98 = 0.20e2*params->c_ss[4];
  const double _t100 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t101 = (0.1e1 / 0.6e1)*_t10;
  const double _t102 = _t101*_t20;
  const double _t103 = -_t2*_t22;
  const double _t104 = _t13*_t16;
  const double _t107 = 0.5e1*params->c_os[3];
  const double _t113 = (0.1e1 / (na));
  const double _t114 = _t113*gaa;
  const double _t121 = -_t12*_t2;
  const double _t122 = _t101*_t7;
  const double _t127 = (0.1e1 / 0.6e1)*_t1;
  const double _t128 = my_piecewise3(_t5, 0, -_t3*_t75);
  const double _t129 = my_piecewise3(_t19, 0, _t78*(-_t2*nb + 0.1e1));
  const double _t130 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t142 = (0.1e1 / (nb));
  const double _t143 = _t142*gbb;
  const double _t146 = (0.1e1 / (_t34));
  const double _t147 = 0.2e1*params->c_x[2];
  const double _t150 = (0.1e1 / (_t37));
  const double _t151 = 0.3e1*params->c_ss[3];
  const double _t152 = 0.4e1*params->c_ss[4];
  double _hc0[6];
  f_pw(p, _t12*_t17, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t17*_t22, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, _t14*_t23, _t25, _hc2);
  double _hc3[6];
  b97mv_ux_os(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*_t26*_t29, _hc3);
  double _hc4[6];
  b97mv_wx_os(p, _t31, _t33, _hc4);
  double _hc5[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t36, _hc5);
  double _hc6[6];
  b97mv_wx_ss(p, _t31, 0, _hc6);
  double _hc7[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t39, _hc7);
  double _hc8[6];
  b97mv_wx_ss(p, _t33, 0, _hc8);
  double _hc9[6];
  b97mv_ux_ss(p, 0.0040000000000000001, _t36, _hc9);
  double _hc10[6];
  lda_x_spin(p, _t23*_t8, 0.1e1, _hc10);
  double _hc11[6];
  b97mv_ux_ss(p, 0.0040000000000000001, _t39, _hc11);
  double _hc12[6];
  lda_x_spin(p, _t21*_t23, 0.1e1, _hc12);
  const double _t43 = _hc8[0]*params->c_x[4];
  const double _t44 = ((_hc11[0]) * (_hc11[0]))*params->c_x[2] + _hc11[0]*_t43 + _hc11[0]*params->c_x[1] + _hc8[0]*params->c_x[3] + params->c_x[0];
  const double _t46 = my_piecewise3(_t45, 0, _hc12[0]);
  const double _t47 = _t44*_t46;
  const double _t51 = _hc6[0]*params->c_x[4];
  const double _t52 = _hc6[0]*params->c_x[3] + ((_hc9[0]) * (_hc9[0]))*params->c_x[2] + _hc9[0]*_t51 + _hc9[0]*params->c_x[1] + params->c_x[0];
  const double _t54 = my_piecewise3(_t53, 0, _hc10[0]);
  const double _t55 = _t52*_t54;
  const double _t56 = ((_hc5[0]) * (_hc5[0]));
  const double _t57 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t58 = _t57*params->c_ss[3];
  const double _t59 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_ss[4];
  const double _t60 = _hc6[0]*params->c_ss[2] + _t56*_t58 + _t56*_t59 + _t56*params->c_ss[1] + params->c_ss[0];
  const double _t62 = my_piecewise3(_t61, 0, _hc0[0]*_t50);
  const double _t63 = ((_hc7[0]) * (_hc7[0]));
  const double _t64 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t65 = _t64*params->c_ss[3];
  const double _t66 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[4];
  const double _t67 = _hc8[0]*params->c_ss[2] + _t63*_t65 + _t63*_t66 + _t63*params->c_ss[1] + params->c_ss[0];
  const double _t69 = my_piecewise3(_t68, 0, _hc1[0]*_t42);
  const double _t70 = ((_hc3[0]) * (_hc3[0]));
  const double _t71 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_os[4];
  const double _t72 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[2] + _hc3[0]*params->c_os[1] + _hc4[0]*params->c_os[3] + _t70*_t71 + params->c_os[0];
  const double _t73 = -_hc2[0] + _t62 + _t69;
  const double _t74 = _t42*_t47 + _t50*_t55 + _t60*_t62 + _t67*_t69 - _t72*_t73;
  const double _t77 = 0.3e1*_t47;
  const double _t80 = 0.3e1*_t55;
  const double _t84 = _hc9[1]*_t34;
  const double _t85 = _hc6[3]*_t7*ta;
  const double _t88 = _hc9[0]*params->c_x[4];
  const double _t89 = _t49*_t54;
  const double _t91 = _hc5[0]*_hc5[1];
  const double _t92 = _t34*_t91;
  const double _t94 = 0.8e1*_t92;
  const double _t95 = ((_hc6[0]) * (_hc6[0]))*_t56;
  const double _t97 = _t56*_t57;
  const double _t99 = 0.6e1*_hc1[0];
  const double _t105 = _hc1[3]*_t104*_t41;
  const double _t106 = 0.6e1*my_piecewise3(_t68, 0, (0.1e1 / 0.12e2)*_t105*(_t103 + 0.3e1*my_piecewise3(_t19, 0, _t100*_t102)) + (0.1e1 / 0.12e2)*_t76*_t99);
  const double _t108 = _hc4[3]*ta;
  const double _t109 = ((_hc4[0]) * (_hc4[0]))*params->c_os[4];
  const double _t110 = 0.15e2*_t109*_t70;
  const double _t111 = _hc3[1]*_t26/_t29;
  const double _t112 = 0.2e1*_t111*params->c_os[1];
  const double _t115 = _t111*_t114;
  const double _t116 = 0.6e1*_t70*params->c_os[2];
  const double _t117 = _hc3[0]*_t71;
  const double _t118 = 0.4e1*_t117;
  const double _t119 = 0.2e1*_t73;
  const double _t120 = 0.6e1*_hc0[0];
  const double _t123 = _hc0[3]*_t104*_t49;
  const double _t124 = 0.6e1*my_piecewise3(_t61, 0, (0.1e1 / 0.12e2)*_t120*_t79 + (0.1e1 / 0.12e2)*_t123*(_t121 + 0.3e1*my_piecewise3(_t5, 0, _t122*(_t100 - _t113*_t9))));
  const double _t125 = _hc2[3]*_t23/(_t1 * POW_1_3(_t1));
  const double _t126 = 0.6e1*_hc2[1]*_t2;
  const double _t131 = _hc11[1]*_t37;
  const double _t132 = _hc8[3]*_t20*tb;
  const double _t133 = _hc11[0]*params->c_x[4];
  const double _t134 = _t41*_t46;
  const double _t135 = _hc7[0]*_hc7[1];
  const double _t136 = _t135*_t37;
  const double _t137 = 0.8e1*_t136;
  const double _t138 = ((_hc8[0]) * (_hc8[0]))*_t63;
  const double _t139 = _t63*_t64;
  const double _t140 = 0.6e1*my_piecewise3(_t61, 0, (0.1e1 / 0.12e2)*_t120*_t128 + (0.1e1 / 0.12e2)*_t123*(_t121 + 0.3e1*my_piecewise3(_t5, 0, _t100*_t122)));
  const double _t141 = _hc4[1]*tb;
  const double _t144 = _t111*_t143;
  const double _t145 = 0.6e1*my_piecewise3(_t68, 0, (0.1e1 / 0.12e2)*_t105*(_t103 + 0.3e1*my_piecewise3(_t19, 0, _t102*(_t100 - _t142*_t9))) + (0.1e1 / 0.12e2)*_t129*_t99);
  const double _t148 = 0.3e1*_t70;
  const double _t149 = (0.1e1 / 0.4e1)*_t111*_t73*(0.2e1*_t117 + _t148*params->c_os[2] + params->c_os[1]);
  const double _t153 = _t73*(_t109*_t148 + params->c_os[3]);

  const double zk = _t74;
  const double dF_dna = _t127*(_t106*_t67 + _t119*_t27*(_t107*_t108 + _t108*_t110 + _t112*_t114 + _t115*_t116 + _t115*_t118) + _t124*_t60 + 0.3e1*_t49*_t52*my_piecewise3(_t53, 0, -_hc10[3]*_t35*_t81) - 0.2e1*_t62*_t82*(_t58*_t94 + _t59*_t94 + _t85*_t93 + _t85*_t95*_t96 + _t85*_t97*_t98 + _t90*_t92) - _t72*(_t106 + _t124 + _t125 - _t126*(0.1e1 - _t25)) + _t76*_t77 + _t79*_t80 - _t82*_t89*(_hc9[0]*_t84*_t87 + 0.4e1*_t51*_t84 + _t83*_t84 + _t85*_t86 + 0.5e1*_t85*_t88)) + _t74;
  const double dF_dnb = _t127*(_t119*_t28*(_t107*_t141 + _t110*_t141 + _t112*_t143 + _t116*_t144 + _t118*_t144) + _t128*_t80 + _t129*_t77 - _t130*_t134*(_hc11[0]*_t131*_t87 + 0.4e1*_t131*_t43 + _t131*_t83 + 0.5e1*_t132*_t133 + _t132*_t86) - 0.2e1*_t130*_t69*(_t132*_t138*_t96 + _t132*_t139*_t98 + _t132*_t93 + _t136*_t90 + _t137*_t65 + _t137*_t66) + _t140*_t60 + _t145*_t67 + 0.3e1*_t41*_t44*my_piecewise3(_t45, 0, -_hc12[3]*_t38*_t81) - _t72*(_t125 + _t126*(_t25 + 0.1e1) + _t140 + _t145)) + _t74;
  const double dF_dgaa = _t1*_t35*((0.1e1 / 0.4e1)*_hc9[1]*_t146*_t89*(_hc9[0]*_t147 + _t51 + params->c_x[1]) + _t146*_t62*_t91*(_t58 + _t59 + params->c_ss[1]) - _t149*_t35);
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*_t38*((0.1e1 / 0.4e1)*_hc11[1]*_t134*_t150*(_hc11[0]*_t147 + _t43 + params->c_x[1]) + _t135*_t150*_t69*(_t65 + _t66 + params->c_ss[1]) - _t149*_t38);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*_t30*(-_hc4[3]*_t153 + _hc6[3]*_t50*_t54*(_t88 + params->c_x[3]) + _hc6[3]*_t62*(_t151*_t95 + _t152*_t97 + params->c_ss[2]));
  const double dF_dtb = _t1*_t32*(-_hc4[1]*_t153 + _hc8[3]*_t42*_t46*(_t133 + params->c_x[3]) + _hc8[3]*_t69*(_t138*_t151 + _t139*_t152 + params->c_ss[2]));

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
  mgga_xc_b97_mv_params *params;

  assert(p->params != NULL);
  params = (mgga_xc_b97_mv_params *)(p->params);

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
  const double _t6 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t7 = (0.1e1 / (POW_1_3(na)));
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = POW_1_3(_t1);
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10*_t9;
  const double _t12 = my_piecewise3(_t5, _t6, _t11*_t8);
  const double _t13 = (0.1e1 / (_t9));
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = (0.1e1 / (M_CBRTPI));
  const double _t16 = POW_1_3(0.12e2)*_t15;
  const double _t17 = _t14*_t16;
  const double _t18 = 0.2e1*nb;
  const double _t19 = -_t2*(-_t18 + _t4) <= 0;
  const double _t20 = (0.1e1 / (POW_1_3(nb)));
  const double _t21 = (0.1e1 / 0.2e1)*_t20;
  const double _t22 = my_piecewise3(_t19, _t6, _t11*_t21);
  const double _t23 = POW_1_3(0.6e1)*_t15;
  const double _t24 = -nb;
  const double _t25 = _t24 + na;
  const double _t26 = _t2*_t25;
  const double _t27 = M_SQRT2;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = _t28*gaa;
  const double _t30 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t31 = _t30*gbb;
  const double _t32 = _t29 + _t31;
  const double _t33 = sqrt(_t32);
  const double _t34 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t35 = _t34*ta;
  const double _t36 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t37 = _t36*tb;
  const double _t38 = sqrt(gaa);
  const double _t39 = (0.1e1 / (na * POW_1_3(na)));
  const double _t40 = _t38*_t39;
  const double _t41 = sqrt(gbb);
  const double _t42 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t43 = _t41*_t42;
  const double _t44 = _t18*_t2;
  const double _t45 = my_piecewise3(_t19, p->zeta_threshold, _t44);
  const double _t46 = (0.1e1 / 0.2e1)*_t45;
  const double _t49 = -_t24 - p->dens_threshold <= 0;
  const double _t52 = _t2*_t3;
  const double _t53 = my_piecewise3(_t5, p->zeta_threshold, _t52);
  const double _t54 = (0.1e1 / 0.2e1)*_t53;
  const double _t57 = -p->dens_threshold + na <= 0;
  const double _t65 = _t52 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t72 = _t44 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t79 = (0.1e1 / (_t1 * _t1));
  const double _t80 = my_piecewise3(_t19, 0, -_t18*_t79);
  const double _t82 = _t2*na - 0.1e1;
  const double _t83 = 0.2e1*_t2;
  const double _t84 = my_piecewise3(_t5, 0, -_t82*_t83);
  const double _t86 = (0.1e1 / 0.6e1)*_t23;
  const double _t91 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t93 = 0.4e1*_t38;
  const double _t95 = 0.5e1*params->c_x[3];
  const double _t98 = 0.8e1*params->c_x[2];
  const double _t108 = 0.8e1*_t38;
  const double _t109 = 0.5e1*params->c_ss[2];
  const double _t113 = 0.15e2*params->c_ss[3];
  const double _t116 = 0.20e2*params->c_ss[4];
  const double _t120 = _t13*_t16;
  const double _t122 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t123 = (0.1e1 / 0.6e1)*_t10;
  const double _t124 = _t123*_t20;
  const double _t125 = my_piecewise3(_t19, 0, _t122*_t124);
  const double _t126 = 0.3e1*_t125;
  const double _t127 = -_t2*_t22;
  const double _t128 = _t126 + _t127;
  const double _t129 = _t128*_t45;
  const double _t133 = 0.5e1*params->c_os[3];
  const double _t139 = (0.1e1 / (na));
  const double _t140 = _t139*gaa;
  const double _t141 = (0.1e1 / (_t33));
  const double _t147 = 0.6e1*params->c_os[2];
  const double _t155 = -_t12*_t2;
  const double _t156 = _t123*_t7;
  const double _t157 = my_piecewise3(_t5, 0, _t156*(_t122 - _t139*_t9));
  const double _t158 = 0.3e1*_t157;
  const double _t159 = _t155 + _t158;
  const double _t160 = _t159*_t53;
  const double _t164 = _t23/(_t1 * POW_1_3(_t1));
  const double _t166 = _t26 - 0.1e1;
  const double _t167 = -_t166;
  const double _t168 = 0.6e1*_t2;
  const double _t172 = (0.1e1 / 0.6e1)*_t1;
  const double _t173 = my_piecewise3(_t5, 0, -_t3*_t79);
  const double _t175 = _t2*nb - 0.1e1;
  const double _t176 = my_piecewise3(_t19, 0, -_t175*_t83);
  const double _t182 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t184 = 0.4e1*_t41;
  const double _t197 = 0.8e1*_t41;
  const double _t205 = my_piecewise3(_t5, 0, _t122*_t156);
  const double _t206 = 0.3e1*_t205;
  const double _t207 = _t155 + _t206;
  const double _t213 = (0.1e1 / (nb));
  const double _t214 = _t213*gbb;
  const double _t216 = my_piecewise3(_t19, 0, _t124*(_t122 - _t213*_t9));
  const double _t217 = 0.3e1*_t216;
  const double _t218 = _t127 + _t217;
  const double _t222 = _t26 + 0.1e1;
  const double _t225 = 0.2e1*params->c_x[2];
  const double _t227 = (0.1e1 / (_t38));
  const double _t242 = _t1*_t39;
  const double _t244 = (0.1e1 / (_t41));
  const double _t253 = _t1*_t42;
  const double _t258 = 0.3e1*params->c_ss[3];
  const double _t260 = 0.4e1*params->c_ss[4];
  const double _t269 = _t1*_t34;
  const double _t280 = _t1*_t36;
  const double _t285 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t286 = 0.4e1*_t285;
  const double _t287 = my_piecewise3(_t19, 0, _t286*nb);
  const double _t289 = 0.4e1*_t79;
  const double _t290 = my_piecewise3(_t5, 0, _t289*_t82);
  const double _t293 = (0.1e1 / 0.36e2)*_t23;
  const double _t297 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t299 = 0.40e2*params->c_x[3];
  const double _t301 = gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t302 = 0.16e2*_t301;
  const double _t304 = 0.32e2*_t301;
  const double _t305 = _t304*params->c_x[2];
  const double _t307 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t308 = (ta * ta);
  const double _t309 = 0.25e2*_t308;
  const double _t310 = _t307*_t309;
  const double _t312 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t313 = _t312*_t38;
  const double _t314 = 0.28e2*_t313;
  const double _t316 = 0.56e2*params->c_x[2];
  const double _t317 = 0.40e2*params->c_x[4];
  const double _t321 = 0.40e2*params->c_ss[2];
  const double _t327 = 0.56e2*_t313;
  const double _t335 = _t307*_t308;
  const double _t336 = 0.150e3*params->c_ss[3];
  const double _t340 = 0.240e3*params->c_ss[3];
  const double _t341 = 0.320e3*params->c_ss[4];
  const double _t343 = 0.300e3*params->c_ss[4];
  const double _t345 = 0.40e2*params->c_os[3];
  const double _t349 = _t308*_t34;
  const double _t353 = (0.1e1 / (_t32));
  const double _t357 = _t297*(gaa * gaa);
  const double _t359 = pow(_t32, -0.3e1 / 0.2e1);
  const double _t383 = 0.6e1*_t80;
  const double _t385 = POW_1_3(0.18e2)*_t122/(M_CBRTPI * M_CBRTPI);
  const double _t388 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t389 = (0.1e1 / 0.9e1)*_t10;
  const double _t390 = _t20*_t389;
  const double _t391 = _t22*_t289;
  const double _t397 = _t12*_t289;
  const double _t398 = _t389*_t7;
  const double _t406 = _t167*_t168;
  const double _t407 = (0.1e1 / 0.36e2)*_t1;
  const double _t412 = 0.2e1*_t79;
  const double _t413 = my_piecewise3(_t19, 0, _t412*(_t44 - 0.1e1));
  const double _t414 = my_piecewise3(_t5, 0, _t412*(_t52 - 0.1e1));
  const double _t415 = 0.6e1*_t173;
  const double _t419 = ta*tb;
  const double _t420 = _t140*_t214;
  const double _t426 = (0.1e1 / 0.18e2)*_t10*_t122;
  const double _t430 = _t168*_t222;
  const double _t433 = my_piecewise3(_t5, 0, _t286*na);
  const double _t434 = my_piecewise3(_t19, 0, _t175*_t289);
  const double _t437 = gbb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t438 = 0.16e2*_t437;
  const double _t439 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t441 = 0.32e2*_t437;
  const double _t442 = _t441*params->c_x[2];
  const double _t445 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t446 = _t41*_t445;
  const double _t447 = 0.28e2*_t446;
  const double _t449 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t450 = (tb * tb);
  const double _t451 = 0.25e2*_t450;
  const double _t452 = _t449*_t451;
  const double _t462 = 0.56e2*_t446;
  const double _t470 = _t449*_t450;
  const double _t478 = _t36*_t450;
  const double _t479 = _t439*(gbb * gbb);
  const double _t484 = 0.6e1*_t176;
  const double _t487 = 0.4e1*_t297;
  const double _t488 = _t297*_t98;
  const double _t489 = _t227*_t91;
  const double _t490 = 0.4e1*_t489;
  const double _t491 = (0.1e1 / (na * na * na * na));
  const double _t492 = _t491*params->c_x[4];
  const double _t509 = (0.1e1 / 0.24e2)*_t1;
  const double _t514 = 0.4e1*_t439;
  const double _t515 = _t439*_t98;
  const double _t516 = _t182*_t244;
  const double _t517 = 0.4e1*_t516;
  const double _t518 = (0.1e1 / (nb * nb * nb * nb));
  const double _t519 = _t518*params->c_x[4];
  const double _t526 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t527 = _t526*ta;
  const double _t529 = 0.5e1*_t527;
  const double _t530 = 0.30e2*params->c_ss[3];
  const double _t531 = 0.24e2*params->c_ss[3];
  const double _t534 = 0.32e2*params->c_ss[4];
  const double _t535 = 0.60e2*params->c_ss[4];
  const double _t548 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t549 = _t548*tb;
  const double _t551 = 0.5e1*_t549;
  const double _t554 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t555 = _t39/gaa;
  const double _t560 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t561 = _t42/gbb;
  const double _t565 = (0.1e1 / (na * na * na));
  const double _t569 = (0.1e1 / (nb * nb * nb));
  const double _t570 = 0.6e1*params->c_ss[3];
  const double _t571 = 0.12e2*params->c_ss[4];
  double _hc0[6];
  f_pw(p, _t12*_t17, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t17*_t22, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, _t14*_t23, _t26, _hc2);
  double _hc3[6];
  b97mv_ux_os(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*_t27*_t33, _hc3);
  double _hc4[6];
  b97mv_wx_os(p, _t35, _t37, _hc4);
  double _hc5[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t40, _hc5);
  double _hc6[6];
  b97mv_wx_ss(p, _t35, 0, _hc6);
  double _hc7[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t43, _hc7);
  double _hc8[6];
  b97mv_wx_ss(p, _t37, 0, _hc8);
  double _hc9[6];
  b97mv_ux_ss(p, 0.0040000000000000001, _t40, _hc9);
  double _hc10[6];
  lda_x_spin(p, _t23*_t8, 0.1e1, _hc10);
  double _hc11[6];
  b97mv_ux_ss(p, 0.0040000000000000001, _t43, _hc11);
  double _hc12[6];
  lda_x_spin(p, _t21*_t23, 0.1e1, _hc12);
  const double _t47 = _hc8[0]*params->c_x[4];
  const double _t48 = ((_hc11[0]) * (_hc11[0]))*params->c_x[2] + _hc11[0]*_t47 + _hc11[0]*params->c_x[1] + _hc8[0]*params->c_x[3] + params->c_x[0];
  const double _t50 = my_piecewise3(_t49, 0, _hc12[0]);
  const double _t51 = _t48*_t50;
  const double _t55 = _hc6[0]*params->c_x[4];
  const double _t56 = _hc6[0]*params->c_x[3] + ((_hc9[0]) * (_hc9[0]))*params->c_x[2] + _hc9[0]*_t55 + _hc9[0]*params->c_x[1] + params->c_x[0];
  const double _t58 = my_piecewise3(_t57, 0, _hc10[0]);
  const double _t59 = _t56*_t58;
  const double _t60 = ((_hc5[0]) * (_hc5[0]));
  const double _t61 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t62 = _t61*params->c_ss[3];
  const double _t63 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_ss[4];
  const double _t64 = _hc6[0]*params->c_ss[2] + _t60*_t62 + _t60*_t63 + _t60*params->c_ss[1] + params->c_ss[0];
  const double _t66 = my_piecewise3(_t65, 0, _hc0[0]*_t54);
  const double _t67 = ((_hc7[0]) * (_hc7[0]));
  const double _t68 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t69 = _t68*params->c_ss[3];
  const double _t70 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[4];
  const double _t71 = _hc8[0]*params->c_ss[2] + _t67*_t69 + _t67*_t70 + _t67*params->c_ss[1] + params->c_ss[0];
  const double _t73 = my_piecewise3(_t72, 0, _hc1[0]*_t46);
  const double _t74 = ((_hc3[0]) * (_hc3[0]));
  const double _t75 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_os[4];
  const double _t76 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[2] + _hc3[0]*params->c_os[1] + _hc4[0]*params->c_os[3] + _t74*_t75 + params->c_os[0];
  const double _t77 = -_hc2[0] + _t66 + _t73;
  const double _t78 = _t46*_t51 + _t54*_t59 + _t64*_t66 + _t71*_t73 - _t76*_t77;
  const double _t81 = _t51*_t80;
  const double _t85 = _t59*_t84;
  const double _t87 = my_piecewise3(_t57, 0, -_hc10[3]*_t39*_t86);
  const double _t88 = _t53*_t56;
  const double _t89 = _t87*_t88;
  const double _t90 = _t53*_t58;
  const double _t92 = _hc9[1]*params->c_x[1];
  const double _t94 = _hc9[1]*_t55;
  const double _t96 = _hc6[3]*ta;
  const double _t97 = _t7*_t96;
  const double _t99 = _hc9[1]*_t38;
  const double _t100 = _hc9[0]*_t99;
  const double _t101 = _hc9[0]*params->c_x[4];
  const double _t102 = 0.5e1*_t101;
  const double _t103 = _t91*(_t100*_t98 + _t102*_t97 + _t92*_t93 + _t93*_t94 + _t95*_t97);
  const double _t104 = _t103*_t90;
  const double _t105 = 0.2e1*_t66;
  const double _t106 = _hc5[0]*_hc5[1];
  const double _t107 = _t106*params->c_ss[1];
  const double _t110 = _t106*_t108;
  const double _t111 = ((_hc6[0]) * (_hc6[0]));
  const double _t112 = _t111*_t60;
  const double _t114 = _t112*_t113;
  const double _t115 = _t60*_t61;
  const double _t117 = _t115*_t116;
  const double _t118 = _t91*(_t107*_t108 + _t109*_t97 + _t110*_t62 + _t110*_t63 + _t114*_t97 + _t117*_t97);
  const double _t119 = 0.6e1*_hc1[0];
  const double _t121 = _hc1[3]*_t120;
  const double _t130 = my_piecewise3(_t72, 0, (0.1e1 / 0.12e2)*_t119*_t80 + (0.1e1 / 0.12e2)*_t121*_t129);
  const double _t131 = 0.6e1*_t130;
  const double _t132 = 0.2e1*_t77;
  const double _t134 = _hc4[3]*_t133;
  const double _t135 = _hc4[3]*ta;
  const double _t136 = ((_hc4[0]) * (_hc4[0]))*params->c_os[4];
  const double _t137 = _t136*_t74;
  const double _t138 = 0.15e2*_t137;
  const double _t142 = _hc3[1]*_t27;
  const double _t143 = _t142*params->c_os[1];
  const double _t144 = _t141*_t143;
  const double _t145 = 0.2e1*_t144;
  const double _t146 = _t141*_t142;
  const double _t148 = _t147*_t74;
  const double _t149 = _t146*_t148;
  const double _t150 = _hc3[0]*_t75;
  const double _t151 = _t146*_t150;
  const double _t152 = 0.4e1*_t151;
  const double _t153 = _t28*(_t134*ta + _t135*_t138 + _t140*_t145 + _t140*_t149 + _t140*_t152);
  const double _t154 = 0.6e1*_hc0[0];
  const double _t161 = _hc0[3]*_t120;
  const double _t162 = my_piecewise3(_t65, 0, (0.1e1 / 0.12e2)*_t154*_t84 + (0.1e1 / 0.12e2)*_t160*_t161);
  const double _t163 = 0.6e1*_t162;
  const double _t165 = _hc2[3]*_t164;
  const double _t169 = _hc2[1]*_t168;
  const double _t170 = _t131 + _t163 + _t165 - _t167*_t169;
  const double _t171 = _t170*_t76;
  const double _t174 = _t173*_t59;
  const double _t177 = _t176*_t51;
  const double _t178 = my_piecewise3(_t49, 0, -_hc12[3]*_t42*_t86);
  const double _t179 = _t178*_t48;
  const double _t180 = _t179*_t45;
  const double _t181 = _t45*_t50;
  const double _t183 = _hc11[1]*params->c_x[1];
  const double _t185 = _hc11[1]*_t41;
  const double _t186 = _hc11[0]*_t185;
  const double _t187 = _hc11[1]*_t47;
  const double _t188 = _hc8[3]*tb;
  const double _t189 = _t188*_t20;
  const double _t190 = _hc11[0]*params->c_x[4];
  const double _t191 = 0.5e1*_t190;
  const double _t192 = _t182*(_t183*_t184 + _t184*_t187 + _t186*_t98 + _t189*_t191 + _t189*_t95);
  const double _t193 = _t181*_t192;
  const double _t194 = 0.2e1*_t73;
  const double _t195 = _hc7[0]*_hc7[1];
  const double _t196 = _t195*params->c_ss[1];
  const double _t198 = _t195*_t197;
  const double _t199 = ((_hc8[0]) * (_hc8[0]));
  const double _t200 = _t199*_t67;
  const double _t201 = _t113*_t200;
  const double _t202 = _t67*_t68;
  const double _t203 = _t116*_t202;
  const double _t204 = _t182*(_t109*_t189 + _t189*_t201 + _t189*_t203 + _t196*_t197 + _t198*_t69 + _t198*_t70);
  const double _t208 = _t161*_t53;
  const double _t209 = my_piecewise3(_t65, 0, (0.1e1 / 0.12e2)*_t154*_t173 + (0.1e1 / 0.12e2)*_t207*_t208);
  const double _t210 = 0.6e1*_t209;
  const double _t211 = _hc4[1]*_t133;
  const double _t212 = _hc4[1]*tb;
  const double _t215 = _t30*(_t138*_t212 + _t145*_t214 + _t149*_t214 + _t152*_t214 + _t211*tb);
  const double _t219 = _t121*_t45;
  const double _t220 = my_piecewise3(_t72, 0, (0.1e1 / 0.12e2)*_t119*_t176 + (0.1e1 / 0.12e2)*_t218*_t219);
  const double _t221 = 0.6e1*_t220;
  const double _t223 = _t165 + _t169*_t222 + _t210 + _t221;
  const double _t224 = _t223*_t76;
  const double _t226 = _hc9[0]*_t225;
  const double _t228 = _hc9[1]*_t227;
  const double _t229 = _t228*(_t226 + _t55 + params->c_x[1]);
  const double _t230 = (0.1e1 / 0.4e1)*_t90;
  const double _t231 = _t229*_t230;
  const double _t232 = _t106*_t227;
  const double _t233 = _t232*(_t62 + _t63 + params->c_ss[1]);
  const double _t234 = _t233*_t66;
  const double _t235 = 0.3e1*_t74;
  const double _t236 = _t235*params->c_os[2];
  const double _t237 = 0.2e1*_t75;
  const double _t238 = _hc3[0]*_t237;
  const double _t239 = _t146*(_t236 + _t238 + params->c_os[1]);
  const double _t240 = (0.1e1 / 0.4e1)*_t239*_t77;
  const double _t241 = _t231 + _t234 - _t240*_t39;
  const double _t243 = _hc11[0]*_t225;
  const double _t245 = _hc11[1]*_t244;
  const double _t246 = _t245*(_t243 + _t47 + params->c_x[1]);
  const double _t247 = (0.1e1 / 0.4e1)*_t181;
  const double _t248 = _t246*_t247;
  const double _t249 = _t195*_t244;
  const double _t250 = _t249*(_t69 + _t70 + params->c_ss[1]);
  const double _t251 = _t250*_t73;
  const double _t252 = -_t240*_t42 + _t248 + _t251;
  const double _t254 = _t101 + params->c_x[3];
  const double _t255 = _hc6[3]*_t254;
  const double _t256 = _t255*_t58;
  const double _t257 = _t256*_t54;
  const double _t259 = _t112*_t258;
  const double _t261 = _t115*_t260;
  const double _t262 = _hc6[3]*(_t259 + _t261 + params->c_ss[2]);
  const double _t263 = _t262*_t66;
  const double _t264 = _t136*_t235;
  const double _t265 = _t264 + params->c_os[3];
  const double _t266 = _t265*_t77;
  const double _t267 = _hc4[3]*_t266;
  const double _t268 = _t257 + _t263 - _t267;
  const double _t270 = _t190 + params->c_x[3];
  const double _t271 = _hc8[3]*_t270;
  const double _t272 = _t271*_t50;
  const double _t273 = _t272*_t46;
  const double _t274 = _t200*_t258;
  const double _t275 = _t202*_t260;
  const double _t276 = _hc8[3]*(_t274 + _t275 + params->c_ss[2]);
  const double _t277 = _t276*_t73;
  const double _t278 = _hc4[1]*_t266;
  const double _t279 = _t273 + _t277 - _t278;
  const double _t281 = _t118*_t66;
  const double _t282 = _t130*_t71;
  const double _t283 = _t153*_t77;
  const double _t284 = _t162*_t64;
  const double _t288 = 0.18e2*_t51;
  const double _t291 = 0.18e2*_t59;
  const double _t292 = _t56*_t87;
  const double _t294 = 0.12e2*_t103;
  const double _t295 = _t58*_t84;
  const double _t296 = _t53*_t87;
  const double _t298 = _t297*_t96;
  const double _t300 = _hc9[2]*params->c_x[1];
  const double _t303 = _hc9[2]*_t55;
  const double _t306 = _hc9[0]*_hc9[2];
  const double _t311 = _hc6[5]*_t310;
  const double _t315 = ((_hc9[1]) * (_hc9[1]));
  const double _t318 = _t96/pow(na, 0.5e1);
  const double _t319 = 0.2e1*_t90;
  const double _t320 = 0.24e2*_t162;
  const double _t322 = _hc5[0]*_hc5[2];
  const double _t323 = _t322*params->c_ss[1];
  const double _t324 = ((_hc5[1]) * (_hc5[1]));
  const double _t325 = _t324*params->c_ss[1];
  const double _t326 = _hc6[5]*params->c_ss[2];
  const double _t328 = _t304*_t322;
  const double _t329 = _t304*_t324;
  const double _t330 = _t106*_t327;
  const double _t331 = _t112*params->c_ss[3];
  const double _t332 = _t115*params->c_ss[4];
  const double _t333 = ((_hc6[3]) * (_hc6[3]));
  const double _t334 = _hc6[0]*_t333*_t60;
  const double _t337 = _hc6[5]*_t335;
  const double _t338 = _t106*_t38;
  const double _t339 = _t318*_t338;
  const double _t342 = _t112*_t333;
  const double _t344 = 0.4e1*_t66;
  const double _t346 = _hc4[5]*params->c_os[3];
  const double _t347 = 0.120e3*_t137;
  const double _t348 = ((_hc4[3]) * (_hc4[3]));
  const double _t350 = _hc4[0]*_t74*params->c_os[4];
  const double _t351 = 0.150e3*_t350;
  const double _t352 = 0.75e2*_t137;
  const double _t354 = _hc3[2]*_t353;
  const double _t355 = _t354*params->c_os[1];
  const double _t356 = 0.8e1*_t355;
  const double _t358 = 0.22e2*_t144;
  const double _t360 = _t143*_t359;
  const double _t361 = 0.8e1*_t360;
  const double _t362 = ((_hc3[1]) * (_hc3[1]))*_t353;
  const double _t363 = _hc3[0]*_t362;
  const double _t364 = _t363*params->c_os[2];
  const double _t365 = 0.48e2*_t364;
  const double _t366 = _t354*_t357;
  const double _t367 = _t74*params->c_os[2];
  const double _t368 = 0.24e2*_t367;
  const double _t369 = _t140*_t146;
  const double _t370 = 0.66e2*_t367;
  const double _t371 = 0.16e2*_t150;
  const double _t372 = _t362*_t75;
  const double _t373 = 0.16e2*_t372;
  const double _t374 = 0.44e2*_t151;
  const double _t375 = _t142*_t359;
  const double _t376 = _t357*_t375;
  const double _t377 = _hc3[0]*_t136;
  const double _t378 = _t146*_t377;
  const double _t379 = 0.120e3*_t378;
  const double _t380 = 0.4e1*_t77;
  const double _t381 = _t297*_t380;
  const double _t382 = 0.18e2*_hc1[0];
  const double _t384 = _t121*_t128;
  const double _t386 = _hc1[5]*_t385;
  const double _t387 = _t386*_t45;
  const double _t392 = 0.36e2*my_piecewise3(_t72, 0, (0.1e1 / 0.36e2)*(_t128 * _t128)*_t387 + (0.1e1 / 0.36e2)*_t219*(-_t125*_t168 + _t391 + 0.9e1*my_piecewise3(_t19, 0, -_t388*_t390)) + (0.1e1 / 0.36e2)*_t287*_t382 + (0.1e1 / 0.36e2)*_t383*_t384);
  const double _t393 = 0.18e2*_hc0[0];
  const double _t394 = _hc0[5]*_t385;
  const double _t395 = _t394*_t53;
  const double _t396 = _t161*_t84;
  const double _t399 = 0.36e2*my_piecewise3(_t65, 0, (0.1e1 / 0.36e2)*(_t159 * _t159)*_t395 + (0.1e1 / 0.6e1)*_t159*_t396 + (0.1e1 / 0.36e2)*_t208*(-_t157*_t168 + _t397 + 0.9e1*my_piecewise3(_t5, 0, _t398*(-_t122*_t139 - _t388 + 0.2e1*_t9/(na * na)))) + (0.1e1 / 0.36e2)*_t290*_t393);
  const double _t400 = 0.8e1*_hc2[3]*_t23/(_t1 * _t1 * POW_1_3(_t1));
  const double _t401 = 0.72e2*_hc2[1];
  const double _t402 = _t401*_t79;
  const double _t403 = _hc2[5]*_t164;
  const double _t404 = _hc2[4]*_t168;
  const double _t405 = _hc2[4]*_t164;
  const double _t408 = _t204*_t73;
  const double _t409 = _t209*_t64;
  const double _t410 = _t215*_t77;
  const double _t411 = _t220*_t71;
  const double _t416 = _t415*_t58;
  const double _t417 = _t192*_t50;
  const double _t418 = _hc4[4]*params->c_os[3];
  const double _t421 = _t368*_t420;
  const double _t422 = _t371*_t420;
  const double _t423 = 0.60e2*_t377;
  const double _t424 = _t146*_t214;
  const double _t425 = _t28*_t380;
  const double _t427 = 0.36e2*my_piecewise3(_t65, 0, (0.1e1 / 0.12e2)*_t159*_t161*_t173 + (0.1e1 / 0.36e2)*_t160*_t207*_t394 + (0.1e1 / 0.12e2)*_t207*_t396 + (0.1e1 / 0.36e2)*_t208*(-_t158*_t2 - _t2*_t206 + _t397 + 0.9e1*my_piecewise3(_t5, 0, -_t426*_t7*(_t139 + _t83))) + (0.1e1 / 0.36e2)*_t393*_t414);
  const double _t428 = _t121*_t218;
  const double _t429 = 0.36e2*my_piecewise3(_t72, 0, (0.1e1 / 0.36e2)*_t129*_t218*_t386 + (0.1e1 / 0.12e2)*_t176*_t384 + (0.1e1 / 0.36e2)*_t219*(-_t126*_t2 - _t2*_t217 + _t391 + 0.9e1*my_piecewise3(_t19, 0, -_t20*_t426*(_t213 + _t83))) + (0.1e1 / 0.36e2)*_t382*_t413 + (0.1e1 / 0.12e2)*_t428*_t80);
  const double _t431 = _hc2[2]*_t430 + _t405;
  const double _t432 = _t164*(_t222*_t404 + _t403) + _t400;
  const double _t435 = _t178*_t45;
  const double _t436 = _hc11[2]*params->c_x[1];
  const double _t440 = _t188*_t439;
  const double _t443 = _hc11[0]*_hc11[2];
  const double _t444 = _hc11[2]*_t47;
  const double _t448 = ((_hc11[1]) * (_hc11[1]));
  const double _t453 = _hc8[5]*_t452;
  const double _t454 = _t188/pow(nb, 0.5e1);
  const double _t455 = 0.2e1*_t181;
  const double _t456 = 0.24e2*_t220;
  const double _t457 = _hc7[0]*_hc7[2];
  const double _t458 = _t457*params->c_ss[1];
  const double _t459 = ((_hc7[1]) * (_hc7[1]));
  const double _t460 = _t459*params->c_ss[1];
  const double _t461 = _hc8[5]*params->c_ss[2];
  const double _t463 = _t441*_t457;
  const double _t464 = _t441*_t459;
  const double _t465 = _t195*_t462;
  const double _t466 = _t200*params->c_ss[3];
  const double _t467 = _t202*params->c_ss[4];
  const double _t468 = ((_hc8[3]) * (_hc8[3]));
  const double _t469 = _hc8[0]*_t468*_t67;
  const double _t471 = _hc8[5]*_t470;
  const double _t472 = _t195*_t41;
  const double _t473 = _t454*_t472;
  const double _t474 = _t200*_t468;
  const double _t475 = 0.4e1*_t73;
  const double _t476 = _hc4[2]*params->c_os[3];
  const double _t477 = ((_hc4[1]) * (_hc4[1]));
  const double _t480 = _t368*_t479;
  const double _t481 = _t371*_t479;
  const double _t482 = _t380*_t439;
  const double _t483 = 0.36e2*my_piecewise3(_t65, 0, (0.1e1 / 0.36e2)*_t161*_t207*_t415 + (0.1e1 / 0.36e2)*(_t207 * _t207)*_t395 + (0.1e1 / 0.36e2)*_t208*(-_t168*_t205 + _t397 + 0.9e1*my_piecewise3(_t5, 0, -_t388*_t398)) + (0.1e1 / 0.36e2)*_t393*_t433);
  const double _t485 = 0.36e2*my_piecewise3(_t72, 0, (0.1e1 / 0.36e2)*(_t218 * _t218)*_t387 + (0.1e1 / 0.36e2)*_t219*(-_t168*_t216 + _t391 + 0.9e1*my_piecewise3(_t19, 0, _t390*(-_t122*_t213 - _t388 + 0.2e1*_t9/(nb * nb)))) + (0.1e1 / 0.36e2)*_t382*_t434 + (0.1e1 / 0.36e2)*_t428*_t484);
  const double _t486 = 0.6e1*_t229*_t39;
  const double _t493 = _t322*_t487;
  const double _t494 = _t324*_t487;
  const double _t495 = 0.4e1*_t232*_t91;
  const double _t496 = _t232*_t491*_t96;
  const double _t497 = 0.2e1*_t355;
  const double _t498 = 0.2e1*_t360;
  const double _t499 = 0.4e1*_t372;
  const double _t500 = _t29*_t354;
  const double _t501 = 0.12e2*_t364;
  const double _t502 = _t148*_t375;
  const double _t503 = 0.4e1*_t150;
  const double _t504 = _t375*_t503;
  const double _t505 = 0.15e2*_t378;
  const double _t506 = 0.12e2*_t146;
  const double _t507 = 0.4e1*_t144 + 0.8e1*_t151 + _t367*_t506;
  const double _t508 = _t170*_t239;
  const double _t510 = _t246*_t50;
  const double _t511 = _t148*_t354;
  const double _t512 = _t354*_t503;
  const double _t513 = _t223*_t239;
  const double _t520 = _t457*_t514;
  const double _t521 = _t459*_t514;
  const double _t522 = 0.4e1*_t182*_t249;
  const double _t523 = _t188*_t249*_t518;
  const double _t524 = 0.3e1*_t256;
  const double _t525 = _hc6[3]*_t28;
  const double _t528 = _hc6[5]*_t527;
  const double _t532 = _hc6[3]*_t111;
  const double _t533 = _t338*_t491;
  const double _t536 = 0.30e2*_t350;
  const double _t537 = _t377*_t506;
  const double _t538 = _hc4[3]*_t537;
  const double _t539 = _t132*_t28;
  const double _t540 = _t170*_t265;
  const double _t541 = 0.3e1*_t272;
  const double _t542 = 0.5e1*_t418;
  const double _t543 = _hc4[4]*_t138;
  const double _t544 = _hc4[1]*_t537;
  const double _t545 = _t132*_t30;
  const double _t546 = _t223*_t265;
  const double _t547 = _hc8[3]*_t30;
  const double _t550 = _hc8[5]*_t549;
  const double _t552 = _hc8[3]*_t199;
  const double _t553 = _t472*_t518;
  const double _t556 = _t106*_t554;
  const double _t557 = _t322*_t555;
  const double _t558 = _t324*_t555;
  const double _t559 = _t77*(_t147*_t363 + _t236*_t354 - _t236*_t375 + _t237*_t362 + _t238*_t354 - _t238*_t375 + _t355 - _t360);
  const double _t562 = _t195*_t560;
  const double _t563 = _t457*_t561;
  const double _t564 = _t459*_t561;
  const double _t566 = (0.3e1 / 0.2e1)*_t378*_t77;
  const double _t567 = _hc4[1]*_t566;
  const double _t568 = _t269*_t77;
  const double _t572 = 0.6e1*_t350;

  const double zk = _t78;
  const double dF_dna = _t172*(-_t104 - _t105*_t118 + _t131*_t71 + _t132*_t153 + _t163*_t64 - _t171 + 0.3e1*_t81 + 0.3e1*_t85 + 0.3e1*_t89) + _t78;
  const double dF_dnb = _t172*(_t132*_t215 + 0.3e1*_t174 + 0.3e1*_t177 + 0.3e1*_t180 - _t193 - _t194*_t204 + _t210*_t64 + _t221*_t71 - _t224) + _t78;
  const double dF_dgaa = _t241*_t242;
  const double dF_dgab = 0;
  const double dF_dgbb = _t252*_t253;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t268*_t269;
  const double dF_dtb = _t279*_t280;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t104 - 0.1e1 / 0.3e1*_t171 - 0.2e1 / 0.3e1*_t281 + 0.2e1*_t282 + (0.2e1 / 0.3e1)*_t283 + 0.2e1*_t284 + _t407*(-_t118*_t320 + 0.4e1*_t153*_t170 + _t287*_t288 + _t290*_t291 + 0.36e2*_t292*_t84 - _t294*_t295 - _t294*_t296 + _t319*(_t100*_t312*_t316 + 0.40e2*_t101*_t298 + _t101*_t311 + _t298*_t299 + _t300*_t302 + _t302*_t303 + _t305*_t306 + _t305*_t315 + _t311*params->c_x[3] + _t314*_t92 + _t314*_t94 + _t317*_t318*_t99) + _t344*(_t107*_t327 + _t111*_t339*_t340 + _t298*_t321 + 0.120e3*_t298*_t331 + 0.160e3*_t298*_t332 + _t304*_t323 + _t304*_t325 + _t310*_t326 + _t328*_t62 + _t328*_t63 + _t329*_t62 + _t329*_t63 + _t330*_t62 + _t330*_t63 + 0.75e2*_t331*_t337 + 0.100e3*_t332*_t337 + _t334*_t335*_t336 + _t335*_t342*_t343 + _t339*_t341*_t61) - _t381*(_hc4[5]*_t349*_t352 + _t135*_t29*_t379 + _t135*_t345 + _t135*_t347 + _t140*_t358 + _t140*_t374 + _t309*_t34*_t346 + _t348*_t349*_t351 + _t356*_t357 - _t357*_t361 + _t357*_t365 + _t357*_t373 + _t366*_t368 + _t366*_t371 - _t368*_t376 + _t369*_t370 - _t371*_t376) + _t392*_t71 + _t399*_t64 - _t76*(_t164*(-_t403 + _t404*(-_t2*_t25 + 0.1e1)) + _t167*_t402 + _t392 + _t399 - _t400 - _t406*(_hc2[2]*_t406 - _t405)) + 0.18e2*_t88*my_piecewise3(_t57, 0, _t293*_t91*(0.8e1*_hc10[3] + _hc10[5]*_t23*_t7))) + _t81 + _t85 + _t89;
  const double d2F_dna_dnb = -0.1e1 / 0.6e1*_t104 - 0.1e1 / 0.6e1*_t171 + (0.1e1 / 0.2e1)*_t174 + (0.1e1 / 0.2e1)*_t177 + _t179*_t46 - 0.1e1 / 0.6e1*_t193 - 0.1e1 / 0.6e1*_t224 - 0.1e1 / 0.3e1*_t281 + _t282 + (0.1e1 / 0.3e1)*_t283 + _t284 + _t292*_t54 + _t407*(-_t103*_t416 - 0.12e2*_t118*_t209 - 0.12e2*_t130*_t204 + 0.2e1*_t153*_t223 + 0.2e1*_t170*_t215 + 0.18e2*_t173*_t292 + 0.18e2*_t179*_t80 + _t288*_t413 + _t291*_t414 - _t30*_t425*(_hc4[4]*_t352*_t419 + _t135*_t212*_t351 + _t135*_t423*_t424 + _t212*_t369*_t423 + _t354*_t421 + _t354*_t422 + _t356*_t420 - _t361*_t420 + _t365*_t420 + _t373*_t420 - _t375*_t421 - _t375*_t422 + 0.25e2*_t418*_t419) - _t383*_t417 + _t427*_t64 + _t429*_t71 + _t76*(_t166*_t168*_t431 + _t25*_t285*_t401 - _t427 - _t429 + _t432)) - 0.1e1 / 0.3e1*_t408 + _t409 + (0.1e1 / 0.3e1)*_t410 + _t411 + (0.1e1 / 0.2e1)*_t81 + (0.1e1 / 0.2e1)*_t85;
  const double d2F_dnb2 = _t174 + _t177 + _t180 - 0.1e1 / 0.3e1*_t193 - 0.1e1 / 0.3e1*_t224 + _t407*(0.36e2*_t176*_t179 - 0.12e2*_t176*_t417 - 0.12e2*_t192*_t435 - _t204*_t456 + 0.4e1*_t215*_t223 + _t288*_t434 + _t291*_t433 + 0.18e2*_t45*_t48*my_piecewise3(_t49, 0, _t182*_t293*(0.8e1*_hc12[3] + _hc12[5]*_t20*_t23)) + _t455*(_t183*_t447 + _t185*_t317*_t454 + _t186*_t316*_t445 + _t187*_t447 + 0.40e2*_t190*_t440 + _t190*_t453 + _t299*_t440 + _t436*_t438 + _t438*_t444 + _t442*_t443 + _t442*_t448 + _t453*params->c_x[3]) + _t475*(_t196*_t462 + _t199*_t340*_t473 + _t321*_t440 + _t336*_t469*_t470 + _t341*_t473*_t68 + _t343*_t470*_t474 + 0.120e3*_t440*_t466 + 0.160e3*_t440*_t467 + _t441*_t458 + _t441*_t460 + _t452*_t461 + _t463*_t69 + _t463*_t70 + _t464*_t69 + _t464*_t70 + _t465*_t69 + _t465*_t70 + 0.75e2*_t466*_t471 + 0.100e3*_t467*_t471) - _t482*(_hc4[2]*_t352*_t478 + _t212*_t31*_t379 + _t212*_t345 + _t212*_t347 + _t214*_t358 + _t214*_t374 + _t351*_t477*_t478 + _t354*_t480 + _t354*_t481 + _t356*_t479 + _t36*_t451*_t476 - _t361*_t479 + _t365*_t479 + _t370*_t424 + _t373*_t479 - _t375*_t480 - _t375*_t481) + _t483*_t64 + _t485*_t71 + _t76*(_t222*_t402 + _t430*_t431 + _t432 - _t483 - _t485)) - 0.2e1 / 0.3e1*_t408 + 0.2e1*_t409 + (0.2e1 / 0.3e1)*_t410 + 0.2e1*_t411;
  const double d2F_dna_dgaa = _t231*_t39 + _t234*_t39 - _t240*_t28 + _t509*(_t233*_t320*_t39 - _t28*_t508 + _t295*_t486 + _t296*_t486 - _t319*(_hc9[0]*_hc9[1]*_t489*_t98 + 0.5e1*_t228*_t492*_t96 + _t300*_t487 + _t303*_t487 + _t306*_t488 + _t315*_t488 + _t490*_t92 + _t490*_t94) + _t381*(_hc4[3]*_t35*_t505 + _t148*_t500 + _t29*_t497 - _t29*_t498 + _t29*_t499 + _t29*_t501 - _t29*_t502 - _t29*_t504 + _t500*_t503 + _t507) - 0.8e1*_t66*(_t107*_t490 + _t111*_t113*_t496 + _t116*_t496*_t61 + _t323*_t487 + _t325*_t487 + _t493*_t62 + _t493*_t63 + _t494*_t62 + _t494*_t63 + _t495*_t62 + _t495*_t63));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t42*(_t252 + _t509*(0.24e2*_t130*_t250 + _t383*_t510 + _t42*_t425*(_t135*_t505 + _t140*_t497 - _t140*_t498 + _t140*_t499 + _t140*_t501 - _t140*_t502 - _t140*_t504 + _t140*_t511 + _t140*_t512) - _t42*_t508));
  const double d2F_dnb_dgaa = _t39*(_t241 + _t509*(0.24e2*_t209*_t233 + _t229*_t416 + _t30*_t380*_t39*(_t212*_t505 + _t214*_t497 - _t214*_t498 + _t214*_t499 + _t214*_t501 - _t214*_t502 - _t214*_t504 + _t214*_t511 + _t214*_t512) - _t39*_t513));
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = -_t240*_t30 + _t248*_t42 + _t251*_t42 + _t509*(0.6e1*_t246*_t42*_t435 + _t250*_t42*_t456 - _t30*_t513 + _t42*_t484*_t510 - _t455*(_hc11[0]*_hc11[1]*_t516*_t98 + _t183*_t517 + _t187*_t517 + 0.5e1*_t188*_t245*_t519 + _t436*_t514 + _t443*_t515 + _t444*_t514 + _t448*_t515) + _t482*(_hc4[1]*_t37*_t505 + _t31*_t497 - _t31*_t498 + _t31*_t499 + _t31*_t501 - _t31*_t502 - _t31*_t504 + _t31*_t511 + _t31*_t512 + _t507) - 0.8e1*_t73*(_t113*_t199*_t523 + _t116*_t523*_t68 + _t196*_t517 + _t458*_t514 + _t460*_t514 + _t520*_t69 + _t520*_t70 + _t521*_t69 + _t521*_t70 + _t522*_t69 + _t522*_t70));
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t172*(-_hc4[3]*_t34*_t540 - _t105*(_hc6[3]*_t533*_t534*_t61 + _t109*_t525 + _t114*_t525 + _t114*_t528 + _t117*_t525 + _t117*_t528 + _t326*_t529 + _t334*_t527*_t530 + _t342*_t527*_t535 + _t531*_t532*_t533) + _t163*_t262*_t34 + 0.3e1*_t255*_t296*_t34 + _t34*_t524*_t84 + _t539*(_hc4[3]*_t138 + _hc4[5]*_t138*_t35 + _t134 + _t29*_t538 + 0.5e1*_t346*_t35 + _t348*_t35*_t536) - _t90*(_hc6[3]*_hc9[1]*_t492*_t93 + _hc6[5]*_t101*_t529 + _t102*_t525 + _t525*_t95 + _t528*_t95)) + _t257*_t34 + _t263*_t34 - _t267*_t34;
  const double d2F_dna_dtb = _t36*(_t172*(-_hc4[1]*_t540 + _t131*_t276 + _t539*(_hc4[1]*_t135*_t536 + _t140*_t544 + _t542*ta + _t543*ta) + _t541*_t80) + _t279);
  const double d2F_dnb_dta = _t34*(_t172*(-_hc4[3]*_t546 + _t173*_t524 + _t210*_t262 + _t545*(_hc4[3]*_t212*_t536 + _t214*_t538 + _t542*tb + _t543*tb)) + _t268);
  const double d2F_dnb_dtb = _t172*(-_hc4[1]*_t36*_t546 + _t176*_t36*_t541 - _t181*(_hc11[1]*_hc8[3]*_t184*_t519 + _hc8[5]*_t190*_t551 + _t191*_t547 + _t547*_t95 + _t550*_t95) - _t194*(_hc8[3]*_t534*_t553*_t68 + _t109*_t547 + _t201*_t547 + _t201*_t550 + _t203*_t547 + _t203*_t550 + _t461*_t551 + _t469*_t530*_t549 + _t474*_t535*_t549 + _t531*_t552*_t553) + _t221*_t276*_t36 + 0.3e1*_t271*_t36*_t435 + _t545*(_hc4[1]*_t138 + _hc4[2]*_t138*_t37 + _t211 + _t31*_t544 + 0.5e1*_t37*_t476 + _t37*_t477*_t536)) + _t273*_t36 + _t277*_t36 - _t278*_t36;
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_t242*(_t344*(-_t107*_t554 + _t323*_t555 + _t325*_t555 - _t556*_t62 - _t556*_t63 + _t557*_t62 + _t557*_t63 + _t558*_t62 + _t558*_t63) - _t491*_t559 + _t90*(-_hc9[1]*_t226*_t554 + _hc9[2]*_t226*_t555 + _t225*_t315*_t555 + _t300*_t555 + _t303*_t555 - _t554*_t92 - _t554*_t94));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = -0.1e1 / 0.8e1*_t1*_t28*_t30*_t559;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = (0.1e1 / 0.8e1)*_t253*(_t181*(-_hc11[1]*_t243*_t560 + _hc11[2]*_t243*_t561 - _t183*_t560 - _t187*_t560 + _t225*_t448*_t561 + _t436*_t561 + _t444*_t561) + _t475*(-_t196*_t560 + _t458*_t561 + _t460*_t561 - _t562*_t69 - _t562*_t70 + _t563*_t69 + _t563*_t70 + _t564*_t69 + _t564*_t70) - _t518*_t559);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t1*(-_hc4[3]*_t526*_t566 + _hc6[3]*_t228*_t230*_t565*params->c_x[4] + _t232*_t532*_t565*_t66*(_hc6[0]*_t260 + _t258));
  const double d2F_dgaa_dtb = -_t28*_t280*_t567;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = -0.3e1 / 0.2e1*_hc4[3]*_t30*_t378*_t568;
  const double d2F_dgbb_dtb = _t1*(_hc8[3]*_t245*_t247*_t569*params->c_x[4] + _t249*_t552*_t569*_t73*(_hc8[0]*_t260 + _t258) - _t548*_t567);
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _t1*_t312*(_hc6[5]*_t254*_t54*_t58 + _t66*(_hc6[5]*_t259 + _hc6[5]*_t261 + _t326 + _t334*_t570 + _t342*_t571) - _t77*(_hc4[5]*_t264 + _t346 + _t348*_t572));
  const double d2F_dta_dtb = -_t36*_t568*(_hc4[1]*_hc4[3]*_t572 + _hc4[4]*_t264 + _t418);
  const double d2F_dtb2 = _t1*_t445*(_hc8[5]*_t270*_t46*_t50 + _t73*(_hc8[5]*_t274 + _hc8[5]*_t275 + _t461 + _t469*_t570 + _t474*_t571) - _t77*(_hc4[2]*_t264 + _t476 + _t477*_t572));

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
