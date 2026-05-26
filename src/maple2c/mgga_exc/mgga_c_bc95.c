/*
  Generated from python/mgga_exc/mgga_c_bc95.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_bc95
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

static inline void bc95_gpar(const xc_func_type *p, double xs, double ts, double *out) {
  mgga_c_bc95_params *params = (mgga_c_bc95_params *)(p->params);
  const double _t1 = (xs * xs);
  const double _t2 = _t1/ts;
  const double _t3 = _t1*params->css;
  const double _t4 = _t3 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4 * _t4));
  const double _t6 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t7 = _t5*_t6;
  const double _t8 = (0.5e1 / 0.9e1)*_t7;
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = ts*(0.8e1 - _t2);
  const double _t11 = 0.2e1*_t10*_t9*params->css;
  const double _t12 = (0.5e1 / 0.36e2)*_t7;

  const double f = _t8*ts*(0.1e1 - 0.1e1 / 0.8e1*_t2);
  const double df_dts = _t8;
  const double d2f_dts2 = 0;
  const double df_dxs = -_t12*xs*(_t11 + 0.1e1);
  const double d2f_dxs_dts = -0.20e2 / 0.9e1*_t6*params->css*xs/(_t4 * _t4 * _t4);
  const double d2f_dxs2 = _t12*(0.12e2*_t1*_t10*_t5*((params->css) * (params->css)) - _t11 + 0.8e1*_t3*_t9 - 0.1e1);

  out[0] = f;
  out[1] = df_dts;
  out[2] = d2f_dts2;
  out[3] = df_dxs;
  out[4] = d2f_dxs_dts;
  out[5] = d2f_dxs2;
}

static inline void bc95_gperp(const xc_func_type *p, double xs0, double xs1, double *out) {
  mgga_c_bc95_params *params = (mgga_c_bc95_params *)(p->params);
  const double _t1 = (xs0 * xs0);
  const double _t2 = (xs1 * xs1);
  const double _t3 = params->copp*(_t1 + _t2) + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = 0.2e1*params->copp/(_t3 * _t3);
  const double _t6 = 0.4e1*_t4*params->copp;

  const double f = _t4;
  const double df_dxs1 = -_t5*xs1;
  const double d2f_dxs12 = _t5*(_t2*_t6 - 0.1e1);
  const double df_dxs0 = -_t5*xs0;
  const double d2f_dxs0_dxs1 = 0.8e1*((params->copp) * (params->copp))*xs0*xs1/(_t3 * _t3 * _t3);
  const double d2f_dxs02 = _t5*(_t1*_t6 - 0.1e1);

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
}

static inline void bc95_fpar(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {
  double _hc0[6];
  bc95_gpar(p, xs0, ts0, _hc0);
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
  const double _t13 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t14 = _t2 || _t1*_t13 <= p->dens_threshold;
  const double _t15 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t18 = _t10 || -_t13*_t8 <= p->dens_threshold;
  const double _t19 = my_piecewise3(_t10, p->zeta_threshold, _t9);
  const double _t22 = my_piecewise3(_t2, 0, 0.1e1);
  const double _t23 = my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)));
  const double _t27 = my_piecewise3(_t10, 0, -0.1e1);
  const double _t28 = my_piecewise3(_t10, 0, (0.1e1 / 0.3e1)/(_t9 * POW_1_3(_t9)));
  const double _t33 = (0.1e1 / 0.2e1)*_t6;
  const double _t34 = (rs * rs);
  const double _t35 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t41 = (0.1e1 / 0.2e1)*_t5;
  double _hc1[6];
  f_pw(p, _t7, 0.1e1, _hc1);
  double _hc2[6];
  bc95_gpar(p, xs1, ts1, _hc2);
  double _hc3[6];
  f_pw(p, _t12, 0.1e1, _hc3);
  const double _t16 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t17 = my_piecewise3(_t14, 0, _t15*_t16);
  const double _t20 = (0.1e1 / 0.2e1)*_hc3[0];
  const double _t21 = my_piecewise3(_t18, 0, _t19*_t20);
  const double _t24 = _hc1[3]*_t15;
  const double _t25 = _t23*_t24;
  const double _t26 = my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc1[0]*_t22 + (0.1e1 / 0.2e1)*_t25*_t6);
  const double _t29 = _hc3[3]*_t19;
  const double _t30 = _t28*_t29;
  const double _t31 = my_piecewise3(_t18, 0, (0.1e1 / 0.2e1)*_hc3[0]*_t27 + (0.1e1 / 0.2e1)*_t30*_t6);
  const double _t32 = _hc1[3]*_t22;
  const double _t36 = _hc1[5]*_t15;
  const double _t37 = _t35*_t36;
  const double _t38 = _hc3[3]*_t27;
  const double _t39 = _hc3[5]*_t19;
  const double _t40 = _t35*_t39;
  const double _t42 = my_piecewise3(_t14, 0, _t24*_t4*_t41);
  const double _t43 = my_piecewise3(_t18, 0, _t11*_t29*_t41);

  const double f = _hc0[0]*_t17 + _hc2[0]*_t21;
  const double df_dts1 = _hc2[1]*_t21;
  const double d2f_dts12 = 0;
  const double df_dts0 = _hc0[1]*_t17;
  const double d2f_dts0_dts1 = 0;
  const double d2f_dts02 = 0;
  const double df_dxs1 = _hc2[3]*_t21;
  const double d2f_dxs1_dts1 = _hc2[4]*_t21;
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = _hc2[5]*_t21;
  const double df_dxs0 = _hc0[3]*_t17;
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = _hc0[4]*_t17;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = _hc0[5]*_t17;
  const double df_dz = _hc0[0]*_t26 + _hc2[0]*_t31;
  const double d2f_dz_dts1 = _hc2[1]*_t31;
  const double d2f_dz_dts0 = _hc0[1]*_t26;
  const double d2f_dz_dxs1 = _hc2[3]*_t31;
  const double d2f_dz_dxs0 = _hc0[3]*_t26;
  const double d2f_dz2 = _hc0[0]*my_piecewise3(_t14, 0, _t16*my_piecewise3(_t2, 0, 0) + (_t23 * _t23)*_t34*_t37 + _t23*_t32*_t6 + _t24*_t33*my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1)))) + _hc2[0]*my_piecewise3(_t18, 0, _t20*my_piecewise3(_t10, 0, 0) + (_t28 * _t28)*_t34*_t40 + _t28*_t38*_t6 + _t29*_t33*my_piecewise3(_t10, 0, (0.4e1 / 0.9e1)/(_t9 * _t9 * POW_1_3(_t9))));
  const double df_drs = _hc0[0]*_t42 + _hc2[0]*_t43;
  const double d2f_drs_dts1 = _hc2[1]*_t43;
  const double d2f_drs_dts0 = _hc0[1]*_t42;
  const double d2f_drs_dxs1 = _hc2[3]*_t43;
  const double d2f_drs_dxs0 = _hc0[3]*_t42;
  const double d2f_drs_dz = _hc0[0]*my_piecewise3(_t14, 0, _t41*(_t23*_t36*_t7 + _t25 + _t32*_t4)) + _hc2[0]*my_piecewise3(_t18, 0, _t41*(_t11*_t38 + _t12*_t28*_t39 + _t30));
  const double d2f_drs2 = _hc0[0]*my_piecewise3(_t14, 0, _t37*(_t4 * _t4)) + _hc2[0]*my_piecewise3(_t18, 0, (_t11 * _t11)*_t40);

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

static inline void bc95_fperp(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {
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
  const double _t13 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t14 = _t2 || _t1*_t13 <= p->dens_threshold;
  const double _t15 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t17 = _t10 || -_t13*_t8 <= p->dens_threshold;
  const double _t18 = my_piecewise3(_t10, p->zeta_threshold, _t9);
  const double _t21 = my_piecewise3(_t2, 0, 0.1e1);
  const double _t22 = my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)));
  const double _t25 = my_piecewise3(_t10, 0, -0.1e1);
  const double _t26 = my_piecewise3(_t10, 0, (0.1e1 / 0.3e1)/(_t9 * POW_1_3(_t9)));
  const double _t31 = (0.1e1 / 0.2e1)*_t6;
  const double _t32 = (rs * rs);
  const double _t33 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t39 = (0.1e1 / 0.2e1)*_t5;
  double _hc0[6];
  f_pw(p, _t7, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t12, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, rs, z, _hc2);
  double _hc3[6];
  bc95_gperp(p, xs0, xs1, _hc3);
  const double _t16 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t19 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t20 = -_hc2[0] + my_piecewise3(_t14, 0, _t15*_t16) + my_piecewise3(_t17, 0, _t18*_t19);
  const double _t23 = _hc0[3]*_t15;
  const double _t24 = _t22*_t23;
  const double _t27 = _hc1[3]*_t18;
  const double _t28 = _t26*_t27;
  const double _t29 = -_hc2[1] + my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t21 + (0.1e1 / 0.2e1)*_t24*_t6) + my_piecewise3(_t17, 0, (0.1e1 / 0.2e1)*_hc1[0]*_t25 + (0.1e1 / 0.2e1)*_t28*_t6);
  const double _t30 = _hc0[3]*_t21;
  const double _t34 = _hc0[5]*_t15;
  const double _t35 = _t33*_t34;
  const double _t36 = _hc1[3]*_t25;
  const double _t37 = _hc1[5]*_t18;
  const double _t38 = _t33*_t37;
  const double _t40 = -_hc2[3] + my_piecewise3(_t14, 0, _t23*_t39*_t4) + my_piecewise3(_t17, 0, _t11*_t27*_t39);

  const double f = -_hc3[0]*_t20;
  const double df_dxs1 = -_hc3[1]*_t20;
  const double d2f_dxs12 = -_hc3[2]*_t20;
  const double df_dxs0 = -_hc3[3]*_t20;
  const double d2f_dxs0_dxs1 = -_hc3[4]*_t20;
  const double d2f_dxs02 = -_hc3[5]*_t20;
  const double df_dz = -_hc3[0]*_t29;
  const double d2f_dz_dxs1 = -_hc3[1]*_t29;
  const double d2f_dz_dxs0 = -_hc3[3]*_t29;
  const double d2f_dz2 = -_hc3[0]*(-_hc2[2] + my_piecewise3(_t14, 0, _t16*my_piecewise3(_t2, 0, 0) + (_t22 * _t22)*_t32*_t35 + _t22*_t30*_t6 + _t23*_t31*my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1)))) + my_piecewise3(_t17, 0, _t19*my_piecewise3(_t10, 0, 0) + (_t26 * _t26)*_t32*_t38 + _t26*_t36*_t6 + _t27*_t31*my_piecewise3(_t10, 0, (0.4e1 / 0.9e1)/(_t9 * _t9 * POW_1_3(_t9)))));
  const double df_drs = -_hc3[0]*_t40;
  const double d2f_drs_dxs1 = -_hc3[1]*_t40;
  const double d2f_drs_dxs0 = -_hc3[3]*_t40;
  const double d2f_drs_dz = -_hc3[0]*(-_hc2[4] + my_piecewise3(_t14, 0, _t39*(_t22*_t34*_t7 + _t24 + _t30*_t4)) + my_piecewise3(_t17, 0, _t39*(_t11*_t36 + _t12*_t26*_t37 + _t28)));
  const double d2f_drs2 = -_hc3[0]*(-_hc2[5] + my_piecewise3(_t14, 0, _t35*(_t4 * _t4)) + my_piecewise3(_t17, 0, (_t11 * _t11)*_t38));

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

static inline void f_bc95(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {
  double _hc0[28];
  bc95_fpar(p, rs, z, xs0, xs1, ts0, ts1, _hc0);
  double _hc1[15];
  bc95_fperp(p, rs, z, xs0, xs1, _hc1);

  const double f = _hc0[0] + _hc1[0];
  const double df_dts1 = _hc0[1];
  const double d2f_dts12 = _hc0[2];
  const double df_dts0 = _hc0[3];
  const double d2f_dts0_dts1 = 0;
  const double d2f_dts02 = _hc0[5];
  const double df_dxs1 = _hc0[6] + _hc1[1];
  const double d2f_dxs1_dts1 = _hc0[7];
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = _hc0[9] + _hc1[2];
  const double df_dxs0 = _hc0[10] + _hc1[3];
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = _hc0[12];
  const double d2f_dxs0_dxs1 = _hc1[4];
  const double d2f_dxs02 = _hc0[14] + _hc1[5];
  const double df_dz = _hc0[15] + _hc1[6];
  const double d2f_dz_dts1 = _hc0[16];
  const double d2f_dz_dts0 = _hc0[17];
  const double d2f_dz_dxs1 = _hc0[18] + _hc1[7];
  const double d2f_dz_dxs0 = _hc0[19] + _hc1[8];
  const double d2f_dz2 = _hc0[20] + _hc1[9];
  const double df_drs = _hc0[21] + _hc1[10];
  const double d2f_drs_dts1 = _hc0[22];
  const double d2f_drs_dts0 = _hc0[23];
  const double d2f_drs_dxs1 = _hc0[24] + _hc1[11];
  const double d2f_drs_dxs0 = _hc0[25] + _hc1[12];
  const double d2f_drs_dz = _hc0[26] + _hc1[13];
  const double d2f_drs2 = _hc0[27] + _hc1[14];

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
  mgga_c_bc95_params *params;

  assert(p->params != NULL);
  params = (mgga_c_bc95_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t3 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[6];
  f_pw(p, POW_1_3(0.12e2)*_t2*my_piecewise3(_t1, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1), 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, POW_1_3(0.6e1)*_t2, 0, _hc1);
  double _hc2[6];
  bc95_gperp(p, _t3, _t3, _hc2);
  double _hc3[6];
  bc95_gpar(p, _t3, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc3);
  const double _t4 = 0.2e1*my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t1, p->zeta_threshold, 0.1e1));

  const double zk = _hc2[0]*(_hc1[0] - _t4) + _hc3[0]*_t4;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_bc95_params *params;

  assert(p->params != NULL);
  params = (mgga_c_bc95_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t5 = POW_1_3(0.12e2)*_t3*my_piecewise3(_t4, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1);
  const double _t6 = POW_1_3(0.6e1)*_t3;
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = M_CBRT2;
  const double _t9 = sqrt(gaa);
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t14 = my_piecewise3(_t4, p->zeta_threshold, 0.1e1);
  const double _t19 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t22 = _t1*_t8;
  double _hc0[6];
  f_pw(p, _t2*_t5, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t2*_t6, 0, _hc1);
  double _hc2[6];
  bc95_gperp(p, _t11, _t11, _hc2);
  double _hc3[6];
  bc95_gpar(p, _t11, _t12*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc3);
  const double _t15 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t14);
  const double _t16 = 0.2e1*_t15;
  const double _t17 = _hc1[0] - _t16;
  const double _t18 = _hc2[0]*_t17 + _hc3[0]*_t16;
  const double _t20 = _t17*(_hc2[1] + _hc2[3]);
  const double _t21 = 0.12e2*my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_hc0[3]*_t14*_t5*_t7);

  const double zk = _t18;
  const double dF_dna = _t18 - 0.1e1 / 0.6e1*na*(_hc2[0]*(_hc1[3]*_t6*_t7 + _t21) - _hc3[0]*_t21 + 0.8e1*_t10*_t19*_t20 + 0.4e1*_t15*_t19*_t8*(0.5e1*_hc3[1]*_t22*ta + 0.4e1*_hc3[3]*_t9));
  const double dF_dgaa = _t22*(_hc3[3]*_t15 + (0.1e1 / 0.2e1)*_t20)/_t9;
  const double dF_dla = 0;
  const double dF_dta = _hc3[1]*_t12*_t16/(POW_1_3(na) * POW_1_3(na));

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
  mgga_c_bc95_params *params;

  assert(p->params != NULL);
  params = (mgga_c_bc95_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.12e2);
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t6 = _t4*my_piecewise3(_t5, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1);
  const double _t7 = POW_1_3(0.6e1)*_t4;
  const double _t8 = sqrt(gaa);
  const double _t9 = M_CBRT2;
  const double _t10 = (0.1e1 / (na * POW_1_3(na)));
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = _t13/(na * POW_1_3(na) * POW_1_3(na));
  const double _t15 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t16 = my_piecewise3(_t5, p->zeta_threshold, 0.1e1);
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t22 = _t21*_t9;
  const double _t23 = 0.8e1*_t22;
  const double _t28 = _t16*_t6;
  const double _t31 = 0.4e1*_t8;
  const double _t33 = _t2*_t9;
  const double _t34 = _t33*ta;
  const double _t40 = (0.1e1 / (_t8));
  const double _t43 = 0.7e1*_t8;
  const double _t45 = 0.4e1*gaa;
  const double _t47 = _t9/(na * na * na * POW_1_3(na));
  const double _t50 = _t13/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t51 = 0.10e2*ta;
  const double _t54 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t55 = _t11*_t40;
  const double _t57 = (0.1e1 / (na * na * na * na));
  const double _t59 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t60 = (0.1e1 / (gaa));
  double _hc0[6];
  f_pw(p, _t1*_t3*_t6, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t3*_t7, 0, _hc1);
  double _hc2[6];
  bc95_gperp(p, _t12, _t12, _hc2);
  double _hc3[6];
  bc95_gpar(p, _t12, _t14*ta, _hc3);
  const double _t17 = my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t16);
  const double _t18 = 0.2e1*_t17;
  const double _t19 = _hc1[0] - _t18;
  const double _t20 = _hc2[0]*_t19 + _hc3[0]*_t18;
  const double _t24 = _hc2[1] + _hc2[3];
  const double _t25 = _t19*_t24;
  const double _t26 = _t25*_t8;
  const double _t27 = _hc0[3]*_t1;
  const double _t29 = my_piecewise3(_t15, 0, -0.1e1 / 0.12e2*_t10*_t27*_t28);
  const double _t30 = 0.12e2*_t29;
  const double _t32 = 0.5e1*_hc3[1];
  const double _t35 = _t22*(_hc3[3]*_t31 + _t32*_t34);
  const double _t36 = _t17*_t35;
  const double _t37 = _hc1[3]*_t7;
  const double _t38 = _t10*_t37 + _t30;
  const double _t39 = _hc2[0]*_t38;
  const double _t41 = _hc3[3]*_t17;
  const double _t42 = (0.1e1 / 0.2e1)*_t25;
  const double _t44 = _t11*(_hc2[2] + _hc2[4]);
  const double _t46 = _t11*(_hc2[4] + _hc2[5]);
  const double _t48 = _t24*_t38;
  const double _t49 = 0.72e2*my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_t21*_t28*(POW_1_3(0.18e2)*_hc0[5]*_t2*_t6 + 0.4e1*_t27));
  const double _t52 = _hc3[4]*_t8;
  const double _t53 = 0.5e1*_hc3[4];
  const double _t56 = _hc3[3]*_t40;
  const double _t58 = _hc3[1]*_t14;

  const double zk = _t20;
  const double dF_dna = _t20 - 0.1e1 / 0.6e1*na*(-_hc3[0]*_t30 + _t23*_t26 + 0.4e1*_t36 + _t39);
  const double dF_dgaa = _t33*_t40*(_t41 + _t42);
  const double dF_dla = 0;
  const double dF_dta = _hc3[1]*_t13*_t18/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = 0.4e1*_hc3[0]*_t29 - 0.8e1 / 0.3e1*_t22*_t26 - 0.4e1 / 0.3e1*_t36 - 0.1e1 / 0.3e1*_t39 + (0.1e1 / 0.36e2)*na*(_hc2[0]*((POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[5]*_t54/(M_CBRTPI * M_CBRTPI) + 0.8e1*_t21*_t37 - _t49) + _hc3[0]*_t49 + 0.32e2*_t17*(_hc3[1]*_t50*_t51 + _hc3[3]*_t43*_t47 + _t13*_t8*(_hc3[5]*_t31 + _t34*_t53)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t51*_t52/pow(na, 0.5e1)) + 0.16e2*_t19*_t47*(_hc2[1]*_t43 + _hc2[3]*_t43 + _t44*_t45 + _t45*_t46) + 0.16e2*_t22*_t48*_t8 - 0.48e2*_t29*_t35);
  const double d2F_dna_dgaa = _t41*_t55 + _t42*_t55 - 0.1e1 / 0.12e2*na*(-_t11*_t30*_t56 + 0.8e1*_t17*(0.2e1*_hc3[5]*_t50 + 0.2e1*_t22*_t56 + _t40*_t53*_t57*ta) + _t19*_t23*(_hc2[1]*_t40 + _hc2[3]*_t40 + _t44 + _t46) + _t48*_t55);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = 0.2e1*_t17*_t58 + (0.2e1 / 0.3e1)*na*(-_t17*(_t13*_t32*_t54 + 0.8e1*_t52*_t57) + 0.3e1*_t29*_t58);
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t33*(_hc3[3]*_t18*_t59 - _hc3[5]*_t11*_t18*_t60 + _t19*(_hc2[1]*_t59 + _hc2[3]*_t59 - _t44*_t60 - _t46*_t60));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _hc3[4]*_t18*_t40/(na * na);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0;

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
  mgga_c_bc95_params *params;

  assert(p->params != NULL);
  params = (mgga_c_bc95_params *)(p->params);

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
  const double _t7 = POW_1_3(_t1);
  const double _t8 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t7;
  const double _t9 = (0.1e1 / 0.2e1)/(M_CBRTPI*_t7);
  const double _t10 = POW_1_3(0.12e2)*_t9;
  const double _t11 = 0.2e1*nb;
  const double _t12 = -_t2*(-_t11 + _t4) <= 0;
  const double _t13 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t14 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t15 = _t2*_t3;
  const double _t17 = _t11*_t2;
  double _hc0[6];
  f_pw(p, _t10*my_piecewise3(_t5, _t6, _t8/POW_1_3(na)), 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t10*my_piecewise3(_t12, _t6, _t8/POW_1_3(nb)), 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, POW_1_3(0.6e1)*_t9, _t2*(na - nb), _hc2);
  double _hc3[6];
  bc95_gperp(p, _t13, _t14, _hc3);
  double _hc4[6];
  bc95_gpar(p, _t13, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc4);
  double _hc5[6];
  bc95_gpar(p, _t14, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc5);
  const double _t16 = my_piecewise3(_t15 <= p->zeta_threshold || na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t5, p->zeta_threshold, _t15));
  const double _t18 = my_piecewise3(_t17 <= p->zeta_threshold || nb <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t12, p->zeta_threshold, _t17));

  const double zk = -_hc3[0]*(-_hc2[0] + _t16 + _t18) + _hc4[0]*_t16 + _hc5[0]*_t18;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_bc95_params *params;

  assert(p->params != NULL);
  params = (mgga_c_bc95_params *)(p->params);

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
  const double _t7 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = (0.1e1 / (POW_1_3(na)));
  const double _t10 = _t8*_t9;
  const double _t11 = POW_1_3(_t1);
  const double _t12 = (0.1e1 / 0.2e1)*_t11;
  const double _t13 = my_piecewise3(_t6, _t7, _t10*_t12);
  const double _t14 = (0.1e1 / (_t11));
  const double _t15 = (0.1e1 / 0.2e1)*_t14;
  const double _t16 = (0.1e1 / (M_CBRTPI));
  const double _t17 = POW_1_3(0.12e2)*_t16;
  const double _t18 = _t15*_t17;
  const double _t19 = 0.2e1*nb;
  const double _t20 = -_t19 + _t4;
  const double _t21 = -_t2*_t20 <= 0;
  const double _t22 = (0.1e1 / (POW_1_3(nb)));
  const double _t23 = _t22*_t8;
  const double _t24 = my_piecewise3(_t21, _t7, _t12*_t23);
  const double _t25 = POW_1_3(0.6e1)*_t16;
  const double _t26 = _t2*(na - nb);
  const double _t27 = sqrt(gaa);
  const double _t28 = (0.1e1 / (na * POW_1_3(na)));
  const double _t29 = _t27*_t28;
  const double _t30 = sqrt(gbb);
  const double _t31 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t32 = _t30*_t31;
  const double _t33 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t35 = _t2*_t3;
  const double _t36 = _t35 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t37 = my_piecewise3(_t6, p->zeta_threshold, _t35);
  const double _t40 = _t19*_t2;
  const double _t41 = _t40 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t42 = my_piecewise3(_t21, p->zeta_threshold, _t40);
  const double _t48 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t50 = (0.1e1 / (_t1 * _t1));
  const double _t52 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t53 = (0.1e1 / 0.6e1)*_t23;
  const double _t54 = -_t2*_t24;
  const double _t55 = _t14*_t17;
  const double _t58 = 0.2e1*_t2;
  const double _t60 = -_t13*_t2;
  const double _t61 = (0.1e1 / 0.6e1)*_t10;
  const double _t66 = (0.1e1 / 0.6e1)*_t1;
  const double _t67 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t71 = (0.1e1 / 0.2e1)*_t1;
  double _hc0[6];
  f_pw(p, _t13*_t18, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t18*_t24, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, _t15*_t25, _t26, _hc2);
  double _hc3[6];
  bc95_gperp(p, _t29, _t32, _hc3);
  double _hc4[6];
  bc95_gpar(p, _t29, _t33*ta, _hc4);
  double _hc5[6];
  bc95_gpar(p, _t32, _t34*tb, _hc5);
  const double _t38 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t39 = my_piecewise3(_t36, 0, _t37*_t38);
  const double _t43 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t44 = my_piecewise3(_t41, 0, _t42*_t43);
  const double _t45 = -_hc2[0];
  const double _t46 = _t39 + _t44 + _t45;
  const double _t47 = -_hc3[0]*_t46 + _hc4[0]*_t39 + _hc5[0]*_t44;
  const double _t49 = 0.8e1*_t46;
  const double _t51 = 0.6e1*_hc1[0];
  const double _t56 = _hc1[3]*_t42*_t55;
  const double _t57 = 0.6e1*my_piecewise3(_t41, 0, (0.1e1 / 0.12e2)*_t51*my_piecewise3(_t21, 0, -_t19*_t50) + (0.1e1 / 0.12e2)*_t56*(_t54 + 0.3e1*my_piecewise3(_t21, 0, _t52*_t53)));
  const double _t59 = 0.6e1*_hc0[0];
  const double _t62 = _hc0[3]*_t37*_t55;
  const double _t63 = 0.6e1*my_piecewise3(_t36, 0, (0.1e1 / 0.12e2)*_t59*my_piecewise3(_t6, 0, _t58*(-_t2*na + 0.1e1)) + (0.1e1 / 0.12e2)*_t62*(_t60 + 0.3e1*my_piecewise3(_t6, 0, _t61*(-_t11/na + _t52))));
  const double _t64 = _hc2[3]*_t25/(_t1 * POW_1_3(_t1));
  const double _t65 = 0.6e1*_hc2[1]*_t2;
  const double _t68 = 0.6e1*my_piecewise3(_t36, 0, (0.1e1 / 0.12e2)*_t59*my_piecewise3(_t6, 0, -_t3*_t50) + (0.1e1 / 0.12e2)*_t62*(_t60 + 0.3e1*my_piecewise3(_t6, 0, _t52*_t61)));
  const double _t69 = 0.6e1*my_piecewise3(_t41, 0, (0.1e1 / 0.12e2)*_t51*my_piecewise3(_t21, 0, _t58*(-_t2*nb + 0.1e1)) + (0.1e1 / 0.12e2)*_t56*(_t54 + 0.3e1*my_piecewise3(_t21, 0, _t53*(-_t11/nb + _t52))));
  const double _t70 = _t45 + my_piecewise3(_t36, 0, _t38*my_piecewise3(-_t2*_t5 <= 0, p->zeta_threshold, _t35)) + my_piecewise3(_t41, 0, _t43*my_piecewise3(-_t2*_t20 <= 0, p->zeta_threshold, _t40));

  const double zk = _t47;
  const double dF_dna = _t47 + _t66*(-_hc3[0]*(_t57 + _t63 + _t64 - _t65*(0.1e1 - _t26)) + _hc3[3]*_t27*_t48*_t49 + _hc4[0]*_t63 + _hc5[0]*_t57 - 0.2e1*_t39*_t48*(0.5e1*_hc4[1]*_t9*ta + 0.4e1*_hc4[3]*_t27));
  const double dF_dnb = _t47 + _t66*(-_hc3[0]*(_t64 + _t65*(_t26 + 0.1e1) + _t68 + _t69) + _hc3[1]*_t30*_t49*_t67 + _hc4[0]*_t68 + _hc5[0]*_t69 - 0.2e1*_t44*_t67*(0.5e1*_hc5[1]*_t22*tb + 0.4e1*_hc5[3]*_t30));
  const double dF_dgaa = -_t28*_t71*(_hc3[3]*_t70 - _hc4[3]*_t39)/_t27;
  const double dF_dgab = 0;
  const double dF_dgbb = -_t31*_t71*(_hc3[1]*_t70 - _hc5[3]*_t44)/_t30;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc4[1]*_t1*_t33*_t39;
  const double dF_dtb = _hc5[1]*_t1*_t34*_t44;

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
  mgga_c_bc95_params *params;

  assert(p->params != NULL);
  params = (mgga_c_bc95_params *)(p->params);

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
  const double _t7 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = (0.1e1 / (POW_1_3(na)));
  const double _t10 = _t8*_t9;
  const double _t11 = POW_1_3(_t1);
  const double _t12 = (0.1e1 / 0.2e1)*_t11;
  const double _t13 = my_piecewise3(_t6, _t7, _t10*_t12);
  const double _t14 = (0.1e1 / (_t11));
  const double _t15 = (0.1e1 / 0.2e1)*_t14;
  const double _t16 = (0.1e1 / (M_CBRTPI));
  const double _t17 = POW_1_3(0.12e2)*_t16;
  const double _t18 = _t15*_t17;
  const double _t19 = 0.2e1*nb;
  const double _t20 = -_t19 + _t4;
  const double _t21 = -_t2*_t20 <= 0;
  const double _t22 = (0.1e1 / (POW_1_3(nb)));
  const double _t23 = _t22*_t8;
  const double _t24 = my_piecewise3(_t21, _t7, _t12*_t23);
  const double _t25 = POW_1_3(0.6e1)*_t16;
  const double _t26 = na - nb;
  const double _t27 = _t2*_t26;
  const double _t28 = sqrt(gaa);
  const double _t29 = (0.1e1 / (na * POW_1_3(na)));
  const double _t30 = _t28*_t29;
  const double _t31 = sqrt(gbb);
  const double _t32 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t33 = _t31*_t32;
  const double _t34 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t35 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t36 = _t2*_t3;
  const double _t37 = _t36 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t38 = my_piecewise3(_t6, p->zeta_threshold, _t36);
  const double _t41 = _t19*_t2;
  const double _t42 = _t41 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t43 = my_piecewise3(_t21, p->zeta_threshold, _t41);
  const double _t50 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t51 = 0.4e1*_t28;
  const double _t53 = _t9*ta;
  const double _t56 = _t28*_t50;
  const double _t58 = (0.1e1 / (_t1 * _t1));
  const double _t59 = my_piecewise3(_t21, 0, -_t19*_t58);
  const double _t61 = _t14*_t17;
  const double _t63 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t64 = (0.1e1 / 0.6e1)*_t23;
  const double _t65 = my_piecewise3(_t21, 0, _t63*_t64);
  const double _t66 = 0.3e1*_t65;
  const double _t67 = -_t2*_t24;
  const double _t68 = _t66 + _t67;
  const double _t69 = _t43*_t68;
  const double _t72 = _t2*na - 0.1e1;
  const double _t73 = 0.2e1*_t2;
  const double _t74 = my_piecewise3(_t6, 0, -_t72*_t73);
  const double _t76 = -_t13*_t2;
  const double _t77 = (0.1e1 / (na));
  const double _t78 = (0.1e1 / 0.6e1)*_t10;
  const double _t79 = my_piecewise3(_t6, 0, _t78*(-_t11*_t77 + _t63));
  const double _t80 = 0.3e1*_t79;
  const double _t81 = _t76 + _t80;
  const double _t82 = _t38*_t81;
  const double _t86 = _t25/(_t1 * POW_1_3(_t1));
  const double _t88 = _t27 - 0.1e1;
  const double _t89 = -_t88;
  const double _t90 = 0.6e1*_t2;
  const double _t94 = (0.1e1 / 0.6e1)*_t1;
  const double _t96 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t97 = 0.4e1*_t31;
  const double _t99 = _t22*tb;
  const double _t101 = _t31*_t96;
  const double _t103 = my_piecewise3(_t6, 0, -_t3*_t58);
  const double _t104 = my_piecewise3(_t6, 0, _t63*_t78);
  const double _t105 = 0.3e1*_t104;
  const double _t106 = _t105 + _t76;
  const double _t110 = _t2*nb - 0.1e1;
  const double _t111 = my_piecewise3(_t21, 0, -_t110*_t73);
  const double _t112 = (0.1e1 / (nb));
  const double _t113 = my_piecewise3(_t21, 0, _t64*(-_t11*_t112 + _t63));
  const double _t114 = 0.3e1*_t113;
  const double _t115 = _t114 + _t67;
  const double _t119 = _t27 + 0.1e1;
  const double _t125 = (0.1e1 / 0.2e1)*_t1;
  const double _t126 = (0.1e1 / (_t28));
  const double _t127 = _t126*_t29;
  const double _t130 = (0.1e1 / (_t31));
  const double _t131 = _t130*_t32;
  const double _t140 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t141 = _t28/(na * na * na * POW_1_3(na));
  const double _t144 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t147 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t148 = 0.4e1*_t147;
  const double _t151 = POW_1_3(0.18e2)*_t63/(M_CBRTPI * M_CBRTPI);
  const double _t154 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t155 = (0.1e1 / 0.9e1)*_t23;
  const double _t156 = 0.4e1*_t58;
  const double _t157 = _t156*_t24;
  const double _t163 = _t13*_t156;
  const double _t164 = (0.1e1 / 0.9e1)*_t10;
  const double _t172 = _t89*_t90;
  const double _t173 = (0.1e1 / 0.36e2)*_t1;
  const double _t180 = 0.2e1*_t58;
  const double _t182 = (0.1e1 / 0.18e2)*_t63;
  const double _t186 = _t119*_t90;
  const double _t189 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t190 = _t31/(nb * nb * nb * POW_1_3(nb));
  const double _t193 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t201 = (0.1e1 / (na * na * na * na));
  const double _t205 = _t130*_t96;
  const double _t206 = (0.1e1 / (nb * nb * nb * nb));
  const double _t207 = (0.1e1 / 0.3e1)*_t1;
  const double _t208 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t209 = (0.1e1 / (gaa));
  const double _t210 = (0.1e1 / 0.4e1)*_t1;
  const double _t211 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t212 = (0.1e1 / (gbb));
  double _hc0[6];
  f_pw(p, _t13*_t18, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t18*_t24, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, _t15*_t25, _t27, _hc2);
  double _hc3[6];
  bc95_gperp(p, _t30, _t33, _hc3);
  double _hc4[6];
  bc95_gpar(p, _t30, _t34*ta, _hc4);
  double _hc5[6];
  bc95_gpar(p, _t33, _t35*tb, _hc5);
  const double _t39 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t40 = my_piecewise3(_t37, 0, _t38*_t39);
  const double _t44 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t45 = my_piecewise3(_t42, 0, _t43*_t44);
  const double _t46 = -_hc2[0];
  const double _t47 = _t40 + _t45 + _t46;
  const double _t48 = -_hc3[0]*_t47 + _hc4[0]*_t40 + _hc5[0]*_t45;
  const double _t49 = 0.2e1*_t40;
  const double _t52 = 0.5e1*_hc4[1];
  const double _t54 = _t50*(_hc4[3]*_t51 + _t52*_t53);
  const double _t55 = 0.8e1*_t47;
  const double _t57 = _hc3[3]*_t56;
  const double _t60 = 0.6e1*_hc1[0];
  const double _t62 = _hc1[3]*_t61;
  const double _t70 = my_piecewise3(_t42, 0, (0.1e1 / 0.12e2)*_t59*_t60 + (0.1e1 / 0.12e2)*_t62*_t69);
  const double _t71 = 0.6e1*_t70;
  const double _t75 = 0.6e1*_hc0[0];
  const double _t83 = _hc0[3]*_t61;
  const double _t84 = my_piecewise3(_t37, 0, (0.1e1 / 0.12e2)*_t74*_t75 + (0.1e1 / 0.12e2)*_t82*_t83);
  const double _t85 = 0.6e1*_t84;
  const double _t87 = _hc2[3]*_t86;
  const double _t91 = _hc2[1]*_t90;
  const double _t92 = _t71 + _t85 + _t87 - _t89*_t91;
  const double _t93 = _hc3[0]*_t92;
  const double _t95 = 0.2e1*_t45;
  const double _t98 = 0.5e1*_hc5[1];
  const double _t100 = _t96*(_hc5[3]*_t97 + _t98*_t99);
  const double _t102 = _hc3[1]*_t55;
  const double _t107 = _t38*_t83;
  const double _t108 = my_piecewise3(_t37, 0, (0.1e1 / 0.12e2)*_t103*_t75 + (0.1e1 / 0.12e2)*_t106*_t107);
  const double _t109 = 0.6e1*_t108;
  const double _t116 = _t43*_t62;
  const double _t117 = my_piecewise3(_t42, 0, (0.1e1 / 0.12e2)*_t111*_t60 + (0.1e1 / 0.12e2)*_t115*_t116);
  const double _t118 = 0.6e1*_t117;
  const double _t120 = _t109 + _t118 + _t119*_t91 + _t87;
  const double _t121 = _hc3[0]*_t120;
  const double _t122 = _hc4[3]*_t40;
  const double _t123 = _t46 + my_piecewise3(_t37, 0, _t39*my_piecewise3(-_t2*_t5 <= 0, p->zeta_threshold, _t36)) + my_piecewise3(_t42, 0, _t44*my_piecewise3(-_t2*_t20 <= 0, p->zeta_threshold, _t41));
  const double _t124 = _hc3[3]*_t123;
  const double _t128 = _hc5[3]*_t45;
  const double _t129 = _hc3[1]*_t123;
  const double _t132 = _hc4[1]*_t34;
  const double _t133 = _t132*_t40;
  const double _t134 = _hc5[1]*_t35;
  const double _t135 = _t134*_t45;
  const double _t136 = _t40*_t54;
  const double _t137 = _t47*_t57;
  const double _t138 = _hc5[0]*_t70;
  const double _t139 = _hc4[0]*_t84;
  const double _t142 = 0.5e1*_hc4[4];
  const double _t143 = _t142*ta;
  const double _t145 = 0.64e2*_t47;
  const double _t146 = 0.112e3*_t47;
  const double _t149 = 0.18e2*_hc1[0];
  const double _t150 = _t62*_t68;
  const double _t152 = _hc1[5]*_t151;
  const double _t153 = _t152*_t43;
  const double _t158 = my_piecewise3(_t42, 0, (0.1e1 / 0.36e2)*_t116*(_t157 - _t65*_t90 + 0.9e1*my_piecewise3(_t21, 0, -_t154*_t155)) + (0.1e1 / 0.36e2)*_t149*my_piecewise3(_t21, 0, _t148*nb) + (0.1e1 / 0.6e1)*_t150*_t59 + (0.1e1 / 0.36e2)*_t153*(_t68 * _t68));
  const double _t159 = 0.18e2*_hc0[0];
  const double _t160 = _hc0[5]*_t151;
  const double _t161 = _t160*_t38;
  const double _t162 = _t74*_t83;
  const double _t165 = my_piecewise3(_t37, 0, (0.1e1 / 0.36e2)*_t107*(_t163 - _t79*_t90 + 0.9e1*my_piecewise3(_t6, 0, _t164*(0.2e1*_t11/(na * na) - _t154 - _t63*_t77))) + (0.1e1 / 0.36e2)*_t159*my_piecewise3(_t6, 0, _t156*_t72) + (0.1e1 / 0.36e2)*_t161*(_t81 * _t81) + (0.1e1 / 0.6e1)*_t162*_t81);
  const double _t166 = 0.8e1*_hc2[3]*_t25/(_t1 * _t1 * POW_1_3(_t1));
  const double _t167 = 0.72e2*_hc2[1];
  const double _t168 = _t167*_t58;
  const double _t169 = _hc2[5]*_t86;
  const double _t170 = _hc2[4]*_t90;
  const double _t171 = _hc2[4]*_t86;
  const double _t174 = _t100*_t45;
  const double _t175 = _hc3[1]*_t101*_t47;
  const double _t176 = _hc4[0]*_t108;
  const double _t177 = _hc5[0]*_t117;
  const double _t178 = _hc3[3]*_t120;
  const double _t179 = _hc3[1]*_t92;
  const double _t181 = _t103*_t83;
  const double _t183 = 0.36e2*my_piecewise3(_t37, 0, (0.1e1 / 0.36e2)*_t106*_t160*_t82 + (0.1e1 / 0.12e2)*_t106*_t162 + (0.1e1 / 0.36e2)*_t107*(-_t105*_t2 + _t163 - _t2*_t80 + 0.9e1*my_piecewise3(_t6, 0, -_t10*_t182*(_t73 + _t77))) + (0.1e1 / 0.36e2)*_t159*my_piecewise3(_t6, 0, _t180*(_t36 - 0.1e1)) + (0.1e1 / 0.12e2)*_t181*_t81);
  const double _t184 = _t115*_t62;
  const double _t185 = 0.36e2*my_piecewise3(_t42, 0, (0.1e1 / 0.12e2)*_t111*_t150 + (0.1e1 / 0.36e2)*_t115*_t152*_t69 + (0.1e1 / 0.36e2)*_t116*(-_t114*_t2 + _t157 - _t2*_t66 + 0.9e1*my_piecewise3(_t21, 0, -_t182*_t23*(_t112 + _t73))) + (0.1e1 / 0.36e2)*_t149*my_piecewise3(_t21, 0, _t180*(_t41 - 0.1e1)) + (0.1e1 / 0.12e2)*_t184*_t59);
  const double _t187 = _hc2[2]*_t186 + _t171;
  const double _t188 = _t166 + _t86*(_t119*_t170 + _t169);
  const double _t191 = 0.5e1*_hc5[4];
  const double _t192 = _t191*tb;
  const double _t194 = _hc3[1]*_t120;
  const double _t195 = 0.36e2*my_piecewise3(_t37, 0, (0.1e1 / 0.36e2)*(_t106 * _t106)*_t161 + (0.1e1 / 0.6e1)*_t106*_t181 + (0.1e1 / 0.36e2)*_t107*(-_t104*_t90 + _t163 + 0.9e1*my_piecewise3(_t6, 0, -_t154*_t164)) + (0.1e1 / 0.36e2)*_t159*my_piecewise3(_t6, 0, _t148*na));
  const double _t196 = 0.36e2*my_piecewise3(_t42, 0, (0.1e1 / 0.6e1)*_t111*_t184 + (0.1e1 / 0.36e2)*(_t115 * _t115)*_t153 + (0.1e1 / 0.36e2)*_t116*(-_t113*_t90 + _t157 + 0.9e1*my_piecewise3(_t21, 0, _t155*(0.2e1*_t11/(nb * nb) - _t112*_t63 - _t154))) + (0.1e1 / 0.36e2)*_t149*my_piecewise3(_t21, 0, _t110*_t156));
  const double _t197 = 0.3e1*_t122;
  const double _t198 = 0.3e1*_t47;
  const double _t199 = _hc3[3]*_t198;
  const double _t200 = _hc4[3]*_t126;
  const double _t202 = 0.3e1*_t128;
  const double _t203 = _hc3[1]*_t198;
  const double _t204 = _hc3[4]*_t55;

  const double zk = _t48;
  const double dF_dna = _t48 + _t94*(_hc4[0]*_t85 + _hc5[0]*_t71 - _t49*_t54 + _t55*_t57 - _t93);
  const double dF_dnb = _t48 + _t94*(_hc4[0]*_t109 + _hc5[0]*_t118 - _t100*_t95 + _t101*_t102 - _t121);
  const double dF_dgaa = -_t125*_t127*(-_t122 + _t124);
  const double dF_dgab = 0;
  const double dF_dgbb = -_t125*_t131*(-_t128 + _t129);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*_t133;
  const double dF_dtb = _t1*_t135;
  const double d2F_dna2 = -0.2e1 / 0.3e1*_t136 + (0.8e1 / 0.3e1)*_t137 + 0.2e1*_t138 + 0.2e1*_t139 + _t173*(-_hc3[0]*(0.36e2*_t158 + 0.36e2*_t165 - _t166 + _t168*_t89 - _t172*(_hc2[2]*_t172 - _t171) + _t86*(-_t169 + _t170*(-_t2*_t26 + 0.1e1))) - _hc3[3]*_t141*_t146 + 0.16e2*_hc3[3]*_t28*_t50*_t92 - _hc3[5]*_t144*_t145*gaa + 0.36e2*_hc4[0]*_t165 + 0.36e2*_hc5[0]*_t158 + 0.16e2*_t40*(0.10e2*_hc4[1]*_t140*ta + 0.7e1*_hc4[3]*_t141 + _t143*_t28/pow(na, 0.5e1) + _t144*_t28*(_hc4[5]*_t51 + _t142*_t53)) - 0.24e2*_t54*_t84) - 0.1e1 / 0.3e1*_t93;
  const double d2F_dna_dnb = -0.1e1 / 0.6e1*_t121 - 0.1e1 / 0.3e1*_t136 + (0.4e1 / 0.3e1)*_t137 + _t138 + _t139 + _t173*(_hc3[0]*(_t147*_t167*_t26 - _t183 - _t185 + _t187*_t88*_t90 + _t188) - _hc3[4]*_t101*_t145*_t56 + _hc4[0]*_t183 + _hc5[0]*_t185 - 0.12e2*_t100*_t70 + 0.8e1*_t101*_t179 - 0.12e2*_t108*_t54 + 0.8e1*_t178*_t56) - 0.1e1 / 0.3e1*_t174 + (0.4e1 / 0.3e1)*_t175 + _t176 + _t177 - 0.1e1 / 0.6e1*_t93;
  const double d2F_dnb2 = -0.1e1 / 0.3e1*_t121 + _t173*(_hc3[0]*(_t119*_t168 + _t186*_t187 + _t188 - _t195 - _t196) - _hc3[1]*_t146*_t190 - _hc3[2]*_t145*_t193*gbb + _hc4[0]*_t195 + _hc5[0]*_t196 - 0.24e2*_t100*_t117 + 0.16e2*_t101*_t194 + 0.16e2*_t45*(0.10e2*_hc5[1]*_t189*tb + 0.7e1*_hc5[3]*_t190 + _t192*_t31/pow(nb, 0.5e1) + _t193*_t31*(_hc5[5]*_t97 + _t191*_t99))) - 0.2e1 / 0.3e1*_t174 + (0.8e1 / 0.3e1)*_t175 + 0.2e1*_t176 + 0.2e1*_t177;
  const double d2F_dna_dgaa = (0.1e1 / 0.6e1)*_t125*(_hc3[3]*_t126*_t50*_t55 - _hc3[3]*_t127*_t92 + _hc3[5]*_t140*_t55 + _t200*_t29*_t85 - _t49*(0.4e1*_hc4[5]*_t140 + _t126*_t143*_t201 + 0.4e1*_t200*_t50)) + (0.1e1 / 0.6e1)*_t127*_t197 - 0.1e1 / 0.6e1*_t127*_t199;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = (0.1e1 / 0.6e1)*_t131*(_t125*(_hc5[3]*_t71 - _t179 + _t204*_t56) + _t202 - _t203);
  const double d2F_dnb_dgaa = (0.1e1 / 0.6e1)*_t127*(_t125*(_hc4[3]*_t109 + _t101*_t204 - _t178) + _t197 - _t199);
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = (0.1e1 / 0.6e1)*_t125*(_hc3[2]*_t189*_t55 + _hc5[3]*_t118*_t131 + _t102*_t205 - _t131*_t194 - _t95*(0.4e1*_hc5[3]*_t205 + 0.4e1*_hc5[5]*_t189 + _t130*_t192*_t206)) + (0.1e1 / 0.6e1)*_t131*_t202 - 0.1e1 / 0.6e1*_t131*_t203;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t133 + _t207*(0.3e1*_t132*_t84 - _t40*(_hc4[4]*_t201*_t51 + _t52/(na * na * POW_1_3(na) * POW_1_3(na))));
  const double d2F_dna_dtb = _t134*(_t1*_t70 + _t45);
  const double d2F_dnb_dta = _t132*(_t1*_t108 + _t40);
  const double d2F_dnb_dtb = _t135 + _t207*(0.3e1*_t117*_t134 - _t45*(_hc5[4]*_t206*_t97 + _t98/(nb * nb * POW_1_3(nb) * POW_1_3(nb))));
  const double d2F_dgaa2 = -_t210*_t29*(_hc3[5]*_t123*_t209*_t29 + _hc4[3]*_t208*_t40 - _hc4[5]*_t209*_t29*_t40 - _t124*_t208);
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = -_hc3[4]*_t127*_t131*_t210*_t47;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = -_t210*_t32*(_hc3[2]*_t123*_t212*_t32 + _hc5[3]*_t211*_t45 - _hc5[5]*_t212*_t32*_t45 - _t129*_t211);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _hc4[4]*_t125*_t126*_t40/(na * na * na);
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _hc5[4]*_t125*_t130*_t45/(nb * nb * nb);
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = 0;
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = 0;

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
