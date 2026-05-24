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
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = -_t2*(_t3 - 0.2e1*na) <= 0;
  const double _t5 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t6 = _t2*(na - nb);
  const double _t7 = _t6 + 0.1e1;
  const double _t8 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t9 = POW_1_3(0.12e2)*_t8;
  const double _t10 = -_t2*(_t3 - 0.2e1*nb) <= 0;
  const double _t11 = _t6 - 0.1e1;
  const double _t12 = -_t11;
  const double _t13 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t14 = 0.20000000000000001*_t13 + 0.1e1;
  const double _t15 = (0.1e1 / 0.2e1)*_t1;
  const double _t17 = gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t18 = 0.20000000000000001*_t17 + 0.1e1;
  const double _t20 = 0.0030000000000000001*_t13 + 0.0030000000000000001*_t17 + 0.1e1;
  const double _t21 = _t13 + _t17;
  double _hc0[6];
  f_vwn(p, _t9*my_piecewise3(_t4, _t5, (0.1e1 / (POW_1_3(_t7)))), 0.1e1, _hc0);
  double _hc1[6];
  f_vwn(p, _t9*my_piecewise3(_t10, _t5, (0.1e1 / (POW_1_3(_t12)))), 0.1e1, _hc1);
  double _hc2[6];
  f_vwn(p, POW_1_3(0.6e1)*_t8, _t6, _hc2);
  const double _t16 = my_piecewise3(_t7 <= p->zeta_threshold || _t15*_t7 <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t4, p->zeta_threshold, _t7));
  const double _t19 = my_piecewise3(_t12 <= p->zeta_threshold || -_t11*_t15 <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t10, p->zeta_threshold, _t12));

  const double zk = _t16*(0.053783999999999998*_t13/_t14 + 0.0136823 - 0.022030760000000003*(gaa * gaa)/((_t14 * _t14)*(na * na * na * na * na * POW_1_3(na))) + 0.0083157600000000019*(gaa * gaa * gaa)/((_t14 * _t14 * _t14)*pow(na, 0.8e1))) + _t19*(0.053783999999999998*_t17/_t18 + 0.0136823 - 0.022030760000000003*(gbb * gbb)/((_t18 * _t18)*(nb * nb * nb * nb * nb * POW_1_3(nb))) + 0.0083157600000000019*(gbb * gbb * gbb)/((_t18 * _t18 * _t18)*pow(nb, 0.8e1))) + (-_hc2[0] + _t16 + _t19)*(-0.836897 - (0.0051615300000000001*_t13 + 0.0051615300000000001*_t17)/_t20 + 2.5064820000000002e-5*(_t21 * _t21)/(_t20 * _t20) + 1.2352608000000002e-7*(_t21 * _t21 * _t21)/(_t20 * _t20 * _t20));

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
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t3 - 0.2e1*na;
  const double _t5 = -_t2*_t4 <= 0;
  const double _t6 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t7 = _t2*(na - nb);
  const double _t8 = _t7 + 0.1e1;
  const double _t9 = (0.1e1 / (POW_1_3(_t8)));
  const double _t10 = my_piecewise3(_t5, _t6, _t9);
  const double _t11 = (0.1e1 / (POW_1_3(_t1)));
  const double _t12 = (0.1e1 / 0.2e1)*_t11;
  const double _t13 = (0.1e1 / (M_CBRTPI));
  const double _t14 = POW_1_3(0.12e2)*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = _t3 - 0.2e1*nb;
  const double _t17 = -_t16*_t2 <= 0;
  const double _t18 = _t7 - 0.1e1;
  const double _t19 = -_t18;
  const double _t20 = my_piecewise3(_t17, _t6, (0.1e1 / (POW_1_3(_t19))));
  const double _t21 = POW_1_3(0.6e1)*_t13;
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t23 = _t22*gaa;
  const double _t24 = 0.20000000000000001*_t23 + 0.1e1;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t27 = (gaa * gaa)/(_t24 * _t24);
  const double _t28 = pow(na, -0.8e1);
  const double _t29 = (gaa * gaa * gaa)/(_t24 * _t24 * _t24);
  const double _t30 = 0.053783999999999998*_t23*_t25 - 0.022030760000000003*_t26*_t27 + 0.0083157600000000019*_t28*_t29 + 0.0136823;
  const double _t31 = (0.1e1 / 0.2e1)*_t1;
  const double _t32 = _t8 <= p->zeta_threshold || _t31*_t8 <= p->dens_threshold;
  const double _t33 = my_piecewise3(_t5, p->zeta_threshold, _t8);
  const double _t36 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t37 = _t36*gbb;
  const double _t38 = 0.20000000000000001*_t37 + 0.1e1;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t41 = (gbb * gbb)/(_t38 * _t38);
  const double _t42 = pow(nb, -0.8e1);
  const double _t43 = (gbb * gbb * gbb)/(_t38 * _t38 * _t38);
  const double _t44 = 0.053783999999999998*_t37*_t39 - 0.022030760000000003*_t40*_t41 + 0.0083157600000000019*_t42*_t43 + 0.0136823;
  const double _t45 = _t19 <= p->zeta_threshold;
  const double _t46 = _t45 || -_t18*_t31 <= p->dens_threshold;
  const double _t47 = my_piecewise3(_t17, p->zeta_threshold, _t19);
  const double _t50 = 0.0030000000000000001*_t23 + 0.0030000000000000001*_t37 + 0.1e1;
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = _t23 + _t37;
  const double _t53 = (_t52 * _t52);
  const double _t54 = (0.1e1 / (_t50 * _t50));
  const double _t55 = (_t52 * _t52 * _t52);
  const double _t56 = (0.1e1 / (_t50 * _t50 * _t50));
  const double _t57 = -_t51*(0.0051615300000000001*_t23 + 0.0051615300000000001*_t37) + 2.5064820000000002e-5*_t53*_t54 + 1.2352608000000002e-7*_t55*_t56 - 0.836897;
  const double _t61 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t62 = _t25*gaa;
  const double _t64 = 0.6e1*gaa;
  const double _t65 = _t53*_t54;
  const double _t67 = _t19*_t2;
  const double _t69 = -_t10*_t2;
  const double _t70 = _t18*_t2;
  const double _t71 = (0.1e1 / 0.3e1)*_t70;
  const double _t72 = _t11*_t14;
  const double _t76 = -_t2*_t20;
  const double _t77 = (0.1e1 / (_t19 * POW_1_3(_t19)));
  const double _t82 = (0.1e1 / 0.6e1)*_t1;
  const double _t83 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t84 = _t39*gbb;
  const double _t86 = 0.6e1*gbb;
  const double _t87 = _t2*_t8;
  double _hc0[6];
  f_vwn(p, _t10*_t15, 0.1e1, _hc0);
  double _hc1[6];
  f_vwn(p, _t15*_t20, 0.1e1, _hc1);
  double _hc2[6];
  f_vwn(p, _t12*_t21, _t7, _hc2);
  const double _t34 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t35 = my_piecewise3(_t32, 0, _t33*_t34);
  const double _t48 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t49 = my_piecewise3(_t46, 0, _t47*_t48);
  const double _t58 = -_hc2[0];
  const double _t59 = _t35 + _t49 + _t58;
  const double _t60 = _t30*_t35 + _t44*_t49 + _t57*_t59;
  const double _t63 = _t25*_t35;
  const double _t66 = _t51*_t59*(-_t51*(0.00017497128000000002*_t23 + 0.00017497128000000002*_t37) + 2.9646259200000004e-9*_t55*_t56 - 5.871715200000001e-7*_t65 + 0.01376408);
  const double _t68 = 0.6e1*_hc0[0];
  const double _t73 = _hc0[3]*_t33*_t72;
  const double _t74 = 0.6e1*my_piecewise3(_t32, 0, (0.1e1 / 0.12e2)*_t68*my_piecewise3(_t5, 0, _t67) + (0.1e1 / 0.12e2)*_t73*(_t69 + 0.3e1*my_piecewise3(_t5, 0, _t71/(_t8 * POW_1_3(_t8)))));
  const double _t75 = 0.6e1*_hc1[0];
  const double _t78 = _hc1[3]*_t47*_t72;
  const double _t79 = 0.6e1*my_piecewise3(_t46, 0, (0.1e1 / 0.12e2)*_t75*my_piecewise3(_t17, 0, _t70) + (0.1e1 / 0.12e2)*_t78*(_t76 + 0.3e1*my_piecewise3(_t17, 0, -_t71*_t77)));
  const double _t80 = _hc2[3]*_t21/(_t1 * POW_1_3(_t1));
  const double _t81 = 0.6e1*_hc2[1];
  const double _t85 = _t39*_t49;
  const double _t88 = 0.6e1*my_piecewise3(_t32, 0, (0.1e1 / 0.12e2)*_t68*my_piecewise3(_t5, 0, -_t87) + (0.1e1 / 0.12e2)*_t73*(_t69 + 0.3e1*my_piecewise3(_t5, 0, (0.1e1 / 0.3e1)*_t2*_t9)));
  const double _t89 = 0.6e1*my_piecewise3(_t46, 0, (0.1e1 / 0.12e2)*_t75*my_piecewise3(_t17, 0, _t87) + (0.1e1 / 0.12e2)*_t78*(_t76 + 0.3e1*my_piecewise3(_t17, 0, -0.1e1 / 0.3e1*_t77*_t87)));
  const double _t90 = _t51*(_t58 + my_piecewise3(_t32, 0, _t34*my_piecewise3(-_t2*_t4 <= 0, p->zeta_threshold, _t8)) + my_piecewise3(_t45 || _t19*_t31 <= p->dens_threshold, 0, _t48*my_piecewise3(-_t16*_t2 <= 0, p->zeta_threshold, _t19)))*(-_t51*(6.5614230000000001e-5*_t23 + 6.5614230000000001e-5*_t37) + 1.1117347200000002e-9*_t55*_t56 - 2.2018932000000009e-7*_t65 + 0.0051615300000000001);

  const double zk = _t60;
  const double dF_dna = _t60 + _t82*(_t30*_t74 + _t44*_t79 + _t57*(-_t67*_t81 + _t74 + _t79 + _t80) + _t61*_t64*_t66 + _t63*_t64*(-0.090025557333333353*_t27/pow(na, 0.9e1) + 0.013305216000000003*_t29/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.143424*_t61 + 0.14618218666666669*_t62/(na * na * na * na * na * na * POW_1_3(na))));
  const double dF_dnb = _t60 + _t82*(_t30*_t88 + _t44*_t89 + _t57*(_t80 + _t81*_t87 + _t88 + _t89) + _t66*_t83*_t86 + _t85*_t86*(-0.090025557333333353*_t41/pow(nb, 0.9e1) + 0.013305216000000003*_t43/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.143424*_t83 + 0.14618218666666669*_t84/(nb * nb * nb * nb * nb * nb * POW_1_3(nb))));
  const double dF_dgaa = -_t1*(_t22*_t90 + _t63*(-0.053783999999999998*_t22 + 0.054818320000000004*_t26*_t62 - 0.033759584000000009*_t27*_t28 + 0.0049894560000000015*_t29/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na))));
  const double dF_dgab = 0;
  const double dF_dgbb = -_t1*(_t36*_t90 + _t85*(-0.053783999999999998*_t36 + 0.054818320000000004*_t40*_t84 - 0.033759584000000009*_t41*_t42 + 0.0049894560000000015*_t43/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))));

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
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t3 - 0.2e1*na;
  const double _t5 = -_t2*_t4 <= 0;
  const double _t6 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t7 = na - nb;
  const double _t8 = _t2*_t7;
  const double _t9 = _t8 + 0.1e1;
  const double _t10 = (0.1e1 / (POW_1_3(_t9)));
  const double _t11 = my_piecewise3(_t5, _t6, _t10);
  const double _t12 = (0.1e1 / (POW_1_3(_t1)));
  const double _t13 = (0.1e1 / 0.2e1)*_t12;
  const double _t14 = (0.1e1 / (M_CBRTPI));
  const double _t15 = POW_1_3(0.12e2)*_t14;
  const double _t16 = _t13*_t15;
  const double _t17 = _t3 - 0.2e1*nb;
  const double _t18 = -_t17*_t2 <= 0;
  const double _t19 = _t8 - 0.1e1;
  const double _t20 = -_t19;
  const double _t21 = (0.1e1 / (POW_1_3(_t20)));
  const double _t22 = my_piecewise3(_t18, _t6, _t21);
  const double _t23 = POW_1_3(0.6e1)*_t14;
  const double _t24 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = _t24*gaa;
  const double _t26 = 0.20000000000000001*_t25 + 0.1e1;
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t29 = (0.1e1 / (_t26 * _t26));
  const double _t30 = _t29*(gaa * gaa);
  const double _t31 = pow(na, -0.8e1);
  const double _t32 = (gaa * gaa * gaa)/(_t26 * _t26 * _t26);
  const double _t33 = 0.053783999999999998*_t25*_t27 - 0.022030760000000003*_t28*_t30 + 0.0083157600000000019*_t31*_t32 + 0.0136823;
  const double _t34 = (0.1e1 / 0.2e1)*_t1;
  const double _t35 = _t9 <= p->zeta_threshold || _t34*_t9 <= p->dens_threshold;
  const double _t36 = my_piecewise3(_t5, p->zeta_threshold, _t9);
  const double _t39 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t40 = _t39*gbb;
  const double _t41 = 0.20000000000000001*_t40 + 0.1e1;
  const double _t42 = (0.1e1 / (_t41));
  const double _t43 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t44 = (0.1e1 / (_t41 * _t41));
  const double _t45 = _t44*(gbb * gbb);
  const double _t46 = pow(nb, -0.8e1);
  const double _t47 = (gbb * gbb * gbb)/(_t41 * _t41 * _t41);
  const double _t48 = 0.053783999999999998*_t40*_t42 - 0.022030760000000003*_t43*_t45 + 0.0083157600000000019*_t46*_t47 + 0.0136823;
  const double _t49 = _t20 <= p->zeta_threshold;
  const double _t50 = _t49 || -_t19*_t34 <= p->dens_threshold;
  const double _t51 = my_piecewise3(_t18, p->zeta_threshold, _t20);
  const double _t54 = 0.0030000000000000001*_t25 + 0.0030000000000000001*_t40 + 0.1e1;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = _t25 + _t40;
  const double _t57 = (_t56 * _t56);
  const double _t58 = (0.1e1 / (_t54 * _t54));
  const double _t59 = (_t56 * _t56 * _t56);
  const double _t60 = (0.1e1 / (_t54 * _t54 * _t54));
  const double _t61 = -_t55*(0.0051615300000000001*_t25 + 0.0051615300000000001*_t40) + 2.5064820000000002e-5*_t57*_t58 + 1.2352608000000002e-7*_t59*_t60 - 0.836897;
  const double _t65 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t66 = 0.143424*_t65;
  const double _t67 = _t27*gaa;
  const double _t68 = _t67/(na * na * na * na * na * na * POW_1_3(na));
  const double _t69 = _t30/pow(na, 0.9e1);
  const double _t70 = _t32/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t71 = -_t66 + 0.14618218666666669*_t68 - 0.090025557333333353*_t69 + 0.013305216000000003*_t70;
  const double _t75 = _t57*_t58;
  const double _t76 = _t59*_t60;
  const double _t77 = _t55*(0.00017497128000000002*_t25 + 0.00017497128000000002*_t40) + 5.871715200000001e-7*_t75 - 2.9646259200000004e-9*_t76 - 0.01376408;
  const double _t78 = -_t77;
  const double _t80 = _t55*_t65;
  const double _t81 = _t80*gaa;
  const double _t83 = _t2*_t20;
  const double _t84 = my_piecewise3(_t5, 0, _t83);
  const double _t86 = -_t11*_t2;
  const double _t87 = (0.1e1 / (_t9 * POW_1_3(_t9)));
  const double _t88 = _t19*_t2;
  const double _t89 = (0.1e1 / 0.3e1)*_t88;
  const double _t90 = _t87*_t89;
  const double _t91 = my_piecewise3(_t5, 0, _t90);
  const double _t92 = 0.3e1*_t91;
  const double _t93 = _t86 + _t92;
  const double _t94 = _t36*_t93;
  const double _t95 = _t12*_t15;
  const double _t99 = my_piecewise3(_t18, 0, _t88);
  const double _t102 = -_t2*_t22;
  const double _t103 = (0.1e1 / (_t20 * POW_1_3(_t20)));
  const double _t104 = my_piecewise3(_t18, 0, -_t103*_t89);
  const double _t105 = 0.3e1*_t104;
  const double _t106 = _t102 + _t105;
  const double _t107 = _t106*_t51;
  const double _t110 = _t23/(_t1 * POW_1_3(_t1));
  const double _t115 = (0.1e1 / 0.6e1)*_t1;
  const double _t116 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t117 = 0.143424*_t116;
  const double _t118 = _t42*gbb;
  const double _t119 = _t118/(nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t120 = _t45/pow(nb, 0.9e1);
  const double _t121 = _t47/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t122 = -_t117 + 0.14618218666666669*_t119 - 0.090025557333333353*_t120 + 0.013305216000000003*_t121;
  const double _t126 = _t116*_t55;
  const double _t127 = _t126*gbb;
  const double _t129 = _t2*_t9;
  const double _t130 = -_t129;
  const double _t131 = my_piecewise3(_t5, 0, _t130);
  const double _t132 = (0.1e1 / 0.3e1)*_t2;
  const double _t133 = _t10*_t132;
  const double _t134 = my_piecewise3(_t5, 0, _t133);
  const double _t135 = 0.3e1*_t134;
  const double _t136 = _t135 + _t86;
  const double _t140 = my_piecewise3(_t18, 0, _t129);
  const double _t141 = -0.1e1 / 0.3e1*_t103*_t129;
  const double _t142 = my_piecewise3(_t18, 0, _t141);
  const double _t143 = 0.3e1*_t142;
  const double _t144 = _t102 + _t143;
  const double _t150 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t151 = 0.0049894560000000015*_t150*_t32 - 0.053783999999999998*_t24 + 0.054818320000000004*_t28*_t67 - 0.033759584000000009*_t30*_t31;
  const double _t152 = _t55*(-_t55*(6.5614230000000001e-5*_t25 + 6.5614230000000001e-5*_t40) + 1.1117347200000002e-9*_t59*_t60 - 2.2018932000000009e-7*_t75 + 0.0051615300000000001);
  const double _t153 = -_t2*_t4 <= 0;
  const double _t154 = my_piecewise3(_t153, p->zeta_threshold, _t9);
  const double _t155 = _t49 || _t20*_t34 <= p->dens_threshold;
  const double _t156 = -_t17*_t2 <= 0;
  const double _t157 = my_piecewise3(_t156, p->zeta_threshold, _t20);
  const double _t161 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t162 = 0.054818320000000004*_t118*_t43 + 0.0049894560000000015*_t161*_t47 - 0.053783999999999998*_t39 - 0.033759584000000009*_t45*_t46;
  const double _t163 = _t152*_t39;
  const double _t167 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t168 = (gaa * gaa * gaa * gaa)/(_t26 * _t26 * _t26 * _t26);
  const double _t169 = _t67*_t71;
  const double _t170 = 0.00057670272000000006*_t55;
  const double _t171 = 3.3204096000000052e-7*_t25;
  const double _t172 = _t56*_t58;
  const double _t173 = _t59/(_t54 * _t54 * _t54 * _t54);
  const double _t174 = 9.4868029440000022e-11*_t173;
  const double _t175 = _t57*_t60;
  const double _t176 = 3.7809123840000014e-8*_t175;
  const double _t177 = _t55*(0.00064156135999999999*_t25 + 0.00064156135999999999*_t40) + 2.1529622400000002e-6*_t75 - 1.0870295040000001e-8*_t76 - 0.050468293333333331;
  const double _t179 = _t78*_t81;
  const double _t180 = (0.1e1 / (_t1 * _t1));
  const double _t181 = 0.2e1*_t19;
  const double _t183 = POW_1_3(0.18e2)/((M_CBRTPI * M_CBRTPI)*(POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t187 = 0.4e1*_t180;
  const double _t188 = _t11*_t187;
  const double _t189 = 0.6e1*_t2;
  const double _t190 = (0.2e1 / 0.9e1)*_t180;
  const double _t191 = _t190*_t87;
  const double _t193 = 0.2e1*_t180;
  const double _t198 = _t187*_t22;
  const double _t199 = (0.1e1 / (_t20));
  const double _t200 = _t181*_t199;
  const double _t201 = _t103*_t190;
  const double _t207 = -_t2*_t7;
  const double _t208 = _t189*(_t207 + 0.1e1);
  const double _t210 = 0.6e1*_t83;
  const double _t211 = (0.1e1 / 0.36e2)*_t1;
  const double _t214 = 3.3204096000000052e-7*_t40;
  const double _t216 = _t65*gaa;
  const double _t217 = _t116*gbb;
  const double _t218 = _t118*_t122;
  const double _t219 = _t127*_t78;
  const double _t220 = _t7/(_t1 * _t1 * _t1);
  const double _t221 = 0.2e1*_t220;
  const double _t226 = 0.6e1*_t129;
  const double _t229 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t230 = (gbb * gbb * gbb * gbb)/(_t41 * _t41 * _t41 * _t41);
  const double _t231 = _t193*_t9;
  const double _t234 = _t151*_t27;
  const double _t235 = 0.00021626352000000002*_t55;
  const double _t236 = 3.5575511040000007e-11*_t173;
  const double _t237 = 1.2451536000000019e-7*_t25;
  const double _t238 = 1.4178421440000004e-8*_t175;
  const double _t240 = -_t2*my_piecewise3(_t156, _t6, _t21);
  const double _t242 = -_t2*my_piecewise3(_t153, _t6, _t10);
  const double _t245 = _t152*_t24;
  const double _t246 = 1.2451536000000019e-7*_t40;
  const double _t247 = 0.6e1*_t55*(_t237 + _t246) - 8.5070528640000032e-8*_t75 + 2.1345306624000004e-10*_t76 + 0.0012975811200000001;
  const double _t248 = _t162*_t42;
  const double _t250 = _t55*(4.6693260000000175e-8*_t25 + 4.6693260000000175e-8*_t40) - 5.316908040000002e-9*_t57*_t58 + 1.3340816640000003e-11*_t76 + 8.1098820000000005e-5;
  const double _t251 = -_t250;
  double _hc0[6];
  f_vwn(p, _t11*_t16, 0.1e1, _hc0);
  double _hc1[6];
  f_vwn(p, _t16*_t22, 0.1e1, _hc1);
  double _hc2[6];
  f_vwn(p, _t13*_t23, _t8, _hc2);
  const double _t37 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t38 = my_piecewise3(_t35, 0, _t36*_t37);
  const double _t52 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t53 = my_piecewise3(_t50, 0, _t51*_t52);
  const double _t62 = -_hc2[0];
  const double _t63 = _t38 + _t53 + _t62;
  const double _t64 = _t33*_t38 + _t48*_t53 + _t61*_t63;
  const double _t72 = _t27*_t38;
  const double _t73 = _t72*gaa;
  const double _t74 = _t71*_t73;
  const double _t79 = _t63*_t78;
  const double _t82 = _t79*_t81;
  const double _t85 = 0.6e1*_hc0[0];
  const double _t96 = _hc0[3]*_t95;
  const double _t97 = my_piecewise3(_t35, 0, (0.1e1 / 0.12e2)*_t84*_t85 + (0.1e1 / 0.12e2)*_t94*_t96);
  const double _t98 = 0.6e1*_t97;
  const double _t100 = 0.6e1*_hc1[0];
  const double _t101 = _hc1[3]*_t95;
  const double _t108 = my_piecewise3(_t50, 0, (0.1e1 / 0.12e2)*_t100*_t99 + (0.1e1 / 0.12e2)*_t101*_t107);
  const double _t109 = 0.6e1*_t108;
  const double _t111 = _hc2[3]*_t110;
  const double _t112 = 0.6e1*_hc2[1];
  const double _t113 = _t109 + _t111 - _t112*_t83 + _t98;
  const double _t114 = _t113*_t61;
  const double _t123 = _t42*_t53;
  const double _t124 = _t123*gbb;
  const double _t125 = _t122*_t124;
  const double _t128 = _t127*_t79;
  const double _t137 = _t36*_t96;
  const double _t138 = my_piecewise3(_t35, 0, (0.1e1 / 0.12e2)*_t131*_t85 + (0.1e1 / 0.12e2)*_t136*_t137);
  const double _t139 = 0.6e1*_t138;
  const double _t145 = _t101*_t51;
  const double _t146 = my_piecewise3(_t50, 0, (0.1e1 / 0.12e2)*_t100*_t140 + (0.1e1 / 0.12e2)*_t144*_t145);
  const double _t147 = 0.6e1*_t146;
  const double _t148 = _t111 + _t112*_t129 + _t139 + _t147;
  const double _t149 = _t148*_t61;
  const double _t158 = _t62 + my_piecewise3(_t155, 0, _t157*_t52) + my_piecewise3(_t35, 0, _t154*_t37);
  const double _t159 = _t158*_t24;
  const double _t160 = _t151*_t72 + _t152*_t159;
  const double _t164 = _t123*_t162 + _t158*_t163;
  const double _t165 = _t33*_t97;
  const double _t166 = _t108*_t48;
  const double _t178 = 0.36e2*_t55*_t63;
  const double _t182 = 0.18e2*_hc0[0];
  const double _t184 = _hc0[5]*_t183;
  const double _t185 = _t184*_t36;
  const double _t186 = _t84*_t96;
  const double _t192 = 0.36e2*my_piecewise3(_t35, 0, (0.1e1 / 0.36e2)*_t137*(_t188 - _t189*_t91 + 0.9e1*my_piecewise3(_t5, 0, _t19*_t191*(_t181/_t9 - 0.3e1))) + (0.1e1 / 0.36e2)*_t182*my_piecewise3(_t5, 0, _t180*_t181) + (0.1e1 / 0.36e2)*_t185*(_t93 * _t93) + (0.1e1 / 0.6e1)*_t186*_t93);
  const double _t194 = 0.18e2*_hc1[0];
  const double _t195 = _hc1[5]*_t183;
  const double _t196 = _t195*_t51;
  const double _t197 = _t101*_t99;
  const double _t202 = 0.36e2*my_piecewise3(_t50, 0, (0.1e1 / 0.36e2)*(_t106 * _t106)*_t196 + (0.1e1 / 0.6e1)*_t106*_t197 + (0.1e1 / 0.36e2)*_t145*(-_t104*_t189 + _t198 + 0.9e1*my_piecewise3(_t18, 0, _t19*_t201*(_t200 + 0.3e1))) + (0.1e1 / 0.36e2)*_t194*my_piecewise3(_t18, 0, _t193*_t20));
  const double _t203 = 0.8e1*_hc2[3]*_t23/(_t1 * _t1 * POW_1_3(_t1));
  const double _t204 = 0.72e2*_hc2[1];
  const double _t205 = _t180*_t204;
  const double _t206 = _hc2[5]*_t110;
  const double _t209 = _hc2[4]*_t110;
  const double _t212 = _t138*_t33;
  const double _t213 = _t146*_t48;
  const double _t215 = _t58*_t63;
  const double _t222 = _t131*_t96;
  const double _t223 = 0.36e2*my_piecewise3(_t35, 0, (0.1e1 / 0.36e2)*_t136*_t184*_t94 + (0.1e1 / 0.12e2)*_t136*_t186 + (0.1e1 / 0.36e2)*_t137*(-_t135*_t2 + _t188 - _t2*_t92 + 0.9e1*my_piecewise3(_t5, 0, _t191*(-_t8 - 0.2e1))) + (0.1e1 / 0.36e2)*_t182*my_piecewise3(_t5, 0, _t221) + (0.1e1 / 0.12e2)*_t222*_t93);
  const double _t224 = _t101*_t140;
  const double _t225 = 0.36e2*my_piecewise3(_t50, 0, (0.1e1 / 0.12e2)*_t106*_t224 + (0.1e1 / 0.36e2)*_t107*_t144*_t195 + (0.1e1 / 0.12e2)*_t144*_t197 + (0.1e1 / 0.36e2)*_t145*(-_t105*_t2 - _t143*_t2 + _t198 + 0.9e1*my_piecewise3(_t18, 0, _t201*(_t200*_t9 + 0.3e1*_t8))) + (0.1e1 / 0.36e2)*_t194*my_piecewise3(_t18, 0, -_t221));
  const double _t227 = _hc2[2]*_t226 + _t209;
  const double _t228 = _t110*(_hc2[4]*_t226 + _t206) + _t203;
  const double _t232 = 0.36e2*my_piecewise3(_t35, 0, (0.1e1 / 0.36e2)*(_t136 * _t136)*_t185 + (0.1e1 / 0.6e1)*_t136*_t222 + (0.1e1 / 0.36e2)*_t137*(-_t134*_t189 + _t188 + 0.9e1*my_piecewise3(_t5, 0, -_t10*_t190)) + (0.1e1 / 0.36e2)*_t182*my_piecewise3(_t5, 0, _t231));
  const double _t233 = 0.36e2*my_piecewise3(_t50, 0, (0.1e1 / 0.36e2)*(_t144 * _t144)*_t196 + (0.1e1 / 0.6e1)*_t144*_t224 + (0.1e1 / 0.36e2)*_t145*(-_t142*_t189 + _t198 + 0.9e1*my_piecewise3(_t18, 0, _t201*_t9*(0.2e1*_t199*_t9 + 0.3e1))) + (0.1e1 / 0.36e2)*_t194*my_piecewise3(_t18, 0, -_t231));
  const double _t239 = 0.6e1*_t158;
  const double _t241 = _t101*_t157;
  const double _t243 = _t154*_t96;
  const double _t244 = -_hc2[1]*_t208 + _t111 + 0.6e1*my_piecewise3(_t155, 0, (0.1e1 / 0.12e2)*_t100*my_piecewise3(_t156, 0, _t88) + (0.1e1 / 0.12e2)*_t241*(_t240 + 0.3e1*my_piecewise3(_t156, 0, _t132*_t21))) + 0.6e1*my_piecewise3(_t35, 0, (0.1e1 / 0.12e2)*_t243*(_t242 + 0.3e1*my_piecewise3(_t153, 0, _t90)) + (0.1e1 / 0.12e2)*_t85*my_piecewise3(_t153, 0, _t83));
  const double _t249 = -_hc2[1]*_t189*(_t207 - 0.1e1) + _t111 + 0.6e1*my_piecewise3(_t155, 0, (0.1e1 / 0.12e2)*_t100*my_piecewise3(_t156, 0, _t129) + (0.1e1 / 0.12e2)*_t241*(_t240 + 0.3e1*my_piecewise3(_t156, 0, _t141))) + 0.6e1*my_piecewise3(_t35, 0, (0.1e1 / 0.12e2)*_t243*(_t242 + 0.3e1*my_piecewise3(_t153, 0, _t133)) + (0.1e1 / 0.12e2)*_t85*my_piecewise3(_t153, 0, _t130));

  const double zk = _t64;
  const double dF_dna = _t115*(_t109*_t48 + _t114 + _t33*_t98 + 0.6e1*_t74 + 0.6e1*_t82) + _t64;
  const double dF_dnb = _t115*(0.6e1*_t125 + 0.6e1*_t128 + _t139*_t33 + _t147*_t48 + _t149) + _t64;
  const double dF_dgaa = -_t1*_t160;
  const double dF_dgab = 0;
  const double dF_dgbb = -_t1*_t164;
  const double d2F_dna2 = (0.1e1 / 0.3e1)*_t114 + 0.2e1*_t165 + 0.2e1*_t166 + _t211*(0.12e2*_t113*_t179 + _t167*_t178*gaa*(_t170*_t25 + _t171*_t172 + _t174*_t25 - _t176*_t25 + _t177) + 0.72e2*_t169*_t97 + _t192*_t33 + _t202*_t48 + _t61*(_t110*(_hc2[4]*_t208 - _t206) + _t192 + _t20*_t205 + _t202 - _t203 - _t210*(_hc2[2]*_t210 - _t209)) + 0.36e2*_t73*(0.52588799999999991*_t167 + 0.028384460800000007*_t168/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)) + 0.96615768177777805*_t30/pow(na, 0.10e2) - 0.29926841173333341*_t32/(na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 1.0023133155555557*_t67/(na * na * na * na * na * na * na * POW_1_3(na)))) + 0.2e1*_t74 + 0.2e1*_t82;
  const double d2F_dna_dnb = (0.1e1 / 0.6e1)*_t114 + _t125 + _t128 + (0.1e1 / 0.6e1)*_t149 + _t165 + _t166 + _t211*(0.36e2*_t108*_t218 + 0.6e1*_t113*_t219 + 0.36e2*_t138*_t169 + 0.6e1*_t148*_t179 + 0.36e2*_t215*_t216*_t217*(_t55*(_t171 + _t214) - 3.7809123840000014e-8*_t75 + 9.4868029440000022e-11*_t76 + 0.00057670272000000006) + _t223*_t33 + _t225*_t48 - _t61*(_t204*_t220 - _t223 - _t225 + 0.6e1*_t227*_t88 + _t228)) + _t212 + _t213 + _t74 + _t82;
  const double d2F_dnb2 = 0.2e1*_t125 + 0.2e1*_t128 + (0.1e1 / 0.3e1)*_t149 + _t211*(0.36e2*_t124*(-1.0023133155555557*_t118/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + 0.52588799999999991*_t229 + 0.028384460800000007*_t230/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + 0.96615768177777805*_t45/pow(nb, 0.10e2) - 0.29926841173333341*_t47/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) + 0.72e2*_t146*_t218 + 0.12e2*_t148*_t219 + _t178*_t229*gbb*(_t170*_t40 + _t172*_t214 + _t174*_t40 - _t176*_t40 + _t177) + _t232*_t33 + _t233*_t48 - _t61*(_t205*_t9 + _t226*_t227 + _t228 - _t232 - _t233)) + 0.2e1*_t212 + 0.2e1*_t213;
  const double d2F_dna_dgaa = -_t115*(_t234*_t98 + _t239*_t80*(_t172*_t237 + _t235*_t25 + _t236*_t25 - _t238*_t25 + _t77) + _t244*_t245 + 0.6e1*_t72*(0.010644172800000004*_t168/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)) + _t66 - 0.32104917333333338*_t68 + 0.32854954666666675*_t69 - 0.10723619840000004*_t70)) - _t160;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = -_t115*(_t109*_t248 + _t158*_t216*_t247*_t39*_t58 + _t163*_t244) - _t164;
  const double d2F_dnb_dgaa = -_t115*(_t139*_t234 + _t159*_t217*_t247*_t58 + _t245*_t249) - _t160;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = -_t115*(0.6e1*_t123*(_t117 - 0.32104917333333338*_t119 + 0.32854954666666675*_t120 - 0.10723619840000004*_t121 + 0.010644172800000004*_t230/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb))) + _t126*_t239*(_t172*_t246 + _t235*_t40 + _t236*_t40 - _t238*_t40 + _t77) + _t147*_t248 + _t163*_t249) - _t164;
  const double d2F_dgaa2 = -_t1*(_t158*_t251*_t28*_t58 - _t29*_t38*(-0.035224118400000011*_t150*_t30 - 0.065575120000000001*_t28 + 0.089446496000000014*_t31*_t67 + 0.0039915648000000015*_t32/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na))));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t1*_t215*_t24*_t250*_t39;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = -_t1*(_t158*_t251*_t43*_t58 - _t44*_t53*(0.089446496000000014*_t118*_t46 - 0.035224118400000011*_t161*_t45 - 0.065575120000000001*_t43 + 0.0039915648000000015*_t47/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb))));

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
