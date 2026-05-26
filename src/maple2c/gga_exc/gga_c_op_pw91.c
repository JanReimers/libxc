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
  const double _t1 = z - 0.1e1;
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = (0.3e1 / 0.8e1)*_t2/M_PI;
  const double _t4 = -_t1*_t3 <= p->dens_threshold;
  const double _t5 = (0.1e1 / ((_hc3[0])));
  const double _t6 = _hc2[0] + 0.1e1;
  const double _t7 = (0.1e1 / (POW_1_3(_t2*_t6)));
  const double _t8 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*M_CBRTPI/M_CBRT3;
  const double _t9 = (0.2e1 / 0.9e1)*_t8;
  const double _t10 = _t7*_t9;
  const double _t11 = _t10*_t5;
  const double _t12 = _t3*(z + 0.1e1) <= p->dens_threshold;
  const double _t13 = (0.1e1 / ((_hc1[0])));
  const double _t14 = _hc0[0] + 0.1e1;
  const double _t15 = (0.1e1 / (POW_1_3(_t14*_t2)));
  const double _t16 = _t15*_t9;
  const double _t17 = _t13*_t16;
  const double _t18 = my_piecewise3(_t12, 0, _t17);
  const double _t19 = _t18 + my_piecewise3(_t4, 0, _t11);
  const double _t20 = _t19 >= 0;
  const double _t21 = my_piecewise3(_t20, _t19, -_t19) < XC_EPSILON;
  const double _t22 = my_piecewise3(_t21, XC_EPSILON, _t19);
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t25 = _t10*_t24;
  const double _t26 = _hc3[1]*_t25;
  const double _t27 = my_piecewise3(_t4, 0, -_t26);
  const double _t28 = my_piecewise3(_t21, 0, _t27);
  const double _t29 = (0.1e1 / (_t22 * _t22));
  const double _t30 = 2.3706*_t29;
  const double _t31 = 4.7412000000000001*_t23;
  const double _t32 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t33 = _t16*_t32;
  const double _t34 = _hc1[1]*_t33;
  const double _t35 = my_piecewise3(_t12, 0, -_t34);
  const double _t36 = my_piecewise3(_t21, 0, _t35);
  const double _t37 = my_piecewise3(_t20, _t19, -_t18 - my_piecewise3(-_t1*_t3 <= p->dens_threshold, 0, _t11)) < XC_EPSILON;
  const double _t38 = my_piecewise3(_t37, XC_EPSILON, _t19);
  const double _t39 = (0.1e1 / (_t38 * _t38));
  const double _t40 = (0.1e1 / (_t38));
  const double _t41 = (0.1e1 / (_t6));
  const double _t42 = _t41*_t5*_t7;
  const double _t43 = (0.2e1 / 0.27e2)*_t8;
  const double _t44 = _hc2[1]*_t43;
  const double _t45 = _t42*_t44;
  const double _t46 = (0.1e1 / (_t14));
  const double _t47 = _t13*_t15*_t46;
  const double _t48 = _hc0[1]*_t43;
  const double _t49 = _t47*_t48;
  const double _t50 = my_piecewise3(_t21, 0, my_piecewise3(_t12, 0, -_t49) + my_piecewise3(_t4, 0, _t45));
  const double _t51 = _t31*_t50;
  const double _t52 = (0.2e1 / 0.81e2)*_t8;
  const double _t53 = (0.1e1 / (rs));
  const double _t54 = my_piecewise3(_t12, 0, _t17*_t53) + my_piecewise3(_t4, 0, _t11*_t53);
  const double _t55 = my_piecewise3(_t21, 0, _t54);
  const double _t56 = _t31*_t55;

  const double f = 2.3706*_t23;
  const double df_dxs1 = -_t28*_t30;
  const double d2f_dxs12 = _t29*((_t28 * _t28)*_t31 - 2.3706*my_piecewise3(_t21, 0, my_piecewise3(_t4, 0, _t25*(0.2e1*((_hc3[1]) * (_hc3[1]))*_t5 - _hc3[2]))));
  const double df_dxs0 = -_t30*_t36;
  const double d2f_dxs0_dxs1 = _t39*(4.7412000000000001*_t40*my_piecewise3(_t37, 0, _t27)*my_piecewise3(_t37, 0, _t35) - 2.3706*my_piecewise3(_t37, 0, 0));
  const double d2f_dxs02 = _t29*(_t31*(_t36 * _t36) - 2.3706*my_piecewise3(_t21, 0, my_piecewise3(_t12, 0, _t33*(0.2e1*((_hc1[1]) * (_hc1[1]))*_t13 - _hc1[2]))));
  const double df_dz = -_t30*_t50;
  const double d2f_dz_dxs1 = _t29*(_t28*_t51 - 2.3706*my_piecewise3(_t21, 0, my_piecewise3(_t4, 0, -_hc3[1]*_t24*_t41*_t44*_t7)));
  const double d2f_dz_dxs0 = _t29*(_t36*_t51 - 2.3706*my_piecewise3(_t21, 0, my_piecewise3(_t12, 0, _hc1[1]*_t15*_t32*_t46*_t48)));
  const double d2f_dz2 = _t29*(_t31*(_t50 * _t50) - 2.3706*my_piecewise3(_t21, 0, my_piecewise3(_t12, 0, _t47*_t52*(0.4e1*((_hc0[1]) * (_hc0[1]))*_t46 - 0.3e1*_hc0[2])) + my_piecewise3(_t4, 0, _t42*_t52*(0.4e1*((_hc2[1]) * (_hc2[1]))*_t41 - 0.3e1*_hc2[2]))));
  const double df_drs = -_t30*_t55;
  const double d2f_drs_dxs1 = _t29*(_t28*_t56 - 2.3706*my_piecewise3(_t21, 0, my_piecewise3(_t4, 0, -_t26*_t53)));
  const double d2f_drs_dxs0 = _t29*(_t36*_t56 - 2.3706*my_piecewise3(_t21, 0, my_piecewise3(_t12, 0, -_t34*_t53)));
  const double d2f_drs_dz = _t29*(_t51*_t55 - 2.3706*my_piecewise3(_t21, 0, my_piecewise3(_t12, 0, -_t49*_t53) + my_piecewise3(_t4, 0, _t45*_t53)));
  const double d2f_drs2 = _t39*(4.7412000000000001*_t40*((my_piecewise3(_t37, 0, _t54)) * (my_piecewise3(_t37, 0, _t54))) - 2.3706*my_piecewise3(_t37, 0, my_piecewise3(_t12, 0, 0) + my_piecewise3(_t4, 0, 0)));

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
  z_thr(p, _hc0[0], _hc1);
  double _hc2[3];
  op_enhancement(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc2);
  double _hc3[3];
  z_thr(p, -_hc0[0], _hc3);
  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.2e1 / 0.3e1)*M_CBRTPI/(M_CBRT3*_hc2[0]*POW_1_3(na));
  const double _t3 = _t2/POW_1_3(_hc1[0] + 0.1e1);
  const double _t4 = _t2/POW_1_3(_hc3[0] + 0.1e1);
  const double _t5 = my_piecewise3(_t1*(0.1e1 - _hc0[0]) <= p->dens_threshold, 0, _t4) + my_piecewise3(_t1*(_hc0[0] + 0.1e1) <= p->dens_threshold, 0, _t3);
  const double _t6 = _hc0[0]*_t1;
  const double _t7 = my_piecewise3(-XC_EPSILON + my_piecewise3(_t5 >= 0, _t5, -_t5) < 0, XC_EPSILON, my_piecewise3(_t1 + _t6 - p->dens_threshold <= 0, 0, _t3) + my_piecewise3(-_t6 - p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _t4));
  const double _t8 = (_t7 * _t7);
  const double _t9 = (0.1e1 / (_t7));

  const double zk = my_piecewise3(0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold, 0, 0.25*_t8*na*(((_hc0[0]) * (_hc0[0])) - 0.1e1)*(3.6066308400000002*_t9 + 0.57640000000000002)/(15.032732091624377*_t9 + 1.7887646297880002 + 31.581526671751813/_t8));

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
  z_thr(p, _hc0[0], _hc1);
  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*na;
  const double _t5 = 0.1e1 <= p->zeta_threshold || _t4 <= p->dens_threshold;
  const double _t6 = (0.1e1 / (POW_1_3(_hc1[0] + 0.1e1)));
  const double _t8 = M_CBRTPI/M_CBRT3;
  const double _t11 = (0.2e1 / 0.3e1)/POW_1_3(na);
  const double _t18 = _hc0[0]*_t4;
  const double _t19 = -_t18 - p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t20 = _t18 + _t4 - p->dens_threshold <= 0;
  double _hc2[3];
  op_enhancement(p, _t1*_t2*_t3, _hc2);
  double _hc3[3];
  z_thr(p, -_hc0[0], _hc3);
  const double _t7 = (0.1e1 / ((_hc2[0])));
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t12 = _t10*_t11;
  const double _t13 = (0.1e1 / (POW_1_3(_hc3[0] + 0.1e1)));
  const double _t14 = _t13*_t9;
  const double _t15 = _t11*_t14;
  const double _t16 = my_piecewise3(_t4*(0.1e1 - _hc0[0]) <= p->dens_threshold, 0, _t15) + my_piecewise3(_t4*(_hc0[0] + 0.1e1) <= p->dens_threshold, 0, _t12);
  const double _t17 = -XC_EPSILON + my_piecewise3(_t16 >= 0, _t16, -_t16) < 0;
  const double _t21 = my_piecewise3(_t17, XC_EPSILON, my_piecewise3(_t19, 0, _t15) + my_piecewise3(_t20, 0, _t12));
  const double _t22 = (_t21 * _t21);
  const double _t23 = (0.1e1 / (_t21));
  const double _t24 = 0.90165771000000006*_t23 + 0.14410000000000001;
  const double _t25 = _t22*_t24;
  const double _t26 = (0.1e1 / (_t22));
  const double _t27 = (0.1e1 / ((15.032732091624377*_t23 + 31.581526671751813*_t26 + 1.7887646297880002)));
  const double _t28 = _t27*(((_hc0[0]) * (_hc0[0])) - 0.1e1);
  const double _t29 = _t28*na;
  const double _t30 = my_piecewise3(_t5, 0, _t25*_t29);
  const double _t31 = (0.2e1 / 0.9e1)*_t3*(0.4e1*_hc2[1]*_t1*_t2*_t3*_t7 - 0.1e1);
  const double _t32 = na*my_piecewise3(_t17, 0, my_piecewise3(_t19, 0, _t14*_t31) + my_piecewise3(_t20, 0, _t10*_t31));
  const double _t33 = _t21*_t24*_t27*(45.098196274873132*_t23 + 126.32610668700725*_t26 + 3.5775292595760004);
  const double _t34 = (0.1e1 / 0.3e1)*_hc2[1]*_t1*_t8/(((_hc2[0]) * (_hc2[0]))*_t2*(na * POW_1_3(na) * POW_1_3(na)));

  const double zk = _t30;
  const double dF_dna = _t30 + na*my_piecewise3(_t5, 0, _t28*(_t25 + _t32*_t33 - 0.90165771000000006*_t32));
  const double dF_dgaa = na*my_piecewise3(_t5, 0, _t29*(_t33 - 0.90165771000000006)*my_piecewise3(_t17, 0, my_piecewise3(_t19, 0, -_t13*_t34) + my_piecewise3(_t20, 0, -_t34*_t6)));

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
  z_thr(p, _hc0[0], _hc1);
  const double _t1 = (0.1e1 / (na * POW_1_3(na)));
  const double _t2 = M_CBRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*na;
  const double _t6 = 0.1e1 <= p->zeta_threshold || _t5 <= p->dens_threshold;
  const double _t7 = (0.1e1 / (POW_1_3(_hc1[0] + 0.1e1)));
  const double _t9 = M_CBRTPI/M_CBRT3;
  const double _t12 = (0.2e1 / 0.3e1)/POW_1_3(na);
  const double _t19 = _hc0[0]*_t5;
  const double _t20 = -_t19 - p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t21 = _t19 + _t5 - p->dens_threshold <= 0;
  const double _t36 = 0.90165771000000006*na;
  const double _t47 = (0.1e1 / (_t3));
  const double _t54 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*gaa/pow(na, 0.5e1);
  const double _t66 = (0.1e1 / (na * na * na * na));
  const double _t71 = 0.1e1/(gaa*(na * na * na));
  double _hc2[3];
  op_enhancement(p, _t1*_t4, _hc2);
  double _hc3[3];
  z_thr(p, -_hc0[0], _hc3);
  const double _t8 = (0.1e1 / ((_hc2[0])));
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t13 = _t11*_t12;
  const double _t14 = (0.1e1 / (POW_1_3(_hc3[0] + 0.1e1)));
  const double _t15 = _t10*_t14;
  const double _t16 = _t12*_t15;
  const double _t17 = my_piecewise3(_t5*(0.1e1 - _hc0[0]) <= p->dens_threshold, 0, _t16) + my_piecewise3(_t5*(_hc0[0] + 0.1e1) <= p->dens_threshold, 0, _t13);
  const double _t18 = -XC_EPSILON + my_piecewise3(_t17 >= 0, _t17, -_t17) < 0;
  const double _t22 = my_piecewise3(_t18, XC_EPSILON, my_piecewise3(_t20, 0, _t16) + my_piecewise3(_t21, 0, _t13));
  const double _t23 = (_t22 * _t22);
  const double _t24 = (0.1e1 / (_t22));
  const double _t25 = 3.6066308400000002*_t24 + 0.57640000000000002;
  const double _t26 = 0.25*_t25;
  const double _t27 = _t23*_t26;
  const double _t28 = (0.1e1 / (_t23));
  const double _t29 = 15.032732091624377*_t24 + 31.581526671751813*_t28 + 1.7887646297880002;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = _t30*(((_hc0[0]) * (_hc0[0])) - 0.1e1);
  const double _t32 = _t31*na;
  const double _t33 = my_piecewise3(_t6, 0, _t27*_t32);
  const double _t34 = (0.2e1 / 0.9e1)*_t1*(0.4e1*_hc2[1]*_t1*_t2*_t3*_t8 - 0.1e1);
  const double _t35 = my_piecewise3(_t18, 0, my_piecewise3(_t20, 0, _t15*_t34) + my_piecewise3(_t21, 0, _t11*_t34));
  const double _t37 = 126.32610668700725*_t28;
  const double _t38 = 45.098196274873132*_t24;
  const double _t39 = _t37 + _t38 + 3.5775292595760004;
  const double _t40 = _t30*_t39;
  const double _t41 = _t22*_t26;
  const double _t42 = _t40*_t41;
  const double _t43 = my_piecewise3(_t6, 0, _t31*(_t27 - _t35*_t36 + _t35*_t42*na));
  const double _t44 = (0.1e1 / ((_hc2[0]) * (_hc2[0])));
  const double _t45 = _t2*_t44*_t9;
  const double _t46 = _t14*_t45;
  const double _t48 = _hc2[1]/(na * POW_1_3(na) * POW_1_3(na));
  const double _t49 = (0.1e1 / 0.3e1)*_t47*_t48;
  const double _t50 = _t45*_t7;
  const double _t51 = my_piecewise3(_t18, 0, my_piecewise3(_t20, 0, -_t46*_t49) + my_piecewise3(_t21, 0, -_t49*_t50));
  const double _t52 = my_piecewise3(_t6, 0, _t32*_t51*(_t42 - 0.90165771000000006));
  const double _t53 = 1.8033154200000001*_t35;
  const double _t55 = ((_hc2[1]) * (_hc2[1]));
  const double _t56 = 0.8e1*_t55;
  const double _t57 = -0.8e1 / 0.3e1*_hc2[1]*_t4*_t8/(na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.32e2 / 0.27e2*_hc2[2]*_t54*_t8 + (0.8e1 / 0.27e2)*_t44*_t54*_t56 + (0.8e1 / 0.27e2)/(na * na * POW_1_3(na));
  const double _t58 = my_piecewise3(_t18, 0, my_piecewise3(_t20, 0, _t15*_t57) + my_piecewise3(_t21, 0, _t11*_t57));
  const double _t59 = (_t35 * _t35);
  const double _t60 = 1.8033154200000001*_t24;
  const double _t61 = 90.196392549746264*_t24 + 252.65221337401451*_t28 + 7.1550585191520009;
  const double _t62 = (0.1e1 / (_t29 * _t29));
  const double _t63 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t64 = _t30*_t41;
  const double _t65 = _t64*na;
  const double _t67 = _hc2[2]*_t2;
  const double _t68 = _t2*_t8;
  const double _t69 = (0.5e1 / 0.9e1)*_hc2[1]*_t47/(na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.9e1*_t56*_t66*_t68 + (0.4e1 / 0.9e1)*_t66*_t67;
  const double _t70 = my_piecewise3(_t18, 0, my_piecewise3(_t20, 0, _t46*_t69) + my_piecewise3(_t21, 0, _t50*_t69));
  const double _t72 = (0.1e1 / 0.6e1)*_t48/pow(gaa, 0.3e1 / 0.2e1) + (0.1e1 / 0.3e1)*_t55*_t68*_t71 - 0.1e1 / 0.6e1*_t67*_t71;
  const double _t73 = my_piecewise3(_t18, 0, my_piecewise3(_t20, 0, _t46*_t72) + my_piecewise3(_t21, 0, _t50*_t72));
  const double _t74 = (_t51 * _t51);

  const double zk = _t33;
  const double dF_dna = _t33 + _t43*na;
  const double dF_dgaa = _t52*na;
  const double d2F_dna2 = 0.2e1*_t43 + na*my_piecewise3(_t6, 0, _t31*(0.5*_t22*_t25*_t30*_t35*_t39 + 1.8033154200000001*_t24*_t59*na + 0.25*_t25*_t39*_t59*_t61*_t62*na - _t36*_t58 - _t40*_t59*_t60*na - _t53 - _t65*(10.732587778728002*_t24*_t59 + 180.39278509949253*_t28*_t59 - _t37*_t58 - _t38*_t58 - 3.5775292595760004*_t58 + 631.63053343503623*_t59*_t63)));
  const double d2F_dna_dgaa = _t52 + na*my_piecewise3(_t6, 0, _t31*(0.25*_t22*_t25*_t30*_t39*_t51 + 1.8033154200000001*_t24*_t35*_t51*na - _t24*_t40*_t51*_t53*na + 0.25*_t25*_t35*_t39*_t51*_t61*_t62*na - _t36*_t70 - 0.90165771000000006*_t51 - _t65*(10.732587778728002*_t24*_t35*_t51 + 180.39278509949253*_t28*_t35*_t51 + 631.63053343503623*_t35*_t51*_t63 - _t37*_t70 - _t38*_t70 - 3.5775292595760004*_t70)));
  const double d2F_dgaa2 = na*my_piecewise3(_t6, 0, _t32*(1.8033154200000001*_t24*_t74 + 0.25*_t25*_t39*_t61*_t62*_t74 - _t40*_t60*_t74 - _t64*(10.732587778728002*_t24*_t74 + 180.39278509949253*_t28*_t74 - _t37*_t73 - _t38*_t73 + 631.63053343503623*_t63*_t74 - 3.5775292595760004*_t73) - 0.90165771000000006*_t73));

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
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t7 = (0.2e1 / 0.3e1)*M_CBRTPI/(M_CBRT3*POW_1_3(_t2));
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  double _hc1[3];
  z_thr(p, _hc0[0], _hc1);
  double _hc2[3];
  op_enhancement(p, sqrt(gaa)/(na * POW_1_3(na)), _hc2);
  double _hc3[3];
  z_thr(p, -_hc0[0], _hc3);
  double _hc4[3];
  op_enhancement(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc4);
  double _hc5[3];
  z_thr(p, _t3, _hc5);
  double _hc6[3];
  z_thr(p, _hc5[0], _hc6);
  double _hc7[3];
  z_thr(p, -_hc5[0], _hc7);
  const double _t4 = _hc0[0]*na;
  const double _t5 = _hc0[0]*nb;
  const double _t6 = _t4 + _t5;
  const double _t8 = _t7/_hc2[0];
  const double _t9 = _t7/_hc4[0];
  const double _t10 = my_piecewise3((0.1e1 / 0.2e1)*_t2 + (0.1e1 / 0.2e1)*_t6 <= p->dens_threshold, 0, _t8/POW_1_3(_hc1[0] + 0.1e1)) + my_piecewise3(-0.1e1 / 0.2e1*_t1 - 0.1e1 / 0.2e1*_t6 + (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, _t9/POW_1_3(_hc3[0] + 0.1e1));
  const double _t11 = (0.1e1 / 0.2e1)*_t4 + (0.1e1 / 0.2e1)*_t5;
  const double _t12 = my_piecewise3(-XC_EPSILON + my_piecewise3(_t10 >= 0, _t10, -_t10) < 0, XC_EPSILON, my_piecewise3(-_t11 - p->dens_threshold + (0.1e1 / 0.2e1)*na + (0.1e1 / 0.2e1)*nb <= 0, 0, _t9/POW_1_3(_hc7[0] + 0.1e1)) + my_piecewise3(_t11 - p->dens_threshold + (0.1e1 / 0.2e1)*na + (0.1e1 / 0.2e1)*nb <= 0, 0, _t8/POW_1_3(_hc6[0] + 0.1e1)));
  const double _t13 = (_t12 * _t12);
  const double _t14 = (0.1e1 / (_t12));

  const double zk = my_piecewise3(na <= p->dens_threshold && nb <= p->dens_threshold || 0.1e1 - my_piecewise3(_t3 >= 0, _t3, -_t3) <= p->zeta_threshold, 0, 0.25*_t13*_t2*(((_hc5[0]) * (_hc5[0])) - 0.1e1)*(3.6066308400000002*_t14 + 0.57640000000000002)/(15.032732091624377*_t14 + 1.7887646297880002 + 31.581526671751813/_t13));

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
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = na <= p->dens_threshold && nb <= p->dens_threshold || 0.1e1 - my_piecewise3(_t4 >= 0, _t4, -_t4) <= p->zeta_threshold;
  const double _t14 = M_CBRTPI/M_CBRT3;
  const double _t16 = (0.1e1 / (POW_1_3(_t2)));
  const double _t17 = (0.2e1 / 0.3e1)*_t16;
  const double _t40 = _t4 - 0.1e1;
  const double _t43 = (0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2));
  const double _t46 = (0.2e1 / 0.9e1)*_t16;
  const double _t56 = (0.1e1 / 0.3e1)*_t14*_t16;
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  double _hc1[3];
  z_thr(p, _hc0[0], _hc1);
  double _hc2[3];
  op_enhancement(p, _t5*_t6, _hc2);
  double _hc3[3];
  z_thr(p, -_hc0[0], _hc3);
  double _hc4[3];
  op_enhancement(p, _t7*_t8, _hc4);
  double _hc5[3];
  z_thr(p, _t4, _hc5);
  double _hc6[3];
  z_thr(p, _hc5[0], _hc6);
  double _hc7[3];
  z_thr(p, -_hc5[0], _hc7);
  const double _t10 = _hc0[0]*na;
  const double _t11 = _hc0[0]*nb;
  const double _t12 = _t10 + _t11;
  const double _t13 = (0.1e1 / ((_hc2[0])));
  const double _t15 = _t13*_t14;
  const double _t18 = _t15*_t17;
  const double _t19 = (0.1e1 / ((_hc4[0])));
  const double _t20 = _t14*_t19;
  const double _t21 = _t17*_t20;
  const double _t22 = my_piecewise3((0.1e1 / 0.2e1)*_t12 + (0.1e1 / 0.2e1)*_t2 <= p->dens_threshold, 0, _t18/POW_1_3(_hc1[0] + 0.1e1)) + my_piecewise3(-0.1e1 / 0.2e1*_t1 - 0.1e1 / 0.2e1*_t12 + (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, _t21/POW_1_3(_hc3[0] + 0.1e1));
  const double _t23 = -XC_EPSILON + my_piecewise3(_t22 >= 0, _t22, -_t22) < 0;
  const double _t24 = (0.1e1 / 0.2e1)*_t10 + (0.1e1 / 0.2e1)*_t11;
  const double _t25 = -_t24 - p->dens_threshold + (0.1e1 / 0.2e1)*na + (0.1e1 / 0.2e1)*nb <= 0;
  const double _t26 = _hc7[0] + 0.1e1;
  const double _t27 = (0.1e1 / (POW_1_3(_t26)));
  const double _t28 = _t24 - p->dens_threshold + (0.1e1 / 0.2e1)*na + (0.1e1 / 0.2e1)*nb <= 0;
  const double _t29 = _hc6[0] + 0.1e1;
  const double _t30 = (0.1e1 / (POW_1_3(_t29)));
  const double _t31 = my_piecewise3(_t23, XC_EPSILON, my_piecewise3(_t25, 0, _t21*_t27) + my_piecewise3(_t28, 0, _t18*_t30));
  const double _t32 = (_t31 * _t31);
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = (0.1e1 / (_t31));
  const double _t35 = (0.1e1 / ((31.581526671751813*_t33 + 15.032732091624377*_t34 + 1.7887646297880002)));
  const double _t36 = ((_hc5[0]) * (_hc5[0])) - 0.1e1;
  const double _t37 = 3.6066308400000002*_t34 + 0.57640000000000002;
  const double _t38 = 0.25*_t37;
  const double _t39 = my_piecewise3(_t9, 0, _t2*_t32*_t35*_t36*_t38);
  const double _t41 = _hc5[1]*_t40;
  const double _t42 = _hc7[1]/_t26;
  const double _t44 = _t20*_t27;
  const double _t45 = _hc6[1]/_t29;
  const double _t47 = _t15*_t30;
  const double _t48 = my_piecewise3(_t23, 0, my_piecewise3(_t25, 0, -_t43*_t44*(_t41*_t42 + 0.1e1)) + my_piecewise3(_t28, 0, _t46*_t47*(0.4e1*_hc2[1]*_t13*_t5/(na * na * POW_1_3(na)) + _hc5[1]*_t3*_t40*_t45 - _t3)));
  const double _t49 = _t2*_t36;
  const double _t50 = 0.90165771000000006*_t49;
  const double _t51 = -0.25*_t32*_t36*_t37;
  const double _t52 = 0.5*_hc5[0]*_t32*_t37;
  const double _t53 = 126.32610668700725*_t33 + 45.098196274873132*_t34 + 3.5775292595760004;
  const double _t54 = _hc5[1]*(_t4 + 0.1e1);
  const double _t55 = my_piecewise3(_t23, 0, my_piecewise3(_t25, 0, _t44*_t46*(0.4e1*_hc4[1]*_t19*_t7/(nb * nb * POW_1_3(nb)) - _t3*_t42*_t54 - _t3)) + my_piecewise3(_t28, 0, _t43*_t47*(_t45*_t54 - 0.1e1)));
  const double _t57 = _t35*_t49*(_t31*_t35*_t38*_t53 - 0.90165771000000006);

  const double zk = _t39;
  const double dF_dna = _t2*my_piecewise3(_t9, 0, _t35*(0.25*_t2*_t31*_t35*_t36*_t37*_t48*_t53 - _t41*_t52 - _t48*_t50 - _t51)) + _t39;
  const double dF_dnb = _t2*my_piecewise3(_t9, 0, _t35*(0.25*_t2*_t31*_t35*_t36*_t37*_t53*_t55 - _t50*_t55 - _t51 - _t52*_t54)) + _t39;
  const double dF_dgaa = _t2*my_piecewise3(_t9, 0, _t57*my_piecewise3(_t23, 0, my_piecewise3(_t28, 0, -_hc2[1]*_t30*_t56*_t6/(((_hc2[0]) * (_hc2[0]))*_t5))));
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t9, 0, _t57*my_piecewise3(_t23, 0, my_piecewise3(_t25, 0, -_hc4[1]*_t27*_t56*_t8/(((_hc4[0]) * (_hc4[0]))*_t7))));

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
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = na <= p->dens_threshold && nb <= p->dens_threshold || 0.1e1 - my_piecewise3(_t5 >= 0, _t5, -_t5) <= p->zeta_threshold;
  const double _t15 = M_CBRTPI/M_CBRT3;
  const double _t17 = (0.1e1 / (POW_1_3(_t3)));
  const double _t18 = (0.2e1 / 0.3e1)*_t17;
  const double _t44 = _t5 - 0.1e1;
  const double _t49 = (0.1e1 / (_t3 * POW_1_3(_t3)));
  const double _t50 = (0.2e1 / 0.9e1)*_t49;
  const double _t54 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t55 = 0.4e1*_t54;
  const double _t58 = -_t44;
  const double _t65 = (0.2e1 / 0.9e1)*_t17;
  const double _t81 = _t5 + 0.1e1;
  const double _t85 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t86 = 0.4e1*_t85;
  const double _t97 = _t15*_t17;
  const double _t98 = (0.1e1 / 0.3e1)*_t97;
  const double _t118 = (0.1e1 / (_t3 * _t3 * POW_1_3(_t3)));
  const double _t119 = (_t44 * _t44);
  const double _t120 = 0.3e1*_t119;
  const double _t130 = (0.1e1 / (_t3 * _t3));
  const double _t136 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t137 = 0.8e1*_t54;
  const double _t159 = (_t58 * _t58);
  const double _t161 = 0.3e1*_t159;
  const double _t167 = _t44*_t81;
  const double _t169 = 0.3e1*_t4;
  const double _t172 = 0.4e1*_t4;
  const double _t177 = _t58*_t81;
  const double _t197 = (_t81 * _t81);
  const double _t198 = 0.3e1*_t197;
  const double _t200 = 0.4e1*_t130;
  const double _t201 = gbb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t203 = 0.8e1*_t85;
  const double _t212 = (0.1e1 / 0.9e1)*_t97;
  const double _t218 = (0.1e1 / 0.9e1)*_t15*_t49;
  const double _t228 = _t7/gaa;
  const double _t229 = (0.1e1 / 0.6e1)*_t97;
  const double _t237 = _t9/gbb;
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  double _hc1[3];
  z_thr(p, _hc0[0], _hc1);
  double _hc2[3];
  op_enhancement(p, _t6*_t7, _hc2);
  double _hc3[3];
  z_thr(p, -_hc0[0], _hc3);
  double _hc4[3];
  op_enhancement(p, _t8*_t9, _hc4);
  double _hc5[3];
  z_thr(p, _t5, _hc5);
  double _hc6[3];
  z_thr(p, _hc5[0], _hc6);
  double _hc7[3];
  z_thr(p, -_hc5[0], _hc7);
  const double _t11 = _hc0[0]*na;
  const double _t12 = _hc0[0]*nb;
  const double _t13 = _t11 + _t12;
  const double _t14 = (0.1e1 / ((_hc2[0])));
  const double _t16 = _t14*_t15;
  const double _t19 = _t16*_t18;
  const double _t20 = (0.1e1 / ((_hc4[0])));
  const double _t21 = _t15*_t20;
  const double _t22 = _t18*_t21;
  const double _t23 = my_piecewise3((0.1e1 / 0.2e1)*_t13 + (0.1e1 / 0.2e1)*_t3 <= p->dens_threshold, 0, _t19/POW_1_3(_hc1[0] + 0.1e1)) + my_piecewise3(-0.1e1 / 0.2e1*_t1 - 0.1e1 / 0.2e1*_t13 + (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, _t22/POW_1_3(_hc3[0] + 0.1e1));
  const double _t24 = -XC_EPSILON + my_piecewise3(_t23 >= 0, _t23, -_t23) < 0;
  const double _t25 = (0.1e1 / 0.2e1)*_t11 + (0.1e1 / 0.2e1)*_t12;
  const double _t26 = -_t25 - p->dens_threshold + (0.1e1 / 0.2e1)*na + (0.1e1 / 0.2e1)*nb <= 0;
  const double _t27 = _hc7[0] + 0.1e1;
  const double _t28 = (0.1e1 / (POW_1_3(_t27)));
  const double _t29 = _t25 - p->dens_threshold + (0.1e1 / 0.2e1)*na + (0.1e1 / 0.2e1)*nb <= 0;
  const double _t30 = _hc6[0] + 0.1e1;
  const double _t31 = (0.1e1 / (POW_1_3(_t30)));
  const double _t32 = my_piecewise3(_t24, XC_EPSILON, my_piecewise3(_t26, 0, _t22*_t28) + my_piecewise3(_t29, 0, _t19*_t31));
  const double _t33 = (_t32 * _t32);
  const double _t34 = ((_hc5[0]) * (_hc5[0])) - 0.1e1;
  const double _t35 = (0.1e1 / (_t32));
  const double _t36 = 3.6066308400000002*_t35 + 0.57640000000000002;
  const double _t37 = 0.25*_t36;
  const double _t38 = _t34*_t37;
  const double _t39 = (0.1e1 / (_t33));
  const double _t40 = 15.032732091624377*_t35 + 31.581526671751813*_t39 + 1.7887646297880002;
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = _t3*_t41;
  const double _t43 = my_piecewise3(_t10, 0, _t33*_t38*_t42);
  const double _t45 = _hc5[1]*_t44;
  const double _t46 = (0.1e1 / (_t27));
  const double _t47 = _hc7[1]*_t46;
  const double _t48 = _t45*_t47;
  const double _t51 = _t21*_t28;
  const double _t52 = _t50*_t51;
  const double _t53 = my_piecewise3(_t26, 0, -_t52*(_t48 + 0.1e1));
  const double _t56 = _hc2[1]*_t14*_t6;
  const double _t57 = _t55*_t56;
  const double _t59 = _hc5[1]*_t58;
  const double _t60 = (0.1e1 / (_t30));
  const double _t61 = _hc6[1]*_t60;
  const double _t62 = _t4*_t61;
  const double _t63 = _t59*_t62;
  const double _t64 = -_t57 + _t63;
  const double _t66 = _t16*_t31;
  const double _t67 = _t65*_t66;
  const double _t68 = my_piecewise3(_t29, 0, _t67*(-_t4 - _t64));
  const double _t69 = my_piecewise3(_t24, 0, _t53 + _t68);
  const double _t70 = 0.90165771000000006*_t34;
  const double _t71 = _t69*_t70;
  const double _t72 = -0.25*_t33*_t34*_t36;
  const double _t73 = _hc5[0]*_t45;
  const double _t74 = 0.5*_t36;
  const double _t75 = _t33*_t74;
  const double _t76 = _t73*_t75;
  const double _t77 = 126.32610668700725*_t39;
  const double _t78 = 45.098196274873132*_t35;
  const double _t79 = _t77 + _t78 + 3.5775292595760004;
  const double _t80 = my_piecewise3(_t10, 0, _t41*(0.25*_t3*_t32*_t34*_t36*_t41*_t69*_t79 - _t3*_t71 - _t72 - _t76));
  const double _t82 = _hc5[1]*_t81;
  const double _t83 = _t61*_t82;
  const double _t84 = _t83 - 0.1e1;
  const double _t87 = _hc4[1]*_t20*_t8;
  const double _t88 = _t86*_t87;
  const double _t89 = _t47*_t82;
  const double _t90 = _t4*_t89;
  const double _t91 = -_t88 + _t90;
  const double _t92 = my_piecewise3(_t24, 0, my_piecewise3(_t26, 0, _t51*_t65*(-_t4 - _t91)) + my_piecewise3(_t29, 0, _t50*_t66*_t84));
  const double _t93 = _t70*_t92;
  const double _t94 = _hc5[0]*_t82;
  const double _t95 = _t75*_t94;
  const double _t96 = my_piecewise3(_t10, 0, _t41*(0.25*_t3*_t32*_t34*_t36*_t41*_t79*_t92 - _t3*_t93 - _t72 - _t95));
  const double _t99 = _hc2[1]/_t6;
  const double _t100 = (0.1e1 / ((_hc2[0]) * (_hc2[0])));
  const double _t101 = _t100*_t31*_t7;
  const double _t102 = _t101*_t99;
  const double _t103 = my_piecewise3(_t24, 0, my_piecewise3(_t29, 0, -_t102*_t98));
  const double _t104 = _t41*_t79;
  const double _t105 = _t32*_t37;
  const double _t106 = _t34*_t42;
  const double _t107 = _t106*(_t104*_t105 - 0.90165771000000006);
  const double _t108 = my_piecewise3(_t10, 0, _t103*_t107);
  const double _t109 = _hc4[1]/_t8;
  const double _t110 = (0.1e1 / ((_hc4[0]) * (_hc4[0])));
  const double _t111 = _t110*_t28*_t9;
  const double _t112 = _t109*_t111;
  const double _t113 = my_piecewise3(_t24, 0, my_piecewise3(_t26, 0, -_t112*_t98));
  const double _t114 = my_piecewise3(_t10, 0, _t107*_t113);
  const double _t115 = my_piecewise3(_t24, 0, _t53 + my_piecewise3(_t29, 0, _t67*(-_t4 + _t45*_t62 + _t57)));
  const double _t116 = 1.8033154200000001*_t34;
  const double _t117 = _t115*_t73;
  const double _t121 = _hc5[2]*_t120;
  const double _t122 = ((_hc5[1]) * (_hc5[1]));
  const double _t123 = _t120*_t122;
  const double _t124 = _hc7[2]*_t46;
  const double _t125 = ((_hc7[1]) * (_hc7[1]))/(_t27 * _t27);
  const double _t126 = (0.2e1 / 0.27e2)*_t51;
  const double _t127 = my_piecewise3(_t26, 0, _t118*_t126*(0.4e1*_t119*_t122*_t125 + _t121*_t47 - _t123*_t124 + 0.8e1*_t48 + 0.4e1));
  const double _t128 = ((_hc6[1]) * (_hc6[1]));
  const double _t129 = (0.1e1 / (_t30 * _t30));
  const double _t131 = _t130*_t61;
  const double _t132 = _hc6[2]*_t60;
  const double _t133 = _t130*_t132;
  const double _t134 = _t131*_t45;
  const double _t135 = ((_hc2[1]) * (_hc2[1]));
  const double _t138 = _t137*_t56;
  const double _t139 = 0.16e2*_hc2[2]*_t136*_t14*gaa - 0.32e2*_t100*_t135*_t136*gaa - 0.4e1*_t130 + _t138*_t4 + 0.28e2*_t56/(na * na * na * POW_1_3(na));
  const double _t140 = (0.2e1 / 0.27e2)*_t66;
  const double _t141 = _t140*_t17;
  const double _t142 = _t3*_t70;
  const double _t143 = _t4*_t75;
  const double _t144 = _hc5[0]*_hc5[2]*_t143;
  const double _t145 = (_t115 * _t115);
  const double _t146 = _t3*_t35;
  const double _t147 = _t116*_t146;
  const double _t148 = _t35*_t42*_t79;
  const double _t149 = _t116*_t148;
  const double _t150 = _t104*_t32;
  const double _t151 = _t150*_t74;
  const double _t152 = _t151*_t34;
  const double _t153 = 1.0*_t36;
  const double _t154 = _t150*_t153;
  const double _t155 = (0.1e1 / (_t40 * _t40));
  const double _t156 = 90.196392549746264*_t35 + 252.65221337401451*_t39 + 7.1550585191520009;
  const double _t157 = _t155*_t156*_t79;
  const double _t158 = _t157*_t3*_t38;
  const double _t160 = _hc5[2]*_t61;
  const double _t162 = my_piecewise3(_t24, 0, _t127 + my_piecewise3(_t29, 0, _t141*(0.2e1*_hc5[1]*_hc6[1]*_t130*_t58*_t60 + 0.4e1*_t122*_t128*_t129*_t130*_t159 - _t122*_t133*_t161 - _t130*_t160*_t161 - 0.6e1*_t134 - _t138*_t63 - _t139)));
  const double _t163 = (0.1e1 / (_t32 * _t32 * _t32));
  const double _t164 = (_t69 * _t69);
  const double _t165 = _t32*_t38*_t42;
  const double _t166 = _hc5[1]*_t2;
  const double _t168 = _t122*_t167;
  const double _t170 = 0.3e1*_hc5[2];
  const double _t171 = _t4*_t47;
  const double _t173 = 0.6e1*_t166;
  const double _t174 = _t130*_t47;
  const double _t175 = _t172 + _t173*_t174 + _t91;
  const double _t176 = _t126*_t49;
  const double _t178 = _t122*_t177;
  const double _t179 = _t172*_t178;
  const double _t180 = _t170*_t177;
  const double _t181 = _t169*_t178;
  const double _t182 = my_piecewise3(_t29, 0, _t140*_t49*(-_t128*_t129*_t179 - _t131*_t173 + _t132*_t181 + _t172 + _t180*_t62 - _t4*_t83 + _t57*_t83 + _t64));
  const double _t183 = _t116*_t92;
  const double _t184 = _t150*_t38;
  const double _t185 = _t151*_t73;
  const double _t186 = _t151*_t94;
  const double _t187 = _t148*_t183;
  const double _t188 = _t47*_t59;
  const double _t189 = my_piecewise3(_t24, 0, _t182 + my_piecewise3(_t26, 0, _t176*(_t124*_t181 - _t125*_t179 - _t171*_t180 + _t175 - _t188*_t4 + _t188*_t88)));
  const double _t190 = 631.63053343503623*_t163;
  const double _t191 = _t188 - 0.1e1;
  const double _t192 = my_piecewise3(_t24, 0, _t68 + my_piecewise3(_t26, 0, _t191*_t52));
  const double _t193 = _t192*_t92;
  const double _t194 = 180.39278509949253*_t39;
  const double _t195 = 10.732587778728002*_t35;
  const double _t196 = _t92*_t94;
  const double _t199 = _t122*_t198;
  const double _t202 = ((_hc4[1]) * (_hc4[1]));
  const double _t204 = _t203*_t87;
  const double _t205 = _t122*_t197;
  const double _t206 = my_piecewise3(_t24, 0, my_piecewise3(_t26, 0, _t126*_t17*(-0.16e2*_hc4[2]*_t20*_t201 + _hc5[2]*_t174*_t198 + 0.32e2*_t110*_t201*_t202 - _t124*_t130*_t199 + _t125*_t200*_t205 + 0.8e1*_t130*_t89 + _t200 - _t204*_t4 - _t204*_t90 - 0.28e2*_t87/(nb * nb * nb * POW_1_3(nb)))) + my_piecewise3(_t29, 0, _t118*_t140*(0.4e1*_t122*_t128*_t129*_t197 - _t132*_t199 - _t160*_t198 - 0.8e1*_t83 + 0.4e1)));
  const double _t207 = (_t92 * _t92);
  const double _t208 = _t4*_t99;
  const double _t209 = _t208*_t61;
  const double _t210 = _t135*_t14;
  const double _t211 = _hc2[2]*_t55 - _t137*_t210 + _t208 + 0.4e1*_t99/na;
  const double _t213 = _t101*_t212;
  const double _t214 = my_piecewise3(_t24, 0, my_piecewise3(_t29, 0, _t213*(_t209*_t59 + _t211)));
  const double _t215 = _t103*_t192;
  const double _t216 = _t149*_t69;
  const double _t217 = -0.25*_t103*_t32*_t34*_t36*_t41*_t79 + _t103*_t70;
  const double _t219 = my_piecewise3(_t24, 0, my_piecewise3(_t26, 0, -_t112*_t191*_t218));
  const double _t220 = _t113*_t192;
  const double _t221 = -0.25*_t113*_t32*_t34*_t36*_t41*_t79 + _t113*_t70;
  const double _t222 = my_piecewise3(_t24, 0, my_piecewise3(_t29, 0, -_t102*_t218*_t84));
  const double _t223 = _t103*_t92;
  const double _t224 = _t109*_t4;
  const double _t225 = _t20*_t202;
  const double _t226 = my_piecewise3(_t24, 0, my_piecewise3(_t26, 0, _t111*_t212*(_hc4[2]*_t86 + 0.4e1*_t109/nb - _t203*_t225 + _t224*_t89 + _t224)));
  const double _t227 = _t113*_t92;
  const double _t230 = my_piecewise3(_t24, 0, my_piecewise3(_t29, 0, _t101*_t229*(_hc2[1]/pow(gaa, 0.3e1 / 0.2e1) - _hc2[2]*_t228 + 0.2e1*_t210*_t228)));
  const double _t231 = (_t103 * _t103);
  const double _t232 = 1.8033154200000001*_t35;
  const double _t233 = _t105*_t41;
  const double _t234 = my_piecewise3(_t24, 0, 0);
  const double _t235 = _t103*_t113;
  const double _t236 = _t232*_t235;
  const double _t238 = my_piecewise3(_t24, 0, my_piecewise3(_t26, 0, _t111*_t229*(_hc4[1]/pow(gbb, 0.3e1 / 0.2e1) - _hc4[2]*_t237 + 0.2e1*_t225*_t237)));
  const double _t239 = (_t113 * _t113);

  const double zk = _t43;
  const double dF_dna = _t3*_t80 + _t43;
  const double dF_dnb = _t3*_t96 + _t43;
  const double dF_dgaa = _t108*_t3;
  const double dF_dgab = 0;
  const double dF_dgbb = _t114*_t3;
  const double d2F_dna2 = _t3*my_piecewise3(_t10, 0, _t41*(-_t115*_t116 + _t115*_t152 - _t117*_t154 + 3.6066308400000002*_t117 + _t119*_t122*_t143 + _t119*_t144 - _t142*my_piecewise3(_t24, 0, _t127 + my_piecewise3(_t29, 0, _t141*(0.8e1*_hc2[1]*_hc5[1]*_hc6[1]*_t14*_t4*_t44*_t54*_t6*_t60 + 0.4e1*_t119*_t122*_t128*_t129*_t130 - _t121*_t131 - _t123*_t133 - 0.8e1*_t134 - _t139))) + _t145*_t147 - _t145*_t149 + _t145*_t158 - _t165*(-_t162*_t77 - _t162*_t78 - 3.5775292595760004*_t162 + 631.63053343503623*_t163*_t164 + 10.732587778728002*_t164*_t35 + 180.39278509949253*_t164*_t39))) + 0.2e1*_t80;
  const double d2F_dna_dnb = _t3*my_piecewise3(_t10, 0, _t41*(_hc5[0]*_t130*_t153*_t166*_t33 - _t142*my_piecewise3(_t24, 0, _t182 + my_piecewise3(_t26, 0, _t176*(-_t124*_t168*_t169 + _t125*_t168*_t172 + _t167*_t170*_t171 + _t175 + _t4*_t48 - _t48*_t88))) + _t143*_t168 + _t144*_t167 + _t146*_t183*_t69 + _t158*_t69*_t92 - _t165*(-_t189*_t77 - _t189*_t78 - 3.5775292595760004*_t189 + _t190*_t193 + _t193*_t194 + _t193*_t195) + _t184*_t69 + _t184*_t92 - _t185*_t92 - _t186*_t69 - _t187*_t69 - _t4*_t76 - _t4*_t95 + 1.8033154200000001*_t69*_t94 - _t71 + 1.8033154200000001*_t73*_t92 - _t93)) + _t80 + _t96;
  const double d2F_dnb2 = _t3*my_piecewise3(_t10, 0, _t41*(-_t142*_t206 + _t143*_t205 + _t144*_t197 + _t147*_t207 - _t149*_t207 + _t152*_t92 - _t154*_t196 + _t158*_t207 - _t165*(_t190*_t207 + _t194*_t207 + _t195*_t207 - _t206*_t77 - _t206*_t78 - 3.5775292595760004*_t206) - _t183 + 3.6066308400000002*_t196)) + 0.2e1*_t96;
  const double d2F_dna_dgaa = _t108 + _t3*my_piecewise3(_t10, 0, _t41*(1.8033154200000001*_hc5[0]*_hc5[1]*_t103*_t44 + 0.25*_t103*_t155*_t156*_t3*_t34*_t36*_t69*_t79 - _t103*_t185 - _t103*_t216 + 1.8033154200000001*_t103*_t3*_t34*_t35*_t69 - _t142*my_piecewise3(_t24, 0, my_piecewise3(_t29, 0, _t213*(-_t209*_t45 + _t211))) - _t165*(_t190*_t215 + _t194*_t215 + _t195*_t215 - _t214*_t77 - _t214*_t78 - 3.5775292595760004*_t214) - _t217));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t114 + _t3*my_piecewise3(_t10, 0, _t41*(1.8033154200000001*_hc5[0]*_hc5[1]*_t113*_t44 + 0.25*_t113*_t155*_t156*_t3*_t34*_t36*_t69*_t79 - _t113*_t185 - _t113*_t216 + 1.8033154200000001*_t113*_t3*_t34*_t35*_t69 - _t142*_t219 - _t165*(_t190*_t220 + _t194*_t220 + _t195*_t220 - _t219*_t77 - _t219*_t78 - 3.5775292595760004*_t219) - _t221));
  const double d2F_dnb_dgaa = _t108 + _t3*my_piecewise3(_t10, 0, _t41*(1.8033154200000001*_hc5[0]*_hc5[1]*_t103*_t81 + 0.25*_t103*_t155*_t156*_t3*_t34*_t36*_t79*_t92 - _t103*_t186 - _t103*_t187 + 1.8033154200000001*_t103*_t3*_t34*_t35*_t92 - _t142*_t222 - _t165*(_t190*_t223 + _t194*_t223 + _t195*_t223 - _t222*_t77 - _t222*_t78 - 3.5775292595760004*_t222) - _t217));
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t114 + _t3*my_piecewise3(_t10, 0, _t41*(1.8033154200000001*_hc5[0]*_hc5[1]*_t113*_t81 + 0.25*_t113*_t155*_t156*_t3*_t34*_t36*_t79*_t92 - _t113*_t186 - _t113*_t187 + 1.8033154200000001*_t113*_t3*_t34*_t35*_t92 - _t142*_t226 - _t165*(_t190*_t227 + _t194*_t227 + _t195*_t227 - _t226*_t77 - _t226*_t78 - 3.5775292595760004*_t226) - _t221));
  const double d2F_dgaa2 = _t3*my_piecewise3(_t10, 0, _t106*(-_t104*_t231*_t232 + 0.25*_t155*_t156*_t231*_t36*_t79 - 0.90165771000000006*_t230 + 1.8033154200000001*_t231*_t35 - _t233*(631.63053343503623*_t163*_t231 - _t230*_t77 - _t230*_t78 - 3.5775292595760004*_t230 + 10.732587778728002*_t231*_t35 + 180.39278509949253*_t231*_t39)));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t3*my_piecewise3(_t10, 0, _t106*(-_t104*_t236 + _t157*_t235*_t37 + _t233*(-_t190*_t235 - _t194*_t235 - _t195*_t235 + _t234*_t77 + _t234*_t78 + 3.5775292595760004*_t234) - 0.90165771000000006*_t234 + _t236));
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t3*my_piecewise3(_t10, 0, _t106*(-_t104*_t232*_t239 + 0.25*_t155*_t156*_t239*_t36*_t79 - _t233*(631.63053343503623*_t163*_t239 - _t238*_t77 - _t238*_t78 - 3.5775292595760004*_t238 + 10.732587778728002*_t239*_t35 + 180.39278509949253*_t239*_t39) - 0.90165771000000006*_t238 + 1.8033154200000001*_t239*_t35));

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
