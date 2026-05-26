/*
  Generated from python/mgga_exc/mgga_c_mscan.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_mscan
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

static inline void scan_f_alpha_left0(const xc_func_type *p, double a, double *out) {
  const double _t1 = a - 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*a;
  const double _t4 = exp(0.64000000000000001*_t3);
  const double _t5 = -_t1;
  const double _t6 = a/_t5;

  const double f = _t4;
  const double df_da = -0.64000000000000001*_t2*_t4*(_t3 - 0.1e1);
  const double d2f_da2 = _t4*(0.40960000000000002*_t6 - 0.87040000000000006)*(_t6 + 0.1e1)/(_t5 * _t5);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void scan_f_alpha_left(const xc_func_type *p, double a, double *out) {
  const double _t1 = log(DBL_EPSILON);
  const double _t2 = _t1/(_t1 - 0.64000000000000001);
  const double _t3 = _t2 > a;
  const double _t4 = a > _t2;
  const double _t5 = my_piecewise3(_t3, 0.1e1, 0);
  double _hc0[3];
  scan_f_alpha_left0(p, my_piecewise3(_t3, a, _t2), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*_t5);
  const double d2f_da2 = my_piecewise3(_t4, 0, _hc0[1]*my_piecewise3(_t3, 0, 0) + _hc0[2]*(_t5 * _t5));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void scan_f_alpha_right0(const xc_func_type *p, double a, double *out) {
  const double _t1 = a - 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = exp(-1.5*_t2);

  const double f = -0.69999999999999996*_t3;
  const double df_da = -1.0499999999999998*_t3/(_t1 * _t1);
  const double d2f_da2 = _t3*(2.0999999999999996 - 1.5749999999999997*_t2)/(_t1 * _t1 * _t1);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void scan_f_alpha_right(const xc_func_type *p, double a, double *out) {
  const double _t1 = log(1.4285714285714286*DBL_EPSILON);
  const double _t2 = (_t1 - 1.5)/_t1;
  const double _t3 = _t2 > a;
  const double _t4 = a < _t2;
  const double _t5 = my_piecewise3(_t3, 0, 0.1e1);
  double _hc0[3];
  scan_f_alpha_right0(p, my_piecewise3(_t3, _t2, a), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*_t5);
  const double d2f_da2 = my_piecewise3(_t4, 0, _hc0[1]*my_piecewise3(_t3, 0, 0) + _hc0[2]*(_t5 * _t5));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void scan_f_alpha(const xc_func_type *p, double a, double *out) {
  double _hc0[3];
  scan_f_alpha_left(p, a, _hc0);
  double _hc1[3];
  scan_f_alpha_right(p, a, _hc1);
  const double _t1 = a <= 0.1e1;

  const double f = my_piecewise3(_t1, _hc0[0], _hc1[0]);
  const double df_da = my_piecewise3(_t1, _hc0[1], _hc1[1]);
  const double d2f_da2 = my_piecewise3(_t1, _hc0[2], _hc1[2]);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void mscan_sigma1(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  const double _t1 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t3 = (0.1e1 / (rs * rs * rs));
  const double _t4 = (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t6 = z + 0.1e1;
  const double _t7 = ((_t3*_t6) * (_t3*_t6) * POW_1_3(_t3*_t6) * POW_1_3(_t3*_t6));
  const double _t8 = _t7*(xs0 * xs0);
  const double _t9 = z - 0.1e1;
  const double _t10 = ((-_t3*_t9) * (-_t3*_t9) * POW_1_3(-_t3*_t9) * POW_1_3(-_t3*_t9));
  const double _t11 = _t10*(xs1 * xs1);
  const double _t12 = _t11*_t5 - 0.4e1*_t2*_t4*(xt * xt) + _t5*_t8;
  const double _t13 = -_t1*_t12;
  const double _t14 = _t1*_t5;
  const double _t15 = (0.9e1 / 0.256e3)*_t14;
  const double _t16 = _t10*_t15;
  const double _t17 = _t15*_t7;
  const double _t18 = _t2*_t4;
  const double _t19 = (0.9e1 / 0.64e2)*_t1;
  const double _t20 = _t18*_t19;
  const double _t21 = (0.1e1 / (_t6));
  const double _t22 = (0.1e1 / (_t9));
  const double _t23 = _t14*(_t11*_t22 + _t21*_t8);
  const double _t24 = (0.3e1 / 0.32e2)*_t14;
  const double _t25 = _t10*xs1;
  const double _t26 = _t7*xs0;
  const double _t27 = (0.1e1 / (rs));
  const double _t28 = (0.9e1 / 0.32e2)*_t14*_t27;

  const double f = (0.9e1 / 0.512e3)*_t13;
  const double df_dxs1 = -_t16*xs1;
  const double d2f_dxs12 = -_t16;
  const double df_dxs0 = -_t17*xs0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = -_t17;
  const double df_dxt = _t20*xt;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _t20;
  const double df_dz = -0.3e1 / 0.64e2*_t23;
  const double d2f_dz_dxs1 = -_t22*_t24*_t25;
  const double d2f_dz_dxs0 = -_t21*_t24*_t26;
  const double d2f_dz_dxt = 0;
  const double d2f_dz2 = -0.5e1 / 0.64e2*_t14*(_t11/(_t9 * _t9) + _t8/(_t6 * _t6));
  const double df_drs = _t12*_t19*_t27;
  const double d2f_drs_dxs1 = _t25*_t28;
  const double d2f_drs_dxs0 = _t26*_t28;
  const double d2f_drs_dxt = -0.9e1 / 0.8e1*_t1*_t18*_t27*xt;
  const double d2f_drs_dz = (0.3e1 / 0.8e1)*_t23*_t27;
  const double d2f_drs2 = (0.81e2 / 0.64e2)*_t13/(rs * rs);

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

static inline void mscan_alpha(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double t0, double t1, double *out) {
  double _hc0[21];
  mscan_sigma1(p, rs, z, xt, xs0, xs1, _hc0);
  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = z + 0.1e1;
  const double _t3 = ((_t1*_t2) * (_t1*_t2) * POW_1_3(_t1*_t2) * POW_1_3(_t1*_t2));
  const double _t4 = z - 0.1e1;
  const double _t5 = ((-_t1*_t4) * (-_t1*_t4) * POW_1_3(-_t1*_t4) * POW_1_3(-_t1*_t4));
  const double _t6 = _t3 + _t5;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (M_PI * M_CBRTPI);
  const double _t9 = _t7*_t8;
  const double _t10 = POW_1_3(0.18e2);
  const double _t11 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t12 = _t11/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t13 = 0.9e1*_t12;
  const double _t14 = _t3*t0;
  const double _t15 = _t13*_t14;
  const double _t16 = _t13*t1;
  const double _t17 = _t16*_t5;
  const double _t18 = -0.64e2*_hc0[0] + _t15 + _t17;
  const double _t19 = _t10*_t18;
  const double _t20 = POW_1_3(0.6e1)*_t7/_t8;
  const double _t21 = (0.5e1 / 0.9e1)*_t20;
  const double _t22 = (0.320e3 / 0.243e3)*_t9;
  const double _t23 = _t10*_t22;
  const double _t24 = (0.1e1 / (_t2));
  const double _t25 = _t24*_t3;
  const double _t26 = 0.3e1*_t12;
  const double _t27 = _t25*_t26*t0;
  const double _t28 = -_t4;
  const double _t29 = ((_t1*_t28) * (_t1*_t28) * POW_1_3(_t1*_t28) * POW_1_3(_t1*_t28));
  const double _t30 = _t29/_t28;
  const double _t31 = _t26*t1;
  const double _t32 = _t30*_t31;
  const double _t33 = 0.8e1*_hc0[10] - _t27 + _t32;
  const double _t34 = M_CBRT2;
  const double _t35 = _t11*_t34;
  const double _t36 = _t18*_t35;
  const double _t37 = (0.1e1 / (_t4));
  const double _t38 = _t37*_t5;
  const double _t39 = _t25 + _t38;
  const double _t40 = _t39*_t7;
  const double _t41 = (0.40e2 / 0.243e3)*_t9;
  const double _t42 = (0.40e2 / 0.27e2)*_t20;
  const double _t43 = _t35*_t40;
  const double _t44 = (0.1e1 / (_t6 * _t6));
  const double _t45 = _t3/(_t2 * _t2);
  const double _t46 = 0.5e1*_t12;
  const double _t47 = _t5/(_t4 * _t4);
  const double _t48 = (0.16e2 / 0.3e1)*_t19;
  const double _t49 = (0.1e1 / (rs));
  const double _t50 = 0.8e1*_hc0[15] + _t15*_t49;
  const double _t51 = _t16*_t29*_t49 + _t50;
  const double _t52 = _t35*_t49;
  const double _t53 = 0.8e1*_t52;
  const double _t54 = _t18*_t52;
  const double _t55 = (0.1e1 / (rs * rs));
  const double _t56 = 0.81e2*_t12*_t55;

  const double f = (0.5e1 / 0.243e3)*_t19*_t9;
  const double df_dt1 = _t21*_t5;
  const double d2f_dt12 = 0;
  const double df_dt0 = _t21*_t3;
  const double d2f_dt0_dt1 = 0;
  const double d2f_dt02 = 0;
  const double df_dxs1 = -_hc0[1]*_t23;
  const double d2f_dxs1_dt1 = 0;
  const double d2f_dxs1_dt0 = 0;
  const double d2f_dxs12 = -_hc0[2]*_t23;
  const double df_dxs0 = -_hc0[3]*_t23;
  const double d2f_dxs0_dt1 = 0;
  const double d2f_dxs0_dt0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = -_hc0[5]*_t23;
  const double df_dxt = -_hc0[6]*_t23;
  const double d2f_dxt_dt1 = 0;
  const double d2f_dxt_dt0 = 0;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = -_hc0[9]*_t23;
  const double df_dz = -_t41*(_t10*_t33 + (0.1e1 / 0.3e1)*_t36*_t40);
  const double d2f_dz_dt1 = _t42*_t5*(_t37 - _t40);
  const double d2f_dz_dt0 = _t3*_t42*(_t24 - _t40);
  const double d2f_dz_dxs1 = _t22*((0.8e1 / 0.3e1)*_hc0[1]*_t43 - _hc0[11]*_t10);
  const double d2f_dz_dxs0 = _t22*(-_hc0[12]*_t10 + (0.8e1 / 0.3e1)*_hc0[3]*_t11*_t34*_t39*_t7);
  const double d2f_dz_dxt = (0.2560e4 / 0.729e3)*_hc0[6]*_t35*_t39*_t44*_t8;
  const double d2f_dz2 = (0.40e2 / 0.729e3)*_t9*(0.3e1*_t10*(-0.8e1*_hc0[14] + _t45*_t46*t0 + _t46*_t47*t1) - 0.5e1 / 0.3e1*_t36*_t7*(_t45 + _t47) + (_t39 * _t39)*_t44*_t48 + 0.16e2*_t43*(0.8e1*_hc0[10] - _t27 - _t31*_t38));
  const double df_drs = _t41*(-_t10*_t51 + _t11*_t18*_t34*_t49);
  const double d2f_drs_dt1 = 0;
  const double d2f_drs_dt0 = 0;
  const double d2f_drs_dxs1 = -_t22*(_hc0[1]*_t53 + _hc0[16]*_t10);
  const double d2f_drs_dxs0 = -_t22*(_hc0[17]*_t10 + _hc0[3]*_t53);
  const double d2f_drs_dxt = -_t22*(_hc0[18]*_t10 + _hc0[6]*_t53);
  const double d2f_drs_dz = _t22*(-_t10*(_hc0[19] + _t27*_t49 - _t32*_t49) + (0.1e1 / 0.3e1)*_t11*_t34*_t39*_t51*_t7 - _t33*_t52 - 0.2e1 / 0.3e1*_t40*_t54 - 0.1e1 / 0.3e1*_t54*_t7*(-_t25 + _t30));
  const double d2f_drs2 = (0.40e2 / 0.81e2)*_t9*((0.1e1 / 0.3e1)*_t10*(-0.8e1*_hc0[20] + _t14*_t56 + _t5*_t56*t1) - 0.3e1*_t36*_t55 + _t48*_t55 - 0.16e2 / 0.3e1*_t52*(_t17*_t49 + _t50));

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
  out[15] = df_dxt;
  out[16] = d2f_dxt_dt1;
  out[17] = d2f_dxt_dt0;
  out[18] = d2f_dxt_dxs1;
  out[19] = d2f_dxt_dxs0;
  out[20] = d2f_dxt2;
  out[21] = df_dz;
  out[22] = d2f_dz_dt1;
  out[23] = d2f_dz_dt0;
  out[24] = d2f_dz_dxs1;
  out[25] = d2f_dz_dxs0;
  out[26] = d2f_dz_dxt;
  out[27] = d2f_dz2;
  out[28] = df_drs;
  out[29] = d2f_drs_dt1;
  out[30] = d2f_drs_dt0;
  out[31] = d2f_drs_dxs1;
  out[32] = d2f_drs_dxs0;
  out[33] = d2f_drs_dxt;
  out[34] = d2f_drs_dz;
  out[35] = d2f_drs2;
}

static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {
  const double _t1 = sqrt(rs);
  const double _t2 = 0.088900000000000007*_t1 + 0.12554100000000001*rs + 0.1e1;
  const double _t3 = 0.028576399999999998/_t2;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = (0.1e1 / (_t2 * _t2));

  const double f = -_t3;
  const double df_drs = _t5*(0.0012702209800000001*_t4 + 0.0035875098324000001);
  const double d2f_drs2 = -_t5*(_t3*(0.044450000000000003*_t4 + 0.12554100000000001)*(0.088900000000000007*_t4 + 0.25108200000000003) + 0.00063511049000000003/pow(rs, 0.3e1 / 0.2e1));

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void scan_g_infty(const xc_func_type *p, double s, double *out) {
  const double _t1 = (s * s);
  const double _t2 = 0.5121034105050326*_t1 + 0.1e1;
  const double _t3 = pow(_t2, -0.5e1 / 0.4e1);

  const double f = pow(_t2, -0.1e1 / 0.4e1);
  const double df_ds = -0.2560517052525163*_t3*s;
  const double d2f_ds2 = _t3*(0.32781237881360742*_t1/_t2 - 0.2560517052525163);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {
  double _hc0[3];
  scan_g_infty(p, s, _hc0);
  double _hc1[3];
  scan_eclda0(p, rs, _hc1);
  const double _t1 = _hc0[0] - 0.1e1;
  const double _t2 = exp(-34.99391105947565*_hc1[0]);
  const double _t3 = 0.1e1 - _t2;
  const double _t4 = _t1*_t3;
  const double _t5 = _t4 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t3*_t6;
  const double _t8 = _t1*_t6;
  const double _t9 = 0.99999999999999989*_hc1[1]*_t2;
  const double _t10 = 34.993911059475643*((_hc1[1]) * (_hc1[1]));

  const double f = 0.028576399999999998*log(_t5);
  const double df_ds = 0.028576399999999998*_hc0[1]*_t7;
  const double d2f_ds2 = _t6*(0.028576399999999998 - 0.028576399999999998*_t2)*(-((_hc0[1]) * (_hc0[1]))*_t7 + _hc0[2]);
  const double df_drs = _t8*_t9;
  const double d2f_drs_ds = _hc0[1]*_t6*_t9*(-_t4*_t6 + 0.1e1);
  const double d2f_drs2 = _t8*(0.99999999999999989*_hc1[2]*_t2 - _t10*_t2 - _t10*_t8*exp(-69.9878221189513*_hc1[0]));

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_drs;
  out[4] = d2f_drs_ds;
  out[5] = d2f_drs2;
}

static inline void scan_Gc(const xc_func_type *p, double z, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = pow(z, 0.12e2) - 0.1e1;
  const double _t2 = 2.363*_hc0[0] + 2.363*_hc1[0] - 6.726;
  const double _t3 = pow(z, 0.11e2);
  const double _t4 = _hc0[1] - _hc1[1];
  const double _t5 = 1.1815*_t1;

  const double f = (0.1e1 / 0.2e1)*_t1*_t2;
  const double df_dz = 0.6e1*_t2*_t3 + _t4*_t5;
  const double d2f_dz2 = 0.66e2*_t2*pow(z, 0.10e2) + 28.356000000000002*_t3*_t4 + _t5*(_hc0[2] + _hc1[2]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {
  double _hc0[6];
  scan_H0(p, rs, s, _hc0);
  double _hc1[3];
  scan_eclda0(p, rs, _hc1);
  double _hc2[3];
  scan_Gc(p, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];
  const double _t2 = _hc0[3] + _hc1[1];

  const double f = _hc2[0]*_t1;
  const double df_ds = _hc0[1]*_hc2[0];
  const double d2f_ds2 = _hc0[2]*_hc2[0];
  const double df_dz = _hc2[1]*_t1;
  const double d2f_dz_ds = _hc0[1]*_hc2[1];
  const double d2f_dz2 = _hc2[2]*_t1;
  const double df_drs = _hc2[0]*_t2;
  const double d2f_drs_ds = _hc0[4]*_hc2[0];
  const double d2f_drs_dz = _hc2[1]*_t2;
  const double d2f_drs2 = _hc2[0]*(_hc0[5] + _hc1[2]);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dz;
  out[4] = d2f_dz_ds;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_ds;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {
  const double _t1 = 0.17780000000000001*rs + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));

  const double f = _t2*(0.0066724550603149224*rs + 0.06672455060314922);
  const double df_dt = 0;
  const double d2f_dt2 = 0;
  const double df_drs = _t2*(-_t2*(0.0011863625097239933*rs + 0.011863625097239932) + 0.0066724550603149224);
  const double d2f_drs_dt = 0;
  const double d2f_drs2 = (_t2*(0.00042187050845785202*rs + 0.00421870508457852) - 0.0023727250194479866)/(_t1 * _t1);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_drs;
  out[4] = d2f_drs_dt;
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

static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[6];
  f_pw(p, rs, z, _hc0);
  double _hc1[6];
  mbeta(p, rs, 0, _hc1);
  const double _t1 = (M_PI * M_PI);
  const double _t2 = 0.1e1 - M_LN2;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = z + 0.1e1;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = 0.1e1 - z;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = my_piecewise3(_t6, _t7, (POW_1_3(_t5) * POW_1_3(_t5))) + my_piecewise3(_t9, _t7, (POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t11 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t12 = 0.8e1*_t11;
  const double _t13 = _t12*_t4;
  const double _t14 = exp(-_hc0[0]*_t13);
  const double _t15 = 0.1e1 - _t14;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _hc1[0]*_t16;
  const double _t18 = _t17*_t4;
  const double _t19 = (0.1e1 / (_t10));
  const double _t20 = my_piecewise3(_t6, 0, (0.2e1 / 0.3e1)/POW_1_3(_t5)) + my_piecewise3(_t9, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t8));
  const double _t21 = _t19*_t20;
  const double _t22 = 0.3e1*_hc0[0];
  const double _t23 = _hc0[1] - _t21*_t22;
  const double _t24 = _t12*_t14;
  const double _t25 = (M_PI * M_PI * M_PI * M_PI);
  const double _t26 = (0.1e1 / (_t2 * _t2));
  const double _t27 = _t25*_t26/(_t15 * _t15);
  const double _t28 = _t24*_t27;
  const double _t29 = _hc1[0]*_t28;
  const double _t30 = (_t23 * _t23);
  const double _t31 = _t16*_t4;
  const double _t32 = 0.16e2*_t11;
  const double _t33 = _t14*_t32;
  const double _t34 = _hc0[3]*_hc1[0];
  const double _t35 = ((_hc0[3]) * (_hc0[3]))/pow(_t10, 0.6e1);

  const double f = -_t18;
  const double df_dt = 0;
  const double d2f_dt2 = 0;
  const double df_dz = _t23*_t29;
  const double d2f_dz_dt = 0;
  const double d2f_dz2 = _t29*(0.12e2*_hc0[0]*(_t20 * _t20)/(_t10 * _t10) - 0.6e1*_hc0[1]*_t21 + _hc0[2] - _t13*_t30 - _t19*_t22*(my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5))) + my_piecewise3(_t9, 0, -(0.2e1 / 0.9e1)/(_t8 * POW_1_3(_t8)))) - _t30*_t31*_t33);
  const double df_drs = _t31*(_hc0[3]*_t18*_t24 - _hc1[3]);
  const double d2f_drs_dt = 0;
  const double d2f_drs_dz = _t28*(-_hc0[3]*_t18*_t23*_t33 + _hc0[4]*_hc1[0] + _hc1[3]*_t23 - _t13*_t23*_t34 - 0.3e1*_t21*_t34);
  const double d2f_drs2 = _t31*(0.16e2*_hc0[3]*_hc1[3]*_t1*_t11*_t14*_t16*_t3 + 0.8e1*_hc0[5]*_hc1[0]*_t1*_t11*_t14*_t16*_t3 - 0.128e3*_hc1[0]*_t27*_t35*exp(-_hc0[0]*_t32*_t4) - _hc1[5] - 0.64e2*_t14*_t17*_t25*_t26*_t35);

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

static inline void scan_e0_g(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[10];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = 0.4e1*_hc0[0]*_t1 + 0.1e1;
  const double _t3 = 0.2e1*_hc0[0];
  const double _t4 = _hc0[1]*t;
  const double _t5 = _t3 + _t4;
  const double _t6 = pow(_t2, -0.5e1 / 0.4e1);
  const double _t7 = _t6*t;
  const double _t8 = (0.1e1 / (_t2));
  const double _t9 = _t1*_t6;
  const double _t10 = 0.5e1*_t1*_t8;

  const double f = pow(_t2, -0.1e1 / 0.4e1);
  const double df_dt = -_t5*_t7;
  const double d2f_dt2 = _t6*(-_hc0[2]*_t1 + 0.5e1*_t1*(_t5 * _t5)*_t8 - _t3 - 0.4e1*_t4);
  const double df_dz = -_hc0[3]*_t9;
  const double d2f_dz_dt = _t7*(0.5e1*_hc0[3]*_t1*_t5*_t8 - 0.2e1*_hc0[3] - _hc0[4]*t);
  const double d2f_dz2 = _t9*(((_hc0[3]) * (_hc0[3]))*_t10 - _hc0[5]);
  const double df_drs = -_hc0[6]*_t9;
  const double d2f_drs_dt = _t7*(0.5e1*_hc0[6]*_t1*_t5*_t8 - 0.2e1*_hc0[6] - _hc0[7]*t);
  const double d2f_drs_dz = _t9*(_hc0[3]*_hc0[6]*_t10 - _hc0[8]);
  const double d2f_drs2 = _t9*(((_hc0[6]) * (_hc0[6]))*_t10 - _hc0[9]);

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
  double _hc0[10];
  A(p, rs, z, t, _hc0);
  double _hc1[10];
  scan_e0_g(p, rs, z, t, _hc1);
  double _hc2[6];
  mbeta(p, rs, 0, _hc2);
  const double _t1 = (M_PI * M_PI)/(0.1e1 - M_LN2);
  const double _t2 = _hc1[0] - 0.1e1;
  const double _t3 = (0.1e1 / ((_hc0[0])));
  const double _t4 = _t2*_t3;
  const double _t5 = _hc2[0]*_t4;
  const double _t6 = _t1*_t3;
  const double _t7 = _hc2[0]*_t6;
  const double _t8 = 0.2e1*_t2/((_hc0[0]) * (_hc0[0]));
  const double _t9 = _hc0[1]*_t3;
  const double _t10 = _hc0[3]*_t3;
  const double _t11 = _hc0[1]*_t8;
  const double _t12 = _hc1[6]*_hc2[0];
  const double _t13 = _hc2[3]*_t2;
  const double _t14 = _hc0[6]*_hc2[0];
  const double _t15 = _t14*_t3;

  const double f = -_t1*_t5;
  const double df_dt = _t7*(_hc0[1]*_t2*_t3 - _hc1[1]);
  const double d2f_dt2 = _t7*(-((_hc0[1]) * (_hc0[1]))*_t8 + 0.2e1*_hc0[1]*_hc1[1]*_t3 + _hc0[2]*_t2*_t3 - _hc1[2]);
  const double df_dz = _t7*(_hc0[3]*_t2*_t3 - _hc1[3]);
  const double d2f_dz_dt = _t7*(-_hc0[3]*_t11 + _hc0[4]*_t4 + _hc1[1]*_t10 + _hc1[3]*_t9 - _hc1[4]);
  const double d2f_dz2 = _t7*(-((_hc0[3]) * (_hc0[3]))*_t8 + 0.2e1*_hc0[3]*_hc1[3]*_t3 + _hc0[5]*_t2*_t3 - _hc1[5]);
  const double df_drs = _t6*(_hc0[6]*_hc2[0]*_t2*_t3 - _t12 - _t13);
  const double d2f_drs_dt = _t6*(_hc0[7]*_t5 - _hc1[1]*_hc2[3] + _hc1[1]*_t15 - _hc1[7]*_hc2[0] - _t11*_t14 + _t12*_t9 + _t13*_t9);
  const double d2f_drs_dz = _t6*(-_hc0[3]*_t14*_t8 + _hc0[8]*_t5 - _hc1[3]*_hc2[3] + _hc1[3]*_t15 - _hc1[8]*_hc2[0] + _t10*_t12 + _t10*_t13);
  const double d2f_drs2 = _t6*(-((_hc0[6]) * (_hc0[6]))*_hc2[0]*_t8 + 0.2e1*_hc0[6]*_hc1[6]*_hc2[0]*_t3 + 0.2e1*_hc0[6]*_hc2[3]*_t2*_t3 + _hc0[9]*_hc2[0]*_t2*_t3 - 0.2e1*_hc1[6]*_hc2[3] - _hc1[9]*_hc2[0] - _hc2[5]*_t2);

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
  const double _t9 = (0.1e1 / 0.8e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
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

static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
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

static inline void mscan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {
  double _hc0[21];
  f_pbe(p, rs, z, xt, 0, 0, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
  double _hc1[10];
  scan_e0(p, rs, z, (0.1e1 / 0.6e1)*_t1*xt, _hc1);
  double _hc2[36];
  mscan_alpha(p, rs, z, xt, xs0, xs1, ts0, ts1, _hc2);
  double _hc3[3];
  scan_f_alpha(p, _hc2[0], _hc3);
  const double _t2 = _hc0[0] - _hc1[0];
  const double _t3 = _hc3[1]*_t2;
  const double _t4 = _hc3[2]*_t2;
  const double _t5 = _hc2[1]*_t4;
  const double _t6 = _hc2[3]*_t4;
  const double _t7 = 0.6e1*_hc0[6] - _hc1[1]*_t1;
  const double _t8 = (0.1e1 / 0.6e1)*_t7;
  const double _t9 = _hc2[15]*_t4;
  const double _t10 = _hc3[1]*_t8;
  const double _t11 = _t10 + _t9;
  const double _t12 = _hc0[10] - _hc1[3];
  const double _t13 = _hc3[1]*_t12;
  const double _t14 = _hc2[21]*_t4;
  const double _t15 = (0.1e1 / 0.6e1)*_hc3[0];
  const double _t16 = _hc0[15] - _hc1[6];
  const double _t17 = _hc3[1]*_t16;
  const double _t18 = _hc2[28]*_t4;

  const double f = _hc0[0] - _hc3[0]*_t2;
  const double df_dts1 = -_hc2[1]*_t3;
  const double d2f_dts12 = -((_hc2[1]) * (_hc2[1]))*_t4;
  const double df_dts0 = -_hc2[3]*_t3;
  const double d2f_dts0_dts1 = -_hc2[3]*_t5;
  const double d2f_dts02 = -((_hc2[3]) * (_hc2[3]))*_t4;
  const double df_dxs1 = -_hc2[6]*_t3;
  const double d2f_dxs1_dts1 = -_hc2[6]*_t5;
  const double d2f_dxs1_dts0 = -_hc2[6]*_t6;
  const double d2f_dxs12 = -_t2*(((_hc2[6]) * (_hc2[6]))*_hc3[2] + _hc2[9]*_hc3[1]);
  const double df_dxs0 = -_hc2[10]*_t3;
  const double d2f_dxs0_dts1 = -_hc2[10]*_t5;
  const double d2f_dxs0_dts0 = -_hc2[10]*_t6;
  const double d2f_dxs0_dxs1 = -_t2*(_hc2[10]*_hc2[6]*_hc3[2] + _hc2[13]*_hc3[1]);
  const double d2f_dxs02 = -_t2*(((_hc2[10]) * (_hc2[10]))*_hc3[2] + _hc2[14]*_hc3[1]);
  const double df_dxt = _hc0[6] - _hc2[15]*_t3 - _hc3[0]*_t8;
  const double d2f_dxt_dts1 = -_hc2[1]*_t11;
  const double d2f_dxt_dts0 = -_hc2[3]*_t11;
  const double d2f_dxt_dxs1 = -_hc2[18]*_t3 - _hc2[6]*_t10 - _hc2[6]*_t9;
  const double d2f_dxt_dxs0 = -_hc2[10]*_t10 - _hc2[10]*_t9 - _hc2[19]*_t3;
  const double d2f_dxt2 = _hc0[9] - ((_hc2[15]) * (_hc2[15]))*_t4 - 0.1e1 / 0.3e1*_hc2[15]*_hc3[1]*_t7 - _hc2[20]*_t3 - 0.1e1 / 0.12e2*_hc3[0]*(0.12e2*_hc0[9] - M_CBRT3*_hc1[2]/(M_PI * M_CBRTPI));
  const double df_dz = _hc0[10] - _hc2[21]*_t3 - _hc3[0]*_t12;
  const double d2f_dz_dts1 = -_hc2[1]*_t13 - _hc2[21]*_t5 - _hc2[22]*_t3;
  const double d2f_dz_dts0 = -_hc2[21]*_t6 - _hc2[23]*_t3 - _hc2[3]*_t13;
  const double d2f_dz_dxs1 = -_hc2[24]*_t3 - _hc2[6]*_t13 - _hc2[6]*_t14;
  const double d2f_dz_dxs0 = -_hc2[10]*_t13 - _hc2[10]*_t14 - _hc2[25]*_t3;
  const double d2f_dz_dxt = _hc0[13] - _hc2[15]*_t13 - _hc2[21]*_t10 - _hc2[21]*_t9 - _hc2[26]*_t3 - _t15*(0.6e1*_hc0[13] - _hc1[4]*_t1);
  const double d2f_dz2 = _hc0[14] - ((_hc2[21]) * (_hc2[21]))*_t4 - 0.2e1*_hc2[21]*_t13 - _hc2[27]*_t3 - _hc3[0]*(_hc0[14] - _hc1[5]);
  const double df_drs = _hc0[15] - _hc2[28]*_t3 - _hc3[0]*_t16;
  const double d2f_drs_dts1 = -_hc2[1]*_t17 - _hc2[28]*_t5 - _hc2[29]*_t3;
  const double d2f_drs_dts0 = -_hc2[28]*_t6 - _hc2[3]*_t17 - _hc2[30]*_t3;
  const double d2f_drs_dxs1 = -_hc2[31]*_t3 - _hc2[6]*_t17 - _hc2[6]*_t18;
  const double d2f_drs_dxs0 = -_hc2[10]*_t17 - _hc2[10]*_t18 - _hc2[32]*_t3;
  const double d2f_drs_dxt = _hc0[18] - _hc2[15]*_t17 - _hc2[28]*_t10 - _hc2[28]*_t9 - _hc2[33]*_t3 - _t15*(0.6e1*_hc0[18] - _hc1[7]*_t1);
  const double d2f_drs_dz = _hc0[19] - _hc2[21]*_t17 - _hc2[28]*_t13 - _hc2[28]*_t14 - _hc2[34]*_t3 - _hc3[0]*(_hc0[19] - _hc1[8]);
  const double d2f_drs2 = _hc0[20] - ((_hc2[28]) * (_hc2[28]))*_t4 - 0.2e1*_hc2[28]*_t17 - _hc2[35]*_t3 - _hc3[0]*(_hc0[20] - _hc1[9]);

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
  out[15] = df_dxt;
  out[16] = d2f_dxt_dts1;
  out[17] = d2f_dxt_dts0;
  out[18] = d2f_dxt_dxs1;
  out[19] = d2f_dxt_dxs0;
  out[20] = d2f_dxt2;
  out[21] = df_dz;
  out[22] = d2f_dz_dts1;
  out[23] = d2f_dz_dts0;
  out[24] = d2f_dz_dxs1;
  out[25] = d2f_dz_dxs0;
  out[26] = d2f_dz_dxt;
  out[27] = d2f_dz2;
  out[28] = df_drs;
  out[29] = d2f_drs_dts1;
  out[30] = d2f_drs_dts0;
  out[31] = d2f_drs_dxs1;
  out[32] = d2f_drs_dxs0;
  out[33] = d2f_drs_dxt;
  out[34] = d2f_drs_dz;
  out[35] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = (M_PI * M_PI);
  const double _t4 = 0.1e1 - M_LN2;
  const double _t5 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t6 = (_t5 * _t5 * _t5);
  const double _t7 = (0.1e1 / (_t4));
  double _hc0[6];
  f_pw(p, _t1, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t1, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t1, 0, (0.1e1 / 0.6e1)*_t2*sqrt(gaa)/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na))), _hc2);
  double _hc3[3];
  scan_f_alpha(p, -0.5e1 / 0.36e2*M_CBRT3*(gaa - 0.8e1*na*ta)/((M_PI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na))), _hc3);
  const double _t8 = expm1(-_hc0[0]*_t3*_t7/_t6);
  const double _t9 = _hc0[0] + _t4*_t6*log1p(_t8*(0.1e1 - 0.1e1/pow((0.1e1 / 0.12e2)*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t2*_t7*gaa/((_t5 * _t5)*_t8*(na * na * POW_1_3(na))) + 0.1e1, 0.1e1 / 0.4e1)))/_t3;

  const double zk = -_hc3[0]*(-_hc2[0] + _t9) + _t9;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = _t2/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t1*_t4;
  const double _t6 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t9 = sqrt(gaa);
  const double _t10 = _t8*_t9;
  const double _t11 = gaa - 0.8e1*na*ta;
  const double _t12 = M_CBRT3;
  const double _t13 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t14 = _t12*_t13;
  const double _t15 = (M_PI * M_PI);
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = 0.1e1 - M_LN2;
  const double _t18 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t19 = (_t18 * _t18 * _t18);
  const double _t20 = (0.1e1 / (_t17));
  const double _t21 = _t20/_t19;
  const double _t32 = (0.1e1 / (na));
  const double _t37 = 0.3e1*M_CBRT2*_t1;
  const double _t40 = 0.48e2*_t4;
  double _hc0[6];
  f_pw(p, _t5, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t5, 0, (0.1e1 / 0.6e1)*_t10*_t6*_t7, _hc2);
  double _hc3[3];
  scan_f_alpha(p, -0.5e1 / 0.36e2*_t11*_t14/(na * na * POW_1_3(na) * POW_1_3(na)), _hc3);
  const double _t22 = -_hc0[0]*_t15*_t21;
  const double _t23 = expm1(_t22);
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t8;
  const double _t26 = 0.1e1 + (0.1e1 / 0.12e2)*_t20*_t24*_t25*gaa/((_t18 * _t18)*(na * na * POW_1_3(na)));
  const double _t27 = 0.1e1 - 0.1e1/pow(_t26, 0.1e1 / 0.4e1);
  const double _t28 = _t23*_t27;
  const double _t29 = _hc0[0] + _t16*_t17*_t19*log1p(_t28);
  const double _t30 = -_hc2[0] + _t29;
  const double _t31 = -_hc3[0]*_t30 + _t29;
  const double _t33 = _hc3[1]*_t30;
  const double _t34 = _t33*_t7;
  const double _t35 = _hc0[3]*exp(_t22);
  const double _t36 = pow(_t26, -0.5e1 / 0.4e1);
  const double _t38 = _t18/(_t28 + 0.1e1);
  const double _t39 = _t16*_t38*(-_t36*gaa*((M_PI * M_PI * M_PI * M_PI)*_hc1[0]*_t21*_t24*_t35*_t37 + _hc1[3]*_t15*_t37 + 0.14e2*_t25)/(na * na) + 0.48e2*(M_PI * M_CBRTPI * M_CBRTPI)*_t2*_t27*_t35/_t18);
  const double _t41 = _hc2[1]*_t6;
  const double _t42 = 0.3e1*_hc3[0];
  const double _t43 = _hc1[0]*_t3*_t32*_t36*_t38;

  const double zk = _t31;
  const double dF_dna = -0.1e1 / 0.864e3*_t1*(0.144e3*_hc0[3]*_t4 + 0.320e3*_t14*_t34*(_t11*_t32 + 0.3e1*ta) - 0.3e1*_t39 + _t42*(-_hc0[3]*_t40 + _hc2[6]*_t40 + 0.64e2*_t10*_t32*_t41 + _t39)) + _t31;
  const double dF_dgaa = (0.1e1 / 0.144e3)*_t1*_t12*(-_t12*_t42*(-0.4e1*_t41/_t9 + _t43) + 0.3e1*_t12*_t43 + 0.20e2*_t13*_t34);
  const double dF_dla = 0;
  const double dF_dta = -0.10e2 / 0.9e1*_t14*_t33/(POW_1_3(na) * POW_1_3(na));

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
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = _t1*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t11 = sqrt(gaa);
  const double _t12 = _t10*_t11;
  const double _t13 = gaa - 0.8e1*na*ta;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t15 = M_CBRT3;
  const double _t16 = (M_PI * M_CBRTPI);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t15*_t17;
  const double _t19 = (M_PI * M_PI);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = 0.1e1 - M_LN2;
  const double _t22 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t23 = (_t22 * _t22 * _t22);
  const double _t24 = (0.1e1 / (_t21));
  const double _t25 = _t24/_t23;
  const double _t29 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t30 = (M_PI * M_PI * M_CBRTPI);
  const double _t34 = (0.1e1 / (_t22 * _t22));
  const double _t44 = _t18*_t9;
  const double _t45 = (0.1e1 / (na));
  const double _t46 = _t13*_t45 + 0.3e1*ta;
  const double _t47 = 0.320e3*_t46;
  const double _t48 = (0.1e1 / (_t22));
  const double _t54 = M_CBRT2;
  const double _t55 = _t1*_t54;
  const double _t56 = 0.3e1*_t55;
  const double _t70 = 0.48e2*_t5;
  const double _t72 = _t12*_t45;
  const double _t75 = _t17*_t9;
  const double _t79 = (0.1e1 / (_t11));
  const double _t85 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t86 = _t14*_t8;
  const double _t88 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t93 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t95 = _t14*_t48;
  const double _t100 = 0.18432e5*_t29;
  const double _t101 = 0.2304e4*_t85;
  const double _t106 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t108 = _t106*_t54;
  const double _t109 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t110 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t111 = POW_1_3(0.12e2);
  const double _t112 = pow(na, -0.5e1);
  const double _t113 = _t111*_t112;
  const double _t114 = 0.6e1*_t113;
  const double _t115 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t116 = (0.1e1 / (_t21 * _t21));
  const double _t117 = pow(_t22, -0.6e1);
  const double _t119 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t120 = 0.3e1*_t2;
  const double _t121 = 0.4e1*_t4*_t72;
  const double _t122 = (0.1e1 / (M_PI));
  const double _t131 = 0.27e2*_t15;
  double _hc0[6];
  f_pw(p, _t7, 0, _hc0);
  double _hc1[6];
  mbeta(p, _t7, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t7, 0, (0.1e1 / 0.6e1)*_t12*_t8*_t9, _hc2);
  double _hc3[3];
  scan_f_alpha(p, -0.5e1 / 0.36e2*_t13*_t14*_t18, _hc3);
  const double _t26 = _hc0[0]*_t19*_t25;
  const double _t27 = -_t26;
  const double _t28 = expm1(_t27);
  const double _t31 = _hc1[0]*_t10;
  const double _t32 = _t30*_t31;
  const double _t33 = (0.1e1 / (_t28));
  const double _t35 = _t24*_t33*_t34;
  const double _t36 = (0.1e1 / 0.12e2)*_t29*_t32*_t35*gaa + 0.1e1;
  const double _t37 = 0.1e1 - 0.1e1/pow(_t36, 0.1e1 / 0.4e1);
  const double _t38 = _t28*_t37;
  const double _t39 = _hc0[0] + _t20*_t21*_t23*log1p(_t38);
  const double _t40 = -_hc2[0] + _t39;
  const double _t41 = -_hc3[0]*_t40 + _t39;
  const double _t42 = _hc0[3]*_t5;
  const double _t43 = _hc3[1]*_t40;
  const double _t49 = exp(_t27);
  const double _t50 = _t37*_t49;
  const double _t51 = (M_PI * M_CBRTPI * M_CBRTPI)*_hc0[3]*_t2;
  const double _t52 = _t48*_t50*_t51;
  const double _t53 = _hc1[3]*_t19;
  const double _t57 = _hc1[0]*_t33*_t49;
  const double _t58 = _hc0[3]*_t25;
  const double _t59 = (M_PI * M_PI * M_PI * M_PI)*_t57*_t58;
  const double _t60 = 0.14e2*_t32 + _t53*_t56 + _t56*_t59;
  const double _t61 = pow(_t36, -0.5e1 / 0.4e1);
  const double _t62 = _t61*gaa;
  const double _t63 = _t60*_t62;
  const double _t64 = 0.48e2*_t52 - _t63/(na * na);
  const double _t65 = _t38 + 0.1e1;
  const double _t66 = (0.1e1 / (_t65));
  const double _t67 = _t22*_t66;
  const double _t68 = _t20*_t67;
  const double _t69 = _t64*_t68;
  const double _t71 = _hc2[1]*_t8;
  const double _t73 = -_hc0[3]*_t70 + _hc2[6]*_t70 + _t69 + 0.64e2*_t71*_t72;
  const double _t74 = 0.3e1*_hc3[0];
  const double _t76 = _t45*_t61;
  const double _t77 = _t3*_t67;
  const double _t78 = _hc1[0]*_t76*_t77;
  const double _t80 = _t71*_t79;
  const double _t81 = _t78 - 0.4e1*_t80;
  const double _t82 = _t18*_t43;
  const double _t83 = _t14*_t18*_t43;
  const double _t84 = _hc3[0]*_t9;
  const double _t87 = _hc0[5]*_t86;
  const double _t89 = _hc3[2]*_t40;
  const double _t90 = _t10*_t89;
  const double _t91 = _t90/_t88;
  const double _t92 = _t91/(na * na * na * na * na * POW_1_3(na));
  const double _t94 = _t82*_t93;
  const double _t96 = _t24/(_t65 * _t65);
  const double _t97 = _t20*(_t64 * _t64)*_t95*_t96;
  const double _t98 = _hc3[1]/(na * na * na * na);
  const double _t99 = _t18*_t73*_t98;
  const double _t102 = _t101*_t50;
  const double _t103 = ((_hc0[3]) * (_hc0[3]));
  const double _t104 = pow(_t36, -0.9e1 / 0.4e1);
  const double _t105 = 0.5e1*_t104;
  const double _t107 = _t33*_t49;
  const double _t118 = _t68*(_hc0[5]*_t102*_t16*_t95 + _t100*_t52 - (M_PI * M_PI * M_PI * M_CBRTPI)*_t102*_t103*_t14*_t24/(_t22 * _t22 * _t22 * _t22) + _t105*_t35*(_t60 * _t60)*(gaa * gaa)/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.96e2*_t106*_t107*_t25*_t51*_t63 + 0.48e2*_t62*(-0.3e1*_hc0[5]*_t110*_t113*_t25*_t57 + 0.3e1*_hc1[0]*_t103*_t111*_t112*_t115*_t116*_t117*_t33*_t49 - _hc1[0]*_t103*_t114*_t115*_t116*_t117*exp(-0.2e1*_t26)/(_t28 * _t28) - _hc1[3]*_t107*_t110*_t114*_t58 - 0.3e1*_t108*_t19*(0.8e1*_hc1[3] + _hc1[5]*_t6) - 0.84e2*_t108*_t53 - 0.108e3*_t108*_t59 - 0.280e3*_t109*_t32));
  const double _t123 = 0.9e1*_hc3[0];
  const double _t124 = _t31*_t61;
  const double _t125 = _t17*_t81*_t98;
  const double _t126 = _t68*(0.5e1*_hc1[0]*_t10*_t24*_t29*_t30*_t33*_t34*_t60*gaa/_t36 - 0.672e3*_t32 - 0.144e3*_t53*_t55);
  const double _t127 = 0.9e1*_t61;
  const double _t128 = _t48*_t96;
  const double _t129 = _t128*_t3*_t64;
  const double _t130 = _hc3[1]/(na * na * na);
  const double _t132 = _t128/pow(_t36, 0.5e1 / 0.2e1);
  const double _t133 = ((_hc1[0]) * (_hc1[0]))*_t88;
  const double _t134 = _t106*_t133;
  const double _t135 = _t24*_t33*_t48*_t66;
  const double _t136 = _t119*_t133;

  const double zk = _t41;
  const double dF_dna = -0.1e1 / 0.864e3*_t1*(0.144e3*_t42 + _t43*_t44*_t47 - 0.3e1*_t69 + _t73*_t74) + _t41;
  const double dF_dgaa = (0.1e1 / 0.144e3)*_t1*_t15*(-_t15*_t74*_t81 + 0.3e1*_t15*_t78 + 0.20e2*_t43*_t75);
  const double dF_dla = 0;
  const double dF_dta = -0.10e2 / 0.9e1*_t82/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = (0.1e1 / 0.144e3)*_t20*_t22*_t64*_t66*_t9 - 0.1e1 / 0.3e1*_t42*_t9 - 0.20e2 / 0.27e2*_t46*_t83 - 0.1e1 / 0.144e3*_t73*_t84 + (0.1e1 / 0.746496e6)*na*(-0.9e1*_t118 + _t123*(_hc2[6]*_t100*_t5 - _t100*_t42 - _t101*_t87 + _t118 + 0.43008e5*_t119*_t12*_t71 + 0.1024e4*_t12*_t122*_t93*(_hc2[2]*_t121 + _hc2[7]*_t120) + 0.768e3*_t2*_t86*(_hc2[7]*_t121 + _hc2[9]*_t120) + _t97) + 0.165888e6*_t29*_t42 - 0.102400e6*(_t46 * _t46)*_t92 - 0.1920e4*_t46*_t99 + 0.20736e5*_t85*_t87 + 0.92160e5*_t94*(0.11e2*_t13*_t45 + 0.48e2*ta) - 0.9e1*_t97);
  const double d2F_dna_dgaa = -0.1e1 / 0.48e2*_t10*_t81*_t84 + (0.1e1 / 0.48e2)*_t124*_t29*_t77 + (0.5e1 / 0.36e2)*_t83 - 0.1e1 / 0.124416e6*na*(-_t119*_t126*_t127 + _t123*_t29*(0.768e3*_hc2[2]*_t44 + 0.576e3*_hc2[7]*_t122*_t55*_t79 + 0.1536e4*_t10*_t80 - _t124*_t129*_t9 + _t126*_t76) + 0.2880e4*_t125*_t46 + _t127*_t129*_t31*_t93 - 0.6400e4*_t46*_t92 + 0.46080e5*_t94 - 0.60e2*_t99);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = (0.5e1 / 0.3888e4)*_t18*(-0.864e3*_t43/(na * POW_1_3(na) * POW_1_3(na)) + na*(0.1440e4*_hc3[1]*_t14*_t40 - _t109*_t18*_t47*_t89 - 0.3e1*_t130*_t73));
  const double d2F_dgaa2 = -0.1e1 / 0.20736e5*na*(0.135e3*_t104*_t134*_t135*_t15 - 0.360e3*_t125 + _t131*_t132*_t134 - _t131*_t84*(0.16e2*_hc2[2]*_t75/gaa + _t105*_t135*_t136 + _t132*_t136 - 0.32e2*_t15*_t71/pow(gaa, 0.3e1 / 0.2e1)) + 0.400e3*_t92);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = -0.5e1 / 0.648e3*_t17*na*(-0.20e2*_t109*_t17*_t90 + 0.9e1*_t130*_t81);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = -0.100e3 / 0.81e2*_t29*_t91;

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / 0.2e1)*_t1/(M_CBRTPI*POW_1_3(_t2));
  const double _t4 = (0.1e1 / (_t2));
  const double _t5 = _t4*(na - nb);
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = gaa + 0.2e1*gab + gbb;
  const double _t8 = (M_PI * M_PI);
  const double _t9 = 0.1e1 - M_LN2;
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t13 = my_piecewise3(-_t4*(_t10 - 0.2e1*na) <= 0, _t11, _t12*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t4*(_t10 - 0.2e1*nb) <= 0, _t11, _t12*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t14 = (_t13 * _t13 * _t13);
  const double _t15 = (0.1e1 / (_t9));
  double _hc0[6];
  f_pw(p, _t3, _t5, _hc0);
  double _hc1[6];
  mbeta(p, _t3, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t3, _t5, (0.1e1 / 0.6e1)*_t6*sqrt(_t7)/((M_CBRTPI * M_CBRTPI)*(_t2 * POW_1_3(_t2))), _hc2);
  double _hc3[3];
  scan_f_alpha(p, (0.5e1 / 0.9e1)*_t1*(-0.1e1 / 0.4e1*gab + na*ta + nb*tb)/((M_PI * M_CBRTPI)*((na * na * POW_1_3(na) * POW_1_3(na)) + (nb * nb * POW_1_3(nb) * POW_1_3(nb)))), _hc3);
  const double _t16 = 0.8e1*_hc0[0];
  const double _t17 = expm1(-_t15*_t16*_t8/_t14);
  const double _t18 = _t14*_t9*log1p(_t17*(0.1e1 - 0.1e1/pow((0.1e1 / 0.3e1)*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t15*_t6*_t7/((_t13 * _t13)*_t17*(_t2 * _t2 * POW_1_3(_t2))) + 0.1e1, 0.1e1 / 0.4e1)))/_t8;

  const double zk = _hc0[0] - 0.1e1 / 0.8e1*_hc3[0]*(-0.8e1*_hc2[0] + _t16 + _t18) + (0.1e1 / 0.8e1)*_t18;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = M_CBRTPI;
  const double _t5 = _t3/_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t2*_t5;
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = sqrt(_t11);
  const double _t13 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t15 = _t13*_t14;
  const double _t16 = na*ta;
  const double _t17 = nb*tb;
  const double _t18 = (0.1e1 / ((na * na * POW_1_3(na) * POW_1_3(na)) + (nb * nb * POW_1_3(nb) * POW_1_3(nb))));
  const double _t19 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t20 = _t18*_t19*_t3;
  const double _t21 = (0.5e1 / 0.9e1)*_t20;
  const double _t23 = (M_PI * M_PI);
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t26 = _t25 - 0.2e1*na;
  const double _t27 = -_t26*_t8 <= 0;
  const double _t28 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t29 = (POW_1_3(na) * POW_1_3(na));
  const double _t30 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t31 = _t30/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t32 = _t29*_t31;
  const double _t33 = _t25 - 0.2e1*nb;
  const double _t34 = -_t33*_t8 <= 0;
  const double _t35 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t36 = _t31*_t35;
  const double _t37 = my_piecewise3(_t27, _t28, _t32) + my_piecewise3(_t34, _t28, _t36);
  const double _t38 = (_t37 * _t37 * _t37);
  const double _t39 = _t24*_t38;
  const double _t40 = 0.1e1 - M_LN2;
  const double _t41 = (0.1e1 / (_t40));
  const double _t44 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t45 = (_t37 * _t37);
  const double _t46 = _t11/_t45;
  const double _t47 = (M_PI * M_PI * M_CBRTPI)*_t14;
  const double _t59 = _t13*_t5;
  const double _t62 = _t9 - 0.1e1;
  const double _t65 = 0.2e1*_t18*(0.4e1*_t16 + 0.4e1*_t17 - gab);
  const double _t66 = (0.2e1 / 0.3e1)*_t30/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t67 = -_t35*_t66;
  const double _t68 = (0.2e1 / 0.3e1)*_t31;
  const double _t69 = _t68*(-_t29*_t8 + (0.1e1 / (POW_1_3(na))));
  const double _t70 = my_piecewise3(_t27, 0, _t69) + my_piecewise3(_t34, 0, _t67);
  const double _t71 = -_t7*_t8;
  const double _t73 = -_t33*_t8 <= 0;
  const double _t74 = -_t26*_t8 <= 0;
  const double _t75 = my_piecewise3(_t73, 0, _t67) + my_piecewise3(_t74, 0, _t69);
  const double _t76 = my_piecewise3(_t73, _t28, _t36) + my_piecewise3(_t74, _t28, _t32);
  const double _t93 = 0.576e3*_t8;
  const double _t94 = -_t62*_t93;
  const double _t99 = (0.1e1 / 0.1728e4)*_t1;
  const double _t100 = _t9 + 0.1e1;
  const double _t101 = -_t29*_t66;
  const double _t102 = _t68*(-_t35*_t8 + (0.1e1 / (POW_1_3(nb))));
  const double _t103 = my_piecewise3(_t27, 0, _t101) + my_piecewise3(_t34, 0, _t102);
  const double _t104 = my_piecewise3(_t73, 0, _t102) + my_piecewise3(_t74, 0, _t101);
  const double _t107 = _t100*_t93;
  double _hc0[6];
  f_pw(p, _t6, _t9, _hc0);
  double _hc1[6];
  mbeta(p, _t6, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t6, _t9, (0.1e1 / 0.6e1)*_t10*_t12*_t15, _hc2);
  double _hc3[3];
  scan_f_alpha(p, _t21*(_t16 + _t17 - 0.1e1 / 0.4e1*gab), _hc3);
  const double _t22 = 0.8e1*_hc0[0];
  const double _t42 = -_t22*_t23*_t41/_t38;
  const double _t43 = expm1(_t42);
  const double _t48 = _hc1[0]*_t47;
  const double _t49 = _t41/_t43;
  const double _t50 = (0.1e1 / 0.3e1)*_t44*_t46*_t48*_t49 + 0.1e1;
  const double _t51 = 0.1e1 - 0.1e1/pow(_t50, 0.1e1 / 0.4e1);
  const double _t52 = _t43*_t51;
  const double _t53 = log1p(_t52);
  const double _t54 = _t40*_t53;
  const double _t55 = _t39*_t54;
  const double _t56 = -0.8e1*_hc2[0] + _t22 + _t55;
  const double _t57 = _hc0[0] + (0.1e1 / 0.8e1)*_t55;
  const double _t58 = -0.1e1 / 0.8e1*_hc3[0]*_t56 + _t57;
  const double _t60 = _hc0[3]*_t59;
  const double _t61 = 0.288e3*_t60;
  const double _t63 = _hc0[1]*_t8;
  const double _t64 = 0.1728e4*_t63;
  const double _t72 = 0.6e1*_t63;
  const double _t77 = 0.18e2*_hc0[0]/_t76;
  const double _t78 = exp(_t42)/(_t76 * _t76 * _t76);
  const double _t79 = _t78*(_t60 - _t72*(_t71 + 0.1e1) + _t75*_t77);
  const double _t80 = 0.96e2*_t23*_t51;
  const double _t81 = 0.12e2*_t48/_t37;
  const double _t82 = _hc1[0]*_t14;
  const double _t83 = 0.8e1*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t49*_t82;
  const double _t84 = _hc1[0]*_t8;
  const double _t85 = 0.3e1*M_CBRT2*_hc1[3]*_t13*_t23 + 0.14e2*_t47*_t84;
  const double _t86 = pow(_t50, -0.5e1 / 0.4e1);
  const double _t87 = _t44*_t86;
  const double _t88 = _t46*_t87;
  const double _t89 = _t79*_t80 - _t88*(_t75*_t81 + _t79*_t83 + _t85);
  const double _t90 = (0.1e1 / ((_t52 + 0.1e1)));
  const double _t91 = _t39*_t90;
  const double _t92 = 0.3e1*_t91;
  const double _t95 = _t24*_t45*_t54;
  const double _t96 = _hc2[1]*_t10;
  const double _t97 = 0.96e2*_hc2[6]*_t59 + 0.128e3*_t12*_t14*_t44*_t96 - 0.96e2*_t60;
  const double _t98 = 0.3e1*_hc3[0];
  const double _t105 = _t78*(_t104*_t77 + _t60 - _t72*(_t71 - 0.1e1));
  const double _t106 = _t105*_t80 - _t88*(_t104*_t81 + _t105*_t83 + _t85);
  const double _t108 = _t37*_t4*_t90;
  const double _t109 = _t108*_t84*_t86;
  const double _t110 = _hc3[0]*(_t109 - 0.8e1*_t96/_t12);
  const double _t111 = (0.1e1 / 0.96e2)*_t14*_t2*(_t109 - _t110);
  const double _t112 = _hc3[1]*_t1*_t21*(-_hc2[0] + _t57);

  const double zk = _t58;
  const double dF_dna = _t58 + _t99*(0.40e2*_hc3[1]*_t18*_t19*_t3*_t56*(_t65*(na * POW_1_3(na) * POW_1_3(na)) - 0.3e1*ta) + 0.648e3*_t24*_t40*_t45*_t53*_t70 - _t61 - _t62*_t64 + _t89*_t92 - _t98*(_hc0[1]*_t94 - _hc2[3]*_t94 + 0.216e3*_t70*_t95 + _t89*_t91 + _t97));
  const double dF_dnb = _t58 + _t99*(0.40e2*_hc3[1]*_t18*_t19*_t3*_t56*(_t65*(nb * POW_1_3(nb) * POW_1_3(nb)) - 0.3e1*tb) - _t100*_t64 + 0.648e3*_t103*_t24*_t40*_t45*_t53 + _t106*_t92 - _t61 - _t98*(-_hc0[1]*_t107 + _hc2[3]*_t107 + 0.216e3*_t103*_t95 + _t106*_t91 + _t97));
  const double dF_dgaa = _t111;
  const double dF_dgab = (0.1e1 / 0.144e3)*_t1*((0.5e1 / 0.2e1)*_hc3[1]*_t20*_t56 + 0.3e1*_t108*_t82*_t87 - 0.3e1*_t110*_t15);
  const double dF_dgbb = _t111;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = -_t112*na;
  const double dF_dtb = -_t112*nb;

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = M_CBRTPI;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = na - nb;
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t13 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t14 = _t12*_t13;
  const double _t15 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t16 = gaa + 0.2e1*gab + gbb;
  const double _t17 = sqrt(_t16);
  const double _t18 = _t15*_t17;
  const double _t19 = na*ta;
  const double _t20 = nb*tb;
  const double _t21 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t22 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t23 = _t21 + _t22;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t26 = _t24*_t25;
  const double _t27 = _t26*_t3;
  const double _t28 = (0.5e1 / 0.9e1)*_t27;
  const double _t29 = (M_PI * M_PI);
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t32 = _t31 - 0.2e1*na;
  const double _t33 = -_t10*_t32 <= 0;
  const double _t34 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t35 = (POW_1_3(na) * POW_1_3(na));
  const double _t36 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t37 = _t36/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t38 = _t35*_t37;
  const double _t39 = _t31 - 0.2e1*nb;
  const double _t40 = -_t10*_t39 <= 0;
  const double _t41 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t42 = _t37*_t41;
  const double _t43 = my_piecewise3(_t33, _t34, _t38) + my_piecewise3(_t40, _t34, _t42);
  const double _t44 = (_t43 * _t43 * _t43);
  const double _t45 = _t30*_t44;
  const double _t46 = 0.1e1 - M_LN2;
  const double _t48 = (0.1e1 / (_t46));
  const double _t49 = _t29*_t48;
  const double _t53 = (_t43 * _t43);
  const double _t54 = (0.1e1 / (_t53));
  const double _t57 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t58 = _t16*_t57;
  const double _t59 = (M_PI * M_PI * M_CBRTPI);
  const double _t73 = _t12*_t6;
  const double _t76 = _t11 - 0.1e1;
  const double _t79 = 0.3e1*ta;
  const double _t80 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t81 = _t24*(0.4e1*_t19 + 0.4e1*_t20 - gab);
  const double _t82 = 0.2e1*_t81;
  const double _t83 = -_t79 + _t80*_t82;
  const double _t84 = _t36*_t41;
  const double _t85 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t86 = (0.2e1 / 0.3e1)*_t85;
  const double _t87 = -_t84*_t86;
  const double _t88 = (0.1e1 / (POW_1_3(na)));
  const double _t89 = _t10*_t35;
  const double _t90 = (0.2e1 / 0.3e1)*_t37;
  const double _t91 = _t90*(_t88 - _t89);
  const double _t92 = my_piecewise3(_t33, 0, _t91) + my_piecewise3(_t40, 0, _t87);
  const double _t93 = -_t10*_t32 <= 0;
  const double _t94 = -_t10*_t39 <= 0;
  const double _t95 = my_piecewise3(_t93, _t34, _t38) + my_piecewise3(_t94, _t34, _t42);
  const double _t96 = (_t95 * _t95 * _t95);
  const double _t97 = (0.1e1 / (_t96));
  const double _t98 = -_t10*_t9;
  const double _t99 = _t98 + 0.1e1;
  const double _t102 = (0.1e1 / (_t95));
  const double _t103 = my_piecewise3(_t93, 0, _t91) + my_piecewise3(_t94, 0, _t87);
  const double _t104 = _t102*_t103;
  const double _t109 = 0.96e2*_t29;
  const double _t113 = (0.1e1 / (_t43));
  const double _t116 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t122 = M_CBRT2;
  const double _t123 = _t12*_t122;
  const double _t126 = _t10*_t13;
  const double _t140 = -_t76;
  const double _t141 = 0.576e3*_t140;
  const double _t144 = _t30*_t53;
  const double _t145 = 0.216e3*_t144;
  const double _t146 = _t13*_t57;
  const double _t152 = (0.1e1 / 0.1728e4)*_t1;
  const double _t153 = _t11 + 0.1e1;
  const double _t155 = 0.3e1*tb;
  const double _t156 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t157 = -_t155 + _t156*_t82;
  const double _t158 = _t35*_t36;
  const double _t159 = -_t158*_t86;
  const double _t160 = (0.1e1 / (POW_1_3(nb)));
  const double _t161 = _t10*_t41;
  const double _t162 = _t90*(_t160 - _t161);
  const double _t163 = my_piecewise3(_t33, 0, _t159) + my_piecewise3(_t40, 0, _t162);
  const double _t164 = _t98 - 0.1e1;
  const double _t166 = my_piecewise3(_t93, 0, _t159) + my_piecewise3(_t94, 0, _t162);
  const double _t167 = _t102*_t166;
  const double _t184 = (0.1e1 / (_t17));
  const double _t196 = _t1*na;
  const double _t199 = _t1*nb;
  const double _t205 = (0.1e1 / (_t1 * _t1));
  const double _t206 = _t140*_t205;
  const double _t210 = _t10*_t99;
  const double _t211 = 0.6e1*_t210;
  const double _t215 = _t10*_t140;
  const double _t216 = 0.6e1*_t215;
  const double _t218 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t221 = (_t95 * _t95);
  const double _t222 = (0.1e1 / (_t221));
  const double _t232 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t233 = (0.1e1 / (_t23 * _t23));
  const double _t234 = _t233/_t232;
  const double _t236 = 0.5e1*gab;
  const double _t237 = 0.16e2*_t81;
  const double _t239 = _t233*_t25*_t3;
  const double _t240 = _t30*_t43;
  const double _t243 = (0.10e2 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t244 = _t243*_t84;
  const double _t245 = 0.4e1*_t10;
  const double _t246 = (0.2e1 / 0.9e1)*_t37;
  const double _t247 = _t246*(0.5e1*_t205*_t35 - _t245*_t88 - 0.1e1/(na * POW_1_3(na)));
  const double _t272 = 0.216e3*_t103;
  const double _t275 = -_t83;
  const double _t278 = _t48/(_t95 * _t95 * _t95 * _t95);
  const double _t279 = (M_PI * M_PI * M_PI * M_PI);
  const double _t280 = 0.9216e4*_t279;
  const double _t285 = (_t103 * _t103)*_t222;
  const double _t287 = my_piecewise3(_t93, 0, _t247) + my_piecewise3(_t94, 0, _t244);
  const double _t291 = 0.1152e4*_t29;
  const double _t293 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t294 = 0.5e1*_t48;
  const double _t295 = (_t16 * _t16)*_t293*_t294;
  const double _t299 = _t49*_t97;
  const double _t304 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t305 = (0.1e1 / (_t46 * _t46));
  const double _t306 = pow(_t95, -0.6e1);
  const double _t315 = _t122*_t57;
  const double _t322 = 0.3e1*_t73;
  const double _t323 = _t146*_t18;
  const double _t324 = 0.4e1*_t323;
  const double _t326 = 0.2304e4*_t215;
  const double _t327 = 0.18e2*_t215;
  const double _t329 = 0.384e3*_t73;
  const double _t330 = 0.1152e4*_t73;
  const double _t332 = 0.512e3*_t323;
  const double _t333 = 0.9216e4*_t57*_t6;
  const double _t336 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t342 = _t9/(_t1 * _t1 * _t1);
  const double _t344 = _t10*_t153;
  const double _t345 = 0.6e1*_t344;
  const double _t350 = 0.18e2*_t344;
  const double _t352 = _t10*_t164;
  const double _t354 = (0.2e1 / 0.9e1)*_t36*_t85;
  const double _t355 = _t354*(-0.2e1*_t88 + 0.5e1*_t89);
  const double _t356 = _t354*(-0.2e1*_t160 + 0.5e1*_t161);
  const double _t364 = my_piecewise3(_t93, 0, _t355) + my_piecewise3(_t94, 0, _t356);
  const double _t366 = 0.6e1*_t352;
  const double _t369 = _t103*_t166;
  const double _t376 = 0.36e2*_t167;
  const double _t398 = _t153*_t205;
  const double _t401 = _t158*_t243;
  const double _t402 = _t246*(-_t160*_t245 + 0.5e1*_t205*_t41 - 0.1e1/(nb * POW_1_3(nb)));
  const double _t403 = my_piecewise3(_t93, 0, _t401) + my_piecewise3(_t94, 0, _t402);
  const double _t404 = (_t166 * _t166);
  const double _t422 = M_CBRT3;
  const double _t424 = _t122*_t2;
  const double _t437 = (0.1e1 / 0.6912e4)*_t2;
  const double _t445 = 0.18e2*_t57;
  const double _t453 = (0.1e1 / 0.2e1)*_t1;
  const double _t455 = 0.216e3*_t166;
  const double _t458 = -_t157;
  const double _t462 = 0.8e1*_t24;
  const double _t467 = (0.5e1 / 0.15552e5)*_t27;
  double _hc0[6];
  f_pw(p, _t8, _t11, _hc0);
  double _hc1[6];
  mbeta(p, _t8, 0, _hc1);
  double _hc2[10];
  scan_e0(p, _t8, _t11, (0.1e1 / 0.6e1)*_t14*_t18, _hc2);
  double _hc3[3];
  scan_f_alpha(p, _t28*(_t19 + _t20 - 0.1e1 / 0.4e1*gab), _hc3);
  const double _t47 = 0.8e1*_hc0[0];
  const double _t50 = _t47*_t49;
  const double _t51 = -_t50/_t44;
  const double _t52 = expm1(_t51);
  const double _t55 = (0.1e1 / (_t52));
  const double _t56 = _t48*_t55;
  const double _t60 = _hc1[0]*_t59;
  const double _t61 = _t13*_t60;
  const double _t62 = (0.1e1 / 0.3e1)*_t58*_t61;
  const double _t63 = _t54*_t56*_t62 + 0.1e1;
  const double _t64 = 0.1e1 - 0.1e1/pow(_t63, 0.1e1 / 0.4e1);
  const double _t65 = _t52*_t64;
  const double _t66 = log1p(_t65);
  const double _t67 = _t46*_t66;
  const double _t68 = _t45*_t67;
  const double _t69 = -0.8e1*_hc2[0] + _t47;
  const double _t70 = _t68 + _t69;
  const double _t71 = _hc0[0] + (0.1e1 / 0.8e1)*_t68;
  const double _t72 = -0.1e1 / 0.8e1*_hc3[0]*_t70 + _t71;
  const double _t74 = _hc0[3]*_t73;
  const double _t75 = 0.288e3*_t74;
  const double _t77 = _hc0[1]*_t10;
  const double _t78 = _t76*_t77;
  const double _t100 = 0.6e1*_t77;
  const double _t101 = _t100*_t99;
  const double _t105 = 0.18e2*_hc0[0];
  const double _t106 = _t104*_t105 + _t74;
  const double _t107 = -_t101 + _t106;
  const double _t108 = _t107*_t97;
  const double _t110 = exp(_t51);
  const double _t111 = _t110*_t64;
  const double _t112 = _t109*_t111;
  const double _t114 = 0.12e2*_t61;
  const double _t115 = _t113*_t114;
  const double _t117 = _t108*_t116;
  const double _t118 = _hc1[0]*_t13;
  const double _t119 = 0.8e1*_t118;
  const double _t120 = _t117*_t119;
  const double _t121 = _t110*_t56;
  const double _t124 = _hc1[3]*_t29;
  const double _t125 = _t123*_t124;
  const double _t127 = _t126*_t60;
  const double _t128 = 0.3e1*_t125 + 0.14e2*_t127;
  const double _t129 = _t103*_t115 + _t120*_t121 + _t128;
  const double _t130 = pow(_t63, -0.5e1 / 0.4e1);
  const double _t131 = _t130*_t58;
  const double _t132 = _t131*_t54;
  const double _t133 = _t129*_t132;
  const double _t134 = _t108*_t112 - _t133;
  const double _t135 = -_t134;
  const double _t136 = _t65 + 0.1e1;
  const double _t137 = (0.1e1 / (_t136));
  const double _t138 = _t137*_t45;
  const double _t139 = 0.3e1*_t138;
  const double _t142 = _hc2[3]*_t10;
  const double _t143 = _t67*_t92;
  const double _t147 = _hc2[1]*_t15;
  const double _t148 = _t147*_t17;
  const double _t149 = 0.96e2*_hc2[6]*_t73 + 0.128e3*_t146*_t148 - 0.96e2*_t74;
  const double _t150 = _t134*_t138 - _t141*_t142 + _t141*_t77 + _t143*_t145 + _t149;
  const double _t151 = 0.3e1*_hc3[0];
  const double _t154 = _t153*_t77;
  const double _t165 = _t100*_t164;
  const double _t168 = _t105*_t167 + _t74;
  const double _t169 = -_t165 + _t168;
  const double _t170 = _t169*_t97;
  const double _t171 = _t116*_t119;
  const double _t172 = _t170*_t171;
  const double _t173 = _t115*_t166 + _t121*_t172 + _t128;
  const double _t174 = _t132*_t173;
  const double _t175 = _t112*_t170 - _t174;
  const double _t176 = -_t175;
  const double _t177 = 0.576e3*_t142;
  const double _t178 = _t138*_t175 + _t145*_t163*_t67 + _t149 + _t153*_t177 - 0.576e3*_t154;
  const double _t179 = _hc1[0]*_t4;
  const double _t180 = _t10*_t179;
  const double _t181 = _t130*_t137;
  const double _t182 = _t181*_t43;
  const double _t183 = _t180*_t182;
  const double _t185 = _t147*_t184;
  const double _t186 = -0.8e1*_t185;
  const double _t187 = _t183 + _t186;
  const double _t188 = _hc3[0]*_t187;
  const double _t189 = (0.1e1 / 0.96e2)*_t13*_t2*(_t183 - _t188);
  const double _t190 = _hc3[1]*_t27;
  const double _t191 = _t190*_t70;
  const double _t192 = _t146*_t179;
  const double _t193 = _t182*_t192;
  const double _t194 = _t14*_t188;
  const double _t195 = -_hc2[0] + _t71;
  const double _t197 = _t195*_t196;
  const double _t198 = _hc3[1]*_t28;
  const double _t200 = (0.1e1 / 0.3e1)*_t74;
  const double _t201 = _t135*_t138;
  const double _t202 = _hc3[0]*_t150;
  const double _t203 = _hc0[3]*_t57*_t6;
  const double _t204 = 0.82944e5*_t203;
  const double _t207 = _hc0[1]*_t206;
  const double _t208 = _hc0[5]*_t73;
  const double _t209 = -_t208;
  const double _t212 = _hc0[4]*_t211 + _t209;
  const double _t213 = _hc0[4]*_t73;
  const double _t214 = -_t213;
  const double _t217 = _t215*(_hc0[2]*_t216 + _t214);
  const double _t219 = -_t50*_t97;
  const double _t220 = expm1(_t219);
  const double _t223 = (0.1e1 / (_t220));
  const double _t224 = _t222*_t223;
  const double _t225 = _t224*_t48*_t62 + 0.1e1;
  const double _t226 = 0.1e1 - 0.1e1/pow(_t225, 0.1e1 / 0.4e1);
  const double _t227 = _t220*_t226;
  const double _t228 = _t30*_t46*log1p(_t227);
  const double _t229 = _t228*_t96 + _t69;
  const double _t230 = _hc3[2]*_t229;
  const double _t231 = _t218*_t230;
  const double _t235 = _t231*_t234;
  const double _t238 = _hc3[1]*_t229;
  const double _t241 = _t240*_t67;
  const double _t242 = _t241*(_t92 * _t92);
  const double _t248 = _t144*_t67;
  const double _t249 = _t248*(my_piecewise3(_t33, 0, _t247) + my_piecewise3(_t40, 0, _t244));
  const double _t250 = _t48/(_t136 * _t136);
  const double _t251 = _t250*_t45;
  const double _t252 = (_t134 * _t134)*_t251;
  const double _t253 = _t137*_t92;
  const double _t254 = _t144*_t253;
  const double _t255 = _t134*_t254;
  const double _t256 = 0.576e3*_t77;
  const double _t257 = exp(_t219);
  const double _t258 = _t226*_t257;
  const double _t259 = _t102*_t258;
  const double _t260 = _t109*_t259;
  const double _t261 = _t223*_t257;
  const double _t262 = _t261*_t48;
  const double _t263 = _t104*_t114 + _t120*_t262 + _t128;
  const double _t264 = pow(_t225, -0.5e1 / 0.4e1);
  const double _t265 = _t264*_t58;
  const double _t266 = _t263*_t265;
  const double _t267 = _t107*_t260 - _t266;
  const double _t268 = _t227 + 0.1e1;
  const double _t269 = (0.1e1 / (_t268));
  const double _t270 = _t269*_t95;
  const double _t271 = _t270*_t30;
  const double _t273 = _t221*_t228;
  const double _t274 = _t149 - _t177*_t99 + _t256*_t99 + _t267*_t271 + _t272*_t273;
  const double _t276 = 0.240e3*_t190;
  const double _t277 = ((-_t100*_t140 + _t106) * (-_t100*_t140 + _t106));
  const double _t281 = _t258*_t278*_t280;
  const double _t282 = 0.8e1*_t203;
  const double _t283 = 0.72e2*_hc0[1];
  const double _t284 = _t205*_t283;
  const double _t286 = 0.432e3*_hc0[0];
  const double _t288 = -_t74;
  const double _t289 = _t101 + _t288;
  const double _t290 = 0.108e3*_hc0[0]*_t102*_t287 + 0.36e2*_t102*_t103*_t289 + _t12*_t212*_t3*_t5 - _t211*(_hc0[2]*_t211 + _t214) - _t282 - _t284*_t76 - _t285*_t286;
  const double _t292 = _t259*_t291;
  const double _t296 = _t224*_t295/pow(_t225, 0.9e1 / 0.4e1);
  const double _t297 = _t107*_t261;
  const double _t298 = 0.192e3*_t297;
  const double _t300 = _t266*_t299;
  const double _t301 = 0.216e3*_t61;
  const double _t302 = 0.72e2*_t125;
  const double _t303 = 0.336e3*_t127;
  const double _t307 = _t118*_t304*_t305;
  const double _t308 = 0.128e3*exp(-0.16e2*_hc0[0]*_t299)/(_t220 * _t220);
  const double _t309 = _hc1[3]*_t123*_t262*_t279;
  const double _t310 = _t108*_t309;
  const double _t311 = _t116*_t118*_t278;
  const double _t312 = _t103*_t311;
  const double _t313 = _hc1[0]*_t126*_t262;
  const double _t314 = _t117*_t313;
  const double _t316 = 0.84e2*_t124*_t315 + 0.280e3*_t205*_t61 + 0.3e1*_t29*_t315*(0.8e1*_hc1[3] + _hc1[5]*_t7);
  const double _t317 = 0.12e2*_t265;
  const double _t318 = _t138*_t222;
  const double _t319 = _t318*((_t263 * _t263)*_t296 - _t277*_t281 - _t290*_t292 + _t298*_t300 + _t317*(0.72e2*_hc1[0]*_t102*_t13*_t287*_t59 + 0.8e1*_hc1[0]*_t116*_t13*_t223*_t257*_t290*_t48*_t97 + 0.64e2*_hc1[0]*_t13*_t223*_t257*_t277*_t304*_t305*_t306 - _t104*_t302 - _t104*_t303 - _t277*_t306*_t307*_t308 - _t285*_t301 - _t298*_t312 - 0.48e2*_t310 - 0.224e3*_t314 - _t316));
  const double _t320 = 0.82944e5*_hc2[3];
  const double _t321 = 0.18e2*_hc2[5];
  const double _t325 = _hc2[4]*_t324 + _hc2[8]*_t322;
  const double _t328 = _hc2[7]*_t324 + _hc2[9]*_t322;
  const double _t331 = _hc2[2]*_t324 + _hc2[7]*_t322;
  const double _t334 = _hc0[3]*_t333;
  const double _t335 = _hc2[6]*_t333;
  const double _t337 = 0.21504e5*_t13*_t148*_t336;
  const double _t338 = -_t334 + _t335 + _t337;
  const double _t339 = 0.9e1*_hc3[0];
  const double _t340 = _t138*_t176;
  const double _t341 = _hc3[0]*_t178;
  const double _t343 = _hc0[1]*_t342;
  const double _t346 = _hc0[4]*_t345 + _t208;
  const double _t347 = _t330*_t346;
  const double _t348 = _hc0[2]*_t345 + _t213;
  const double _t349 = 0.6912e4*_t348;
  const double _t351 = _t329*(_hc2[8]*_t350 + _t328);
  const double _t353 = _t332*(_hc2[4]*_t350 + _t331);
  const double _t357 = _t248*(my_piecewise3(_t33, 0, _t355) + my_piecewise3(_t40, 0, _t356));
  const double _t358 = _t143*_t163*_t240;
  const double _t359 = _t137*_t163;
  const double _t360 = _t114*_t167 + _t128 + _t172*_t262;
  const double _t361 = _t265*_t360;
  const double _t362 = _t169*_t260 - _t361;
  const double _t363 = _t107*_t169;
  const double _t365 = _t165 + _t288;
  const double _t367 = _hc0[2]*_t366 + _t214;
  const double _t368 = _t222*_t286;
  const double _t370 = _t282 - _t73*(_hc0[4]*_t366 + _t209);
  const double _t371 = -0.108e3*_hc0[0]*_t102*_t364 - 0.18e2*_t102*_t103*_t365 - 0.18e2*_t102*_t166*_t289 + _t211*_t367 + _t283*_t342 + _t368*_t369 + _t370;
  const double _t372 = -_t371;
  const double _t373 = _t169*_t261;
  const double _t374 = 0.96e2*_t373;
  const double _t375 = 0.96e2*_t297;
  const double _t377 = 0.168e3*_t127;
  const double _t378 = _t222*_t301;
  const double _t379 = _t170*_t309;
  const double _t380 = _t166*_t311;
  const double _t381 = _t116*_t170*_t313;
  const double _t382 = _t306*_t363;
  const double _t383 = -0.72e2*_hc1[0]*_t102*_t13*_t364*_t59 - 0.64e2*_hc1[0]*_t107*_t13*_t169*_t223*_t257*_t304*_t305*_t306 - 0.8e1*_hc1[0]*_t116*_t13*_t223*_t257*_t372*_t48*_t97 + 0.36e2*_t104*_t125 + _t104*_t377 + _t125*_t376 + _t167*_t377 + _t307*_t308*_t382 + 0.24e2*_t310 + _t312*_t374 + 0.112e3*_t314 + _t316 + _t369*_t378 + _t375*_t380 + 0.24e2*_t379 + 0.112e3*_t381;
  const double _t384 = 0.62208e5*_t348;
  const double _t385 = _t111*_t280*_t48;
  const double _t386 = _t111*_t291*_t97;
  const double _t387 = 0.96e2*_t110*_t299*_t55;
  const double _t388 = _t55/pow(_t63, 0.9e1 / 0.4e1);
  const double _t389 = _t295*_t388/(_t43 * _t43 * _t43 * _t43);
  const double _t390 = 0.12e2*_t131*_t224*_t52;
  const double _t391 = _t144*_t359;
  const double _t392 = 0.120e3*_t190;
  const double _t393 = _hc3[1]*_t239*_t70;
  const double _t394 = _hc3[2]*_t218*_t234;
  const double _t395 = _t394*_t70;
  const double _t396 = 0.1600e4*_t395;
  const double _t397 = _t204 + 0.10368e5*_t346*_t73;
  const double _t399 = _hc0[1]*_t398;
  const double _t400 = _t306*((0.6e1*_t154 + _t168) * (0.6e1*_t154 + _t168));
  const double _t405 = -0.108e3*_hc0[0]*_t102*_t403 + _t153*_t284 - _t365*_t376 + _t366*_t367 + _t368*_t404 + _t370;
  const double _t406 = _t307*_t400;
  const double _t407 = _t138*(0.192e3*_t110*_t169*_t174*_t299*_t55 + (_t173 * _t173)*_t389 - _t385*_t400 + _t386*_t405 - _t390*(-0.72e2*_t102*_t403*_t61 + _t167*_t302 + _t167*_t303 + _t171*_t262*_t405*_t97 - 0.64e2*_t261*_t406 + _t308*_t406 + _t316 + 0.192e3*_t373*_t380 + _t378*_t404 + 0.48e2*_t379 + 0.224e3*_t381));
  const double _t408 = (_t176 * _t176)*_t251;
  const double _t409 = (_t163 * _t163)*_t241;
  const double _t410 = _t248*(my_piecewise3(_t33, 0, _t401) + my_piecewise3(_t40, 0, _t402));
  const double _t411 = _t176*_t391;
  const double _t412 = 0.144e3*_t61;
  const double _t413 = (0.1e1 / (_t225));
  const double _t414 = 0.36e2*_t125 + _t377;
  const double _t415 = _t264*_t271;
  const double _t416 = _hc2[4]*_t13*_t15*_t184;
  const double _t417 = 0.576e3*_t416;
  const double _t418 = _t13*_t179;
  const double _t419 = _t264*_t418;
  const double _t420 = _t269*_t419;
  const double _t421 = _t102*_t419*_t48/(_t268 * _t268);
  const double _t423 = _hc2[2]*_t12*_t25;
  const double _t425 = 0.288e3*_hc2[7]*_t184*_t424/M_PI + 0.768e3*_t13*_t185 + 0.384e3*_t422*_t423;
  const double _t426 = _hc3[0]*_t10;
  const double _t427 = _t113*_t412;
  const double _t428 = (0.1e1 / (_t63));
  const double _t429 = -0.5e1*_hc1[0]*_t129*_t13*_t16*_t428*_t48*_t54*_t55*_t57*_t59 + _t103*_t427 + _t414;
  const double _t430 = -_t429;
  const double _t431 = _hc3[1]*(_t180*_t264*_t270 + _t186);
  const double _t432 = _t122*_t26*_t431;
  const double _t433 = 0.40e2*_t432;
  const double _t434 = _t130*_t250*_t43;
  const double _t435 = _t126*_t179*_t434;
  const double _t436 = -0.72e2*_hc1[0]*_t13*_t130*_t137*_t205*_t4*_t43 + 0.72e2*_t126*_t188;
  const double _t438 = _t437*(0.216e3*_hc1[0]*_t10*_t13*_t130*_t137*_t4*_t92 + _t10*_t130*_t137*_t30*_t43*_t430 - _t134*_t435 - _t275*_t433 - _t426*(-_t267*_t421 + _t272*_t420 + _t415*(0.5e1*_hc1[0]*_t13*_t16*_t222*_t223*_t263*_t413*_t48*_t57*_t59 - _t104*_t412 - _t414) - _t417*_t99 + _t425) - _t436);
  const double _t439 = 0.2880e4*_t393;
  const double _t440 = 0.200e3*_t395;
  const double _t441 = _t181*_t92;
  const double _t442 = 0.3888e4*_t192;
  const double _t443 = _hc3[1]*_t187*_t26;
  const double _t444 = 0.720e3*_t123*_t443;
  const double _t446 = _t181*_t240;
  const double _t447 = _t445*_t446;
  const double _t448 = _t418*_t434;
  const double _t449 = _t445*_t448;
  const double _t450 = 0.15e2*_t190;
  const double _t451 = 0.216e3*_t418;
  const double _t452 = _hc3[0]*_t445;
  const double _t454 = 0.540e3*_t191 + 0.648e3*_t193 - 0.648e3*_t194;
  const double _t456 = -0.5e1*_hc1[0]*_t13*_t16*_t173*_t428*_t48*_t54*_t55*_t57*_t59 + _t166*_t427 + _t414;
  const double _t457 = -_t456;
  const double _t459 = _t437*(0.216e3*_hc1[0]*_t10*_t13*_t130*_t137*_t163*_t4 + _t10*_t130*_t137*_t30*_t43*_t457 - _t175*_t435 - _t426*(-_t164*_t417 - _t362*_t421 + _t415*(0.5e1*_hc1[0]*_t13*_t16*_t222*_t223*_t360*_t413*_t48*_t57*_t59 - _t167*_t412 - _t414) + _t420*_t455 + _t425) - _t433*_t458 - _t436);
  const double _t460 = _t163*_t181;
  const double _t461 = 0.216e3*_t238;
  const double _t463 = 0.40e2*_t230*_t27;
  const double _t464 = _t275*_t463;
  const double _t465 = 0.3e1*_hc3[1];
  const double _t466 = _t274*_t465;
  const double _t468 = _t458*_t463;
  const double _t469 = _t465*(_t149 - _t164*_t177 + _t164*_t256 + _t271*_t362 + _t273*_t455);
  const double _t470 = ((_hc1[0]) * (_hc1[0]))*_t113*_t232;
  const double _t471 = _t336*_t470;
  const double _t472 = _t250/pow(_t63, 0.5e1 / 0.2e1);
  const double _t473 = _t471*_t472;
  const double _t474 = _t137*_t388;
  const double _t475 = _t471*_t474;
  const double _t476 = _t294*_t475 + _t473;
  const double _t477 = _hc3[0]*(-0.16e2*_t147*_t422/pow(_t16, 0.3e1 / 0.2e1) + _t476 + 0.8e1*_t423/_t16);
  const double _t478 = -0.1e1 / 0.384e3*_t2*_t422*(_t476 - _t477);
  const double _t479 = _t422*_t477;
  const double _t480 = -0.1e1 / 0.1152e4*_t2*(0.6e1*_t422*_t473 + 0.30e2*_t422*_t475*_t48 - 0.5e1*_t432 - 0.6e1*_t479);
  const double _t481 = _t293*_t422*_t470;
  const double _t482 = _t123*_t431;
  const double _t483 = (0.5e1 / 0.288e3)*_t424*_t443;
  const double _t484 = -_t483*na;
  const double _t485 = -_t483*nb;
  const double _t486 = (0.5e1 / 0.1296e4)*_t26*(-0.5e1 / 0.2e1*_t231*_t26 + 0.9e1*_t482);
  const double _t487 = (0.25e2 / 0.81e2)*_t394;
  const double _t488 = _t1*_t195*_t487;

  const double zk = _t72;
  const double dF_dna = _t152*(0.40e2*_hc3[1]*_t24*_t25*_t3*_t70*_t83 - _t135*_t139 - _t150*_t151 + 0.648e3*_t30*_t46*_t53*_t66*_t92 - _t75 - 0.1728e4*_t78) + _t72;
  const double dF_dnb = _t152*(0.40e2*_hc3[1]*_t157*_t24*_t25*_t3*_t70 - _t139*_t176 - _t151*_t178 - 0.1728e4*_t154 + 0.648e3*_t163*_t30*_t46*_t53*_t66 - _t75) + _t72;
  const double dF_dgaa = _t189;
  const double dF_dgab = (0.1e1 / 0.144e3)*_t1*((0.5e1 / 0.2e1)*_t191 + 0.3e1*_t193 - 0.3e1*_t194);
  const double dF_dgbb = _t189;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = -_t197*_t198;
  const double dF_dtb = -_t195*_t198*_t199;
  const double d2F_dna2 = (0.5e1 / 0.108e3)*_hc3[1]*_t24*_t25*_t3*_t70*_t83 - 0.1e1 / 0.373248e6*_t1*(-_t204 + 0.746496e6*_t207 + 0.10368e5*_t212*_t73 - 0.62208e5*_t217 + 0.1600e4*_t235*(_t83 * _t83) + 0.5760e4*_t238*_t239*_t35*(-0.44e2*_t19 - 0.20e2*_t20 + _t21*_t237 + _t236) - 0.279936e6*_t242 - 0.139968e6*_t249 + 0.9e1*_t252 - 0.3888e4*_t255 + _t274*_t275*_t276 + 0.9e1*_t319 - _t339*(-_t206*_t320 + 0.82944e5*_t207 - 0.6912e4*_t217 - 0.31104e5*_t242 - 0.15552e5*_t249 + _t252 - 0.432e3*_t255 + _t319 - _t326*(-_t210*_t321 + _t325) + _t329*(-_hc2[8]*_t327 + _t328) + _t330*(_hc0[4]*_t216 + _t209) + _t332*(-_hc2[4]*_t327 + _t331) + _t338)) - _t200 - 0.1e1 / 0.288e3*_t201 - 0.1e1 / 0.288e3*_t202 + (0.3e1 / 0.4e1)*_t30*_t46*_t53*_t66*_t92 - 0.2e1*_t78;
  const double d2F_dna_dnb = (0.5e1 / 0.216e3)*_hc3[1]*_t157*_t24*_t25*_t3*_t70 + (0.5e1 / 0.216e3)*_hc3[1]*_t24*_t25*_t3*_t70*_t83 + (0.1e1 / 0.373248e6)*_t1*(_t10*_t384*_t76 + 0.9e1*_t135*_t175*_t251 - 0.1944e4*_t135*_t391 - 0.9e1*_t138*(_t107*_t174*_t387 + _t129*_t173*_t389 + _t133*_t169*_t387 + _t371*_t386 - _t382*_t385 - _t383*_t390) + _t150*_t157*_t392 - _t157*_t396*_t83 - 0.1944e4*_t176*_t254 + _t178*_t392*_t83 - _t339*(_t134*_t145*_t359 - _t134*_t222*_t251*_t362 + _t145*_t175*_t253 - _t215*_t349 - _t318*(_t263*_t296*_t360 - _t281*_t363 - _t292*_t372 + _t299*_t361*_t375 + _t300*_t374 - _t317*_t383) - _t320*_t342 + _t326*(-_t321*_t352 + _t325) + _t334 - _t335 - _t337 + 0.82944e5*_t343 + _t347 - _t351 - _t353 + 0.15552e5*_t357 + 0.31104e5*_t358) + 0.746496e6*_t343 + 0.139968e6*_t357 + 0.279936e6*_t358 + 0.23040e5*_t393*(_t155*_t80 + _t156*_t79 - 0.4e1*_t156*_t80*_t81) + _t397) - _t154 + (0.3e1 / 0.8e1)*_t163*_t30*_t46*_t53*_t66 - _t200 - 0.1e1 / 0.576e3*_t201 - 0.1e1 / 0.576e3*_t202 + (0.3e1 / 0.8e1)*_t30*_t46*_t53*_t66*_t92 - 0.1e1 / 0.576e3*_t340 - 0.1e1 / 0.576e3*_t341 - _t78;
  const double d2F_dnb2 = (0.5e1 / 0.108e3)*_hc3[1]*_t157*_t24*_t25*_t3*_t70 + (0.1e1 / 0.373248e6)*_t1*(-(_t157 * _t157)*_t396 + _t157*_t178*_t276 + _t339*(_t320*_t398 + _t338 - _t344*_t349 + 0.2304e4*_t344*(_t321*_t344 + _t325) - _t347 + _t351 + _t353 - 0.82944e5*_t399 + _t407 + _t408 - 0.31104e5*_t409 - 0.15552e5*_t410 + 0.432e3*_t411) + _t344*_t384 + 0.5760e4*_t393*_t41*(-_t22*_t237 - _t236 + 0.20e2*na*ta + 0.44e2*nb*tb) + _t397 + 0.746496e6*_t399 - 0.9e1*_t407 - 0.9e1*_t408 + 0.279936e6*_t409 + 0.139968e6*_t410 - 0.3888e4*_t411) - 0.2e1*_t154 + (0.3e1 / 0.4e1)*_t163*_t30*_t46*_t53*_t66 - _t200 - 0.1e1 / 0.288e3*_t340 - 0.1e1 / 0.288e3*_t341;
  const double d2F_dna_dgaa = _t438;
  const double d2F_dna_dgab = (0.1e1 / 0.31104e5)*_t453*(_t135*_t449 + _t150*_t450 - _t429*_t447 - _t439*_t80 - _t440*_t83 + _t441*_t442 + _t444*_t83 - _t452*(-_t134*_t448 - _t141*_t416 + _t425 + _t430*_t446 + _t441*_t451)) + (0.1e1 / 0.31104e5)*_t454;
  const double d2F_dna_dgbb = _t438;
  const double d2F_dnb_dgaa = _t459;
  const double d2F_dnb_dgab = (0.1e1 / 0.31104e5)*_t453*(-_t156*_t439 - _t157*_t440 + _t157*_t444 + _t176*_t449 + _t178*_t450 + _t442*_t460 - _t447*_t456 - _t452*(_t153*_t417 - _t175*_t448 + _t425 + _t446*_t457 + _t451*_t460)) + (0.1e1 / 0.31104e5)*_t454;
  const double d2F_dnb_dgbb = _t459;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t467*(_t1*(0.72e2*_hc3[1]*_t229*(_t21*_t462 - 0.3e1) - _t464*na - _t466*na) - _t461*na);
  const double d2F_dna_dtb = _t467*nb*(_t1*(0.576e3*_hc3[1]*_t229*_t24*_t80 - _t464 - _t466) - _t461);
  const double d2F_dnb_dta = _t467*na*(_t1*(0.576e3*_hc3[1]*_t156*_t229*_t24 - _t468 - _t469) - _t461);
  const double d2F_dnb_dtb = _t467*(_t1*(0.72e2*_hc3[1]*_t229*(_t22*_t462 - 0.3e1) - _t468*nb - _t469*nb) - _t461*nb);
  const double d2F_dgaa2 = _t478;
  const double d2F_dgaa_dgab = _t480;
  const double d2F_dgaa_dgbb = _t478;
  const double d2F_dgab2 = -0.1e1 / 0.2592e4*_t1*(-0.27e2*_t12*_t479 + (0.25e2 / 0.4e1)*_t235 - 0.45e2*_t26*_t482 + 0.27e2*_t472*_t481 + 0.135e3*_t474*_t48*_t481);
  const double d2F_dgab_dgbb = _t480;
  const double d2F_dgbb2 = _t478;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t484;
  const double d2F_dgaa_dtb = _t485;
  const double d2F_dgab_dta = -_t196*_t486;
  const double d2F_dgab_dtb = -_t199*_t486;
  const double d2F_dgbb_dta = _t484;
  const double d2F_dgbb_dtb = _t485;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = -_t488*(na * na);
  const double d2F_dta_dtb = -_t197*_t487*nb;
  const double d2F_dtb2 = -_t488*(nb * nb);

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
