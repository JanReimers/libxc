/*
  Generated from python/mgga_exc/mgga_c_m06l.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_m06l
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

static inline void gvt4_gamm(const xc_func_type *p, double alpha, double x, double z, double *out) {
  const double _t1 = (x * x) + z;
  const double _t2 = 0.2e1*alpha;

  const double f = _t1*alpha + 0.1e1;
  const double df_dz = alpha;
  const double d2f_dz2 = 0;
  const double df_dx = _t2*x;
  const double d2f_dx_dz = 0;
  const double d2f_dx2 = _t2;
  const double df_dalpha = _t1;
  const double d2f_dalpha_dz = 0.1e1;
  const double d2f_dalpha_dx = 0.2e1*x;
  const double d2f_dalpha2 = 0;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_dx;
  out[4] = d2f_dx_dz;
  out[5] = d2f_dx2;
  out[6] = df_dalpha;
  out[7] = d2f_dalpha_dz;
  out[8] = d2f_dalpha_dx;
  out[9] = d2f_dalpha2;
}

static inline void vsxc_comp(const xc_func_type *p, double rs, double z, double spin, double xs, double ts, double *out) {
  mgga_c_m06l_params *params = (mgga_c_m06l_params *)(p->params);
  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = my_piecewise3(_t3, (0.1e1 / (POW_1_3(p->zeta_threshold))), (0.1e1 / (POW_1_3(_t2))));
  const double _t5 = M_CBRT2;
  const double _t6 = _t5*rs;
  const double _t7 = _t4*_t6;
  const double _t9 = _t3 || (0.3e1 / 0.8e1)*_t2/(M_PI*(rs * rs * rs)) <= p->dens_threshold;
  const double _t10 = my_piecewise3(_t3, p->zeta_threshold, _t2);
  const double _t13 = (0.1e1 / (ts));
  const double _t14 = (xs * xs);
  const double _t15 = _t13*_t14;
  const double _t16 = 0.5e1*_t14;
  const double _t17 = -0.3e1*_t1 + 0.10e2*ts;
  const double _t18 = _t16*params->dss[1] + _t17*params->dss[2];
  const double _t21 = _t17*params->dss[4];
  const double _t22 = _t16*_t21 + (_t17 * _t17)*params->dss[5] + 0.25e2*params->dss[3]*(xs * xs * xs * xs);
  const double _t25 = (0.1e1 / (ts * ts));
  const double _t26 = 0.25e2*params->dss[0];
  const double _t29 = 0.8e1 - _t15;
  const double _t38 = _t14*_t25;
  const double _t39 = 0.50e2*params->dss[2];
  const double _t44 = 0.50e2*params->dss[1];
  const double _t46 = _t14*params->dss[3];
  const double _t47 = xs*(_t21 + 0.10e2*_t46);
  const double _t50 = 0.50e2*params->dss[0];
  const double _t52 = params->dss[1]*xs;
  const double _t54 = my_piecewise3(_t3, 0, 0.1e1);
  const double _t55 = my_piecewise3(_t3, 0, -(0.1e1 / 0.3e1)/(_t2 * POW_1_3(_t2)));
  const double _t64 = (0.1e1 / 0.2e1)*_t5;
  double _hc0[10];
  gvt4_gamm(p, params->alpha_ss, xs, -0.3e1 / 0.5e1*_t1 + 0.2e1*ts, _hc0);
  double _hc1[6];
  f_pw(p, _t7, 0.1e1, _hc1);
  const double _t8 = (0.1e1 / ((_hc0[0])));
  const double _t11 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t12 = _t8*my_piecewise3(_t9, 0, _t10*_t11);
  const double _t19 = _t18*_t8;
  const double _t20 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t23 = _t20*_t22;
  const double _t24 = (0.1e1 - 0.1e1 / 0.8e1*_t15)*((0.1e1 / 0.5e1)*_t19 + (0.1e1 / 0.25e2)*_t23 + params->dss[0]);
  const double _t27 = 0.5e1*_t19 + _t23 + _t26;
  const double _t28 = _t14*_t27;
  const double _t30 = _t29*_t8;
  const double _t31 = _t8*(_t16*params->dss[4] + 0.2e1*_t17*params->dss[5]);
  const double _t32 = 0.10e2*_t19;
  const double _t33 = 0.3e1*_t23;
  const double _t34 = _hc0[1]*_t26 + _hc0[1]*_t32 + _hc0[1]*_t33 - 0.5e1*_t31 - 0.25e2*params->dss[2];
  const double _t35 = 0.2e1*_t34;
  const double _t36 = _t25*_t28 - _t30*_t35;
  const double _t37 = (0.1e1 / 0.200e3)*_t12;
  const double _t40 = ((_hc0[1]) * (_hc0[1]));
  const double _t41 = 0.15e2*_t31;
  const double _t42 = 0.2e1*_t27;
  const double _t43 = _t13*_t42;
  const double _t45 = 0.10e2*_t8;
  const double _t48 = _hc0[3]*_t26 + _hc0[3]*_t32 + _hc0[3]*_t33 - _t44*xs - _t45*_t47;
  const double _t49 = _t30*_t48 + _t43*xs;
  const double _t51 = _hc0[1]*_hc0[3];
  const double _t53 = ((_hc0[3]) * (_hc0[3]));
  const double _t56 = _hc1[3]*_t10;
  const double _t57 = _t55*_t56;
  const double _t58 = _t8*my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_hc1[0]*_t54 + (0.1e1 / 0.2e1)*_t57*_t6);
  const double _t59 = (0.1e1 / 0.200e3)*_t58;
  const double _t60 = _hc1[3]*_t54;
  const double _t61 = _hc1[5]*_t10;
  const double _t62 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t61;
  const double _t63 = _t24*_t8;
  const double _t65 = my_piecewise3(_t9, 0, _t4*_t56*_t64);
  const double _t66 = (0.1e1 / 0.200e3)*_t65*_t8;

  const double f = _t12*_t24;
  const double df_dts = _t36*_t37;
  const double d2f_dts2 = (0.1e1 / 0.100e3)*_t12*(0.4e1*_t20*_t29*(-_hc0[1]*_t39 - _hc0[1]*_t41 + 0.15e2*_t19*_t40 + 0.6e1*_t23*_t40 + _t26*_t40 + 0.25e2*params->dss[5]) - _t28/(ts * ts * ts) - _t35*_t38*_t8);
  const double df_dxs = -_t37*_t49;
  const double d2f_dxs_dts = _t37*(0.4e1*_t13*_t34*_t8*xs + 0.2e1*_t20*_t29*(-0.30e2*_hc0[1]*_t47*_t8 - 0.100e3*_hc0[1]*_t52 - _hc0[3]*_t39 - _hc0[3]*_t41 + 0.30e2*_t19*_t51 + 0.12e2*_t23*_t51 + _t50*_t51 + 0.50e2*params->dss[4]*xs) + _t25*_t42*xs - _t38*_t48*_t8);
  const double d2f_dxs2 = _t37*(0.4e1*_t13*_t48*_t8*xs - _t30*(0.60e2*_hc0[3]*_t20*_t47 + 0.200e3*_hc0[3]*_t52*_t8 + _hc0[5]*_t26 + _hc0[5]*_t32 + _hc0[5]*_t33 - 0.30e2*_t18*_t20*_t53 - _t44 - _t45*(_t21 + 0.30e2*_t46) - _t50*_t53*_t8 - 0.12e2*_t22*_t53/((_hc0[0]) * (_hc0[0]) * (_hc0[0]))) - _t43);
  const double df_dspin = 0;
  const double d2f_dspin_dts = 0;
  const double d2f_dspin_dxs = 0;
  const double d2f_dspin2 = 0;
  const double df_dz = _t24*_t58;
  const double d2f_dz_dts = _t36*_t59;
  const double d2f_dz_dxs = -_t49*_t59;
  const double d2f_dz_dspin = 0;
  const double d2f_dz2 = _t63*my_piecewise3(_t9, 0, _t11*my_piecewise3(_t3, 0, 0) + (_t55 * _t55)*_t62*(rs * rs) + _t55*_t6*_t60 + (0.1e1 / 0.2e1)*_t56*_t6*my_piecewise3(_t3, 0, (0.4e1 / 0.9e1)/(_t2 * _t2 * POW_1_3(_t2))));
  const double df_drs = _t63*_t65;
  const double d2f_drs_dts = _t36*_t66;
  const double d2f_drs_dxs = -_t49*_t66;
  const double d2f_drs_dspin = 0;
  const double d2f_drs_dz = _t63*my_piecewise3(_t9, 0, _t64*(_t4*_t60 + _t55*_t61*_t7 + _t57));
  const double d2f_drs2 = _t63*my_piecewise3(_t9, 0, (_t4 * _t4)*_t62);

  out[0] = f;
  out[1] = df_dts;
  out[2] = d2f_dts2;
  out[3] = df_dxs;
  out[4] = d2f_dxs_dts;
  out[5] = d2f_dxs2;
  out[6] = df_dspin;
  out[7] = d2f_dspin_dts;
  out[8] = d2f_dspin_dxs;
  out[9] = d2f_dspin2;
  out[10] = df_dz;
  out[11] = d2f_dz_dts;
  out[12] = d2f_dz_dxs;
  out[13] = d2f_dz_dspin;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dts;
  out[17] = d2f_drs_dxs;
  out[18] = d2f_drs_dspin;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

static inline void vsxc_fpar(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {
  double _hc0[21];
  vsxc_comp(p, rs, z, 0, xs0, ts0, _hc0);
  double _hc1[21];
  vsxc_comp(p, rs, -z, 0, xs1, ts1, _hc1);

  const double f = _hc0[0] + _hc1[0];
  const double df_dts1 = _hc1[1];
  const double d2f_dts12 = _hc1[2];
  const double df_dts0 = _hc0[1];
  const double d2f_dts0_dts1 = 0;
  const double d2f_dts02 = _hc0[2];
  const double df_dxs1 = _hc1[3];
  const double d2f_dxs1_dts1 = _hc1[4];
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = _hc1[5];
  const double df_dxs0 = _hc0[3];
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = _hc0[4];
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = _hc0[5];
  const double df_dz = _hc0[10] - _hc1[10];
  const double d2f_dz_dts1 = -_hc1[11];
  const double d2f_dz_dts0 = _hc0[11];
  const double d2f_dz_dxs1 = -_hc1[12];
  const double d2f_dz_dxs0 = _hc0[12];
  const double d2f_dz2 = _hc0[14] + _hc1[14];
  const double df_drs = _hc0[15] + _hc1[15];
  const double d2f_drs_dts1 = _hc1[16];
  const double d2f_drs_dts0 = _hc0[16];
  const double d2f_drs_dxs1 = _hc1[17];
  const double d2f_drs_dxs0 = _hc0[17];
  const double d2f_drs_dz = _hc0[19] - _hc1[19];
  const double d2f_drs2 = _hc0[20] + _hc1[20];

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

static inline void vsxc_fperp(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {
  mgga_c_m06l_params *params = (mgga_c_m06l_params *)(p->params);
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
  const double _t17 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t18 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t19 = _t2 || _t1*_t18 <= p->dens_threshold;
  const double _t20 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t22 = _t10 || -_t18*_t8 <= p->dens_threshold;
  const double _t23 = my_piecewise3(_t10, p->zeta_threshold, _t9);
  const double _t27 = 0.5e1*_t15;
  const double _t28 = -0.3e1*_t17 + 0.5e1*ts0 + 0.5e1*ts1;
  const double _t29 = 0.2e1*params->dab[2];
  const double _t30 = _t27*params->dab[1] + _t28*_t29;
  const double _t33 = 0.4e1*params->dab[5];
  const double _t34 = _t28*params->dab[4];
  const double _t35 = 0.25e2*(_t15 * _t15)*params->dab[3] + 0.10e2*_t15*_t34 + (_t28 * _t28)*_t33;
  const double _t40 = _t27*params->dab[4] + _t28*_t33;
  const double _t42 = (0.2e1 / 0.5e1)*_t30;
  const double _t47 = (0.3e1 / 0.5e1)*_t40;
  const double _t51 = 0.2e1*params->dab[1];
  const double _t52 = (0.1e1 / (_t16));
  const double _t55 = _t27*params->dab[3] + _t34;
  const double _t63 = (0.6e1 / 0.5e1)*_t30;
  const double _t66 = 0.10e2*params->dab[3];
  const double _t67 = pow(_t15, -0.3e1 / 0.2e1);
  const double _t69 = (0.1e1 / (_t15));
  const double _t70 = _t69*params->dab[0];
  const double _t89 = my_piecewise3(_t2, 0, 0.1e1);
  const double _t90 = my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)));
  const double _t93 = my_piecewise3(_t10, 0, -0.1e1);
  const double _t94 = my_piecewise3(_t10, 0, (0.1e1 / 0.3e1)/(_t9 * POW_1_3(_t9)));
  const double _t102 = (0.1e1 / 0.2e1)*_t6;
  const double _t103 = (rs * rs);
  const double _t104 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t110 = (0.1e1 / 0.2e1)*_t5;
  double _hc0[6];
  f_pw(p, _t7, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t12, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, rs, z, _hc2);
  double _hc3[10];
  gvt4_gamm(p, params->alpha_ab, _t16, -0.6e1 / 0.5e1*_t17 + 0.2e1*ts0 + 0.2e1*ts1, _hc3);
  const double _t21 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t24 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t25 = -_hc2[0] + my_piecewise3(_t19, 0, _t20*_t21) + my_piecewise3(_t22, 0, _t23*_t24);
  const double _t26 = (0.1e1 / ((_hc3[0])));
  const double _t31 = (0.1e1 / 0.5e1)*_t26;
  const double _t32 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t36 = _t32*_t35;
  const double _t37 = _t26*(_t30*_t31 + (0.1e1 / 0.25e2)*_t36 + params->dab[0]);
  const double _t38 = _t25*_t32;
  const double _t39 = _hc3[1]*params->dab[0];
  const double _t41 = _hc3[1]*_t26;
  const double _t43 = (0.3e1 / 0.25e2)*_t36;
  const double _t44 = 0.2e1*_hc3[1]*_t43 - 0.2e1*_t31*_t40 + 0.2e1*_t39 + 0.2e1*_t41*_t42 - 0.2e1*params->dab[2];
  const double _t45 = _t38*_t44;
  const double _t46 = ((_hc3[1]) * (_hc3[1]));
  const double _t48 = (0.1e1 / ((_hc3[0]) * (_hc3[0]) * (_hc3[0])));
  const double _t49 = _t25*_t48;
  const double _t50 = -0.8e1*_t49*(-_hc3[1]*_t29 + (0.3e1 / 0.5e1)*_t26*_t30*_t46 + (0.6e1 / 0.25e2)*_t36*_t46 - _t41*_t47 + _t46*params->dab[0] + params->dab[5]);
  const double _t53 = _hc3[3]*params->dab[0];
  const double _t54 = _t52*_t53;
  const double _t56 = (0.4e1 / 0.5e1)*_t26;
  const double _t57 = _hc3[3]*_t52;
  const double _t58 = _t26*_t57;
  const double _t59 = _t42*_t58;
  const double _t60 = _t43*_t57;
  const double _t61 = -_t51 + _t54 - _t55*_t56 + _t59 + _t60;
  const double _t62 = _t38*_t61;
  const double _t64 = 0.2e1*_t49*((0.12e2 / 0.25e2)*_hc3[1]*_t36*_t57 - 0.4e1*_hc3[1]*params->dab[1] - _t29*_t57 + 0.2e1*_t39*_t57 - 0.12e2 / 0.5e1*_t41*_t55 + _t41*_t57*_t63 - _t47*_t58 + 0.2e1*params->dab[4]);
  const double _t65 = -_t64*xs1;
  const double _t68 = _t53*_t67;
  const double _t71 = _hc3[5]*_t70;
  const double _t72 = 0.8e1*_t26;
  const double _t73 = _t57*_t72*params->dab[1];
  const double _t74 = ((_hc3[3]) * (_hc3[3]));
  const double _t75 = 0.2e1*_t26*_t70*_t74;
  const double _t76 = (0.24e2 / 0.5e1)*_t32*_t55*_t57;
  const double _t77 = _hc3[5]*_t69;
  const double _t78 = _t43*_t77;
  const double _t79 = _t26*_t42;
  const double _t80 = _t77*_t79;
  const double _t81 = _hc3[3]*_t67;
  const double _t82 = _t79*_t81;
  const double _t83 = _t43*_t81;
  const double _t84 = _t69*_t74;
  const double _t85 = _t32*_t63*_t84;
  const double _t86 = (0.12e2 / 0.25e2)*_t35*_t48*_t84;
  const double _t87 = _t51 - _t54 - _t59 - _t60;
  const double _t88 = -_t64*xs0;
  const double _t91 = _hc0[3]*_t20;
  const double _t92 = _t90*_t91;
  const double _t95 = _hc1[3]*_t23;
  const double _t96 = _t94*_t95;
  const double _t97 = -_hc2[1] + my_piecewise3(_t19, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t89 + (0.1e1 / 0.2e1)*_t6*_t92) + my_piecewise3(_t22, 0, (0.1e1 / 0.2e1)*_hc1[0]*_t93 + (0.1e1 / 0.2e1)*_t6*_t96);
  const double _t98 = _t32*_t97;
  const double _t99 = _t44*_t98;
  const double _t100 = _t61*_t98;
  const double _t101 = _hc0[3]*_t89;
  const double _t105 = _hc0[5]*_t20;
  const double _t106 = _t104*_t105;
  const double _t107 = _hc1[3]*_t93;
  const double _t108 = _hc1[5]*_t23;
  const double _t109 = _t104*_t108;
  const double _t111 = -_hc2[3] + my_piecewise3(_t19, 0, _t110*_t4*_t91) + my_piecewise3(_t22, 0, _t11*_t110*_t95);
  const double _t112 = _t111*_t32;
  const double _t113 = _t112*_t44;
  const double _t114 = _t112*_t61;

  const double f = -_t25*_t37;
  const double df_dts1 = _t45;
  const double d2f_dts12 = _t50;
  const double df_dts0 = _t45;
  const double d2f_dts0_dts1 = _t50;
  const double d2f_dts02 = _t50;
  const double df_dxs1 = _t62*xs1;
  const double d2f_dxs1_dts1 = _t65;
  const double d2f_dxs1_dts0 = _t65;
  const double d2f_dxs12 = -_t38*(_t14*_t68 - _t14*_t71 - _t14*_t73 + _t14*_t75 - _t14*_t76 - _t14*_t78 - _t14*_t80 + _t14*_t82 + _t14*_t83 + _t14*_t85 + _t14*_t86 + _t56*(_t14*_t66 + _t55) + _t87);
  const double df_dxs0 = _t62*xs0;
  const double d2f_dxs0_dts1 = _t88;
  const double d2f_dxs0_dts0 = _t88;
  const double d2f_dxs0_dxs1 = -_t38*xs0*xs1*(_t68 - _t71 + _t72*params->dab[3] - _t73 + _t75 - _t76 - _t78 - _t80 + _t82 + _t83 + _t85 + _t86);
  const double d2f_dxs02 = -_t38*(_t13*_t68 - _t13*_t71 - _t13*_t73 + _t13*_t75 - _t13*_t76 - _t13*_t78 - _t13*_t80 + _t13*_t82 + _t13*_t83 + _t13*_t85 + _t13*_t86 + _t56*(_t13*_t66 + _t55) + _t87);
  const double df_dz = -_t37*_t97;
  const double d2f_dz_dts1 = _t99;
  const double d2f_dz_dts0 = _t99;
  const double d2f_dz_dxs1 = _t100*xs1;
  const double d2f_dz_dxs0 = _t100*xs0;
  const double d2f_dz2 = -_t37*(-_hc2[2] + my_piecewise3(_t19, 0, _t101*_t6*_t90 + _t102*_t91*my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1))) + _t103*_t106*(_t90 * _t90) + _t21*my_piecewise3(_t2, 0, 0)) + my_piecewise3(_t22, 0, _t102*_t95*my_piecewise3(_t10, 0, (0.4e1 / 0.9e1)/(_t9 * _t9 * POW_1_3(_t9))) + _t103*_t109*(_t94 * _t94) + _t107*_t6*_t94 + _t24*my_piecewise3(_t10, 0, 0)));
  const double df_drs = -_t111*_t37;
  const double d2f_drs_dts1 = _t113;
  const double d2f_drs_dts0 = _t113;
  const double d2f_drs_dxs1 = _t114*xs1;
  const double d2f_drs_dxs0 = _t114*xs0;
  const double d2f_drs_dz = -_t37*(-_hc2[4] + my_piecewise3(_t19, 0, _t110*(_t101*_t4 + _t105*_t7*_t90 + _t92)) + my_piecewise3(_t22, 0, _t110*(_t107*_t11 + _t108*_t12*_t94 + _t96)));
  const double d2f_drs2 = -_t37*(-_hc2[5] + my_piecewise3(_t19, 0, _t106*(_t4 * _t4)) + my_piecewise3(_t22, 0, _t109*(_t11 * _t11)));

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

static inline void vsxc_f(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {
  double _hc0[28];
  vsxc_fpar(p, rs, z, xs0, xs1, ts0, ts1, _hc0);
  double _hc1[28];
  vsxc_fperp(p, rs, z, xs0, xs1, ts0, ts1, _hc1);

  const double f = _hc0[0] + _hc1[0];
  const double df_dts1 = _hc0[1] + _hc1[1];
  const double d2f_dts12 = _hc0[2] + _hc1[2];
  const double df_dts0 = _hc0[3] + _hc1[3];
  const double d2f_dts0_dts1 = _hc1[4];
  const double d2f_dts02 = _hc0[5] + _hc1[5];
  const double df_dxs1 = _hc0[6] + _hc1[6];
  const double d2f_dxs1_dts1 = _hc0[7] + _hc1[7];
  const double d2f_dxs1_dts0 = _hc1[8];
  const double d2f_dxs12 = _hc0[9] + _hc1[9];
  const double df_dxs0 = _hc0[10] + _hc1[10];
  const double d2f_dxs0_dts1 = _hc1[11];
  const double d2f_dxs0_dts0 = _hc0[12] + _hc1[12];
  const double d2f_dxs0_dxs1 = _hc1[13];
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

static inline void m05_comp(const xc_func_type *p, double rs, double z, double spin, double xs, double t, double *out) {
  mgga_c_m06l_params *params = (mgga_c_m06l_params *)(p->params);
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
  mgga_c_m06l_params *params = (mgga_c_m06l_params *)(p->params);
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

static inline void m06l_f(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {
  double _hc0[28];
  m05_f(p, rs, z, xs0, xs1, ts0, ts1, _hc0);
  double _hc1[28];
  vsxc_f(p, rs, z, xs0, xs1, ts0, ts1, _hc1);

  const double f = _hc0[0] + _hc1[0];
  const double df_dts1 = _hc0[1] + _hc1[1];
  const double d2f_dts12 = _hc0[2] + _hc1[2];
  const double df_dts0 = _hc0[3] + _hc1[3];
  const double d2f_dts0_dts1 = _hc0[4] + _hc1[4];
  const double d2f_dts02 = _hc0[5] + _hc1[5];
  const double df_dxs1 = _hc0[6] + _hc1[6];
  const double d2f_dxs1_dts1 = _hc0[7] + _hc1[7];
  const double d2f_dxs1_dts0 = _hc0[8] + _hc1[8];
  const double d2f_dxs12 = _hc0[9] + _hc1[9];
  const double df_dxs0 = _hc0[10] + _hc1[10];
  const double d2f_dxs0_dts1 = _hc0[11] + _hc1[11];
  const double d2f_dxs0_dts0 = _hc0[12] + _hc1[12];
  const double d2f_dxs0_dxs1 = _hc0[13] + _hc1[13];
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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m06l_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[28];
  m06l_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _t1, _t1, _t2, _t2, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m06l_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = (0.1e1 / (na * POW_1_3(na)));
  const double _t5 = M_CBRT2;
  const double _t6 = sqrt(gaa);
  const double _t7 = _t5*_t6;
  const double _t8 = _t4*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9*ta;
  const double _t11 = _t10/(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = 0.10e2*_t10*_t4;
  const double _t13 = 0.8e1*_t7/na;
  double _hc0[28];
  m06l_f(p, _t1*_t3, 0, _t8, _t8, _t11, _t11, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t12 + _hc0[10]*_t13 + _hc0[21]*_t1 + _hc0[3]*_t12 + _hc0[6]*_t13);
  const double dF_dgaa = _t3*_t5*(_hc0[10] + _hc0[6])/_t6;
  const double dF_dla = 0;
  const double dF_dta = _t9*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));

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
  mgga_c_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m06l_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.6e1)*_t1;
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = M_CBRT2;
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = _t5*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10/(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = _t11*ta;
  const double _t15 = 0.10e2*ta;
  const double _t16 = _t15*_t7;
  const double _t19 = 0.8e1*_t5;
  const double _t20 = _t19/na;
  const double _t21 = _t20*_t6;
  const double _t22 = (0.1e1 / (_t5));
  const double _t24 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = 0.120e3*_t24;
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t28 = _t27*_t6;
  const double _t30 = 0.96e2*_t5;
  const double _t32 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t33 = 0.160e3*_t32;
  const double _t34 = 0.112e3/(na * na * na * POW_1_3(na));
  const double _t35 = _t5*_t6;
  const double _t36 = _t10*_t16;
  const double _t38 = (0.1e1 / (na * na * na * na));
  const double _t39 = _t10*_t15*_t38;
  const double _t41 = 0.8e1*_t32;
  const double _t42 = _t35*_t41;
  const double _t43 = 0.6e1*_t22*_t8;
  const double _t45 = _t10*_t41;
  const double _t47 = 0.8e1*_t22;
  const double _t49 = 0.20e2*_t22*_t38*ta;
  const double _t51 = 0.5e1*_t24;
  const double _t52 = _t19*_t38;
  const double _t53 = _t15*_t6/(na * na * na * na * POW_1_3(na));
  const double _t54 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t55 = _t8/gaa;
  double _hc0[28];
  m06l_f(p, _t2*_t4, 0, _t9, _t9, _t12, _t12, _hc0);
  const double _t13 = _hc0[21]*_t2;
  const double _t14 = _hc0[1]*_t10;
  const double _t17 = _hc0[3]*_t10;
  const double _t18 = _hc0[10]*_t6;
  const double _t23 = _t14*ta;
  const double _t26 = _t17*ta;
  const double _t29 = _hc0[10]*_t28;
  const double _t31 = _hc0[6]*_t28;
  const double _t37 = _hc0[4]*_t36;
  const double _t40 = _hc0[13]*_t21;
  const double _t44 = _hc0[13] + _hc0[14];
  const double _t46 = _hc0[13] + _hc0[9];
  const double _t48 = _hc0[11] + _hc0[7];
  const double _t50 = _hc0[12] + _hc0[8];

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t3*(_hc0[6]*_t21 + _t13 + _t14*_t16 + _t16*_t17 + _t18*_t20);
  const double dF_dgaa = _t22*_t4*_t6*(_hc0[10] + _hc0[6]);
  const double dF_dla = 0;
  const double dF_dta = _t10*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t13*_t7 - 0.1e1 / 0.36e2*_t23*_t25 - 0.1e1 / 0.36e2*_t25*_t26 - 0.1e1 / 0.36e2*_t29*_t30 - 0.1e1 / 0.36e2*_t30*_t31 + (0.1e1 / 0.36e2)*na*(_hc0[6]*_t34*_t35 + 0.8e1*_t13*_t27 + _t18*_t34*_t5 + _t2*_t24*(_hc0[22]*_t36 + _hc0[23]*_t36 + _hc0[24]*_t21 + _hc0[25]*_t21 + _hc0[27]*_t2) + _t23*_t33 + _t26*_t33 + _t39*(_hc0[11]*_t21 + _hc0[2]*_t36 + _hc0[22]*_t2 + _hc0[7]*_t21 + _t37) + _t39*(_hc0[12]*_t21 + _hc0[23]*_t2 + _hc0[5]*_t36 + _hc0[8]*_t21 + _t37) + _t42*(_hc0[11]*_t36 + _hc0[12]*_t36 + _hc0[14]*_t21 + _hc0[25]*_t2 + _t40) + _t42*(_hc0[24]*_t2 + _hc0[7]*_t36 + _hc0[8]*_t36 + _hc0[9]*_t21 + _t40));
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_hc0[10]*_t43 + (0.1e1 / 0.12e2)*_hc0[6]*_t43 - 0.1e1 / 0.12e2*na*(POW_1_3(0.12e2)*_t1*_t22*_t24*(_hc0[24] + _hc0[25]) + _t29*_t47 + _t31*_t47 + _t44*_t45 + _t45*_t46 + _t48*_t49 + _t49*_t50);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _hc0[1]*_t11 + _hc0[3]*_t11 - 0.1e1 / 0.3e1*na*(M_CBRT3*_t1*(_hc0[22] + _hc0[23])/(na * na * na) + _t14*_t51 + _t17*_t51 + _t52*(_hc0[11] + _hc0[12]) + _t52*(_hc0[7] + _hc0[8]) + _t53*(_hc0[2] + _hc0[4]) + _t53*(_hc0[4] + _hc0[5]));
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t3*_t6*(_hc0[10]*_t54 + _hc0[6]*_t54 - _t44*_t55 - _t46*_t55);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t22*(_t48 + _t50)/(na * na);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0.2e1*_t28*(_hc0[2] + 0.2e1*_hc0[4] + _hc0[5]);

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
  mgga_c_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m06l_params *)(p->params);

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
  double _hc0[28];
  m06l_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m06l_params *)(p->params);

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
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t3*(na - nb);
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = (0.1e1 / 0.6e1)*_t1;
  const double _t14 = (0.1e1 / 0.2e1)*_t1;
  double _hc0[28];
  m06l_f(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t4, _t5*_t6, _t7*_t8, _t9*ta, _t10*tb, _hc0);
  const double _t11 = _hc0[21]*_t2/(_t1 * POW_1_3(_t1));
  const double _t12 = 0.6e1*_hc0[15]*_t3;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t13*(0.8e1*_hc0[10]*_t5/(na * na * POW_1_3(na)) + 0.10e2*_hc0[3]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + _t11 - _t12*(0.1e1 - _t4));
  const double dF_dnb = _hc0[0] - _t13*(0.10e2*_hc0[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.8e1*_hc0[6]*_t7/(nb * nb * POW_1_3(nb)) + _t11 + _t12*(_t4 + 0.1e1));
  const double dF_dgaa = _hc0[10]*_t14*_t6/_t5;
  const double dF_dgab = 0;
  const double dF_dgbb = _hc0[6]*_t14*_t8/_t7;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[3]*_t1*_t9;
  const double dF_dtb = _hc0[1]*_t1*_t10;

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
  mgga_c_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m06l_params *)(p->params);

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
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t3*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t12 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = 0.10e2*_t12;
  const double _t15 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t16 = _t15*_t6;
  const double _t17 = 0.8e1*_t16;
  const double _t18 = _t2/(_t1 * POW_1_3(_t1));
  const double _t20 = 0.1e1 - _t5;
  const double _t22 = (0.1e1 / 0.6e1)*_t1;
  const double _t23 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t24 = 0.10e2*_t23;
  const double _t26 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t27 = _t26*_t8;
  const double _t28 = 0.8e1*_t27;
  const double _t29 = _t5 + 0.1e1;
  const double _t31 = (0.1e1 / (_t6));
  const double _t33 = (0.1e1 / 0.2e1)*_t1;
  const double _t34 = (0.1e1 / (_t8));
  const double _t35 = _t34*_t9;
  const double _t36 = _t33*_t35;
  const double _t43 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t44 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t48 = _t13*ta;
  const double _t50 = -_t3*_t4;
  const double _t51 = 0.6e1*_t4;
  const double _t52 = _t51*(_t50 + 0.1e1);
  const double _t55 = _t20*_t51;
  const double _t62 = _t24*tb;
  const double _t63 = _t51*(_t50 - 0.1e1);
  const double _t65 = _t29*_t51;
  const double _t73 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t74 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t76 = _t31*_t7;
  const double _t78 = 0.10e2*ta;
  const double _t81 = 0.10e2*tb;
  const double _t82 = (0.1e1 / 0.4e1)*_t1;
  const double _t83 = _t1*_t11;
  double _hc0[28];
  m06l_f(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t5, _t6*_t7, _t8*_t9, _t10*ta, _t11*tb, _hc0);
  const double _t14 = _hc0[3]*_t13;
  const double _t19 = _hc0[21]*_t18;
  const double _t21 = _hc0[15]*_t4;
  const double _t25 = _hc0[1]*_t24;
  const double _t30 = _t21*_t29;
  const double _t32 = _hc0[10]*_t31;
  const double _t37 = _hc0[3]*_t10;
  const double _t38 = _hc0[1]*_t11;
  const double _t39 = _hc0[3]*ta;
  const double _t40 = _t12*_t39;
  const double _t41 = _hc0[10]*_t16;
  const double _t42 = (0.1e1 / 0.3e1)*_t19;
  const double _t45 = 0.8e1*_hc0[21]*_t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t46 = 0.72e2*_hc0[15];
  const double _t47 = _t46/(_t1 * _t1);
  const double _t49 = _hc0[23]*_t18;
  const double _t53 = 0.8e1*_hc0[14];
  const double _t54 = _hc0[25]*_t18;
  const double _t56 = _hc0[19]*_t55;
  const double _t57 = _hc0[27]*_t18;
  const double _t58 = _hc0[26]*_t18;
  const double _t59 = _hc0[1]*tb;
  const double _t60 = _t23*_t59;
  const double _t61 = _hc0[6]*_t27;
  const double _t64 = _hc0[16]*_t62 + _hc0[18]*_t28 - _hc0[20]*_t63 + _t58;
  const double _t66 = _hc0[11]*_t62 + _hc0[13]*_t28 + _hc0[19]*_t65 + _t54;
  const double _t67 = _hc0[4]*_t62 + _hc0[8]*_t28 + _t49;
  const double _t68 = _t18*(_hc0[22]*_t62 + _hc0[24]*_t28 + _hc0[26]*_t65 + _t57) + _t45;
  const double _t69 = 0.8e1*_hc0[9];
  const double _t70 = _hc0[24]*_t18;
  const double _t71 = _hc0[18]*_t65;
  const double _t72 = _hc0[22]*_t18;
  const double _t75 = 0.6e1*_hc0[10];
  const double _t77 = _hc0[12]/(na * na * na * na);
  const double _t79 = 0.6e1*_hc0[6];
  const double _t80 = _hc0[7]/(nb * nb * nb * nb);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t22*(_hc0[10]*_t17 + _t14*ta + _t19 - 0.6e1*_t20*_t21);
  const double dF_dnb = _hc0[0] - _t22*(_hc0[6]*_t28 + _t19 + _t25*tb + 0.6e1*_t30);
  const double dF_dgaa = _t32*_t33*_t7;
  const double dF_dgab = 0;
  const double dF_dgbb = _hc0[6]*_t36;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*_t37;
  const double dF_dtb = _t1*_t38;
  const double d2F_dna2 = 0.2e1*_hc0[15]*_t20*_t4 + (0.1e1 / 0.36e2)*_t1*(0.112e3*_hc0[10]*_t44*_t6 + _t17*(_hc0[12]*_t48 + _t16*_t53 + _t54 - _t56) + _t18*(_hc0[23]*_t48 + _hc0[25]*_t17 - _hc0[26]*_t55 + _t57) - _t20*_t47 + 0.160e3*_t39*_t43 + _t45 + _t48*(_hc0[12]*_t17 - _hc0[17]*_t52 + _hc0[5]*_t48 + _t49) - _t55*(_hc0[17]*_t48 + _hc0[19]*_t17 - _hc0[20]*_t52 + _t58)) - 0.10e2 / 0.3e1*_t40 - 0.8e1 / 0.3e1*_t41 - _t42;
  const double d2F_dna_dnb = _hc0[15]*_t20*_t4 + (0.1e1 / 0.36e2)*_t1*(_t17*_t66 + _t48*(-_hc0[17]*_t63 + _t67) - _t55*_t64 + _t68 + _t3*_t46/(_t1 * _t1 * _t1)) - _t30 - 0.5e1 / 0.3e1*_t40 - 0.4e1 / 0.3e1*_t41 - _t42 - 0.5e1 / 0.3e1*_t60 - 0.4e1 / 0.3e1*_t61;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(0.112e3*_hc0[6]*_t73*_t8 + _t28*(_hc0[7]*_t62 + _t27*_t69 + _t70 + _t71) + _t29*_t47 + 0.160e3*_t59*_t74 + _t62*(-_hc0[16]*_t63 + _hc0[2]*_t62 + _hc0[7]*_t28 + _t72) + _t64*_t65 + _t68) - 0.2e1*_t30 - _t42 - 0.10e2 / 0.3e1*_t60 - 0.8e1 / 0.3e1*_t61;
  const double d2F_dna_dgaa = -0.1e1 / 0.12e2*_t1*(0.8e1*_t15*_t32 + _t31*_t77*_t78 + _t43*_t53 + _t54*_t76 - _t56*_t76) + (0.1e1 / 0.12e2)*_t75*_t76;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = (0.1e1 / 0.12e2)*_t35*(-_t1*(_hc0[13]*_t17 - _hc0[18]*_t55 + _hc0[8]*_t48 + _t70) + _t79);
  const double d2F_dnb_dgaa = (0.1e1 / 0.12e2)*_t76*(-_t1*_t66 + _t75);
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = -0.1e1 / 0.12e2*_t1*(0.8e1*_hc0[6]*_t26*_t34 + _t34*_t80*_t81 + _t35*_t70 + _t35*_t71 + _t69*_t74) + (0.1e1 / 0.12e2)*_t35*_t79;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = -_t22*(-_hc0[17]*_t10*_t55 + _hc0[5]*_t78/(na * na * na * na * POW_1_3(na)) + _t10*_t49 + _t14 + 0.8e1*_t6*_t77) + _t37;
  const double d2F_dna_dtb = _t11*(_hc0[1] - _t22*(_hc0[11]*_t17 - _hc0[16]*_t55 + _hc0[4]*_t48 + _t72));
  const double d2F_dnb_dta = _t10*(_hc0[3] - _t22*(_hc0[17]*_t65 + _t67));
  const double d2F_dnb_dtb = -_t22*(_hc0[16]*_t11*_t65 + _hc0[2]*_t81/(nb * nb * nb * nb * POW_1_3(nb)) + _t11*_t72 + _t25 + 0.8e1*_t8*_t80) + _t38;
  const double d2F_dgaa2 = _t7*_t82*(-_hc0[10]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[14]*_t7/gaa);
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _hc0[13]*_t35*_t76*_t82;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t82*_t9*(-_hc0[6]/pow(gbb, 0.3e1 / 0.2e1) + _hc0[9]*_t9/gbb);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _hc0[12]*_t31*_t33/(na * na * na);
  const double d2F_dgaa_dtb = (0.1e1 / 0.2e1)*_hc0[11]*_t76*_t83;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = _hc0[8]*_t10*_t36;
  const double d2F_dgbb_dtb = _hc0[7]*_t33*_t34/(nb * nb * nb);
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _hc0[5]*_t1*_t44;
  const double d2F_dta_dtb = _hc0[4]*_t10*_t83;
  const double d2F_dtb2 = _hc0[2]*_t1*_t73;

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
