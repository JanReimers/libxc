/*
  Generated from python/gga_exc/gga_c_pbe.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_pbe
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

static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {
  gga_c_pbe_params *params = (gga_c_pbe_params *)(p->params);

  const double f = params->beta;
  const double df_dt = 0;
  const double d2f_dt2 = 0;
  const double df_drs = 0;
  const double d2f_drs_dt = 0;
  const double d2f_drs2 = 0;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_drs;
  out[4] = d2f_drs_dt;
  out[5] = d2f_drs2;
}

static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {
  gga_c_pbe_params *params = (gga_c_pbe_params *)(p->params);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*params->tscale;
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / 0.4e1)/sqrt(rs);
  const double _t11 = _t10*_t9;
  const double _t12 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t13 = (0.1e1 / (_t6 * _t6));
  const double _t14 = _t10*_t13*_t8;
  const double _t15 = _t12*_t14;
  const double _t16 = (0.1e1 / 0.8e1)/pow(rs, 0.3e1 / 0.2e1);
  const double _t17 = _t16*_t9;

  const double f = _t11*xt;
  const double df_dxt = _t11;
  const double d2f_dxt2 = 0;
  const double df_dz = -_t15*xt;
  const double d2f_dz_dxt = -_t15;
  const double d2f_dz2 = _t14*xt*(0.2e1*(_t12 * _t12)*_t7 - my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) - my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4))));
  const double df_drs = -_t17*xt;
  const double d2f_drs_dxt = -_t17;
  const double d2f_drs_dz = _t12*_t13*_t16*_t8*xt;
  const double d2f_drs2 = (0.3e1 / 0.16e2)*_t9*xt/pow(rs, 0.5e1 / 0.2e1);

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_dz;
  out[4] = d2f_dz_dxt;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dxt;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {
  gga_c_pbe_params *params = (gga_c_pbe_params *)(p->params);
  double _hc0[6];
  f_pw(p, rs, z, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t1 = (0.1e1 / ((params->gamma)));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t9 = 0.8e1*_t8;
  const double _t10 = _t1*_t9;
  const double _t11 = exp(-_hc0[0]*_t10);
  const double _t12 = 0.1e1 - _t11;
  const double _t13 = _t1/_t12;
  const double _t14 = (0.1e1 / (_t7));
  const double _t15 = my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t16 = _t14*_t15;
  const double _t17 = 0.3e1*_hc0[0];
  const double _t18 = _hc0[1] - _t16*_t17;
  const double _t19 = _hc1[0]*_t11*_t9/((_t12 * _t12)*((params->gamma) * (params->gamma)));
  const double _t20 = (_t18 * _t18);
  const double _t21 = 0.16e2*_t11*_t13*_t8;
  const double _t22 = _hc0[3]*_t18;
  const double _t23 = ((_hc0[3]) * (_hc0[3]));

  const double f = -_hc1[0]*_t13;
  const double df_dt = 0;
  const double d2f_dt2 = 0;
  const double df_dz = _t18*_t19;
  const double d2f_dz_dt = 0;
  const double d2f_dz2 = _t19*(0.12e2*_hc0[0]*(_t15 * _t15)/(_t7 * _t7) - 0.6e1*_hc0[1]*_t16 + _hc0[2] - _t10*_t20 - _t14*_t17*(my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2))) + my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5)))) - _t20*_t21);
  const double df_drs = _hc0[3]*_t19;
  const double d2f_drs_dt = 0;
  const double d2f_drs_dz = _t19*(-0.3e1*_hc0[3]*_t16 + _hc0[4] - _t10*_t22 - _t21*_t22);
  const double d2f_drs2 = _t19*(_hc0[5] - _t10*_t23 - _t21*_t23);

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

static inline void f1(const xc_func_type *p, double rs, double z, double t, double *out) {
  gga_c_pbe_params *params = (gga_c_pbe_params *)(p->params);
  double _hc0[10];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0]*_t1*params->BB;
  const double _t3 = params->BB*(t * t * t);
  const double _t4 = _hc0[1]*_t3;
  const double _t5 = params->BB*(t * t * t * t);

  const double f = _t1*(_t2 + 0.1e1);
  const double df_dt = t*(0.4e1*_t2 + _t4 + 0.2e1);
  const double d2f_dt2 = _hc0[2]*_t5 + 0.12e2*_t2 + 0.8e1*_t4 + 0.2e1;
  const double df_dz = _hc0[3]*_t5;
  const double d2f_dz_dt = _t3*(0.4e1*_hc0[3] + _hc0[4]*t);
  const double d2f_dz2 = _hc0[5]*_t5;
  const double df_drs = _hc0[6]*_t5;
  const double d2f_drs_dt = _t3*(0.4e1*_hc0[6] + _hc0[7]*t);
  const double d2f_drs_dz = _hc0[8]*_t5;
  const double d2f_drs2 = _hc0[9]*_t5;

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

static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {
  gga_c_pbe_params *params = (gga_c_pbe_params *)(p->params);
  double _hc0[10];
  A(p, rs, z, t, _hc0);
  double _hc1[10];
  f1(p, rs, z, t, _hc1);
  double _hc2[6];
  mbeta(p, 0, 0, _hc2);
  const double _t1 = _hc0[0]*_hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = _hc2[0]/params->gamma;
  const double _t5 = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0];
  const double _t6 = _t2*_t4;
  const double _t7 = 0.2e1*_hc1[1];
  const double _t8 = _t2*_t5;
  const double _t9 = (0.1e1 / (_t1 * _t1));
  const double _t10 = _hc0[0]*_hc1[3] + _hc0[3]*_hc1[0];
  const double _t11 = _hc1[1]*_t2;
  const double _t12 = 0.2e1*_hc1[3];
  const double _t13 = _t10*_t2;
  const double _t14 = _hc0[0]*_hc1[6] + _hc0[6]*_hc1[0];
  const double _t15 = _t14*_t2;
  const double _t16 = 0.2e1*_hc1[6];

  const double f = _t3*_t4;
  const double df_dt = _t6*(_hc1[1] - _t3*_t5);
  const double d2f_dt2 = _t6*(0.2e1*_hc1[0]*(_t5 * _t5)*_t9 + _hc1[2] - _t3*(_hc0[0]*_hc1[2] + _hc0[1]*_t7 + _hc0[2]*_hc1[0]) - _t7*_t8);
  const double df_dz = _t6*(_hc1[3] - _t10*_t3);
  const double d2f_dz_dt = _t6*(0.2e1*_hc1[0]*_t10*_t5*_t9 - _hc1[3]*_t8 + _hc1[4] - _t10*_t11 - _t3*(_hc0[0]*_hc1[4] + _hc0[1]*_hc1[3] + _hc0[3]*_hc1[1] + _hc0[4]*_hc1[0]));
  const double d2f_dz2 = _t6*(0.2e1*_hc1[0]*(_t10 * _t10)*_t9 + _hc1[5] - _t12*_t13 - _t3*(_hc0[0]*_hc1[5] + _hc0[3]*_t12 + _hc0[5]*_hc1[0]));
  const double df_drs = _t6*(_hc1[6] - _t14*_t3);
  const double d2f_drs_dt = _t6*(0.2e1*_hc1[0]*_t14*_t5*_t9 - _hc1[6]*_t8 + _hc1[7] - _t11*_t14 - _t3*(_hc0[0]*_hc1[7] + _hc0[1]*_hc1[6] + _hc0[6]*_hc1[1] + _hc0[7]*_hc1[0]));
  const double d2f_drs_dz = _t6*(0.2e1*_hc1[0]*_t10*_t14*_t9 - _hc1[3]*_t15 - _hc1[6]*_t13 + _hc1[8] - _t3*(_hc0[0]*_hc1[8] + _hc0[3]*_hc1[6] + _hc0[6]*_hc1[3] + _hc0[8]*_hc1[0]));
  const double d2f_drs2 = _t6*(0.2e1*_hc1[0]*(_t14 * _t14)*_t9 + _hc1[9] - _t15*_t16 - _t3*(_hc0[0]*_hc1[9] + _hc0[6]*_t16 + _hc0[9]*_hc1[0]));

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

static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {
  gga_c_pbe_params *params = (gga_c_pbe_params *)(p->params);
  double _hc0[10];
  f2(p, rs, z, t, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = log(_t1);
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t4, _t5, (POW_1_3(_t3) * POW_1_3(_t3))) + my_piecewise3(_t7, _t5, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t9 = (0.1e1 / 0.8e1)*params->gamma;
  const double _t10 = (_t8 * _t8 * _t8)*_t9;
  const double _t11 = (0.1e1 / (_t1));
  const double _t12 = _hc0[1]*_t11;
  const double _t13 = _t10*_t11;
  const double _t14 = (_t8 * _t8);
  const double _t15 = my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6));
  const double _t16 = 0.3e1*_t15;
  const double _t17 = _hc0[3]*_t11*_t8;
  const double _t18 = _t11*_t14;
  const double _t19 = _t18*_t9;

  const double f = _t10*_t2;
  const double df_dt = _t10*_t12;
  const double d2f_dt2 = _t13*(-((_hc0[1]) * (_hc0[1]))*_t11 + _hc0[2]);
  const double df_dz = _t14*_t9*(_t16*_t2 + _t17);
  const double d2f_dz_dt = _t19*(_hc0[1]*_t16 - _hc0[1]*_t17 + _hc0[4]*_t8);
  const double d2f_dz2 = _t8*_t9*(-((_hc0[3]) * (_hc0[3]))*_t14/(_t1 * _t1) + _hc0[5]*_t18 + 0.6e1*(_t15 * _t15)*_t2 + 0.6e1*_t15*_t17 + 0.3e1*_t2*_t8*(my_piecewise3(_t4, 0, -(0.2e1 / 0.9e1)/(_t3 * POW_1_3(_t3))) + my_piecewise3(_t7, 0, -(0.2e1 / 0.9e1)/(_t6 * POW_1_3(_t6)))));
  const double df_drs = _hc0[6]*_t13;
  const double d2f_drs_dt = _t13*(-_hc0[6]*_t12 + _hc0[7]);
  const double d2f_drs_dz = _t19*(_hc0[6]*_t16 - _hc0[6]*_t17 + _hc0[8]*_t8);
  const double d2f_drs2 = _t13*(-((_hc0[6]) * (_hc0[6]))*_t11 + _hc0[9]);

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

static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  double _hc0[10];
  tp(p, rs, z, xt, _hc0);
  double _hc1[10];
  fH(p, rs, z, _hc0[0], _hc1);
  double _hc2[6];
  f_pw(p, rs, z, _hc2);
  const double _t1 = _hc0[3]*_hc1[2];
  const double _t2 = _hc1[4] + _t1;
  const double _t3 = _hc0[6]*_hc1[2];

  const double f = _hc1[0] + _hc2[0];
  const double df_dxs1 = 0;
  const double d2f_dxs12 = 0;
  const double df_dxs0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0;
  const double df_dxt = _hc0[1]*_hc1[1];
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = ((_hc0[1]) * (_hc0[1]))*_hc1[2];
  const double df_dz = _hc0[3]*_hc1[1] + _hc1[3] + _hc2[1];
  const double d2f_dz_dxs1 = 0;
  const double d2f_dz_dxs0 = 0;
  const double d2f_dz_dxt = _hc0[1]*_hc1[4] + _hc0[1]*_t1 + _hc0[4]*_hc1[1];
  const double d2f_dz2 = _hc0[3]*_hc1[4] + _hc0[3]*_t2 + _hc0[5]*_hc1[1] + _hc1[5] + _hc2[2];
  const double df_drs = _hc0[6]*_hc1[1] + _hc1[6] + _hc2[3];
  const double d2f_drs_dxs1 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d2f_drs_dxt = _hc0[1]*_hc1[7] + _hc0[1]*_t3 + _hc0[7]*_hc1[1];
  const double d2f_drs_dz = _hc0[3]*_hc1[7] + _hc0[6]*_t2 + _hc0[8]*_hc1[1] + _hc1[8] + _hc2[4];
  const double d2f_drs2 = _hc0[6]*_hc1[7] + _hc0[6]*(_hc1[7] + _t3) + _hc0[9]*_hc1[1] + _hc1[9] + _hc2[5];

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dxt;
  out[7] = d2f_dxt_dxs1;
  out[8] = d2f_dxt_dxs0;
  out[9] = d2f_dxt2;
  out[10] = df_dz;
  out[11] = d2f_dz_dxs1;
  out[12] = d2f_dz_dxs0;
  out[13] = d2f_dz_dxt;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dxs1;
  out[17] = d2f_drs_dxs0;
  out[18] = d2f_drs_dxt;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t3 = (_t2 * _t2 * _t2);
  const double _t4 = (0.1e1 / ((params->gamma)));
  const double _t7 = M_CBRT3;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(na)), 0, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t5 = _hc1[0]*_t1*_t4*gaa*((params->tscale) * (params->tscale))/((_t2 * _t2)*(na * na * POW_1_3(na)));
  const double _t6 = _t5/expm1(-_hc0[0]*_t4/_t3);
  const double _t8 = (0.1e1 / 0.768e3)*_t7*(_t6*params->BB + 0.16e2*_t7);

  const double zk = _hc0[0] + _t3*params->gamma*log1p(_t5*_t8/(_t6*_t8 + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t4 = (_t3 * _t3 * _t3);
  const double _t5 = M_CBRT3;
  const double _t6 = ((params->tscale) * (params->tscale));
  const double _t9 = (0.1e1 / ((params->gamma)));
  const double _t10 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t11 = (0.1e1 / (_t3 * _t3));
  const double _t12 = _t10*_t11*_t9;
  const double _t14 = _t9/_t4;
  const double _t25 = (0.1e1 / (na * POW_1_3(na)));
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(na), 0, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t7 = _hc1[0]*_t6*gaa;
  const double _t8 = _t1*_t7;
  const double _t13 = _t12*_t8;
  const double _t15 = -_hc0[0]*_t14;
  const double _t16 = expm1(_t15);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t17*params->BB;
  const double _t19 = _t13*_t18;
  const double _t20 = _t19 + 0.16e2*_t5;
  const double _t21 = _t17*_t20;
  const double _t22 = _t13*_t5;
  const double _t23 = _t21*_t22;
  const double _t24 = _hc0[0] + _t4*params->gamma*log1p((0.1e1 / 0.768e3)*_t20*_t22/((0.1e1 / 0.768e3)*_t23 + 0.1e1));
  const double _t26 = (0.1e1 / ((_t23 + 0.768e3)));
  const double _t27 = POW_1_3(0.18e2)*_hc0[3]*exp(_t15);
  const double _t28 = 0.28e2*_t11*_t18*_t5*_t8*_t9/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.224e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(na * na * na * POW_1_3(na)) + _t27*_t7*params->BB/((_t16 * _t16)*pow(_t3, 0.5e1)*pow(na, 0.6e1)*((params->gamma) * (params->gamma)));
  const double _t29 = _t26*_t8;
  const double _t30 = _t12*_t29*_t5;
  const double _t31 = _t3/(_t20*_t30 + 0.1e1);

  const double zk = _t24;
  const double dF_dna = _t24 - 0.1e1 / 0.6e1*na*(_hc0[3]*_t2*_t25 - _t29*_t31*(_hc1[0]*_t10*_t11*_t17*_t20*_t26*_t5*_t6*_t9*gaa*(_t1*_t28 + _t14*_t21*_t27/(na * na * na * POW_1_3(na) * POW_1_3(na))) - _t28));
  const double dF_dgaa = -0.2e1*_hc1[0]*_t1*_t25*_t26*_t31*_t5*_t6*(_t19 + 0.8e1*_t5)*(_t21*_t30 - 0.1e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t6 = (_t5 * _t5 * _t5);
  const double _t7 = ((params->tscale) * (params->tscale));
  const double _t9 = (0.1e1 / (_t5 * _t5));
  const double _t10 = (0.1e1 / ((params->gamma)));
  const double _t11 = _t10/_t6;
  const double _t16 = M_CBRT3;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t19 = _t10*_t2;
  const double _t26 = _t16*_t17;
  const double _t27 = _t19*_t26;
  const double _t31 = (0.1e1 / (na * POW_1_3(na)));
  const double _t39 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t42 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t43 = _t42/(na * na * na * POW_1_3(na));
  const double _t45 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t68 = 0.2e1*_t31;
  const double _t69 = (M_CBRTPI * M_CBRTPI);
  const double _t70 = (0.1e1 / (_t5));
  const double _t73 = _t10*_t69;
  const double _t76 = 0.2e1*_t10;
  const double _t78 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t79 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t82 = _t3/pow(na, 0.5e1);
  const double _t83 = _t45*_t82/pow(_t5, 0.6e1);
  const double _t87 = _t2*_t42;
  const double _t88 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t89 = _t88/(pow(_t5, 0.8e1)*((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t90 = pow(na, -0.7e1);
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t4/POW_1_3(na), 0, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t8 = _hc1[0]*_t7*gaa;
  const double _t12 = _hc0[0]*_t11;
  const double _t13 = -_t12;
  const double _t14 = expm1(_t13);
  const double _t15 = (0.1e1 / (_t14));
  const double _t18 = _t8*params->BB;
  const double _t20 = _t15*_t9;
  const double _t21 = _t19*_t20;
  const double _t22 = _t17*_t18*_t21;
  const double _t23 = 0.16e2*_t16 + _t22;
  const double _t24 = _t15*_t23;
  const double _t25 = _t24*_t9;
  const double _t28 = _t25*_t27*_t8;
  const double _t29 = _t23*_t27*_t9;
  const double _t30 = _hc0[0] + _t6*params->gamma*log1p((0.1e1 / 0.768e3)*_t29*_t8/((0.1e1 / 0.768e3)*_t28 + 0.1e1));
  const double _t32 = _hc0[3]*_t4;
  const double _t33 = _t31*_t32;
  const double _t34 = _t28 + 0.768e3;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = exp(_t13);
  const double _t37 = _t24*_t36;
  const double _t38 = _t11*_t37;
  const double _t40 = POW_1_3(0.18e2)*_hc0[3];
  const double _t41 = _t39*_t40;
  const double _t44 = _t16*_t8*params->BB;
  const double _t46 = (0.1e1 / (_t14 * _t14));
  const double _t47 = _t18*_t36*_t46;
  const double _t48 = _t45*_t47/pow(_t5, 0.5e1);
  const double _t49 = _t40*_t48;
  const double _t50 = 0.28e2*_t21*_t44/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t49/pow(na, 0.6e1);
  const double _t51 = 0.224e3*_t43 + _t50;
  const double _t52 = _t2*_t51;
  const double _t53 = _t38*_t41 + _t52;
  const double _t54 = -_hc1[0]*_t10*_t15*_t16*_t17*_t23*_t35*_t53*_t7*_t9*gaa + _t51;
  const double _t55 = -_t54;
  const double _t56 = _t35*_t8;
  const double _t57 = _t29*_t56 + 0.1e1;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _t35*_t58;
  const double _t60 = _t59*_t8;
  const double _t61 = _t5*_t60;
  const double _t62 = _t2*_t61;
  const double _t63 = 0.8e1*_t16 + _t22;
  const double _t64 = _t28*_t35;
  const double _t65 = _t64 - 0.1e1;
  const double _t66 = _t5*_t65;
  const double _t67 = _hc1[0]*_t2*_t59*_t7;
  const double _t71 = ((_hc1[0]) * (_hc1[0]))*((params->tscale) * (params->tscale) * (params->tscale) * (params->tscale));
  const double _t72 = _t70*_t71;
  const double _t74 = (0.1e1 / (_t34 * _t34));
  const double _t75 = _t74*(gaa * gaa);
  const double _t77 = _t11*_t15*_t36;
  const double _t80 = ((_hc0[3]) * (_hc0[3]))*_t79;
  const double _t81 = 0.3e1*_t80;
  const double _t84 = 0.3e1*_hc0[5]*_t79;
  const double _t85 = _t23*_t46;
  const double _t86 = 0.6e1*_t80*exp(-0.2e1*_t12);
  const double _t91 = 0.64e2*_t2*_t49*_t90 + 0.952e3*_t20*_t44*_t73/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t47*_t81*_t89 + _t48*_t84*_t88 + 0.4480e4*_t87/(na * na * na * na * POW_1_3(na)) + _t18*_t86*_t89/(_t14 * _t14 * _t14);
  const double _t92 = 0.2e1*_t45*_t71*_t75*_t85/(_t5 * _t5 * _t5 * _t5);
  const double _t93 = _t26*_t63;
  const double _t94 = 0.112e3*_t43 + _t50;
  const double _t95 = (_t63 * _t63);
  const double _t96 = _t35*_t42;
  const double _t97 = _t95*_t96;

  const double zk = _t30;
  const double dF_dna = _t30 - 0.1e1 / 0.6e1*na*(_t33 - _t55*_t62);
  const double dF_dgaa = -_t16*_t63*_t66*_t67*_t68;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t33 - 0.1e1 / 0.3e1*_t54*_t62 + (0.1e1 / 0.36e2)*na*((POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[5]/(_t69*(na * na * POW_1_3(na) * POW_1_3(na))) + 0.8e1*_t17*_t32 - (_t55 * _t55)*_t72*_t73*_t75/(_t57 * _t57) + _t61*(_t2*_t26*(_t53 * _t53)*_t92 - _t20*_t52*_t53*_t56*_t76 - _t64*(_hc0[3]*_t1*_t51*_t68*_t77 - _t37*_t81*_t83 + 0.8e1*_t38*_t40*_t78 + _t38*_t82*_t84 + _t83*_t85*_t86 + _t91) + _t91));
  const double d2F_dna_dgaa = (0.1e1 / 0.3e1)*_t67*(-0.6e1*_t66*_t93 + na*(-_t19*_t54*_t60*_t65*_t70*_t93 + _t5*(_hc1[0]*_t10*_t15*_t16*_t17*_t2*_t35*_t51*_t63*_t7*_t9*gaa + _hc1[0]*_t10*_t15*_t16*_t17*_t23*_t35*_t7*_t9*gaa*(_t2*_t94 + _t41*_t63*_t77) + _hc1[0]*_t10*_t15*_t16*_t17*_t35*_t53*_t63*_t7*_t9*gaa - _t53*_t63*_t78*_t87*_t92 - _t94)));
  const double d2F_dgaa2 = _t59*_t72*_t76*(_t15*na*(0.12e2*M_PI*_hc1[0]*_t10*_t15*_t23*_t7*_t74*_t9*_t90*_t95*gaa - M_PI*_t10*_t18*_t25*_t90*_t96 + _t16*_t69*_t78*params->BB - 0.4e1*_t69*_t78*_t97) - 0.2e1*_t39*_t58*(_t65 * _t65)*_t69*_t97);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t7 = my_piecewise3(-_t3*(_t4 - 0.2e1*na) <= 0, _t5, _t6*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t4 - 0.2e1*nb) <= 0, _t5, _t6*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t8 = (_t7 * _t7 * _t7);
  const double _t9 = (0.1e1 / ((params->gamma)));
  const double _t12 = M_CBRT3;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(_t2)), _t3*(na - nb), _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t10 = _hc1[0]*_t1*_t9*((params->tscale) * (params->tscale))*(gaa + 0.2e1*gab + gbb)/((_t2 * _t2 * POW_1_3(_t2))*(_t7 * _t7));
  const double _t11 = _t10/expm1(-0.8e1*_hc0[0]*_t9/_t8);
  const double _t13 = (0.1e1 / 0.48e2)*_t12*(_t11*params->BB + 0.4e1*_t12);

  const double zk = _hc0[0] + (0.1e1 / 0.8e1)*_t8*params->gamma*log1p(_t10*_t13/(_t11*_t13 + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t7 - 0.2e1*na;
  const double _t9 = -_t5*_t8 <= 0;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (POW_1_3(na) * POW_1_3(na));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = _t12/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t14 = _t11*_t13;
  const double _t15 = _t7 - 0.2e1*nb;
  const double _t16 = -_t15*_t5 <= 0;
  const double _t17 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t18 = _t13*_t17;
  const double _t19 = my_piecewise3(_t16, _t10, _t18) + my_piecewise3(_t9, _t10, _t14);
  const double _t20 = (_t19 * _t19 * _t19);
  const double _t21 = M_CBRT3;
  const double _t22 = (_t19 * _t19);
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t25 = gaa + 0.2e1*gab + gbb;
  const double _t26 = ((params->tscale) * (params->tscale));
  const double _t30 = (0.1e1 / ((params->gamma)));
  const double _t31 = _t30/_t20;
  const double _t45 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t50 = (0.2e1 / 0.3e1)*_t12/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t51 = -_t17*_t50;
  const double _t52 = (0.2e1 / 0.3e1)*_t13;
  const double _t53 = _t52*(-_t11*_t5 + (0.1e1 / (POW_1_3(na))));
  const double _t56 = -_t4*_t5;
  const double _t58 = -_t15*_t5 <= 0;
  const double _t59 = -_t5*_t8 <= 0;
  const double _t60 = my_piecewise3(_t58, 0, _t51) + my_piecewise3(_t59, 0, _t53);
  const double _t61 = my_piecewise3(_t58, _t10, _t18) + my_piecewise3(_t59, _t10, _t14);
  const double _t65 = 0.12e2*_t21/_t19;
  const double _t70 = (0.1e1 / 0.24e2)*_t1;
  const double _t71 = -_t11*_t50;
  const double _t72 = _t52*(-_t17*_t5 + (0.1e1 / (POW_1_3(nb))));
  const double _t73 = my_piecewise3(_t58, 0, _t72) + my_piecewise3(_t59, 0, _t71);
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t6, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t27 = _hc1[0]*_t2*_t26;
  const double _t28 = _t24*_t25*_t27;
  const double _t29 = _t23*_t28;
  const double _t32 = -0.8e1*_hc0[0]*_t31;
  const double _t33 = expm1(_t32);
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = _t30*_t34;
  const double _t36 = _t35*params->BB;
  const double _t37 = _t29*_t36;
  const double _t38 = 0.4e1*_t21 + _t37;
  const double _t39 = _t35*_t38;
  const double _t40 = _t21*_t29;
  const double _t41 = _t39*_t40;
  const double _t42 = _t30*_t38*_t40;
  const double _t43 = log1p((0.1e1 / 0.48e2)*_t42/((0.1e1 / 0.48e2)*_t41 + 0.1e1));
  const double _t44 = _hc0[0] + (0.1e1 / 0.8e1)*_t20*_t43*params->gamma;
  const double _t46 = _hc0[3]*_t3*_t45;
  const double _t47 = 0.4e1*_t46;
  const double _t48 = _hc0[1]*_t5;
  const double _t49 = 0.24e2*_t48;
  const double _t54 = (0.1e1 / ((_t41 + 0.48e2)));
  const double _t55 = (0.1e1 / ((_t42*_t54 + 0.1e1)));
  const double _t57 = 0.6e1*_t48;
  const double _t62 = 0.18e2*_hc0[0]/_t61;
  const double _t63 = 0.2e1*exp(_t32)/(_t61 * _t61 * _t61);
  const double _t64 = _t63*(_t46 - _t57*(_t56 + 0.1e1) + _t60*_t62);
  const double _t66 = 0.6e1*_t28*_t31*_t34*params->BB;
  const double _t67 = _t29*params->BB/((_t33 * _t33)*((params->gamma) * (params->gamma)));
  const double _t68 = 0.14e2*_t21*_t5 + 0.7e1*_t23*_t25*_t27*_t36/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t69 = _t60*_t65 + _t60*_t66 + _t64*_t67 + _t68;
  const double _t74 = _t63*(_t46 - _t57*(_t56 - 0.1e1) + _t62*_t73);
  const double _t75 = _t65*_t73 + _t66*_t73 + _t67*_t74 + _t68;
  const double _t76 = _t19*_t21*_t27*_t45*_t54*_t55*(0.2e1*_t21 + _t37)*(_t41*_t54 - 0.1e1);
  const double _t77 = -0.1e1 / 0.4e1*_t76;

  const double zk = _t44;
  const double dF_dna = _t44 + _t70*(0.2e1*_hc1[0]*_t19*_t2*_t21*_t24*_t25*_t26*_t54*_t55*(_hc1[0]*_t2*_t21*_t23*_t24*_t25*_t26*_t30*_t34*_t38*_t54*(_t39*_t64 + _t69) - _t69) + 0.9e1*_t22*_t43*params->gamma*(my_piecewise3(_t16, 0, _t51) + my_piecewise3(_t9, 0, _t53)) - _t47 - _t49*(_t6 - 0.1e1));
  const double dF_dnb = _t44 + _t70*(0.2e1*_hc1[0]*_t19*_t2*_t21*_t24*_t25*_t26*_t54*_t55*(_hc1[0]*_t2*_t21*_t23*_t24*_t25*_t26*_t30*_t34*_t38*_t54*(_t39*_t74 + _t75) - _t75) + 0.9e1*_t22*_t43*params->gamma*(my_piecewise3(_t16, 0, _t72) + my_piecewise3(_t9, 0, _t71)) - _t47 - _t49*(_t6 + 0.1e1));
  const double dF_dgaa = _t77;
  const double dF_dgab = -0.1e1 / 0.2e1*_t76;
  const double dF_dgbb = _t77;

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
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t7 - 0.2e1*na;
  const double _t9 = -_t5*_t8 <= 0;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (POW_1_3(na) * POW_1_3(na));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = _t12/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t14 = _t11*_t13;
  const double _t15 = _t7 - 0.2e1*nb;
  const double _t16 = -_t15*_t5 <= 0;
  const double _t17 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t18 = _t13*_t17;
  const double _t19 = my_piecewise3(_t16, _t10, _t18) + my_piecewise3(_t9, _t10, _t14);
  const double _t20 = (_t19 * _t19 * _t19);
  const double _t21 = (0.1e1 / ((params->gamma)));
  const double _t22 = 0.8e1*_t21;
  const double _t23 = (0.1e1 / (_t20));
  const double _t28 = M_CBRT3;
  const double _t29 = (_t19 * _t19);
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = _t28*_t30;
  const double _t32 = 0.4e1*_t28;
  const double _t34 = ((params->tscale) * (params->tscale));
  const double _t36 = gaa + 0.2e1*gab + gbb;
  const double _t37 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t38 = _t2*_t37;
  const double _t40 = _t21*params->BB;
  const double _t50 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t51 = _t3*_t50;
  const double _t54 = _t6 - 0.1e1;
  const double _t57 = _t12*_t17;
  const double _t58 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t59 = (0.2e1 / 0.3e1)*_t58;
  const double _t60 = -_t57*_t59;
  const double _t61 = (0.1e1 / (POW_1_3(na)));
  const double _t62 = _t11*_t5;
  const double _t63 = (0.2e1 / 0.3e1)*_t13;
  const double _t64 = _t63*(_t61 - _t62);
  const double _t65 = my_piecewise3(_t16, 0, _t60) + my_piecewise3(_t9, 0, _t64);
  const double _t70 = -_t5*_t8 <= 0;
  const double _t71 = -_t15*_t5 <= 0;
  const double _t72 = my_piecewise3(_t70, _t10, _t14) + my_piecewise3(_t71, _t10, _t18);
  const double _t73 = (0.1e1 / (_t72));
  const double _t75 = my_piecewise3(_t70, 0, _t64) + my_piecewise3(_t71, 0, _t60);
  const double _t76 = 0.18e2*_t75;
  const double _t78 = -_t4*_t5;
  const double _t79 = _t78 + 0.1e1;
  const double _t84 = (0.1e1 / (_t72 * _t72 * _t72));
  const double _t90 = (0.1e1 / (_t19));
  const double _t91 = _t28*_t90;
  const double _t92 = 0.12e2*_t91;
  const double _t93 = 0.6e1*_t75;
  const double _t97 = 0.2e1*_t30;
  const double _t98 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t105 = _t28*_t5;
  const double _t109 = _t2/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t110 = 0.7e1*_t109;
  const double _t115 = (0.1e1 / 0.24e2)*_t1;
  const double _t116 = _t6 + 0.1e1;
  const double _t118 = _t11*_t12;
  const double _t119 = -_t118*_t59;
  const double _t120 = (0.1e1 / (POW_1_3(nb)));
  const double _t121 = _t17*_t5;
  const double _t122 = _t63*(_t120 - _t121);
  const double _t123 = my_piecewise3(_t16, 0, _t122) + my_piecewise3(_t9, 0, _t119);
  const double _t124 = my_piecewise3(_t70, 0, _t119) + my_piecewise3(_t71, 0, _t122);
  const double _t125 = 0.18e2*_t124;
  const double _t127 = _t78 - 0.1e1;
  const double _t131 = 0.6e1*_t124;
  const double _t136 = 0.2e1*_t28;
  const double _t148 = _t28*_t38;
  const double _t149 = _t148*_t36;
  const double _t153 = -_t54;
  const double _t154 = (0.1e1 / (_t1 * _t1));
  const double _t159 = 0.6e1*_t5;
  const double _t161 = 0.2e1*_t51;
  const double _t163 = _t5*_t54;
  const double _t165 = 0.12e2*_t163;
  const double _t166 = (_t65 * _t65);
  const double _t168 = (0.10e2 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t169 = _t168*_t57;
  const double _t170 = 0.4e1*_t5;
  const double _t171 = (0.2e1 / 0.9e1)*_t13;
  const double _t172 = _t171*(0.5e1*_t11*_t154 - _t170*_t61 - 0.1e1/(na * POW_1_3(na)));
  const double _t173 = my_piecewise3(_t16, 0, _t169) + my_piecewise3(_t9, 0, _t172);
  const double _t177 = (_t36 * _t36);
  const double _t179 = ((params->tscale) * (params->tscale) * (params->tscale) * (params->tscale));
  const double _t182 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t183 = (M_CBRTPI * M_CBRTPI);
  const double _t184 = _t183/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t185 = _t182*_t184;
  const double _t186 = 0.4e1*_t185;
  const double _t190 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t191 = pow(_t1, -0.7e1);
  const double _t192 = M_PI*_t191;
  const double _t193 = 0.12e2*_t192;
  const double _t200 = 0.36e2*_t91;
  const double _t201 = 0.108e3*_t31;
  const double _t202 = _t105*_t90;
  const double _t203 = 0.168e3*_t65;
  const double _t209 = my_piecewise3(_t70, 0, _t172) + my_piecewise3(_t71, 0, _t169);
  const double _t210 = 0.108e3*_t209;
  const double _t211 = 0.36e2*_t75;
  const double _t214 = (_t75 * _t75);
  const double _t219 = _t159*_t79;
  const double _t238 = pow(_t19, -0.6e1);
  const double _t241 = _t202*_t75;
  const double _t243 = (0.1e1 / (_t72 * _t72));
  const double _t245 = pow(_t72, -0.6e1);
  const double _t249 = _t22*_t84;
  const double _t263 = (0.1e1 / 0.72e2)*_t1;
  const double _t268 = (0.2e1 / 0.9e1)*_t12*_t58;
  const double _t269 = _t268*(-0.2e1*_t61 + 0.5e1*_t62);
  const double _t270 = _t268*(-0.2e1*_t120 + 0.5e1*_t121);
  const double _t271 = my_piecewise3(_t16, 0, _t270) + my_piecewise3(_t9, 0, _t269);
  const double _t272 = _t123*_t65;
  const double _t275 = 0.84e2*_t202;
  const double _t277 = my_piecewise3(_t70, 0, _t269) + my_piecewise3(_t71, 0, _t270);
  const double _t278 = 0.108e3*_t277;
  const double _t281 = _t124*_t75;
  const double _t295 = 0.4e1*_t84;
  const double _t307 = _t118*_t168;
  const double _t308 = _t171*(-_t120*_t170 + 0.5e1*_t154*_t17 - 0.1e1/(nb * POW_1_3(nb)));
  const double _t309 = my_piecewise3(_t16, 0, _t308) + my_piecewise3(_t9, 0, _t307);
  const double _t310 = (_t123 * _t123);
  const double _t311 = 0.168e3*_t202;
  const double _t313 = my_piecewise3(_t70, 0, _t307) + my_piecewise3(_t71, 0, _t308);
  const double _t314 = 0.108e3*_t313;
  const double _t315 = 0.36e2*_t124;
  const double _t316 = (_t124 * _t124);
  const double _t326 = _t148*_t243;
  const double _t343 = _t28*_t73;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t6, _hc0);
  double _hc1[6];
  mbeta(p, 0, 0, _hc1);
  const double _t24 = _hc0[0]*_t23;
  const double _t25 = -_t22*_t24;
  const double _t26 = expm1(_t25);
  const double _t27 = (0.1e1 / (_t26));
  const double _t33 = _t27*_t30;
  const double _t35 = _hc1[0]*_t34;
  const double _t39 = _t35*_t36*_t38;
  const double _t41 = _t39*_t40;
  const double _t42 = _t33*_t41;
  const double _t43 = _t32 + _t42;
  const double _t44 = _t21*_t43;
  const double _t45 = _t31*_t39*_t44;
  const double _t46 = _t27*_t45;
  const double _t47 = log1p((0.1e1 / 0.48e2)*_t45/((0.1e1 / 0.48e2)*_t46 + 0.1e1));
  const double _t48 = _t47*params->gamma;
  const double _t49 = _hc0[0] + (0.1e1 / 0.8e1)*_t20*_t48;
  const double _t52 = _hc0[3]*_t51;
  const double _t53 = 0.4e1*_t52;
  const double _t55 = _hc0[1]*_t5;
  const double _t56 = _t54*_t55;
  const double _t66 = _t46 + 0.48e2;
  const double _t67 = (0.1e1 / (_t66));
  const double _t68 = _t45*_t67 + 0.1e1;
  const double _t69 = (0.1e1 / (_t68));
  const double _t74 = _hc0[0]*_t73;
  const double _t77 = _t74*_t76;
  const double _t80 = 0.6e1*_t55;
  const double _t81 = _t79*_t80;
  const double _t82 = _t52 - _t81;
  const double _t83 = _t77 + _t82;
  const double _t85 = exp(_t25);
  const double _t86 = _t27*_t85;
  const double _t87 = _t44*_t86;
  const double _t88 = _t84*_t87;
  const double _t89 = 0.2e1*_t88;
  const double _t94 = _t27*_t41;
  const double _t95 = _t23*_t94;
  const double _t96 = _t83*_t84;
  const double _t99 = _t39*params->BB;
  const double _t100 = _t98*_t99;
  const double _t101 = (0.1e1 / (_t26 * _t26));
  const double _t102 = _t101*_t85;
  const double _t103 = _t100*_t102;
  const double _t104 = _t103*_t97;
  const double _t106 = _t35*_t36;
  const double _t107 = _t106*_t33;
  const double _t108 = _t107*_t40;
  const double _t111 = 0.14e2*_t105 + _t108*_t110;
  const double _t112 = _t104*_t96 + _t111 + _t75*_t92 + _t93*_t95;
  const double _t113 = _t112 + _t83*_t89;
  const double _t114 = _hc1[0]*_t113*_t2*_t21*_t27*_t28*_t30*_t34*_t36*_t37*_t43*_t67 - _t112;
  const double _t117 = _t116*_t55;
  const double _t126 = _t125*_t74;
  const double _t128 = _t127*_t80;
  const double _t129 = -_t128 + _t52;
  const double _t130 = _t126 + _t129;
  const double _t132 = _t130*_t84;
  const double _t133 = _t104*_t132 + _t111 + _t124*_t92 + _t131*_t95;
  const double _t134 = _t130*_t89 + _t133;
  const double _t135 = _hc1[0]*_t134*_t2*_t21*_t27*_t28*_t30*_t34*_t36*_t37*_t43*_t67 - _t133;
  const double _t137 = _t136 + _t42;
  const double _t138 = _t46*_t67 - 0.1e1;
  const double _t139 = _t137*_t138;
  const double _t140 = _t35*_t69;
  const double _t141 = _t140*_t19;
  const double _t142 = _t141*_t67;
  const double _t143 = _t139*_t142*_t2*_t28*_t50;
  const double _t144 = -0.1e1 / 0.4e1*_t143;
  const double _t145 = -0.1e1 / 0.3e1*_t52;
  const double _t146 = _t29*_t48;
  const double _t147 = _t146*_t65;
  const double _t150 = _t114*_t142*_t149;
  const double _t151 = _hc0[3]*_t3*_t37;
  const double _t152 = 0.16e2*_t151;
  const double _t155 = _hc0[1]*_t154;
  const double _t156 = 0.144e3*_t155;
  const double _t157 = _hc0[5]*_t51;
  const double _t158 = -_t157;
  const double _t160 = _hc0[4]*_t159;
  const double _t162 = _hc0[4]*_t51;
  const double _t164 = 0.6e1*_hc0[2];
  const double _t167 = 0.54e2*_t19*_t48;
  const double _t174 = 0.27e2*_t146;
  const double _t175 = _t114*_t140;
  const double _t176 = _t149*_t175*_t67;
  const double _t178 = ((_hc1[0]) * (_hc1[0]));
  const double _t180 = _t178*_t179;
  const double _t181 = _t180*_t21;
  const double _t187 = (0.1e1 / (_t66 * _t66));
  const double _t188 = _t187*_t90;
  const double _t189 = _t177*_t181*_t186*_t188/(_t68 * _t68);
  const double _t194 = _t43*_t98;
  const double _t195 = _t101*_t194;
  const double _t196 = _t177*_t180*_t187*_t195;
  const double _t197 = _t190*_t193*_t196;
  const double _t198 = _t112*_t21;
  const double _t199 = _t107*_t186*_t67;
  const double _t204 = 0.18e2*_t95;
  const double _t205 = 0.90e2*_t190*_t94;
  const double _t206 = _t106*_t40;
  const double _t207 = _t109*_t206*_t23*_t27;
  const double _t208 = _hc0[0]*_t90;
  const double _t212 = -_t52;
  const double _t213 = _t90*(_t153*_t80 + _t212);
  const double _t215 = 0.432e3*_hc0[0];
  const double _t216 = _t214*_t215;
  const double _t217 = -_t162;
  const double _t218 = _t164*_t5;
  const double _t220 = 0.72e2*_t155;
  const double _t221 = 0.8e1*_t151;
  const double _t222 = _t219*(_t217 + _t218*_t79) + _t220*_t54 + _t221 - _t51*(_t158 + _t160*_t79);
  const double _t223 = _t102/pow(_t19, 0.5e1);
  const double _t224 = _t100*_t223;
  const double _t225 = _t208*_t76;
  const double _t226 = -_t225 - _t82;
  const double _t227 = _t106*_t109*_t98*params->BB;
  const double _t228 = _t223*_t227;
  const double _t229 = _t226*_t228;
  const double _t230 = _t99/((params->gamma) * (params->gamma) * (params->gamma));
  const double _t231 = _t230/pow(_t19, 0.8e1);
  const double _t232 = _t231*((_t225 + _t52 + 0.6e1*_t56) * (_t225 + _t52 + 0.6e1*_t56));
  const double _t233 = 0.8e1*_t102;
  const double _t234 = (0.1e1 / (_t26 * _t26 * _t26));
  const double _t235 = 0.16e2*exp(-0.16e2*_t21*_t24);
  const double _t236 = _t234*_t235;
  const double _t237 = 0.48e2*_t103;
  const double _t239 = _t226*_t238;
  const double _t240 = 0.140e3*_t154*_t28 + 0.119e3*_t108*_t2/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t242 = _t73*(_t212 + _t81);
  const double _t244 = _t84*(-_t210*_t74 - _t211*_t242 + _t216*_t243 + _t222);
  const double _t246 = _t245*((0.6e1*_hc0[1]*_t153*_t5 - _t52 - _t77) * (0.6e1*_hc0[1]*_t153*_t5 - _t52 - _t77));
  const double _t247 = 0.8e1*_t246;
  const double _t248 = _t194*_t86;
  const double _t250 = _t83*_t86;
  const double _t251 = _t235*_t246;
  const double _t252 = _t207*_t75;
  const double _t253 = _t103*_t30;
  const double _t254 = _t230*_t30;
  const double _t255 = _t102*_t227*_t30;
  const double _t256 = _t255*_t96;
  const double _t257 = _t23*_t96;
  const double _t258 = _t185*_t67;
  const double _t259 = _t107*_t258*_t44;
  const double _t260 = 0.2e1*_t67;
  const double _t261 = _t260*_t36;
  const double _t262 = _t141*_t261;
  const double _t264 = _t123*_t146;
  const double _t265 = _t135*_t142*_t149;
  const double _t266 = _t116*_t218 + _t162;
  const double _t267 = _hc0[1]*_t4/(_t1 * _t1 * _t1);
  const double _t273 = _t133*_t21;
  const double _t274 = _t185*_t261*_t33*_t35;
  const double _t276 = 0.84e2*_t207;
  const double _t279 = 0.6e1*_t117 + _t52;
  const double _t280 = _t279*_t90;
  const double _t282 = _t215*_t281;
  const double _t283 = _t127*_t218 + _t217;
  const double _t284 = _t221 - _t51*(_t127*_t160 + _t158);
  const double _t285 = _t219*_t283 + 0.72e2*_t267 + _t284;
  const double _t286 = _t125*_t208;
  const double _t287 = -_t129 - _t286;
  const double _t288 = _t228*_t287;
  const double _t289 = 0.24e2*_t103;
  const double _t290 = _t238*_t287;
  const double _t291 = _t226*_t231*_t287;
  const double _t292 = _t73*(_t128 + _t212);
  const double _t293 = -_t125*_t242 + _t243*_t282 - _t278*_t74 + _t285 - _t292*_t76;
  const double _t294 = _t21*_t250;
  const double _t296 = _t130*_t86;
  const double _t297 = 0.8e1*_t248;
  const double _t298 = _t130*_t245*_t83;
  const double _t299 = _t195*_t235;
  const double _t300 = _t253*_t84;
  const double _t301 = _t132*_t255;
  const double _t302 = _t254*_t298;
  const double _t303 = _t132*_t23;
  const double _t304 = _t135*_t140;
  const double _t305 = _t149*_t304*_t67;
  const double _t306 = _t152 + _t161*(_t116*_t160 + _t157);
  const double _t312 = 0.168e3*_t207;
  const double _t317 = _t215*_t316;
  const double _t318 = _t116*_t220 + _t127*_t159*_t283 + _t284;
  const double _t319 = _t231*((_t279 + _t286) * (_t279 + _t286));
  const double _t320 = _t243*_t317 - _t292*_t315 - _t314*_t74 + _t318;
  const double _t321 = _t245*((_t126 + _t279) * (_t126 + _t279));
  const double _t322 = _t254*_t321;
  const double _t323 = -_hc0[0]*_t249;
  const double _t324 = expm1(_t323);
  const double _t325 = (0.1e1 / (_t324));
  const double _t327 = _t243*_t325;
  const double _t328 = _t327*_t41;
  const double _t329 = _t32 + _t328;
  const double _t330 = _t106*_t21;
  const double _t331 = _t329*_t330;
  const double _t332 = _t325*_t326*_t331;
  const double _t333 = _t332 + 0.48e2;
  const double _t334 = (0.1e1 / (_t333));
  const double _t335 = _t20*_t334;
  const double _t336 = _t136 + _t328;
  const double _t337 = _t336*(_t332*_t334 - 0.1e1);
  const double _t338 = _t326*_t337;
  const double _t339 = -0.3e1*_t335*_t338;
  const double _t340 = 0.9e1*_t29*_t334*_t338;
  const double _t341 = 0.2e1*_t188;
  const double _t342 = _t139*_t185*_t21*_t341*_t36;
  const double _t344 = _t325*_t41*_t84;
  const double _t345 = 0.2e1*_t100*exp(_t323)/((_t324 * _t324)*pow(_t72, 0.5e1));
  const double _t346 = _t206*_t327;
  const double _t347 = 0.7e1*_t105 + _t110*_t346;
  const double _t348 = _t343*_t93 + _t344*_t93 + _t345*_t83 + _t347;
  const double _t349 = _t137*_t190*_t258*_t27;
  const double _t350 = _t330*_t349;
  const double _t351 = _t137*_t73*_t97;
  const double _t352 = _t243*_t259;
  const double _t353 = 0.6e1*_t137*_t192*_t196*_t238;
  const double _t354 = _t20*_t260;
  const double _t355 = _t140*(_t1*(_t175*_t342 - _t340*_t65 + _t354*(_t106*_t198*_t349 + _t113*_t350 - _t113*_t353 - _t326*_t348 + _t352*(_t294*_t351 + _t348))) + _t339);
  const double _t356 = (0.1e1 / 0.12e2)*_t355;
  const double _t357 = _t130*_t345 + _t131*_t343 + _t131*_t344 + _t347;
  const double _t358 = _t140*(_t1*(-_t123*_t340 + _t304*_t342 + _t354*(_t133*_t350 + _t134*_t350 - _t134*_t353 - _t326*_t357 + _t352*(_t21*_t296*_t351 + _t357))) + _t339);
  const double _t359 = (0.1e1 / 0.12e2)*_t358;
  const double _t360 = _t182*_t183*_t69/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t361 = (_t336 * _t336);
  const double _t362 = _t1*(_t182*_t192*_t329*_t334*_t346 - _t184*_t28*params->BB + _t186*_t334*_t361 - _t193*_t327*_t331*_t361/(_t333 * _t333));
  const double _t363 = _t181*_t69;
  const double _t364 = _t363*((_t137 * _t137)*(_t138 * _t138)*_t341*_t360 + _t325*_t335*_t362/(_t72 * _t72 * _t72 * _t72));
  const double _t365 = -0.1e1 / 0.4e1*_t364;
  const double _t366 = -0.1e1 / 0.2e1*_t19*_t243*_t334*_t363*(_t139*_t260*_t337*_t360 + _t29*_t327*_t362);

  const double zk = _t49;
  const double dF_dna = _t115*(0.2e1*_hc1[0]*_t114*_t19*_t2*_t28*_t34*_t36*_t37*_t67*_t69 + 0.9e1*_t29*_t47*_t65*params->gamma - _t53 - 0.24e2*_t56) + _t49;
  const double dF_dnb = _t115*(0.2e1*_hc1[0]*_t135*_t19*_t2*_t28*_t34*_t36*_t37*_t67*_t69 - 0.24e2*_t117 + 0.9e1*_t123*_t29*_t47*params->gamma - _t53) + _t49;
  const double dF_dgaa = _t144;
  const double dF_dgab = -0.1e1 / 0.2e1*_t143;
  const double dF_dgbb = _t144;
  const double d2F_dna2 = _t145 + (0.3e1 / 0.4e1)*_t147 + (0.1e1 / 0.6e1)*_t150 + _t263*(-(_t114 * _t114)*_t189 + _t152 - _t153*_t156 - _t161*(_t153*_t160 + _t158) + _t165*(_t162 + _t163*_t164) + _t166*_t167 + _t173*_t174 + 0.36e2*_t176*_t65 + _t262*((_t113 * _t113)*_t197 - _t113*_t198*_t199 + _t148*(_t166*_t201 + _t166*_t205 - _t173*_t200 - _t173*_t204 + _t202*_t203 + _t203*_t207 + _t224*(-_t208*_t210 - _t211*_t213 + _t216*_t30 + _t222) - 0.56e2*_t229 - _t232*_t233 + _t232*_t236 - _t237*_t239*_t65 + _t240) - _t259*(-_t102*_t247*_t254 + _t112*_t249*_t250 + _t195*_t251 - _t200*_t209 + _t201*_t214 - _t204*_t209 + _t205*_t214 + _t234*_t251*_t254 + _t237*_t257*_t75 + _t240 + 0.168e3*_t241 + _t244*_t253 + _t244*_t87 - _t247*_t248 + 0.168e3*_t252 + 0.56e2*_t256))) - 0.2e1*_t56;
  const double d2F_dna_dnb = -_t117 + _t145 + (0.3e1 / 0.8e1)*_t147 + (0.1e1 / 0.12e2)*_t150 + _t263*(-_t114*_t135*_t189 + 0.18e2*_t123*_t176 + _t165*_t266 + _t167*_t272 + _t174*_t271 + _t262*(0.12e2*M_PI*_t101*_t113*_t134*_t177*_t178*_t179*_t187*_t190*_t191*_t43*_t98 - _t113*_t273*_t274 - _t134*_t198*_t274 + _t2*_t28*_t37*(-_t123*_t239*_t289 + _t123*_t275 + _t123*_t276 - _t200*_t271 + _t201*_t272 - _t204*_t271 + _t205*_t272 + _t224*(-_t125*_t213 - _t208*_t278 + _t280*_t76 + _t282*_t30 + _t285) - 0.28e2*_t229 - _t233*_t291 + _t236*_t291 + _t240 + _t275*_t65 + _t276*_t65 - 0.28e2*_t288 - _t289*_t290*_t65) - _t259*(_t124*_t257*_t289 + _t124*_t275 + _t124*_t276 + _t133*_t294*_t295 + _t198*_t295*_t296 - _t200*_t277 + _t201*_t281 - _t204*_t277 + _t205*_t281 - _t233*_t302 + _t236*_t302 + _t240 + 0.84e2*_t241 + 0.84e2*_t252 + 0.28e2*_t256 + _t289*_t303*_t75 + _t293*_t300 + _t293*_t88 - _t297*_t298 + _t298*_t299 + 0.28e2*_t301)) + 0.144e3*_t267 + 0.18e2*_t305*_t65 + _t306) + (0.3e1 / 0.8e1)*_t264 + (0.1e1 / 0.12e2)*_t265 - _t56;
  const double d2F_dnb2 = -0.2e1*_t117 + _t145 + _t263*(_t116*_t156 + 0.12e2*_t116*_t266*_t5 + 0.36e2*_t123*_t305 - (_t135 * _t135)*_t189 + _t167*_t310 + _t174*_t309 + _t262*((_t134 * _t134)*_t197 - _t134*_t199*_t273 + _t148*(-_t123*_t237*_t290 + _t123*_t311 + _t123*_t312 - _t200*_t309 + _t201*_t310 - _t204*_t309 + _t205*_t310 + _t224*(-_t208*_t314 + _t280*_t315 + _t30*_t317 + _t318) - _t233*_t319 + _t236*_t319 + _t240 - 0.56e2*_t288) - _t259*(_t124*_t237*_t303 + _t124*_t311 + _t124*_t312 + _t133*_t249*_t296 - _t200*_t313 + _t201*_t316 - _t204*_t313 + _t205*_t316 - _t233*_t322 + _t236*_t322 + _t240 - _t297*_t321 + _t299*_t321 + _t300*_t320 + 0.56e2*_t301 + _t320*_t88)) + _t306) + (0.3e1 / 0.4e1)*_t264 + (0.1e1 / 0.6e1)*_t265;
  const double d2F_dna_dgaa = _t356;
  const double d2F_dna_dgab = (0.1e1 / 0.6e1)*_t355;
  const double d2F_dna_dgbb = _t356;
  const double d2F_dnb_dgaa = _t359;
  const double d2F_dnb_dgab = (0.1e1 / 0.6e1)*_t358;
  const double d2F_dnb_dgbb = _t359;
  const double d2F_dgaa2 = _t365;
  const double d2F_dgaa_dgab = _t366;
  const double d2F_dgaa_dgbb = _t365;
  const double d2F_dgab2 = -_t364;
  const double d2F_dgab_dgbb = _t366;
  const double d2F_dgbb2 = _t365;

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
}
#endif
