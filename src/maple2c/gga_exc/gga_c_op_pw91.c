/*
  Generated from python/gga_exc/gga_c_op_pw91.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_op_pw91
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

static inline void pw91_num(const xc_func_type *p, double s, double *out) {
  const double _t1 = (s * s);
  const double _t2 = exp(-0.100e3*_t1);
  const double _t3 = 0.30159999999999998*_t2 - 0.54859999999999998;

  const double f = _t1*(-0.0040000000000000001*_t1 - 0.15079999999999999*_t2 + 0.27429999999999999);
  const double df_ds = s*(30.159999999999997*_t1*_t2 - 0.016*_t1 - _t3);
  const double d2f_ds2 = 150.79999999999998*_t1*_t2 - 0.048000000000000001*_t1 - 6031.9999999999991*_t2*(s * s * s * s) - _t3;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void pw91_den(const xc_func_type *p, double s, double *out) {
  const double _t1 = 0.19645000000000001*asinh(7.7956000000000003*s);
  const double _t2 = (s * s);
  const double _t3 = 60.771379360000005*_t2 + 0.1e1;
  const double _t4 = pow(_t3, -0.1e1 / 0.2e1);

  const double f = _t1*s + 0.0040000000000000001*(s * s * s * s) + 0.1e1;
  const double df_ds = _t1 + 1.5314456200000002*_t4*s + 0.016*(s * s * s);
  const double d2f_ds2 = 0.048000000000000001*_t2 - 93.068062742230424*_t2/pow(_t3, 0.3e1 / 0.2e1) + 3.0628912400000003*_t4;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void pw91_f(const xc_func_type *p, double x, double *out) {
  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t2 = _t1*x;
  double _hc0[3];
  pw91_den(p, _t2, _hc0);
  double _hc1[3];
  pw91_num(p, _t2, _hc1);
  const double _t3 = (0.1e1 / ((_hc0[0])));
  const double _t4 = _hc1[0]*_t3;

  const double f = _t4 + 0.1e1;
  const double df_dx = _t1*_t3*(-_hc0[1]*_t4 + _hc1[1]);
  const double d2f_dx2 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)*_t3*(-0.2e1*_hc0[1]*_hc1[1]*_t3 - _hc0[2]*_t4 + _hc1[2] + 0.2e1*((_hc0[1]) * (_hc0[1]))*_hc1[0]/((_hc0[0]) * (_hc0[0])))/(M_PI * M_CBRTPI);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void op_enhancement(const xc_func_type *p, double xs, double *out) {
  double _hc0[3];
  pw91_f(p, xs, _hc0);

  const double f = _hc0[0];
  const double df_dxs = _hc0[1];
  const double d2f_dxs2 = _hc0[2];

  out[0] = f;
  out[1] = df_dxs;
  out[2] = d2f_dxs2;
}

static inline void op_beta(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {
  double _hc0[3];
  z_thr(p, z, _hc0);
  double _hc1[3];
  op_enhancement(p, xs0, _hc1);
  double _hc2[3];
  z_thr(p, -z, _hc2);
  double _hc3[3];
  op_enhancement(p, xs1, _hc3);
  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = (0.3e1 / 0.8e1)*_t1/M_PI;
  const double _t3 = -_t2*(z - 0.1e1) <= p->dens_threshold;
  const double _t4 = (0.1e1 / ((_hc3[0])));
  const double _t5 = _hc2[0] + 0.1e1;
  const double _t6 = (0.1e1 / (POW_1_3(_t1*_t5)));
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*M_CBRTPI/M_CBRT3;
  const double _t8 = (0.2e1 / 0.9e1)*_t7;
  const double _t9 = _t6*_t8;
  const double _t10 = _t4*_t9;
  const double _t11 = _t2*(z + 0.1e1) <= p->dens_threshold;
  const double _t12 = (0.1e1 / ((_hc1[0])));
  const double _t13 = _hc0[0] + 0.1e1;
  const double _t14 = (0.1e1 / (POW_1_3(_t1*_t13)));
  const double _t15 = _t14*_t8;
  const double _t16 = _t12*_t15;
  const double _t17 = my_piecewise3(_t11, 0, _t16) + my_piecewise3(_t3, 0, _t10);
  const double _t18 = _t17 == 0;
  const double _t19 = my_piecewise3(_t18, DBL_EPSILON, _t17);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t22 = _t21*_t9;
  const double _t23 = _hc3[1]*_t22;
  const double _t24 = my_piecewise3(_t18, 0, my_piecewise3(_t3, 0, -_t23));
  const double _t25 = (0.1e1 / (_t19 * _t19));
  const double _t26 = 2.3706*_t25;
  const double _t27 = 4.7412000000000001*_t20;
  const double _t28 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t29 = _t15*_t28;
  const double _t30 = _hc1[1]*_t29;
  const double _t31 = my_piecewise3(_t18, 0, my_piecewise3(_t11, 0, -_t30));
  const double _t32 = (0.1e1 / (_t5));
  const double _t33 = _t32*_t4*_t6;
  const double _t34 = (0.2e1 / 0.27e2)*_t7;
  const double _t35 = _hc2[1]*_t34;
  const double _t36 = _t33*_t35;
  const double _t37 = (0.1e1 / (_t13));
  const double _t38 = _t12*_t14*_t37;
  const double _t39 = _hc0[1]*_t34;
  const double _t40 = _t38*_t39;
  const double _t41 = my_piecewise3(_t18, 0, my_piecewise3(_t11, 0, -_t40) + my_piecewise3(_t3, 0, _t36));
  const double _t42 = _t24*_t27;
  const double _t43 = _t27*_t31;
  const double _t44 = (0.2e1 / 0.81e2)*_t7;
  const double _t45 = (0.1e1 / (rs));
  const double _t46 = my_piecewise3(_t18, 0, my_piecewise3(_t11, 0, _t16*_t45) + my_piecewise3(_t3, 0, _t10*_t45));

  const double f = 2.3706*_t20;
  const double df_dxs1 = -_t24*_t26;
  const double d2f_dxs12 = _t25*((_t24 * _t24)*_t27 - 2.3706*my_piecewise3(_t18, 0, my_piecewise3(_t3, 0, _t22*(0.2e1*((_hc3[1]) * (_hc3[1]))*_t4 - _hc3[2]))));
  const double df_dxs0 = -_t26*_t31;
  const double d2f_dxs0_dxs1 = _t25*(4.7412000000000001*_t20*_t24*_t31 - 2.3706*my_piecewise3(_t18, 0, 0));
  const double d2f_dxs02 = _t25*(_t27*(_t31 * _t31) - 2.3706*my_piecewise3(_t18, 0, my_piecewise3(_t11, 0, _t29*(0.2e1*((_hc1[1]) * (_hc1[1]))*_t12 - _hc1[2]))));
  const double df_dz = -_t26*_t41;
  const double d2f_dz_dxs1 = _t25*(_t41*_t42 - 2.3706*my_piecewise3(_t18, 0, my_piecewise3(_t3, 0, -_hc3[1]*_t21*_t32*_t35*_t6)));
  const double d2f_dz_dxs0 = _t25*(_t41*_t43 - 2.3706*my_piecewise3(_t18, 0, my_piecewise3(_t11, 0, _hc1[1]*_t14*_t28*_t37*_t39)));
  const double d2f_dz2 = _t25*(_t27*(_t41 * _t41) - 2.3706*my_piecewise3(_t18, 0, my_piecewise3(_t11, 0, _t38*_t44*(0.4e1*((_hc0[1]) * (_hc0[1]))*_t37 - 0.3e1*_hc0[2])) + my_piecewise3(_t3, 0, _t33*_t44*(0.4e1*((_hc2[1]) * (_hc2[1]))*_t32 - 0.3e1*_hc2[2]))));
  const double df_drs = -_t26*_t46;
  const double d2f_drs_dxs1 = _t25*(_t42*_t46 - 2.3706*my_piecewise3(_t18, 0, my_piecewise3(_t3, 0, -_t23*_t45)));
  const double d2f_drs_dxs0 = _t25*(_t43*_t46 - 2.3706*my_piecewise3(_t18, 0, my_piecewise3(_t11, 0, -_t30*_t45)));
  const double d2f_drs_dz = _t25*(_t27*_t41*_t46 - 2.3706*my_piecewise3(_t18, 0, my_piecewise3(_t11, 0, -_t40*_t45) + my_piecewise3(_t3, 0, _t36*_t45)));
  const double d2f_drs2 = _t25*(4.7412000000000001*_t20*(_t46 * _t46) - 2.3706*my_piecewise3(_t18, 0, my_piecewise3(_t11, 0, 0) + my_piecewise3(_t3, 0, 0)));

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
  op_enhancement(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc2);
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

  const double zk = my_piecewise3(0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold, 0, 0.25*_t7*na*(((_hc0[0]) * (_hc0[0])) - 0.1e1)*(3.6066308400000002*_t8 + 0.57640000000000002)/(15.032732091624377*_t8 + 1.7887646297880002 + 31.581526671751813/_t7));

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
  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*na;
  const double _t5 = 0.1e1 <= p->zeta_threshold || _t4 <= p->dens_threshold;
  const double _t6 = (0.2e1 / 0.3e1)/POW_1_3(na);
  const double _t7 = (0.1e1 / (POW_1_3(_hc1[0] + 0.1e1)));
  const double _t9 = M_CBRTPI/M_CBRT3;
  const double _t17 = _hc0[0]*_t4;
  const double _t18 = -_t17 - p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t19 = _t17 + _t4 - p->dens_threshold <= 0;
  double _hc2[3];
  op_enhancement(p, _t1*_t2*_t3, _hc2);
  double _hc3[3];
  z_thr(p, _hc0[0], _hc3);
  const double _t8 = (0.1e1 / ((_hc2[0])));
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = _t11*_t6;
  const double _t13 = (0.1e1 / (POW_1_3(_hc3[0] + 0.1e1)));
  const double _t14 = _t10*_t13;
  const double _t15 = _t14*_t6;
  const double _t16 = my_piecewise3(-_t4*(_hc0[0] - 0.1e1) <= p->dens_threshold, 0, _t12) + my_piecewise3(_t4*(_hc0[0] + 0.1e1) <= p->dens_threshold, 0, _t15) == 0;
  const double _t20 = my_piecewise3(_t16, DBL_EPSILON, my_piecewise3(_t18, 0, _t12) + my_piecewise3(_t19, 0, _t15));
  const double _t21 = (_t20 * _t20);
  const double _t22 = (0.1e1 / (_t20));
  const double _t23 = 0.90165771000000006*_t22 + 0.14410000000000001;
  const double _t24 = _t21*_t23;
  const double _t25 = (0.1e1 / (_t21));
  const double _t26 = (0.1e1 / ((15.032732091624377*_t22 + 31.581526671751813*_t25 + 1.7887646297880002)));
  const double _t27 = _t26*(((_hc0[0]) * (_hc0[0])) - 0.1e1);
  const double _t28 = _t27*na;
  const double _t29 = my_piecewise3(_t5, 0, _t24*_t28);
  const double _t30 = (0.2e1 / 0.9e1)*_t3*(0.4e1*_hc2[1]*_t1*_t2*_t3*_t8 - 0.1e1);
  const double _t31 = na*my_piecewise3(_t16, 0, my_piecewise3(_t18, 0, _t11*_t30) + my_piecewise3(_t19, 0, _t14*_t30));
  const double _t32 = _t20*_t23*_t26*(45.098196274873132*_t22 + 126.32610668700725*_t25 + 3.5775292595760004);
  const double _t33 = (0.1e1 / 0.3e1)*_hc2[1]*_t1*_t9/(((_hc2[0]) * (_hc2[0]))*_t2*(na * POW_1_3(na) * POW_1_3(na)));

  const double zk = _t29;
  const double dF_dna = _t29 + na*my_piecewise3(_t5, 0, _t27*(_t24 + _t31*_t32 - 0.90165771000000006*_t31));
  const double dF_dgaa = na*my_piecewise3(_t5, 0, _t28*(_t32 - 0.90165771000000006)*my_piecewise3(_t16, 0, my_piecewise3(_t18, 0, -_t33*_t7) + my_piecewise3(_t19, 0, -_t13*_t33)));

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
  const double _t1 = (0.1e1 / (na * POW_1_3(na)));
  const double _t2 = M_CBRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*na;
  const double _t6 = 0.1e1 <= p->zeta_threshold || _t5 <= p->dens_threshold;
  const double _t7 = _hc0[0] - 0.1e1;
  const double _t8 = (0.2e1 / 0.3e1)/POW_1_3(na);
  const double _t9 = (0.1e1 / (POW_1_3(_hc1[0] + 0.1e1)));
  const double _t11 = M_CBRTPI/M_CBRT3;
  const double _t20 = _hc0[0]*_t5;
  const double _t21 = -_t20 - p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t22 = _t20 + _t5 - p->dens_threshold <= 0;
  const double _t39 = 0.90165771000000006*na;
  const double _t47 = (0.1e1 / (_t3));
  const double _t55 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*gaa/pow(na, 0.5e1);
  const double _t76 = (0.1e1 / (na * na * na * na));
  const double _t83 = 0.1e1/(gaa*(na * na * na));
  double _hc2[3];
  op_enhancement(p, _t1*_t4, _hc2);
  double _hc3[3];
  z_thr(p, _hc0[0], _hc3);
  const double _t10 = (0.1e1 / ((_hc2[0])));
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*_t9;
  const double _t14 = _t13*_t8;
  const double _t15 = (0.1e1 / (POW_1_3(_hc3[0] + 0.1e1)));
  const double _t16 = _t12*_t15;
  const double _t17 = _t16*_t8;
  const double _t18 = my_piecewise3(_t5*(_hc0[0] + 0.1e1) <= p->dens_threshold, 0, _t17);
  const double _t19 = _t18 + my_piecewise3(-_t5*_t7 <= p->dens_threshold, 0, _t14) == 0;
  const double _t23 = my_piecewise3(_t21, 0, _t14) + my_piecewise3(_t22, 0, _t17);
  const double _t24 = my_piecewise3(_t19, DBL_EPSILON, _t23);
  const double _t25 = (_t24 * _t24);
  const double _t26 = (0.1e1 / (_t24));
  const double _t27 = 3.6066308400000002*_t26 + 0.57640000000000002;
  const double _t28 = 0.25*_t27;
  const double _t29 = _t25*_t28;
  const double _t30 = (0.1e1 / (_t25));
  const double _t31 = 15.032732091624377*_t26 + 31.581526671751813*_t30 + 1.7887646297880002;
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = _t32*(((_hc0[0]) * (_hc0[0])) - 0.1e1);
  const double _t34 = _t33*na;
  const double _t35 = my_piecewise3(_t6, 0, _t29*_t34);
  const double _t36 = (0.2e1 / 0.9e1)*_t1*(0.4e1*_hc2[1]*_t1*_t10*_t2*_t3 - 0.1e1);
  const double _t37 = my_piecewise3(_t21, 0, _t13*_t36) + my_piecewise3(_t22, 0, _t16*_t36);
  const double _t38 = my_piecewise3(_t19, 0, _t37);
  const double _t40 = 45.098196274873132*_t26 + 126.32610668700725*_t30 + 3.5775292595760004;
  const double _t41 = _t32*_t40;
  const double _t42 = _t24*_t28*_t41;
  const double _t43 = my_piecewise3(_t6, 0, _t33*(_t29 - _t38*_t39 + _t38*_t42*na));
  const double _t44 = (0.1e1 / ((_hc2[0]) * (_hc2[0])));
  const double _t45 = _t11*_t2*_t44;
  const double _t46 = _t45*_t9;
  const double _t48 = _hc2[1]/(na * POW_1_3(na) * POW_1_3(na));
  const double _t49 = (0.1e1 / 0.3e1)*_t47*_t48;
  const double _t50 = _t15*_t45;
  const double _t51 = my_piecewise3(_t21, 0, -_t46*_t49) + my_piecewise3(_t22, 0, -_t49*_t50);
  const double _t52 = my_piecewise3(_t19, 0, _t51);
  const double _t53 = my_piecewise3(_t6, 0, _t34*_t52*(_t42 - 0.90165771000000006));
  const double _t54 = 1.8033154200000001*_t38;
  const double _t56 = ((_hc2[1]) * (_hc2[1]));
  const double _t57 = 0.8e1*_t56;
  const double _t58 = -0.8e1 / 0.3e1*_hc2[1]*_t10*_t4/(na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.32e2 / 0.27e2*_hc2[2]*_t10*_t55 + (0.8e1 / 0.27e2)*_t44*_t55*_t57 + (0.8e1 / 0.27e2)/(na * na * POW_1_3(na));
  const double _t59 = my_piecewise3(_t21, 0, _t13*_t58) + my_piecewise3(_t22, 0, _t16*_t58);
  const double _t60 = (_t38 * _t38);
  const double _t61 = 1.8033154200000001*_t26;
  const double _t62 = 90.196392549746264*_t26 + 252.65221337401451*_t30 + 7.1550585191520009;
  const double _t63 = (0.1e1 / (_t31 * _t31));
  const double _t64 = _t18 + my_piecewise3(-_t5*_t7 <= p->dens_threshold, 0, _t14) == 0;
  const double _t65 = my_piecewise3(_t64, 0, _t59);
  const double _t66 = my_piecewise3(_t64, DBL_EPSILON, _t23);
  const double _t67 = (0.1e1 / (_t66 * _t66 * _t66));
  const double _t68 = my_piecewise3(_t64, 0, _t37);
  const double _t69 = (_t68 * _t68);
  const double _t70 = (0.1e1 / (_t66 * _t66));
  const double _t71 = (0.1e1 / (_t66));
  const double _t72 = 126.32610668700725*_t70;
  const double _t73 = 45.098196274873132*_t71;
  const double _t74 = (_t24 * _t24 * _t24 * _t24)*_t28*_t32*_t67;
  const double _t75 = _t74*na;
  const double _t77 = _hc2[2]*_t2;
  const double _t78 = _t10*_t2;
  const double _t79 = (0.5e1 / 0.9e1)*_hc2[1]*_t47/(na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.9e1*_t57*_t76*_t78 + (0.4e1 / 0.9e1)*_t76*_t77;
  const double _t80 = my_piecewise3(_t21, 0, _t46*_t79) + my_piecewise3(_t22, 0, _t50*_t79);
  const double _t81 = my_piecewise3(_t64, 0, _t80);
  const double _t82 = my_piecewise3(_t64, 0, _t51);
  const double _t84 = (0.1e1 / 0.6e1)*_t48/pow(gaa, 0.3e1 / 0.2e1) + (0.1e1 / 0.3e1)*_t56*_t78*_t83 - 0.1e1 / 0.6e1*_t77*_t83;
  const double _t85 = my_piecewise3(_t21, 0, _t46*_t84) + my_piecewise3(_t22, 0, _t50*_t84);
  const double _t86 = (_t52 * _t52);
  const double _t87 = my_piecewise3(_t64, 0, _t85);
  const double _t88 = (_t82 * _t82);

  const double zk = _t35;
  const double dF_dna = _t35 + _t43*na;
  const double dF_dgaa = _t53*na;
  const double d2F_dna2 = 0.2e1*_t43 + na*my_piecewise3(_t6, 0, _t33*(0.5*_t24*_t27*_t32*_t38*_t40 + 1.8033154200000001*_t26*_t60*na + 0.25*_t27*_t40*_t60*_t62*_t63*na - _t39*my_piecewise3(_t19, 0, _t59) - _t41*_t60*_t61*na - _t54 - _t75*(-_t65*_t72 - _t65*_t73 - 3.5775292595760004*_t65 + 631.63053343503623*_t67*_t69 + 180.39278509949253*_t69*_t70 + 10.732587778728002*_t69*_t71)));
  const double d2F_dna_dgaa = _t53 + na*my_piecewise3(_t6, 0, _t33*(0.25*_t24*_t27*_t32*_t40*_t52 + 1.8033154200000001*_t26*_t38*_t52*na - _t26*_t41*_t52*_t54*na + 0.25*_t27*_t38*_t40*_t52*_t62*_t63*na - _t39*my_piecewise3(_t19, 0, _t80) - 0.90165771000000006*_t52 - _t75*(631.63053343503623*_t67*_t68*_t82 + 180.39278509949253*_t68*_t70*_t82 + 10.732587778728002*_t68*_t71*_t82 - _t72*_t81 - _t73*_t81 - 3.5775292595760004*_t81)));
  const double d2F_dgaa2 = na*my_piecewise3(_t6, 0, _t34*(1.8033154200000001*_t26*_t86 + 0.25*_t27*_t40*_t62*_t63*_t86 - _t41*_t61*_t86 - _t74*(631.63053343503623*_t67*_t88 + 180.39278509949253*_t70*_t88 + 10.732587778728002*_t71*_t88 - _t72*_t87 - _t73*_t87 - 3.5775292595760004*_t87) - 0.90165771000000006*my_piecewise3(_t19, 0, _t85)));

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
  const double _t4 = (0.2e1 / 0.3e1)*M_CBRTPI/(M_CBRT3*POW_1_3(_t1));
  const double _t7 = (0.1e1 / 0.2e1)*na;
  const double _t8 = (0.1e1 / 0.2e1)*nb;
  double _hc0[3];
  z_thr(p, _t2, _hc0);
  double _hc1[3];
  z_thr(p, -_hc0[0], _hc1);
  double _hc2[3];
  op_enhancement(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc2);
  double _hc3[3];
  z_thr(p, _hc0[0], _hc3);
  double _hc4[3];
  op_enhancement(p, sqrt(gaa)/(na * POW_1_3(na)), _hc4);
  double _hc5[3];
  z_thr(p, _t2, _hc5);
  const double _t5 = _t4/(_hc2[0]*POW_1_3(_hc1[0] + 0.1e1));
  const double _t6 = _t4/(_hc4[0]*POW_1_3(_hc3[0] + 0.1e1));
  const double _t9 = _hc5[0]*_t7 + _hc5[0]*_t8;
  const double _t10 = my_piecewise3(my_piecewise3(-_t3*(_hc0[0] - 0.1e1) <= p->dens_threshold, 0, _t5) + my_piecewise3(_t3*(_hc0[0] + 0.1e1) <= p->dens_threshold, 0, _t6) == 0, DBL_EPSILON, my_piecewise3(_t7 + _t8 + _t9 - p->dens_threshold <= 0, 0, _t6) + my_piecewise3(-_t9 - p->dens_threshold + (0.1e1 / 0.2e1)*na + (0.1e1 / 0.2e1)*nb <= 0, 0, _t5));
  const double _t11 = (_t10 * _t10);
  const double _t12 = (0.1e1 / (_t10));

  const double zk = my_piecewise3(na <= p->dens_threshold && nb <= p->dens_threshold || 0.1e1 - my_piecewise3(_t2 >= 0, _t2, -_t2) <= p->zeta_threshold, 0, 0.25*_t1*_t11*(((_hc0[0]) * (_hc0[0])) - 0.1e1)*(3.6066308400000002*_t12 + 0.57640000000000002)/(15.032732091624377*_t12 + 1.7887646297880002 + 31.581526671751813/_t11));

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
  const double _t3 = _t2*(na - nb);
  const double _t4 = sqrt(gbb);
  const double _t5 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = na <= p->dens_threshold && nb <= p->dens_threshold || 0.1e1 - my_piecewise3(_t3 >= 0, _t3, -_t3) <= p->zeta_threshold;
  const double _t9 = (0.1e1 / 0.2e1)*_t1;
  const double _t10 = M_CBRTPI/M_CBRT3;
  const double _t11 = _t10/POW_1_3(_t1);
  const double _t12 = (0.2e1 / 0.3e1)*_t11;
  const double _t24 = (0.1e1 / 0.2e1)*na;
  const double _t25 = (0.1e1 / 0.2e1)*nb;
  const double _t38 = _t3 - 0.1e1;
  const double _t41 = _t10/(_t1 * POW_1_3(_t1));
  const double _t53 = (0.1e1 / 0.3e1)*_t11;
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  double _hc1[3];
  z_thr(p, -_hc0[0], _hc1);
  double _hc2[3];
  op_enhancement(p, _t4*_t5, _hc2);
  double _hc3[3];
  z_thr(p, _hc0[0], _hc3);
  double _hc4[3];
  op_enhancement(p, _t6*_t7, _hc4);
  double _hc5[3];
  z_thr(p, _t3, _hc5);
  const double _t13 = (0.1e1 / ((_hc2[0])));
  const double _t14 = _hc1[0] + 0.1e1;
  const double _t15 = (0.1e1 / (POW_1_3(_t14)));
  const double _t16 = _t13*_t15;
  const double _t17 = _t12*_t16;
  const double _t18 = (0.1e1 / ((_hc4[0])));
  const double _t19 = _hc3[0] + 0.1e1;
  const double _t20 = (0.1e1 / (POW_1_3(_t19)));
  const double _t21 = _t18*_t20;
  const double _t22 = _t12*_t21;
  const double _t23 = my_piecewise3(-_t9*(_hc0[0] - 0.1e1) <= p->dens_threshold, 0, _t17) + my_piecewise3(_t9*(_hc0[0] + 0.1e1) <= p->dens_threshold, 0, _t22) == 0;
  const double _t26 = _hc5[0]*_t24 + _hc5[0]*_t25;
  const double _t27 = -_t26 - p->dens_threshold + (0.1e1 / 0.2e1)*na + (0.1e1 / 0.2e1)*nb <= 0;
  const double _t28 = _t24 + _t25 + _t26 - p->dens_threshold <= 0;
  const double _t29 = my_piecewise3(_t23, DBL_EPSILON, my_piecewise3(_t27, 0, _t17) + my_piecewise3(_t28, 0, _t22));
  const double _t30 = (_t29 * _t29);
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = (0.1e1 / (_t29));
  const double _t33 = (0.1e1 / ((31.581526671751813*_t31 + 15.032732091624377*_t32 + 1.7887646297880002)));
  const double _t34 = ((_hc0[0]) * (_hc0[0])) - 0.1e1;
  const double _t35 = 3.6066308400000002*_t32 + 0.57640000000000002;
  const double _t36 = 0.25*_t35;
  const double _t37 = my_piecewise3(_t8, 0, _t1*_t30*_t33*_t34*_t36);
  const double _t39 = _hc0[1]*_t38;
  const double _t40 = _hc1[1]/_t14;
  const double _t42 = (0.2e1 / 0.9e1)*_t16;
  const double _t43 = _hc3[1]/_t19;
  const double _t44 = (0.2e1 / 0.9e1)*_t21;
  const double _t45 = my_piecewise3(_t23, 0, my_piecewise3(_t27, 0, -_t41*_t42*(_t39*_t40 + 0.1e1)) + my_piecewise3(_t28, 0, _t11*_t44*(_hc0[1]*_t2*_t38*_t43 + 0.4e1*_hc4[1]*_t18*_t6/(na * na * POW_1_3(na)) - _t2)));
  const double _t46 = _t1*_t34;
  const double _t47 = 0.90165771000000006*_t46;
  const double _t48 = -0.25*_t30*_t34*_t35;
  const double _t49 = 0.5*_hc0[0]*_t30*_t35;
  const double _t50 = 126.32610668700725*_t31 + 45.098196274873132*_t32 + 3.5775292595760004;
  const double _t51 = _hc0[1]*(_t3 + 0.1e1);
  const double _t52 = my_piecewise3(_t23, 0, my_piecewise3(_t27, 0, _t11*_t42*(0.4e1*_hc2[1]*_t13*_t4/(nb * nb * POW_1_3(nb)) - _t2*_t40*_t51 - _t2)) + my_piecewise3(_t28, 0, _t41*_t44*(_t43*_t51 - 0.1e1)));
  const double _t54 = _t33*_t46*(_t29*_t33*_t36*_t50 - 0.90165771000000006);

  const double zk = _t37;
  const double dF_dna = _t1*my_piecewise3(_t8, 0, _t33*(0.25*_t1*_t29*_t33*_t34*_t35*_t45*_t50 - _t39*_t49 - _t45*_t47 - _t48)) + _t37;
  const double dF_dnb = _t1*my_piecewise3(_t8, 0, _t33*(0.25*_t1*_t29*_t33*_t34*_t35*_t50*_t52 - _t47*_t52 - _t48 - _t49*_t51)) + _t37;
  const double dF_dgaa = _t1*my_piecewise3(_t8, 0, _t54*my_piecewise3(_t23, 0, my_piecewise3(_t28, 0, -_hc4[1]*_t20*_t53*_t7/(((_hc4[0]) * (_hc4[0]))*_t6))));
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*my_piecewise3(_t8, 0, _t54*my_piecewise3(_t23, 0, my_piecewise3(_t27, 0, -_hc2[1]*_t15*_t5*_t53/(((_hc2[0]) * (_hc2[0]))*_t4))));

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
  const double _t5 = sqrt(gbb);
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = na <= p->dens_threshold && nb <= p->dens_threshold || 0.1e1 - my_piecewise3(_t4 >= 0, _t4, -_t4) <= p->zeta_threshold;
  const double _t11 = (0.1e1 / 0.2e1)*_t2;
  const double _t12 = M_CBRTPI/M_CBRT3;
  const double _t13 = _t12/POW_1_3(_t2);
  const double _t14 = (0.2e1 / 0.3e1)*_t13;
  const double _t27 = (0.1e1 / 0.2e1)*na;
  const double _t28 = (0.1e1 / 0.2e1)*nb;
  const double _t45 = _t4 - 0.1e1;
  const double _t50 = _t12/(_t2 * POW_1_3(_t2));
  const double _t54 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t55 = 0.4e1*_t54;
  const double _t58 = -_t45;
  const double _t80 = _t4 + 0.1e1;
  const double _t84 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t85 = 0.4e1*_t84;
  const double _t97 = (0.1e1 / 0.3e1)*_t13;
  const double _t119 = (_t45 * _t45);
  const double _t126 = 0.3e1*_t119;
  const double _t132 = _t12/(_t2 * _t2 * POW_1_3(_t2));
  const double _t136 = (0.1e1 / (_t2 * _t2));
  const double _t142 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t143 = 0.8e1*_t54;
  const double _t162 = (_t58 * _t58);
  const double _t164 = 0.3e1*_t162;
  const double _t169 = _t45*_t80;
  const double _t172 = 0.3e1*_t3;
  const double _t175 = 0.4e1*_t3;
  const double _t180 = _t58*_t80;
  const double _t209 = (_t80 * _t80);
  const double _t212 = 0.3e1*_t209;
  const double _t214 = 0.4e1*_t136;
  const double _t215 = gbb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t217 = 0.8e1*_t84;
  const double _t227 = (0.1e1 / 0.9e1)*_t13;
  const double _t234 = (0.1e1 / 0.9e1)*_t50;
  const double _t248 = _t8/gaa;
  const double _t249 = (0.1e1 / 0.6e1)*_t13;
  const double _t259 = _t6/gbb;
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  double _hc1[3];
  z_thr(p, -_hc0[0], _hc1);
  double _hc2[3];
  op_enhancement(p, _t5*_t6, _hc2);
  double _hc3[3];
  z_thr(p, _hc0[0], _hc3);
  double _hc4[3];
  op_enhancement(p, _t7*_t8, _hc4);
  double _hc5[3];
  z_thr(p, _t4, _hc5);
  const double _t10 = _hc0[0] - 0.1e1;
  const double _t15 = (0.1e1 / ((_hc2[0])));
  const double _t16 = _hc1[0] + 0.1e1;
  const double _t17 = (0.1e1 / (POW_1_3(_t16)));
  const double _t18 = _t15*_t17;
  const double _t19 = _t14*_t18;
  const double _t20 = (0.1e1 / ((_hc4[0])));
  const double _t21 = _hc3[0] + 0.1e1;
  const double _t22 = (0.1e1 / (POW_1_3(_t21)));
  const double _t23 = _t20*_t22;
  const double _t24 = _t14*_t23;
  const double _t25 = my_piecewise3(_t11*(_hc0[0] + 0.1e1) <= p->dens_threshold, 0, _t24);
  const double _t26 = _t25 + my_piecewise3(-_t10*_t11 <= p->dens_threshold, 0, _t19) == 0;
  const double _t29 = _hc5[0]*_t27 + _hc5[0]*_t28;
  const double _t30 = -_t29 - p->dens_threshold + (0.1e1 / 0.2e1)*na + (0.1e1 / 0.2e1)*nb <= 0;
  const double _t31 = _t27 + _t28 + _t29 - p->dens_threshold <= 0;
  const double _t32 = my_piecewise3(_t30, 0, _t19) + my_piecewise3(_t31, 0, _t24);
  const double _t33 = my_piecewise3(_t26, DBL_EPSILON, _t32);
  const double _t34 = (_t33 * _t33);
  const double _t35 = ((_hc0[0]) * (_hc0[0])) - 0.1e1;
  const double _t36 = (0.1e1 / (_t33));
  const double _t37 = 3.6066308400000002*_t36 + 0.57640000000000002;
  const double _t38 = 0.25*_t37;
  const double _t39 = _t35*_t38;
  const double _t40 = (0.1e1 / (_t34));
  const double _t41 = 15.032732091624377*_t36 + 31.581526671751813*_t40 + 1.7887646297880002;
  const double _t42 = (0.1e1 / (_t41));
  const double _t43 = _t2*_t42;
  const double _t44 = my_piecewise3(_t9, 0, _t34*_t39*_t43);
  const double _t46 = _hc0[1]*_t45;
  const double _t47 = (0.1e1 / (_t16));
  const double _t48 = _hc1[1]*_t47;
  const double _t49 = _t46*_t48;
  const double _t51 = (0.2e1 / 0.9e1)*_t18;
  const double _t52 = _t50*_t51;
  const double _t53 = my_piecewise3(_t30, 0, -_t52*(_t49 + 0.1e1));
  const double _t56 = _hc4[1]*_t20*_t7;
  const double _t57 = _t55*_t56;
  const double _t59 = _hc0[1]*_t58;
  const double _t60 = (0.1e1 / (_t21));
  const double _t61 = _hc3[1]*_t60;
  const double _t62 = _t3*_t61;
  const double _t63 = _t59*_t62;
  const double _t64 = -_t57 + _t63;
  const double _t65 = (0.2e1 / 0.9e1)*_t23;
  const double _t66 = _t13*_t65;
  const double _t67 = my_piecewise3(_t31, 0, _t66*(-_t3 - _t64));
  const double _t68 = my_piecewise3(_t26, 0, _t53 + _t67);
  const double _t69 = 0.90165771000000006*_t35;
  const double _t70 = _t68*_t69;
  const double _t71 = -0.25*_t34*_t35*_t37;
  const double _t72 = _hc0[0]*_t46;
  const double _t73 = 0.5*_t37;
  const double _t74 = _t34*_t73;
  const double _t75 = _t72*_t74;
  const double _t76 = 126.32610668700725*_t40;
  const double _t77 = 45.098196274873132*_t36;
  const double _t78 = _t76 + _t77 + 3.5775292595760004;
  const double _t79 = my_piecewise3(_t9, 0, _t42*(0.25*_t2*_t33*_t35*_t37*_t42*_t68*_t78 - _t2*_t70 - _t71 - _t75));
  const double _t81 = _hc0[1]*_t80;
  const double _t82 = _t61*_t81;
  const double _t83 = _t82 - 0.1e1;
  const double _t86 = _hc2[1]*_t15*_t5;
  const double _t87 = _t85*_t86;
  const double _t88 = _t48*_t81;
  const double _t89 = _t3*_t88;
  const double _t90 = -_t87 + _t89;
  const double _t91 = my_piecewise3(_t30, 0, _t13*_t51*(-_t3 - _t90)) + my_piecewise3(_t31, 0, _t50*_t65*_t83);
  const double _t92 = my_piecewise3(_t26, 0, _t91);
  const double _t93 = _t69*_t92;
  const double _t94 = _hc0[0]*_t81;
  const double _t95 = _t74*_t94;
  const double _t96 = my_piecewise3(_t9, 0, _t42*(0.25*_t2*_t33*_t35*_t37*_t42*_t78*_t92 - _t2*_t93 - _t71 - _t95));
  const double _t98 = _hc4[1]/_t7;
  const double _t99 = (0.1e1 / ((_hc4[0]) * (_hc4[0])));
  const double _t100 = _t22*_t8*_t99;
  const double _t101 = _t100*_t98;
  const double _t102 = my_piecewise3(_t31, 0, -_t101*_t97);
  const double _t103 = my_piecewise3(_t26, 0, _t102);
  const double _t104 = _t42*_t78;
  const double _t105 = _t33*_t38;
  const double _t106 = _t35*_t43;
  const double _t107 = _t106*(_t104*_t105 - 0.90165771000000006);
  const double _t108 = my_piecewise3(_t9, 0, _t103*_t107);
  const double _t109 = _hc2[1]/_t5;
  const double _t110 = (0.1e1 / ((_hc2[0]) * (_hc2[0])));
  const double _t111 = _t110*_t17*_t6;
  const double _t112 = _t109*_t111;
  const double _t113 = my_piecewise3(_t30, 0, -_t112*_t97);
  const double _t114 = my_piecewise3(_t26, 0, _t113);
  const double _t115 = my_piecewise3(_t9, 0, _t107*_t114);
  const double _t116 = my_piecewise3(_t26, 0, _t53 + my_piecewise3(_t31, 0, _t66*(-_t3 + _t46*_t62 + _t57)));
  const double _t117 = 1.8033154200000001*_t35;
  const double _t118 = _t116*_t72;
  const double _t120 = _t3*_t74;
  const double _t121 = _hc0[0]*_hc0[2]*_t120;
  const double _t122 = ((_hc0[1]) * (_hc0[1]));
  const double _t123 = (_t116 * _t116);
  const double _t124 = _t2*_t36;
  const double _t125 = _t117*_t124;
  const double _t127 = _hc0[2]*_t126;
  const double _t128 = _t122*_t126;
  const double _t129 = _hc1[2]*_t47;
  const double _t130 = ((_hc1[1]) * (_hc1[1]))/(_t16 * _t16);
  const double _t131 = (0.2e1 / 0.27e2)*_t18;
  const double _t133 = my_piecewise3(_t30, 0, _t131*_t132*(0.4e1*_t119*_t122*_t130 + _t127*_t48 - _t128*_t129 + 0.8e1*_t49 + 0.4e1));
  const double _t134 = ((_hc3[1]) * (_hc3[1]));
  const double _t135 = (0.1e1 / (_t21 * _t21));
  const double _t137 = _t136*_t61;
  const double _t138 = _hc3[2]*_t60;
  const double _t139 = _t136*_t138;
  const double _t140 = _t137*_t46;
  const double _t141 = ((_hc4[1]) * (_hc4[1]));
  const double _t144 = _t143*_t56;
  const double _t145 = 0.16e2*_hc4[2]*_t142*_t20*gaa - 0.4e1*_t136 - 0.32e2*_t141*_t142*_t99*gaa + _t144*_t3 + 0.28e2*_t56/(na * na * na * POW_1_3(na));
  const double _t146 = (0.2e1 / 0.27e2)*_t23;
  const double _t147 = _t13*_t146;
  const double _t148 = _t2*_t69;
  const double _t149 = _t36*_t43*_t78;
  const double _t150 = _t117*_t149;
  const double _t151 = _t104*_t33;
  const double _t152 = _t151*_t73;
  const double _t153 = _t152*_t35;
  const double _t154 = 1.0*_t37;
  const double _t155 = _t151*_t154;
  const double _t156 = (0.1e1 / (_t41 * _t41));
  const double _t157 = 90.196392549746264*_t36 + 252.65221337401451*_t40 + 7.1550585191520009;
  const double _t158 = _t156*_t157*_t78;
  const double _t159 = _t158*_t2*_t39;
  const double _t160 = (0.1e1 / (_t33 * _t33 * _t33));
  const double _t161 = (_t68 * _t68);
  const double _t163 = _hc0[2]*_t61;
  const double _t165 = my_piecewise3(_t26, 0, _t133 + my_piecewise3(_t31, 0, _t147*(0.2e1*_hc0[1]*_hc3[1]*_t136*_t58*_t60 + 0.4e1*_t122*_t134*_t135*_t136*_t162 - _t122*_t139*_t164 - _t136*_t163*_t164 - 0.6e1*_t140 - _t144*_t63 - _t145)));
  const double _t166 = _t39*_t43;
  const double _t167 = _t166*_t33;
  const double _t168 = _hc0[1]*_t1;
  const double _t170 = _t122*_t169;
  const double _t171 = _t117*_t92;
  const double _t173 = 0.3e1*_hc0[2];
  const double _t174 = _t3*_t48;
  const double _t176 = 0.6e1*_t168;
  const double _t177 = _t136*_t48;
  const double _t178 = _t175 + _t176*_t177 + _t90;
  const double _t179 = _t131*_t50;
  const double _t181 = _t122*_t180;
  const double _t182 = _t175*_t181;
  const double _t183 = _t173*_t180;
  const double _t184 = _t172*_t181;
  const double _t185 = my_piecewise3(_t31, 0, _t146*_t50*(-_t134*_t135*_t182 - _t137*_t176 + _t138*_t184 + _t175 + _t183*_t62 - _t3*_t82 + _t57*_t82 + _t64));
  const double _t186 = _t151*_t39;
  const double _t187 = _t152*_t72;
  const double _t188 = _t152*_t94;
  const double _t189 = _t149*_t171;
  const double _t190 = _t25 + my_piecewise3(-_t10*_t11 <= p->dens_threshold, 0, _t19) == 0;
  const double _t191 = my_piecewise3(_t190, DBL_EPSILON, _t32);
  const double _t192 = (0.1e1 / (_t191 * _t191 * _t191));
  const double _t193 = 631.63053343503623*_t192;
  const double _t194 = my_piecewise3(_t190, 0, _t91);
  const double _t195 = _t48*_t59;
  const double _t196 = _t195 - 0.1e1;
  const double _t197 = my_piecewise3(_t190, 0, _t67 + my_piecewise3(_t30, 0, _t196*_t52));
  const double _t198 = _t194*_t197;
  const double _t199 = (0.1e1 / (_t191 * _t191));
  const double _t200 = 180.39278509949253*_t199;
  const double _t201 = (0.1e1 / (_t191));
  const double _t202 = 10.732587778728002*_t201;
  const double _t203 = my_piecewise3(_t190, 0, _t185 + my_piecewise3(_t30, 0, _t179*(_t129*_t184 - _t130*_t182 - _t174*_t183 + _t178 - _t195*_t3 + _t195*_t87)));
  const double _t204 = 126.32610668700725*_t199;
  const double _t205 = 45.098196274873132*_t201;
  const double _t206 = _t192*(_t33 * _t33 * _t33 * _t33);
  const double _t207 = _t166*_t206;
  const double _t208 = _t92*_t94;
  const double _t210 = _t122*_t209;
  const double _t211 = (_t92 * _t92);
  const double _t213 = _t122*_t212;
  const double _t216 = ((_hc2[1]) * (_hc2[1]));
  const double _t218 = _t217*_t86;
  const double _t219 = my_piecewise3(_t26, 0, my_piecewise3(_t30, 0, _t13*_t131*(_hc0[2]*_t177*_t212 - 0.16e2*_hc2[2]*_t15*_t215 + 0.32e2*_t110*_t215*_t216 - _t129*_t136*_t213 + _t130*_t210*_t214 + 0.8e1*_t136*_t88 + _t214 - _t218*_t3 - _t218*_t89 - 0.28e2*_t86/(nb * nb * nb * POW_1_3(nb)))) + my_piecewise3(_t31, 0, _t132*_t146*(0.4e1*_t122*_t134*_t135*_t209 - _t138*_t213 - _t163*_t212 - 0.8e1*_t82 + 0.4e1)));
  const double _t220 = 631.63053343503623*_t160;
  const double _t221 = 180.39278509949253*_t40;
  const double _t222 = 10.732587778728002*_t36;
  const double _t223 = _t3*_t98;
  const double _t224 = _t223*_t61;
  const double _t225 = _t141*_t20;
  const double _t226 = _hc4[2]*_t55 - _t143*_t225 + _t223 + 0.4e1*_t98/na;
  const double _t228 = _t100*_t227;
  const double _t229 = my_piecewise3(_t190, 0, my_piecewise3(_t31, 0, _t228*(_t224*_t59 + _t226)));
  const double _t230 = my_piecewise3(_t190, 0, _t102);
  const double _t231 = _t197*_t230;
  const double _t232 = _t150*_t68;
  const double _t233 = -0.25*_t103*_t33*_t35*_t37*_t42*_t78 + _t103*_t69;
  const double _t235 = my_piecewise3(_t30, 0, -_t112*_t196*_t234);
  const double _t236 = my_piecewise3(_t190, 0, _t235);
  const double _t237 = my_piecewise3(_t190, 0, _t113);
  const double _t238 = _t197*_t237;
  const double _t239 = -0.25*_t114*_t33*_t35*_t37*_t42*_t78 + _t114*_t69;
  const double _t240 = my_piecewise3(_t31, 0, -_t101*_t234*_t83);
  const double _t241 = my_piecewise3(_t190, 0, _t240);
  const double _t242 = _t194*_t230;
  const double _t243 = _t109*_t3;
  const double _t244 = _t15*_t216;
  const double _t245 = my_piecewise3(_t30, 0, _t111*_t227*(_hc2[2]*_t85 + 0.4e1*_t109/nb - _t217*_t244 + _t243*_t88 + _t243));
  const double _t246 = my_piecewise3(_t190, 0, _t245);
  const double _t247 = _t194*_t237;
  const double _t250 = my_piecewise3(_t31, 0, _t100*_t249*(_hc4[1]/pow(gaa, 0.3e1 / 0.2e1) - _hc4[2]*_t248 + 0.2e1*_t225*_t248));
  const double _t251 = (_t103 * _t103);
  const double _t252 = 1.8033154200000001*_t36;
  const double _t253 = my_piecewise3(_t190, 0, _t250);
  const double _t254 = (_t230 * _t230);
  const double _t255 = _t206*_t38*_t42;
  const double _t256 = my_piecewise3(_t26, 0, 0);
  const double _t257 = _t103*_t114;
  const double _t258 = _t252*_t257;
  const double _t260 = my_piecewise3(_t30, 0, _t111*_t249*(_hc2[1]/pow(gbb, 0.3e1 / 0.2e1) - _hc2[2]*_t259 + 0.2e1*_t244*_t259));
  const double _t261 = (_t114 * _t114);
  const double _t262 = my_piecewise3(_t190, 0, _t260);
  const double _t263 = (_t237 * _t237);

  const double zk = _t44;
  const double dF_dna = _t2*_t79 + _t44;
  const double dF_dnb = _t2*_t96 + _t44;
  const double dF_dgaa = _t108*_t2;
  const double dF_dgab = 0;
  const double dF_dgbb = _t115*_t2;
  const double d2F_dna2 = _t2*my_piecewise3(_t9, 0, _t42*(-_t116*_t117 + _t116*_t153 - _t118*_t155 + 3.6066308400000002*_t118 + _t119*_t120*_t122 + _t119*_t121 + _t123*_t125 - _t123*_t150 + _t123*_t159 - _t148*my_piecewise3(_t26, 0, _t133 + my_piecewise3(_t31, 0, _t147*(0.8e1*_hc0[1]*_hc3[1]*_hc4[1]*_t20*_t3*_t45*_t54*_t60*_t7 + 0.4e1*_t119*_t122*_t134*_t135*_t136 - _t127*_t137 - _t128*_t139 - 0.8e1*_t140 - _t145))) - _t167*(631.63053343503623*_t160*_t161 + 10.732587778728002*_t161*_t36 + 180.39278509949253*_t161*_t40 - _t165*_t76 - _t165*_t77 - 3.5775292595760004*_t165))) + 0.2e1*_t79;
  const double d2F_dna_dnb = _t2*my_piecewise3(_t9, 0, _t42*(_hc0[0]*_t136*_t154*_t168*_t34 + _t120*_t170 + _t121*_t169 + _t124*_t171*_t68 - _t148*my_piecewise3(_t26, 0, _t185 + my_piecewise3(_t30, 0, _t179*(-_t129*_t170*_t172 + _t130*_t170*_t175 + _t169*_t173*_t174 + _t178 + _t3*_t49 - _t49*_t87))) + _t159*_t68*_t92 + _t186*_t68 + _t186*_t92 - _t187*_t92 - _t188*_t68 - _t189*_t68 - _t207*(_t193*_t198 + _t198*_t200 + _t198*_t202 - _t203*_t204 - _t203*_t205 - 3.5775292595760004*_t203) - _t3*_t75 - _t3*_t95 + 1.8033154200000001*_t68*_t94 - _t70 + 1.8033154200000001*_t72*_t92 - _t93)) + _t79 + _t96;
  const double d2F_dnb2 = _t2*my_piecewise3(_t9, 0, _t42*(_t120*_t210 + _t121*_t209 + _t125*_t211 - _t148*_t219 - _t150*_t211 + _t153*_t92 - _t155*_t208 + _t159*_t211 - _t167*(_t211*_t220 + _t211*_t221 + _t211*_t222 - _t219*_t76 - _t219*_t77 - 3.5775292595760004*_t219) - _t171 + 3.6066308400000002*_t208)) + 0.2e1*_t96;
  const double d2F_dna_dgaa = _t108 + _t2*my_piecewise3(_t9, 0, _t42*(1.8033154200000001*_hc0[0]*_hc0[1]*_t103*_t45 + 0.25*_t103*_t156*_t157*_t2*_t35*_t37*_t68*_t78 - _t103*_t187 + 1.8033154200000001*_t103*_t2*_t35*_t36*_t68 - _t103*_t232 - _t148*my_piecewise3(_t26, 0, my_piecewise3(_t31, 0, _t228*(-_t224*_t46 + _t226))) - _t207*(_t193*_t231 + _t200*_t231 + _t202*_t231 - _t204*_t229 - _t205*_t229 - 3.5775292595760004*_t229) - _t233));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t115 + _t2*my_piecewise3(_t9, 0, _t42*(1.8033154200000001*_hc0[0]*_hc0[1]*_t114*_t45 + 0.25*_t114*_t156*_t157*_t2*_t35*_t37*_t68*_t78 - _t114*_t187 + 1.8033154200000001*_t114*_t2*_t35*_t36*_t68 - _t114*_t232 - _t148*my_piecewise3(_t26, 0, _t235) - _t207*(_t193*_t238 + _t200*_t238 + _t202*_t238 - _t204*_t236 - _t205*_t236 - 3.5775292595760004*_t236) - _t239));
  const double d2F_dnb_dgaa = _t108 + _t2*my_piecewise3(_t9, 0, _t42*(1.8033154200000001*_hc0[0]*_hc0[1]*_t103*_t80 + 0.25*_t103*_t156*_t157*_t2*_t35*_t37*_t78*_t92 - _t103*_t188 - _t103*_t189 + 1.8033154200000001*_t103*_t2*_t35*_t36*_t92 - _t148*my_piecewise3(_t26, 0, _t240) - _t207*(_t193*_t242 + _t200*_t242 + _t202*_t242 - _t204*_t241 - _t205*_t241 - 3.5775292595760004*_t241) - _t233));
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t115 + _t2*my_piecewise3(_t9, 0, _t42*(1.8033154200000001*_hc0[0]*_hc0[1]*_t114*_t80 + 0.25*_t114*_t156*_t157*_t2*_t35*_t37*_t78*_t92 - _t114*_t188 - _t114*_t189 + 1.8033154200000001*_t114*_t2*_t35*_t36*_t92 - _t148*my_piecewise3(_t26, 0, _t245) - _t207*(_t193*_t247 + _t200*_t247 + _t202*_t247 - _t204*_t246 - _t205*_t246 - 3.5775292595760004*_t246) - _t239));
  const double d2F_dgaa2 = _t2*my_piecewise3(_t9, 0, _t106*(-_t104*_t251*_t252 + 0.25*_t156*_t157*_t251*_t37*_t78 + 1.8033154200000001*_t251*_t36 - _t255*(631.63053343503623*_t192*_t254 + 180.39278509949253*_t199*_t254 + 10.732587778728002*_t201*_t254 - _t204*_t253 - _t205*_t253 - 3.5775292595760004*_t253) - 0.90165771000000006*my_piecewise3(_t26, 0, _t250)));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t2*my_piecewise3(_t9, 0, _t106*(-_t104*_t258 + _t105*_t42*(-_t220*_t257 - _t221*_t257 - _t222*_t257 + _t256*_t76 + _t256*_t77 + 3.5775292595760004*_t256) + _t158*_t257*_t38 - 0.90165771000000006*_t256 + _t258));
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t2*my_piecewise3(_t9, 0, _t106*(-_t104*_t252*_t261 + 0.25*_t156*_t157*_t261*_t37*_t78 - _t255*(631.63053343503623*_t192*_t263 + 180.39278509949253*_t199*_t263 + 10.732587778728002*_t201*_t263 - _t204*_t262 - _t205*_t262 - 3.5775292595760004*_t262) + 1.8033154200000001*_t261*_t36 - 0.90165771000000006*my_piecewise3(_t26, 0, _t260)));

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
