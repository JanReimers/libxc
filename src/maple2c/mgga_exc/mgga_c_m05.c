/*
  Generated from python/mgga_exc/mgga_c_m05.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_m05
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

static inline void m05_comp(const xc_func_type *p, double rs, double z, double spin, double xs, double t, double *out) {
  mgga_c_m05_params *params = (mgga_c_m05_params *)(p->params);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = my_piecewise3(_t2, (0.1e1 / (POW_1_3(p->zeta_threshold))), (0.1e1 / (POW_1_3(_t1))));
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*rs;
  const double _t6 = _t3*_t5;
  const double _t7 = (xs * xs);
  const double _t8 = _t7*params->gamma_ss;
  const double _t9 = _t8 + 0.1e1;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10*_t8;
  const double _t12 = _t11*params->css[1];
  const double _t13 = ((params->gamma_ss) * (params->gamma_ss))*(xs * xs * xs * xs)/(_t9 * _t9);
  const double _t14 = _t13*params->css[2];
  const double _t15 = ((params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss))*pow(xs, 0.6e1)/(_t9 * _t9 * _t9);
  const double _t16 = _t15*params->css[3];
  const double _t17 = ((params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss))*pow(xs, 0.8e1)/(_t9 * _t9 * _t9 * _t9);
  const double _t18 = _t17*params->css[4];
  const double _t19 = _t12 + _t14 + _t16 + _t18 + params->css[0];
  const double _t20 = _t2 || (0.3e1 / 0.8e1)*_t1/(M_PI*(rs * rs * rs)) <= p->dens_threshold;
  const double _t21 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t25 = (0.1e1 / ((params->Fermi_D_cnst) * (params->Fermi_D_cnst)));
  const double _t26 = (t * t);
  const double _t27 = exp(-0.4e1*_t25*_t26);
  const double _t28 = 0.1e1 - _t27;
  const double _t29 = (0.1e1 / (t));
  const double _t30 = _t29*_t7;
  const double _t31 = _t28*(0.1e1 - 0.1e1 / 0.8e1*_t30);
  const double _t32 = (0.1e1 / (_t26));
  const double _t33 = _t28*_t7;
  const double _t34 = 0.8e1 - _t30;
  const double _t35 = _t25*_t27;
  const double _t36 = _t34*_t35*t;
  const double _t37 = (0.1e1 / 0.8e1)*_t32*_t33 + _t36;
  const double _t39 = _t19*_t29;
  const double _t40 = _t11*params->css[2];
  const double _t41 = _t13*params->css[3];
  const double _t42 = _t15*params->css[4];
  const double _t43 = _t12 + 0.2e1*_t14 + 0.3e1*_t16 + 0.4e1*_t18 - 0.2e1*_t40 - 0.3e1*_t41 - 0.4e1*_t42 - params->css[1];
  const double _t44 = _t10*_t34*params->gamma_ss;
  const double _t45 = (0.1e1 / 0.4e1)*_t28;
  const double _t46 = _t45*(_t39 + _t43*_t44);
  const double _t47 = _t11*_t43;
  const double _t48 = my_piecewise3(_t2, 0, 0.1e1);
  const double _t49 = my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)));
  const double _t53 = _t19*_t31;
  const double _t54 = _t19*_t37;
  const double _t55 = _t46*xs;
  const double _t59 = (0.1e1 / 0.2e1)*_t4;
  double _hc0[6];
  f_pw(p, _t6, 0.1e1, _hc0);
  const double _t22 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t23 = my_piecewise3(_t20, 0, _t21*_t22);
  const double _t24 = _t19*_t23;
  const double _t38 = _t23*xs;
  const double _t50 = _hc0[3]*_t21;
  const double _t51 = _t49*_t50;
  const double _t52 = my_piecewise3(_t20, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t48 + (0.1e1 / 0.2e1)*_t5*_t51);
  const double _t56 = _hc0[3]*_t48;
  const double _t57 = _hc0[5]*_t21;
  const double _t58 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t57;
  const double _t60 = my_piecewise3(_t20, 0, _t3*_t50*_t59);

  const double f = _t24*_t31;
  const double df_dt = _t24*_t37;
  const double d2f_dt2 = _t24*(0.2e1*_t25*_t27*_t29*_t7 + _t25*_t27*_t34 - 0.8e1*_t26*_t27*_t34/((params->Fermi_D_cnst) * (params->Fermi_D_cnst) * (params->Fermi_D_cnst) * (params->Fermi_D_cnst)) - 0.1e1 / 0.4e1*_t33/(t * t * t));
  const double df_dxs = -_t38*_t46;
  const double d2f_dxs_dt = _t38*(-0.2e1*_t10*_t36*_t43*params->gamma_ss + (0.1e1 / 0.4e1)*_t19*_t28*_t32 - 0.2e1*_t19*_t35 - _t32*_t45*_t47);
  const double d2f_dxs2 = _t23*_t28*(_t29*_t47 - 0.1e1 / 0.4e1*_t39 + (0.1e1 / 0.4e1)*_t44*(-0.5e1*_t12 + 0.4e1*_t13*params->css[1] - 0.18e2*_t14 + 0.12e2*_t15*params->css[2] - 0.39e2*_t16 + 0.24e2*_t17*params->css[3] - 0.68e2*_t18 + 0.6e1*_t40 + 0.15e2*_t41 + 0.28e2*_t42 + params->css[1] + 0.40e2*params->css[4]*pow(params->gamma_ss, 0.5e1)*pow(xs, 0.10e2)/pow(_t9, 0.5e1)));
  const double df_dspin = 0;
  const double d2f_dspin_dt = 0;
  const double d2f_dspin_dxs = 0;
  const double d2f_dspin2 = 0;
  const double df_dz = _t52*_t53;
  const double d2f_dz_dt = _t52*_t54;
  const double d2f_dz_dxs = -_t52*_t55;
  const double d2f_dz_dspin = 0;
  const double d2f_dz2 = _t53*my_piecewise3(_t20, 0, _t22*my_piecewise3(_t2, 0, 0) + (_t49 * _t49)*_t58*(rs * rs) + _t49*_t5*_t56 + (0.1e1 / 0.2e1)*_t5*_t50*my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1))));
  const double df_drs = _t53*_t60;
  const double d2f_drs_dt = _t54*_t60;
  const double d2f_drs_dxs = -_t55*_t60;
  const double d2f_drs_dspin = 0;
  const double d2f_drs_dz = _t53*my_piecewise3(_t20, 0, _t59*(_t3*_t56 + _t49*_t57*_t6 + _t51));
  const double d2f_drs2 = _t53*my_piecewise3(_t20, 0, (_t3 * _t3)*_t58);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dxs;
  out[4] = d2f_dxs_dt;
  out[5] = d2f_dxs2;
  out[6] = df_dspin;
  out[7] = d2f_dspin_dt;
  out[8] = d2f_dspin_dxs;
  out[9] = d2f_dspin2;
  out[10] = df_dz;
  out[11] = d2f_dz_dt;
  out[12] = d2f_dz_dxs;
  out[13] = d2f_dz_dspin;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dt;
  out[17] = d2f_drs_dxs;
  out[18] = d2f_drs_dspin;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

static inline void m05_fpar(const xc_func_type *p, double rs, double z, double xs0, double xs1, double t0, double t1, double *out) {
  double _hc0[21];
  m05_comp(p, rs, z, 0, xs0, t0, _hc0);
  double _hc1[21];
  m05_comp(p, rs, -z, 0, xs1, t1, _hc1);

  const double f = _hc0[0] + _hc1[0];
  const double df_dt1 = _hc1[1];
  const double d2f_dt12 = _hc1[2];
  const double df_dt0 = _hc0[1];
  const double d2f_dt0_dt1 = 0;
  const double d2f_dt02 = _hc0[2];
  const double df_dxs1 = _hc1[3];
  const double d2f_dxs1_dt1 = _hc1[4];
  const double d2f_dxs1_dt0 = 0;
  const double d2f_dxs12 = _hc1[5];
  const double df_dxs0 = _hc0[3];
  const double d2f_dxs0_dt1 = 0;
  const double d2f_dxs0_dt0 = _hc0[4];
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = _hc0[5];
  const double df_dz = _hc0[10] - _hc1[10];
  const double d2f_dz_dt1 = -_hc1[11];
  const double d2f_dz_dt0 = _hc0[11];
  const double d2f_dz_dxs1 = -_hc1[12];
  const double d2f_dz_dxs0 = _hc0[12];
  const double d2f_dz2 = _hc0[14] + _hc1[14];
  const double df_drs = _hc0[15] + _hc1[15];
  const double d2f_drs_dt1 = _hc1[16];
  const double d2f_drs_dt0 = _hc0[16];
  const double d2f_drs_dxs1 = _hc1[17];
  const double d2f_drs_dxs0 = _hc0[17];
  const double d2f_drs_dz = _hc0[19] - _hc1[19];
  const double d2f_drs2 = _hc0[20] + _hc1[20];

  out[0] = f;
  out[1] = df_dt1;
  out[2] = d2f_dt12;
  out[3] = df_dt0;
  out[4] = d2f_dt0_dt1;
  out[5] = d2f_dt02;
  out[6] = df_dxs1;
  out[7] = d2f_dxs1_dt1;
  out[8] = d2f_dxs1_dt0;
  out[9] = d2f_dxs12;
  out[10] = df_dxs0;
  out[11] = d2f_dxs0_dt1;
  out[12] = d2f_dxs0_dt0;
  out[13] = d2f_dxs0_dxs1;
  out[14] = d2f_dxs02;
  out[15] = df_dz;
  out[16] = d2f_dz_dt1;
  out[17] = d2f_dz_dt0;
  out[18] = d2f_dz_dxs1;
  out[19] = d2f_dz_dxs0;
  out[20] = d2f_dz2;
  out[21] = df_drs;
  out[22] = d2f_drs_dt1;
  out[23] = d2f_drs_dt0;
  out[24] = d2f_drs_dxs1;
  out[25] = d2f_drs_dxs0;
  out[26] = d2f_drs_dz;
  out[27] = d2f_drs2;
}

static inline void m05_fperp(const xc_func_type *p, double rs, double z, double xs0, double xs1, double t0, double t1, double *out) {
  mgga_c_m05_params *params = (mgga_c_m05_params *)(p->params);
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
  const double _t21 = (xs0 * xs0);
  const double _t22 = (xs1 * xs1);
  const double _t23 = _t21 + _t22;
  const double _t24 = _t23*params->gamma_ab;
  const double _t25 = _t24 + 0.1e1;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = _t24*_t26;
  const double _t28 = _t27*params->cab[1];
  const double _t29 = ((params->gamma_ab) * (params->gamma_ab))/(_t25 * _t25);
  const double _t30 = (_t23 * _t23);
  const double _t31 = _t30*params->cab[2];
  const double _t32 = _t29*_t31;
  const double _t33 = ((params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab))/(_t25 * _t25 * _t25);
  const double _t34 = (_t23 * _t23 * _t23);
  const double _t35 = _t34*params->cab[3];
  const double _t36 = _t33*_t35;
  const double _t37 = ((params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab))/(_t25 * _t25 * _t25 * _t25);
  const double _t38 = (_t23 * _t23 * _t23 * _t23)*params->cab[4];
  const double _t39 = _t37*_t38;
  const double _t40 = _t28 + _t32 + _t36 + _t39 + params->cab[0];
  const double _t41 = _t34*params->cab[4];
  const double _t42 = _t33*_t41;
  const double _t43 = 0.4e1*_t42;
  const double _t44 = 0.3e1*params->cab[3];
  const double _t45 = _t29*_t30;
  const double _t46 = _t44*_t45;
  const double _t47 = _t27*params->cab[2];
  const double _t48 = 0.2e1*_t47;
  const double _t49 = 0.2e1*_t32;
  const double _t50 = 0.3e1*_t36;
  const double _t51 = 0.4e1*_t39;
  const double _t52 = _t28 - params->cab[1];
  const double _t53 = -_t43 - _t46 - _t48 + _t49 + _t50 + _t51 + _t52;
  const double _t54 = _t26*params->gamma_ab;
  const double _t55 = 0.2e1*_t54;
  const double _t58 = 0.4e1*params->cab[1];
  const double _t59 = _t22*_t58;
  const double _t60 = _t22*params->cab[2];
  const double _t61 = 0.4e1*_t54;
  const double _t62 = _t22*_t37;
  const double _t63 = 0.64e2*_t41;
  const double _t64 = _t22*_t33;
  const double _t65 = _t30*_t64;
  const double _t66 = 0.36e2*params->cab[3];
  const double _t67 = _t23*_t29;
  const double _t68 = 0.16e2*_t67;
  const double _t69 = 0.12e2*_t31;
  const double _t70 = 0.12e2*_t67*params->cab[3];
  const double _t71 = 0.24e2*_t35;
  const double _t72 = 0.24e2*params->cab[4];
  const double _t73 = 0.40e2*_t38*pow(params->gamma_ab, 0.5e1)/pow(_t25, 0.5e1);
  const double _t74 = -_t28 + _t43 + _t46 + _t48 - _t49 - _t50 - _t51 + params->cab[1];
  const double _t75 = _t21*_t58;
  const double _t76 = _t21*params->cab[2];
  const double _t77 = _t21*_t37;
  const double _t78 = _t21*_t33;
  const double _t79 = _t30*_t78;
  const double _t80 = my_piecewise3(_t2, 0, 0.1e1);
  const double _t81 = my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)));
  const double _t84 = my_piecewise3(_t10, 0, -0.1e1);
  const double _t85 = my_piecewise3(_t10, 0, (0.1e1 / 0.3e1)/(_t9 * POW_1_3(_t9)));
  const double _t89 = _t53*_t55;
  const double _t92 = (0.1e1 / 0.2e1)*_t6;
  const double _t93 = (rs * rs);
  const double _t94 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t100 = (0.1e1 / 0.2e1)*_t5;
  double _hc0[6];
  f_pw(p, _t7, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t12, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, rs, z, _hc2);
  const double _t16 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t19 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t20 = -_hc2[0] + my_piecewise3(_t14, 0, _t15*_t16) + my_piecewise3(_t17, 0, _t18*_t19);
  const double _t56 = _t20*_t55;
  const double _t57 = _t53*_t56;
  const double _t82 = _hc0[3]*_t15;
  const double _t83 = _t81*_t82;
  const double _t86 = _hc1[3]*_t18;
  const double _t87 = _t85*_t86;
  const double _t88 = -_hc2[1] + my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t80 + (0.1e1 / 0.2e1)*_t6*_t83) + my_piecewise3(_t17, 0, (0.1e1 / 0.2e1)*_hc1[0]*_t84 + (0.1e1 / 0.2e1)*_t6*_t87);
  const double _t90 = _t88*_t89;
  const double _t91 = _hc0[3]*_t80;
  const double _t95 = _hc0[5]*_t15;
  const double _t96 = _t94*_t95;
  const double _t97 = _hc1[3]*_t84;
  const double _t98 = _hc1[5]*_t18;
  const double _t99 = _t94*_t98;
  const double _t101 = -_hc2[3] + my_piecewise3(_t14, 0, _t100*_t4*_t82) + my_piecewise3(_t17, 0, _t100*_t11*_t86);
  const double _t102 = _t101*_t89;

  const double f = -_t20*_t40;
  const double df_dt1 = 0;
  const double d2f_dt12 = 0;
  const double df_dt0 = 0;
  const double d2f_dt0_dt1 = 0;
  const double d2f_dt02 = 0;
  const double df_dxs1 = _t57*xs1;
  const double d2f_dxs1_dt1 = 0;
  const double d2f_dxs1_dt0 = 0;
  const double d2f_dxs12 = -_t56*(_t22*_t70 + _t22*_t73 - _t54*_t59 + _t59*_t67 + _t60*_t61 - _t60*_t68 - _t62*_t63 + _t62*_t71 + _t64*_t69 - _t65*_t66 + _t65*_t72 + _t74);
  const double df_dxs0 = _t57*xs0;
  const double d2f_dxs0_dt1 = 0;
  const double d2f_dxs0_dt0 = 0;
  const double d2f_dxs0_dxs1 = -0.8e1*_t20*_t29*xs0*xs1*(_t27*_t44 + 0.3e1*_t32 + 0.6e1*_t36 + 0.10e2*_t39 - 0.16e2*_t42 - 0.9e1*_t45*params->cab[3] + 0.6e1*_t45*params->cab[4] - 0.4e1*_t47 + _t52 + params->cab[2]);
  const double d2f_dxs02 = -_t56*(_t21*_t70 + _t21*_t73 - _t54*_t75 + _t61*_t76 - _t63*_t77 - _t66*_t79 + _t67*_t75 - _t68*_t76 + _t69*_t78 + _t71*_t77 + _t72*_t79 + _t74);
  const double df_dz = -_t40*_t88;
  const double d2f_dz_dt1 = 0;
  const double d2f_dz_dt0 = 0;
  const double d2f_dz_dxs1 = _t90*xs1;
  const double d2f_dz_dxs0 = _t90*xs0;
  const double d2f_dz2 = -_t40*(-_hc2[2] + my_piecewise3(_t14, 0, _t16*my_piecewise3(_t2, 0, 0) + _t6*_t81*_t91 + (_t81 * _t81)*_t93*_t96 + _t82*_t92*my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1)))) + my_piecewise3(_t17, 0, _t19*my_piecewise3(_t10, 0, 0) + _t6*_t85*_t97 + (_t85 * _t85)*_t93*_t99 + _t86*_t92*my_piecewise3(_t10, 0, (0.4e1 / 0.9e1)/(_t9 * _t9 * POW_1_3(_t9)))));
  const double df_drs = -_t101*_t40;
  const double d2f_drs_dt1 = 0;
  const double d2f_drs_dt0 = 0;
  const double d2f_drs_dxs1 = _t102*xs1;
  const double d2f_drs_dxs0 = _t102*xs0;
  const double d2f_drs_dz = -_t40*(-_hc2[4] + my_piecewise3(_t14, 0, _t100*(_t4*_t91 + _t7*_t81*_t95 + _t83)) + my_piecewise3(_t17, 0, _t100*(_t11*_t97 + _t12*_t85*_t98 + _t87)));
  const double d2f_drs2 = -_t40*(-_hc2[5] + my_piecewise3(_t14, 0, (_t4 * _t4)*_t96) + my_piecewise3(_t17, 0, (_t11 * _t11)*_t99));

  out[0] = f;
  out[1] = df_dt1;
  out[2] = d2f_dt12;
  out[3] = df_dt0;
  out[4] = d2f_dt0_dt1;
  out[5] = d2f_dt02;
  out[6] = df_dxs1;
  out[7] = d2f_dxs1_dt1;
  out[8] = d2f_dxs1_dt0;
  out[9] = d2f_dxs12;
  out[10] = df_dxs0;
  out[11] = d2f_dxs0_dt1;
  out[12] = d2f_dxs0_dt0;
  out[13] = d2f_dxs0_dxs1;
  out[14] = d2f_dxs02;
  out[15] = df_dz;
  out[16] = d2f_dz_dt1;
  out[17] = d2f_dz_dt0;
  out[18] = d2f_dz_dxs1;
  out[19] = d2f_dz_dxs0;
  out[20] = d2f_dz2;
  out[21] = df_drs;
  out[22] = d2f_drs_dt1;
  out[23] = d2f_drs_dt0;
  out[24] = d2f_drs_dxs1;
  out[25] = d2f_drs_dxs0;
  out[26] = d2f_drs_dz;
  out[27] = d2f_drs2;
}

static inline void m05_f(const xc_func_type *p, double rs, double z, double xs0, double xs1, double t0, double t1, double *out) {
  double _hc0[28];
  m05_fpar(p, rs, z, xs0, xs1, t0, t1, _hc0);
  double _hc1[28];
  m05_fperp(p, rs, z, xs0, xs1, 0, 0, _hc1);

  const double f = _hc0[0] + _hc1[0];
  const double df_dt1 = _hc0[1];
  const double d2f_dt12 = _hc0[2];
  const double df_dt0 = _hc0[3];
  const double d2f_dt0_dt1 = 0;
  const double d2f_dt02 = _hc0[5];
  const double df_dxs1 = _hc0[6] + _hc1[6];
  const double d2f_dxs1_dt1 = _hc0[7];
  const double d2f_dxs1_dt0 = 0;
  const double d2f_dxs12 = _hc0[9] + _hc1[9];
  const double df_dxs0 = _hc0[10] + _hc1[10];
  const double d2f_dxs0_dt1 = 0;
  const double d2f_dxs0_dt0 = _hc0[12];
  const double d2f_dxs0_dxs1 = _hc1[13];
  const double d2f_dxs02 = _hc0[14] + _hc1[14];
  const double df_dz = _hc0[15] + _hc1[15];
  const double d2f_dz_dt1 = _hc0[16];
  const double d2f_dz_dt0 = _hc0[17];
  const double d2f_dz_dxs1 = _hc0[18] + _hc1[18];
  const double d2f_dz_dxs0 = _hc0[19] + _hc1[19];
  const double d2f_dz2 = _hc0[20] + _hc1[20];
  const double df_drs = _hc0[21] + _hc1[21];
  const double d2f_drs_dt1 = _hc0[22];
  const double d2f_drs_dt0 = _hc0[23];
  const double d2f_drs_dxs1 = _hc0[24] + _hc1[24];
  const double d2f_drs_dxs0 = _hc0[25] + _hc1[25];
  const double d2f_drs_dz = _hc0[26] + _hc1[26];
  const double d2f_drs2 = _hc0[27] + _hc1[27];

  out[0] = f;
  out[1] = df_dt1;
  out[2] = d2f_dt12;
  out[3] = df_dt0;
  out[4] = d2f_dt0_dt1;
  out[5] = d2f_dt02;
  out[6] = df_dxs1;
  out[7] = d2f_dxs1_dt1;
  out[8] = d2f_dxs1_dt0;
  out[9] = d2f_dxs12;
  out[10] = df_dxs0;
  out[11] = d2f_dxs0_dt1;
  out[12] = d2f_dxs0_dt0;
  out[13] = d2f_dxs0_dxs1;
  out[14] = d2f_dxs02;
  out[15] = df_dz;
  out[16] = d2f_dz_dt1;
  out[17] = d2f_dz_dt0;
  out[18] = d2f_dz_dxs1;
  out[19] = d2f_dz_dxs0;
  out[20] = d2f_dz2;
  out[21] = df_drs;
  out[22] = d2f_drs_dt1;
  out[23] = d2f_drs_dt0;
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
  mgga_c_m05_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m05_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = _t4*gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = 0.2e1*_t5*params->gamma_ab;
  const double _t7 = _t6 + 0.1e1;
  const double _t8 = (gaa * gaa * gaa)/pow(na, 0.8e1);
  const double _t9 = M_CBRT2;
  const double _t10 = 0.8e1*_t9;
  const double _t11 = (gaa * gaa)/(na * na * na * na * na * POW_1_3(na));
  const double _t12 = _t4*(gaa * gaa * gaa * gaa)/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = _t5*params->gamma_ss;
  const double _t14 = _t13 + 0.1e1;
  double _hc0[6];
  f_pw(p, POW_1_3(0.12e2)*_t2*my_piecewise3(_t1, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1), 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, POW_1_3(0.6e1)*_t2, 0, _hc1);
  const double _t3 = my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t1, p->zeta_threshold, 0.1e1));

  const double zk = (0.1e1 / 0.4e1)*_t3*(gaa/(na*ta) - 0.8e1)*(0.2e1*_t11*_t9*params->css[2]*((params->gamma_ss) * (params->gamma_ss))/(_t14 * _t14) + 0.4e1*_t12*params->css[4]*((params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss))/(_t14 * _t14 * _t14 * _t14) + _t13*params->css[1]/_t14 + params->css[0] + 0.4e1*_t8*params->css[3]*((params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss))/(_t14 * _t14 * _t14))*expm1(-_t10*(ta * ta)/((na * na * na * POW_1_3(na))*((params->Fermi_D_cnst) * (params->Fermi_D_cnst)))) + (_hc1[0] - 0.2e1*_t3)*(_t10*_t11*params->cab[2]*((params->gamma_ab) * (params->gamma_ab))/(_t7 * _t7) + 0.64e2*_t12*params->cab[4]*((params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab))/(_t7 * _t7 * _t7 * _t7) + _t6*params->cab[1]/_t7 + params->cab[0] + 0.32e2*_t8*params->cab[3]*((params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab))/(_t7 * _t7 * _t7));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_m05_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m05_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t4 = POW_1_3(0.12e2)*_t2*my_piecewise3(_t3, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1);
  const double _t5 = POW_1_3(0.6e1)*_t2;
  const double _t6 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t7 = my_piecewise3(_t3, p->zeta_threshold, 0.1e1);
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = _t11*gaa;
  const double _t13 = 0.2e1*params->gamma_ab;
  const double _t14 = _t12*_t13 + 0.1e1;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t11*params->cab[1];
  const double _t17 = (gaa * gaa * gaa);
  const double _t18 = pow(na, -0.8e1);
  const double _t19 = _t17*_t18;
  const double _t20 = ((params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab))/(_t14 * _t14 * _t14);
  const double _t21 = _t20*params->cab[3];
  const double _t22 = ((params->gamma_ab) * (params->gamma_ab))/(_t14 * _t14);
  const double _t23 = (gaa * gaa);
  const double _t24 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t25 = _t23*_t24;
  const double _t26 = M_CBRT2;
  const double _t27 = 0.8e1*_t26;
  const double _t28 = _t27*params->cab[2];
  const double _t29 = _t10*params->cab[4];
  const double _t30 = (gaa * gaa * gaa * gaa);
  const double _t31 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = _t30*_t31;
  const double _t33 = ((params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab))/(_t14 * _t14 * _t14 * _t14);
  const double _t34 = _t13*_t15*_t16*gaa + 0.32e2*_t19*_t21 + _t22*_t25*_t28 + 0.64e2*_t29*_t32*_t33 + params->cab[0];
  const double _t35 = (0.1e1 / (ta));
  const double _t36 = (0.1e1 / (na));
  const double _t37 = _t36*gaa;
  const double _t38 = _t35*_t37 - 0.8e1;
  const double _t39 = (ta * ta);
  const double _t40 = (0.1e1 / ((params->Fermi_D_cnst) * (params->Fermi_D_cnst)));
  const double _t41 = _t40/(na * na * na * POW_1_3(na));
  const double _t42 = -_t27*_t39*_t41;
  const double _t43 = expm1(_t42);
  const double _t44 = _t38*_t43;
  const double _t45 = _t11*params->css[1];
  const double _t46 = _t12*params->gamma_ss + 0.1e1;
  const double _t47 = params->gamma_ss/_t46;
  const double _t48 = _t47*gaa;
  const double _t49 = ((params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss))/(_t46 * _t46 * _t46);
  const double _t50 = _t49*params->css[3];
  const double _t51 = ((params->gamma_ss) * (params->gamma_ss))/(_t46 * _t46);
  const double _t52 = _t26*params->css[2];
  const double _t53 = _t10*params->css[4];
  const double _t54 = ((params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss))/(_t46 * _t46 * _t46 * _t46);
  const double _t55 = 0.4e1*_t19*_t50 + 0.2e1*_t25*_t51*_t52 + 0.4e1*_t32*_t53*_t54 + _t45*_t48 + params->css[0];
  const double _t59 = _t38*exp(_t42);
  const double _t60 = (0.1e1 / (na * POW_1_3(na)));
  const double _t62 = _t10/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t63 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t64 = gaa*params->gamma_ab;
  const double _t65 = _t15*_t64;
  const double _t66 = _t63*_t65;
  const double _t67 = 0.4e1*_t26;
  const double _t68 = _t67*params->cab[1];
  const double _t69 = _t23/pow(na, 0.9e1);
  const double _t70 = _t22*_t69;
  const double _t71 = 0.32e2*params->cab[2];
  const double _t72 = 0.48e2*params->cab[3];
  const double _t73 = _t26*_t30;
  const double _t74 = _t73/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t75 = 0.512e3*_t33*params->cab[4];
  const double _t76 = _t17/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t77 = _t10*_t76;
  const double _t78 = 0.96e2*_t21;
  const double _t79 = 0.128e3*_t20*_t29;
  const double _t81 = _t48*_t63;
  const double _t82 = 0.2e1*_t26*params->css[1];
  const double _t83 = 0.4e1*_t52;
  const double _t84 = _t51*_t69;
  const double _t85 = 0.8e1*params->css[2];
  const double _t86 = 0.12e2*params->css[3];
  const double _t87 = 0.32e2*_t54*params->css[4];
  const double _t88 = 0.12e2*_t50;
  const double _t89 = 0.16e2*_t49*_t53;
  const double _t91 = _t24*_t65;
  const double _t92 = _t18*_t23;
  const double _t93 = _t22*_t92;
  const double _t94 = _t73/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t95 = _t17*_t31;
  const double _t96 = _t10*_t95;
  const double _t97 = _t24*_t48;
  const double _t98 = _t51*_t92;
  double _hc0[6];
  f_pw(p, _t1*_t4, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t1*_t5, 0, _hc1);
  const double _t8 = my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t7);
  const double _t9 = _hc1[0] - 0.2e1*_t8;
  const double _t56 = _t55*_t8;
  const double _t57 = (0.1e1 / 0.4e1)*_t56;
  const double _t58 = _t34*_t9 + _t44*_t57;
  const double _t61 = my_piecewise3(_t6, 0, -0.1e1 / 0.12e2*_hc0[3]*_t4*_t60*_t7);
  const double _t80 = _t15*_t9;
  const double _t90 = _t44*_t8;

  const double zk = _t58;
  const double dF_dna = _t58 - 0.1e1 / 0.12e2*na*(-0.80e2*_t26*_t39*_t40*_t56*_t59/(na * na * na * na * POW_1_3(na)) + 0.2e1*_t34*(_hc1[3]*_t5*_t60 + 0.12e2*_t61) + 0.3e1*_t35*_t43*_t55*_t8*gaa/(na * na) - 0.3e1*_t44*_t55*_t61 - 0.8e1*_t48*_t90*(-_t62*params->css[1] + _t74*_t87 - _t76*_t89 + _t77*_t88 + _t81*_t82 - _t81*_t83 + _t84*_t85 - _t84*_t86) - 0.64e2*_t64*_t80*(-_t28*_t66 - _t62*params->cab[1] + _t66*_t68 + _t70*_t71 - _t70*_t72 + _t74*_t75 - _t76*_t79 + _t77*_t78));
  const double dF_dgaa = -na*(_t13*_t80*(-_t16 - _t28*_t91 + _t68*_t91 + _t71*_t93 - _t72*_t93 + _t75*_t94 + _t78*_t96 - _t79*_t95) - _t35*_t36*_t43*_t57 + (0.1e1 / 0.4e1)*_t47*_t90*(-_t45 + _t82*_t97 - _t83*_t97 + _t85*_t98 - _t86*_t98 + _t87*_t94 + _t88*_t96 - _t89*_t95));
  const double dF_dla = 0;
  const double dF_dta = -_t56*na*((0.1e1 / 0.4e1)*_t37*_t43/_t39 + _t41*_t59*_t67*ta);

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
  mgga_c_m05_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m05_params *)(p->params);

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
  const double _t8 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t9 = my_piecewise3(_t5, p->zeta_threshold, 0.1e1);
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = _t12*_t13;
  const double _t15 = _t14*params->cab[1];
  const double _t16 = 0.2e1*params->gamma_ab;
  const double _t17 = _t14*gaa;
  const double _t18 = _t16*_t17 + 0.1e1;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = _t19*gaa;
  const double _t21 = (gaa * gaa * gaa);
  const double _t22 = pow(na, -0.8e1);
  const double _t23 = _t21*_t22;
  const double _t24 = (0.1e1 / (_t18 * _t18 * _t18));
  const double _t25 = ((params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab));
  const double _t26 = _t24*_t25;
  const double _t27 = _t26*params->cab[3];
  const double _t28 = M_CBRT2;
  const double _t29 = _t28/(na * na * na * na * na * POW_1_3(na));
  const double _t30 = _t29*params->cab[2];
  const double _t31 = 0.8e1*_t30;
  const double _t32 = (gaa * gaa);
  const double _t33 = (0.1e1 / (_t18 * _t18));
  const double _t34 = ((params->gamma_ab) * (params->gamma_ab));
  const double _t35 = _t33*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = (gaa * gaa * gaa * gaa);
  const double _t38 = (0.1e1 / (_t18 * _t18 * _t18 * _t18));
  const double _t39 = ((params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab));
  const double _t40 = _t38*_t39;
  const double _t41 = _t40*params->cab[4];
  const double _t42 = _t37*_t41;
  const double _t43 = _t12/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t44 = _t15*_t16*_t20 + 0.32e2*_t23*_t27 + _t31*_t36 + 0.64e2*_t42*_t43 + params->cab[0];
  const double _t45 = (ta * ta);
  const double _t46 = (0.1e1 / ((params->Fermi_D_cnst) * (params->Fermi_D_cnst)));
  const double _t47 = _t28*_t46;
  const double _t48 = _t47/(na * na * na * POW_1_3(na));
  const double _t49 = -0.8e1*_t45*_t48;
  const double _t50 = expm1(_t49);
  const double _t51 = (0.1e1 / 0.4e1)*_t50;
  const double _t52 = (0.1e1 / (ta));
  const double _t53 = (0.1e1 / (na));
  const double _t54 = _t53*gaa;
  const double _t55 = _t52*_t54;
  const double _t56 = _t55 - 0.8e1;
  const double _t57 = _t14*params->css[1];
  const double _t58 = _t17*params->gamma_ss + 0.1e1;
  const double _t59 = (0.1e1 / (_t58));
  const double _t60 = _t59*params->gamma_ss;
  const double _t61 = _t60*gaa;
  const double _t62 = (0.1e1 / (_t58 * _t58 * _t58));
  const double _t63 = ((params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss));
  const double _t64 = _t62*_t63;
  const double _t65 = _t64*params->css[3];
  const double _t66 = _t29*params->css[2];
  const double _t67 = (0.1e1 / (_t58 * _t58));
  const double _t68 = ((params->gamma_ss) * (params->gamma_ss));
  const double _t69 = _t67*_t68;
  const double _t70 = _t32*_t69;
  const double _t71 = (0.1e1 / (_t58 * _t58 * _t58 * _t58));
  const double _t72 = ((params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss));
  const double _t73 = _t71*_t72;
  const double _t74 = _t73*params->css[4];
  const double _t75 = _t37*_t74;
  const double _t76 = 0.4e1*_t23*_t65 + 0.4e1*_t43*_t75 + _t57*_t61 + 0.2e1*_t66*_t70 + params->css[0];
  const double _t80 = (0.1e1 / (na * na));
  const double _t81 = exp(_t49);
  const double _t82 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t83 = _t47*_t82;
  const double _t84 = _t81*_t83;
  const double _t85 = _t45*_t84;
  const double _t87 = (0.1e1 / (na * POW_1_3(na)));
  const double _t90 = _t6*_t9;
  const double _t93 = _t50*_t76;
  const double _t96 = _t12/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t97 = _t96*params->cab[1];
  const double _t98 = 0.4e1*params->gamma_ab;
  const double _t99 = _t98*params->cab[1];
  const double _t100 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t101 = _t100*_t28;
  const double _t102 = _t20*params->gamma_ab;
  const double _t103 = _t102*params->cab[2];
  const double _t104 = pow(na, -0.9e1);
  const double _t105 = _t104*_t32;
  const double _t106 = _t105*_t35;
  const double _t107 = 0.32e2*params->cab[2];
  const double _t108 = 0.48e2*params->cab[3];
  const double _t109 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t110 = _t109*_t28;
  const double _t111 = 0.512e3*_t42;
  const double _t112 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t113 = _t12*_t21;
  const double _t114 = _t112*_t113;
  const double _t115 = 0.96e2*_t27;
  const double _t116 = _t26*params->cab[4];
  const double _t117 = 0.128e3*_t116;
  const double _t118 = -0.8e1*_t101*_t103 + _t101*_t20*_t99 + _t106*_t107 - _t106*_t108 + _t110*_t111 + _t114*_t115 - _t114*_t117 - _t97;
  const double _t120 = 0.64e2*params->gamma_ab;
  const double _t125 = _t96*params->css[1];
  const double _t126 = 0.2e1*params->css[1];
  const double _t127 = _t101*_t61;
  const double _t128 = _t105*_t69;
  const double _t129 = 0.8e1*params->css[2];
  const double _t130 = 0.12e2*params->css[3];
  const double _t131 = 0.32e2*_t75;
  const double _t132 = 0.12e2*_t65;
  const double _t133 = _t64*params->css[4];
  const double _t134 = 0.16e2*_t133;
  const double _t135 = _t110*_t131 + _t114*_t132 - _t114*_t134 - _t125 + _t126*_t127 - 0.4e1*_t127*params->css[2] + _t128*_t129 - _t128*_t130;
  const double _t136 = _t135*_t61;
  const double _t138 = (0.1e1 / 0.12e2)*na;
  const double _t139 = _t52*_t53;
  const double _t140 = _t29*params->cab[1];
  const double _t141 = _t22*_t32;
  const double _t142 = _t141*_t35;
  const double _t143 = _t28/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t144 = _t21*_t43;
  const double _t145 = -_t102*_t31 + _t107*_t142 - _t108*_t142 + _t111*_t143 + _t115*_t144 - _t117*_t144 + _t140*_t20*_t98 - _t15;
  const double _t146 = _t29*params->css[1];
  const double _t147 = _t141*_t69;
  const double _t148 = _t129*_t147 - _t130*_t147 + _t131*_t143 + _t132*_t144 - _t134*_t144 + 0.2e1*_t146*_t61 - _t57 - 0.4e1*_t61*_t66;
  const double _t149 = _t148*_t60;
  const double _t151 = (0.1e1 / (_t45));
  const double _t152 = _t151*_t51*_t54;
  const double _t153 = 0.4e1*_t48*_t81;
  const double _t154 = _t153*_t56;
  const double _t155 = _t154*ta;
  const double _t158 = _t52*_t80;
  const double _t160 = 0.18e2*gaa;
  const double _t161 = _t160*_t50;
  const double _t162 = _t118*gaa;
  const double _t164 = _t81*ta;
  const double _t165 = -_t56;
  const double _t166 = _t45*_t81;
  const double _t167 = _t29*_t46;
  const double _t169 = _t12/((params->Fermi_D_cnst) * (params->Fermi_D_cnst) * (params->Fermi_D_cnst) * (params->Fermi_D_cnst));
  const double _t173 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t176 = _t135*_t60;
  const double _t177 = _t176*_t32;
  const double _t179 = _t136*_t165;
  const double _t182 = 0.11e2*_t12/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t183 = _t28/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t184 = _t32/pow(na, 0.10e2);
  const double _t185 = _t184*_t35;
  const double _t186 = pow(gaa, 0.5e1);
  const double _t187 = _t186/pow(na, 0.18e2);
  const double _t188 = params->cab[4]*pow(params->gamma_ab, 0.5e1)/pow(_t18, 0.5e1);
  const double _t189 = _t28/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t190 = _t189*_t37;
  const double _t191 = _t40*params->cab[3];
  const double _t192 = _t113/(na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t193 = _t26*params->cab[2];
  const double _t194 = _t183*_t61;
  const double _t195 = _t184*_t69;
  const double _t196 = params->css[4]*pow(params->gamma_ss, 0.5e1)/pow(_t58, 0.5e1);
  const double _t197 = _t73*params->css[3];
  const double _t198 = _t64*params->css[2];
  const double _t200 = 0.3e1*_t50;
  const double _t202 = -_t148;
  const double _t203 = _t200*_t202;
  const double _t204 = _t165*_t60;
  const double _t205 = 0.16e2*params->cab[2];
  const double _t206 = _t186/pow(na, 0.17e2);
  const double _t207 = _t110*_t37;
  const double _t208 = 0.512e3*_t116;
  const double _t209 = 0.64e2*_t133;
  const double _t210 = (ta * ta * ta);
  const double _t211 = _t164*_t48;
  const double _t212 = (0.1e1 / 0.2e1)*_t50;
  const double _t213 = _t20*_t22;
  const double _t214 = _t213*params->gamma_ab;
  const double _t215 = _t37/pow(na, 0.16e2);
  const double _t216 = _t143*_t21;
  const double _t217 = _t36*_t43;
  const double _t218 = _t22*_t61;
  const double _t219 = _t43*_t70;
  double _hc0[6];
  f_pw(p, _t1*_t3*_t6, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t3*_t7, 0, _hc1);
  const double _t10 = my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t9);
  const double _t11 = _hc1[0] - 0.2e1*_t10;
  const double _t77 = _t10*_t76;
  const double _t78 = _t56*_t77;
  const double _t79 = _t11*_t44 + _t51*_t78;
  const double _t86 = _t78*_t85;
  const double _t88 = _hc1[3]*_t7;
  const double _t89 = _hc0[3]*_t1;
  const double _t91 = my_piecewise3(_t8, 0, -0.1e1 / 0.12e2*_t87*_t89*_t90);
  const double _t92 = _t87*_t88 + 0.12e2*_t91;
  const double _t94 = _t91*_t93;
  const double _t95 = _t56*_t94;
  const double _t119 = _t11*_t19;
  const double _t121 = _t119*_t120;
  const double _t122 = _t121*gaa;
  const double _t123 = _t10*_t56;
  const double _t124 = _t123*_t50;
  const double _t137 = _t124*_t136;
  const double _t150 = _t119*_t145*_t16 + _t123*_t149*_t51 - _t139*_t51*_t77;
  const double _t156 = _t10*na;
  const double _t157 = _t156*_t76;
  const double _t159 = _t158*_t77;
  const double _t163 = _t77*gaa;
  const double _t168 = _t167*_t77;
  const double _t170 = _t165*_t77;
  const double _t171 = _t169*_t170*_t81;
  const double _t172 = _t165*_t91;
  const double _t174 = my_piecewise3(_t8, 0, (0.1e1 / 0.36e2)*_t173*_t90*(POW_1_3(0.18e2)*_hc0[5]*_t2*_t6 + 0.4e1*_t89));
  const double _t175 = _t10*_t50;
  const double _t178 = _t10*_t85;
  const double _t180 = _t19*_t92;
  const double _t181 = 0.48e2*_t172;
  const double _t199 = 0.8e1*_t175;
  const double _t201 = 0.3e1*_t94;

  const double zk = _t79;
  const double dF_dna = -_t138*(0.3e1*_t10*_t50*_t52*_t76*_t80*gaa - _t118*_t122 - 0.8e1*_t137 + 0.2e1*_t44*_t92 - 0.80e2*_t86 - 0.3e1*_t95) + _t79;
  const double dF_dgaa = -_t150*na;
  const double dF_dla = 0;
  const double dF_dta = -_t157*(_t152 + _t155);
  const double d2F_dna2 = (0.32e2 / 0.3e1)*_t119*_t162*params->gamma_ab + (0.4e1 / 0.3e1)*_t137 - 0.1e1 / 0.36e2*_t159*_t161 - 0.1e1 / 0.3e1*_t44*_t92 + (0.40e2 / 0.3e1)*_t86 + (0.1e1 / 0.2e1)*_t95 - 0.1e1 / 0.36e2*na*(0.480e3*_t100*_t163*_t164*_t47 + _t120*_t162*_t180 - _t122*(-0.108e3*_t102*_t183*params->cab[1] + 0.152e3*_t103*_t183 + 0.4480e4*_t116*_t192 + _t182*params->cab[1] + 0.256e3*_t185*params->cab[1] - 0.1376e4*_t185*params->cab[2] + 0.1296e4*_t185*params->cab[3] + 0.81920e5*_t187*_t188 - 0.38400e5*_t189*_t42 + 0.12288e5*_t190*_t191 + 0.1536e4*_t192*_t193 - 0.5664e4*_t192*_t27) + _t136*_t181*_t50 + _t158*_t160*_t94 + 0.48e2*_t158*_t175*_t177 - _t161*_t52*_t77/(na * na * na) - 0.1040e4*_t165*_t166*_t168 + 0.9e1*_t165*_t174*_t93 + _t165*_t199*_t61*(0.560e3*_t133*_t192 + _t182*params->css[1] + 0.2560e4*_t187*_t196 - 0.2400e4*_t189*_t75 + 0.768e3*_t190*_t197 + 0.192e3*_t192*_t198 - 0.708e3*_t192*_t65 - 0.54e2*_t194*params->css[1] + 0.76e2*_t194*params->css[2] + 0.64e2*_t195*params->css[1] - 0.344e3*_t195*params->css[2] + 0.324e3*_t195*params->css[3]) + 0.480e3*_t166*_t172*_t76*_t83 + 0.6400e4*_t171*(ta * ta * ta * ta)/(na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.1280e4*_t178*_t179 - _t44*((POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[5]*_t13/(M_CBRTPI * M_CBRTPI) + 0.8e1*_t173*_t88 - 0.72e2*_t174));
  const double d2F_dna_dgaa = -_t138*(_t10*_t158*_t203*_t61 - _t121*(0.12e2*_t100*_t19*_t28*gaa*params->cab[1]*params->gamma_ab - _t101*_t102*_t205 + 0.160e3*_t104*_t32*_t33*_t34*params->cab[2] - 0.32e2*_t106*params->cab[1] - 0.144e3*_t106*params->cab[3] + 0.4608e4*_t109*_t28*_t37*_t38*_t39*params->cab[4] + 0.672e3*_t112*_t12*_t21*_t24*_t25*params->cab[3] - 0.192e3*_t114*_t193 - _t114*_t208 - 0.10240e5*_t188*_t206 - 0.1536e4*_t191*_t207 - _t97) - _t139*_t201 - _t145*_t180*_t98 + _t159*_t200 - 0.80e2*_t164*_t168 - _t176*_t199*_t55 + 0.80e2*_t178*_t202*_t204 + _t199*_t204*(0.6e1*_t100*_t28*_t59*gaa*params->css[1]*params->gamma_ss + 0.40e2*_t104*_t32*_t67*_t68*params->css[2] + 0.288e3*_t109*_t28*_t37*_t71*_t72*params->css[4] + 0.84e2*_t112*_t12*_t21*_t62*_t63*params->css[3] - 0.24e2*_t114*_t198 - _t114*_t209 - _t125 - _t127*_t129 - 0.8e1*_t128*params->css[1] - 0.36e2*_t128*params->css[3] - 0.320e3*_t196*_t206 - 0.96e2*_t197*_t207) + _t203*_t204*_t91) - _t150;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = -_t138*(-0.128e3*_t10*_t179*_t211 - _t151*_t163*_t200*_t80 + _t151*_t177*_t199*_t53 + _t151*_t201*_t54 + 0.32e2*_t163*_t167*_t81 + 0.160e3*_t170*_t84*ta - 0.1280e4*_t171*_t210/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t181*_t211*_t76) - _t152*_t77 - _t153*_t78*ta;
  const double d2F_dgaa2 = na*(-_t10*_t139*_t149*_t212 + 0.16e2*_t11*_t35*(-_t140 - _t205*_t214 - _t208*_t216 + _t213*_t99 + 0.12e2*_t214*params->cab[3] + 0.1280e4*_t215*_t41 + 0.192e3*_t216*_t27 + 0.24e2*_t217*params->cab[2] - 0.72e2*_t217*params->cab[3] + 0.48e2*_t217*params->cab[4] + _t30) + _t124*_t69*(_t126*_t218 - _t129*_t218 - _t146 - _t209*_t216 + 0.80e2*_t215*_t74 + 0.24e2*_t216*_t65 + 0.6e1*_t218*params->css[3] + 0.6e1*_t219*params->css[2] - 0.18e2*_t219*params->css[3] + 0.12e2*_t219*params->css[4] + _t66));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = -_t156*(-_t149*_t152 - _t149*_t155 + (0.1e1 / 0.4e1)*_t151*_t50*_t53*_t76 + 0.4e1*_t28*_t46*_t76*_t81*_t82);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = _t157*(-_t154 + 0.64e2*_t166*_t169*_t56/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.8e1*_t52*_t84*gaa + _t212*_t54/_t210);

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
  mgga_c_m05_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m05_params *)(p->params);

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
  const double _t8 = POW_1_3(_t1);
  const double _t9 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t8;
  const double _t10 = (0.1e1 / 0.2e1)/(M_CBRTPI*_t8);
  const double _t11 = POW_1_3(0.12e2)*_t10;
  const double _t12 = 0.2e1*nb;
  const double _t13 = -_t12 + _t4;
  const double _t14 = -_t13*_t2 <= 0;
  const double _t15 = 0.4e1/((params->Fermi_D_cnst) * (params->Fermi_D_cnst));
  const double _t16 = _t2*_t3;
  const double _t17 = _t16 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t19 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t20 = _t19*params->gamma_ss;
  const double _t21 = _t20 + 0.1e1;
  const double _t22 = params->css[2]*((params->gamma_ss) * (params->gamma_ss));
  const double _t23 = params->css[3]*((params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss));
  const double _t24 = params->css[4]*((params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss));
  const double _t25 = _t12*_t2;
  const double _t26 = _t25 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t28 = gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t29 = _t28*params->gamma_ss;
  const double _t30 = _t29 + 0.1e1;
  const double _t31 = _t19 + _t28;
  const double _t32 = _t31*params->gamma_ab;
  const double _t33 = _t32 + 0.1e1;
  double _hc0[6];
  f_pw(p, _t11*my_piecewise3(_t6, _t7, _t9/POW_1_3(na)), 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t11*my_piecewise3(_t14, _t7, _t9/POW_1_3(nb)), 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, POW_1_3(0.6e1)*_t10, _t2*(na - nb), _hc2);
  const double _t18 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t27 = (0.1e1 / 0.2e1)*_hc1[0];

  const double zk = (0.1e1 / 0.8e1)*(gaa/(na*ta) - 0.8e1)*(_t20*params->css[1]/_t21 + params->css[0] + _t22*(gaa * gaa)/((_t21 * _t21)*(na * na * na * na * na * POW_1_3(na))) + _t23*(gaa * gaa * gaa)/((_t21 * _t21 * _t21)*pow(na, 0.8e1)) + _t24*(gaa * gaa * gaa * gaa)/((_t21 * _t21 * _t21 * _t21)*(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na))))*expm1(-_t15*(ta * ta)/(na * na * na * POW_1_3(na)))*my_piecewise3(_t17, 0, _t18*my_piecewise3(_t6, p->zeta_threshold, _t16)) + (0.1e1 / 0.8e1)*(gbb/(nb*tb) - 0.8e1)*(_t22*(gbb * gbb)/((_t30 * _t30)*(nb * nb * nb * nb * nb * POW_1_3(nb))) + _t23*(gbb * gbb * gbb)/((_t30 * _t30 * _t30)*pow(nb, 0.8e1)) + _t24*(gbb * gbb * gbb * gbb)/((_t30 * _t30 * _t30 * _t30)*(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) + _t29*params->css[1]/_t30 + params->css[0])*expm1(-_t15*(tb * tb)/(nb * nb * nb * POW_1_3(nb)))*my_piecewise3(_t26, 0, _t27*my_piecewise3(_t14, p->zeta_threshold, _t25)) - (-_hc2[0] + my_piecewise3(_t17, 0, _t18*my_piecewise3(-_t2*_t5 <= 0, p->zeta_threshold, _t16)) + my_piecewise3(_t26, 0, _t27*my_piecewise3(-_t13*_t2 <= 0, p->zeta_threshold, _t25)))*((_t31 * _t31 * _t31 * _t31)*params->cab[4]*((params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab))/(_t33 * _t33 * _t33 * _t33) + (_t31 * _t31 * _t31)*params->cab[3]*((params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab))/(_t33 * _t33 * _t33) + (_t31 * _t31)*params->cab[2]*((params->gamma_ab) * (params->gamma_ab))/(_t33 * _t33) + _t32*params->cab[1]/_t33 + params->cab[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_m05_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m05_params *)(p->params);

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
  const double _t9 = _t8/POW_1_3(na);
  const double _t10 = POW_1_3(_t1);
  const double _t11 = (0.1e1 / 0.2e1)*_t10;
  const double _t12 = _t11*_t9;
  const double _t13 = (0.1e1 / (_t10));
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = (0.1e1 / (M_CBRTPI));
  const double _t16 = POW_1_3(0.12e2)*_t15;
  const double _t17 = _t14*_t16;
  const double _t18 = 0.2e1*nb;
  const double _t19 = -_t18 + _t4;
  const double _t20 = -_t19*_t2 <= 0;
  const double _t21 = _t8/POW_1_3(nb);
  const double _t22 = _t11*_t21;
  const double _t23 = POW_1_3(0.6e1)*_t15;
  const double _t24 = na - nb;
  const double _t25 = (0.1e1 / (ta));
  const double _t26 = (0.1e1 / (na));
  const double _t27 = _t26*gaa;
  const double _t28 = _t25*_t27 - 0.8e1;
  const double _t29 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t30 = _t29*gaa;
  const double _t31 = _t30*params->gamma_ss;
  const double _t32 = _t31 + 0.1e1;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = _t33*params->css[1];
  const double _t35 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t36 = ((params->gamma_ss) * (params->gamma_ss));
  const double _t37 = _t36*params->css[2];
  const double _t38 = (gaa * gaa)/(_t32 * _t32);
  const double _t39 = _t37*_t38;
  const double _t40 = pow(na, -0.8e1);
  const double _t41 = ((params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss));
  const double _t42 = _t41*params->css[3];
  const double _t43 = (gaa * gaa * gaa)/(_t32 * _t32 * _t32);
  const double _t44 = _t42*_t43;
  const double _t45 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t46 = params->css[4]*((params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss));
  const double _t47 = _t46*(gaa * gaa * gaa * gaa)/(_t32 * _t32 * _t32 * _t32);
  const double _t48 = _t31*_t34 + _t35*_t39 + _t40*_t44 + _t45*_t47 + params->css[0];
  const double _t49 = _t2*_t3;
  const double _t50 = _t49 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t54 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t55 = (ta * ta);
  const double _t56 = (0.1e1 / ((params->Fermi_D_cnst) * (params->Fermi_D_cnst)));
  const double _t57 = 0.4e1*_t56;
  const double _t58 = -_t54*_t55*_t57;
  const double _t59 = expm1(_t58);
  const double _t60 = (0.1e1 / 0.8e1)*_t59;
  const double _t62 = (0.1e1 / (tb));
  const double _t63 = (0.1e1 / (nb));
  const double _t64 = _t63*gbb;
  const double _t65 = _t62*_t64 - 0.8e1;
  const double _t66 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t67 = _t66*gbb;
  const double _t68 = _t67*params->gamma_ss;
  const double _t69 = _t68 + 0.1e1;
  const double _t70 = (0.1e1 / (_t69));
  const double _t71 = _t70*params->css[1];
  const double _t72 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t73 = (gbb * gbb)/(_t69 * _t69);
  const double _t74 = _t37*_t73;
  const double _t75 = pow(nb, -0.8e1);
  const double _t76 = (gbb * gbb * gbb)/(_t69 * _t69 * _t69);
  const double _t77 = _t42*_t76;
  const double _t78 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t79 = _t46*(gbb * gbb * gbb * gbb)/(_t69 * _t69 * _t69 * _t69);
  const double _t80 = _t68*_t71 + _t72*_t74 + _t75*_t77 + _t78*_t79 + params->css[0];
  const double _t81 = _t18*_t2;
  const double _t82 = _t81 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t86 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t87 = (tb * tb);
  const double _t88 = -_t57*_t86*_t87;
  const double _t89 = expm1(_t88);
  const double _t90 = (0.1e1 / 0.8e1)*_t89;
  const double _t93 = -_t2*_t5 <= 0;
  const double _t94 = my_piecewise3(_t93, p->zeta_threshold, _t49);
  const double _t96 = -_t19*_t2 <= 0;
  const double _t97 = my_piecewise3(_t96, p->zeta_threshold, _t81);
  const double _t100 = _t30 + _t67;
  const double _t101 = _t100*params->gamma_ab;
  const double _t102 = _t101 + 0.1e1;
  const double _t103 = (0.1e1 / (_t102));
  const double _t104 = _t101*_t103;
  const double _t105 = _t104*params->cab[1];
  const double _t106 = (_t100 * _t100)*((params->gamma_ab) * (params->gamma_ab))/(_t102 * _t102);
  const double _t107 = _t106*params->cab[2];
  const double _t108 = (_t100 * _t100 * _t100)*((params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab))/(_t102 * _t102 * _t102);
  const double _t109 = _t108*params->cab[3];
  const double _t110 = (_t100 * _t100 * _t100 * _t100)*params->cab[4]*((params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab))/(_t102 * _t102 * _t102 * _t102);
  const double _t111 = _t105 + _t107 + _t109 + _t110 + params->cab[0];
  const double _t113 = 0.3e1*_t48;
  const double _t114 = -_t28;
  const double _t115 = _t56*exp(_t58);
  const double _t116 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t117 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t118 = gaa*params->gamma_ss;
  const double _t119 = _t118*_t34;
  const double _t120 = 0.2e1*params->css[2];
  const double _t121 = _t118*_t33;
  const double _t122 = _t120*_t121;
  const double _t123 = pow(na, -0.9e1);
  const double _t124 = 0.2e1*_t39;
  const double _t125 = 0.3e1*_t36*params->css[3];
  const double _t126 = _t125*_t38;
  const double _t127 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t128 = 0.3e1*_t44;
  const double _t129 = 0.4e1*_t41*params->css[4];
  const double _t130 = _t129*_t43;
  const double _t131 = 0.4e1*_t47;
  const double _t132 = _t114*_t59;
  const double _t133 = (0.1e1 / (_t1 * _t1));
  const double _t135 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t136 = (0.1e1 / 0.6e1)*_t21;
  const double _t137 = -_t2*my_piecewise3(_t96, _t7, _t22);
  const double _t138 = _t13*_t16;
  const double _t141 = -_t65;
  const double _t142 = _t141*_t89;
  const double _t143 = 0.3e1*_t80;
  const double _t144 = _t142*_t143;
  const double _t145 = 0.2e1*_t2;
  const double _t147 = -_t2*my_piecewise3(_t93, _t7, _t12);
  const double _t148 = (0.1e1 / 0.6e1)*_t9;
  const double _t151 = _t113*_t132;
  const double _t152 = _t103*params->gamma_ab*(-0.2e1*_t104*params->cab[2] + _t105 - 0.3e1*_t106*params->cab[3] + 0.2e1*_t107 - 0.4e1*_t108*params->cab[4] + 0.3e1*_t109 + 0.4e1*_t110 - params->cab[1]);
  const double _t155 = -_t2*_t24;
  const double _t156 = 0.4e1*_t111;
  const double _t157 = (0.1e1 / 0.24e2)*_t1;
  const double _t159 = _t56*exp(_t88);
  const double _t160 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t161 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t162 = gbb*params->gamma_ss;
  const double _t163 = _t162*_t71;
  const double _t164 = _t162*_t70;
  const double _t165 = _t120*_t164;
  const double _t166 = pow(nb, -0.9e1);
  const double _t167 = 0.2e1*_t74;
  const double _t168 = _t125*_t73;
  const double _t169 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t170 = 0.3e1*_t77;
  const double _t171 = _t129*_t76;
  const double _t172 = 0.4e1*_t79;
  double _hc0[6];
  f_pw(p, _t17*my_piecewise3(_t6, _t7, _t12), 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t17*my_piecewise3(_t20, _t7, _t22), 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, _t14*_t23, _t2*_t24, _hc2);
  const double _t51 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t52 = my_piecewise3(_t50, 0, _t51*my_piecewise3(_t6, p->zeta_threshold, _t49));
  const double _t53 = _t48*_t52;
  const double _t61 = _t53*_t60;
  const double _t83 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t84 = my_piecewise3(_t82, 0, _t83*my_piecewise3(_t20, p->zeta_threshold, _t81));
  const double _t85 = _t80*_t84;
  const double _t91 = _t85*_t90;
  const double _t92 = -_hc2[0];
  const double _t95 = my_piecewise3(_t50, 0, _t51*_t94);
  const double _t98 = my_piecewise3(_t82, 0, _t83*_t97);
  const double _t99 = _t92 + _t95 + _t98;
  const double _t112 = _t111*_t99;
  const double _t134 = 0.6e1*_hc1[0];
  const double _t139 = _hc1[3]*_t138*_t97;
  const double _t140 = my_piecewise3(_t82, 0, (0.1e1 / 0.12e2)*_t134*my_piecewise3(_t96, 0, -_t133*_t18) + (0.1e1 / 0.12e2)*_t139*(_t137 + 0.3e1*my_piecewise3(_t96, 0, _t135*_t136)));
  const double _t146 = 0.6e1*_hc0[0];
  const double _t149 = _hc0[3]*_t138*_t94;
  const double _t150 = my_piecewise3(_t50, 0, (0.1e1 / 0.12e2)*_t146*my_piecewise3(_t93, 0, _t145*(-_t2*na + 0.1e1)) + (0.1e1 / 0.12e2)*_t149*(_t147 + 0.3e1*my_piecewise3(_t93, 0, _t148*(-_t10*_t26 + _t135))));
  const double _t153 = -0.64e2*_t152*_t99;
  const double _t154 = _hc2[3]*_t23/(_t1 * POW_1_3(_t1));
  const double _t158 = _t112 - 0.1e1 / 0.8e1*_t28*_t48*_t52*_t59 - 0.1e1 / 0.8e1*_t65*_t80*_t84*_t89;
  const double _t173 = my_piecewise3(_t50, 0, (0.1e1 / 0.12e2)*_t146*my_piecewise3(_t93, 0, -_t133*_t3) + (0.1e1 / 0.12e2)*_t149*(_t147 + 0.3e1*my_piecewise3(_t93, 0, _t135*_t148)));
  const double _t174 = my_piecewise3(_t82, 0, (0.1e1 / 0.12e2)*_t134*my_piecewise3(_t96, 0, _t145*(-_t2*nb + 0.1e1)) + (0.1e1 / 0.12e2)*_t139*(_t137 + 0.3e1*my_piecewise3(_t96, 0, _t136*(-_t10*_t63 + _t135))));
  const double _t175 = _t152*(_t52 + _t84 + _t92);

  const double zk = -_t112 + _t28*_t61 + _t65*_t91;
  const double dF_dna = -_t157*(_t113*_t25*_t59*_t95*gaa/(na * na) + 0.40e2*_t114*_t115*_t48*_t55*_t95/(na * na * na * na * POW_1_3(na)) - _t116*_t153*gaa + 0.8e1*_t121*_t132*_t95*(-_t116*params->css[1] + _t117*_t119 - _t117*_t122 + _t123*_t124 - _t123*_t126 + _t127*_t128 - _t127*_t130 + _t131/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na))) + _t140*_t144 + _t150*_t151 - _t156*(0.6e1*_hc2[1]*_t2*(_t155 + 0.1e1) - 0.6e1*_t140 - 0.6e1*_t150 - _t154)) - _t158;
  const double dF_dnb = -_t157*(0.40e2*_t141*_t159*_t80*_t87*_t98/(nb * nb * nb * nb * POW_1_3(nb)) + 0.8e1*_t142*_t164*_t98*(-_t160*params->css[1] + _t161*_t163 - _t161*_t165 + _t166*_t167 - _t166*_t168 + _t169*_t170 - _t169*_t171 + _t172/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb))) + _t143*_t62*_t89*_t98*gbb/(nb * nb) + _t144*_t174 + _t151*_t173 - _t153*_t160*gbb - _t156*(0.6e1*_hc2[1]*_t2*(_t155 - 0.1e1) - _t154 - 0.6e1*_t173 - 0.6e1*_t174)) - _t158;
  const double dF_dgaa = _t1*(_t175*_t29 + _t25*_t26*_t61 - _t28*_t33*_t52*_t60*params->gamma_ss*(_t119*_t35 - _t122*_t35 + _t124*_t40 - _t126*_t40 + _t128*_t45 - _t130*_t45 + _t131/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)) - _t29*params->css[1]));
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*(_t175*_t66 + _t62*_t63*_t91 - _t65*_t70*_t84*_t90*params->gamma_ss*(_t163*_t72 - _t165*_t72 + _t167*_t75 - _t168*_t75 + _t170*_t78 - _t171*_t78 + _t172/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) - _t66*params->css[1]));
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = -_t1*_t53*(_t115*_t28*_t54*ta + _t27*_t60/_t55);
  const double dF_dtb = -_t1*_t85*(_t159*_t65*_t86*tb + _t64*_t90/_t87);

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
  mgga_c_m05_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m05_params *)(p->params);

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
  const double _t9 = _t8/POW_1_3(na);
  const double _t10 = POW_1_3(_t1);
  const double _t11 = (0.1e1 / 0.2e1)*_t10;
  const double _t12 = _t11*_t9;
  const double _t13 = my_piecewise3(_t6, _t7, _t12);
  const double _t14 = (0.1e1 / (_t10));
  const double _t15 = (0.1e1 / 0.2e1)*_t14;
  const double _t16 = (0.1e1 / (M_CBRTPI));
  const double _t17 = POW_1_3(0.12e2)*_t16;
  const double _t18 = _t15*_t17;
  const double _t19 = 0.2e1*nb;
  const double _t20 = -_t19 + _t4;
  const double _t21 = -_t2*_t20 <= 0;
  const double _t22 = _t8/POW_1_3(nb);
  const double _t23 = _t11*_t22;
  const double _t24 = my_piecewise3(_t21, _t7, _t23);
  const double _t25 = POW_1_3(0.6e1);
  const double _t26 = _t16*_t25;
  const double _t27 = na - nb;
  const double _t28 = _t2*_t27;
  const double _t29 = _t2*_t3;
  const double _t30 = _t29 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t31 = my_piecewise3(_t6, p->zeta_threshold, _t29);
  const double _t34 = (0.1e1 / (ta));
  const double _t35 = (0.1e1 / (na));
  const double _t36 = _t35*gaa;
  const double _t37 = _t34*_t36;
  const double _t38 = _t37 - 0.8e1;
  const double _t40 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t41 = _t40*gaa;
  const double _t42 = _t41*params->gamma_ss;
  const double _t43 = _t42 + 0.1e1;
  const double _t44 = (0.1e1 / (_t43));
  const double _t45 = _t44*params->css[1];
  const double _t46 = _t42*_t45;
  const double _t47 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t48 = _t47*params->css[2];
  const double _t49 = (gaa * gaa);
  const double _t50 = (0.1e1 / (_t43 * _t43));
  const double _t51 = ((params->gamma_ss) * (params->gamma_ss));
  const double _t52 = _t50*_t51;
  const double _t53 = _t49*_t52;
  const double _t54 = _t48*_t53;
  const double _t55 = pow(na, -0.8e1);
  const double _t56 = ((params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss));
  const double _t57 = _t56*params->css[3];
  const double _t58 = (gaa * gaa * gaa);
  const double _t59 = (0.1e1 / (_t43 * _t43 * _t43));
  const double _t60 = _t58*_t59;
  const double _t61 = _t57*_t60;
  const double _t62 = _t55*_t61;
  const double _t63 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t64 = ((params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss) * (params->gamma_ss));
  const double _t65 = _t64*params->css[4];
  const double _t66 = (gaa * gaa * gaa * gaa);
  const double _t67 = (0.1e1 / (_t43 * _t43 * _t43 * _t43));
  const double _t68 = _t66*_t67;
  const double _t69 = _t65*_t68;
  const double _t70 = _t63*_t69;
  const double _t71 = _t46 + _t54 + _t62 + _t70 + params->css[0];
  const double _t72 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t73 = (ta * ta);
  const double _t74 = (0.1e1 / ((params->Fermi_D_cnst) * (params->Fermi_D_cnst)));
  const double _t75 = 0.4e1*_t74;
  const double _t76 = -_t72*_t73*_t75;
  const double _t77 = expm1(_t76);
  const double _t78 = _t71*_t77;
  const double _t79 = (0.1e1 / 0.8e1)*_t78;
  const double _t80 = _t19*_t2;
  const double _t81 = _t80 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t82 = my_piecewise3(_t21, p->zeta_threshold, _t80);
  const double _t85 = (0.1e1 / (tb));
  const double _t86 = (0.1e1 / (nb));
  const double _t87 = _t86*gbb;
  const double _t88 = _t85*_t87;
  const double _t89 = _t88 - 0.8e1;
  const double _t91 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t92 = _t91*gbb;
  const double _t93 = _t92*params->gamma_ss;
  const double _t94 = _t93 + 0.1e1;
  const double _t95 = (0.1e1 / (_t94));
  const double _t96 = _t95*params->css[1];
  const double _t97 = _t93*_t96;
  const double _t98 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t99 = _t98*params->css[2];
  const double _t100 = (gbb * gbb);
  const double _t101 = (0.1e1 / (_t94 * _t94));
  const double _t102 = _t101*_t51;
  const double _t103 = _t100*_t102;
  const double _t104 = _t103*_t99;
  const double _t105 = pow(nb, -0.8e1);
  const double _t106 = (gbb * gbb * gbb);
  const double _t107 = (0.1e1 / (_t94 * _t94 * _t94));
  const double _t108 = _t106*_t107;
  const double _t109 = _t108*_t57;
  const double _t110 = _t105*_t109;
  const double _t111 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t112 = (gbb * gbb * gbb * gbb);
  const double _t113 = (0.1e1 / (_t94 * _t94 * _t94 * _t94));
  const double _t114 = _t112*_t113;
  const double _t115 = _t114*_t65;
  const double _t116 = _t111*_t115;
  const double _t117 = _t104 + _t110 + _t116 + _t97 + params->css[0];
  const double _t118 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t119 = (tb * tb);
  const double _t120 = -_t118*_t119*_t75;
  const double _t121 = expm1(_t120);
  const double _t122 = _t117*_t121;
  const double _t123 = (0.1e1 / 0.8e1)*_t122;
  const double _t125 = -_t2*_t5 <= 0;
  const double _t126 = my_piecewise3(_t125, p->zeta_threshold, _t29);
  const double _t128 = -_t2*_t20 <= 0;
  const double _t129 = my_piecewise3(_t128, p->zeta_threshold, _t80);
  const double _t132 = _t41 + _t92;
  const double _t133 = _t132*params->gamma_ab;
  const double _t134 = _t133 + 0.1e1;
  const double _t135 = (0.1e1 / (_t134));
  const double _t136 = _t133*_t135;
  const double _t137 = _t136*params->cab[1];
  const double _t138 = (0.1e1 / (_t134 * _t134));
  const double _t139 = ((params->gamma_ab) * (params->gamma_ab));
  const double _t140 = _t138*_t139;
  const double _t141 = (_t132 * _t132);
  const double _t142 = _t141*params->cab[2];
  const double _t143 = _t140*_t142;
  const double _t144 = (0.1e1 / (_t134 * _t134 * _t134));
  const double _t145 = ((params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab));
  const double _t146 = _t144*_t145;
  const double _t147 = (_t132 * _t132 * _t132);
  const double _t148 = _t147*params->cab[3];
  const double _t149 = _t146*_t148;
  const double _t150 = (0.1e1 / (_t134 * _t134 * _t134 * _t134));
  const double _t151 = ((params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab) * (params->gamma_ab));
  const double _t152 = _t150*_t151;
  const double _t153 = (_t132 * _t132 * _t132 * _t132)*params->cab[4];
  const double _t154 = _t152*_t153;
  const double _t155 = _t137 + _t143 + _t149 + _t154 + params->cab[0];
  const double _t158 = (0.1e1 / (na * na));
  const double _t159 = 0.3e1*_t158;
  const double _t161 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t162 = exp(_t76);
  const double _t163 = _t162*_t74;
  const double _t164 = _t161*_t163;
  const double _t165 = _t164*_t71;
  const double _t166 = -_t38;
  const double _t167 = _t166*_t73;
  const double _t168 = _t165*_t167;
  const double _t169 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t170 = _t169*params->css[1];
  const double _t171 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t172 = gaa*params->gamma_ss;
  const double _t173 = _t172*_t45;
  const double _t174 = 0.2e1*params->css[2];
  const double _t175 = _t172*_t44;
  const double _t176 = _t171*_t175;
  const double _t177 = pow(na, -0.9e1);
  const double _t178 = _t177*_t53;
  const double _t179 = 0.3e1*params->css[3];
  const double _t180 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t181 = 0.3e1*_t61;
  const double _t182 = 0.4e1*params->css[4];
  const double _t183 = _t56*_t60;
  const double _t184 = _t180*_t183;
  const double _t185 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t186 = 0.4e1*_t69;
  const double _t187 = -_t170 + _t171*_t173 - _t174*_t176 + _t174*_t178 - _t178*_t179 + _t180*_t181 - _t182*_t184 + _t185*_t186;
  const double _t188 = _t175*_t187;
  const double _t189 = 0.8e1*_t166;
  const double _t191 = (0.1e1 / (_t1 * _t1));
  const double _t192 = -_t19*_t191;
  const double _t193 = my_piecewise3(_t128, 0, _t192);
  const double _t195 = _t14*_t17;
  const double _t197 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t198 = (0.1e1 / 0.6e1)*_t22;
  const double _t199 = _t197*_t198;
  const double _t200 = my_piecewise3(_t128, 0, _t199);
  const double _t201 = 0.3e1*_t200;
  const double _t202 = my_piecewise3(_t128, _t7, _t23);
  const double _t203 = -_t2*_t202;
  const double _t204 = _t201 + _t203;
  const double _t205 = _t129*_t204;
  const double _t207 = -_t89;
  const double _t208 = _t122*_t207;
  const double _t209 = 0.3e1*_t208;
  const double _t210 = _t166*_t78;
  const double _t211 = _t2*na - 0.1e1;
  const double _t212 = 0.2e1*_t2;
  const double _t213 = -_t211*_t212;
  const double _t214 = my_piecewise3(_t125, 0, _t213);
  const double _t216 = my_piecewise3(_t125, _t7, _t12);
  const double _t217 = -_t2*_t216;
  const double _t218 = (0.1e1 / 0.6e1)*_t9;
  const double _t219 = _t218*(-_t10*_t35 + _t197);
  const double _t220 = my_piecewise3(_t125, 0, _t219);
  const double _t221 = 0.3e1*_t220;
  const double _t222 = _t217 + _t221;
  const double _t223 = _t126*_t222;
  const double _t227 = _t147*params->cab[4];
  const double _t228 = _t146*_t227;
  const double _t229 = 0.4e1*_t228;
  const double _t230 = 0.3e1*params->cab[3];
  const double _t231 = _t140*_t141;
  const double _t232 = _t230*_t231;
  const double _t233 = _t136*params->cab[2];
  const double _t234 = 0.2e1*_t233;
  const double _t235 = 0.2e1*_t143;
  const double _t236 = 0.3e1*_t149;
  const double _t237 = 0.4e1*_t154;
  const double _t238 = _t137 - params->cab[1];
  const double _t239 = -_t229 - _t232 - _t234 + _t235 + _t236 + _t237 + _t238;
  const double _t240 = _t135*params->gamma_ab;
  const double _t241 = _t239*_t240;
  const double _t245 = _t169*gaa;
  const double _t246 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t247 = _t246*_t26;
  const double _t249 = -_t2*_t27;
  const double _t250 = _t249 + 0.1e1;
  const double _t253 = 0.4e1*_t155;
  const double _t254 = (0.1e1 / 0.24e2)*_t1;
  const double _t256 = 0.3e1*_t122;
  const double _t257 = (0.1e1 / (nb * nb));
  const double _t258 = _t257*_t85;
  const double _t261 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t262 = exp(_t120);
  const double _t263 = _t262*_t74;
  const double _t264 = _t261*_t263;
  const double _t265 = _t117*_t264;
  const double _t266 = _t119*_t265;
  const double _t267 = _t207*_t266;
  const double _t268 = 0.8e1*_t207;
  const double _t270 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t271 = _t270*params->css[1];
  const double _t272 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t273 = gbb*params->gamma_ss;
  const double _t274 = _t273*_t96;
  const double _t275 = _t273*_t95;
  const double _t276 = _t272*_t275;
  const double _t277 = pow(nb, -0.9e1);
  const double _t278 = _t103*_t277;
  const double _t279 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t280 = 0.3e1*_t109;
  const double _t281 = _t108*_t56;
  const double _t282 = _t182*_t281;
  const double _t283 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t284 = 0.4e1*_t115;
  const double _t285 = -_t174*_t276 + _t174*_t278 - _t179*_t278 - _t271 + _t272*_t274 + _t279*_t280 - _t279*_t282 + _t283*_t284;
  const double _t286 = _t121*_t275;
  const double _t287 = _t285*_t286;
  const double _t288 = -_t191*_t3;
  const double _t289 = my_piecewise3(_t125, 0, _t288);
  const double _t290 = _t197*_t218;
  const double _t291 = my_piecewise3(_t125, 0, _t290);
  const double _t292 = 0.3e1*_t291;
  const double _t293 = _t217 + _t292;
  const double _t296 = _t2*nb - 0.1e1;
  const double _t297 = -_t212*_t296;
  const double _t298 = my_piecewise3(_t128, 0, _t297);
  const double _t299 = _t198*(-_t10*_t86 + _t197);
  const double _t300 = my_piecewise3(_t128, 0, _t299);
  const double _t301 = 0.3e1*_t300;
  const double _t302 = _t203 + _t301;
  const double _t305 = _t270*gbb;
  const double _t306 = _t249 - 0.1e1;
  const double _t309 = _t34*_t35;
  const double _t311 = (0.1e1 / 0.8e1)*params->gamma_ss;
  const double _t313 = _t47*params->css[1];
  const double _t314 = _t53*_t55;
  const double _t315 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t316 = _t174*_t314 + _t175*_t313 - 0.2e1*_t175*_t48 - _t179*_t314 + _t181*_t63 - _t182*_t183*_t63 + _t186*_t315 - _t40*params->css[1];
  const double _t317 = _t316*_t44;
  const double _t322 = _t85*_t86;
  const double _t324 = _t98*params->css[1];
  const double _t325 = _t103*_t105;
  const double _t326 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t327 = _t111*_t280 - _t111*_t282 + _t174*_t325 - _t179*_t325 + _t275*_t324 - 0.2e1*_t275*_t99 + _t284*_t326 - _t91*params->css[1];
  const double _t328 = _t121*_t95;
  const double _t329 = _t327*_t328;
  const double _t331 = _t241*_t91;
  const double _t333 = (0.1e1 / (_t73));
  const double _t334 = _t333*_t77;
  const double _t335 = _t334*_t36;
  const double _t336 = (0.1e1 / 0.8e1)*_t335;
  const double _t337 = _t163*_t72;
  const double _t338 = _t337*_t38;
  const double _t339 = _t338*ta;
  const double _t342 = (0.1e1 / (_t119));
  const double _t343 = _t121*_t342;
  const double _t344 = _t343*_t87;
  const double _t345 = (0.1e1 / 0.8e1)*_t344;
  const double _t346 = _t118*_t263;
  const double _t347 = _t346*_t89;
  const double _t348 = _t347*tb;
  const double _t351 = _t34*gaa;
  const double _t352 = _t158*_t351*_t78;
  const double _t353 = 0.18e2*_t352;
  const double _t355 = 0.48e2*_t188;
  const double _t356 = -_t2*_t24;
  const double _t359 = _t122*_t89;
  const double _t361 = -_t13*_t2;
  const double _t364 = _t38*_t78;
  const double _t366 = _t241*_t245;
  const double _t370 = (0.1e1 / ((params->Fermi_D_cnst) * (params->Fermi_D_cnst) * (params->Fermi_D_cnst) * (params->Fermi_D_cnst)));
  const double _t371 = 0.1600e4*_t370;
  const double _t374 = _t163*_t47*_t71;
  const double _t376 = _t77*params->gamma_ss;
  const double _t377 = _t187*_t376*_t44;
  const double _t378 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t379 = 0.11e2*params->css[1];
  const double _t380 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t381 = 0.38e2*params->css[2];
  const double _t382 = _t53/pow(na, 0.10e2);
  const double _t383 = 0.16e2*params->css[1];
  const double _t384 = 0.86e2*params->css[2];
  const double _t385 = 0.81e2*params->css[3];
  const double _t386 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t387 = _t183*_t386;
  const double _t388 = 0.48e2*params->css[2];
  const double _t389 = 0.140e3*params->css[4];
  const double _t390 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t391 = _t64*params->css[3];
  const double _t392 = 0.96e2*_t391;
  const double _t393 = params->css[4]*pow(params->gamma_ss, 0.5e1);
  const double _t394 = 0.160e3*_t393;
  const double _t395 = pow(gaa, 0.5e1)/pow(_t43, 0.5e1);
  const double _t397 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t398 = 0.4e1*_t397;
  const double _t401 = POW_1_3(0.18e2)*_t197/(M_CBRTPI * M_CBRTPI);
  const double _t404 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t405 = (0.1e1 / 0.9e1)*_t22;
  const double _t406 = 0.6e1*_t2;
  const double _t407 = 0.4e1*_t191;
  const double _t408 = _t202*_t407;
  const double _t410 = 0.9e1*_t208;
  const double _t415 = _t216*_t407;
  const double _t416 = (0.1e1 / 0.9e1)*_t9;
  const double _t418 = 0.9e1*_t210;
  const double _t419 = 0.16e2*_t240;
  const double _t420 = _t41*params->cab[1];
  const double _t421 = _t419*params->cab[2];
  const double _t422 = _t152*_t41;
  const double _t423 = 0.256e3*_t227;
  const double _t424 = _t146*_t41;
  const double _t425 = _t141*_t424;
  const double _t426 = 0.144e3*params->cab[3];
  const double _t427 = _t41*params->cab[2];
  const double _t428 = _t132*_t140;
  const double _t429 = 0.64e2*_t428;
  const double _t430 = 0.16e2*_t428;
  const double _t431 = 0.48e2*_t142;
  const double _t432 = _t428*params->cab[3];
  const double _t433 = 0.48e2*_t432;
  const double _t434 = 0.96e2*_t148;
  const double _t435 = 0.96e2*params->cab[4];
  const double _t436 = _t153*pow(params->gamma_ab, 0.5e1)/pow(_t134, 0.5e1);
  const double _t437 = 0.160e3*_t436;
  const double _t438 = 0.11e2*params->cab[1];
  const double _t439 = _t231*params->cab[3];
  const double _t440 = -_t136*_t438 - 0.22e2*_t143 - 0.33e2*_t149 - 0.44e2*_t154 + 0.44e2*_t228 + 0.22e2*_t233 + _t438 + 0.33e2*_t439;
  const double _t443 = _t28 - 0.1e1;
  const double _t447 = _t250*_t406;
  const double _t449 = 0.2e1*_t155;
  const double _t450 = 0.9e1*_t352;
  const double _t451 = _t122*_t258*gbb;
  const double _t452 = 0.9e1*_t451;
  const double _t454 = 0.24e2*_t188;
  const double _t455 = 0.24e2*_t287;
  const double _t460 = _t241*_t305;
  const double _t463 = _t136*_t230 + 0.3e1*_t143 + 0.6e1*_t149 + 0.10e2*_t154 - 0.16e2*_t228 + 0.6e1*_t231*params->cab[4] - 0.4e1*_t233 + _t238 - 0.9e1*_t439 + params->cab[2];
  const double _t464 = 0.2e1*_t191;
  const double _t466 = (0.1e1 / 0.18e2)*_t197;
  const double _t470 = _t306*_t406;
  const double _t473 = 0.18e2*_t451;
  const double _t474 = 0.48e2*_t287;
  const double _t475 = _t85*gbb;
  const double _t479 = _t117*_t263*_t98;
  const double _t481 = _t285*_t328*params->gamma_ss;
  const double _t482 = _t275*_t285;
  const double _t484 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t485 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t486 = _t103/pow(nb, 0.10e2);
  const double _t487 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t488 = _t281*_t487;
  const double _t489 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t490 = pow(gbb, 0.5e1)/pow(_t94, 0.5e1);
  const double _t493 = _t92*params->cab[1];
  const double _t494 = _t152*_t92;
  const double _t495 = _t146*_t92;
  const double _t496 = _t141*_t495;
  const double _t497 = _t92*params->cab[2];
  const double _t498 = _t28 + 0.1e1;
  const double _t499 = -_t316;
  const double _t501 = _t309*_t78;
  const double _t502 = 0.4e1*params->css[2];
  const double _t503 = 0.2e1*params->css[1];
  const double _t504 = 0.9e1*params->css[3];
  const double _t505 = 0.6e1*params->css[2];
  const double _t506 = 0.16e2*params->css[4];
  const double _t507 = 0.12e2*_t391;
  const double _t508 = 0.20e2*_t393;
  const double _t509 = -0.4e1*_t239*_t240;
  const double _t510 = 0.2e1*_t240;
  const double _t511 = 0.2e1*_t140;
  const double _t512 = _t132*_t511;
  const double _t513 = 0.6e1*_t142;
  const double _t514 = 0.6e1*_t432;
  const double _t515 = 0.12e2*_t148;
  const double _t516 = 0.12e2*params->cab[4];
  const double _t517 = 0.20e2*_t436;
  const double _t518 = -_t137 + _t229 + _t232 + _t234 - _t235 - _t236 - _t237 + params->cab[1];
  const double _t519 = _t256*_t322;
  const double _t520 = 0.128e3*_t140*_t463;
  const double _t523 = -_t327;
  const double _t525 = _t279*_t281;
  const double _t527 = (ta * ta * ta);
  const double _t528 = 0.320e3*_t370;
  const double _t529 = _t337*ta;
  const double _t530 = (0.1e1 / 0.8e1)*params->css[0];
  const double _t532 = _t346*tb;
  const double _t533 = (tb * tb * tb);
  const double _t534 = _t95*params->gamma_ss;
  const double _t535 = (0.1e1 / 0.4e1)*_t77;
  const double _t536 = _t317*params->gamma_ss;
  const double _t537 = _t175*_t55;
  const double _t538 = _t53*_t63;
  const double _t539 = 0.3e1*params->css[2];
  const double _t540 = 0.6e1*params->css[4];
  const double _t541 = _t463*_t511;
  const double _t543 = (0.1e1 / 0.4e1)*_t121;
  const double _t544 = _t327*_t534;
  const double _t545 = _t105*_t275;
  const double _t546 = _t103*_t111;
  const double _t547 = 0.8e1*_t370;
  double _hc0[6];
  f_pw(p, _t13*_t18, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t18*_t24, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, _t15*_t26, _t28, _hc2);
  const double _t32 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t33 = my_piecewise3(_t30, 0, _t31*_t32);
  const double _t39 = _t33*_t38;
  const double _t83 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t84 = my_piecewise3(_t81, 0, _t82*_t83);
  const double _t90 = _t84*_t89;
  const double _t124 = -_hc2[0];
  const double _t127 = my_piecewise3(_t30, 0, _t126*_t32);
  const double _t130 = my_piecewise3(_t81, 0, _t129*_t83);
  const double _t131 = _t124 + _t127 + _t130;
  const double _t156 = _t131*_t155;
  const double _t157 = _t127*_t34*_t78;
  const double _t160 = 0.40e2*_t127;
  const double _t190 = _t127*_t189*_t77;
  const double _t194 = 0.6e1*_hc1[0];
  const double _t196 = _hc1[3]*_t195;
  const double _t206 = my_piecewise3(_t81, 0, (0.1e1 / 0.12e2)*_t193*_t194 + (0.1e1 / 0.12e2)*_t196*_t205);
  const double _t215 = 0.6e1*_hc0[0];
  const double _t224 = _hc0[3]*_t195;
  const double _t225 = my_piecewise3(_t30, 0, (0.1e1 / 0.12e2)*_t214*_t215 + (0.1e1 / 0.12e2)*_t223*_t224);
  const double _t226 = 0.3e1*_t225;
  const double _t242 = -_t131;
  const double _t243 = 0.64e2*_t242;
  const double _t244 = _t241*_t243;
  const double _t248 = _hc2[3]*_t247;
  const double _t251 = -0.6e1*_hc2[1]*_t2*_t250 + 0.6e1*_t206 + 0.6e1*_t225 + _t248;
  const double _t252 = -_t251;
  const double _t255 = -0.1e1 / 0.8e1*_t117*_t121*_t84*_t89 + _t156 - 0.1e1 / 0.8e1*_t33*_t38*_t71*_t77;
  const double _t259 = _t130*_t258;
  const double _t260 = 0.40e2*_t130;
  const double _t269 = _t130*_t268;
  const double _t294 = _t126*_t224;
  const double _t295 = my_piecewise3(_t30, 0, (0.1e1 / 0.12e2)*_t215*_t289 + (0.1e1 / 0.12e2)*_t293*_t294);
  const double _t303 = _t129*_t196;
  const double _t304 = my_piecewise3(_t81, 0, (0.1e1 / 0.12e2)*_t194*_t298 + (0.1e1 / 0.12e2)*_t302*_t303);
  const double _t307 = -0.6e1*_hc2[1]*_t2*_t306 + _t248 + 0.6e1*_t295 + 0.6e1*_t304;
  const double _t308 = -_t307;
  const double _t310 = _t309*_t33;
  const double _t312 = _t39*_t77;
  const double _t318 = _t311*_t312*_t317;
  const double _t319 = _t124 + _t33 + _t84;
  const double _t320 = _t319*_t40;
  const double _t321 = _t241*_t320 + _t310*_t79 - _t318;
  const double _t323 = _t322*_t84;
  const double _t330 = _t311*_t329*_t90;
  const double _t332 = _t123*_t323 + _t319*_t331 - _t330;
  const double _t340 = _t1*_t33;
  const double _t341 = _t340*_t71;
  const double _t349 = _t1*_t84;
  const double _t350 = _t117*_t349;
  const double _t354 = _t165*_t39*_t73;
  const double _t357 = _t196*_t82;
  const double _t358 = my_piecewise3(_t81, 0, (0.1e1 / 0.12e2)*_t194*my_piecewise3(_t21, 0, _t192) + (0.1e1 / 0.12e2)*_t357*(_t356 + 0.3e1*my_piecewise3(_t21, 0, _t199)));
  const double _t360 = _t358*_t359;
  const double _t362 = _t224*_t31;
  const double _t363 = my_piecewise3(_t30, 0, (0.1e1 / 0.12e2)*_t215*my_piecewise3(_t6, 0, _t213) + (0.1e1 / 0.12e2)*_t362*(_t361 + 0.3e1*my_piecewise3(_t6, 0, _t219)));
  const double _t365 = _t363*_t364;
  const double _t367 = _t131*_t366;
  const double _t368 = _t155*_t251;
  const double _t369 = _t127*gaa;
  const double _t372 = _t127*_t166;
  const double _t373 = _t162*_t372*_t71;
  const double _t375 = _t127*_t167;
  const double _t396 = _t166*_t225;
  const double _t399 = 0.18e2*_hc1[0];
  const double _t400 = _t196*_t204;
  const double _t402 = _hc1[5]*_t401;
  const double _t403 = _t129*_t402;
  const double _t409 = my_piecewise3(_t81, 0, (0.1e1 / 0.6e1)*_t193*_t400 + (0.1e1 / 0.36e2)*(_t204 * _t204)*_t403 + (0.1e1 / 0.36e2)*_t303*(-_t200*_t406 + _t408 + 0.9e1*my_piecewise3(_t128, 0, -_t404*_t405)) + (0.1e1 / 0.36e2)*_t399*my_piecewise3(_t128, 0, _t398*nb));
  const double _t411 = 0.18e2*_hc0[0];
  const double _t412 = _hc0[5]*_t401;
  const double _t413 = _t126*_t412;
  const double _t414 = _t214*_t224;
  const double _t417 = my_piecewise3(_t30, 0, (0.1e1 / 0.36e2)*(_t222 * _t222)*_t413 + (0.1e1 / 0.6e1)*_t222*_t414 + (0.1e1 / 0.36e2)*_t294*(-_t220*_t406 + _t415 + 0.9e1*my_piecewise3(_t125, 0, _t416*(0.2e1*_t10*_t158 - _t197*_t35 - _t404))) + (0.1e1 / 0.36e2)*_t411*my_piecewise3(_t125, 0, _t211*_t407));
  const double _t441 = _t240*_t243;
  const double _t442 = 0.8e1*_hc2[3]*_t26/(_t1 * _t1 * POW_1_3(_t1));
  const double _t444 = 0.72e2*_hc2[1];
  const double _t445 = _t191*_t444;
  const double _t446 = -_hc2[5]*_t16*_t246*_t25;
  const double _t448 = -_hc2[4]*_t247;
  const double _t453 = _t266*_t90;
  const double _t456 = my_piecewise3(_t30, 0, (0.1e1 / 0.12e2)*_t215*my_piecewise3(_t6, 0, _t288) + (0.1e1 / 0.12e2)*_t362*(_t361 + 0.3e1*my_piecewise3(_t6, 0, _t290)));
  const double _t457 = _t364*_t456;
  const double _t458 = my_piecewise3(_t81, 0, (0.1e1 / 0.12e2)*_t194*my_piecewise3(_t21, 0, _t297) + (0.1e1 / 0.12e2)*_t357*(_t356 + 0.3e1*my_piecewise3(_t21, 0, _t299)));
  const double _t459 = _t359*_t458;
  const double _t461 = _t131*_t460;
  const double _t462 = _t155*_t307;
  const double _t465 = _t224*_t289;
  const double _t467 = my_piecewise3(_t30, 0, (0.1e1 / 0.12e2)*_t222*_t465 + (0.1e1 / 0.36e2)*_t223*_t293*_t412 + (0.1e1 / 0.12e2)*_t293*_t414 + (0.1e1 / 0.36e2)*_t294*(-_t2*_t221 - _t2*_t292 + _t415 + 0.9e1*my_piecewise3(_t125, 0, -_t466*_t9*(_t212 + _t35))) + (0.1e1 / 0.36e2)*_t411*my_piecewise3(_t125, 0, _t464*(_t29 - 0.1e1)));
  const double _t468 = _t196*_t302;
  const double _t469 = my_piecewise3(_t81, 0, (0.1e1 / 0.12e2)*_t193*_t468 + (0.1e1 / 0.36e2)*_t205*_t302*_t402 + (0.1e1 / 0.12e2)*_t298*_t400 + (0.1e1 / 0.36e2)*_t303*(-_t2*_t201 - _t2*_t301 + _t408 + 0.9e1*my_piecewise3(_t128, 0, -_t22*_t466*(_t212 + _t86))) + (0.1e1 / 0.36e2)*_t399*my_piecewise3(_t128, 0, _t464*(_t80 - 0.1e1)));
  const double _t471 = _hc2[2]*_t470 + _t448;
  const double _t472 = _t247*(-_hc2[4]*_t470 - _t446) + _t442;
  const double _t476 = _t130*gbb;
  const double _t477 = _t130*_t207;
  const double _t478 = _t117*_t262*_t477;
  const double _t480 = _t119*_t477;
  const double _t483 = _t207*_t304;
  const double _t491 = my_piecewise3(_t30, 0, (0.1e1 / 0.36e2)*(_t293 * _t293)*_t413 + (0.1e1 / 0.6e1)*_t293*_t465 + (0.1e1 / 0.36e2)*_t294*(-_t291*_t406 + _t415 + 0.9e1*my_piecewise3(_t125, 0, -_t404*_t416)) + (0.1e1 / 0.36e2)*_t411*my_piecewise3(_t125, 0, _t398*na));
  const double _t492 = my_piecewise3(_t81, 0, (0.1e1 / 0.6e1)*_t298*_t468 + (0.1e1 / 0.36e2)*(_t302 * _t302)*_t403 + (0.1e1 / 0.36e2)*_t303*(-_t300*_t406 + _t408 + 0.9e1*my_piecewise3(_t128, 0, _t405*(0.2e1*_t10*_t257 - _t197*_t86 - _t404))) + (0.1e1 / 0.36e2)*_t399*my_piecewise3(_t128, 0, _t296*_t407));
  const double _t500 = 0.8e1*_t127;
  const double _t521 = _hc2[1]*_t406;
  const double _t522 = 0.3e1*_t456;
  const double _t524 = 0.8e1*_t130;
  const double _t526 = _t33*_t71;
  const double _t531 = _t348*_t84;
  const double _t542 = _t131*_t541;

  const double zk = _t123*_t90 - _t156 + _t39*_t79;
  const double dF_dna = -_t254*(_t157*_t159*gaa + _t160*_t168 + _t188*_t190 + _t206*_t209 + _t210*_t226 - _t244*_t245 - _t252*_t253) - _t255;
  const double dF_dnb = -_t254*(_t209*_t304 + 0.3e1*_t210*_t295 - _t244*_t305 - _t253*_t308 + _t256*_t259*gbb + _t260*_t267 + _t269*_t287) - _t255;
  const double dF_dgaa = _t1*_t321;
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*_t332;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = -_t341*(_t336 + _t339);
  const double dF_dtb = -_t350*(_t345 + _t348);
  const double d2F_dna2 = -0.1e1 / 0.72e2*_t1*(0.48e2*_t127*_t158*_t34*_t377*_t49 - 0.18e2*_t157*gaa/(na * na * na) + 0.240e3*_t163*_t171*_t369*_t71*ta + 0.640e3*_t164*_t188*_t375 + 0.240e3*_t168*_t225 + _t175*_t190*(-0.27e2*_t173*_t380 + _t175*_t380*_t381 + _t378*_t379 + _t382*_t383 - _t382*_t384 + _t382*_t385 - 0.177e3*_t386*_t61 + _t387*_t388 + _t387*_t389 + _t390*_t392*_t68 - 0.300e3*_t390*_t69 + _t394*_t395/pow(na, 0.18e2)) + _t225*_t353 - 0.64e2*_t252*_t366 + _t355*_t396*_t77 + _t371*_t373*(ta * ta * ta * ta)/(na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.520e3*_t374*_t375 - _t378*_t441*gaa*(_t41*_t421 + _t41*_t433 + _t41*_t437 - _t419*_t420 + _t420*_t430 - _t422*_t423 + _t422*_t434 + _t424*_t431 - _t425*_t426 + _t425*_t435 - _t427*_t429 + _t440) + _t409*_t410 + _t417*_t418 - _t449*(_t247*(-_hc2[4]*_t447 - _t446) - 0.36e2*_t409 - 0.36e2*_t417 + _t442 + _t443*_t445 + _t447*(_hc2[2]*_t447 + _t448))) + (0.1e1 / 0.72e2)*_t312*_t355 - 0.1e1 / 0.72e2*_t33*_t353 + (0.10e2 / 0.3e1)*_t354 + (0.1e1 / 0.4e1)*_t360 + (0.1e1 / 0.4e1)*_t365 - 0.16e2 / 0.3e1*_t367 - 0.1e1 / 0.3e1*_t368;
  const double d2F_dna_dnb = -0.1e1 / 0.72e2*_t1*(-0.1024e4*_t140*_t242*_t245*_t305*_t463 + _t166*_t295*_t454*_t77 + 0.120e3*_t168*_t295 + _t206*_t207*_t455 + 0.120e3*_t206*_t267 + _t206*_t452 - 0.32e2*_t252*_t460 + _t295*_t450 - 0.32e2*_t308*_t366 + _t410*_t469 + _t418*_t467 - _t449*(_t27*_t397*_t444 + _t447*_t471 - 0.36e2*_t467 - 0.36e2*_t469 + _t472)) + (0.1e1 / 0.72e2)*_t312*_t454 - 0.1e1 / 0.72e2*_t33*_t450 + (0.5e1 / 0.3e1)*_t354 + (0.1e1 / 0.8e1)*_t360 + (0.1e1 / 0.8e1)*_t365 - 0.8e1 / 0.3e1*_t367 - 0.1e1 / 0.6e1*_t368 - 0.1e1 / 0.72e2*_t452*_t84 + (0.5e1 / 0.3e1)*_t453 + (0.1e1 / 0.72e2)*_t455*_t90 + (0.1e1 / 0.8e1)*_t457 + (0.1e1 / 0.8e1)*_t459 - 0.8e1 / 0.3e1*_t461 - 0.1e1 / 0.6e1*_t462;
  const double d2F_dnb2 = -0.1e1 / 0.72e2*_t1*(0.48e2*_t100*_t259*_t481 + 0.240e3*_t117*_t263*_t272*_t476*tb - 0.18e2*_t122*_t130*_t475/(nb * nb * nb) + 0.640e3*_t264*_t480*_t482 + 0.240e3*_t266*_t483 + _t269*_t286*(-0.177e3*_t109*_t487 + _t114*_t392*_t489 - 0.300e3*_t115*_t489 - 0.27e2*_t274*_t485 + _t275*_t381*_t485 + _t379*_t484 + _t383*_t486 - _t384*_t486 + _t385*_t486 + _t388*_t488 + _t389*_t488 + _t394*_t490/pow(nb, 0.18e2)) + _t304*_t473 - 0.64e2*_t308*_t460 + _t371*_t478*(tb * tb * tb * tb)/(nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t410*_t492 + _t418*_t491 - _t441*_t484*gbb*(-_t419*_t493 + _t421*_t92 - _t423*_t494 - _t426*_t496 - _t429*_t497 + _t430*_t493 + _t431*_t495 + _t433*_t92 + _t434*_t494 + _t435*_t496 + _t437*_t92 + _t440) - _t449*(_t445*_t498 + _t470*_t471 + _t472 - 0.36e2*_t491 - 0.36e2*_t492) + _t474*_t483 - 0.520e3*_t479*_t480) + (0.10e2 / 0.3e1)*_t453 + (0.1e1 / 0.4e1)*_t457 + (0.1e1 / 0.4e1)*_t459 - 0.16e2 / 0.3e1*_t461 - 0.1e1 / 0.3e1*_t462 - 0.1e1 / 0.72e2*_t473*_t84 + (0.1e1 / 0.72e2)*_t474*_t90;
  const double d2F_dna_dgaa = _t131*_t135*_t239*_t40*params->gamma_ab - _t254*(0.3e1*_t127*_t158*_t34*_t44*_t499*_t77*gaa*params->gamma_ss + 0.3e1*_t127*_t158*_t34*_t71*_t77 + 0.40e2*_t127*_t161*_t162*_t166*_t44*_t499*_t73*_t74*params->gamma_ss + 0.8e1*_t127*_t166*_t44*_t77*params->gamma_ss*(-_t170 + 0.3e1*_t171*_t44*gaa*params->css[1]*params->gamma_ss - _t176*_t502 + 0.10e2*_t177*_t49*_t50*_t51*params->css[2] - _t178*_t503 - _t178*_t504 + 0.21e2*_t180*_t56*_t58*_t59*params->css[3] - _t184*_t505 - _t184*_t506 - _t185*_t507*_t68 + 0.36e2*_t185*_t64*_t66*_t67*params->css[4] - _t395*_t508/pow(na, 0.17e2)) - _t160*_t374*ta + 0.3e1*_t166*_t225*_t44*_t499*_t77*params->gamma_ss - _t169*_t441*(0.8e1*_t132*_t138*_t139*_t40*gaa*params->cab[2] + 0.2e1*_t135*_t40*gaa*params->cab[1]*params->gamma_ab + 0.18e2*_t141*_t144*_t145*_t40*gaa*params->cab[3] + 0.32e2*_t147*_t150*_t151*_t40*gaa*params->cab[4] - _t41*_t514 - _t41*_t517 - _t420*_t512 - _t422*_t515 - _t424*_t513 - _t425*_t516 - _t427*_t510 - _t518) - _t226*_t501 - _t252*_t40*_t509 - _t37*_t377*_t500) - _t318 + (0.1e1 / 0.8e1)*_t33*_t34*_t35*_t71*_t77;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t254*(_t245*_t319*_t520*_t91 - 0.3e1*_t329*_t358*_t89*params->gamma_ss + 0.4e1*_t331*(_t248 + 0.6e1*_t358 + 0.6e1*_t363 + _t443*_t521) + _t358*_t519) + _t332;
  const double d2F_dnb_dgaa = _t254*(0.4e1*_t241*_t40*(_t248 + 0.6e1*_t456 + 0.6e1*_t458 + _t498*_t521) + _t305*_t320*_t520 - _t317*_t376*_t38*_t522 + _t501*_t522) + _t321;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = (0.1e1 / 0.8e1)*_t117*_t121*_t84*_t85*_t86 + _t131*_t135*_t239*_t91*params->gamma_ab - _t254*(0.3e1*_t117*_t121*_t130*_t257*_t85 + 0.40e2*_t119*_t130*_t207*_t261*_t262*_t523*_t74*_t95*params->gamma_ss + 0.8e1*_t121*_t130*_t207*_t95*params->gamma_ss*(0.10e2*_t100*_t101*_t277*_t51*params->css[2] + 0.21e2*_t106*_t107*_t279*_t56*params->css[3] + 0.36e2*_t112*_t113*_t283*_t64*params->css[4] - _t114*_t283*_t507 - _t271 + 0.3e1*_t272*_t95*gbb*params->css[1]*params->gamma_ss - _t276*_t502 - _t278*_t503 - _t278*_t504 - _t490*_t508/pow(nb, 0.17e2) - _t505*_t525 - _t506*_t525) + 0.3e1*_t121*_t130*_t257*_t523*_t85*_t95*gbb*params->gamma_ss + 0.3e1*_t121*_t207*_t304*_t523*_t95*params->gamma_ss - _t260*_t479*tb - _t270*_t441*(0.8e1*_t132*_t138*_t139*_t91*gbb*params->cab[2] + 0.2e1*_t135*_t91*gbb*params->cab[1]*params->gamma_ab + 0.18e2*_t141*_t144*_t145*_t91*gbb*params->cab[3] + 0.32e2*_t147*_t150*_t151*_t91*gbb*params->cab[4] - _t493*_t512 - _t494*_t515 - _t495*_t513 - _t496*_t516 - _t497*_t510 - _t514*_t92 - _t517*_t92 - _t518) - _t304*_t519 - _t308*_t509*_t91 - _t481*_t524*_t88) - _t330;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = -_t254*(-_t159*_t334*_t369*_t71 + 0.80e2*_t165*_t372*ta + _t187*_t334*_t35*_t44*_t49*_t500*params->gamma_ss - 0.64e2*_t188*_t372*_t529 + _t226*_t335*_t71 + 0.16e2*_t369*_t374 - _t373*_t527*_t528/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.24e2*_t396*_t529*_t71) - _t336*_t526 - _t339*_t526;
  const double d2F_dna_dtb = -(_t1*_t206*(-_t268*_t532 + _t344) + _t344*_t84 + 0.8e1*_t531)*((0.1e1 / 0.8e1)*_t104 + (0.1e1 / 0.8e1)*_t110 + (0.1e1 / 0.8e1)*_t116 + _t530 + (0.1e1 / 0.8e1)*_t97);
  const double d2F_dnb_dta = -(_t1*_t295*(-_t189*_t529 + _t335) + _t33*_t335 + 0.8e1*_t33*_t339)*((0.1e1 / 0.8e1)*_t46 + _t530 + (0.1e1 / 0.8e1)*_t54 + (0.1e1 / 0.8e1)*_t62 + (0.1e1 / 0.8e1)*_t70);
  const double d2F_dnb_dtb = -_t117*_t345*_t84 - _t117*_t531 - _t254*(_t100*_t285*_t343*_t524*_t534*_t86 - 0.3e1*_t117*_t257*_t343*_t476 + 0.3e1*_t117*_t304*_t344 - 0.24e2*_t117*_t483*_t532 + 0.80e2*_t265*_t477*tb + 0.16e2*_t476*_t479 - 0.64e2*_t477*_t482*_t532 - _t478*_t528*_t533/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double d2F_dgaa2 = -_t1*(_t310*_t535*_t536 - _t39*_t52*_t535*(_t173*_t55 + _t179*_t537 - _t183*_t315*_t506 - _t313 + 0.6e1*_t315*_t61 + _t48 - _t502*_t537 - _t504*_t538 + _t538*_t539 + _t538*_t540 + 0.10e2*_t69/pow(na, 0.16e2)) + _t47*_t542);
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = -_t1*_t320*_t541*_t91;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = -_t1*(-_t102*_t543*_t90*(_t105*_t274 + 0.6e1*_t109*_t326 + 0.10e2*_t115/pow(nb, 0.16e2) + _t179*_t545 - _t281*_t326*_t506 - _t324 - _t502*_t545 - _t504*_t546 + _t539*_t546 + _t540*_t546 + _t99) + _t323*_t543*_t544 + _t542*_t98);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = -_t340*(_t161*_t162*_t71*_t74 + (0.1e1 / 0.8e1)*_t333*_t35*_t71*_t77 - _t336*_t536 - _t339*_t536);
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = -_t349*((0.1e1 / 0.8e1)*_t117*_t121*_t342*_t86 + _t117*_t261*_t262*_t74 - _t345*_t544 - _t348*_t544);
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _t341*(_t162*_t38*_t547*_t73/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.2e1*_t164*_t351 - _t338 + _t36*_t535/_t527);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t350*(_t119*_t262*_t547*_t89/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.2e1*_t264*_t475 - _t347 + _t543*_t87/_t533);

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
