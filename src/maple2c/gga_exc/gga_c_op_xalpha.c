/*
  Generated from python/gga_exc/gga_c_op_xalpha.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_op_xalpha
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

static inline void op_enhancement(const xc_func_type *p, double xs, double *out) {

  const double f = 0.1e1;
  const double df_dxs = 0;
  const double d2f_dxs2 = 0;

  out[0] = f;
  out[1] = df_dxs;
  out[2] = d2f_dxs2;
}

static inline void op_beta(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {
  double _hc0[3];
  z_thr(p, z, _hc0);
  double _hc1[3];
  op_enhancement(p, 0, _hc1);
  double _hc2[3];
  z_thr(p, -z, _hc2);
  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = (0.3e1 / 0.8e1)*_t1/M_PI;
  const double _t3 = -_t2*(z - 0.1e1) <= p->dens_threshold;
  const double _t4 = _hc2[0] + 0.1e1;
  const double _t5 = (0.1e1 / (POW_1_3(_t1*_t4)));
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*M_CBRTPI/(M_CBRT3*_hc1[0]);
  const double _t7 = (0.2e1 / 0.9e1)*_t6;
  const double _t8 = _t5*_t7;
  const double _t9 = _t2*(z + 0.1e1) <= p->dens_threshold;
  const double _t10 = _hc0[0] + 0.1e1;
  const double _t11 = (0.1e1 / (POW_1_3(_t1*_t10)));
  const double _t12 = _t11*_t7;
  const double _t13 = my_piecewise3(_t3, 0, _t8) + my_piecewise3(_t9, 0, _t12);
  const double _t14 = _t13 == 0;
  const double _t15 = my_piecewise3(_t14, DBL_EPSILON, _t13);
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = (0.1e1 / (_t15 * _t15));
  const double _t18 = my_piecewise3(_t3, 0, 0);
  const double _t19 = my_piecewise3(_t14, 0, _t18);
  const double _t20 = _t17*_t19;
  const double _t21 = 5.1307999999999998*_t16;
  const double _t22 = my_piecewise3(_t9, 0, 0);
  const double _t23 = my_piecewise3(_t14, 0, _t22);
  const double _t24 = _t17*_t23;
  const double _t25 = (0.2e1 / 0.27e2)*_t6;
  const double _t26 = (0.1e1 / (_t4));
  const double _t27 = _t26*_t5;
  const double _t28 = _hc2[1]*_t25*_t27;
  const double _t29 = (0.1e1 / (_t10));
  const double _t30 = _t11*_t29;
  const double _t31 = _hc0[1]*_t25*_t30;
  const double _t32 = my_piecewise3(_t14, 0, my_piecewise3(_t3, 0, _t28) + my_piecewise3(_t9, 0, -_t31));
  const double _t33 = 2.5653999999999999*_t17;
  const double _t34 = _t21*_t32;
  const double _t35 = _t34 - 2.5653999999999999;
  const double _t36 = (0.2e1 / 0.81e2)*_t6;
  const double _t37 = (0.1e1 / (rs));
  const double _t38 = my_piecewise3(_t14, 0, my_piecewise3(_t3, 0, _t37*_t8) + my_piecewise3(_t9, 0, _t12*_t37));
  const double _t39 = _t21*_t38 - 2.5653999999999999;

  const double f = 2.5653999999999999*_t16;
  const double df_dxs1 = -2.5653999999999999*_t20;
  const double d2f_dxs12 = _t20*(_t19*_t21 - 2.5653999999999999);
  const double df_dxs0 = -2.5653999999999999*_t24;
  const double d2f_dxs0_dxs1 = _t17*(5.1307999999999998*_t16*_t19*_t23 - 2.5653999999999999*my_piecewise3(_t14, 0, 0));
  const double d2f_dxs02 = _t24*(_t21*_t23 - 2.5653999999999999);
  const double df_dz = -_t32*_t33;
  const double d2f_dz_dxs1 = _t20*_t35;
  const double d2f_dz_dxs0 = _t24*_t35;
  const double d2f_dz2 = _t17*(_t21*(_t32 * _t32) - 2.5653999999999999*my_piecewise3(_t14, 0, my_piecewise3(_t3, 0, _t27*_t36*(0.4e1*((_hc2[1]) * (_hc2[1]))*_t26 - 0.3e1*_hc2[2])) + my_piecewise3(_t9, 0, _t30*_t36*(0.4e1*((_hc0[1]) * (_hc0[1]))*_t29 - 0.3e1*_hc0[2]))));
  const double df_drs = -_t33*_t38;
  const double d2f_drs_dxs1 = _t20*_t39;
  const double d2f_drs_dxs0 = _t24*_t39;
  const double d2f_drs_dz = _t17*(_t34*_t38 - 2.5653999999999999*my_piecewise3(_t14, 0, my_piecewise3(_t3, 0, _t28*_t37) + my_piecewise3(_t9, 0, -_t31*_t37)));
  const double d2f_drs2 = _t17*(5.1307999999999998*_t16*(_t38 * _t38) - 2.5653999999999999*my_piecewise3(_t14, 0, _t18 + _t22));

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

static inline void op_f_s(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  double _hc0[15];
  op_beta(p, rs, z, xs0, xs1, _hc0);
  const double _t1 = 0.1e1/(M_PI*(rs * rs * rs));
  const double _t2 = (z * z) - 0.1e1;
  const double _t3 = ((_hc0[0]) * (_hc0[0]));
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = 1.5214000000000001*_hc0[0] + 0.57640000000000002;
  const double _t6 = 1.1284000000000001*_hc0[0] + _t3 + 0.31830000000000003;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = 0.1875*_t5*_t7;
  const double _t9 = _t4*_t8;
  const double _t10 = _t2*_t9;
  const double _t11 = (0.1e1 / ((_hc0[0])));
  const double _t12 = 3.3852000000000002*_hc0[0] + 0.4e1*_t3 + 0.63660000000000005;
  const double _t13 = _t11*_t12;
  const double _t14 = _t13*_t8;
  const double _t15 = _t1*_t4*_t7;
  const double _t16 = _t15*_t2;
  const double _t17 = _t16*(0.28526250000000003 - _t14);
  const double _t18 = ((_hc0[1]) * (_hc0[1]));
  const double _t19 = _t13*_t7;
  const double _t20 = 0.57052500000000006*_t19;
  const double _t21 = (0.1e1 / (_t6 * _t6));
  const double _t22 = 6.7704000000000004*_hc0[0];
  const double _t23 = _t22 + 0.8e1*_t3 + 1.2732000000000001;
  const double _t24 = 0.1875*_t12*_t21*_t23*_t4*_t5;
  const double _t25 = 0.63660000000000005*_hc0[0];
  const double _t26 = 3.3852000000000002*_t3;
  const double _t27 = 0.4e1*((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t28 = 0.12e2*_t3;
  const double _t29 = _hc0[1]*_hc0[3];
  const double _t30 = 0.63660000000000005*_hc0[1];
  const double _t31 = ((_hc0[3]) * (_hc0[3]));
  const double _t32 = _t5*z;
  const double _t33 = 0.375*_t32;
  const double _t34 = 0.28526250000000003*_t2;
  const double _t35 = _hc0[6]*_t2;
  const double _t36 = 0.57052500000000006*z;
  const double _t37 = _t19*_t33;
  const double _t38 = _hc0[1]*_hc0[6];
  const double _t39 = _t2*_t20;
  const double _t40 = _t2*_t24;
  const double _t41 = _hc0[3]*_hc0[6];
  const double _t42 = 0.63660000000000005*_hc0[3];
  const double _t43 = ((_hc0[6]) * (_hc0[6]));
  const double _t44 = (0.1e1 / (rs));
  const double _t45 = 0.85578750000000003*_t44;
  const double _t46 = _hc0[1]*_hc0[10];
  const double _t47 = _hc0[10]*_hc0[3];
  const double _t48 = _t19*_t5;
  const double _t49 = _hc0[10]*_hc0[6];
  const double _t50 = _hc0[10]*_t44;
  const double _t51 = ((_hc0[10]) * (_hc0[10]));

  const double f = _t1*_t10;
  const double df_dxs1 = _hc0[1]*_t17;
  const double d2f_dxs12 = _t16*(0.28526250000000003*_hc0[2] - _t18*_t20 + _t18*_t24 - _t9*(_hc0[2]*_t25 + _hc0[2]*_t26 + _hc0[2]*_t27 + _t18*_t22 + _t18*_t28 + 0.63660000000000005*_t18));
  const double df_dxs0 = _hc0[3]*_t17;
  const double d2f_dxs0_dxs1 = _t16*(0.28526250000000003*_hc0[4] - _t20*_t29 + _t24*_t29 - _t9*(_hc0[3]*_t30 + _hc0[4]*_t25 + _hc0[4]*_t26 + _hc0[4]*_t27 + _t22*_t29 + _t28*_t29));
  const double d2f_dxs02 = _t16*(0.28526250000000003*_hc0[5] - _t20*_t31 + _t24*_t31 - _t9*(_hc0[5]*_t25 + _hc0[5]*_t26 + _hc0[5]*_t27 + _t22*_t31 + _t28*_t31 + 0.63660000000000005*_t31));
  const double df_dxt = 0;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = 0;
  const double df_dz = _t15*(_hc0[6]*_t34 - _t14*_t35 + _t33);
  const double d2f_dz_dxs1 = _t15*(_hc0[1]*_t36 - _hc0[1]*_t37 + _hc0[7]*_t34 - _t10*(_hc0[6]*_t30 + _hc0[7]*_t25 + _hc0[7]*_t26 + _hc0[7]*_t27 + _t22*_t38 + _t28*_t38) - _t38*_t39 + _t38*_t40);
  const double d2f_dz_dxs0 = _t15*(_hc0[3]*_t36 - _hc0[3]*_t37 + _hc0[8]*_t34 - _t10*(_hc0[6]*_t42 + _hc0[8]*_t25 + _hc0[8]*_t26 + _hc0[8]*_t27 + _t22*_t41 + _t28*_t41) - _t39*_t41 + _t40*_t41);
  const double d2f_dz_dxt = 0;
  const double d2f_dz2 = _t15*(0.57052500000000006*_hc0[0] - 0.75*_hc0[6]*_t19*_t32 + 1.1410500000000001*_hc0[6]*z + _hc0[9]*_t34 - _t10*(_hc0[9]*_t25 + _hc0[9]*_t26 + _hc0[9]*_t27 + _t22*_t43 + _t28*_t43 + 0.63660000000000005*_t43) - _t39*_t43 + _t40*_t43 + 0.21615000000000001);
  const double df_drs = _t16*(-_hc0[10]*_t14 + 0.28526250000000003*_hc0[10] - _t44*(0.85578750000000003*_hc0[0] + 0.32422499999999999));
  const double d2f_drs_dxs1 = _t16*(0.1875*_hc0[1]*_hc0[10]*_t12*_t21*_t23*_t4*_t5 + 0.5625*_hc0[1]*_t11*_t12*_t44*_t5*_t7 - _hc0[1]*_t45 + 0.28526250000000003*_hc0[11] - _t20*_t46 - _t9*(_hc0[10]*_t30 + _hc0[11]*_t25 + _hc0[11]*_t26 + _hc0[11]*_t27 + _t22*_t46 + _t28*_t46));
  const double d2f_drs_dxs0 = _t16*(0.28526250000000003*_hc0[12] + 0.5625*_hc0[3]*_t44*_t48 - _hc0[3]*_t45 - _t20*_t47 + _t24*_t47 - _t9*(_hc0[10]*_t42 + _hc0[12]*_t25 + _hc0[12]*_t26 + _hc0[12]*_t27 + _t22*_t47 + _t28*_t47));
  const double d2f_drs_dxt = 0;
  const double d2f_drs_dz = _t15*(0.1875*_hc0[10]*_hc0[6]*_t12*_t2*_t21*_t23*_t4*_t5 - _hc0[10]*_t37 + 0.57052500000000006*_hc0[10]*z + 0.28526250000000003*_hc0[13]*_t2 + 0.5625*_hc0[6]*_t11*_t12*_t2*_t44*_t5*_t7 - _t10*(_hc0[13]*_t25 + _hc0[13]*_t26 + _hc0[13]*_t27 + _t22*_t49 + _t28*_t49 + 0.63660000000000005*_t49) - 1.125*_t32*_t44 - _t35*_t45 - _t39*_t49);
  const double d2f_drs2 = _t16*(0.28526250000000003*_hc0[14] - _t20*_t51 + _t24*_t51 + 1.125*_t48*_t50 - 1.7115750000000003*_t50 - _t9*(_hc0[14]*_t25 + _hc0[14]*_t26 + _hc0[14]*_t27 + _t22*_t51 + _t28*_t51 + 0.63660000000000005*_t51) + (3.4231500000000001*_hc0[0] + 1.2968999999999999)/(rs * rs));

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

static inline void op_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  double _hc0[3];
  z_thr(p, z, _hc0);
  double _hc1[21];
  op_f_s(p, rs, _hc0[0], 0, xs0, xs1, _hc1);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold && _t1*(z + 0.1e1) <= p->dens_threshold || 0.1e1 - my_piecewise3(z >= 0, z, -z) <= p->zeta_threshold;
  const double _t3 = my_piecewise3(_t2, 0, 0);

  const double f = my_piecewise3(_t2, 0, _hc1[0]);
  const double df_dxs1 = my_piecewise3(_t2, 0, _hc1[1]);
  const double d2f_dxs12 = my_piecewise3(_t2, 0, _hc1[2]);
  const double df_dxs0 = my_piecewise3(_t2, 0, _hc1[3]);
  const double d2f_dxs0_dxs1 = my_piecewise3(_t2, 0, _hc1[4]);
  const double d2f_dxs02 = my_piecewise3(_t2, 0, _hc1[5]);
  const double df_dxt = _t3;
  const double d2f_dxt_dxs1 = _t3;
  const double d2f_dxt_dxs0 = _t3;
  const double d2f_dxt2 = _t3;
  const double df_dz = my_piecewise3(_t2, 0, _hc0[1]*_hc1[10]);
  const double d2f_dz_dxs1 = my_piecewise3(_t2, 0, _hc0[1]*_hc1[11]);
  const double d2f_dz_dxs0 = my_piecewise3(_t2, 0, _hc0[1]*_hc1[12]);
  const double d2f_dz_dxt = _t3;
  const double d2f_dz2 = my_piecewise3(_t2, 0, ((_hc0[1]) * (_hc0[1]))*_hc1[14] + _hc0[2]*_hc1[10]);
  const double df_drs = my_piecewise3(_t2, 0, _hc1[15]);
  const double d2f_drs_dxs1 = my_piecewise3(_t2, 0, _hc1[16]);
  const double d2f_drs_dxs0 = my_piecewise3(_t2, 0, _hc1[17]);
  const double d2f_drs_dxt = _t3;
  const double d2f_drs_dz = my_piecewise3(_t2, 0, _hc0[1]*_hc1[19]);
  const double d2f_drs2 = my_piecewise3(_t2, 0, _hc1[20]);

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
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  double _hc1[3];
  z_thr(p, -_hc0[0], _hc1);
  double _hc2[3];
  op_enhancement(p, 0, _hc2);
  double _hc3[3];
  z_thr(p, _hc0[0], _hc3);
  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.2e1 / 0.3e1)*M_CBRTPI/(M_CBRT3*_hc2[0]*POW_1_3(na));
  const double _t3 = _t2/POW_1_3(_hc1[0] + 0.1e1);
  const double _t4 = _t2/POW_1_3(_hc3[0] + 0.1e1);
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = my_piecewise3(my_piecewise3(-_t1*(_hc0[0] - 0.1e1) <= p->dens_threshold, 0, _t3) + my_piecewise3(_t1*(_hc0[0] + 0.1e1) <= p->dens_threshold, 0, _t4) == 0, DBL_EPSILON, my_piecewise3(_t1 + _t5 - p->dens_threshold <= 0, 0, _t4) + my_piecewise3(-_t5 - p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _t3));
  const double _t7 = (_t6 * _t6);
  const double _t8 = (0.1e1 / (_t6));

  const double zk = my_piecewise3(0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold, 0, 0.25*_t7*na*(((_hc0[0]) * (_hc0[0])) - 0.1e1)*(3.90299956*_t8 + 0.57640000000000002)/(19.051463748196294*_t8 + 2.0948205200279997 + 43.313209056737662/_t7));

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

  double _hc0[3];
  z_thr(p, 0, _hc0);
  double _hc1[3];
  z_thr(p, -_hc0[0], _hc1);
  double _hc2[3];
  op_enhancement(p, 0, _hc2);
  double _hc3[3];
  z_thr(p, _hc0[0], _hc3);
  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = 0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold;
  const double _t3 = (0.2e1 / 0.3e1)/POW_1_3(na);
  const double _t4 = M_CBRTPI/(M_CBRT3*_hc2[0]);
  const double _t5 = _t4/POW_1_3(_hc1[0] + 0.1e1);
  const double _t6 = _t3*_t5;
  const double _t7 = _t4/POW_1_3(_hc3[0] + 0.1e1);
  const double _t8 = _t3*_t7;
  const double _t9 = my_piecewise3(-_t1*(_hc0[0] - 0.1e1) <= p->dens_threshold, 0, _t6) + my_piecewise3(_t1*(_hc0[0] + 0.1e1) <= p->dens_threshold, 0, _t8) == 0;
  const double _t10 = _hc0[0]*_t1;
  const double _t11 = -_t10 - p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t12 = _t1 + _t10 - p->dens_threshold <= 0;
  const double _t13 = my_piecewise3(_t9, DBL_EPSILON, my_piecewise3(_t11, 0, _t6) + my_piecewise3(_t12, 0, _t8));
  const double _t14 = (_t13 * _t13);
  const double _t15 = (0.1e1 / (_t13));
  const double _t16 = 0.97574989000000001*_t15 + 0.14410000000000001;
  const double _t17 = _t14*_t16;
  const double _t18 = (0.1e1 / (_t14));
  const double _t19 = (0.1e1 / ((19.051463748196294*_t15 + 43.313209056737662*_t18 + 2.0948205200279997)));
  const double _t20 = _t19*(((_hc0[0]) * (_hc0[0])) - 0.1e1);
  const double _t21 = _t20*na;
  const double _t22 = my_piecewise3(_t2, 0, _t17*_t21);
  const double _t23 = (0.2e1 / 0.9e1)/(na * POW_1_3(na));
  const double _t24 = na*my_piecewise3(_t9, 0, my_piecewise3(_t11, 0, -_t23*_t5) + my_piecewise3(_t12, 0, -_t23*_t7));
  const double _t25 = _t13*_t16*_t19*(57.154391244588879*_t15 + 173.25283622695065*_t18 + 4.1896410400559994);

  const double zk = _t22;
  const double dF_dna = _t22 + na*my_piecewise3(_t2, 0, _t20*(_t17 + _t24*_t25 - 0.97574989000000001*_t24));
  const double dF_dgaa = na*my_piecewise3(_t2, 0, _t21*(_t25 - 0.97574989000000001)*my_piecewise3(_t9, 0, my_piecewise3(_t11, 0, 0) + my_piecewise3(_t12, 0, 0)));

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

  double _hc0[3];
  z_thr(p, 0, _hc0);
  double _hc1[3];
  z_thr(p, -_hc0[0], _hc1);
  double _hc2[3];
  op_enhancement(p, 0, _hc2);
  double _hc3[3];
  z_thr(p, _hc0[0], _hc3);
  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = 0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold;
  const double _t3 = _hc0[0] - 0.1e1;
  const double _t4 = (0.2e1 / 0.3e1)/POW_1_3(na);
  const double _t5 = M_CBRTPI/(M_CBRT3*_hc2[0]);
  const double _t6 = _t5/POW_1_3(_hc1[0] + 0.1e1);
  const double _t7 = _t4*_t6;
  const double _t8 = _t5/POW_1_3(_hc3[0] + 0.1e1);
  const double _t9 = _t4*_t8;
  const double _t10 = my_piecewise3(_t1*(_hc0[0] + 0.1e1) <= p->dens_threshold, 0, _t9);
  const double _t11 = _t10 + my_piecewise3(-_t1*_t3 <= p->dens_threshold, 0, _t7) == 0;
  const double _t12 = _hc0[0]*_t1;
  const double _t13 = -_t12 - p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t14 = _t1 + _t12 - p->dens_threshold <= 0;
  const double _t15 = my_piecewise3(_t13, 0, _t7) + my_piecewise3(_t14, 0, _t9);
  const double _t16 = my_piecewise3(_t11, DBL_EPSILON, _t15);
  const double _t17 = (_t16 * _t16);
  const double _t18 = (0.1e1 / (_t16));
  const double _t19 = 3.90299956*_t18 + 0.57640000000000002;
  const double _t20 = 0.25*_t19;
  const double _t21 = _t17*_t20;
  const double _t22 = (0.1e1 / (_t17));
  const double _t23 = 19.051463748196294*_t18 + 43.313209056737662*_t22 + 2.0948205200279997;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = _t24*(((_hc0[0]) * (_hc0[0])) - 0.1e1);
  const double _t26 = _t25*na;
  const double _t27 = my_piecewise3(_t2, 0, _t21*_t26);
  const double _t28 = (0.2e1 / 0.9e1)/(na * POW_1_3(na));
  const double _t29 = my_piecewise3(_t13, 0, -_t28*_t6) + my_piecewise3(_t14, 0, -_t28*_t8);
  const double _t30 = my_piecewise3(_t11, 0, _t29);
  const double _t31 = 0.97574989000000001*na;
  const double _t32 = 173.25283622695065*_t22;
  const double _t33 = 57.154391244588879*_t18;
  const double _t34 = _t32 + _t33 + 4.1896410400559994;
  const double _t35 = _t24*_t34;
  const double _t36 = _t16*_t20;
  const double _t37 = _t35*_t36;
  const double _t38 = my_piecewise3(_t2, 0, _t25*(_t21 - _t30*_t31 + _t30*_t37*na));
  const double _t39 = my_piecewise3(_t13, 0, 0) + my_piecewise3(_t14, 0, 0);
  const double _t40 = my_piecewise3(_t11, 0, _t39);
  const double _t41 = my_piecewise3(_t2, 0, _t26*_t40*(_t37 - 0.97574989000000001));
  const double _t42 = 1.95149978*_t30;
  const double _t43 = (0.8e1 / 0.27e2)/(na * na * POW_1_3(na));
  const double _t44 = my_piecewise3(_t11, 0, my_piecewise3(_t13, 0, _t43*_t6) + my_piecewise3(_t14, 0, _t43*_t8));
  const double _t45 = (_t30 * _t30);
  const double _t46 = _t18*_t45;
  const double _t47 = 1.95149978*_t46*na;
  const double _t48 = (0.1e1 / (_t23 * _t23));
  const double _t49 = 114.30878248917776*_t18 + 346.5056724539013*_t22 + 8.3792820801119987;
  const double _t50 = _t24*na;
  const double _t51 = 0.97574989000000001*_t40;
  const double _t52 = _t10 + my_piecewise3(-_t1*_t3 <= p->dens_threshold, 0, _t7) == 0;
  const double _t53 = my_piecewise3(_t52, 0, _t29);
  const double _t54 = my_piecewise3(_t52, DBL_EPSILON, _t15);
  const double _t55 = (0.1e1 / (_t54 * _t54));
  const double _t56 = 228.61756497835552*_t55;
  const double _t57 = (0.1e1 / (_t54));
  const double _t58 = 12.568923120167998*_t57;
  const double _t59 = (0.1e1 / (_t54 * _t54 * _t54));
  const double _t60 = 866.26418113475324*_t59;
  const double _t61 = -173.25283622695065*_t55 - 57.154391244588879*_t57 - 4.1896410400559994;
  const double _t62 = my_piecewise3(_t52, 0, _t39);
  const double _t63 = (_t16 * _t16 * _t16 * _t16)*_t20*_t59*_t62;
  const double _t64 = (_t40 * _t40);

  const double zk = _t27;
  const double dF_dna = _t27 + _t38*na;
  const double dF_dgaa = _t41*na;
  const double d2F_dna2 = 0.2e1*_t38 + na*my_piecewise3(_t2, 0, _t25*(0.5*_t16*_t19*_t30*_t35 + _t20*_t34*_t45*_t48*_t49*na - _t31*_t44 - _t35*_t47 + _t36*_t50*(-228.61756497835552*_t22*_t45 + _t32*_t44 + _t33*_t44 + 4.1896410400559994*_t44 - 12.568923120167998*_t46 - 866.26418113475324*_t45/(_t16 * _t16 * _t16)) - _t42 + _t47));
  const double d2F_dna_dgaa = _t41 + na*my_piecewise3(_t2, 0, _t25*(0.25*_t16*_t19*_t24*_t34*_t40 + 1.95149978*_t18*_t30*_t40*na - _t18*_t35*_t40*_t42*na + 0.25*_t19*_t30*_t34*_t40*_t48*_t49*na - _t50*_t63*(_t53*_t56 + _t53*_t58 + _t53*_t60 + _t61) - _t51*na - _t51));
  const double d2F_dgaa2 = na*my_piecewise3(_t2, 0, _t26*(-1.95149978*_t18*_t35*_t64 + 1.95149978*_t18*_t64 + 0.25*_t19*_t34*_t48*_t49*_t64 - _t24*_t63*(_t56*_t62 + _t58*_t62 + _t60*_t62 + _t61) - _t51));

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
  const double _t2 = (na - nb)/_t1;
  const double _t3 = (0.1e1 / 0.2e1)*_t1;
  const double _t7 = (0.1e1 / 0.2e1)*na;
  const double _t8 = (0.1e1 / 0.2e1)*nb;
  double _hc0[3];
  z_thr(p, _t2, _hc0);
  double _hc1[3];
  z_thr(p, -_hc0[0], _hc1);
  double _hc2[3];
  op_enhancement(p, 0, _hc2);
  double _hc3[3];
  z_thr(p, _hc0[0], _hc3);
  double _hc4[3];
  z_thr(p, _t2, _hc4);
  const double _t4 = (0.2e1 / 0.3e1)*M_CBRTPI/(M_CBRT3*_hc2[0]*POW_1_3(_t1));
  const double _t5 = _t4/POW_1_3(_hc1[0] + 0.1e1);
  const double _t6 = _t4/POW_1_3(_hc3[0] + 0.1e1);
  const double _t9 = _hc4[0]*_t7 + _hc4[0]*_t8;
  const double _t10 = my_piecewise3(my_piecewise3(-_t3*(_hc0[0] - 0.1e1) <= p->dens_threshold, 0, _t5) + my_piecewise3(_t3*(_hc0[0] + 0.1e1) <= p->dens_threshold, 0, _t6) == 0, DBL_EPSILON, my_piecewise3(_t7 + _t8 + _t9 - p->dens_threshold <= 0, 0, _t6) + my_piecewise3(-_t9 - p->dens_threshold + (0.1e1 / 0.2e1)*na + (0.1e1 / 0.2e1)*nb <= 0, 0, _t5));
  const double _t11 = (_t10 * _t10);
  const double _t12 = (0.1e1 / (_t10));

  const double zk = my_piecewise3(na <= p->dens_threshold && nb <= p->dens_threshold || 0.1e1 - my_piecewise3(_t2 >= 0, _t2, -_t2) <= p->zeta_threshold, 0, 0.25*_t1*_t11*(((_hc0[0]) * (_hc0[0])) - 0.1e1)*(3.90299956*_t12 + 0.57640000000000002)/(19.051463748196294*_t12 + 2.0948205200279997 + 43.313209056737662/_t11));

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
  const double _t2 = (na - nb)/_t1;
  const double _t3 = na <= p->dens_threshold && nb <= p->dens_threshold || 0.1e1 - my_piecewise3(_t2 >= 0, _t2, -_t2) <= p->zeta_threshold;
  const double _t4 = (0.1e1 / 0.2e1)*_t1;
  const double _t5 = (0.2e1 / 0.3e1)/POW_1_3(_t1);
  const double _t14 = (0.1e1 / 0.2e1)*na;
  const double _t15 = (0.1e1 / 0.2e1)*nb;
  const double _t28 = _t2 - 0.1e1;
  const double _t31 = (0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1));
  const double _t41 = _t2 + 0.1e1;
  double _hc0[3];
  z_thr(p, _t2, _hc0);
  double _hc1[3];
  z_thr(p, -_hc0[0], _hc1);
  double _hc2[3];
  op_enhancement(p, 0, _hc2);
  double _hc3[3];
  z_thr(p, _hc0[0], _hc3);
  double _hc4[3];
  z_thr(p, _t2, _hc4);
  const double _t6 = _hc1[0] + 0.1e1;
  const double _t7 = M_CBRTPI/(M_CBRT3*_hc2[0]);
  const double _t8 = _t7/POW_1_3(_t6);
  const double _t9 = _t5*_t8;
  const double _t10 = _hc3[0] + 0.1e1;
  const double _t11 = _t7/POW_1_3(_t10);
  const double _t12 = _t11*_t5;
  const double _t13 = my_piecewise3(-_t4*(_hc0[0] - 0.1e1) <= p->dens_threshold, 0, _t9) + my_piecewise3(_t4*(_hc0[0] + 0.1e1) <= p->dens_threshold, 0, _t12) == 0;
  const double _t16 = _hc4[0]*_t14 + _hc4[0]*_t15;
  const double _t17 = -_t16 - p->dens_threshold + (0.1e1 / 0.2e1)*na + (0.1e1 / 0.2e1)*nb <= 0;
  const double _t18 = _t14 + _t15 + _t16 - p->dens_threshold <= 0;
  const double _t19 = my_piecewise3(_t13, DBL_EPSILON, my_piecewise3(_t17, 0, _t9) + my_piecewise3(_t18, 0, _t12));
  const double _t20 = (_t19 * _t19);
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = (0.1e1 / (_t19));
  const double _t23 = (0.1e1 / ((43.313209056737662*_t21 + 19.051463748196294*_t22 + 2.0948205200279997)));
  const double _t24 = ((_hc0[0]) * (_hc0[0])) - 0.1e1;
  const double _t25 = 3.90299956*_t22 + 0.57640000000000002;
  const double _t26 = 0.25*_t25;
  const double _t27 = my_piecewise3(_t3, 0, _t1*_t20*_t23*_t24*_t26);
  const double _t29 = _hc0[1]*_t28;
  const double _t30 = _hc1[1]/_t6;
  const double _t32 = _t31*_t8;
  const double _t33 = _hc0[1]*_hc3[1]/_t10;
  const double _t34 = _t11*_t31;
  const double _t35 = my_piecewise3(_t13, 0, my_piecewise3(_t17, 0, -_t32*(_t29*_t30 + 0.1e1)) + my_piecewise3(_t18, 0, -_t34*(-_t28*_t33 + 0.1e1)));
  const double _t36 = _t1*_t24;
  const double _t37 = 0.97574989000000001*_t36;
  const double _t38 = -0.25*_t20*_t24*_t25;
  const double _t39 = 0.5*_hc0[0]*_t20*_t25;
  const double _t40 = 173.25283622695065*_t21 + 57.154391244588879*_t22 + 4.1896410400559994;
  const double _t42 = _hc0[1]*_t41;
  const double _t43 = my_piecewise3(_t13, 0, my_piecewise3(_t17, 0, -_t32*(_t30*_t42 + 0.1e1)) + my_piecewise3(_t18, 0, _t34*(_t33*_t41 - 0.1e1)));
  const double _t44 = _t23*_t36*(_t19*_t23*_t26*_t40 - 0.97574989000000001);

  const double zk = _t27;
  const double dF_dna = _t1*my_piecewise3(_t3, 0, _t23*(0.25*_t1*_t19*_t23*_t24*_t25*_t35*_t40 - _t29*_t39 - _t35*_t37 - _t38)) + _t27;
  const double dF_dnb = _t1*my_piecewise3(_t3, 0, _t23*(0.25*_t1*_t19*_t23*_t24*_t25*_t40*_t43 - _t37*_t43 - _t38 - _t39*_t42)) + _t27;
  const double dF_dgaa = _t1*my_piecewise3(_t3, 0, _t44*my_piecewise3(_t13, 0, my_piecewise3(_t18, 0, 0)));
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*my_piecewise3(_t3, 0, _t44*my_piecewise3(_t13, 0, my_piecewise3(_t17, 0, 0)));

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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = na <= p->dens_threshold && nb <= p->dens_threshold || 0.1e1 - my_piecewise3(_t4 >= 0, _t4, -_t4) <= p->zeta_threshold;
  const double _t7 = (0.1e1 / 0.2e1)*_t2;
  const double _t8 = (0.2e1 / 0.3e1)/POW_1_3(_t2);
  const double _t18 = (0.1e1 / 0.2e1)*na;
  const double _t19 = (0.1e1 / 0.2e1)*nb;
  const double _t36 = _t4 - 0.1e1;
  const double _t41 = (0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2));
  const double _t44 = -_t36;
  const double _t63 = _t4 + 0.1e1;
  const double _t87 = (_t36 * _t36);
  const double _t95 = 0.3e1*_t87;
  const double _t101 = (0.2e1 / 0.27e2)/(_t2 * _t2 * POW_1_3(_t2));
  const double _t124 = _t36*_t63;
  const double _t125 = 0.3e1*_t124;
  const double _t138 = _t44*_t63;
  const double _t140 = 0.3e1*_t138;
  const double _t154 = (_t63 * _t63);
  const double _t156 = 0.3e1*_t154;
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  double _hc1[3];
  z_thr(p, -_hc0[0], _hc1);
  double _hc2[3];
  op_enhancement(p, 0, _hc2);
  double _hc3[3];
  z_thr(p, _hc0[0], _hc3);
  double _hc4[3];
  z_thr(p, _t4, _hc4);
  const double _t6 = _hc0[0] - 0.1e1;
  const double _t9 = _hc1[0] + 0.1e1;
  const double _t10 = M_CBRTPI/(M_CBRT3*_hc2[0]);
  const double _t11 = _t10/POW_1_3(_t9);
  const double _t12 = _t11*_t8;
  const double _t13 = _hc3[0] + 0.1e1;
  const double _t14 = _t10/POW_1_3(_t13);
  const double _t15 = _t14*_t8;
  const double _t16 = my_piecewise3(_t7*(_hc0[0] + 0.1e1) <= p->dens_threshold, 0, _t15);
  const double _t17 = _t16 + my_piecewise3(-_t6*_t7 <= p->dens_threshold, 0, _t12) == 0;
  const double _t20 = _hc4[0]*_t18 + _hc4[0]*_t19;
  const double _t21 = -_t20 - p->dens_threshold + (0.1e1 / 0.2e1)*na + (0.1e1 / 0.2e1)*nb <= 0;
  const double _t22 = _t18 + _t19 + _t20 - p->dens_threshold <= 0;
  const double _t23 = my_piecewise3(_t21, 0, _t12) + my_piecewise3(_t22, 0, _t15);
  const double _t24 = my_piecewise3(_t17, DBL_EPSILON, _t23);
  const double _t25 = (_t24 * _t24);
  const double _t26 = ((_hc0[0]) * (_hc0[0])) - 0.1e1;
  const double _t27 = (0.1e1 / (_t24));
  const double _t28 = 3.90299956*_t27 + 0.57640000000000002;
  const double _t29 = 0.25*_t28;
  const double _t30 = _t26*_t29;
  const double _t31 = (0.1e1 / (_t25));
  const double _t32 = 19.051463748196294*_t27 + 43.313209056737662*_t31 + 2.0948205200279997;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = _t2*_t33;
  const double _t35 = my_piecewise3(_t5, 0, _t25*_t30*_t34);
  const double _t37 = _hc0[1]*_t36;
  const double _t38 = (0.1e1 / (_t9));
  const double _t39 = _hc1[1]*_t38;
  const double _t40 = _t37*_t39;
  const double _t42 = _t11*_t41;
  const double _t43 = my_piecewise3(_t21, 0, -_t42*(_t40 + 0.1e1));
  const double _t45 = _hc0[1]*_t44;
  const double _t46 = (0.1e1 / (_t13));
  const double _t47 = _hc3[1]*_t46;
  const double _t48 = _t45*_t47;
  const double _t49 = _t14*_t41;
  const double _t50 = my_piecewise3(_t22, 0, -_t49*(_t48 + 0.1e1));
  const double _t51 = my_piecewise3(_t17, 0, _t43 + _t50);
  const double _t52 = 0.97574989000000001*_t26;
  const double _t53 = _t51*_t52;
  const double _t54 = -0.25*_t25*_t26*_t28;
  const double _t55 = _hc0[0]*_t37;
  const double _t56 = 0.5*_t28;
  const double _t57 = _t25*_t56;
  const double _t58 = _t55*_t57;
  const double _t59 = 173.25283622695065*_t31;
  const double _t60 = 57.154391244588879*_t27;
  const double _t61 = _t59 + _t60 + 4.1896410400559994;
  const double _t62 = my_piecewise3(_t5, 0, _t33*(0.25*_t2*_t24*_t26*_t28*_t33*_t51*_t61 - _t2*_t53 - _t54 - _t58));
  const double _t64 = _hc0[1]*_t63;
  const double _t65 = _t39*_t64;
  const double _t66 = _t47*_t64;
  const double _t67 = my_piecewise3(_t21, 0, -_t42*(_t65 + 0.1e1)) + my_piecewise3(_t22, 0, _t49*(_t66 - 0.1e1));
  const double _t68 = my_piecewise3(_t17, 0, _t67);
  const double _t69 = _t52*_t68;
  const double _t70 = _hc0[0]*_t64;
  const double _t71 = _t57*_t70;
  const double _t72 = my_piecewise3(_t5, 0, _t33*(0.25*_t2*_t24*_t26*_t28*_t33*_t61*_t68 - _t2*_t69 - _t54 - _t71));
  const double _t73 = my_piecewise3(_t22, 0, 0);
  const double _t74 = my_piecewise3(_t17, 0, _t73);
  const double _t75 = _t33*_t61;
  const double _t76 = _t24*_t29;
  const double _t77 = _t26*_t34;
  const double _t78 = _t77*(_t75*_t76 - 0.97574989000000001);
  const double _t79 = my_piecewise3(_t5, 0, _t74*_t78);
  const double _t80 = my_piecewise3(_t21, 0, 0);
  const double _t81 = my_piecewise3(_t17, 0, _t80);
  const double _t82 = my_piecewise3(_t5, 0, _t78*_t81);
  const double _t83 = _t37*_t47;
  const double _t84 = my_piecewise3(_t17, 0, _t43 + my_piecewise3(_t22, 0, _t49*(_t83 - 0.1e1)));
  const double _t85 = 1.95149978*_t26;
  const double _t86 = _t55*_t84;
  const double _t88 = _t3*_t57;
  const double _t89 = _hc0[0]*_hc0[2]*_t88;
  const double _t90 = ((_hc0[1]) * (_hc0[1]));
  const double _t91 = _t88*_t90;
  const double _t92 = (_t84 * _t84);
  const double _t93 = _t2*_t27;
  const double _t94 = _t85*_t93;
  const double _t96 = _hc0[2]*_t95;
  const double _t97 = _t90*_t95;
  const double _t98 = _hc1[2]*_t38;
  const double _t99 = 0.4e1*_t90;
  const double _t100 = ((_hc1[1]) * (_hc1[1]))/(_t9 * _t9);
  const double _t102 = _t101*_t11;
  const double _t103 = _hc3[2]*_t46;
  const double _t104 = ((_hc3[1]) * (_hc3[1]));
  const double _t105 = (0.1e1 / (_t13 * _t13));
  const double _t106 = _t101*_t14;
  const double _t107 = my_piecewise3(_t17, 0, my_piecewise3(_t21, 0, _t102*(_t100*_t87*_t99 + _t39*_t96 + 0.8e1*_t40 - _t97*_t98 + 0.4e1)) + my_piecewise3(_t22, 0, _t106*(-_t103*_t97 + 0.4e1*_t104*_t105*_t87*_t90 - _t47*_t96 - 0.8e1*_t83 + 0.4e1)));
  const double _t108 = _t2*_t52;
  const double _t109 = _t27*_t34*_t61;
  const double _t110 = _t109*_t85;
  const double _t111 = _t24*_t75;
  const double _t112 = _t111*_t56;
  const double _t113 = _t112*_t26;
  const double _t114 = 1.0*_t28;
  const double _t115 = _t111*_t114;
  const double _t116 = (0.1e1 / (_t32 * _t32));
  const double _t117 = 114.30878248917776*_t27 + 346.5056724539013*_t31 + 8.3792820801119987;
  const double _t118 = _t116*_t117*_t61;
  const double _t119 = _t118*_t2*_t30;
  const double _t120 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t121 = (_t51 * _t51);
  const double _t122 = _t30*_t34;
  const double _t123 = _t122*_t24;
  const double _t126 = _t125*_t90;
  const double _t127 = _hc0[2]*_t125;
  const double _t128 = 0.6e1*_hc0[1]*_t4;
  const double _t129 = _t128*_t39 + _t65 + 0.4e1;
  const double _t130 = _t128*_t47;
  const double _t131 = _t68*_t85;
  const double _t132 = _t111*_t30;
  const double _t133 = _t112*_t55;
  const double _t134 = _t112*_t70;
  const double _t135 = _t109*_t131;
  const double _t136 = _t16 + my_piecewise3(-_t6*_t7 <= p->dens_threshold, 0, _t12) == 0;
  const double _t137 = _t39*_t45;
  const double _t139 = _t138*_t99;
  const double _t141 = _hc0[2]*_t140;
  const double _t142 = _t140*_t90;
  const double _t143 = my_piecewise3(_t136, 0, my_piecewise3(_t21, 0, _t102*(-_t100*_t139 + _t129 - _t137 - _t141*_t39 + _t142*_t98)) + my_piecewise3(_t22, 0, _t106*(_t103*_t142 - _t104*_t105*_t139 - _t130 + _t141*_t47 + _t48 - _t66 + 0.4e1)));
  const double _t144 = my_piecewise3(_t136, DBL_EPSILON, _t23);
  const double _t145 = (0.1e1 / (_t144 * _t144 * _t144));
  const double _t146 = my_piecewise3(_t136, 0, _t67);
  const double _t147 = my_piecewise3(_t136, 0, _t50 + my_piecewise3(_t21, 0, _t42*(_t137 - 0.1e1)));
  const double _t148 = (0.1e1 / (_t144 * _t144));
  const double _t149 = (0.1e1 / (_t144));
  const double _t150 = 173.25283622695065*_t148;
  const double _t151 = 57.154391244588879*_t149;
  const double _t152 = _t145*(_t24 * _t24 * _t24 * _t24);
  const double _t153 = _t68*_t70;
  const double _t155 = (_t68 * _t68);
  const double _t157 = _hc0[2]*_t156;
  const double _t158 = _t156*_t90;
  const double _t159 = my_piecewise3(_t17, 0, my_piecewise3(_t21, 0, _t102*(_t100*_t154*_t99 + _t157*_t39 - _t158*_t98 + 0.8e1*_t65 + 0.4e1)) + my_piecewise3(_t22, 0, _t106*(-_t103*_t158 + 0.4e1*_t104*_t105*_t154*_t90 - _t157*_t47 - 0.8e1*_t66 + 0.4e1)));
  const double _t160 = _t110*_t51;
  const double _t161 = my_piecewise3(_t136, 0, _t73);
  const double _t162 = _t152*_t161;
  const double _t163 = 228.61756497835552*_t148;
  const double _t164 = 12.568923120167998*_t149;
  const double _t165 = 866.26418113475324*_t145;
  const double _t166 = -_t150 - _t151 - 4.1896410400559994;
  const double _t167 = _t122*(_t147*_t163 + _t147*_t164 + _t147*_t165 + _t166);
  const double _t168 = 0.97574989000000001*_t74;
  const double _t169 = _t168*_t26;
  const double _t170 = _t169*_t2 + _t169 - 0.25*_t24*_t26*_t28*_t33*_t61*_t74;
  const double _t171 = my_piecewise3(_t136, 0, _t80);
  const double _t172 = _t152*_t171;
  const double _t173 = 0.97574989000000001*_t81;
  const double _t174 = _t173*_t26;
  const double _t175 = _t174*_t2 + _t174 - 0.25*_t24*_t26*_t28*_t33*_t61*_t81;
  const double _t176 = _t122*(_t146*_t163 + _t146*_t164 + _t146*_t165 + _t166);
  const double _t177 = (_t74 * _t74);
  const double _t178 = 1.95149978*_t27;
  const double _t179 = _t29*_t33;
  const double _t180 = my_piecewise3(_t17, 0, 0);
  const double _t181 = _t74*_t81;
  const double _t182 = _t178*_t181;
  const double _t183 = (_t81 * _t81);

  const double zk = _t35;
  const double dF_dna = _t2*_t62 + _t35;
  const double dF_dnb = _t2*_t72 + _t35;
  const double dF_dgaa = _t2*_t79;
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*_t82;
  const double d2F_dna2 = _t2*my_piecewise3(_t5, 0, _t33*(-_t107*_t108 - _t110*_t92 + _t113*_t84 - _t115*_t86 + _t119*_t92 - _t123*(-_t107*_t59 - _t107*_t60 - 4.1896410400559994*_t107 + 866.26418113475324*_t120*_t121 + 12.568923120167998*_t121*_t27 + 228.61756497835552*_t121*_t31) - _t84*_t85 + 3.90299956*_t86 + _t87*_t89 + _t87*_t91 + _t92*_t94)) + 0.2e1*_t62;
  const double d2F_dna_dnb = _t2*my_piecewise3(_t5, 0, _t33*(_hc0[0]*_hc0[1]*_t1*_t114*_t25/(_t2 * _t2) - _t108*my_piecewise3(_t17, 0, my_piecewise3(_t21, 0, _t102*(_t100*_t124*_t99 - _t126*_t98 + _t127*_t39 + _t129 + _t40)) + my_piecewise3(_t22, 0, _t106*(-_t103*_t126 + 0.4e1*_t104*_t105*_t36*_t63*_t90 - _t127*_t47 - _t130 - _t66 - _t83 + 0.4e1))) + _t119*_t51*_t68 - _t122*_t152*(-_t143*_t150 - _t143*_t151 - 4.1896410400559994*_t143 + 866.26418113475324*_t145*_t146*_t147 + 228.61756497835552*_t146*_t147*_t148 + 12.568923120167998*_t146*_t147*_t149) + _t124*_t89 + _t124*_t91 + _t131*_t51*_t93 + _t132*_t51 + _t132*_t68 - _t133*_t68 - _t134*_t51 - _t135*_t51 - _t3*_t58 - _t3*_t71 + 1.95149978*_t51*_t70 - _t53 + 1.95149978*_t55*_t68 - _t69)) + _t62 + _t72;
  const double d2F_dnb2 = _t2*my_piecewise3(_t5, 0, _t33*(-_t108*_t159 - _t110*_t155 + _t113*_t68 - _t115*_t153 + _t119*_t155 - _t123*(866.26418113475324*_t120*_t155 + 12.568923120167998*_t155*_t27 + 228.61756497835552*_t155*_t31 - _t159*_t59 - _t159*_t60 - 4.1896410400559994*_t159) - _t131 + 3.90299956*_t153 + _t154*_t89 + _t154*_t91 + _t155*_t94)) + 0.2e1*_t72;
  const double d2F_dna_dgaa = _t2*my_piecewise3(_t5, 0, _t33*(1.95149978*_hc0[0]*_hc0[1]*_t36*_t74 + 0.25*_t116*_t117*_t2*_t26*_t28*_t51*_t61*_t74 - _t133*_t74 - _t160*_t74 - _t162*_t167 - _t170 + 1.95149978*_t2*_t26*_t27*_t51*_t74)) + _t79;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t2*my_piecewise3(_t5, 0, _t33*(1.95149978*_hc0[0]*_hc0[1]*_t36*_t81 + 0.25*_t116*_t117*_t2*_t26*_t28*_t51*_t61*_t81 - _t133*_t81 - _t160*_t81 - _t167*_t172 - _t175 + 1.95149978*_t2*_t26*_t27*_t51*_t81)) + _t82;
  const double d2F_dnb_dgaa = _t2*my_piecewise3(_t5, 0, _t33*(1.95149978*_hc0[0]*_hc0[1]*_t63*_t74 + 0.25*_t116*_t117*_t2*_t26*_t28*_t61*_t68*_t74 - _t134*_t74 - _t135*_t74 - _t162*_t176 - _t170 + 1.95149978*_t2*_t26*_t27*_t68*_t74)) + _t79;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t2*my_piecewise3(_t5, 0, _t33*(1.95149978*_hc0[0]*_hc0[1]*_t63*_t81 + 0.25*_t116*_t117*_t2*_t26*_t28*_t61*_t68*_t81 - _t134*_t81 - _t135*_t81 - _t172*_t176 - _t175 + 1.95149978*_t2*_t26*_t27*_t68*_t81)) + _t82;
  const double d2F_dgaa2 = _t2*my_piecewise3(_t5, 0, _t77*(0.25*_t116*_t117*_t177*_t28*_t61 - _t162*_t179*(_t161*_t163 + _t161*_t164 + _t161*_t165 + _t166) - _t168 - _t177*_t178*_t75 + 1.95149978*_t177*_t27));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t2*my_piecewise3(_t5, 0, _t77*(_t118*_t181*_t29 - 0.97574989000000001*_t180 - _t182*_t75 + _t182 + _t33*_t76*(-866.26418113475324*_t120*_t181 + _t180*_t59 + _t180*_t60 + 4.1896410400559994*_t180 - 12.568923120167998*_t181*_t27 - 228.61756497835552*_t181*_t31)));
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t2*my_piecewise3(_t5, 0, _t77*(0.25*_t116*_t117*_t183*_t28*_t61 - _t172*_t179*(_t163*_t171 + _t164*_t171 + _t165*_t171 + _t166) - _t173 - _t178*_t183*_t75 + 1.95149978*_t183*_t27));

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
