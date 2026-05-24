/*
  Generated from python/gga_exc/hyb_gga_xc_case21.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_gga_xc_case21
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

static inline void case21_ux0(const xc_func_type *p, double s, double *out) {
  hyb_gga_xc_case21_params *params = (hyb_gga_xc_case21_params *)(p->params);
  const double _t1 = params->gammax*(s * s);
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = 0.2e1*_t3*params->gammax;

  const double f = _t4;
  const double df_ds = _t5*s*(0.1e1 - _t4);
  const double d2f_ds2 = _t5*(-0.5e1*_t4 + 0.1e1 + 0.4e1*((params->gammax) * (params->gammax))*(s * s * s * s)/(_t2 * _t2));

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void case21_fx(const xc_func_type *p, double x, double *out) {
  hyb_gga_xc_case21_params *params = (hyb_gga_xc_case21_params *)(p->params);
  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  double _hc0[3];
  case21_ux0(p, _t1*x, _hc0);
  const double _t2 = xbspline(_hc0[0], 0.1e1, params);

  const double f = xbspline(_hc0[0], 0, params);
  const double df_dx = _hc0[1]*_t1*_t2;
  const double d2f_dx2 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)*(((_hc0[1]) * (_hc0[1]))*xbspline(_hc0[0], 0.2e1, params) + _hc0[2]*_t2)/(M_PI * M_CBRTPI);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void case21_Ex(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {
  double _hc0[3];
  case21_fx(p, xs0, _hc0);
  double _hc1[3];
  z_thr(p, z, _hc1);
  double _hc2[6];
  lda_x_spin(p, rs, _hc1[0], _hc2);
  double _hc3[3];
  case21_fx(p, xs1, _hc3);
  double _hc4[3];
  z_thr(p, -z, _hc4);
  double _hc5[6];
  lda_x_spin(p, rs, _hc4[0], _hc5);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold;
  const double _t3 = _t1*(z + 0.1e1) <= p->dens_threshold;
  const double _t4 = _hc1[1]*_hc2[1];
  const double _t5 = _hc4[1]*_hc5[1];

  const double f = my_piecewise3(_t2, 0, _hc3[0]*_hc5[0]) + my_piecewise3(_t3, 0, _hc0[0]*_hc2[0]);
  const double df_dxs1 = my_piecewise3(_t2, 0, _hc3[1]*_hc5[0]);
  const double d2f_dxs12 = my_piecewise3(_t2, 0, _hc3[2]*_hc5[0]);
  const double df_dxs0 = my_piecewise3(_t3, 0, _hc0[1]*_hc2[0]);
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = my_piecewise3(_t3, 0, _hc0[2]*_hc2[0]);
  const double df_dz = my_piecewise3(_t2, 0, -_hc3[0]*_t5) + my_piecewise3(_t3, 0, _hc0[0]*_t4);
  const double d2f_dz_dxs1 = my_piecewise3(_t2, 0, -_hc3[1]*_t5);
  const double d2f_dz_dxs0 = my_piecewise3(_t3, 0, _hc0[1]*_t4);
  const double d2f_dz2 = my_piecewise3(_t2, 0, _hc3[0]*(((_hc4[1]) * (_hc4[1]))*_hc5[2] + _hc4[2]*_hc5[1])) + my_piecewise3(_t3, 0, _hc0[0]*(((_hc1[1]) * (_hc1[1]))*_hc2[2] + _hc1[2]*_hc2[1]));
  const double df_drs = my_piecewise3(_t2, 0, _hc3[0]*_hc5[3]) + my_piecewise3(_t3, 0, _hc0[0]*_hc2[3]);
  const double d2f_drs_dxs1 = my_piecewise3(_t2, 0, _hc3[1]*_hc5[3]);
  const double d2f_drs_dxs0 = my_piecewise3(_t3, 0, _hc0[1]*_hc2[3]);
  const double d2f_drs_dz = my_piecewise3(_t2, 0, -_hc3[0]*_hc4[1]*_hc5[4]) + my_piecewise3(_t3, 0, _hc0[0]*_hc1[1]*_hc2[4]);
  const double d2f_drs2 = my_piecewise3(_t2, 0, _hc3[0]*_hc5[5]) + my_piecewise3(_t3, 0, _hc0[0]*_hc2[5]);

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dz;
  out[7] = d2f_dz_dxs1;
  out[8] = d2f_dz_dxs0;
  out[9] = d2f_dz2;
  out[10] = df_drs;
  out[11] = d2f_drs_dxs1;
  out[12] = d2f_drs_dxs0;
  out[13] = d2f_drs_dz;
  out[14] = d2f_drs2;
}

static inline void case21_t(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = z - 0.1e1;
  const double _t5 = -_t4;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t6, _t3, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = (0.1e1 / (rs * rs * rs));
  const double _t10 = ((_t1*_t9) * POW_1_3(_t1*_t9));
  const double _t11 = _t10*xs0;
  const double _t12 = ((-_t4*_t9) * POW_1_3(-_t4*_t9));
  const double _t13 = _t12*xs1;
  const double _t14 = _t11 + _t13;
  const double _t15 = _t14*_t8;
  const double _t16 = M_CBRT2/pow(_t9, 0.7e1 / 0.6e1);
  const double _t17 = (0.1e1 / 0.8e1)*_t16;
  const double _t18 = _t17*_t8;
  const double _t19 = (0.1e1 / (_t1));
  const double _t20 = (0.1e1 / (_t4));
  const double _t21 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t22 = _t21*_t8;
  const double _t23 = 0.3e1*_t22;
  const double _t24 = 0.4e1*_t11*_t19 + 0.4e1*_t13*_t20 - _t14*_t23;
  const double _t25 = _t16*_t8;
  const double _t26 = (0.1e1 / 0.24e2)*_t25;
  const double _t27 = _t25/rs;
  const double _t28 = (0.1e1 / 0.16e2)*_t27;

  const double f = _t15*_t17;
  const double df_dxs1 = _t12*_t18;
  const double d2f_dxs12 = 0;
  const double df_dxs0 = _t10*_t18;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0;
  const double df_dz = _t24*_t26;
  const double d2f_dz_dxs1 = _t12*_t26*(0.4e1*_t20 - _t23);
  const double d2f_dz_dxs0 = _t10*_t26*(0.4e1*_t19 - _t23);
  const double d2f_dz2 = (0.1e1 / 0.72e2)*_t25*(0.4e1*_t13/(_t4 * _t4) + 0.18e2*_t14*(_t21 * _t21)/(_t7 * _t7) - 0.9e1*_t15*(my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5)))) - 0.24e2*_t22*(_t11*_t19 + _t13*_t20) + 0.4e1*_t11/(_t1 * _t1));
  const double df_drs = _t28*(-_t11 + 0.7e1*_t12*xs1 - 0.8e1*xs1*((_t5*_t9) * POW_1_3(_t5*_t9)));
  const double d2f_drs_dxs1 = -_t12*_t28;
  const double d2f_drs_dxs0 = -_t10*_t28;
  const double d2f_drs_dz = -0.1e1 / 0.48e2*_t24*_t27;
  const double d2f_drs2 = (0.3e1 / 0.32e2)*_t15*_t16/(rs * rs);

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dz;
  out[7] = d2f_dz_dxs1;
  out[8] = d2f_dz_dxs0;
  out[9] = d2f_dz2;
  out[10] = df_drs;
  out[11] = d2f_drs_dxs1;
  out[12] = d2f_drs_dxs0;
  out[13] = d2f_drs_dz;
  out[14] = d2f_drs2;
}

static inline void case21_uc(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {
  hyb_gga_xc_case21_params *params = (hyb_gga_xc_case21_params *)(p->params);
  double _hc0[6];
  f_pw(p, rs, z, _hc0);
  double _hc1[15];
  case21_t(p, rs, z, xs0, xs1, _hc1);
  const double _t1 = _hc0[0]*params->gammac;
  const double _t2 = ((_hc1[0]) * (_hc1[0]));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t4, _t5, (POW_1_3(_t3) * POW_1_3(_t3))) + my_piecewise3(_t7, _t5, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t9 = (_t8 * _t8 * _t8);
  const double _t10 = _t2*_t9;
  const double _t11 = (0.1e1 / 0.8e1)*_t10;
  const double _t12 = 0.8e1*_t1 - _t10;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t10*_t13;
  const double _t15 = _hc1[0]*_t9;
  const double _t16 = 0.2e1*_t15;
  const double _t17 = _t13*_t16;
  const double _t18 = _t17*(_t14 + 0.1e1);
  const double _t19 = (0.1e1 / (_t12 * _t12));
  const double _t20 = 0.4e1*_t19;
  const double _t21 = _t13*_t9;
  const double _t22 = 0.2e1*_t21;
  const double _t23 = _t22*(((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t20*pow(_t8, 0.6e1) + 0.5e1*_t14 + 0.1e1);
  const double _t24 = my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6));
  const double _t25 = 0.3e1*_t24;
  const double _t26 = _hc1[0]*_t25;
  const double _t27 = _hc1[6]*_t8;
  const double _t28 = 0.8e1*params->gammac;
  const double _t29 = (_t8 * _t8);
  const double _t30 = _t2*_t29;
  const double _t31 = -_hc0[1]*_t28 + _hc1[6]*_t16 + _t25*_t30;
  const double _t32 = _hc1[0]*_t8;
  const double _t33 = _t13*_t31*_t32;
  const double _t34 = _hc1[0]*_t13;
  const double _t35 = _t29*_t34;
  const double _t36 = _hc1[1]*_t26 + _hc1[1]*_t27 + _hc1[7]*_t32;
  const double _t37 = (_t8 * _t8 * _t8 * _t8);
  const double _t38 = _hc1[1]*_t37;
  const double _t39 = _t13*_t2;
  const double _t40 = 0.2e1*_hc1[6]*_t39;
  const double _t41 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t42 = 0.2e1*_t19;
  const double _t43 = _t31*_t41*_t42;
  const double _t44 = _t21*_t25;
  const double _t45 = 0.2e1*_t29;
  const double _t46 = _t13*_t45;
  const double _t47 = _hc1[3]*_t26 + _hc1[3]*_t27 + _hc1[8]*_t32;
  const double _t48 = _hc1[3]*_t37;
  const double _t49 = 0.6e1*_t2;
  const double _t50 = (_t24 * _t24)*_t49;
  const double _t51 = 0.2e1*((_hc1[6]) * (_hc1[6]));
  const double _t52 = 0.12e2*_hc1[0]*_t24;
  const double _t53 = 0.3e1*my_piecewise3(_t4, 0, -(0.2e1 / 0.9e1)/(_t3 * POW_1_3(_t3))) + 0.3e1*my_piecewise3(_t7, 0, -(0.2e1 / 0.9e1)/(_t6 * POW_1_3(_t6)));
  const double _t54 = _t13*_t8;
  const double _t55 = 0.4e1*params->gammac;
  const double _t56 = _hc0[3]*_t55 - _hc1[10]*_t15;
  const double _t57 = _hc1[1]*_hc1[10];
  const double _t58 = _hc1[0]*_hc1[11] + _t57;
  const double _t59 = 0.2e1*_t14;
  const double _t60 = _hc1[10]*_hc1[3];
  const double _t61 = _hc1[0]*_hc1[12] + _t60;
  const double _t62 = _hc1[10]*_t26;
  const double _t63 = ((_hc1[10]) * (_hc1[10]));
  const double _t64 = _hc1[0]*_hc1[14];

  const double f = -_t11/(_t1 - _t11);
  const double df_dxs1 = -_hc1[1]*_t18;
  const double d2f_dxs12 = -((_hc1[1]) * (_hc1[1]))*_t23;
  const double df_dxs0 = -_hc1[3]*_t18;
  const double d2f_dxs0_dxs1 = -_hc1[1]*_hc1[3]*_t23;
  const double d2f_dxs02 = -((_hc1[3]) * (_hc1[3]))*_t23;
  const double df_dz = -_t35*(_t26 + 0.2e1*_t27 + _t33);
  const double d2f_dz_dxs1 = -_t46*(_hc1[1]*_t33 + _hc1[1]*_t41*_t44 + _t14*_t36 + _t36 + _t38*_t40 + _t38*_t43);
  const double d2f_dz_dxs0 = -_t46*(_hc1[3]*_t33 + _hc1[3]*_t41*_t44 + _t14*_t47 + _t40*_t48 + _t43*_t48 + _t47);
  const double d2f_dz2 = -_t54*(_hc1[0]*_hc1[9]*_t45 + 0.4e1*_hc1[6]*_t31*_t35 + _t2*_t53*_t8 + _t24*_t31*_t49*_t54 + _t27*_t52 + _t29*_t39*(-_hc0[2]*_t28 + _hc1[6]*_t29*_t52 + _hc1[9]*_t16 + _t30*_t53 + _t50*_t8 + _t51*_t9) + _t29*_t51 + _t30*(_t31 * _t31)*_t42 + _t50);
  const double df_drs = _t17*(-_hc1[10] + _t34*_t56);
  const double d2f_drs_dxs1 = _t22*(0.2e1*_hc1[0]*_hc1[1]*_t13*_t56 + 0.4e1*_hc1[1]*_t19*_t41*_t56*_t9 - _t14*_t58 - _t57*_t59 - _t58);
  const double d2f_drs_dxs0 = _t22*(0.2e1*_hc1[0]*_hc1[3]*_t13*_t56 + 0.4e1*_hc1[3]*_t19*_t41*_t56*_t9 - _t14*_t61 - _t59*_t60 - _t61);
  const double d2f_drs_dz = _t46*(0.2e1*_hc1[0]*_hc1[6]*_t13*_t56*_t8 - _hc1[10]*_t27 - _hc1[10]*_t33 - _hc1[13]*_t32 + 0.3e1*_t13*_t2*_t24*_t56 + 0.2e1*_t19*_t2*_t31*_t56*_t8 - _t2*_t54*(-_hc0[4]*_t55 + _hc1[10]*_hc1[6]*_t9 + _hc1[13]*_t15 + _t29*_t62) - _t62);
  const double d2f_drs2 = _t22*(0.4e1*_hc1[0]*_hc1[10]*_t13*_t56 - _t2*_t20*(_t56 * _t56) - _t39*(-_hc0[5]*_t55 + _t63*_t9 + _t64*_t9) - _t63 - _t64);

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dz;
  out[7] = d2f_dz_dxs1;
  out[8] = d2f_dz_dxs0;
  out[9] = d2f_dz2;
  out[10] = df_drs;
  out[11] = d2f_drs_dxs1;
  out[12] = d2f_drs_dxs0;
  out[13] = d2f_drs_dz;
  out[14] = d2f_drs2;
}

static inline void case21_Ec(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {
  hyb_gga_xc_case21_params *params = (hyb_gga_xc_case21_params *)(p->params);
  double _hc0[15];
  case21_uc(p, rs, z, xs0, xs1, _hc0);
  double _hc1[6];
  f_pw(p, rs, z, _hc1);
  const double _t1 = cbspline(_hc0[0], 0, params);
  const double _t2 = cbspline(_hc0[0], 0.1e1, params);
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = cbspline(_hc0[0], 0.2e1, params);
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = _hc1[1]*_t2;
  const double _t7 = _hc1[0]*_t5;
  const double _t8 = _hc1[0]*_t4;
  const double _t9 = _hc0[3]*_t8;
  const double _t10 = _hc1[3]*_t2;

  const double f = _hc1[0]*_t1;
  const double df_dxs1 = _hc0[1]*_t3;
  const double d2f_dxs12 = _hc1[0]*(((_hc0[1]) * (_hc0[1]))*_t4 + _hc0[2]*_t2);
  const double df_dxs0 = _hc0[3]*_t3;
  const double d2f_dxs0_dxs1 = _hc1[0]*(_hc0[3]*_t5 + _hc0[4]*_t2);
  const double d2f_dxs02 = _hc1[0]*(((_hc0[3]) * (_hc0[3]))*_t4 + _hc0[5]*_t2);
  const double df_dz = _hc0[6]*_t3 + _hc1[1]*_t1;
  const double d2f_dz_dxs1 = _hc0[1]*_t6 + _hc0[6]*_t7 + _hc0[7]*_t3;
  const double d2f_dz_dxs0 = _hc0[3]*_t6 + _hc0[6]*_t9 + _hc0[8]*_t3;
  const double d2f_dz2 = ((_hc0[6]) * (_hc0[6]))*_t8 + 0.2e1*_hc0[6]*_t6 + _hc0[9]*_t3 + _hc1[2]*_t1;
  const double df_drs = _hc0[10]*_t3 + _hc1[3]*_t1;
  const double d2f_drs_dxs1 = _hc0[1]*_t10 + _hc0[10]*_t7 + _hc0[11]*_t3;
  const double d2f_drs_dxs0 = _hc0[10]*_t9 + _hc0[12]*_t3 + _hc0[3]*_t10;
  const double d2f_drs_dz = _hc0[10]*_hc0[6]*_t8 + _hc0[10]*_t6 + _hc0[13]*_t3 + _hc0[6]*_t10 + _hc1[4]*_t1;
  const double d2f_drs2 = ((_hc0[10]) * (_hc0[10]))*_t8 + 0.2e1*_hc0[10]*_t10 + _hc0[14]*_t3 + _hc1[5]*_t1;

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dz;
  out[7] = d2f_dz_dxs1;
  out[8] = d2f_dz_dxs0;
  out[9] = d2f_dz2;
  out[10] = df_drs;
  out[11] = d2f_drs_dxs1;
  out[12] = d2f_drs_dxs0;
  out[13] = d2f_drs_dz;
  out[14] = d2f_drs2;
}

static inline void f_case21(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  hyb_gga_xc_case21_params *params = (hyb_gga_xc_case21_params *)(p->params);
  double _hc0[15];
  case21_Ex(p, rs, z, xs0, xs1, _hc0);
  double _hc1[15];
  case21_Ec(p, rs, z, xs0, xs1, _hc1);
  const double _t1 = params->ax - 0.1e1;

  const double f = -_hc0[0]*_t1 + _hc1[0];
  const double df_dxs1 = -_hc0[1]*_t1 + _hc1[1];
  const double d2f_dxs12 = -_hc0[2]*_t1 + _hc1[2];
  const double df_dxs0 = -_hc0[3]*_t1 + _hc1[3];
  const double d2f_dxs0_dxs1 = _hc1[4];
  const double d2f_dxs02 = -_hc0[5]*_t1 + _hc1[5];
  const double df_dxt = 0;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = 0;
  const double df_dz = -_hc0[6]*_t1 + _hc1[6];
  const double d2f_dz_dxs1 = -_hc0[7]*_t1 + _hc1[7];
  const double d2f_dz_dxs0 = -_hc0[8]*_t1 + _hc1[8];
  const double d2f_dz_dxt = 0;
  const double d2f_dz2 = -_hc0[9]*_t1 + _hc1[9];
  const double df_drs = -_hc0[10]*_t1 + _hc1[10];
  const double d2f_drs_dxs1 = -_hc0[11]*_t1 + _hc1[11];
  const double d2f_drs_dxs0 = -_hc0[12]*_t1 + _hc1[12];
  const double d2f_drs_dxt = 0;
  const double d2f_drs_dz = -_hc0[13]*_t1 + _hc1[13];
  const double d2f_drs2 = -_hc0[14]*_t1 + _hc1[14];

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
  hyb_gga_xc_case21_params *params;

  assert(p->params != NULL);
  params = (hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[21];
  f_case21(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), 0.1e1, 0, _t1, _t1, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  hyb_gga_xc_case21_params *params;

  assert(p->params != NULL);
  params = (hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = M_CBRT2;
  const double _t5 = sqrt(gaa);
  const double _t6 = _t4*_t5;
  const double _t7 = _t6/(na * POW_1_3(na));
  const double _t8 = 0.8e1*_t6/na;
  double _hc0[21];
  f_case21(p, _t1*_t3, 0.1e1, 0, _t7, _t7, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t8 + _hc0[15]*_t1 + _hc0[3]*_t8);
  const double dF_dgaa = _t3*_t4*(_hc0[1] + _hc0[3])/_t5;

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
  hyb_gga_xc_case21_params *params;

  assert(p->params != NULL);
  params = (hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.12e2)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = M_CBRT2;
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = _t5*_t8;
  const double _t11 = _t5*_t6/na;
  const double _t12 = 0.8e1*_t11;
  const double _t13 = (0.1e1 / (_t5));
  const double _t14 = _t13*_t6;
  const double _t15 = 0.16e2*_t11;
  const double _t17 = 0.8e1*_t9;
  const double _t19 = 0.4e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t7;
  const double _t21 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t22 = _t8/gaa;
  double _hc0[21];
  f_case21(p, (0.1e1 / 0.2e1)*_t4, 0.1e1, 0, _t9, _t9, _hc0);
  const double _t10 = _hc0[15]*_t3;
  const double _t16 = _hc0[4]*_t12;
  const double _t18 = _hc0[2] + _hc0[4];
  const double _t20 = _hc0[4] + _hc0[5];

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t1*(_hc0[1]*_t12 + _hc0[3]*_t12 + _t10);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_t1*_t14*(_hc0[1] + _hc0[3]);
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t7*(_hc0[1]*_t15 + _hc0[3]*_t15 - 0.4e1*_t10 + _t17*(_hc0[16]*_t3 + _hc0[2]*_t12 + _t16) + _t17*(_hc0[17]*_t3 + _hc0[5]*_t12 + _t16) + _t4*(_hc0[16]*_t12 + _hc0[17]*_t12 + _hc0[20]*_t3));
  const double d2F_dna_dgaa = (0.1e1 / 0.6e1)*_t7*(-_hc0[1]*_t14 - _hc0[3]*_t14 - M_CBRT3*_t1*_t13*_t2*(_hc0[16] + _hc0[17]) - _t18*_t19 - _t19*_t20);
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t1*_t6*(_hc0[1]*_t21 + _hc0[3]*_t21 - _t18*_t22 - _t20*_t22);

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
  hyb_gga_xc_case21_params *params;

  assert(p->params != NULL);
  params = (hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = sqrt(gbb)/(nb * POW_1_3(nb));
  double _hc0[21];
  f_case21(p, _t1/POW_1_3(na), 0.1e1, 0, _t2, _t2, _hc0);
  double _hc1[21];
  f_case21(p, _t1/POW_1_3(nb), 0.1e1, 0, _t3, _t3, _hc1);

  const double zk = (_hc0[0]*na + _hc1[0]*nb)/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  hyb_gga_xc_case21_params *params;

  assert(p->params != NULL);
  params = (hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t4/(na * POW_1_3(na));
  const double _t6 = (0.1e1 / (POW_1_3(nb)));
  const double _t7 = sqrt(gbb);
  const double _t8 = _t7/(nb * POW_1_3(nb));
  const double _t9 = 0.8e1*_t4/na;
  const double _t10 = 0.8e1*_t7/nb;
  double _hc0[21];
  f_case21(p, _t1*_t3, 0.1e1, 0, _t5, _t5, _hc0);
  double _hc1[21];
  f_case21(p, _t3*_t6, 0.1e1, 0, _t8, _t8, _hc1);

  const double zk = (_hc0[0]*na + _hc1[0]*nb)/(na + nb);
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t1*(_hc0[1]*_t9 + _hc0[15]*_t2 + _hc0[3]*_t9);
  const double dF_dnb = _hc1[0] - 0.1e1 / 0.6e1*_t6*(_hc1[1]*_t10 + _hc1[15]*_t2 + _hc1[3]*_t10);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_t1*(_hc0[1] + _hc0[3])/_t4;
  const double dF_dgab = 0;
  const double dF_dgbb = (0.1e1 / 0.2e1)*_t6*(_hc1[1] + _hc1[3])/_t7;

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
  hyb_gga_xc_case21_params *params;

  assert(p->params != NULL);
  params = (hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / (POW_1_3(nb)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = _t8*_t9;
  const double _t12 = _t4/na;
  const double _t13 = 0.8e1*_t12;
  const double _t15 = _t8/nb;
  const double _t16 = 0.8e1*_t15;
  const double _t17 = (0.1e1 / (_t4));
  const double _t18 = _t1*_t17;
  const double _t19 = (0.1e1 / (_t8));
  const double _t20 = _t19*_t7;
  const double _t21 = 0.16e2*_t12;
  const double _t23 = 0.8e1*_t6;
  const double _t24 = 0.16e2*_t15;
  const double _t26 = 0.8e1*_t10;
  const double _t27 = 0.2e1*_t17;
  const double _t29 = 0.8e1*_t5;
  const double _t31 = 0.2e1*_t19;
  const double _t33 = 0.8e1*_t9;
  const double _t35 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t36 = _t5/gaa;
  const double _t37 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t38 = _t9/gbb;
  double _hc0[21];
  f_case21(p, _t1*_t3, 0.1e1, 0, _t6, _t6, _hc0);
  double _hc1[21];
  f_case21(p, _t3*_t7, 0.1e1, 0, _t10, _t10, _hc1);
  const double _t11 = _hc0[15]*_t2;
  const double _t14 = _hc1[15]*_t2;
  const double _t22 = _hc0[4]*_t13;
  const double _t25 = _hc1[4]*_t16;
  const double _t28 = _hc0[2] + _hc0[4];
  const double _t30 = _hc0[4] + _hc0[5];
  const double _t32 = _hc1[2] + _hc1[4];
  const double _t34 = _hc1[4] + _hc1[5];

  const double zk = (_hc0[0]*na + _hc1[0]*nb)/(na + nb);
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t1*(_hc0[1]*_t13 + _hc0[3]*_t13 + _t11);
  const double dF_dnb = _hc1[0] - 0.1e1 / 0.6e1*_t7*(_hc1[1]*_t16 + _hc1[3]*_t16 + _t14);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_t18*(_hc0[1] + _hc0[3]);
  const double dF_dgab = 0;
  const double dF_dgbb = (0.1e1 / 0.2e1)*_t20*(_hc1[1] + _hc1[3]);
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t5*(_hc0[1]*_t21 + _hc0[3]*_t21 + _t1*_t2*(_hc0[16]*_t13 + _hc0[17]*_t13 + _hc0[20]*_t2) - 0.4e1*_t11 + _t23*(_hc0[16]*_t2 + _hc0[2]*_t13 + _t22) + _t23*(_hc0[17]*_t2 + _hc0[5]*_t13 + _t22));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t9*(_hc1[1]*_t24 + _hc1[3]*_t24 - 0.4e1*_t14 + _t2*_t7*(_hc1[16]*_t16 + _hc1[17]*_t16 + _hc1[20]*_t2) + _t26*(_hc1[16]*_t2 + _hc1[2]*_t16 + _t25) + _t26*(_hc1[17]*_t2 + _hc1[5]*_t16 + _t25));
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t5*(-_hc0[1]*_t27 - _hc0[3]*_t27 - _t18*_t2*(_hc0[16] + _hc0[17]) - _t28*_t29 - _t29*_t30);
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = (0.1e1 / 0.12e2)*_t9*(-_hc1[1]*_t31 - _hc1[3]*_t31 - _t2*_t20*(_hc1[16] + _hc1[17]) - _t32*_t33 - _t33*_t34);
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t1*(_hc0[1]*_t35 + _hc0[3]*_t35 - _t28*_t36 - _t30*_t36);
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = -0.1e1 / 0.4e1*_t7*(_hc1[1]*_t37 + _hc1[3]*_t37 - _t32*_t38 - _t34*_t38);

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
