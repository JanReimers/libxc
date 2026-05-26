/*
  Generated from python/gga_exc/gga_c_hcth_a.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_hcth_a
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

static inline void f_vwn(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, -z, _hc1);
  double _hc2[6];
  DMC(p, rs, 0, _hc2);
  double _hc3[21];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, rs, _hc3);
  double _hc4[21];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc4);
  const double _t1 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t2 = _hc3[0]*_t1;
  const double _t3 = (z * z * z * z);
  const double _t4 = (0.9e1 / 0.8e1)*_t3 - 0.9e1 / 0.8e1;
  const double _t5 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t6 = _hc2[0]*_t5;
  const double _t7 = _t1*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t3;
  const double _t9 = (z * z * z);
  const double _t10 = (0.9e1 / 0.2e1)*_t9;
  const double _t11 = _hc0[1] - _hc1[1];
  const double _t12 = _hc3[0]*_t11;
  const double _t13 = 0.2e1*_t9;
  const double _t14 = _t6*_t8;
  const double _t15 = (z * z);
  const double _t16 = _hc0[2] + _hc1[2];
  const double _t17 = _hc3[1]*_t1;
  const double _t18 = _hc2[3]*_t5*_t8;
  const double _t19 = _t1*_t5;

  const double f = _hc4[0] - _t2*_t4 - _t7*_t8;
  const double df_dz = -_t10*_t2 - _t11*_t14 - _t12*_t4 - _t13*_t7;
  const double d2f_dz2 = -_hc3[0]*_t16*_t4 - 0.4e1*_t11*_t6*_t9 - 0.9e1*_t12*_t9 - _t14*_t16 - 0.27e2 / 0.2e1*_t15*_t2 - 0.6e1*_t15*_t7;
  const double df_drs = _hc4[1] - _t1*_t18 - _t17*_t4;
  const double d2f_drs_dz = -_hc2[3]*_t13*_t19 - _hc3[1]*_t11*_t4 - _t10*_t17 - _t11*_t18;
  const double d2f_drs2 = -_hc2[5]*_t19*_t8 - _hc3[2]*_t1*_t4 + _hc4[2];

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
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t5 = 0.20000000000000001*_t4 + 0.1e1;
  const double _t6 = (gaa * gaa * gaa)/pow(na, 0.8e1);
  const double _t7 = M_CBRT2*(gaa * gaa)/(na * na * na * na * na * POW_1_3(na));
  const double _t8 = 0.0060000000000000001*_t4 + 0.1e1;
  double _hc0[6];
  f_vwn(p, POW_1_3(0.12e2)*_t2*my_piecewise3(_t1, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1), 0.1e1, _hc0);
  double _hc1[6];
  f_vwn(p, POW_1_3(0.6e1)*_t2, 0, _hc1);
  const double _t3 = my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t1, p->zeta_threshold, 0.1e1));

  const double zk = 0.2e1*_t3*(0.053783999999999998*_t4/_t5 + 0.0136823 - 0.044061520000000007*_t7/(_t5 * _t5) + 0.033263040000000008*_t6/(_t5 * _t5 * _t5)) - (_hc1[0] - 0.2e1*_t3)*(-0.01032306*_t4/_t8 + 3.9528345600000005e-6*_t6/(_t8 * _t8 * _t8) + 0.00020051856000000002*_t7/(_t8 * _t8) - 0.836897);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t4 = POW_1_3(0.12e2)*_t2*my_piecewise3(_t3, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1);
  const double _t5 = POW_1_3(0.6e1)*_t2;
  const double _t6 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t7 = my_piecewise3(_t3, p->zeta_threshold, 0.1e1);
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = _t10*gaa;
  const double _t12 = 0.20000000000000001*_t11 + 0.1e1;
  const double _t13 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t14 = (gaa * gaa * gaa);
  const double _t15 = pow(na, -0.8e1);
  const double _t16 = _t14*_t15;
  const double _t17 = 0.053783999999999998*_t10;
  const double _t18 = (0.1e1 / (_t12));
  const double _t19 = _t18*gaa;
  const double _t20 = (0.1e1 / (_t12 * _t12));
  const double _t21 = (gaa * gaa);
  const double _t22 = M_CBRT2;
  const double _t23 = _t22/(na * na * na * na * na * POW_1_3(na));
  const double _t24 = _t21*_t23;
  const double _t25 = 0.033263040000000008*_t13*_t16 + _t17*_t19 - 0.044061520000000007*_t20*_t24 + 0.0136823;
  const double _t28 = 0.0060000000000000001*_t11 + 0.1e1;
  const double _t29 = (0.1e1 / (_t28 * _t28 * _t28));
  const double _t30 = 0.01032306*_t10;
  const double _t31 = (0.1e1 / (_t28));
  const double _t32 = _t31*gaa;
  const double _t33 = (0.1e1 / (_t28 * _t28));
  const double _t34 = 3.9528345600000005e-6*_t16*_t29 + 0.00020051856000000002*_t24*_t33 - _t30*_t32 - 0.836897;
  const double _t36 = _t9/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t37 = _t21/pow(na, 0.9e1);
  const double _t38 = _t22/(na * na * na * na * na * na * POW_1_3(na));
  const double _t39 = _t14*_t9;
  const double _t40 = _t39/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t41 = (0.1e1 / (na * POW_1_3(na)));
  const double _t44 = _t15*_t21;
  const double _t45 = _t39/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  double _hc0[6];
  f_vwn(p, _t1*_t4, 0.1e1, _hc0);
  double _hc1[6];
  f_vwn(p, _t1*_t5, 0, _hc1);
  const double _t8 = my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t7);
  const double _t26 = 0.2e1*_t8;
  const double _t27 = _hc1[0] - _t26;
  const double _t35 = _t27*_t34;
  const double _t42 = 0.12e2*my_piecewise3(_t6, 0, -0.1e1 / 0.12e2*_hc0[3]*_t4*_t41*_t7);
  const double _t43 = _t27*_t31;

  const double zk = 0.2e1*_t25*_t8 - _t35;
  const double dF_dna = _t25*_t26 - _t35 + (0.1e1 / 0.6e1)*na*(0.12e2*_t19*_t8*(0.053220864000000014*_t13*_t40 + 0.29236437333333337*_t19*_t38 - 0.36010222933333341*_t20*_t37 - 0.143424*_t36) + _t25*_t42 + _t34*(_hc1[3]*_t41*_t5 + _t42) - 0.6e1*_t43*gaa*(1.8973605888000002e-7*_t29*_t40 - 0.00139977024*_t32*_t38 - 1.8789488640000003e-5*_t33*_t37 + 0.027528159999999999*_t36));
  const double dF_dgaa = na*(-_t18*_t26*(0.019957824000000006*_t13*_t45 - _t17 + 0.10963664000000001*_t19*_t23 - 0.13503833600000004*_t20*_t44) + _t43*(-0.00052491384000000001*_t23*_t32 + 7.1151022080000012e-8*_t29*_t45 + _t30 - 7.0460582400000012e-6*_t33*_t44));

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
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.12e2);
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t6 = _t4*my_piecewise3(_t5, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1);
  const double _t7 = POW_1_3(0.6e1)*_t4;
  const double _t8 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t9 = my_piecewise3(_t5, p->zeta_threshold, 0.1e1);
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = _t11*_t12;
  const double _t14 = _t13*gaa;
  const double _t15 = 0.20000000000000001*_t14 + 0.1e1;
  const double _t16 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t17 = (gaa * gaa * gaa);
  const double _t18 = pow(na, -0.8e1);
  const double _t19 = _t17*_t18;
  const double _t20 = 0.053783999999999998*_t13;
  const double _t21 = (0.1e1 / (_t15));
  const double _t22 = _t21*gaa;
  const double _t23 = (0.1e1 / (_t15 * _t15));
  const double _t24 = (gaa * gaa);
  const double _t25 = M_CBRT2;
  const double _t26 = _t25/(na * na * na * na * na * POW_1_3(na));
  const double _t27 = _t24*_t26;
  const double _t28 = 0.033263040000000008*_t16*_t19 + _t20*_t22 - 0.044061520000000007*_t23*_t27 + 0.0136823;
  const double _t31 = 0.0060000000000000001*_t14 + 0.1e1;
  const double _t32 = (0.1e1 / (_t31 * _t31 * _t31));
  const double _t33 = 0.01032306*_t13;
  const double _t34 = (0.1e1 / (_t31));
  const double _t35 = _t34*gaa;
  const double _t36 = (0.1e1 / (_t31 * _t31));
  const double _t37 = 3.9528345600000005e-6*_t19*_t32 + 0.00020051856000000002*_t27*_t36 - _t33*_t35 - 0.836897;
  const double _t41 = _t11/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t42 = 0.143424*_t41;
  const double _t43 = _t24/pow(na, 0.9e1);
  const double _t44 = _t23*_t43;
  const double _t45 = _t25/(na * na * na * na * na * na * POW_1_3(na));
  const double _t46 = _t22*_t45;
  const double _t47 = _t11*_t17;
  const double _t48 = _t47/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t49 = _t16*_t48;
  const double _t50 = -_t42 - 0.36010222933333341*_t44 + 0.29236437333333337*_t46 + 0.053220864000000014*_t49;
  const double _t51 = _t50*gaa;
  const double _t52 = (0.1e1 / (na * POW_1_3(na)));
  const double _t54 = _t6*_t9;
  const double _t59 = 0.027528159999999999*_t41;
  const double _t60 = _t36*_t43;
  const double _t61 = _t35*_t45;
  const double _t62 = _t32*_t48;
  const double _t63 = _t59 - 1.8789488640000003e-5*_t60 - 0.00139977024*_t61 + 1.8973605888000002e-7*_t62;
  const double _t64 = _t63*gaa;
  const double _t68 = (0.1e1 / 0.6e1)*na;
  const double _t69 = _t18*_t24;
  const double _t70 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t71 = _t47*_t70;
  const double _t72 = _t21*(0.019957824000000006*_t16*_t71 - _t20 + 0.10963664000000001*_t22*_t26 - 0.13503833600000004*_t23*_t69);
  const double _t74 = -0.00052491384000000001*_t26*_t35 + 7.1151022080000012e-8*_t32*_t71 + _t33 - 7.0460582400000012e-6*_t36*_t69;
  const double _t75 = _t34*_t74;
  const double _t76 = _t11/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t77 = _t24/pow(na, 0.10e2);
  const double _t78 = _t25/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t79 = (0.1e1 / (_t15 * _t15 * _t15 * _t15));
  const double _t80 = _t25*(gaa * gaa * gaa * gaa);
  const double _t81 = _t80/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t82 = _t47/(na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t83 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t85 = (0.1e1 / (_t31 * _t31 * _t31 * _t31));
  const double _t86 = _t80/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t87 = _t18*gaa;
  const double _t88 = _t17*_t25/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t89 = _t11*_t24*_t70;
  double _hc0[6];
  f_vwn(p, _t1*_t3*_t6, 0.1e1, _hc0);
  double _hc1[6];
  f_vwn(p, _t3*_t7, 0, _hc1);
  const double _t10 = my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t9);
  const double _t29 = 0.2e1*_t10;
  const double _t30 = _hc1[0] - _t29;
  const double _t38 = _t30*_t37;
  const double _t39 = _t10*_t21;
  const double _t40 = 0.12e2*_t39;
  const double _t53 = _hc0[3]*_t1;
  const double _t55 = my_piecewise3(_t8, 0, -0.1e1 / 0.12e2*_t52*_t53*_t54);
  const double _t56 = 0.12e2*_t55;
  const double _t57 = _t30*_t34;
  const double _t58 = 0.6e1*_t57;
  const double _t65 = _hc1[3]*_t7;
  const double _t66 = _t52*_t65 + _t56;
  const double _t67 = _t37*_t66;
  const double _t73 = _t29*_t72;
  const double _t84 = 0.72e2*my_piecewise3(_t8, 0, (0.1e1 / 0.36e2)*_t54*_t83*(POW_1_3(0.18e2)*_hc0[5]*_t2*_t6 + 0.4e1*_t53));

  const double zk = 0.2e1*_t10*_t28 - _t38;
  const double dF_dna = _t28*_t29 - _t38 + _t68*(_t28*_t56 + _t40*_t51 - _t58*_t64 + _t67);
  const double dF_dgaa = na*(_t30*_t75 - _t73);
  const double d2F_dna2 = 0.4e1*_t28*_t55 + 0.4e1*_t39*_t51 - 0.2e1*_t57*_t64 + (0.1e1 / 0.3e1)*_t67 + (0.1e1 / 0.36e2)*na*(0.144e3*_t22*_t50*_t55 + _t28*_t84 + 0.12e2*_t35*_t63*_t66 - _t37*((POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[5]*_t12/(M_CBRTPI * M_CBRTPI) + 0.8e1*_t65*_t83 - _t84) + 0.72e2*_t39*gaa*(-1.1970736469333336*_t16*_t82 - 2.0046266311111114*_t22*_t78 + 3.8646307271111122*_t23*_t77 + 0.52588799999999991*_t76 + 0.22707568640000006*_t79*_t81) - 0.36e2*_t57*gaa*(-3.1154828083200001e-6*_t32*_t82 + 0.0097461126399999987*_t35*_t78 + 7.952010240000003e-5*_t36*_t77 - 0.10093658666666666*_t76 + 2.4286215536640002e-8*_t81*_t85));
  const double d2F_dna_dgaa = _t30*_t34*_t74 - _t68*(_t40*(_t42 + 1.314198186666667*_t44 - 0.64209834666666676*_t46 - 0.42894479360000015*_t49 + 0.085153382400000033*_t79*_t86) + _t56*_t72 - _t58*(-_t59 + 2.2773980160000012e-5*_t60 + 0.0031298784000000001*_t61 - 1.0971550310400002e-6*_t62 + 9.1073308262400017e-9*_t85*_t86) + _t66*_t75) - _t73;
  const double d2F_dgaa2 = -na*(-_t23*_t29*(0.031932518400000012*_t16*_t88 + 0.35778598400000006*_t21*_t87 - 0.14089647360000004*_t23*_t89 - 0.13115024*_t26) + _t30*_t36*(0.00064879056000000004*_t26 + 3.4152490598400006e-9*_t32*_t88 + 1.4941843200000024e-6*_t34*_t87 - 3.4028211456000008e-7*_t36*_t89));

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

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
  const double _t13 = _t2*_t3;
  const double _t15 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t16 = 0.20000000000000001*_t15 + 0.1e1;
  const double _t17 = _t11*_t2;
  const double _t19 = gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = 0.20000000000000001*_t19 + 0.1e1;
  const double _t21 = 0.0030000000000000001*_t15 + 0.0030000000000000001*_t19 + 0.1e1;
  const double _t22 = _t15 + _t19;
  double _hc0[6];
  f_vwn(p, _t10*my_piecewise3(_t5, _t6, _t8/POW_1_3(na)), 0.1e1, _hc0);
  double _hc1[6];
  f_vwn(p, _t10*my_piecewise3(_t12, _t6, _t8/POW_1_3(nb)), 0.1e1, _hc1);
  double _hc2[6];
  f_vwn(p, POW_1_3(0.6e1)*_t9, _t2*(na - nb), _hc2);
  const double _t14 = my_piecewise3(_t13 <= p->zeta_threshold || na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t5, p->zeta_threshold, _t13));
  const double _t18 = my_piecewise3(_t17 <= p->zeta_threshold || nb <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t12, p->zeta_threshold, _t17));

  const double zk = _t14*(0.053783999999999998*_t15/_t16 + 0.0136823 - 0.022030760000000003*(gaa * gaa)/((_t16 * _t16)*(na * na * na * na * na * POW_1_3(na))) + 0.0083157600000000019*(gaa * gaa * gaa)/((_t16 * _t16 * _t16)*pow(na, 0.8e1))) + _t18*(0.053783999999999998*_t19/_t20 + 0.0136823 - 0.022030760000000003*(gbb * gbb)/((_t20 * _t20)*(nb * nb * nb * nb * nb * POW_1_3(nb))) + 0.0083157600000000019*(gbb * gbb * gbb)/((_t20 * _t20 * _t20)*pow(nb, 0.8e1))) + (-_hc2[0] + _t14 + _t18)*(-0.836897 - (0.0051615300000000001*_t15 + 0.0051615300000000001*_t19)/_t21 + 2.5064820000000002e-5*(_t22 * _t22)/(_t21 * _t21) + 1.2352608000000002e-7*(_t22 * _t22 * _t22)/(_t21 * _t21 * _t21));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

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
  const double _t12 = my_piecewise3(_t6, _t7, _t11*_t9);
  const double _t13 = (0.1e1 / (_t10));
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = (0.1e1 / (M_CBRTPI));
  const double _t16 = POW_1_3(0.12e2)*_t15;
  const double _t17 = _t14*_t16;
  const double _t18 = 0.2e1*nb;
  const double _t19 = -_t18 + _t4;
  const double _t20 = -_t19*_t2 <= 0;
  const double _t21 = _t8/POW_1_3(nb);
  const double _t22 = my_piecewise3(_t20, _t7, _t11*_t21);
  const double _t23 = POW_1_3(0.6e1)*_t15;
  const double _t24 = _t2*(na - nb);
  const double _t25 = _t2*_t3;
  const double _t26 = _t25 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t27 = my_piecewise3(_t6, p->zeta_threshold, _t25);
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = _t30*gaa;
  const double _t32 = 0.20000000000000001*_t31 + 0.1e1;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t35 = (gaa * gaa)/(_t32 * _t32);
  const double _t36 = pow(na, -0.8e1);
  const double _t37 = (gaa * gaa * gaa)/(_t32 * _t32 * _t32);
  const double _t38 = 0.053783999999999998*_t31*_t33 - 0.022030760000000003*_t34*_t35 + 0.0083157600000000019*_t36*_t37 + 0.0136823;
  const double _t39 = _t18*_t2;
  const double _t40 = _t39 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t41 = my_piecewise3(_t20, p->zeta_threshold, _t39);
  const double _t44 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t45 = _t44*gbb;
  const double _t46 = 0.20000000000000001*_t45 + 0.1e1;
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t49 = (gbb * gbb)/(_t46 * _t46);
  const double _t50 = pow(nb, -0.8e1);
  const double _t51 = (gbb * gbb * gbb)/(_t46 * _t46 * _t46);
  const double _t52 = 0.053783999999999998*_t45*_t47 - 0.022030760000000003*_t48*_t49 + 0.0083157600000000019*_t50*_t51 + 0.0136823;
  const double _t53 = 0.0030000000000000001*_t31 + 0.0030000000000000001*_t45 + 0.1e1;
  const double _t54 = (0.1e1 / (_t53));
  const double _t55 = _t31 + _t45;
  const double _t56 = (_t55 * _t55);
  const double _t57 = (0.1e1 / (_t53 * _t53));
  const double _t58 = (_t55 * _t55 * _t55);
  const double _t59 = (0.1e1 / (_t53 * _t53 * _t53));
  const double _t60 = -_t54*(0.0051615300000000001*_t31 + 0.0051615300000000001*_t45) + 2.5064820000000002e-5*_t56*_t57 + 1.2352608000000002e-7*_t58*_t59 - 0.836897;
  const double _t64 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t65 = _t33*gaa;
  const double _t67 = 0.6e1*gaa;
  const double _t68 = _t56*_t57;
  const double _t70 = (0.1e1 / (_t1 * _t1));
  const double _t72 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t73 = (0.1e1 / 0.6e1)*_t21;
  const double _t74 = -_t2*_t22;
  const double _t75 = _t13*_t16;
  const double _t78 = 0.2e1*_t2;
  const double _t80 = -_t12*_t2;
  const double _t81 = (0.1e1 / 0.6e1)*_t9;
  const double _t86 = (0.1e1 / 0.6e1)*_t1;
  const double _t87 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t88 = _t47*gbb;
  const double _t90 = 0.6e1*gbb;
  double _hc0[6];
  f_vwn(p, _t12*_t17, 0.1e1, _hc0);
  double _hc1[6];
  f_vwn(p, _t17*_t22, 0.1e1, _hc1);
  double _hc2[6];
  f_vwn(p, _t14*_t23, _t24, _hc2);
  const double _t28 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t29 = my_piecewise3(_t26, 0, _t27*_t28);
  const double _t42 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t43 = my_piecewise3(_t40, 0, _t41*_t42);
  const double _t61 = -_hc2[0];
  const double _t62 = _t29 + _t43 + _t61;
  const double _t63 = _t29*_t38 + _t43*_t52 + _t60*_t62;
  const double _t66 = _t29*_t33;
  const double _t69 = _t54*_t62*(-_t54*(0.00017497128000000002*_t31 + 0.00017497128000000002*_t45) + 2.9646259200000004e-9*_t58*_t59 - 5.871715200000001e-7*_t68 + 0.01376408);
  const double _t71 = 0.6e1*_hc1[0];
  const double _t76 = _hc1[3]*_t41*_t75;
  const double _t77 = 0.6e1*my_piecewise3(_t40, 0, (0.1e1 / 0.12e2)*_t71*my_piecewise3(_t20, 0, -_t18*_t70) + (0.1e1 / 0.12e2)*_t76*(_t74 + 0.3e1*my_piecewise3(_t20, 0, _t72*_t73)));
  const double _t79 = 0.6e1*_hc0[0];
  const double _t82 = _hc0[3]*_t27*_t75;
  const double _t83 = 0.6e1*my_piecewise3(_t26, 0, (0.1e1 / 0.12e2)*_t79*my_piecewise3(_t6, 0, _t78*(-_t2*na + 0.1e1)) + (0.1e1 / 0.12e2)*_t82*(_t80 + 0.3e1*my_piecewise3(_t6, 0, _t81*(-_t10/na + _t72))));
  const double _t84 = _hc2[3]*_t23/(_t1 * POW_1_3(_t1));
  const double _t85 = 0.6e1*_hc2[1]*_t2;
  const double _t89 = _t43*_t47;
  const double _t91 = 0.6e1*my_piecewise3(_t26, 0, (0.1e1 / 0.12e2)*_t79*my_piecewise3(_t6, 0, -_t3*_t70) + (0.1e1 / 0.12e2)*_t82*(_t80 + 0.3e1*my_piecewise3(_t6, 0, _t72*_t81)));
  const double _t92 = 0.6e1*my_piecewise3(_t40, 0, (0.1e1 / 0.12e2)*_t71*my_piecewise3(_t20, 0, _t78*(-_t2*nb + 0.1e1)) + (0.1e1 / 0.12e2)*_t76*(_t74 + 0.3e1*my_piecewise3(_t20, 0, _t73*(-_t10/nb + _t72))));
  const double _t93 = _t54*(_t61 + my_piecewise3(_t26, 0, _t28*my_piecewise3(-_t2*_t5 <= 0, p->zeta_threshold, _t25)) + my_piecewise3(_t40, 0, _t42*my_piecewise3(-_t19*_t2 <= 0, p->zeta_threshold, _t39)))*(-_t54*(6.5614230000000001e-5*_t31 + 6.5614230000000001e-5*_t45) + 1.1117347200000002e-9*_t58*_t59 - 2.2018932000000009e-7*_t68 + 0.0051615300000000001);

  const double zk = _t63;
  const double dF_dna = _t63 + _t86*(_t38*_t83 + _t52*_t77 + _t60*(_t77 + _t83 + _t84 - _t85*(0.1e1 - _t24)) + _t64*_t67*_t69 + _t66*_t67*(-0.090025557333333353*_t35/pow(na, 0.9e1) + 0.013305216000000003*_t37/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.143424*_t64 + 0.14618218666666669*_t65/(na * na * na * na * na * na * POW_1_3(na))));
  const double dF_dnb = _t63 + _t86*(_t38*_t91 + _t52*_t92 + _t60*(_t84 + _t85*(_t24 + 0.1e1) + _t91 + _t92) + _t69*_t87*_t90 + _t89*_t90*(-0.090025557333333353*_t49/pow(nb, 0.9e1) + 0.013305216000000003*_t51/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.143424*_t87 + 0.14618218666666669*_t88/(nb * nb * nb * nb * nb * nb * POW_1_3(nb))));
  const double dF_dgaa = -_t1*(_t30*_t93 + _t66*(-0.053783999999999998*_t30 + 0.054818320000000004*_t34*_t65 - 0.033759584000000009*_t35*_t36 + 0.0049894560000000015*_t37/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na))));
  const double dF_dgab = 0;
  const double dF_dgbb = -_t1*(_t44*_t93 + _t89*(-0.053783999999999998*_t44 + 0.054818320000000004*_t48*_t88 - 0.033759584000000009*_t49*_t50 + 0.0049894560000000015*_t51/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))));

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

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
  const double _t25 = POW_1_3(0.6e1)*_t16;
  const double _t26 = na - nb;
  const double _t27 = _t2*_t26;
  const double _t28 = _t2*_t3;
  const double _t29 = _t28 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t30 = my_piecewise3(_t6, p->zeta_threshold, _t28);
  const double _t33 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = _t33*gaa;
  const double _t35 = 0.20000000000000001*_t34 + 0.1e1;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t38 = (0.1e1 / (_t35 * _t35));
  const double _t39 = _t38*(gaa * gaa);
  const double _t40 = pow(na, -0.8e1);
  const double _t41 = (gaa * gaa * gaa)/(_t35 * _t35 * _t35);
  const double _t42 = 0.053783999999999998*_t34*_t36 - 0.022030760000000003*_t37*_t39 + 0.0083157600000000019*_t40*_t41 + 0.0136823;
  const double _t43 = _t19*_t2;
  const double _t44 = _t43 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t45 = my_piecewise3(_t21, p->zeta_threshold, _t43);
  const double _t48 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t49 = _t48*gbb;
  const double _t50 = 0.20000000000000001*_t49 + 0.1e1;
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t53 = (0.1e1 / (_t50 * _t50));
  const double _t54 = _t53*(gbb * gbb);
  const double _t55 = pow(nb, -0.8e1);
  const double _t56 = (gbb * gbb * gbb)/(_t50 * _t50 * _t50);
  const double _t57 = 0.053783999999999998*_t49*_t51 - 0.022030760000000003*_t52*_t54 + 0.0083157600000000019*_t55*_t56 + 0.0136823;
  const double _t58 = 0.0030000000000000001*_t34 + 0.0030000000000000001*_t49 + 0.1e1;
  const double _t59 = (0.1e1 / (_t58));
  const double _t60 = _t34 + _t49;
  const double _t61 = (_t60 * _t60);
  const double _t62 = (0.1e1 / (_t58 * _t58));
  const double _t63 = (_t60 * _t60 * _t60);
  const double _t64 = (0.1e1 / (_t58 * _t58 * _t58));
  const double _t65 = -_t59*(0.0051615300000000001*_t34 + 0.0051615300000000001*_t49) + 2.5064820000000002e-5*_t61*_t62 + 1.2352608000000002e-7*_t63*_t64 - 0.836897;
  const double _t69 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t70 = 0.143424*_t69;
  const double _t71 = _t36*gaa;
  const double _t72 = _t71/(na * na * na * na * na * na * POW_1_3(na));
  const double _t73 = _t39/pow(na, 0.9e1);
  const double _t74 = _t41/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t75 = -_t70 + 0.14618218666666669*_t72 - 0.090025557333333353*_t73 + 0.013305216000000003*_t74;
  const double _t79 = _t61*_t62;
  const double _t80 = _t63*_t64;
  const double _t81 = _t59*(0.00017497128000000002*_t34 + 0.00017497128000000002*_t49) + 5.871715200000001e-7*_t79 - 2.9646259200000004e-9*_t80 - 0.01376408;
  const double _t82 = -_t81;
  const double _t84 = _t59*_t69;
  const double _t85 = _t84*gaa;
  const double _t87 = (0.1e1 / (_t1 * _t1));
  const double _t88 = -_t19*_t87;
  const double _t89 = my_piecewise3(_t21, 0, _t88);
  const double _t91 = _t14*_t17;
  const double _t93 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t94 = (0.1e1 / 0.6e1)*_t22;
  const double _t95 = _t93*_t94;
  const double _t96 = my_piecewise3(_t21, 0, _t95);
  const double _t97 = 0.3e1*_t96;
  const double _t98 = -_t2*_t24;
  const double _t99 = _t97 + _t98;
  const double _t100 = _t45*_t99;
  const double _t103 = _t2*na - 0.1e1;
  const double _t104 = 0.2e1*_t2;
  const double _t105 = -_t103*_t104;
  const double _t106 = my_piecewise3(_t6, 0, _t105);
  const double _t108 = -_t13*_t2;
  const double _t109 = (0.1e1 / (na));
  const double _t110 = (0.1e1 / 0.6e1)*_t9;
  const double _t111 = _t110*(-_t10*_t109 + _t93);
  const double _t112 = my_piecewise3(_t6, 0, _t111);
  const double _t113 = 0.3e1*_t112;
  const double _t114 = _t108 + _t113;
  const double _t115 = _t114*_t30;
  const double _t119 = _t25/(_t1 * POW_1_3(_t1));
  const double _t121 = _t27 - 0.1e1;
  const double _t122 = -_t121;
  const double _t123 = 0.6e1*_t2;
  const double _t127 = (0.1e1 / 0.6e1)*_t1;
  const double _t128 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t129 = 0.143424*_t128;
  const double _t130 = _t51*gbb;
  const double _t131 = _t130/(nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t132 = _t54/pow(nb, 0.9e1);
  const double _t133 = _t56/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t134 = -_t129 + 0.14618218666666669*_t131 - 0.090025557333333353*_t132 + 0.013305216000000003*_t133;
  const double _t138 = _t128*_t59;
  const double _t139 = _t138*gbb;
  const double _t141 = -_t3*_t87;
  const double _t142 = my_piecewise3(_t6, 0, _t141);
  const double _t143 = _t110*_t93;
  const double _t144 = my_piecewise3(_t6, 0, _t143);
  const double _t145 = 0.3e1*_t144;
  const double _t146 = _t108 + _t145;
  const double _t150 = _t2*nb - 0.1e1;
  const double _t151 = -_t104*_t150;
  const double _t152 = my_piecewise3(_t21, 0, _t151);
  const double _t153 = (0.1e1 / (nb));
  const double _t154 = _t94*(-_t10*_t153 + _t93);
  const double _t155 = my_piecewise3(_t21, 0, _t154);
  const double _t156 = 0.3e1*_t155;
  const double _t157 = _t156 + _t98;
  const double _t161 = _t27 + 0.1e1;
  const double _t164 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t165 = 0.0049894560000000015*_t164*_t41 - 0.053783999999999998*_t33 + 0.054818320000000004*_t37*_t71 - 0.033759584000000009*_t39*_t40;
  const double _t166 = _t59*(-_t59*(6.5614230000000001e-5*_t34 + 6.5614230000000001e-5*_t49) + 1.1117347200000002e-9*_t63*_t64 - 2.2018932000000009e-7*_t79 + 0.0051615300000000001);
  const double _t167 = -_t2*_t5 <= 0;
  const double _t168 = my_piecewise3(_t167, p->zeta_threshold, _t28);
  const double _t169 = -_t2*_t20 <= 0;
  const double _t170 = my_piecewise3(_t169, p->zeta_threshold, _t43);
  const double _t174 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t175 = 0.054818320000000004*_t130*_t52 + 0.0049894560000000015*_t174*_t56 - 0.053783999999999998*_t48 - 0.033759584000000009*_t54*_t55;
  const double _t176 = _t166*_t48;
  const double _t180 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t181 = (gaa * gaa * gaa * gaa)/(_t35 * _t35 * _t35 * _t35);
  const double _t182 = _t71*_t75;
  const double _t183 = 0.00057670272000000006*_t59;
  const double _t184 = 3.3204096000000052e-7*_t34;
  const double _t185 = _t60*_t62;
  const double _t186 = _t63/(_t58 * _t58 * _t58 * _t58);
  const double _t187 = 9.4868029440000022e-11*_t186;
  const double _t188 = _t61*_t64;
  const double _t189 = 3.7809123840000014e-8*_t188;
  const double _t190 = _t59*(0.00064156135999999999*_t34 + 0.00064156135999999999*_t49) + 2.1529622400000002e-6*_t79 - 1.0870295040000001e-8*_t80 - 0.050468293333333331;
  const double _t192 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t193 = 0.4e1*_t192;
  const double _t196 = POW_1_3(0.18e2)*_t93/(M_CBRTPI * M_CBRTPI);
  const double _t199 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t200 = (0.1e1 / 0.9e1)*_t22;
  const double _t201 = 0.4e1*_t87;
  const double _t202 = _t201*_t24;
  const double _t204 = _t82*_t85;
  const double _t209 = _t13*_t201;
  const double _t210 = (0.1e1 / 0.9e1)*_t9;
  const double _t216 = -_t2*_t26;
  const double _t217 = _t216 + 0.1e1;
  const double _t220 = _t122*_t123;
  const double _t221 = (0.1e1 / 0.36e2)*_t1;
  const double _t224 = 3.3204096000000052e-7*_t49;
  const double _t226 = _t69*gaa;
  const double _t227 = _t128*gbb;
  const double _t228 = _t130*_t134;
  const double _t229 = _t139*_t82;
  const double _t230 = 0.2e1*_t87;
  const double _t232 = (0.1e1 / 0.18e2)*_t93;
  const double _t236 = _t123*_t161;
  const double _t239 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t240 = (gbb * gbb * gbb * gbb)/(_t50 * _t50 * _t50 * _t50);
  const double _t243 = _t165*_t36;
  const double _t244 = 0.00021626352000000002*_t59;
  const double _t245 = 3.5575511040000007e-11*_t186;
  const double _t246 = 1.2451536000000019e-7*_t34;
  const double _t247 = 1.4178421440000004e-8*_t188;
  const double _t249 = -_t2*my_piecewise3(_t169, _t7, _t23);
  const double _t251 = -_t2*my_piecewise3(_t167, _t7, _t12);
  const double _t254 = _t166*_t33;
  const double _t255 = 1.2451536000000019e-7*_t49;
  const double _t256 = 0.6e1*_t59*(_t246 + _t255) - 8.5070528640000032e-8*_t79 + 2.1345306624000004e-10*_t80 + 0.0012975811200000001;
  const double _t257 = _t175*_t51;
  const double _t259 = _t59*(4.6693260000000175e-8*_t34 + 4.6693260000000175e-8*_t49) - 5.316908040000002e-9*_t61*_t62 + 1.3340816640000003e-11*_t80 + 8.1098820000000005e-5;
  const double _t260 = -_t259;
  double _hc0[6];
  f_vwn(p, _t13*_t18, 0.1e1, _hc0);
  double _hc1[6];
  f_vwn(p, _t18*_t24, 0.1e1, _hc1);
  double _hc2[6];
  f_vwn(p, _t15*_t25, _t27, _hc2);
  const double _t31 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t32 = my_piecewise3(_t29, 0, _t30*_t31);
  const double _t46 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t47 = my_piecewise3(_t44, 0, _t45*_t46);
  const double _t66 = -_hc2[0];
  const double _t67 = _t32 + _t47 + _t66;
  const double _t68 = _t32*_t42 + _t47*_t57 + _t65*_t67;
  const double _t76 = _t32*_t36;
  const double _t77 = _t76*gaa;
  const double _t78 = _t75*_t77;
  const double _t83 = _t67*_t82;
  const double _t86 = _t83*_t85;
  const double _t90 = 0.6e1*_hc1[0];
  const double _t92 = _hc1[3]*_t91;
  const double _t101 = my_piecewise3(_t44, 0, (0.1e1 / 0.12e2)*_t100*_t92 + (0.1e1 / 0.12e2)*_t89*_t90);
  const double _t102 = 0.6e1*_t101;
  const double _t107 = 0.6e1*_hc0[0];
  const double _t116 = _hc0[3]*_t91;
  const double _t117 = my_piecewise3(_t29, 0, (0.1e1 / 0.12e2)*_t106*_t107 + (0.1e1 / 0.12e2)*_t115*_t116);
  const double _t118 = 0.6e1*_t117;
  const double _t120 = _hc2[3]*_t119;
  const double _t124 = _hc2[1]*_t123;
  const double _t125 = _t102 + _t118 + _t120 - _t122*_t124;
  const double _t126 = _t125*_t65;
  const double _t135 = _t47*_t51;
  const double _t136 = _t135*gbb;
  const double _t137 = _t134*_t136;
  const double _t140 = _t139*_t83;
  const double _t147 = _t116*_t30;
  const double _t148 = my_piecewise3(_t29, 0, (0.1e1 / 0.12e2)*_t107*_t142 + (0.1e1 / 0.12e2)*_t146*_t147);
  const double _t149 = 0.6e1*_t148;
  const double _t158 = _t45*_t92;
  const double _t159 = my_piecewise3(_t44, 0, (0.1e1 / 0.12e2)*_t152*_t90 + (0.1e1 / 0.12e2)*_t157*_t158);
  const double _t160 = 0.6e1*_t159;
  const double _t162 = _t120 + _t124*_t161 + _t149 + _t160;
  const double _t163 = _t162*_t65;
  const double _t171 = _t66 + my_piecewise3(_t29, 0, _t168*_t31) + my_piecewise3(_t44, 0, _t170*_t46);
  const double _t172 = _t171*_t33;
  const double _t173 = _t165*_t76 + _t166*_t172;
  const double _t177 = _t135*_t175 + _t171*_t176;
  const double _t178 = _t101*_t57;
  const double _t179 = _t117*_t42;
  const double _t191 = 0.36e2*_t59*_t67;
  const double _t194 = 0.18e2*_hc1[0];
  const double _t195 = _t92*_t99;
  const double _t197 = _hc1[5]*_t196;
  const double _t198 = _t197*_t45;
  const double _t203 = 0.36e2*my_piecewise3(_t44, 0, (0.1e1 / 0.36e2)*_t158*(-_t123*_t96 + _t202 + 0.9e1*my_piecewise3(_t21, 0, -_t199*_t200)) + (0.1e1 / 0.36e2)*_t194*my_piecewise3(_t21, 0, _t193*nb) + (0.1e1 / 0.6e1)*_t195*_t89 + (0.1e1 / 0.36e2)*_t198*(_t99 * _t99));
  const double _t205 = 0.18e2*_hc0[0];
  const double _t206 = _hc0[5]*_t196;
  const double _t207 = _t206*_t30;
  const double _t208 = _t106*_t116;
  const double _t211 = 0.36e2*my_piecewise3(_t29, 0, (0.1e1 / 0.36e2)*(_t114 * _t114)*_t207 + (0.1e1 / 0.6e1)*_t114*_t208 + (0.1e1 / 0.36e2)*_t147*(-_t112*_t123 + _t209 + 0.9e1*my_piecewise3(_t6, 0, _t210*(0.2e1*_t10/(na * na) - _t109*_t93 - _t199))) + (0.1e1 / 0.36e2)*_t205*my_piecewise3(_t6, 0, _t103*_t201));
  const double _t212 = 0.8e1*_hc2[3]*_t25/(_t1 * _t1 * POW_1_3(_t1));
  const double _t213 = 0.72e2*_hc2[1];
  const double _t214 = _t213*_t87;
  const double _t215 = _hc2[5]*_t119;
  const double _t218 = _hc2[4]*_t123;
  const double _t219 = _hc2[4]*_t119;
  const double _t222 = _t148*_t42;
  const double _t223 = _t159*_t57;
  const double _t225 = _t62*_t67;
  const double _t231 = _t116*_t142;
  const double _t233 = 0.36e2*my_piecewise3(_t29, 0, (0.1e1 / 0.12e2)*_t114*_t231 + (0.1e1 / 0.36e2)*_t115*_t146*_t206 + (0.1e1 / 0.12e2)*_t146*_t208 + (0.1e1 / 0.36e2)*_t147*(-_t113*_t2 - _t145*_t2 + _t209 + 0.9e1*my_piecewise3(_t6, 0, -_t232*_t9*(_t104 + _t109))) + (0.1e1 / 0.36e2)*_t205*my_piecewise3(_t6, 0, _t230*(_t28 - 0.1e1)));
  const double _t234 = _t157*_t92;
  const double _t235 = 0.36e2*my_piecewise3(_t44, 0, (0.1e1 / 0.36e2)*_t100*_t157*_t197 + (0.1e1 / 0.12e2)*_t152*_t195 + (0.1e1 / 0.36e2)*_t158*(-_t156*_t2 - _t2*_t97 + _t202 + 0.9e1*my_piecewise3(_t21, 0, -_t22*_t232*(_t104 + _t153))) + (0.1e1 / 0.36e2)*_t194*my_piecewise3(_t21, 0, _t230*(_t43 - 0.1e1)) + (0.1e1 / 0.12e2)*_t234*_t89);
  const double _t237 = _hc2[2]*_t236 + _t219;
  const double _t238 = _t119*(_t161*_t218 + _t215) + _t212;
  const double _t241 = 0.36e2*my_piecewise3(_t29, 0, (0.1e1 / 0.36e2)*(_t146 * _t146)*_t207 + (0.1e1 / 0.6e1)*_t146*_t231 + (0.1e1 / 0.36e2)*_t147*(-_t123*_t144 + _t209 + 0.9e1*my_piecewise3(_t6, 0, -_t199*_t210)) + (0.1e1 / 0.36e2)*_t205*my_piecewise3(_t6, 0, _t193*na));
  const double _t242 = 0.36e2*my_piecewise3(_t44, 0, (0.1e1 / 0.6e1)*_t152*_t234 + (0.1e1 / 0.36e2)*(_t157 * _t157)*_t198 + (0.1e1 / 0.36e2)*_t158*(-_t123*_t155 + _t202 + 0.9e1*my_piecewise3(_t21, 0, _t200*(0.2e1*_t10/(nb * nb) - _t153*_t93 - _t199))) + (0.1e1 / 0.36e2)*_t194*my_piecewise3(_t21, 0, _t150*_t201));
  const double _t248 = 0.6e1*_t171;
  const double _t250 = _t170*_t92;
  const double _t252 = _t116*_t168;
  const double _t253 = _t120 - _t124*_t217 + 0.6e1*my_piecewise3(_t29, 0, (0.1e1 / 0.12e2)*_t107*my_piecewise3(_t167, 0, _t105) + (0.1e1 / 0.12e2)*_t252*(_t251 + 0.3e1*my_piecewise3(_t167, 0, _t111))) + 0.6e1*my_piecewise3(_t44, 0, (0.1e1 / 0.12e2)*_t250*(_t249 + 0.3e1*my_piecewise3(_t169, 0, _t95)) + (0.1e1 / 0.12e2)*_t90*my_piecewise3(_t169, 0, _t88));
  const double _t258 = _t120 - _t124*(_t216 - 0.1e1) + 0.6e1*my_piecewise3(_t29, 0, (0.1e1 / 0.12e2)*_t107*my_piecewise3(_t167, 0, _t141) + (0.1e1 / 0.12e2)*_t252*(_t251 + 0.3e1*my_piecewise3(_t167, 0, _t143))) + 0.6e1*my_piecewise3(_t44, 0, (0.1e1 / 0.12e2)*_t250*(_t249 + 0.3e1*my_piecewise3(_t169, 0, _t154)) + (0.1e1 / 0.12e2)*_t90*my_piecewise3(_t169, 0, _t151));

  const double zk = _t68;
  const double dF_dna = _t127*(_t102*_t57 + _t118*_t42 + _t126 + 0.6e1*_t78 + 0.6e1*_t86) + _t68;
  const double dF_dnb = _t127*(0.6e1*_t137 + 0.6e1*_t140 + _t149*_t42 + _t160*_t57 + _t163) + _t68;
  const double dF_dgaa = -_t1*_t173;
  const double dF_dgab = 0;
  const double dF_dgbb = -_t1*_t177;
  const double d2F_dna2 = (0.1e1 / 0.3e1)*_t126 + 0.2e1*_t178 + 0.2e1*_t179 + _t221*(0.72e2*_t117*_t182 + 0.12e2*_t125*_t204 + _t180*_t191*gaa*(_t183*_t34 + _t184*_t185 + _t187*_t34 - _t189*_t34 + _t190) + _t203*_t57 + _t211*_t42 + _t65*(_t119*(-_t215 + _t217*_t218) + _t122*_t214 + _t203 + _t211 - _t212 - _t220*(_hc2[2]*_t220 - _t219)) + 0.36e2*_t77*(0.52588799999999991*_t180 + 0.028384460800000007*_t181/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)) + 0.96615768177777805*_t39/pow(na, 0.10e2) - 0.29926841173333341*_t41/(na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 1.0023133155555557*_t71/(na * na * na * na * na * na * na * POW_1_3(na)))) + 0.2e1*_t78 + 0.2e1*_t86;
  const double d2F_dna_dnb = (0.1e1 / 0.6e1)*_t126 + _t137 + _t140 + (0.1e1 / 0.6e1)*_t163 + _t178 + _t179 + _t221*(0.36e2*_t101*_t228 + 0.6e1*_t125*_t229 + 0.36e2*_t148*_t182 + 0.6e1*_t162*_t204 + 0.36e2*_t225*_t226*_t227*(_t59*(_t184 + _t224) - 3.7809123840000014e-8*_t79 + 9.4868029440000022e-11*_t80 + 0.00057670272000000006) + _t233*_t42 + _t235*_t57 - _t65*(_t121*_t123*_t237 + _t192*_t213*_t26 - _t233 - _t235 + _t238)) + _t222 + _t223 + _t78 + _t86;
  const double d2F_dnb2 = 0.2e1*_t137 + 0.2e1*_t140 + (0.1e1 / 0.3e1)*_t163 + _t221*(0.36e2*_t136*(-1.0023133155555557*_t130/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + 0.52588799999999991*_t239 + 0.028384460800000007*_t240/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + 0.96615768177777805*_t54/pow(nb, 0.10e2) - 0.29926841173333341*_t56/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) + 0.72e2*_t159*_t228 + 0.12e2*_t162*_t229 + _t191*_t239*gbb*(_t183*_t49 + _t185*_t224 + _t187*_t49 - _t189*_t49 + _t190) + _t241*_t42 + _t242*_t57 - _t65*(_t161*_t214 + _t236*_t237 + _t238 - _t241 - _t242)) + 0.2e1*_t222 + 0.2e1*_t223;
  const double d2F_dna_dgaa = -_t127*(_t118*_t243 + _t248*_t84*(_t185*_t246 + _t244*_t34 + _t245*_t34 - _t247*_t34 + _t81) + _t253*_t254 + 0.6e1*_t76*(0.010644172800000004*_t181/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)) + _t70 - 0.32104917333333338*_t72 + 0.32854954666666675*_t73 - 0.10723619840000004*_t74)) - _t173;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = -_t127*(_t102*_t257 + _t171*_t226*_t256*_t48*_t62 + _t176*_t253) - _t177;
  const double d2F_dnb_dgaa = -_t127*(_t149*_t243 + _t172*_t227*_t256*_t62 + _t254*_t258) - _t173;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = -_t127*(0.6e1*_t135*(_t129 - 0.32104917333333338*_t131 + 0.32854954666666675*_t132 - 0.10723619840000004*_t133 + 0.010644172800000004*_t240/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb))) + _t138*_t248*(_t185*_t255 + _t244*_t49 + _t245*_t49 - _t247*_t49 + _t81) + _t160*_t257 + _t176*_t258) - _t177;
  const double d2F_dgaa2 = -_t1*(_t171*_t260*_t37*_t62 - _t32*_t38*(-0.035224118400000011*_t164*_t39 - 0.065575120000000001*_t37 + 0.089446496000000014*_t40*_t71 + 0.0039915648000000015*_t41/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na))));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t1*_t225*_t259*_t33*_t48;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = -_t1*(_t171*_t260*_t52*_t62 - _t47*_t53*(0.089446496000000014*_t130*_t55 - 0.035224118400000011*_t174*_t54 - 0.065575120000000001*_t52 + 0.0039915648000000015*_t56/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb))));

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
