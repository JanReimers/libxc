/*
  Generated from python/lda_exc/lda_c_vwn_3.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_vwn_3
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

static inline void Q_vwn(const xc_func_type *p, double b, double c, double *out) {
  const double _t1 = (b * b);
  const double _t2 = -_t1 + 0.4e1*c;
  const double _t3 = sqrt(_t2);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = pow(_t2, -0.3e1 / 0.2e1);

  const double f = _t3;
  const double df_dc = 0.2e1*_t4;
  const double d2f_dc2 = -0.4e1*_t5;
  const double df_db = -_t4*b;
  const double d2f_db_dc = 0.2e1*_t5*b;
  const double d2f_db2 = -_t4*(_t1/_t2 + 0.1e1);

  out[0] = f;
  out[1] = df_dc;
  out[2] = d2f_dc2;
  out[3] = df_db;
  out[4] = d2f_db_dc;
  out[5] = d2f_db2;
}

static inline void f1_vwn(const xc_func_type *p, double b, double c, double *out) {
  double _hc0[6];
  Q_vwn(p, b, c, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = 0.2e1*_t1;
  const double _t3 = 0.2e1/((_hc0[0]) * (_hc0[0]));
  const double _t4 = _t3*b;

  const double f = _t2*b;
  const double df_dc = -_hc0[1]*_t4;
  const double d2f_dc2 = _t4*(0.2e1*((_hc0[1]) * (_hc0[1]))*_t1 - _hc0[2]);
  const double df_db = _t2*(-_hc0[3]*_t1*b + 0.1e1);
  const double d2f_db_dc = _t3*(0.2e1*_hc0[1]*_hc0[3]*_t1*b - _hc0[1] - _hc0[4]*b);
  const double d2f_db2 = _t3*(0.2e1*((_hc0[3]) * (_hc0[3]))*_t1*b - 0.2e1*_hc0[3] - _hc0[5]*b);

  out[0] = f;
  out[1] = df_dc;
  out[2] = d2f_dc2;
  out[3] = df_db;
  out[4] = d2f_db_dc;
  out[5] = d2f_db2;
}

static inline void f2_vwn(const xc_func_type *p, double b, double c, double x0, double *out) {
  const double _t1 = (x0 * x0);
  const double _t2 = b*x0;
  const double _t3 = _t1 + _t2 + c;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = 0.2e1*x0;
  const double _t7 = _t6 + b;
  const double _t8 = _t4*x0;
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (_t3 * _t3));
  const double _t11 = _t10*b;
  const double _t12 = 0.2e1*_t11;
  const double _t13 = _t5 - 0.1e1;
  const double _t14 = 0.2e1*_t5;

  const double f = _t5;
  const double df_dx0 = _t4*b*(0.1e1 - _t9);
  const double d2f_dx02 = _t12*(_t4*(_t7 * _t7)*x0 - b - 0.3e1*x0);
  const double df_dc = -_t10*_t2;
  const double d2f_dc_dx0 = _t11*(_t4*_t6*_t7 - 0.1e1);
  const double d2f_dc2 = 0.2e1*_t2/(_t3 * _t3 * _t3);
  const double df_db = -_t13*_t8;
  const double d2f_db_dx0 = _t4*(_t1*_t12*_t7 - _t14 - _t9 + 0.1e1);
  const double d2f_db_dc = _t10*x0*(_t14 - 0.1e1);
  const double d2f_db2 = 0.2e1*_t1*_t10*_t13;

  out[0] = f;
  out[1] = df_dx0;
  out[2] = d2f_dx02;
  out[3] = df_dc;
  out[4] = d2f_dc_dx0;
  out[5] = d2f_dc2;
  out[6] = df_db;
  out[7] = d2f_db_dx0;
  out[8] = d2f_db_dc;
  out[9] = d2f_db2;
}

static inline void f3_vwn(const xc_func_type *p, double b, double c, double x0, double *out) {
  double _hc0[6];
  Q_vwn(p, b, c, _hc0);
  const double _t1 = b + 0.2e1*x0;
  const double _t2 = (0.1e1 / ((_hc0[0])));
  const double _t3 = 0.2e1*_t2;
  const double _t4 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t5 = 0.2e1*_t4;
  const double _t6 = _t1*_t5;
  const double _t7 = 0.4e1*_t4;

  const double f = _t1*_t3;
  const double df_dx0 = 0.4e1*_t2;
  const double d2f_dx02 = 0;
  const double df_dc = -_hc0[1]*_t6;
  const double d2f_dc_dx0 = -_hc0[1]*_t7;
  const double d2f_dc2 = _t6*(0.2e1*((_hc0[1]) * (_hc0[1]))*_t2 - _hc0[2]);
  const double df_db = _t3*(-_hc0[3]*_t1*_t2 + 0.1e1);
  const double d2f_db_dx0 = -_hc0[3]*_t7;
  const double d2f_db_dc = _t5*(0.2e1*_hc0[1]*_hc0[3]*_t1*_t2 - _hc0[1] - _hc0[4]*_t1);
  const double d2f_db2 = _t5*(0.2e1*((_hc0[3]) * (_hc0[3]))*_t1*_t2 - 0.2e1*_hc0[3] - _hc0[5]*_t1);

  out[0] = f;
  out[1] = df_dx0;
  out[2] = d2f_dx02;
  out[3] = df_dc;
  out[4] = d2f_dc_dx0;
  out[5] = d2f_dc2;
  out[6] = df_db;
  out[7] = d2f_db_dx0;
  out[8] = d2f_db_dc;
  out[9] = d2f_db2;
}

static inline void fx_vwn(const xc_func_type *p, double b, double c, double rs, double *out) {
  const double _t1 = sqrt(rs);
  const double _t2 = (0.1e1 / 0.2e1)/_t1;

  const double f = _t1*b + c + rs;
  const double df_drs = _t2*b + 0.1e1;
  const double d2f_drs2 = -0.1e1 / 0.4e1*b/pow(rs, 0.3e1 / 0.2e1);
  const double df_dc = 0.1e1;
  const double d2f_dc_drs = 0;
  const double d2f_dc2 = 0;
  const double df_db = _t1;
  const double d2f_db_drs = _t2;
  const double d2f_db_dc = 0;
  const double d2f_db2 = 0;

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
  out[3] = df_dc;
  out[4] = d2f_dc_drs;
  out[5] = d2f_dc2;
  out[6] = df_db;
  out[7] = d2f_db_drs;
  out[8] = d2f_db_dc;
  out[9] = d2f_db2;
}

static inline void f_aux(const xc_func_type *p, double A, double b, double c, double x0, double rs, double *out) {
  double _hc0[10];
  f2_vwn(p, b, c, x0, _hc0);
  double _hc1[10];
  f3_vwn(p, b, c, x0, _hc1);
  double _hc2[6];
  f1_vwn(p, b, c, _hc2);
  double _hc3[6];
  Q_vwn(p, b, c, _hc3);
  double _hc4[10];
  fx_vwn(p, b, c, rs, _hc4);
  const double _t1 = (0.1e1 / ((_hc4[0])));
  const double _t2 = _t1*rs;
  const double _t3 = sqrt(rs);
  const double _t4 = _t3 - x0;
  const double _t5 = (_t4 * _t4);
  const double _t6 = _t1*_t5;
  const double _t7 = log(_t6);
  const double _t8 = _hc0[0]*_hc1[0] - _hc2[0];
  const double _t9 = 0.2e1*_t3 + b;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _hc3[0]*_t10;
  const double _t12 = atan(_t11);
  const double _t13 = _hc0[0]*_t7 + _t12*_t8 - log(_t2);
  const double _t14 = (0.1e1 / (rs));
  const double _t15 = -_hc4[1]*_t2 + 0.1e1;
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / (_t4));
  const double _t18 = (0.1e1 / (_t3));
  const double _t19 = _hc4[1]*_t1;
  const double _t20 = _t19*_t4;
  const double _t21 = _t18 - _t20;
  const double _t22 = ((_hc3[0]) * (_hc3[0]));
  const double _t23 = (0.1e1 / (_t9 * _t9));
  const double _t24 = _t22*_t23 + 0.1e1;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = _t25*_t8;
  const double _t27 = _hc3[0]*_t23;
  const double _t28 = _t18*_t27;
  const double _t29 = -_hc0[0]*_t17*_t21 + _t16 + _t26*_t28;
  const double _t30 = ((_hc4[1]) * (_hc4[1]));
  const double _t31 = _hc0[0]/_t5;
  const double _t32 = _t18*_t31;
  const double _t33 = _hc0[0]*_t17;
  const double _t34 = pow(rs, -0.3e1 / 0.2e1);
  const double _t35 = 0.2e1*_t14;
  const double _t36 = _hc3[0]/(_t9 * _t9 * _t9);
  const double _t37 = _t8/(_t24 * _t24);
  const double _t38 = (0.1e1 / ((_hc4[0]) * (_hc4[0])));
  const double _t39 = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0];
  const double _t40 = _hc0[1]*_t7 + _t12*_t39 - 0.2e1*_t33;
  const double _t41 = _hc0[1]*_t17;
  const double _t42 = _hc4[3]*_t1;
  const double _t43 = _hc0[0]*_hc1[3] + _hc0[3]*_hc1[0] - _hc2[1];
  const double _t44 = _hc3[1]*_t10;
  const double _t45 = _t25*_t44;
  const double _t46 = -_hc0[0]*_t42 + _hc0[3]*_t7 + _t12*_t43 + _t42 + _t45*_t8;
  const double _t47 = _hc4[1]*_t38;
  const double _t48 = _hc4[3]*_t47;
  const double _t49 = _hc0[3]*_t17;
  const double _t50 = _hc3[1]*_t18;
  const double _t51 = _t23*_t26;
  const double _t52 = _t25*_t28;
  const double _t53 = 0.2e1*_t37;
  const double _t54 = _t22*_t53/(_t9 * _t9 * _t9 * _t9);
  const double _t55 = 0.2e1*_hc0[3];
  const double _t56 = ((_hc4[3]) * (_hc4[3]))*_t38;
  const double _t57 = _t10*_t25;
  const double _t58 = _t57*_t8;
  const double _t59 = _t36*_t53;
  const double _t60 = _hc4[6]*_t1;
  const double _t61 = _hc0[0]*_hc1[6] + _hc0[6]*_hc1[0] - _hc2[3];
  const double _t62 = -_hc3[3];
  const double _t63 = _t11 + _t62;
  const double _t64 = -_hc0[0]*_t60 + _hc0[6]*_t7 + _t12*_t61 - _t58*_t63 + _t60;
  const double _t65 = _hc4[7]*_t1;
  const double _t66 = _hc4[6]*_t47;
  const double _t67 = _hc0[6]*_t17;
  const double _t68 = _t57*_t63;
  const double _t69 = _hc4[3]*_hc4[6]*_t38;
  const double _t70 = 0.2e1*_hc0[6];
  const double _t71 = ((_hc4[6]) * (_hc4[6]))*_t38;
  const double _t72 = 0.2e1*_t10;

  const double f = -A*_t13;
  const double df_drs = A*_t29;
  const double d2f_drs2 = -A*(-((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*_t35*_t37/pow(_t9, 0.5e1) + _t1*_t14*(0.2e1*_hc4[1] + _hc4[2]*rs - 0.2e1*_t2*_t30) + _t15/(rs * rs) - _t16*_t19 + _t19*_t21*_t33 - _t21*_t32 + (0.1e1 / 0.2e1)*_t26*_t27*_t34 + _t26*_t35*_t36 + (0.1e1 / 0.2e1)*_t31*(-0.2e1*_hc4[2]*_t6 + _t14 - 0.4e1*_t18*_t20 + 0.4e1*_t30*_t38*_t5 - _t34*_t4));
  const double df_dx0 = -A*_t40;
  const double d2f_dx0_drs = A*(_hc3[0]*_t18*_t23*_t25*_t39 - _t21*_t41 - _t32);
  const double d2f_dx02 = -A*(_hc0[2]*_t7 + _t12*(0.2e1*_hc0[1]*_hc1[1] + _hc0[2]*_hc1[0]) - 0.2e1*_t31 - 0.4e1*_t41);
  const double df_dc = -A*_t46;
  const double d2f_dc_drs = -A*(_hc0[0]*_t48 + _t21*_t49 - _t43*_t52 - _t48 - _t50*_t51 + _t50*_t54);
  const double d2f_dc_dx0 = -A*(-_hc0[1]*_t42 + _hc0[4]*_t7 + _t12*(_hc0[0]*_hc1[4] + _hc0[1]*_hc1[3] + _hc0[3]*_hc1[1] + _hc0[4]*_hc1[0]) + _t39*_t45 - 0.2e1*_t49);
  const double d2f_dc2 = -A*(_hc0[0]*_t56 + _hc0[5]*_t7 - ((_hc3[1]) * (_hc3[1]))*_t59 + _hc3[2]*_t58 + _t12*(_hc0[0]*_hc1[5] + _hc0[5]*_hc1[0] + _hc1[3]*_t55 - _hc2[2]) - _t42*_t55 + 0.2e1*_t43*_t45 - _t56);
  const double df_db = -A*_t64;
  const double d2f_db_drs = A*(_hc0[0]*_t65 - _hc0[0]*_t66 - _t18*_t51*(0.2e1*_t11 + _t62) + _t18*_t54*_t63 - _t21*_t67 + _t52*_t61 - _t65 + _t66);
  const double d2f_db_dx0 = A*(_hc0[1]*_t60 - _hc0[7]*_t7 - _t12*(_hc0[0]*_hc1[7] + _hc0[1]*_hc1[6] + _hc0[6]*_hc1[1] + _hc0[7]*_hc1[0]) + _t39*_t68 + 0.2e1*_t67);
  const double d2f_db_dc = -A*(_hc0[0]*_t69 - _hc0[3]*_t60 - _hc0[6]*_t42 + _hc0[8]*_t7 + _hc3[1]*_t59*_t63 + _t12*(_hc0[0]*_hc1[8] + _hc0[3]*_hc1[6] + _hc0[6]*_hc1[3] + _hc0[8]*_hc1[0] - _hc2[4]) - _t43*_t68 + _t45*_t61 - _t58*(-_hc3[4] + _t44) - _t69);
  const double d2f_db2 = -A*(_hc0[0]*_t71 + _hc0[9]*_t7 + _t12*(_hc0[0]*_hc1[9] + _hc0[9]*_hc1[0] + _hc1[6]*_t70 - _hc2[5]) - _t25*_t61*_t63*_t72 + _t58*(-_hc3[3]*_t72 + _hc3[5] + 0.2e1*_t27) - _t59*(_t63 * _t63) - _t60*_t70 - _t71);
  const double df_dA = -_t13;
  const double d2f_dA_drs = _t29;
  const double d2f_dA_dx0 = -_t40;
  const double d2f_dA_dc = -_t46;
  const double d2f_dA_db = -_t64;
  const double d2f_dA2 = 0;

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
  out[3] = df_dx0;
  out[4] = d2f_dx0_drs;
  out[5] = d2f_dx02;
  out[6] = df_dc;
  out[7] = d2f_dc_drs;
  out[8] = d2f_dc_dx0;
  out[9] = d2f_dc2;
  out[10] = df_db;
  out[11] = d2f_db_drs;
  out[12] = d2f_db_dx0;
  out[13] = d2f_db_dc;
  out[14] = d2f_db2;
  out[15] = df_dA;
  out[16] = d2f_dA_drs;
  out[17] = d2f_dA_dx0;
  out[18] = d2f_dA_dc;
  out[19] = d2f_dA_db;
  out[20] = d2f_dA2;
}

static inline void DMC(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[21];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc0);
  double _hc1[21];
  f_aux(p, 0.015545349999999999, 7.0604199999999997, 18.0578, -0.32500000000000001, rs, _hc1);

  const double f = -_hc0[0] + _hc1[0];
  const double df_dz = 0;
  const double d2f_dz2 = 0;
  const double df_drs = -_hc0[1] + _hc1[1];
  const double d2f_drs_dz = 0;
  const double d2f_drs2 = -_hc0[2] + _hc1[2];

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void DRPA(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[21];
  f_aux(p, 0.031090699999999999, 13.071999999999999, 42.719799999999999, -0.40928599999999998, rs, _hc0);
  double _hc1[21];
  f_aux(p, 0.015545349999999999, 20.123100000000001, 101.578, -0.74329400000000001, rs, _hc1);

  const double f = -_hc0[0] + _hc1[0];
  const double df_dz = 0;
  const double d2f_dz2 = 0;
  const double df_drs = -_hc0[1] + _hc1[1];
  const double d2f_drs_dz = 0;
  const double d2f_drs2 = -_hc0[2] + _hc1[2];

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void f_vwn(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, -z, _hc1);
  double _hc2[6];
  DMC(p, rs, 0, _hc2);
  double _hc3[6];
  DRPA(p, rs, 0, _hc3);
  double _hc4[21];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.0683499999999999, 11.481299999999999, -0.22834399999999999, rs, _hc4);
  double _hc5[21];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc5);
  const double _t1 = (0.1e1 / ((_hc3[0])));
  const double _t2 = _hc4[0]*_t1;
  const double _t3 = (z * z * z * z);
  const double _t4 = _t3 - 0.1e1;
  const double _t5 = (0.9e1 / 0.8e1)*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t8 = _hc2[0]*_t7;
  const double _t9 = (0.1e1 / 0.2e1)*_t3;
  const double _t10 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t11 = _t10*_t7;
  const double _t12 = _t11*_t9;
  const double _t13 = (z * z * z);
  const double _t14 = _t13*_t2;
  const double _t15 = (0.9e1 / 0.2e1)*_t7;
  const double _t16 = _t14*_t15;
  const double _t17 = _hc0[1] - _hc1[1];
  const double _t18 = _t17*_t6;
  const double _t19 = 0.2e1*_t11*_t13;
  const double _t20 = _t10*_t17;
  const double _t21 = _t20*_t9;
  const double _t22 = (z * z);
  const double _t23 = _hc0[2] + _hc1[2];
  const double _t24 = _hc4[1]*_t1;
  const double _t25 = _t5*_t8;
  const double _t26 = _hc2[3]*_t7;
  const double _t27 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t28 = _hc2[0]*_t24;
  const double _t29 = (0.9e1 / 0.4e1)*_t4;

  const double f = -_hc2[0]*_t12 + _hc5[0] - _t6*_t8;
  const double df_dz = -_hc2[0]*(_t16 + _t18 + _t19 + _t21);
  const double d2f_dz2 = -_hc2[0]*(_t10*_t23*_t9 + 0.6e1*_t11*_t22 + 0.4e1*_t13*_t20 + 0.9e1*_t14*_t17 + (0.27e2 / 0.2e1)*_t2*_t22*_t7 + _t23*_t6);
  const double df_drs = (0.9e1 / 0.8e1)*_hc2[0]*_hc3[3]*_hc4[0]*_t27*_t4*_t7 - _hc2[3]*_t12 + _hc5[1] - _t24*_t25 - _t26*_t6;
  const double d2f_drs_dz = (0.9e1 / 0.2e1)*_hc2[0]*_hc3[3]*_hc4[0]*_t13*_t27*_t7 + (0.9e1 / 0.8e1)*_hc2[0]*_hc3[3]*_hc4[0]*_t17*_t27*_t4 - _hc2[3]*_t16 - _hc2[3]*_t18 - _hc2[3]*_t19 - _hc2[3]*_t21 - _t13*_t15*_t28 - _t17*_t28*_t5;
  const double d2f_drs2 = (0.9e1 / 0.4e1)*_hc2[0]*_hc3[3]*_hc4[1]*_t27*_t4*_t7 + (0.9e1 / 0.8e1)*_hc2[0]*_hc3[5]*_hc4[0]*_t27*_t4*_t7 + (0.9e1 / 0.4e1)*_hc2[3]*_hc3[3]*_hc4[0]*_t27*_t4*_t7 - _hc2[5]*_t12 - _hc2[5]*_t6*_t7 - _hc4[2]*_t1*_t25 + _hc5[2] - _t24*_t26*_t29 - ((_hc3[3]) * (_hc3[3]))*_hc4[0]*_t29*_t8/((_hc3[0]) * (_hc3[0]) * (_hc3[0]));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  double _hc0[6];
  f_vwn(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[6];
  f_vwn(p, (0.1e1 / 0.2e1)*_t1, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[3]*_t1;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  double _hc0[6];
  f_vwn(p, (0.1e1 / 0.2e1)*_t5, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[3]*_t5;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t4*(-0.4e1*_hc0[3] + _hc0[5]*_t1*_t2*_t3)/(na * POW_1_3(na));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  double _hc0[6];
  f_vwn(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t3*(na - nb);
  const double _t7 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[6];
  f_vwn(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t4, _hc0);
  const double _t5 = _hc0[3]*_t2/(_t1 * POW_1_3(_t1));
  const double _t6 = 0.6e1*_hc0[1]*_t3;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t7*(_t5 + _t6*(_t4 - 0.1e1));
  const double dF_dnb = _hc0[0] - _t7*(_t5 + _t6*(_t4 + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2/(_t1 * POW_1_3(_t1));
  const double _t8 = _t5 - 0.1e1;
  const double _t11 = (0.1e1 / 0.6e1)*_t1;
  const double _t12 = _t5 + 0.1e1;
  const double _t16 = -_t8;
  const double _t20 = 0.6e1*_t4;
  const double _t23 = _t16*_t20;
  const double _t24 = _t12*_t20;
  double _hc0[6];
  f_vwn(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t5, _hc0);
  const double _t7 = _hc0[3]*_t6;
  const double _t9 = _hc0[1]*_t4;
  const double _t10 = _t8*_t9;
  const double _t13 = _t12*_t9;
  const double _t14 = (0.1e1 / 0.3e1)*_t7;
  const double _t15 = 0.8e1*_hc0[3]*_t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t17 = 0.72e2*_hc0[1];
  const double _t18 = _t17/(_t1 * _t1);
  const double _t19 = _hc0[5]*_t6;
  const double _t21 = _hc0[4]*_t20;
  const double _t22 = _hc0[4]*_t6;
  const double _t25 = _hc0[2]*_t24 + _t22;
  const double _t26 = _t15 + _t6*(_t12*_t21 + _t19);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t11*(0.6e1*_t10 + _t7);
  const double dF_dnb = _hc0[0] - _t11*(0.6e1*_t13 + _t7);
  const double d2F_dna2 = -0.1e1 / 0.36e2*_t1*(-_t15 + _t16*_t18 - _t23*(_hc0[2]*_t23 - _t22) + _t6*(-_t19 + _t21*(-_t3*_t4 + 0.1e1))) - 0.2e1*_t10 - _t14;
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*(_t20*_t25*_t8 + _t26 + _t17*_t3/(_t1 * _t1 * _t1)) - _t10 - _t13 - _t14;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t12*_t18 + _t24*_t25 + _t26) - 0.2e1*_t13 - _t14;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
}
#endif
