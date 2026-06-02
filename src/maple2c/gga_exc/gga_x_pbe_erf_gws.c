/*
  Generated from python/gga_exc/gga_x_pbe_erf_gws.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_pbe_erf_gws
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = _t4;
  const double d3f_dz3 = _t4;
  const double d4f_dz4 = _t4;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
  const double _t4 = _t2/(rs * rs);
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);

  const double f = -_hc0[0]*_t3;
  const double df_dz = -_hc0[1]*_t3;
  const double d2f_dz2 = -_hc0[2]*_t3;
  const double d3f_dz3 = -_hc0[3]*_t3;
  const double d4f_dz4 = -_hc0[4]*_t3;
  const double df_drs = _hc0[0]*_t4;
  const double d2f_drs_dz = _hc0[1]*_t4;
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  const double d2f_drs2 = -_t5*_t6;
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  const double d3f_drs3 = _t5*_t8;
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
}

static inline void att_erf_aux1(const xc_func_type *p, double a, double *out) {
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = exp(-0.1e1 / 0.4e1*_t1);
  const double _t3 = (0.1e1 / (a * a * a * a));

  const double f = sqrt(M_PI)*erf((0.1e1 / 0.2e1)/a);
  const double df_da = -_t1*_t2;
  const double d2f_da2 = _t2*(0.2e1 - 0.1e1 / 0.2e1*_t1)/(a * a * a);
  const double d3f_da3 = _t2*_t3*((0.7e1 / 0.2e1)*_t1 - 0.1e1 / 0.4e1*_t3 - 0.6e1);
  const double d4f_da4 = _t2*(-0.24e2*_t1 + (0.15e2 / 0.4e1)*_t3 + 0.24e2 - (0.1e1 / 0.8e1)/pow(a, 0.6e1))/pow(a, 0.5e1);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
  out[3] = d3f_da3;
  out[4] = d4f_da4;
}

static inline void att_erf_aux2(const xc_func_type *p, double a, double *out) {
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = exp(-0.1e1 / 0.4e1*_t1);
  const double _t3 = (0.1e1 / (a * a * a * a));
  const double _t4 = pow(a, -0.6e1);

  const double f = _t2 - 0.1e1;
  const double df_da = (0.1e1 / 0.2e1)*_t2/(a * a * a);
  const double d2f_da2 = (0.1e1 / 0.4e1)*_t2*_t3*(_t1 - 0.6e1);
  const double d3f_da3 = _t2*(-0.9e1 / 0.4e1*_t1 + (0.1e1 / 0.8e1)*_t3 + 0.6e1)/pow(a, 0.5e1);
  const double d4f_da4 = _t2*_t4*((0.75e2 / 0.4e1)*_t1 - 0.9e1 / 0.4e1*_t3 + (0.1e1 / 0.16e2)*_t4 - 0.30e2);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
  out[3] = d3f_da3;
  out[4] = d4f_da4;
}

static inline void att_erf_aux3(const xc_func_type *p, double a, double *out) {
  double _hc0[5];
  att_erf_aux2(p, a, _hc0);
  const double _t1 = (a * a);
  const double _t2 = 0.2e1*_hc0[0];
  const double _t3 = _hc0[1]*a;

  const double f = _t1*_t2 + 0.1e1 / 0.2e1;
  const double df_da = 0.2e1*a*(_t2 + _t3);
  const double d2f_da2 = 0.2e1*_hc0[2]*_t1 + 0.2e1*_t2 + 0.8e1*_t3;
  const double d3f_da3 = 0.12e2*_hc0[1] + 0.12e2*_hc0[2]*a + 0.2e1*_hc0[3]*_t1;
  const double d4f_da4 = 0.24e2*_hc0[2] + 0.16e2*_hc0[3]*a + 0.2e1*_hc0[4]*_t1;

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
  out[3] = d3f_da3;
  out[4] = d4f_da4;
}

static inline void attenuation_erf0(const xc_func_type *p, double a, double *out) {
  double _hc0[5];
  att_erf_aux3(p, a, _hc0);
  double _hc1[5];
  att_erf_aux2(p, a, _hc1);
  double _hc2[5];
  att_erf_aux1(p, a, _hc2);
  const double _t1 = 0.2e1*a;
  const double _t2 = _hc2[0] - _t1*(_hc0[0] - _hc1[0]);
  const double _t3 = _hc0[1] - _hc1[1];
  const double _t4 = 0.4e1*_hc0[1];
  const double _t5 = 0.4e1*_hc1[1];
  const double _t6 = _t1*(_hc0[2] - _hc1[2]);
  const double _t7 = _hc0[3] - _hc1[3];
  const double _t8 = (0.1e1 / 0.3e1)*a;

  const double f = -0.8e1 / 0.3e1*_t2*a + 0.1e1;
  const double df_da = -0.8e1 / 0.3e1*_t2 - 0.8e1 / 0.3e1*a*(-0.2e1*_hc0[0] + 0.2e1*_hc1[0] + _hc2[1] - _t1*_t3);
  const double d2f_da2 = (0.32e2 / 0.3e1)*_hc0[0] - 0.32e2 / 0.3e1*_hc1[0] - 0.16e2 / 0.3e1*_hc2[1] + (0.32e2 / 0.3e1)*_t3*a - 0.8e1 / 0.3e1*a*(_hc2[2] - _t4 + _t5 - _t6);
  const double d3f_da3 = -0.8e1*_hc2[2] + 0.8e1*_t4 - 0.8e1*_t5 + 0.8e1*_t6 - 0.8e1*_t8*(-0.6e1*_hc0[2] + 0.6e1*_hc1[2] + _hc2[3] - _t1*_t7);
  const double d4f_da4 = 0.64e2*_hc0[2] - 0.64e2*_hc1[2] - 0.32e2 / 0.3e1*_hc2[3] + (0.64e2 / 0.3e1)*_t7*a - 0.8e1*_t8*(-0.8e1*_hc0[3] + 0.8e1*_hc1[3] + _hc2[4] - _t1*(_hc0[4] - _hc1[4]));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
  out[3] = d3f_da3;
  out[4] = d4f_da4;
}

static inline void attenuation_erf(const xc_func_type *p, double a, double *out) {
  const double _t1 = a > 1.3500000000000001;
  const double _t2 = a >= 1.3500000000000001;
  const double _t3 = my_piecewise3(_t1, a, 1.3500000000000001);
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = pow(_t3, -0.12e2);
  const double _t6 = pow(_t3, -0.10e2);
  const double _t7 = pow(_t3, -0.8e1);
  const double _t8 = pow(_t3, -0.6e1);
  const double _t9 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t10 = 0.1001e4*_t5;
  const double _t11 = 0.1123200e7*_t7;
  const double _t12 = 0.711659520e9*_t9;
  const double _t13 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = (0.1e1 / 0.3188234649600e13)*_t14;
  const double _t16 = my_piecewise3(_t1, 0, 0.1e1);
  const double _t17 = (0.1e1 / (_t3));
  const double _t18 = (_t13 * _t13);
  const double _t19 = pow(_t3, -0.5e1);
  const double _t20 = pow(_t3, -0.9e1);
  const double _t21 = pow(_t3, -0.13e2);
  const double _t22 = pow(_t3, -0.11e2);
  const double _t23 = pow(_t3, -0.7e1);
  const double _t24 = my_piecewise3(_t1, 0, 0);
  const double _t25 = _t10*_t24 + _t11*_t24 + _t12*_t24 - 0.13284311040e11*_t24*_t4 - 0.35640e5*_t24*_t6 - 0.30750720e8*_t24*_t8 + 0.177124147200e12*_t24;
  const double _t27 = (_t16 * _t16);
  const double _t28 = (_t13 * _t13 * _t13);
  const double _t29 = pow(_t3, -0.14e2);
  const double _t30 = _t13*_t24;
  const double _t31 = _t22*_t30;
  const double _t32 = _t23*_t30;
  const double _t33 = _t14*_t30;
  const double _t35 = _t16*_t24;
  const double _t36 = _t24*_t5;
  const double _t37 = _t24*_t6;
  const double _t38 = _t24*_t7;
  const double _t39 = _t24*_t8;
  const double _t40 = _t24*_t9;
  const double _t41 = _t24*_t4;
  const double _t42 = (_t24 * _t24);
  const double _t43 = (_t13 * _t13 * _t13 * _t13);
  double _hc0[5];
  attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);
  const double _t26 = _hc0[1]*_t24;
  const double _t34 = 0.3e1*_hc0[2];

  const double f = my_piecewise3(_t2, (0.1e1 / 0.6376469299200e13)*_t4*(-0.6642155520e10*_t4 + 0.143e3*_t5 - 0.5940e4*_t6 + 0.224640e6*_t7 - 0.7687680e7*_t8 + 0.237219840e9*_t9 + 0.177124147200e12), _hc0[0]);
  const double df_da = my_piecewise3(_t2, _t13*_t15*(-_t10 - _t11 - _t12 + 0.13284311040e11*_t4 + 0.35640e5*_t6 + 0.30750720e8*_t8 - 0.177124147200e12), _hc0[1]*_t16);
  const double d2f_da2 = my_piecewise3(_t2, _t15*(-0.66421555200e11*_t14*_t18 + 0.531372441600e12*_t17*_t18 + 0.4981616640e10*_t18*_t19 + 0.12355200e8*_t18*_t20 + 0.15015e5*_t18*_t21 - 0.463320e6*_t18*_t22 - 0.276756480e9*_t18*_t23 - _t25), _hc0[2]*_t27 + _t26);
  const double d3f_da3 = my_piecewise3(_t2, _t15*(0.1594117324800e13*_t13*_t17*_t24 + 0.14944849920e11*_t13*_t19*_t24 + 0.37065600e8*_t13*_t20*_t24 + 0.45045e5*_t13*_t21*_t24 - _t25 - 0.240240e6*_t28*_t29 - 0.2125489766400e13*_t28*_t4 + 0.6486480e7*_t28*_t5 - 0.148262400e9*_t28*_t6 + 0.2767564800e10*_t28*_t7 - 0.39852933120e11*_t28*_t8 + 0.398529331200e12*_t28*_t9 - 0.1389960e7*_t31 - 0.830269440e9*_t32 - 0.199264665600e12*_t33), _hc0[3]*(_t16 * _t16 * _t16) + _t26 + _t34*_t35);
  const double d4f_da4 = my_piecewise3(_t2, _t14*(-0.1e1 / 0.16e2*_t14*_t42 + (0.10e2 / 0.3e1)*_t14*_t43 + (0.2e1 / 0.3e1)*_t17*_t30 + (0.1e1 / 0.2e1)*_t17*_t42 - 0.1e1 / 0.2211840e7*_t18*_t24*_t29 + (0.1e1 / 0.81920e5)*_t18*_t36 - 0.1e1 / 0.3584e4*_t18*_t37 + (0.1e1 / 0.192e3)*_t18*_t38 - 0.3e1 / 0.40e2*_t18*_t39 + (0.3e1 / 0.4e1)*_t18*_t40 - 0.4e1*_t18*_t41 + (0.1e1 / 0.160e3)*_t19*_t30 + (0.3e1 / 0.640e3)*_t19*_t42 - 0.7e1 / 0.8e1*_t19*_t43 + (0.1e1 / 0.64512e5)*_t20*_t30 + (0.1e1 / 0.86016e5)*_t20*_t42 - 0.11e2 / 0.1152e4*_t20*_t43 + (0.1e1 / 0.53084160e8)*_t21*_t30 + (0.1e1 / 0.70778880e8)*_t21*_t42 - 0.1e1 / 0.32768e5*_t21*_t43 - 0.1e1 / 0.2293760e7*_t22*_t42 + (0.13e2 / 0.21504e5)*_t22*_t43 - 0.1e1 / 0.3840e4*_t23*_t42 + (0.9e1 / 0.80e2)*_t23*_t43 - 0.1e1 / 0.18e2*_t24 - 0.1e1 / 0.1720320e7*_t31 - 0.1e1 / 0.2880e4*_t32 - 0.1e1 / 0.12e2*_t33 - 0.1e1 / 0.3185049600e10*_t36 + (0.1e1 / 0.89456640e8)*_t37 - 0.1e1 / 0.2838528e7*_t38 + (0.1e1 / 0.103680e6)*_t39 - 0.1e1 / 0.4480e4*_t40 + (0.1e1 / 0.240e3)*_t41 + (0.17e2 / 0.13271040e8)*_t43/pow(_t3, 0.15e2)), 0.4e1*_hc0[2]*_t35 + 0.6e1*_hc0[3]*_t24*_t27 + _hc0[4]*(_t16 * _t16 * _t16 * _t16) + _t26 + _t34*_t42);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
  out[3] = d3f_da3;
  out[4] = d4f_da4;
}

static inline void lda_x_erf_spin(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = my_piecewise3(_t4, POW_1_3(p->zeta_threshold), POW_1_3(_t3));
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t2*_t6*p->cam_omega;
  const double _t8 = POW_1_3(0.6e1);
  const double _t10 = M_CBRT3/M_CBRTPI;
  const double _t11 = _t10*_t2;
  const double _t12 = (0.1e1 / (rs));
  const double _t14 = 0.3e1*_t12;
  const double _t16 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t17 = my_piecewise3(_t4, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t18 = (0.1e1 / (_t5 * _t5));
  const double _t19 = (0.1e1 / 0.16e2)*_t11;
  const double _t23 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t24 = my_piecewise3(_t4, 0, -(0.2e1 / 0.9e1)/(_t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t25 = (_t17 * _t17);
  const double _t27 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t32 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t33 = (0.1e1 / (M_PI));
  const double _t34 = ((p->cam_omega) * (p->cam_omega));
  const double _t37 = (0.1e1 / 0.32e2)*_t10;
  const double _t39 = my_piecewise3(_t4, 0, (0.10e2 / 0.27e2)/(_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t42 = (_t17 * _t17 * _t17);
  const double _t48 = pow(_t5, -0.5e1);
  const double _t53 = (rs * rs);
  const double _t55 = pow(_t5, -0.6e1);
  const double _t56 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t57 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t64 = (0.1e1 / 0.96e2)*_t10;
  const double _t68 = (rs * rs * rs);
  const double _t70 = pow(_t5, -0.7e1);
  const double _t72 = (0.1e1 / 0.288e3)*_t10;
  const double _t73 = (0.1e1 / (_t53));
  const double _t85 = (0.1e1 / (_t68));
  double _hc0[5];
  attenuation_erf(p, (0.1e1 / 0.6e1)*M_CBRT3*_t1*_t7*rs, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, z, _hc1);
  const double _t9 = _hc0[0]*_t8;
  const double _t13 = _hc1[0]*_t12;
  const double _t15 = _t14*_t9;
  const double _t20 = _t2*_t9;
  const double _t21 = _t12*_t20;
  const double _t22 = 0.6e1*_hc1[2];
  const double _t26 = _hc1[0]*_t25;
  const double _t28 = _hc0[1]*_t16;
  const double _t29 = _t28*p->cam_omega;
  const double _t30 = _t27*_t29;
  const double _t31 = _t26*rs;
  const double _t35 = _hc0[2]*_t1*_t33*_t34;
  const double _t36 = _t32*_t35;
  const double _t38 = 0.18e2*_hc1[3];
  const double _t40 = _t18*_t23*_t29;
  const double _t41 = 0.18e2*_hc1[2];
  const double _t43 = _hc1[0]*_t42;
  const double _t44 = _t23*_t29;
  const double _t45 = 0.36e2*_hc1[1];
  const double _t46 = _t23*_t30;
  const double _t47 = _t25*_t46;
  const double _t49 = _t35*_t43*_t48;
  const double _t50 = 0.9e1*_t36;
  const double _t51 = _hc1[1]*_t25;
  const double _t52 = _t51*rs;
  const double _t54 = _t43*_t53;
  const double _t58 = _hc0[3]*_t56*_t57*_t8;
  const double _t59 = _t55*_t58;
  const double _t60 = _t24*_t46;
  const double _t61 = _hc1[0]*_t17;
  const double _t62 = 0.36e2*_t61;
  const double _t63 = _t24*_t61;
  const double _t65 = _hc1[0]*(_t24 * _t24);
  const double _t66 = _hc1[0]*(_t17 * _t17 * _t17 * _t17);
  const double _t67 = _t36*rs;
  const double _t69 = _hc0[4]*_t16*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t71 = _hc1[1]*_t17;
  const double _t74 = _t20*_t73;
  const double _t75 = 0.6e1*_hc1[1];
  const double _t76 = _t29*_t6;
  const double _t77 = _t12*_t23*_t76;
  const double _t78 = _t27*_t35;
  const double _t79 = _t17*_t78;
  const double _t80 = _t48*_t58;
  const double _t81 = 0.27e2*_hc1[1];
  const double _t82 = 0.81e2*_t36;
  const double _t83 = _t48*_t61;
  const double _t84 = _t18*_t35;
  const double _t86 = _t20*_t85;
  const double _t87 = _hc1[1]*_t14;
  const double _t88 = 0.108e3*_t86;
  const double _t89 = 0.9e1*_t12*_t84;
  const double _t90 = _t27*_t58;
  const double _t91 = _t23*_t76;
  const double _t92 = _t20/(rs * rs * rs * rs);
  const double _t93 = _t73*_t84;

  const double f = -0.3e1 / 0.16e2*_t11*_t13*_t9;
  const double df_dz = _t19*(_hc0[1]*_hc1[0]*_t16*_t17*_t18*_t2*p->cam_omega - _hc1[1]*_t15);
  const double d2f_dz2 = _t37*(0.2e1*_hc0[1]*_hc1[0]*_t16*_t18*_t23*_t24*p->cam_omega + 0.4e1*_hc0[1]*_hc1[1]*_t16*_t17*_t18*_t23*p->cam_omega - _t21*_t22 - 0.4e1*_t23*_t26*_t30 - _t31*_t36);
  const double d3f_dz3 = _t64*(0.6e1*_hc1[0]*_t39*_t40 + 0.18e2*_hc1[1]*_t24*_t40 + _t17*_t40*_t41 - _t21*_t38 + 0.36e2*_t32*_t43*_t44 - _t45*_t47 + 0.18e2*_t49*rs - _t50*_t52 - _t50*_t63*rs + _t54*_t59 - _t60*_t62);
  const double d4f_dz4 = _t72*(0.18e2*_hc0[1]*_hc1[0]*_t16*_t18*_t23*p->cam_omega*my_piecewise3(_t4, 0, -(0.80e2 / 0.81e2)/(_t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3))) + 0.648e3*_hc0[1]*_hc1[0]*_t16*_t23*_t24*_t25*_t32*p->cam_omega + 0.72e2*_hc0[1]*_hc1[1]*_t16*_t18*_t23*_t39*p->cam_omega + 0.432e3*_hc0[1]*_hc1[1]*_t16*_t23*_t32*_t42*p->cam_omega + 0.108e3*_hc0[1]*_hc1[2]*_t16*_t18*_t23*_t24*p->cam_omega + 0.72e2*_hc0[1]*_hc1[3]*_t16*_t17*_t18*_t23*p->cam_omega + 0.324e3*_hc0[2]*_hc1[0]*_t1*_t24*_t25*_t33*_t34*_t48*rs + 0.216e3*_hc0[2]*_hc1[1]*_t1*_t33*_t34*_t42*_t48*rs + 0.18e2*_hc0[3]*_hc1[0]*_t24*_t25*_t53*_t55*_t56*_t57*_t8 + 0.12e2*_hc0[3]*_hc1[1]*_t42*_t53*_t55*_t56*_t57*_t8 - 0.54e2*_hc1[2]*_t25*_t67 - 0.216e3*_hc1[2]*_t47 - 0.54e2*_hc1[4]*_t21 - 0.108e3*_t24*_t67*_t71 - 0.324e3*_t35*_t55*_t66*rs - 0.144e3*_t39*_t46*_t61 - _t39*_t62*_t67 - 0.432e3*_t44*_t48*_t66 - 0.108e3*_t46*_t65 - 0.36e2*_t53*_t58*_t66*_t70 - 0.432e3*_t60*_t71 - 0.27e2*_t65*_t67 - _t66*_t68*_t69/pow(_t5, 0.8e1));
  const double df_drs = _t13*_t19*(_t15 - _t28*_t7);
  const double d2f_drs_dz = _t37*(-0.2e1*_hc1[1]*_t77 + _t61*_t78 + _t74*_t75);
  const double d3f_drs_dz2 = _t64*(0.3e1*_hc1[0]*_t24*_t78 - _t22*_t77 - _t26*_t50 - _t31*_t80 + _t41*_t74 + _t75*_t79);
  const double d4f_drs_dz3 = _t72*(0.9e1*_hc1[0]*_t39*_t78 + 0.27e2*_hc1[2]*_t79 + 0.54e2*_hc1[3]*_t74 - 0.9e1*_t24*_t58*_t83*rs + _t24*_t78*_t81 - _t38*_t77 + 0.24e2*_t43*_t59*rs + 0.108e3*_t49 - _t51*_t82 - 0.9e1*_t52*_t80 + _t54*_t69*_t70 - _t63*_t82);
  const double d2f_drs2 = _t13*_t37*(0.4e1*_hc0[1]*_t12*_t16*_t23*_t6*p->cam_omega - 0.12e2*_t20*_t73 - _t84);
  const double d3f_drs2_dz = _t64*(0.12e2*_hc0[1]*_hc1[1]*_t16*_t23*_t6*_t73*p->cam_omega + _hc0[3]*_hc1[0]*_t17*_t32*_t56*_t57*_t8 - _t45*_t86 - _t84*_t87);
  const double d4f_drs2_dz2 = _t72*(0.36e2*_hc0[1]*_hc1[2]*_t16*_t23*_t6*_t73*p->cam_omega + 0.3e1*_hc0[3]*_hc1[0]*_t24*_t32*_t56*_t57*_t8 + 0.6e1*_hc0[3]*_hc1[1]*_t17*_t32*_t56*_t57*_t8 - _hc1[2]*_t88 - _hc1[2]*_t89 - 0.12e2*_t26*_t80 - _t31*_t55*_t69);
  const double d3f_drs3 = _t13*_t64*(-0.36e2*_t73*_t91 + _t88 + _t89 - _t90);
  const double d4f_drs3_dz = _t72*(-0.108e3*_hc1[1]*_t85*_t91 + 0.324e3*_hc1[1]*_t92 + _t69*_t83 + _t81*_t93 - _t87*_t90);
  const double d4f_drs4 = _t13*_t72*(0.432e3*_hc0[1]*_t16*_t23*_t6*_t85*p->cam_omega + 0.12e2*_hc0[3]*_t12*_t27*_t56*_t57*_t8 - _t32*_t69 - 0.1296e4*_t92 - 0.108e3*_t93);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
}

static inline void pbe_x_erf_gws_c1_b(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);

  const double f = 0.22e2*_t1 + 0.144e3*(x * x * x * x) + 0.1e1;
  const double df_dx = 0.4e1*x*(0.144e3*_t1 + 0.11e2);
  const double d2f_dx2 = 0.1728e4*_t1 + 0.44e2;
  const double d3f_dx3 = 0.3456e4*x;
  const double d4f_dx4 = 0.3456e4;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = d3f_dx3;
  out[4] = d4f_dx4;
}

static inline void pbe_x_erf_gws_c2_b(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);

  const double f = 0.2e1*_t1*(0.72e2*_t1 - 0.7e1);
  const double df_dx = 0.4e1*x*(0.144e3*_t1 - 0.7e1);
  const double d2f_dx2 = 0.1728e4*_t1 - 0.28e2;
  const double d3f_dx3 = 0.3456e4*x;
  const double d4f_dx4 = 0.3456e4;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = d3f_dx3;
  out[4] = d4f_dx4;
}

static inline void pbe_x_erf_gws_c3_b(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);

  const double f = -0.864e3*(x * x * x * x)*(0.2e1*_t1 - 0.1e1);
  const double df_dx = -0.3456e4*(x * x * x)*(0.3e1*_t1 - 0.1e1);
  const double d2f_dx2 = -0.10368e5*_t1*(0.5e1*_t1 - 0.1e1);
  const double d3f_dx3 = -0.20736e5*x*(0.10e2*_t1 - 0.1e1);
  const double d4f_dx4 = 0.20736e5 - 0.622080e6*_t1;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = d3f_dx3;
  out[4] = d4f_dx4;
}

static inline void pbe_x_erf_gws_c4_b(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);
  const double _t2 = (x * x * x * x);
  const double _t3 = (0.1e1 / (x));
  const double _t4 = sqrt(M_PI)*erf((0.1e1 / 0.2e1)*_t3);
  const double _t5 = -0.24e2*_t1 + 0.32e2*_t2 + 0.8e1*_t4*x - 0.3e1;
  const double _t6 = (x * x * x);
  const double _t7 = exp(-(0.1e1 / 0.4e1)/_t1);
  const double _t8 = _t3*_t7;
  const double _t9 = x*(_t4 + 0.16e2*_t6 - _t8 - 0.6e1*x);
  const double _t10 = _t7/_t2;
  const double _t11 = -0.96e2*_t1 + _t10 + 0.12e2;
  const double _t12 = 0.8e1*_t7/pow(x, 0.5e1) - _t7/pow(x, 0.7e1) + 0.384e3*x;

  const double f = _t1*_t5;
  const double df_dx = 0.2e1*x*(_t5 + 0.4e1*_t9);
  const double d2f_dx2 = -0.4e1*_t1*_t11 + 0.2e1*_t5 + 0.32e2*_t9;
  const double d3f_dx3 = 0.2e1*_t1*_t12 - 0.24e2*_t11*x + 0.48e2*_t4 + 0.768e3*_t6 - 0.48e2*_t8 - 0.288e3*x;
  const double d4f_dx4 = _t1*(-0.80e2*_t7/pow(x, 0.6e1) + 0.22e2*_t7/pow(x, 0.8e1) - _t7/pow(x, 0.10e2) + 0.768e3) + 0.4608e4*_t1 - 0.48e2*_t10 + 0.16e2*_t12*x - 0.576e3;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = d3f_dx3;
  out[4] = d4f_dx4;
}

static inline void invexp_b(const xc_func_type *p, double mu_t, double *out) {
  const double _t1 = 0.4e1*(mu_t * mu_t);
  const double _t2 = -0.1e1/log(XC_EPSILON);
  const double _t3 = _t1 <= _t2;
  const double _t4 = _t2 > _t1;
  const double _t5 = my_piecewise3(_t4, _t2, _t1);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = exp(-_t6);
  const double _t8 = my_piecewise3(_t4, 0, 0.8e1*mu_t);
  const double _t9 = (0.1e1 / (_t5 * _t5));
  const double _t10 = _t7*_t9;
  const double _t11 = my_piecewise3(_t4, 0, 0.8e1);
  const double _t12 = (_t8 * _t8);
  const double _t13 = _t12*_t9;
  const double _t14 = my_piecewise3(_t4, 0, 0);
  const double _t15 = (_t8 * _t8 * _t8);
  const double _t16 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t17 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t18 = 0.6e1*_t15;
  const double _t19 = 0.3e1*_t9;
  const double _t20 = _t11*_t8;
  const double _t21 = 0.6e1*_t6;
  const double _t22 = (_t11 * _t11);
  const double _t23 = (_t8 * _t8 * _t8 * _t8);
  const double _t24 = _t14*_t8;
  const double _t25 = _t11*_t12;

  const double f = my_piecewise3(_t3, 0, _t7);
  const double df_dmu_t = my_piecewise3(_t3, 0, _t10*_t8);
  const double d2f_dmu_t2 = my_piecewise3(_t3, 0, _t10*(_t11 - 0.2e1*_t12*_t6 + _t13));
  const double d3f_dmu_t3 = my_piecewise3(_t3, 0, _t10*(_t14 + _t15*_t16 - _t17*_t18 + _t18*_t9 + _t19*_t20 - _t20*_t21));
  const double d4f_dmu_t4 = my_piecewise3(_t3, 0, _t10*(0.36e2*_t11*_t13 + _t14 + 0.36e2*_t16*_t23 + 0.6e1*_t16*_t25 - 0.24e2*_t17*_t23 - 0.36e2*_t17*_t25 + _t19*_t22 - _t21*_t22 - 0.12e2*_t23/pow(_t5, 0.5e1) + _t23/pow(_t5, 0.6e1) - 0.8e1*_t24*_t6 + 0.4e1*_t24*_t9));

  out[0] = f;
  out[1] = df_dmu_t;
  out[2] = d2f_dmu_t2;
  out[3] = d3f_dmu_t3;
  out[4] = d4f_dmu_t4;
}

static inline void pbe_x_erf_gws_b(const xc_func_type *p, double mu_t, double *out) {
  double _hc0[5];
  pbe_x_erf_gws_c4_b(p, mu_t, _hc0);
  double _hc1[5];
  invexp_b(p, mu_t, _hc1);
  double _hc2[5];
  pbe_x_erf_gws_c3_b(p, mu_t, _hc2);
  double _hc3[5];
  pbe_x_erf_gws_c1_b(p, mu_t, _hc3);
  double _hc4[5];
  pbe_x_erf_gws_c2_b(p, mu_t, _hc4);
  const double _t1 = _hc1[0]*_hc3[0] - _hc4[0];
  const double _t2 = 0.54e2*_hc0[0] + _hc1[0]*_hc2[0];
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.54e2*_hc0[1] + _hc1[0]*_hc2[1] + _hc1[1]*_hc2[0];
  const double _t5 = _hc1[0]*_hc3[1] + _hc1[1]*_hc3[0] - _hc4[1];
  const double _t6 = 0.2e1*_hc1[1];
  const double _t7 = 0.54e2*_hc0[2] + _hc1[0]*_hc2[2] + _hc1[2]*_hc2[0] + _hc2[1]*_t6;
  const double _t8 = (0.1e1 / (_t2 * _t2));
  const double _t9 = (_t4 * _t4);
  const double _t10 = _t8*_t9;
  const double _t11 = _hc1[0]*_hc3[2] + _hc1[2]*_hc3[0] + _hc3[1]*_t6 - _hc4[2];
  const double _t12 = 0.3e1*_hc1[1];
  const double _t13 = 0.3e1*_hc1[2];
  const double _t14 = 0.54e2*_hc0[3] + _hc1[0]*_hc2[3] + _hc1[3]*_hc2[0] + _hc2[1]*_t13 + _hc2[2]*_t12;
  const double _t15 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t16 = (_t4 * _t4 * _t4);
  const double _t17 = 0.6e1*_t1*_t8;
  const double _t18 = _t4*_t7;
  const double _t19 = _hc1[0]*_hc3[3] + _hc1[3]*_hc3[0] + _hc3[1]*_t13 + _hc3[2]*_t12 - _hc4[3];
  const double _t20 = 0.4e1*_hc1[1];
  const double _t21 = 0.6e1*_hc1[2];
  const double _t22 = 0.4e1*_hc1[3];

  const double f = -_t1*_t3;
  const double df_dmu_t = _t3*(_t1*_t3*_t4 - _t5);
  const double d2f_dmu_t2 = _t3*(-0.2e1*_t1*_t10 + _t1*_t3*_t7 - _t11 + 0.2e1*_t3*_t4*_t5);
  const double d3f_dmu_t3 = _t3*(_t1*_t14*_t3 + 0.6e1*_t1*_t15*_t16 - 0.6e1*_t10*_t5 + 0.3e1*_t11*_t3*_t4 - _t17*_t18 - _t19 + 0.3e1*_t3*_t5*_t7);
  const double d4f_dmu_t4 = _t3*(-_hc1[0]*_hc3[4] - _hc1[4]*_hc3[0] - _hc3[1]*_t22 - _hc3[2]*_t21 - _hc3[3]*_t20 + _hc4[4] - 0.8e1*_t1*_t14*_t4*_t8 + 0.36e2*_t1*_t15*_t7*_t9 + _t1*_t3*(0.54e2*_hc0[4] + _hc1[0]*_hc2[4] + _hc1[4]*_hc2[0] + _hc2[1]*_t22 + _hc2[2]*_t21 + _hc2[3]*_t20) - 0.24e2*_t1*(_t4 * _t4 * _t4 * _t4)/(_t2 * _t2 * _t2 * _t2) - 0.12e2*_t10*_t11 + 0.6e1*_t11*_t3*_t7 + 0.4e1*_t14*_t3*_t5 + 0.24e2*_t15*_t16*_t5 - _t17*(_t7 * _t7) - 0.24e2*_t18*_t5*_t8 + 0.4e1*_t19*_t3*_t4);

  out[0] = f;
  out[1] = df_dmu_t;
  out[2] = d2f_dmu_t2;
  out[3] = d3f_dmu_t3;
  out[4] = d4f_dmu_t4;
}

static inline void pbe_x_erf_gws_kappa_fx(const xc_func_type *p, double rs, double z, double *out) {
  gga_x_pbe_erf_gws_params *params = (gga_x_pbe_erf_gws_params *)(p->params);

  const double f = params->kappa;
  const double df_dz = 0;
  const double d2f_dz2 = 0;
  const double d3f_dz3 = 0;
  const double d4f_dz4 = 0;
  const double df_drs = 0;
  const double d2f_drs_dz = 0;
  const double d3f_drs_dz2 = 0;
  const double d4f_drs_dz3 = 0;
  const double d2f_drs2 = 0;
  const double d3f_drs2_dz = 0;
  const double d4f_drs2_dz2 = 0;
  const double d3f_drs3 = 0;
  const double d4f_drs3_dz = 0;
  const double d4f_drs4 = 0;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
}

static inline void pbe_x_erf_gws_b_mod(const xc_func_type *p, double mu_t, double *out) {
  gga_x_pbe_erf_gws_params *params = (gga_x_pbe_erf_gws_params *)(p->params);
  double _hc0[5];
  pbe_x_erf_gws_b(p, mu_t, _hc0);
  const double _t1 = (mu_t * mu_t);
  const double _t2 = (0.81e2 / 0.7e1)*params->b_PBE*exp(-_t1*params->ax);
  const double _t3 = 0.2e1*_hc0[0]*params->ax;
  const double _t4 = _hc0[1]*params->ax;
  const double _t5 = ((params->ax) * (params->ax));
  const double _t6 = _hc0[0]*_t5;
  const double _t7 = _hc0[2]*params->ax;
  const double _t8 = (mu_t * mu_t * mu_t);
  const double _t9 = ((params->ax) * (params->ax) * (params->ax));
  const double _t10 = _hc0[0]*_t9;

  const double f = _hc0[0]*_t2;
  const double df_dmu_t = _t2*(_hc0[1] - _t3*mu_t);
  const double d2f_dmu_t2 = _t2*(_hc0[2] + 0.4e1*_t1*_t6 - _t3 - 0.4e1*_t4*mu_t);
  const double d3f_dmu_t3 = _t2*(0.12e2*_hc0[0]*_t5*mu_t + 0.12e2*_hc0[1]*_t1*_t5 + _hc0[3] - 0.8e1*_t10*_t8 - 0.6e1*_t4 - 0.6e1*_t7*mu_t);
  const double d4f_dmu_t4 = _t2*(0.16e2*_hc0[0]*(mu_t * mu_t * mu_t * mu_t)*((params->ax) * (params->ax) * (params->ax) * (params->ax)) + 0.48e2*_hc0[1]*_t5*mu_t - 0.32e2*_hc0[1]*_t8*_t9 + 0.24e2*_hc0[2]*_t1*_t5 - 0.8e1*_hc0[3]*mu_t*params->ax + _hc0[4] - 0.48e2*_t1*_t10 + 0.12e2*_t6 - 0.12e2*_t7);

  out[0] = f;
  out[1] = df_dmu_t;
  out[2] = d2f_dmu_t2;
  out[3] = d3f_dmu_t3;
  out[4] = d4f_dmu_t4;
}

static inline void nu_2(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = my_piecewise3(_t2, POW_1_3(p->zeta_threshold), POW_1_3(_t1));
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = POW_1_3(0.12e2)*p->cam_omega/M_CBRTPI;
  const double _t6 = (0.1e1 / 0.6e1)*_t5;
  const double _t7 = _t4*_t6;
  const double _t8 = my_piecewise3(_t2, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t9 = (0.1e1 / (_t3 * _t3));
  const double _t10 = _t6*_t9;
  const double _t11 = _t10*_t8;
  const double _t12 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t13 = (_t8 * _t8);
  const double _t14 = _t10*(-_t12 + 0.2e1*_t13*_t4);
  const double _t15 = my_piecewise3(_t2, 0, (0.10e2 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t16 = _t5*_t9;
  const double _t17 = _t16*(_t12*_t4*_t8 - 0.1e1 / 0.6e1*_t15 - (_t8 * _t8 * _t8)*_t9);

  const double f = _t7*rs;
  const double df_dz = -_t11*rs;
  const double d2f_dz2 = _t14*rs;
  const double d3f_dz3 = _t17*rs;
  const double d4f_dz4 = _t16*rs*((_t12 * _t12)*_t4 - 0.6e1*_t12*_t13*_t9 + (0.4e1 / 0.3e1)*_t15*_t4*_t8 - 0.1e1 / 0.6e1*my_piecewise3(_t2, 0, -(0.80e2 / 0.81e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))) + 0.4e1*(_t8 * _t8 * _t8 * _t8)/(_t3 * _t3 * _t3));
  const double df_drs = _t7;
  const double d2f_drs_dz = -_t11;
  const double d3f_drs_dz2 = _t14;
  const double d4f_drs_dz3 = _t17;
  const double d2f_drs2 = 0;
  const double d3f_drs2_dz = 0;
  const double d4f_drs2_dz2 = 0;
  const double d3f_drs3 = 0;
  const double d4f_drs3_dz = 0;
  const double d4f_drs4 = 0;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
}

static inline void pbe_x_erf_gws_Fx(const xc_func_type *p, double rs, double z, double s, double *out) {
  double _hc0[15];
  nu_2(p, rs, z, _hc0);
  double _hc1[5];
  pbe_x_erf_gws_b_mod(p, _hc0[0], _hc1);
  double _hc2[15];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc2);
  const double _t1 = (s * s);
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = _hc2[0] + _t2;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (0.1e1 / (_t3 * _t3));
  const double _t6 = ((_hc2[0]) * (_hc2[0]));
  const double _t7 = _t5*_t6;
  const double _t8 = 0.2e1*_t7;
  const double _t9 = _hc1[0]*_t8;
  const double _t10 = _t2*_t4;
  const double _t11 = 0.2e1*_t10;
  const double _t12 = _t11 - 0.1e1;
  const double _t13 = ((_hc1[0]) * (_hc1[0]));
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = 0.24e2*_t14;
  const double _t16 = _t15*_t6;
  const double _t17 = _t13*_t16;
  const double _t18 = _t5*(s * s * s * s);
  const double _t19 = _t13*_t18;
  const double _t20 = _t1*_t7;
  const double _t21 = _hc1[1]*_t20;
  const double _t22 = _hc0[1]*_hc1[1];
  const double _t23 = _t8*s;
  const double _t24 = _t12*_t23;
  const double _t25 = 0.10e2*_t10;
  const double _t26 = 0.12e2*_t19;
  const double _t27 = _t8*(-_t25 + _t26 + 0.1e1);
  const double _t28 = _hc1[0]*_t16*s*(-0.9e1*_t10 + 0.8e1*_t19 + 0.2e1);
  const double _t29 = ((_hc0[1]) * (_hc0[1]));
  const double _t30 = ((_hc1[1]) * (_hc1[1]));
  const double _t31 = _hc1[2]*_t29;
  const double _t32 = _hc0[2]*_hc1[1] + _t31;
  const double _t33 = _t1*_t4;
  const double _t34 = _t30*_t33;
  const double _t35 = 0.4e1*_t34;
  const double _t36 = 0.6e1*_t29;
  const double _t37 = _t18*_t30;
  const double _t38 = _hc1[0]*_t37;
  const double _t39 = pow(s, 0.6e1);
  const double _t40 = 0.54e2*_t38;
  const double _t41 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t42 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t43 = _t18*_t42;
  const double _t44 = 0.6e1*_t43;
  const double _t45 = 0.6e1*_t33;
  const double _t46 = _hc1[1]*_t45;
  const double _t47 = 0.3e1*_hc1[2];
  const double _t48 = _hc0[1]*_t47;
  const double _t49 = _hc0[2]*_t48 + _hc0[3]*_hc1[1] + _hc1[3]*_t41;
  const double _t50 = 0.18e2*_t43;
  const double _t51 = _hc1[0]*_t18;
  const double _t52 = 0.18e2*_t51;
  const double _t53 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t54 = 0.4e1*_hc0[1];
  const double _t55 = _hc0[2]*_hc1[3];
  const double _t56 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t57 = 0.36e2*_t37;
  const double _t58 = _hc0[5]*_hc1[1];
  const double _t59 = _hc0[5]*_hc1[2];
  const double _t60 = _hc0[1]*_t59;
  const double _t61 = _hc0[6]*_hc1[1] + _t60;
  const double _t62 = 0.6e1*_t38;
  const double _t63 = _hc0[1]*_hc0[5];
  const double _t64 = _hc1[1]*_t61;
  const double _t65 = _t32*_t58;
  const double _t66 = 0.2e1*_t33;
  const double _t67 = 0.2e1*_hc1[2];
  const double _t68 = _hc0[6]*_t67;
  const double _t69 = _hc0[5]*_hc1[3];
  const double _t70 = _hc0[1]*_t68 + _hc0[2]*_t59 + _hc0[7]*_hc1[1] + _t29*_t69;
  const double _t71 = 0.6e1*_t51;
  const double _t72 = 0.12e2*_t51*_t64;
  const double _t73 = _hc0[5]*_hc1[4];
  const double _t74 = _hc0[1]*_t69;
  const double _t75 = 0.3e1*_hc0[6]*_hc1[3];
  const double _t76 = 0.18e2*_t37;
  const double _t77 = _t61*_t76;
  const double _t78 = -_hc1[2];
  const double _t79 = ((_hc0[5]) * (_hc0[5]));
  const double _t80 = _t20*_t79;
  const double _t81 = _t68 + _t74;
  const double _t82 = 0.6e1*_t37;
  const double _t83 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t84 = _hc1[1]*_hc1[2];
  const double _t85 = _t15*_t39;
  const double _t86 = _t56*_t85;

  const double f = -_hc2[0]*(_hc2[0]*_t4 - 0.1e1) + 0.1e1;
  const double df_ds = _t9*s;
  const double d2f_ds2 = _t9*(0.1e1 - 0.4e1*_t10);
  const double d3f_ds3 = _t12*_t17*s;
  const double d4f_ds4 = _t17*(0.12e2*_hc1[0]*_t1*_t4 - 0.16e2*_t19 - 0.1e1);
  const double df_dz = _hc0[1]*_t21;
  const double d2f_dz_ds = -_t22*_t24;
  const double d3f_dz_ds2 = _t22*_t27;
  const double d4f_dz_ds3 = -_t22*_t28;
  const double d2f_dz2 = -_t20*(0.2e1*_t1*_t29*_t30*_t4 - _t32);
  const double d3f_dz2_ds = _t23*(-_t11*_t32 - _t29*_t35 + _t32 + _t36*_t38);
  const double d4f_dz2_ds2 = -_t8*(0.10e2*_hc1[0]*_t1*_t32*_t4 + 0.12e2*_t1*_t29*_t30*_t4 + 0.48e2*_t13*_t14*_t29*_t30*_t39 - _t26*_t32 - _t29*_t40 - _t32);
  const double d3f_dz3 = _t20*(-_hc0[1]*_t32*_t46 + _t41*_t44 + _t49);
  const double d4f_dz3_ds = -_t23*(0.12e2*_hc0[1]*_hc1[1]*_t1*_t32*_t4 + 0.2e1*_hc1[0]*_t1*_t4*_t49 + 0.24e2*_hc1[0]*_t14*_t39*_t41*_t42 - _t22*_t32*_t52 - _t41*_t50 - _t49);
  const double d4f_dz4 = -_t20*(0.8e1*_hc0[1]*_hc1[1]*_t1*_t4*_t49 - ((_hc0[2]) * (_hc0[2]))*_t47 - _hc0[3]*_hc1[2]*_t54 - _hc0[4]*_hc1[1] - _hc1[4]*_t53 + 0.6e1*_t1*(_t32 * _t32)*_t4 + 0.24e2*_t14*_t39*_t53*_t56 - _t29*_t32*_t57 - _t36*_t55);
  const double df_drs = _hc0[5]*_t21;
  const double d2f_drs_ds = -_t24*_t58;
  const double d3f_drs_ds2 = _t27*_t58;
  const double d4f_drs_ds3 = -_t28*_t58;
  const double d2f_drs_dz = -_t20*(0.2e1*_hc0[1]*_hc0[5]*_t1*_t30*_t4 - _t61);
  const double d3f_drs_dz_ds = _t23*(-_hc0[5]*_t34*_t54 - _t11*_t61 + _t61 + _t62*_t63);
  const double d4f_drs_dz_ds2 = -_t8*(0.12e2*_hc0[1]*_hc0[5]*_t1*_t30*_t4 + 0.48e2*_hc0[1]*_hc0[5]*_t13*_t14*_t30*_t39 + 0.10e2*_hc1[0]*_t1*_t4*_t61 - _t26*_t61 - _t40*_t63 - _t61);
  const double d3f_drs_dz2 = _t20*(_hc0[5]*_t36*_t43 - _t33*_t54*_t64 - _t65*_t66 + _t70);
  const double d4f_drs_dz2_ds = -_t23*(0.8e1*_hc0[1]*_hc1[1]*_t1*_t4*_t61 - _hc0[1]*_t72 + 0.24e2*_hc0[5]*_hc1[0]*_t14*_t29*_t39*_t42 + 0.4e1*_hc0[5]*_hc1[1]*_t1*_t32*_t4 - _hc0[5]*_t29*_t50 + 0.2e1*_hc1[0]*_t1*_t4*_t70 - _t65*_t71 - _t70);
  const double d4f_drs_dz3 = -_t20*(0.6e1*_hc0[1]*_hc1[1]*_t1*_t4*_t70 - _hc0[2]*_hc0[6]*_t47 - 0.3e1*_hc0[2]*_t74 - _hc0[3]*_t59 + 0.2e1*_hc0[5]*_hc1[1]*_t1*_t4*_t49 + 0.24e2*_hc0[5]*_t14*_t39*_t41*_t56 - _hc0[7]*_t48 - _hc0[8]*_hc1[1] + 0.6e1*_t1*_t32*_t4*_t61 - _t29*_t75 - _t29*_t77 - _t32*_t63*_t76 - _t41*_t73);
  const double d2f_drs2 = -_t80*(0.2e1*_t34 + _t78);
  const double d3f_drs2_ds = _t23*_t79*(_hc1[2] - _t10*_t67 - _t35 + _t62);
  const double d4f_drs2_ds2 = -_t79*_t8*(_hc1[2]*_t25 - _hc1[2]*_t26 + 0.48e2*_t13*_t14*_t30*_t39 + 0.12e2*_t34 - _t40 + _t78);
  const double d3f_drs2_dz = -_hc0[5]*_t20*(0.2e1*_hc0[1]*_hc0[5]*_hc1[1]*_hc1[2]*_t1*_t4 + 0.4e1*_hc1[1]*_t1*_t4*_t61 - _t44*_t63 - _t81);
  const double d4f_drs2_dz_ds = -_hc0[5]*_t23*(0.24e2*_hc0[1]*_hc0[5]*_hc1[0]*_t14*_t39*_t42 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[1]*_hc1[2]*_t1*_t4 + 0.2e1*_hc1[0]*_t1*_t4*_t81 + 0.8e1*_hc1[1]*_t1*_t4*_t61 - _hc1[1]*_t60*_t71 - _t50*_t63 - _t72 - _t81);
  const double d4f_drs2_dz2 = -_t20*(0.4e1*_hc0[1]*_hc0[5]*_hc1[1]*_t1*_t4*_t81 + 0.4e1*_hc0[5]*_hc1[1]*_t1*_t4*_t70 - ((_hc0[6]) * (_hc0[6]))*_t67 - 0.4e1*_hc0[6]*_t74 - 0.2e1*_hc0[7]*_t59 + 0.2e1*_hc1[2]*_t1*_t32*_t4*_t79 - _hc1[4]*_t29*_t79 + 0.4e1*_t1*_t4*(_t61 * _t61) + 0.24e2*_t14*_t29*_t39*_t56*_t79 - _t31*_t79*_t82 - _t32*_t79*_t82 - 0.24e2*_t37*_t61*_t63 - _t55*_t79);
  const double d3f_drs3 = _t20*_t83*(_hc1[3] + _t44 - _t45*_t84);
  const double d4f_drs3_ds = -_t23*_t83*(_hc1[0]*_t42*_t85 + _hc1[3]*_t11 - _hc1[3] + 0.12e2*_t33*_t84 - _t50 - _t52*_t84);
  const double d4f_drs3_dz = -_t80*(-_hc0[1]*_t73 + _hc1[1]*_t66*_t74 + _hc1[2]*_t45*_t61 + _t46*_t81 - _t60*_t76 + _t63*_t86 - _t75 - _t77);
  const double d4f_drs4 = -((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t20*(0.8e1*_hc1[1]*_hc1[3]*_t33 + ((_hc1[2]) * (_hc1[2]))*_t45 - _hc1[2]*_t57 - _hc1[4] + _t86);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = d3f_ds3;
  out[4] = d4f_ds4;
  out[5] = df_dz;
  out[6] = d2f_dz_ds;
  out[7] = d3f_dz_ds2;
  out[8] = d4f_dz_ds3;
  out[9] = d2f_dz2;
  out[10] = d3f_dz2_ds;
  out[11] = d4f_dz2_ds2;
  out[12] = d3f_dz3;
  out[13] = d4f_dz3_ds;
  out[14] = d4f_dz4;
  out[15] = df_drs;
  out[16] = d2f_drs_ds;
  out[17] = d3f_drs_ds2;
  out[18] = d4f_drs_ds3;
  out[19] = d2f_drs_dz;
  out[20] = d3f_drs_dz_ds;
  out[21] = d4f_drs_dz_ds2;
  out[22] = d3f_drs_dz2;
  out[23] = d4f_drs_dz2_ds;
  out[24] = d4f_drs_dz3;
  out[25] = d2f_drs2;
  out[26] = d3f_drs2_ds;
  out[27] = d4f_drs2_ds2;
  out[28] = d3f_drs2_dz;
  out[29] = d4f_drs2_dz_ds;
  out[30] = d4f_drs2_dz2;
  out[31] = d3f_drs3;
  out[32] = d4f_drs3_ds;
  out[33] = d4f_drs3_dz;
  out[34] = d4f_drs4;
}

static inline void f_pbe_x_erf_gws_spin(const xc_func_type *p, double rs, double z, double xs, double *out) {
  double _hc0[15];
  lda_x_erf_spin(p, rs, z, _hc0);
  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (0.1e1 / 0.12e2)*_t1/(M_CBRTPI * M_CBRTPI);
  const double _t3 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t4 = (0.1e1 / 0.48e2)/(M_PI * M_PI);
  const double _t5 = 0.2e1*_hc0[1];
  const double _t6 = 0.3e1*_hc0[1];
  const double _t7 = 0.3e1*_hc0[2];
  const double _t8 = 0.2e1*_hc0[6];
  const double _t9 = 0.3e1*_hc0[6];
  const double _t10 = 0.2e1*_hc0[5];
  const double _t11 = 0.3e1*_hc0[5];
  const double _t12 = 0.3e1*_hc0[9];
  double _hc1[35];
  pbe_x_erf_gws_Fx(p, rs, z, _t2*xs, _hc1);

  const double f = _hc0[0]*_hc1[0];
  const double df_dxs = _hc0[0]*_hc1[1]*_t2;
  const double d2f_dxs2 = _hc0[0]*_hc1[2]*_t3;
  const double d3f_dxs3 = _hc0[0]*_hc1[3]*_t4;
  const double d4f_dxs4 = (0.1e1 / 0.576e3)*_hc0[0]*_hc1[4]*_t1/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double df_dz = _hc0[0]*_hc1[5] + _hc0[1]*_hc1[0];
  const double d2f_dz_dxs = _t2*(_hc0[0]*_hc1[6] + _hc0[1]*_hc1[1]);
  const double d3f_dz_dxs2 = _t3*(_hc0[0]*_hc1[7] + _hc0[1]*_hc1[2]);
  const double d4f_dz_dxs3 = _t4*(_hc0[0]*_hc1[8] + _hc0[1]*_hc1[3]);
  const double d2f_dz2 = _hc0[0]*_hc1[9] + _hc0[2]*_hc1[0] + _hc1[5]*_t5;
  const double d3f_dz2_dxs = _t2*(_hc0[0]*_hc1[10] + _hc0[2]*_hc1[1] + _hc1[6]*_t5);
  const double d4f_dz2_dxs2 = _t3*(_hc0[0]*_hc1[11] + _hc0[2]*_hc1[2] + _hc1[7]*_t5);
  const double d3f_dz3 = _hc0[0]*_hc1[12] + _hc0[3]*_hc1[0] + _hc1[5]*_t7 + _hc1[9]*_t6;
  const double d4f_dz3_dxs = _t2*(_hc0[0]*_hc1[13] + _hc0[3]*_hc1[1] + _hc1[10]*_t6 + _hc1[6]*_t7);
  const double d4f_dz4 = _hc0[0]*_hc1[14] + 0.4e1*_hc0[1]*_hc1[12] + 0.6e1*_hc0[2]*_hc1[9] + 0.4e1*_hc0[3]*_hc1[5] + _hc0[4]*_hc1[0];
  const double df_drs = _hc0[0]*_hc1[15] + _hc0[5]*_hc1[0];
  const double d2f_drs_dxs = _t2*(_hc0[0]*_hc1[16] + _hc0[5]*_hc1[1]);
  const double d3f_drs_dxs2 = _t3*(_hc0[0]*_hc1[17] + _hc0[5]*_hc1[2]);
  const double d4f_drs_dxs3 = _t4*(_hc0[0]*_hc1[18] + _hc0[5]*_hc1[3]);
  const double d2f_drs_dz = _hc0[0]*_hc1[19] + _hc0[1]*_hc1[15] + _hc0[5]*_hc1[5] + _hc0[6]*_hc1[0];
  const double d3f_drs_dz_dxs = _t2*(_hc0[0]*_hc1[20] + _hc0[1]*_hc1[16] + _hc0[5]*_hc1[6] + _hc0[6]*_hc1[1]);
  const double d4f_drs_dz_dxs2 = _t3*(_hc0[0]*_hc1[21] + _hc0[1]*_hc1[17] + _hc0[5]*_hc1[7] + _hc0[6]*_hc1[2]);
  const double d3f_drs_dz2 = _hc0[0]*_hc1[22] + _hc0[2]*_hc1[15] + _hc0[5]*_hc1[9] + _hc0[7]*_hc1[0] + _hc1[19]*_t5 + _hc1[5]*_t8;
  const double d4f_drs_dz2_dxs = _t2*(_hc0[0]*_hc1[23] + _hc0[2]*_hc1[16] + _hc0[5]*_hc1[10] + _hc0[7]*_hc1[1] + _hc1[20]*_t5 + _hc1[6]*_t8);
  const double d4f_drs_dz3 = _hc0[0]*_hc1[24] + _hc0[3]*_hc1[15] + _hc0[5]*_hc1[12] + 0.3e1*_hc0[7]*_hc1[5] + _hc0[8]*_hc1[0] + _hc1[19]*_t7 + _hc1[22]*_t6 + _hc1[9]*_t9;
  const double d2f_drs2 = _hc0[0]*_hc1[25] + _hc0[9]*_hc1[0] + _hc1[15]*_t10;
  const double d3f_drs2_dxs = _t2*(_hc0[0]*_hc1[26] + _hc0[9]*_hc1[1] + _hc1[16]*_t10);
  const double d4f_drs2_dxs2 = _t3*(_hc0[0]*_hc1[27] + _hc0[9]*_hc1[2] + _hc1[17]*_t10);
  const double d3f_drs2_dz = _hc0[0]*_hc1[28] + _hc0[1]*_hc1[25] + _hc0[10]*_hc1[0] + _hc0[9]*_hc1[5] + _hc1[15]*_t8 + _hc1[19]*_t10;
  const double d4f_drs2_dz_dxs = _t2*(_hc0[0]*_hc1[29] + _hc0[1]*_hc1[26] + _hc0[10]*_hc1[1] + _hc0[9]*_hc1[6] + _hc1[16]*_t8 + _hc1[20]*_t10);
  const double d4f_drs2_dz2 = _hc0[0]*_hc1[30] + 0.2e1*_hc0[10]*_hc1[5] + _hc0[11]*_hc1[0] + _hc0[2]*_hc1[25] + 0.4e1*_hc0[6]*_hc1[19] + 0.2e1*_hc0[7]*_hc1[15] + _hc0[9]*_hc1[9] + _hc1[22]*_t10 + _hc1[28]*_t5;
  const double d3f_drs3 = _hc0[0]*_hc1[31] + _hc0[12]*_hc1[0] + _hc1[15]*_t12 + _hc1[25]*_t11;
  const double d4f_drs3_dxs = _t2*(_hc0[0]*_hc1[32] + _hc0[12]*_hc1[1] + _hc1[16]*_t12 + _hc1[26]*_t11);
  const double d4f_drs3_dz = _hc0[0]*_hc1[33] + _hc0[1]*_hc1[31] + 0.3e1*_hc0[10]*_hc1[15] + _hc0[12]*_hc1[5] + _hc0[13]*_hc1[0] + _hc1[19]*_t12 + _hc1[25]*_t9 + _hc1[28]*_t11;
  const double d4f_drs4 = _hc0[0]*_hc1[34] + 0.4e1*_hc0[12]*_hc1[15] + _hc0[14]*_hc1[0] + 0.4e1*_hc0[5]*_hc1[31] + 0.6e1*_hc0[9]*_hc1[25];

  out[0] = f;
  out[1] = df_dxs;
  out[2] = d2f_dxs2;
  out[3] = d3f_dxs3;
  out[4] = d4f_dxs4;
  out[5] = df_dz;
  out[6] = d2f_dz_dxs;
  out[7] = d3f_dz_dxs2;
  out[8] = d4f_dz_dxs3;
  out[9] = d2f_dz2;
  out[10] = d3f_dz2_dxs;
  out[11] = d4f_dz2_dxs2;
  out[12] = d3f_dz3;
  out[13] = d4f_dz3_dxs;
  out[14] = d4f_dz4;
  out[15] = df_drs;
  out[16] = d2f_drs_dxs;
  out[17] = d3f_drs_dxs2;
  out[18] = d4f_drs_dxs3;
  out[19] = d2f_drs_dz;
  out[20] = d3f_drs_dz_dxs;
  out[21] = d4f_drs_dz_dxs2;
  out[22] = d3f_drs_dz2;
  out[23] = d4f_drs_dz2_dxs;
  out[24] = d4f_drs_dz3;
  out[25] = d2f_drs2;
  out[26] = d3f_drs2_dxs;
  out[27] = d4f_drs2_dxs2;
  out[28] = d3f_drs2_dz;
  out[29] = d4f_drs2_dz_dxs;
  out[30] = d4f_drs2_dz2;
  out[31] = d3f_drs3;
  out[32] = d4f_drs3_dxs;
  out[33] = d4f_drs3_dz;
  out[34] = d4f_drs4;
}

static inline void rs_a(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = M_CBRT2/POW_1_3(_t1/(rs * rs * rs));
  const double _t3 = (0.1e1 / 0.3e1)/_t1;
  const double _t4 = (0.4e1 / 0.9e1)/(_t1 * _t1);
  const double _t5 = (0.28e2 / 0.27e2)/(_t1 * _t1 * _t1);
  const double _t6 = _t2/rs;

  const double f = _t2;
  const double df_dz = -_t2*_t3;
  const double d2f_dz2 = _t2*_t4;
  const double d3f_dz3 = -_t2*_t5;
  const double d4f_dz4 = (0.280e3 / 0.81e2)*_t2/(_t1 * _t1 * _t1 * _t1);
  const double df_drs = _t6;
  const double d2f_drs_dz = -_t3*_t6;
  const double d3f_drs_dz2 = _t4*_t6;
  const double d4f_drs_dz3 = -_t5*_t6;
  const double d2f_drs2 = 0;
  const double d3f_drs2_dz = 0;
  const double d4f_drs2_dz2 = 0;
  const double d3f_drs3 = 0;
  const double d4f_drs3_dz = 0;
  const double d4f_drs4 = 0;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
}

static inline void rs_b(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = z - 0.1e1;
  const double _t2 = M_CBRT2/POW_1_3(-_t1/(rs * rs * rs));
  const double _t3 = (0.1e1 / 0.3e1)/_t1;
  const double _t4 = (0.4e1 / 0.9e1)/(_t1 * _t1);
  const double _t5 = (0.28e2 / 0.27e2)/(_t1 * _t1 * _t1);
  const double _t6 = _t2/rs;

  const double f = _t2;
  const double df_dz = -_t2*_t3;
  const double d2f_dz2 = _t2*_t4;
  const double d3f_dz3 = -_t2*_t5;
  const double d4f_dz4 = (0.280e3 / 0.81e2)*_t2/(_t1 * _t1 * _t1 * _t1);
  const double df_drs = _t6;
  const double d2f_drs_dz = -_t3*_t6;
  const double d3f_drs_dz2 = _t4*_t6;
  const double d4f_drs_dz3 = -_t5*_t6;
  const double d2f_drs2 = 0;
  const double d3f_drs2_dz = 0;
  const double d4f_drs2_dz2 = 0;
  const double d3f_drs3 = 0;
  const double d4f_drs3_dz = 0;
  const double d4f_drs4 = 0;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.6e1)*POW_1_3(0.18e2)*p->cam_omega/((M_CBRTPI * M_CBRTPI)*POW_1_3(na)*my_piecewise3(0.2e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), M_CBRT2));
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t1, _hc0);
  double _hc1[15];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t1, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  const double _t2 = 0.12e2*_hc1[0];

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, (0.3e1 / 0.32e2)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_hc2[0]*_hc3[0]*(na * POW_1_3(na))*(_hc1[0]*(_t2/(M_CBRT3*_hc0[0]*gaa/((M_PI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na))) + _t2) - 0.1e1) - 0.1e1)/M_CBRTPI)/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = M_CBRT2;
  const double _t3 = p->cam_omega/my_piecewise3(0.2e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), _t2);
  const double _t4 = _t3/(M_CBRTPI * M_CBRTPI);
  const double _t5 = (0.1e1 / 0.6e1)*POW_1_3(0.18e2)*_t4/_t1;
  const double _t6 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t7 = (na * POW_1_3(na));
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t5, _hc0);
  double _hc1[15];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t5, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  const double _t8 = 0.12e2*_hc1[0];
  const double _t9 = M_CBRT3*_hc0[0]/(M_PI * M_CBRTPI);
  const double _t10 = _t9*gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = _t10 + _t8;
  const double _t12 = _hc1[0]*(-0.1e1 + _t8/_t11) - 0.1e1;
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc2[0];
  const double _t14 = _t12*_t13;
  const double _t15 = M_CBRT3*_hc3[0]/M_CBRTPI;
  const double _t16 = ((_hc1[0]) * (_hc1[0]))*_t13;

  const double zk = 0.2e1*my_piecewise3(_t6, 0, (0.3e1 / 0.32e2)*_t14*_t15*_t7)/na;
  const double dF_dna = 0.2e1*my_piecewise3(_t6, 0, (0.1e1 / 0.96e2)*_t15*(-(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[1]*_t12*_t4 + 0.12e2*_t1*_t14 + 0.18e2*_t16*_t7*gaa*(_hc0[1]*_t2*_t3/((M_PI * M_PI)*(na * na * na * na)) + 0.16e2*_t9/(na * na * na * POW_1_3(na) * POW_1_3(na)))/(_t11 * _t11)));
  const double dF_dgaa = 0.2e1*my_piecewise3(_t6, 0, -0.1e1 / 0.128e3*_t15*_t16*_t9/(_t7*((_hc1[0] + (0.1e1 / 0.12e2)*_t10) * (_hc1[0] + (0.1e1 / 0.12e2)*_t10))));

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
  gga_x_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = M_CBRT2;
  const double _t3 = my_piecewise3(0.2e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), _t2);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t4*p->cam_omega;
  const double _t6 = _t5/(M_CBRTPI * M_CBRTPI);
  const double _t7 = (0.1e1 / 0.6e1)*POW_1_3(0.18e2)*_t6/_t1;
  const double _t8 = (0.1e1 / (na));
  const double _t9 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t10 = (na * POW_1_3(na));
  const double _t12 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t14 = M_CBRT3*_t13;
  const double _t25 = (0.1e1 / (na * na * na * na));
  const double _t26 = (0.1e1 / (M_PI * M_PI));
  const double _t34 = (0.1e1 / (_t10));
  const double _t39 = ((p->cam_omega) * (p->cam_omega))/(_t3 * _t3);
  const double _t41 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t7, _hc0);
  double _hc1[15];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t7, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  const double _t11 = 0.12e2*_hc1[0];
  const double _t15 = _hc0[0]*_t12*_t14;
  const double _t16 = _t15*gaa;
  const double _t17 = _t11 + _t16;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _hc1[0]*(_t11*_t18 - 0.1e1) - 0.1e1;
  const double _t20 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc2[0];
  const double _t21 = _t19*_t20;
  const double _t22 = M_CBRT3*_hc3[0]/M_CBRTPI;
  const double _t23 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[1]*_t6;
  const double _t24 = _hc0[0]*_t14;
  const double _t27 = _hc0[1]*_t2*_t26*_t5;
  const double _t28 = 0.16e2*_t24/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t25*_t27;
  const double _t29 = _t10*_t20;
  const double _t30 = _t28*_t29;
  const double _t31 = ((_hc1[0]) * (_hc1[0]));
  const double _t32 = _t31/(_t17 * _t17);
  const double _t33 = _t32*gaa;
  const double _t35 = _hc1[0] + (0.1e1 / 0.12e2)*_t16;
  const double _t36 = _t20*_t24;
  const double _t37 = _t22*_t31;
  const double _t38 = -_t19;
  const double _t40 = _t28*_t33;

  const double zk = 0.2e1*_t8*my_piecewise3(_t9, 0, (0.3e1 / 0.32e2)*_t10*_t21*_t22);
  const double dF_dna = 0.2e1*my_piecewise3(_t9, 0, (0.1e1 / 0.96e2)*_t22*(0.12e2*_t1*_t21 - _t19*_t23 + 0.18e2*_t30*_t33));
  const double dF_dgaa = 0.2e1*my_piecewise3(_t9, 0, -0.1e1 / 0.128e3*_t34*_t36*_t37/(_t35 * _t35));
  const double d2F_dna2 = 0.2e1*my_piecewise3(_t9, 0, (0.1e1 / 0.576e3)*_t22*(-POW_1_3(0.6e1)*_hc2[2]*_t13*_t34*_t38*_t39 + 0.288e3*_t1*_t20*_t40 - 0.24e2*_t20*_t38/(POW_1_3(na) * POW_1_3(na)) + 0.8e1*_t23*_t38*_t8 - 0.24e2*_t23*_t40 + 0.6e1*_t29*_t33*(-_hc0[2]*_t39*_t41/(na * na * na * na * na * POW_1_3(na)) + 0.6e1*_t18*(_t28 * _t28)*gaa - 0.1056e4*_t24/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.120e3*_t27/pow(na, 0.5e1))));
  const double d2F_dna_dgaa = 0.2e1*my_piecewise3(_t9, 0, (0.3e1 / 0.16e2)*_t22*_t32*(0.2e1*_hc0[0]*_hc2[1]*_t12*_t26*_t4*p->cam_omega - _t30*(0.2e1*_t15*_t18*gaa - 0.1e1) - 0.8e1*_t36/(na * na * POW_1_3(na))));
  const double d2F_dgaa2 = 0.2e1*my_piecewise3(_t9, 0, (0.1e1 / 0.768e3)*((_hc0[0]) * (_hc0[0]))*_hc2[0]*_t25*_t37*_t41/(_t35 * _t35 * _t35));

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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.18e2);
  const double _t2 = POW_1_3(na);
  const double _t3 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t4 = M_CBRT2;
  const double _t5 = my_piecewise3(0.2e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), _t4);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t6*p->cam_omega;
  const double _t8 = _t3*_t7;
  const double _t9 = (0.1e1 / 0.6e1)*_t1*_t8/_t2;
  const double _t10 = (0.1e1 / (na));
  const double _t11 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t13 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = M_CBRT3;
  const double _t15 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t23 = (na * POW_1_3(na));
  const double _t24 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t29 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t32 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t33 = (0.1e1 / (na * na * na * na));
  const double _t34 = (0.1e1 / (M_PI * M_PI));
  const double _t35 = _t34*_t7;
  const double _t44 = (0.1e1 / (_t23));
  const double _t51 = ((p->cam_omega) * (p->cam_omega))/(_t5 * _t5);
  const double _t58 = pow(na, -0.5e1);
  const double _t59 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t60 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t61 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t62 = _t60*_t61;
  const double _t69 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(_t5 * _t5 * _t5);
  const double _t70 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t9, _hc0);
  double _hc1[15];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t9, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  const double _t12 = 0.12e2*_hc1[0];
  const double _t16 = _hc0[0]*_t15;
  const double _t17 = _t14*_t16;
  const double _t18 = _t13*_t17;
  const double _t19 = _t18*gaa;
  const double _t20 = _t12 + _t19;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _hc1[0]*(_t12*_t21 - 0.1e1) - 0.1e1;
  const double _t25 = _hc2[0]*_t24;
  const double _t26 = _t23*_t25;
  const double _t27 = M_CBRT3*_hc3[0]/M_CBRTPI;
  const double _t28 = _t22*_t25;
  const double _t30 = _hc2[1]*_t29*_t8;
  const double _t31 = _t22*_t30;
  const double _t36 = _hc0[1]*_t35*_t4;
  const double _t37 = 0.16e2*_t17*_t32 + _t33*_t36;
  const double _t38 = (0.1e1 / (_t20 * _t20));
  const double _t39 = ((_hc1[0]) * (_hc1[0]));
  const double _t40 = _t38*_t39;
  const double _t41 = _t40*gaa;
  const double _t42 = _t26*_t41;
  const double _t43 = (0.1e1 / 0.96e2)*_t27;
  const double _t45 = _hc1[0] + (0.1e1 / 0.12e2)*_t19;
  const double _t46 = _t17*_t25;
  const double _t47 = _t27*_t39;
  const double _t48 = -_t22;
  const double _t49 = _t25/(POW_1_3(na) * POW_1_3(na));
  const double _t50 = _t10*_t30;
  const double _t52 = _hc2[2]*_t51;
  const double _t53 = POW_1_3(0.6e1)*_t15*_t44*_t52;
  const double _t54 = _t25*_t37;
  const double _t55 = _t2*_t41;
  const double _t56 = _t37*_t41;
  const double _t57 = (_t37 * _t37);
  const double _t63 = _hc0[2]*_t51*_t62;
  const double _t64 = 0.1056e4*_t17/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.120e3*_t36*_t58 + _t59*_t63;
  const double _t65 = 0.6e1*_t21*_t57*gaa - _t64;
  const double _t66 = _t21*gaa;
  const double _t67 = 0.2e1*_t18*_t66 - 0.1e1;
  const double _t68 = _t37*_t67;
  const double _t71 = _t38*(gaa * gaa);
  const double _t72 = 0.3e1*_t66;
  const double _t73 = 0.48e2*_t25;
  const double _t74 = 0.2e1*_hc0[0];

  const double zk = 0.2e1*_t10*my_piecewise3(_t11, 0, (0.3e1 / 0.32e2)*_t22*_t26*_t27);
  const double dF_dna = 0.2e1*my_piecewise3(_t11, 0, _t43*(0.12e2*_t2*_t28 - _t31 + 0.18e2*_t37*_t42));
  const double dF_dgaa = 0.2e1*my_piecewise3(_t11, 0, -0.1e1 / 0.128e3*_t44*_t46*_t47/(_t45 * _t45));
  const double d2F_dna2 = 0.2e1*my_piecewise3(_t11, 0, (0.1e1 / 0.576e3)*_t27*(-0.24e2*_t30*_t56 + 0.6e1*_t42*_t65 - 0.24e2*_t48*_t49 + 0.8e1*_t48*_t50 - _t48*_t53 + 0.288e3*_t54*_t55));
  const double d2F_dna_dgaa = 0.2e1*my_piecewise3(_t11, 0, (0.3e1 / 0.16e2)*_t27*_t40*(0.2e1*_hc0[0]*_hc2[1]*_t13*_t34*_t6*p->cam_omega - _t26*_t68 - 0.8e1*_t46/(na * na * POW_1_3(na))));
  const double d2F_dgaa2 = 0.2e1*my_piecewise3(_t11, 0, (0.1e1 / 0.768e3)*((_hc0[0]) * (_hc0[0]))*_hc2[0]*_t33*_t47*_t62/(_t45 * _t45 * _t45));
  const double d3F_dna3 = 0.2e1*my_piecewise3(_t11, 0, (0.1e1 / 0.3456e4)*_t27*(-_hc2[3]*_t13*_t22*_t24*_t34*_t69 + 0.144e3*_t25*_t55*_t65 - 0.96e2*_t28/(na * POW_1_3(na) * POW_1_3(na)) - 0.12e2*_t30*_t41*_t65 + 0.32e2*_t31/(na * na) + 0.12e2*_t42*(_hc0[3]*_t14*_t69*_t70/(M_PI * M_PI * M_PI * M_CBRTPI) + 0.14784e5*_t17/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.2328e4*_t36/pow(na, 0.6e1) + 0.9e1*(_t37 * _t37 * _t37)*_t71 - _t37*_t64*_t72 + 0.36e2*_t63/(na * na * na * na * na * na * POW_1_3(na))) + 0.864e3*_t49*_t56 - 0.288e3*_t50*_t56 + 0.36e2*_t53*_t56));
  const double d3F_dna2_dgaa = 0.2e1*my_piecewise3(_t11, 0, _t40*_t43*(0.48e2*_hc0[0]*_hc2[1]*_t32*_t34*_t6*p->cam_omega + _hc2[0]*_t23*_t24*(0.2e1*_hc0[0]*_t13*_t14*_t15*_t21*_t64*gaa - 0.18e2*_t18*_t57*_t71 + 0.12e2*_t21*_t57*gaa - _t64) + 0.4e1*_hc2[1]*_t29*_t3*_t37*_t6*_t67*p->cam_omega - _t1*_t33*_t52*_t61*_t74 - _t17*_t73/(na * na * na * POW_1_3(na)) - _t2*_t68*_t73));
  const double d3F_dna_dgaa2 = 0.2e1*my_piecewise3(_t11, 0, (0.3e1 / 0.8e1)*_t16*_t47*(0.8e1*_hc2[0]*_t16*_t58*_t60 - _hc2[1]*_t14*_t35*_t59*_t74 + _t14*_t44*_t54*(_t18*_t72 - 0.2e1))/(_t20 * _t20 * _t20));
  const double d3F_dgaa3 = 0.2e1*my_piecewise3(_t11, 0, -0.1e1 / 0.1024e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t25*_t47*_t70/((M_PI * M_PI * M_PI * M_PI)*(_t45 * _t45 * _t45 * _t45)));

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.18e2);
  const double _t2 = POW_1_3(na);
  const double _t3 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t4 = M_CBRT2;
  const double _t5 = my_piecewise3(0.2e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), _t4);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t6*p->cam_omega;
  const double _t8 = _t3*_t7;
  const double _t9 = (0.1e1 / 0.6e1)*_t1*_t8/_t2;
  const double _t10 = (0.1e1 / (na));
  const double _t11 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t13 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = _t13*gaa;
  const double _t15 = M_CBRT3;
  const double _t16 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t23 = (na * POW_1_3(na));
  const double _t24 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t29 = 0.12e2*_t2;
  const double _t30 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t33 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = (0.1e1 / (na * na * na * na));
  const double _t35 = (0.1e1 / (M_PI * M_PI));
  const double _t36 = _t35*_t7;
  const double _t46 = (0.1e1 / (_t23));
  const double _t50 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t54 = POW_1_3(0.6e1);
  const double _t55 = ((p->cam_omega) * (p->cam_omega))/(_t5 * _t5);
  const double _t63 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t64 = pow(na, -0.5e1);
  const double _t65 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t66 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t67 = _t65*_t66;
  const double _t68 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t73 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t84 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t85 = (0.1e1 / (na * na));
  const double _t86 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(_t5 * _t5 * _t5);
  const double _t90 = 0.864e3*_t50;
  const double _t91 = 0.288e3*_t10;
  const double _t101 = pow(na, -0.6e1);
  const double _t102 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t103 = _t15/(M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t104 = _t103*_t86;
  const double _t106 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t110 = 0.48e2/(na * na * na * POW_1_3(na));
  const double _t111 = _t34*_t65;
  const double _t123 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t125 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(_t5 * _t5 * _t5 * _t5);
  const double _t126 = pow(na, -0.8e1);
  const double _t127 = _t123*_t126;
  const double _t128 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t129 = (gaa * gaa * gaa);
  const double _t131 = _t30*_t67;
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t9, _hc0);
  double _hc1[15];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t9, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  const double _t12 = 0.12e2*_hc1[0];
  const double _t17 = _hc0[0]*_t16;
  const double _t18 = _t15*_t17;
  const double _t19 = _t14*_t18;
  const double _t20 = _t12 + _t19;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _hc1[0]*(_t12*_t21 - 0.1e1) - 0.1e1;
  const double _t25 = _hc2[0]*_t24;
  const double _t26 = _t23*_t25;
  const double _t27 = M_CBRT3*_hc3[0]/M_CBRTPI;
  const double _t28 = _t22*_t25;
  const double _t31 = _hc2[1]*_t30*_t8;
  const double _t32 = _t22*_t31;
  const double _t37 = _hc0[1]*_t36*_t4;
  const double _t38 = 0.16e2*_t18*_t33 + _t34*_t37;
  const double _t39 = _t26*_t38;
  const double _t40 = (0.1e1 / (_t20 * _t20));
  const double _t41 = ((_hc1[0]) * (_hc1[0]));
  const double _t42 = _t40*_t41;
  const double _t43 = _t42*gaa;
  const double _t44 = 0.18e2*_t43;
  const double _t45 = (0.1e1 / 0.96e2)*_t27;
  const double _t47 = _hc1[0] + (0.1e1 / 0.12e2)*_t19;
  const double _t48 = _t18*_t25;
  const double _t49 = _t27*_t41;
  const double _t51 = -_t22;
  const double _t52 = _t25*_t51;
  const double _t53 = _t31*_t51;
  const double _t56 = _hc2[2]*_t55;
  const double _t57 = _t16*_t51*_t54*_t56;
  const double _t58 = _t25*_t38;
  const double _t59 = _t2*_t43;
  const double _t60 = _t31*_t43;
  const double _t61 = _t38*_t60;
  const double _t62 = (_t38 * _t38);
  const double _t69 = _hc0[2]*_t55*_t68;
  const double _t70 = 0.1056e4*_t18*_t63 + 0.120e3*_t37*_t64 + _t67*_t69;
  const double _t71 = 0.6e1*_t21*_t62*gaa - _t70;
  const double _t72 = _t26*_t43;
  const double _t74 = _t21*gaa;
  const double _t75 = 0.2e1*_t13*_t18;
  const double _t76 = _t74*_t75;
  const double _t77 = _t76 - 0.1e1;
  const double _t78 = _t38*_t77;
  const double _t79 = _t27*_t42;
  const double _t80 = _hc2[0]*_t68;
  const double _t81 = _t65*_t80;
  const double _t82 = ((_hc0[0]) * (_hc0[0]));
  const double _t83 = _t49*_t82;
  const double _t87 = _hc2[3]*_t24;
  const double _t88 = _t35*_t86*_t87;
  const double _t89 = _t43*_t58;
  const double _t92 = _t16*_t46*_t54*_t56;
  const double _t93 = 0.36e2*_t92;
  const double _t94 = _t25*_t59;
  const double _t95 = _t43*_t71;
  const double _t96 = _t31*_t95;
  const double _t97 = (_t38 * _t38 * _t38);
  const double _t98 = _t40*(gaa * gaa);
  const double _t99 = _t97*_t98;
  const double _t100 = _t38*_t70*_t74;
  const double _t105 = _hc0[3]*_t104;
  const double _t107 = _t65*_t69;
  const double _t108 = 0.2328e4*_t101*_t37 + _t102*_t105 + 0.36e2*_t106*_t107 + 0.14784e5*_t18/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t109 = -0.3e1*_t100 + _t108 + 0.9e1*_t99;
  const double _t112 = _t25*_t78;
  const double _t113 = _t62*_t98;
  const double _t114 = 0.18e2*_t113;
  const double _t115 = _t13*_t18;
  const double _t116 = 0.2e1*_hc0[0]*_t13*_t15*_t16*_t21*_t70*gaa - _t114*_t115 + 0.12e2*_t21*_t62*gaa - _t70;
  const double _t117 = _hc0[0]*_hc2[1]*_t36;
  const double _t118 = 0.3e1*_t74;
  const double _t119 = _t115*_t118 - 0.2e1;
  const double _t120 = _t119*_t58;
  const double _t121 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t122 = _t121*_t49;
  const double _t124 = _t123*_t25;
  const double _t130 = 0.48e2*_t82;
  const double _t132 = _t131*_t82;

  const double zk = 0.2e1*_t10*my_piecewise3(_t11, 0, (0.3e1 / 0.32e2)*_t22*_t26*_t27);
  const double dF_dna = 0.2e1*my_piecewise3(_t11, 0, _t45*(_t28*_t29 - _t32 + _t39*_t44));
  const double dF_dgaa = 0.2e1*my_piecewise3(_t11, 0, -0.1e1 / 0.128e3*_t46*_t48*_t49/(_t47 * _t47));
  const double d2F_dna2 = 0.2e1*my_piecewise3(_t11, 0, (0.1e1 / 0.576e3)*_t27*(0.8e1*_t10*_t53 - _t46*_t57 - 0.24e2*_t50*_t52 + 0.288e3*_t58*_t59 - 0.24e2*_t61 + 0.6e1*_t71*_t72));
  const double d2F_dna_dgaa = 0.2e1*my_piecewise3(_t11, 0, (0.3e1 / 0.16e2)*_t79*(0.2e1*_hc0[0]*_hc2[1]*_t13*_t35*_t6*p->cam_omega - _t26*_t78 - 0.8e1*_t48*_t73));
  const double d2F_dgaa2 = 0.2e1*my_piecewise3(_t11, 0, (0.1e1 / 0.768e3)*_t34*_t81*_t83/(_t47 * _t47 * _t47));
  const double d3F_dna3 = 0.2e1*my_piecewise3(_t11, 0, (0.1e1 / 0.3456e4)*_t27*(0.12e2*_t109*_t72 - _t13*_t22*_t88 - 0.96e2*_t28*_t84 + 0.32e2*_t32*_t85 + _t38*_t43*_t93 - _t61*_t91 + 0.144e3*_t71*_t94 + _t89*_t90 - 0.12e2*_t96));
  const double d3F_dna2_dgaa = 0.2e1*my_piecewise3(_t11, 0, _t42*_t45*(0.48e2*_hc0[0]*_hc2[1]*_t33*_t35*_t6*p->cam_omega - 0.2e1*_hc0[0]*_t1*_t111*_t56 + _hc2[0]*_t116*_t23*_t24 + 0.4e1*_hc2[1]*_t3*_t30*_t38*_t6*_t77*p->cam_omega - _t110*_t48 - 0.48e2*_t112*_t2));
  const double d3F_dna_dgaa2 = 0.2e1*my_piecewise3(_t11, 0, (0.3e1 / 0.8e1)*_t122*_t17*(-0.2e1*_t117*_t15*_t66 + _t120*_t15*_t46 + 0.8e1*_t17*_t64*_t80));
  const double d3F_dgaa3 = 0.2e1*my_piecewise3(_t11, 0, -0.1e1 / 0.1024e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t102*_t124*_t49/(_t47 * _t47 * _t47 * _t47));
  const double d4F_dna4 = 0.2e1*my_piecewise3(_t11, 0, (0.1e1 / 0.31104e5)*_t27*(-_hc2[4]*_t111*_t125*_t30*_t51 - 0.48e2*_t109*_t60 + 0.576e3*_t109*_t94 + _t110*_t57 - 0.1440e4*_t13*_t52 - 0.72e2*_t14*_t38*_t42*_t88 + _t25*_t90*_t95 + _t26*_t44*(-_hc0[4]*_t125*_t127*_t4 - 0.502656e6*_t102*_t18 - 0.112e3*_t105*_t128 - 0.2144e4*_t107/(na * na * na * na * na * na * na * POW_1_3(na)) + 0.8e1*_t108*_t21*_t38*gaa - _t114*_t70 + 0.36e2*_t121*_t129*(_t38 * _t38 * _t38 * _t38) + _t21*(_t70 * _t70)*gaa - 0.98592e5*_t37/pow(na, 0.7e1)) - 0.24e2*_t33*_t51*_t88 + 0.480e3*_t53/(na * na * na) + 0.2304e4*_t61*_t85 - 0.6912e4*_t84*_t89 - _t91*_t96 + _t93*_t95));
  const double d4F_dna3_dgaa = 0.2e1*my_piecewise3(_t11, 0, (0.1e1 / 0.288e3)*_t79*(_hc0[0]*_t104*_t66*_t87 + 0.24e2*_t10*_t31*_t78 - 0.72e2*_t112*_t50 + _t116*_t25*_t29 - _t116*_t31 - 0.96e2*_t117*_t63 + _t26*(-0.6e1*_t100 - _t108*_t76 + _t108 - 0.36e2*_t115*_t121*_t129*_t97 + 0.9e1*_t115*_t38*_t70*_t98 + 0.27e2*_t99) + 0.96e2*_t48/(na * na * na * na * POW_1_3(na)) - 0.3e1*_t78*_t92));
  const double d4F_dna2_dgaa2 = 0.2e1*my_piecewise3(_t11, 0, (0.1e1 / 0.48e2)*_t122*(-_hc2[1]*_t103*_t106*_t130*_t7 + _t101*_t130*_t81 + 0.6e1*_t102*_t123*_t4*_t56*_t82 - 0.12e2*_t117*_t119*_t13*_t38 + 0.48e2*_t120*_t18*_t73 + _t26*(0.36e2*_t113*_t132 - 0.36e2*_t115*_t62*_t74 - _t118*_t132*_t70 + 0.6e1*_t62 + _t70*_t75)));
  const double d4F_dna_dgaa3 = 0.2e1*my_piecewise3(_t11, 0, (0.9e1 / 0.8e1)*_t83*(0.2e1*_hc0[0]*_hc2[1]*_t126*_t30*_t6*p->cam_omega/(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI) - 0.24e2*_hc0[0]*_t124*_t128 - 0.3e1*_t39*(0.4e1*_hc0[0]*_t127*_t74 - _t131))/(_t20 * _t20 * _t20 * _t20));
  const double d4F_dgaa4 = 0.2e1*my_piecewise3(_t11, 0, (0.1e1 / 0.3072e4)*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t15*_t25*_t49/((M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*pow(_t47, 0.5e1)*(na * na * na * na * na * na * na * na * na * POW_1_3(na))));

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(0.2e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), M_CBRT2));
  const double _t2 = _t1/POW_1_3(na);
  const double _t3 = _t1/POW_1_3(nb);
  const double _t5 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t2, _hc0);
  double _hc1[15];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t2, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  double _hc4[5];
  pbe_x_erf_gws_b_mod(p, _t3, _hc4);
  double _hc5[5];
  attenuation_erf(p, _t3, _hc5);
  const double _t4 = 0.24e2*_hc1[0];
  const double _t6 = (0.3e1 / 0.8e1)*M_CBRT3*_hc3[0]/M_CBRTPI;

  const double zk = (my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc2[0]*_t6*(na * POW_1_3(na))*(_hc1[0]*(_t4/(_hc0[0]*_t5*gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + _t4) - 0.1e1) - 0.1e1)) + my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc5[0]*_t6*(nb * POW_1_3(nb))*(_hc1[0]*(_t4/(_hc4[0]*_t5*gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t4) - 0.1e1) - 0.1e1)))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = POW_1_3(na);
  const double _t2 = M_CBRT2;
  const double _t3 = p->cam_omega/my_piecewise3(0.2e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), _t2);
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t3/(M_CBRTPI * M_CBRTPI);
  const double _t5 = (0.1e1 / 0.6e1)*_t4;
  const double _t6 = _t5/_t1;
  const double _t7 = POW_1_3(nb);
  const double _t8 = _t5/_t7;
  const double _t9 = -p->dens_threshold + na <= 0;
  const double _t10 = (na * POW_1_3(na));
  const double _t12 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t20 = -p->dens_threshold + nb <= 0;
  const double _t21 = (nb * POW_1_3(nb));
  const double _t27 = _t2*_t3/(M_PI * M_PI);
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t6, _hc0);
  double _hc1[15];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t6, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  double _hc4[5];
  pbe_x_erf_gws_b_mod(p, _t8, _hc4);
  double _hc5[5];
  attenuation_erf(p, _t8, _hc5);
  const double _t11 = 0.24e2*_hc1[0];
  const double _t13 = _hc0[0]*_t12;
  const double _t14 = _t13*gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t15 = _t11 + _t14;
  const double _t16 = _hc1[0]*(_t11/_t15 - 0.1e1) - 0.1e1;
  const double _t17 = _hc2[0]*_t16;
  const double _t18 = M_CBRT3*_hc3[0]/M_CBRTPI;
  const double _t19 = (0.3e1 / 0.8e1)*_t18;
  const double _t22 = _hc4[0]*_t12;
  const double _t23 = _t22*gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t24 = _t11 + _t23;
  const double _t25 = _hc1[0]*(_t11/_t24 - 0.1e1) - 0.1e1;
  const double _t26 = _hc5[0]*_t25;
  const double _t28 = ((_hc1[0]) * (_hc1[0]));
  const double _t29 = 0.72e2*_t28;
  const double _t30 = (0.1e1 / 0.48e2)*_t18;
  const double _t31 = (0.1e1 / 0.64e2)*_t18*_t28;

  const double zk = (my_piecewise3(_t20, 0, _t19*_t21*_t26) + my_piecewise3(_t9, 0, _t10*_t17*_t19))/(na + nb);
  const double dF_dna = my_piecewise3(_t9, 0, _t30*(_hc2[0]*_t10*_t29*gaa*(_hc0[1]*_t27/(na * na * na * na) + 0.16e2*_t13/(na * na * na * POW_1_3(na) * POW_1_3(na)))/(_t15 * _t15) - _hc2[1]*_t16*_t4 + 0.24e2*_t1*_t17));
  const double dF_dnb = my_piecewise3(_t20, 0, _t30*(_hc5[0]*_t21*_t29*gbb*(_hc4[1]*_t27/(nb * nb * nb * nb) + 0.16e2*_t22/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)))/(_t24 * _t24) - _hc5[1]*_t25*_t4 + 0.24e2*_t26*_t7));
  const double dF_dgaa = my_piecewise3(_t9, 0, -_hc2[0]*_t13*_t31/(_t10*((_hc1[0] + (0.1e1 / 0.24e2)*_t14) * (_hc1[0] + (0.1e1 / 0.24e2)*_t14))));
  const double dF_dgab = 0;
  const double dF_dgbb = my_piecewise3(_t20, 0, -_hc5[0]*_t22*_t31/(_t21*((_hc1[0] + (0.1e1 / 0.24e2)*_t23) * (_hc1[0] + (0.1e1 / 0.24e2)*_t23))));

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
  gga_x_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = POW_1_3(na);
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = M_CBRT2;
  const double _t4 = my_piecewise3(0.2e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), _t3);
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t5*p->cam_omega;
  const double _t7 = _t2*_t6/(M_CBRTPI * M_CBRTPI);
  const double _t8 = (0.1e1 / 0.6e1)*_t7;
  const double _t9 = _t8/_t1;
  const double _t10 = POW_1_3(nb);
  const double _t11 = _t8/_t10;
  const double _t12 = -p->dens_threshold + na <= 0;
  const double _t13 = (na * POW_1_3(na));
  const double _t15 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t16 = POW_1_3(0.6e1)*_t15;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = -p->dens_threshold + nb <= 0;
  const double _t27 = (nb * POW_1_3(nb));
  const double _t28 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t38 = (0.1e1 / (na * na * na * na));
  const double _t39 = (0.1e1 / (M_PI * M_PI));
  const double _t40 = _t3*_t39*_t6;
  const double _t51 = (0.1e1 / (nb * nb * nb * nb));
  const double _t58 = (0.1e1 / (_t13));
  const double _t63 = (0.1e1 / (_t27));
  const double _t67 = ((p->cam_omega) * (p->cam_omega))/(_t4 * _t4);
  const double _t68 = M_CBRT3*_t15*_t67;
  const double _t71 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t72 = _t2*_t3*_t67*_t71;
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t9, _hc0);
  double _hc1[15];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t9, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  double _hc4[5];
  pbe_x_erf_gws_b_mod(p, _t11, _hc4);
  double _hc5[5];
  attenuation_erf(p, _t11, _hc5);
  const double _t14 = 0.24e2*_hc1[0];
  const double _t18 = _hc0[0]*_t16*_t17;
  const double _t19 = _t18*gaa;
  const double _t20 = _t14 + _t19;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _hc1[0]*(_t14*_t21 - 0.1e1) - 0.1e1;
  const double _t23 = _hc2[0]*_t22;
  const double _t24 = M_CBRT3*_hc3[0]/M_CBRTPI;
  const double _t25 = (0.3e1 / 0.8e1)*_t24;
  const double _t29 = _hc4[0]*_t16;
  const double _t30 = _t28*_t29;
  const double _t31 = _t30*gbb;
  const double _t32 = _t14 + _t31;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = _hc1[0]*(_t14*_t33 - 0.1e1) - 0.1e1;
  const double _t35 = _hc5[0]*_t34;
  const double _t36 = _hc2[1]*_t7;
  const double _t37 = _hc0[0]*_t16;
  const double _t41 = _hc0[1]*_t40;
  const double _t42 = 0.16e2*_t37/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t38*_t41;
  const double _t43 = _hc2[0]*_t13;
  const double _t44 = _t42*_t43;
  const double _t45 = ((_hc1[0]) * (_hc1[0]));
  const double _t46 = 0.72e2*_t45;
  const double _t47 = (0.1e1 / (_t20 * _t20));
  const double _t48 = _t47*gaa;
  const double _t49 = (0.1e1 / 0.48e2)*_t24;
  const double _t50 = _hc5[1]*_t7;
  const double _t52 = _hc4[1]*_t40;
  const double _t53 = 0.16e2*_t29/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t51*_t52;
  const double _t54 = _hc5[0]*_t27;
  const double _t55 = _t53*_t54;
  const double _t56 = (0.1e1 / (_t32 * _t32));
  const double _t57 = _t56*gbb;
  const double _t59 = _hc1[0] + (0.1e1 / 0.24e2)*_t19;
  const double _t60 = _hc2[0]*_t37;
  const double _t61 = _t24*_t45;
  const double _t62 = (0.1e1 / 0.64e2)*_t61;
  const double _t64 = _hc1[0] + (0.1e1 / 0.24e2)*_t31;
  const double _t65 = _hc5[0]*_t29;
  const double _t66 = -_t22;
  const double _t69 = _t45*_t48;
  const double _t70 = _t42*_t69;
  const double _t73 = (0.1e1 / 0.288e3)*_t24;
  const double _t74 = -_t34;
  const double _t75 = _t45*_t57;
  const double _t76 = _t53*_t75;
  const double _t77 = (0.3e1 / 0.2e1)*_t61;
  const double _t78 = (0.1e1 / 0.768e3)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t61*_t71;

  const double zk = (my_piecewise3(_t12, 0, _t13*_t23*_t25) + my_piecewise3(_t26, 0, _t25*_t27*_t35))/(na + nb);
  const double dF_dna = my_piecewise3(_t12, 0, _t49*(0.24e2*_t1*_t23 - _t22*_t36 + _t44*_t46*_t48));
  const double dF_dnb = my_piecewise3(_t26, 0, _t49*(0.24e2*_t10*_t35 - _t34*_t50 + _t46*_t55*_t57));
  const double dF_dgaa = my_piecewise3(_t12, 0, -_t58*_t60*_t62/(_t59 * _t59));
  const double dF_dgab = 0;
  const double dF_dgbb = my_piecewise3(_t26, 0, -_t62*_t63*_t65/(_t64 * _t64));
  const double d2F_dna2 = my_piecewise3(_t12, 0, _t73*(0.1152e4*_hc2[0]*_t1*_t70 - 0.48e2*_hc2[0]*_t66/(POW_1_3(na) * POW_1_3(na)) - _hc2[2]*_t58*_t66*_t68 + 0.8e1*_t36*_t66/na - 0.48e2*_t36*_t70 + 0.24e2*_t43*_t69*(-_hc0[2]*_t72/(na * na * na * na * na * POW_1_3(na)) + 0.6e1*_t21*(_t42 * _t42)*gaa - 0.1056e4*_t37/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.120e3*_t41/pow(na, 0.5e1))));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = my_piecewise3(_t26, 0, _t73*(0.1152e4*_hc5[0]*_t10*_t76 - 0.48e2*_hc5[0]*_t74/(POW_1_3(nb) * POW_1_3(nb)) - _hc5[2]*_t63*_t68*_t74 + 0.8e1*_t50*_t74/nb - 0.48e2*_t50*_t76 + 0.24e2*_t54*_t75*(-_hc4[2]*_t72/(nb * nb * nb * nb * nb * POW_1_3(nb)) - 0.1056e4*_t29/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.6e1*_t33*(_t53 * _t53)*gbb - 0.120e3*_t52/pow(nb, 0.5e1))));
  const double d2F_dna_dgaa = my_piecewise3(_t12, 0, _t47*_t77*(_hc0[0]*_hc2[1]*_t17*_t3*_t39*_t5*p->cam_omega - _t44*(0.2e1*_t18*_t21*gaa - 0.1e1) - 0.8e1*_t60/(na * na * POW_1_3(na))));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = my_piecewise3(_t26, 0, _t56*_t77*(_hc4[0]*_hc5[1]*_t28*_t3*_t39*_t5*p->cam_omega - _t55*(0.2e1*_t30*_t33*gbb - 0.1e1) - 0.8e1*_t65/(nb * nb * POW_1_3(nb))));
  const double d2F_dgaa2 = my_piecewise3(_t12, 0, ((_hc0[0]) * (_hc0[0]))*_hc2[0]*_t38*_t78/(_t59 * _t59 * _t59));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = my_piecewise3(_t26, 0, ((_hc4[0]) * (_hc4[0]))*_hc5[0]*_t51*_t78/(_t64 * _t64 * _t64));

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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = POW_1_3(na);
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t4 = M_CBRT2;
  const double _t5 = my_piecewise3(0.2e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), _t4);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t6*p->cam_omega;
  const double _t8 = _t2*_t3*_t7;
  const double _t9 = (0.1e1 / 0.6e1)*_t8;
  const double _t10 = _t9/_t1;
  const double _t11 = POW_1_3(nb);
  const double _t12 = _t9/_t11;
  const double _t13 = -p->dens_threshold + na <= 0;
  const double _t15 = POW_1_3(0.6e1);
  const double _t16 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t17 = _t15*_t16;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = (na * POW_1_3(na));
  const double _t28 = -p->dens_threshold + nb <= 0;
  const double _t29 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t36 = (nb * POW_1_3(nb));
  const double _t44 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t46 = (0.1e1 / (na * na * na * na));
  const double _t47 = (0.1e1 / (M_PI * M_PI));
  const double _t48 = _t47*_t7;
  const double _t49 = _t4*_t48;
  const double _t62 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t63 = (0.1e1 / (nb * nb * nb * nb));
  const double _t67 = (0.1e1 / (_t24));
  const double _t71 = (0.1e1 / (_t36));
  const double _t74 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t78 = ((p->cam_omega) * (p->cam_omega))/(_t5 * _t5);
  const double _t79 = M_CBRT3*_t16*_t78;
  const double _t87 = pow(na, -0.5e1);
  const double _t88 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t89 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t90 = _t78*_t89;
  const double _t91 = _t2*_t4*_t90;
  const double _t98 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t107 = pow(nb, -0.5e1);
  const double _t108 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t124 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t125 = (0.1e1 / 0.768e3)*_t124*_t89;
  const double _t126 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(_t5 * _t5 * _t5);
  const double _t127 = _t126*_t47;
  const double _t130 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t131 = _t126*_t15/(M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t134 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t136 = POW_1_3(0.18e2)*_t90;
  const double _t138 = _t124*_t16;
  const double _t139 = POW_1_3(0.12e2)*_t48;
  const double _t141 = (0.1e1 / 0.1024e4)/(M_PI * M_PI * M_PI * M_PI);
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t10, _hc0);
  double _hc1[15];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t10, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  double _hc4[5];
  pbe_x_erf_gws_b_mod(p, _t12, _hc4);
  double _hc5[5];
  attenuation_erf(p, _t12, _hc5);
  const double _t14 = 0.24e2*_hc1[0];
  const double _t19 = _hc0[0]*_t17*_t18;
  const double _t20 = _t19*gaa;
  const double _t21 = _t14 + _t20;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = _hc1[0]*(_t14*_t22 - 0.1e1) - 0.1e1;
  const double _t25 = _hc2[0]*_t24;
  const double _t26 = M_CBRT3*_hc3[0]/M_CBRTPI;
  const double _t27 = (0.3e1 / 0.8e1)*_t26;
  const double _t30 = _hc4[0]*_t17;
  const double _t31 = _t29*_t30;
  const double _t32 = _t31*gbb;
  const double _t33 = _t14 + _t32;
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = _hc1[0]*(_t14*_t34 - 0.1e1) - 0.1e1;
  const double _t37 = _hc5[0]*_t36;
  const double _t38 = _hc2[0]*_t23;
  const double _t39 = _hc2[1]*_t8;
  const double _t40 = _t23*_t39;
  const double _t41 = (0.1e1 / (_t21 * _t21));
  const double _t42 = _t41*gaa;
  const double _t43 = _t25*_t42;
  const double _t45 = _hc0[0]*_t17;
  const double _t50 = _hc0[1]*_t49;
  const double _t51 = 0.16e2*_t44*_t45 + _t46*_t50;
  const double _t52 = ((_hc1[0]) * (_hc1[0]));
  const double _t53 = 0.72e2*_t52;
  const double _t54 = _t51*_t53;
  const double _t55 = (0.1e1 / 0.48e2)*_t26;
  const double _t56 = _hc5[0]*_t35;
  const double _t57 = _hc5[1]*_t8;
  const double _t58 = _t35*_t57;
  const double _t59 = (0.1e1 / (_t33 * _t33));
  const double _t60 = _t59*gbb;
  const double _t61 = _t37*_t60;
  const double _t64 = _hc4[1]*_t49;
  const double _t65 = 0.16e2*_t30*_t62 + _t63*_t64;
  const double _t66 = _t53*_t65;
  const double _t68 = _hc1[0] + (0.1e1 / 0.24e2)*_t20;
  const double _t69 = _t26*_t52;
  const double _t70 = _hc2[0]*_t69;
  const double _t72 = _hc1[0] + (0.1e1 / 0.24e2)*_t32;
  const double _t73 = _hc5[0]*_t69;
  const double _t75 = -_t23;
  const double _t76 = 0.48e2*_hc2[0];
  const double _t77 = _t39/na;
  const double _t80 = _hc2[2]*_t67*_t79;
  const double _t81 = _hc2[0]*_t51;
  const double _t82 = 0.1152e4*_t52;
  const double _t83 = _t1*_t42;
  const double _t84 = 0.48e2*_t52;
  const double _t85 = _t39*_t42;
  const double _t86 = (_t51 * _t51);
  const double _t92 = _hc0[2]*_t91;
  const double _t93 = 0.1056e4*_t45/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.120e3*_t50*_t87 + _t88*_t92;
  const double _t94 = 0.6e1*_t22*_t86*gaa - _t93;
  const double _t95 = 0.24e2*_t52;
  const double _t96 = _t43*_t95;
  const double _t97 = (0.1e1 / 0.288e3)*_t26;
  const double _t99 = -_t35;
  const double _t100 = 0.48e2*_hc5[0];
  const double _t101 = _t57/nb;
  const double _t102 = _hc5[2]*_t71*_t79;
  const double _t103 = _hc5[0]*_t65;
  const double _t104 = _t11*_t60;
  const double _t105 = _t57*_t60;
  const double _t106 = (_t65 * _t65);
  const double _t109 = _hc4[2]*_t91;
  const double _t110 = 0.120e3*_t107*_t64 + _t108*_t109 + 0.1056e4*_t30/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t111 = 0.6e1*_t106*_t34*gbb - _t110;
  const double _t112 = _t61*_t95;
  const double _t113 = 0.8e1*_hc2[0];
  const double _t114 = _t22*gaa;
  const double _t115 = _t114*_t19;
  const double _t116 = 0.2e1*_t115 - 0.1e1;
  const double _t117 = _t116*_t51;
  const double _t118 = (0.3e1 / 0.2e1)*_t69;
  const double _t119 = 0.8e1*_hc5[0];
  const double _t120 = _t34*gbb;
  const double _t121 = _t120*_t31;
  const double _t122 = 0.2e1*_t121 - 0.1e1;
  const double _t123 = _t122*_t65;
  const double _t128 = 0.3456e4*_t52;
  const double _t129 = 0.576e3*_t52;
  const double _t132 = 0.18e2*_t41*(gaa * gaa);
  const double _t133 = (0.1e1 / 0.1728e4)*_t26;
  const double _t135 = 0.18e2*_t59*(gbb * gbb);
  const double _t137 = (0.1e1 / 0.12e2)*_t69;
  const double _t140 = 0.3e1*_t16*_t69;

  const double zk = (my_piecewise3(_t13, 0, _t23*_t25*_t27) + my_piecewise3(_t28, 0, _t27*_t35*_t37))/(na + nb);
  const double dF_dna = my_piecewise3(_t13, 0, _t55*(0.24e2*_t1*_t38 - _t40 + _t43*_t54));
  const double dF_dnb = my_piecewise3(_t28, 0, _t55*(0.24e2*_t11*_t56 - _t58 + _t61*_t66));
  const double dF_dgaa = my_piecewise3(_t13, 0, -0.1e1 / 0.64e2*_t45*_t67*_t70/(_t68 * _t68));
  const double dF_dgab = 0;
  const double dF_dgbb = my_piecewise3(_t28, 0, -0.1e1 / 0.64e2*_t30*_t71*_t73/(_t72 * _t72));
  const double d2F_dna2 = my_piecewise3(_t13, 0, _t97*(-_t51*_t84*_t85 - _t74*_t75*_t76 + 0.8e1*_t75*_t77 - _t75*_t80 + _t81*_t82*_t83 + _t94*_t96));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = my_piecewise3(_t28, 0, _t97*(-_t100*_t98*_t99 + 0.8e1*_t101*_t99 - _t102*_t99 + _t103*_t104*_t82 - _t105*_t65*_t84 + _t111*_t112));
  const double d2F_dna_dgaa = my_piecewise3(_t13, 0, _t118*_t41*(_hc0[0]*_hc2[1]*_t18*_t4*_t47*_t6*p->cam_omega - _t113*_t45/(na * na * POW_1_3(na)) - _t117*_t25));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = my_piecewise3(_t28, 0, _t118*_t59*(_hc4[0]*_hc5[1]*_t29*_t4*_t47*_t6*p->cam_omega - _t119*_t30/(nb * nb * POW_1_3(nb)) - _t123*_t37));
  const double d2F_dgaa2 = my_piecewise3(_t13, 0, ((_hc0[0]) * (_hc0[0]))*_t125*_t46*_t70/(_t68 * _t68 * _t68));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = my_piecewise3(_t28, 0, ((_hc4[0]) * (_hc4[0]))*_t125*_t63*_t73/(_t72 * _t72 * _t72));
  const double d3F_dna3 = my_piecewise3(_t13, 0, _t133*(_hc2[0]*_t129*_t83*_t94 - _hc2[3]*_t127*_t18*_t23 + _t128*_t42*_t74*_t81 - _t129*_t42*_t51*_t77 - 0.192e3*_t38/(na * POW_1_3(na) * POW_1_3(na)) + 0.32e2*_t40/(na * na) + _t42*_t54*_t80 - _t85*_t94*_t95 + _t96*(_hc0[3]*_t130*_t131 - 0.6e1*_t114*_t51*_t93 + _t132*(_t51 * _t51 * _t51) + 0.29568e5*_t45/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.4656e4*_t50/pow(na, 0.6e1) + 0.72e2*_t92/(na * na * na * na * na * na * POW_1_3(na)))));
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = my_piecewise3(_t28, 0, _t133*(_hc5[0]*_t104*_t111*_t129 - _hc5[3]*_t127*_t29*_t35 - _t101*_t129*_t60*_t65 + _t102*_t60*_t66 + _t103*_t128*_t60*_t98 - _t105*_t111*_t95 + _t112*(_hc4[3]*_t131*_t134 + 0.72e2*_t109/(nb * nb * nb * nb * nb * nb * POW_1_3(nb)) - 0.6e1*_t110*_t120*_t65 + _t135*(_t65 * _t65 * _t65) + 0.29568e5*_t30/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.4656e4*_t64/pow(nb, 0.6e1)) - 0.192e3*_t56/(nb * POW_1_3(nb) * POW_1_3(nb)) + 0.32e2*_t58/(nb * nb)));
  const double d3F_dna2_dgaa = my_piecewise3(_t13, 0, _t137*_t41*(0.24e2*_hc0[0]*_hc2[1]*_t4*_t44*_t47*_t6*p->cam_omega - _hc0[0]*_hc2[2]*_t136*_t46 + _hc2[0]*_t24*(0.2e1*_hc0[0]*_t15*_t16*_t18*_t22*_t93*gaa - _t132*_t19*_t86 + 0.12e2*_t22*_t86*gaa - _t93) + 0.2e1*_hc2[1]*_t116*_t2*_t3*_t51*_t6*p->cam_omega - _t1*_t117*_t76 - _t45*_t76/(na * na * na * POW_1_3(na))));
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = my_piecewise3(_t28, 0, _t137*_t59*(0.24e2*_hc4[0]*_hc5[1]*_t4*_t47*_t6*_t62*p->cam_omega - _hc4[0]*_hc5[2]*_t136*_t63 + _hc5[0]*_t36*(0.2e1*_hc4[0]*_t110*_t15*_t16*_t29*_t34*gbb - _t106*_t135*_t31 + 0.12e2*_t106*_t34*gbb - _t110) + 0.2e1*_hc5[1]*_t122*_t2*_t3*_t6*_t65*p->cam_omega - _t100*_t11*_t123 - _t100*_t30/(nb * nb * nb * POW_1_3(nb))));
  const double d3F_dna_dgaa2 = my_piecewise3(_t13, 0, _hc0[0]*_t140*(-_hc0[0]*_hc2[1]*_t139*_t88 + _hc0[0]*_t113*_t138*_t87 + _t15*_t67*_t81*(0.3e1*_t115 - 0.2e1))/(_t21 * _t21 * _t21));
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = 0;
  const double d3F_dnb_dgaa2 = 0;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = my_piecewise3(_t28, 0, _hc4[0]*_t140*(-_hc4[0]*_hc5[1]*_t108*_t139 + _hc4[0]*_t107*_t119*_t138 + _t103*_t15*_t71*(0.3e1*_t121 - 0.2e1))/(_t33 * _t33 * _t33));
  const double d3F_dgaa3 = my_piecewise3(_t13, 0, -((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t130*_t141*_t70/(_t68 * _t68 * _t68 * _t68));
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = my_piecewise3(_t28, 0, -((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*_t134*_t141*_t73/(_t72 * _t72 * _t72 * _t72));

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t3 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t4 = M_CBRT2;
  const double _t5 = my_piecewise3(0.2e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), _t4);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t6*p->cam_omega;
  const double _t8 = _t2*_t3*_t7;
  const double _t9 = (0.1e1 / 0.6e1)*_t8;
  const double _t10 = _t9/_t1;
  const double _t11 = POW_1_3(nb);
  const double _t12 = _t9/_t11;
  const double _t13 = -p->dens_threshold + na <= 0;
  const double _t15 = POW_1_3(0.6e1);
  const double _t16 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t17 = _t15*_t16;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = (na * POW_1_3(na));
  const double _t29 = -p->dens_threshold + nb <= 0;
  const double _t31 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t32 = _t31*gbb;
  const double _t37 = (nb * POW_1_3(nb));
  const double _t40 = 0.24e2*_t1;
  const double _t43 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t45 = (0.1e1 / (na * na * na * na));
  const double _t46 = (0.1e1 / (M_PI * M_PI));
  const double _t47 = _t46*_t7;
  const double _t48 = _t4*_t47;
  const double _t59 = 0.24e2*_t11;
  const double _t62 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t63 = (0.1e1 / (nb * nb * nb * nb));
  const double _t70 = (0.1e1 / (_t25));
  const double _t75 = (0.1e1 / (_t37));
  const double _t78 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t81 = (0.1e1 / (na));
  const double _t83 = ((p->cam_omega) * (p->cam_omega))/(_t5 * _t5);
  const double _t85 = M_CBRT3*_t16;
  const double _t93 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t94 = pow(na, -0.5e1);
  const double _t95 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t96 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t97 = _t3*_t96;
  const double _t98 = _t4*_t83*_t97;
  const double _t104 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t107 = (0.1e1 / (nb));
  const double _t116 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t117 = pow(nb, -0.5e1);
  const double _t118 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t123 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t129 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t137 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t138 = _t137*_t96;
  const double _t142 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t143 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(_t5 * _t5 * _t5);
  const double _t144 = _t143*_t46;
  const double _t147 = (0.1e1 / (na * na));
  const double _t148 = _t70*_t85;
  const double _t155 = pow(na, -0.6e1);
  const double _t156 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t157 = (0.1e1 / (M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t158 = _t143*_t15*_t157;
  const double _t160 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t164 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t166 = (0.1e1 / (nb * nb));
  const double _t167 = _t75*_t85;
  const double _t174 = pow(nb, -0.6e1);
  const double _t175 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t177 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t180 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t181 = POW_1_3(0.18e2)*_t96;
  const double _t187 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t194 = 0.8e1*_t137*_t16;
  const double _t195 = POW_1_3(0.12e2);
  const double _t196 = _t195*_t47;
  const double _t208 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t209 = _t156*_t208;
  const double _t211 = _t175*_t208;
  const double _t212 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(_t5 * _t5 * _t5 * _t5);
  const double _t213 = _t212*_t97;
  const double _t214 = pow(na, -0.8e1);
  const double _t215 = _t208*_t214;
  const double _t216 = _t212*_t4;
  const double _t217 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t218 = (gaa * gaa * gaa);
  const double _t221 = pow(nb, -0.8e1);
  const double _t222 = _t208*_t221;
  const double _t223 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t224 = (gbb * gbb * gbb);
  const double _t233 = 0.48e2*_t138;
  const double _t234 = 0.24e2*_t157*_t195*_t7;
  const double _t235 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t236 = _t138*_t95;
  const double _t239 = _t118*_t138;
  const double _t241 = 0.48e2*_t208;
  const double _t242 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t10, _hc0);
  double _hc1[15];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t10, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  double _hc4[5];
  pbe_x_erf_gws_b_mod(p, _t12, _hc4);
  double _hc5[5];
  attenuation_erf(p, _t12, _hc5);
  const double _t14 = 0.24e2*_hc1[0];
  const double _t19 = _hc0[0]*_t18;
  const double _t20 = _t17*_t19;
  const double _t21 = _t20*gaa;
  const double _t22 = _t14 + _t21;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = _hc1[0]*(_t14*_t23 - 0.1e1) - 0.1e1;
  const double _t26 = _hc2[0]*_t25;
  const double _t27 = M_CBRT3*_hc3[0]/M_CBRTPI;
  const double _t28 = (0.3e1 / 0.8e1)*_t27;
  const double _t30 = _hc4[0]*_t17;
  const double _t33 = _t30*_t32;
  const double _t34 = _t14 + _t33;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = _hc1[0]*(_t14*_t35 - 0.1e1) - 0.1e1;
  const double _t38 = _hc5[0]*_t37;
  const double _t39 = _hc2[0]*_t24;
  const double _t41 = _hc2[1]*_t8;
  const double _t42 = _t24*_t41;
  const double _t44 = _hc0[0]*_t17;
  const double _t49 = _hc0[1]*_t48;
  const double _t50 = 0.16e2*_t43*_t44 + _t45*_t49;
  const double _t51 = _t26*_t50;
  const double _t52 = ((_hc1[0]) * (_hc1[0]));
  const double _t53 = 0.72e2*_t52;
  const double _t54 = (0.1e1 / (_t22 * _t22));
  const double _t55 = _t54*gaa;
  const double _t56 = _t53*_t55;
  const double _t57 = (0.1e1 / 0.48e2)*_t27;
  const double _t58 = _hc5[0]*_t36;
  const double _t60 = _hc5[1]*_t8;
  const double _t61 = _t36*_t60;
  const double _t64 = _hc4[1]*_t48;
  const double _t65 = 0.16e2*_t30*_t62 + _t63*_t64;
  const double _t66 = _t38*_t65;
  const double _t67 = (0.1e1 / (_t34 * _t34));
  const double _t68 = _t67*gbb;
  const double _t69 = _t53*_t68;
  const double _t71 = _hc1[0] + (0.1e1 / 0.24e2)*_t21;
  const double _t72 = _hc2[0]*_t44;
  const double _t73 = _t27*_t52;
  const double _t74 = (0.1e1 / 0.64e2)*_t73;
  const double _t76 = _hc1[0] + (0.1e1 / 0.24e2)*_t33;
  const double _t77 = _hc5[0]*_t30;
  const double _t79 = -_t24;
  const double _t80 = _hc2[0]*_t79;
  const double _t82 = _t41*_t79;
  const double _t84 = _hc2[2]*_t83;
  const double _t86 = _t79*_t84*_t85;
  const double _t87 = _hc2[0]*_t50;
  const double _t88 = _t52*_t55;
  const double _t89 = _t87*_t88;
  const double _t90 = _t50*_t88;
  const double _t91 = _t41*_t90;
  const double _t92 = (_t50 * _t50);
  const double _t99 = _hc0[2]*_t98;
  const double _t100 = 0.1056e4*_t44*_t93 + 0.120e3*_t49*_t94 + _t95*_t99;
  const double _t101 = _t88*(-_t100 + 0.6e1*_t23*_t92*gaa);
  const double _t102 = 0.24e2*_t26;
  const double _t103 = (0.1e1 / 0.288e3)*_t27;
  const double _t105 = -_t36;
  const double _t106 = _hc5[0]*_t105;
  const double _t108 = _t105*_t60;
  const double _t109 = _hc5[2]*_t83;
  const double _t110 = _t105*_t109*_t85;
  const double _t111 = _hc5[0]*_t65;
  const double _t112 = _t52*_t68;
  const double _t113 = _t111*_t112;
  const double _t114 = _t112*_t60*_t65;
  const double _t115 = (_t65 * _t65);
  const double _t119 = _hc4[2]*_t98;
  const double _t120 = 0.1056e4*_t116*_t30 + 0.120e3*_t117*_t64 + _t118*_t119;
  const double _t121 = _t112*(0.6e1*_t115*_t35*gbb - _t120);
  const double _t122 = 0.24e2*_t38;
  const double _t124 = _t23*gaa;
  const double _t125 = 0.2e1*_t124*_t20;
  const double _t126 = _t125 - 0.1e1;
  const double _t127 = _t126*_t50;
  const double _t128 = (0.3e1 / 0.2e1)*_t73;
  const double _t130 = _t35*gbb;
  const double _t131 = _t30*_t31;
  const double _t132 = 0.2e1*_t130*_t131;
  const double _t133 = _t132 - 0.1e1;
  const double _t134 = _t133*_t65;
  const double _t135 = ((_hc0[0]) * (_hc0[0]));
  const double _t136 = _hc2[0]*_t135;
  const double _t139 = (0.1e1 / 0.768e3)*_t138*_t73;
  const double _t140 = ((_hc4[0]) * (_hc4[0]));
  const double _t141 = _hc5[0]*_t140;
  const double _t145 = _hc2[3]*_t144;
  const double _t146 = _t145*_t18;
  const double _t149 = _t148*_t84;
  const double _t150 = _hc2[0]*_t1;
  const double _t151 = _t101*_t41;
  const double _t152 = (_t50 * _t50 * _t50);
  const double _t153 = _t54*(gaa * gaa);
  const double _t154 = _t152*_t153;
  const double _t159 = _hc0[3]*_t158;
  const double _t161 = 0.4656e4*_t155*_t49 + _t156*_t159 + 0.72e2*_t160*_t99 + 0.29568e5*_t44/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t162 = _t88*(-0.6e1*_t100*_t124*_t50 + 0.18e2*_t154 + _t161);
  const double _t163 = (0.1e1 / 0.1728e4)*_t27;
  const double _t165 = _hc5[3]*_t144;
  const double _t168 = _t109*_t167;
  const double _t169 = _hc5[0]*_t11;
  const double _t170 = _t121*_t60;
  const double _t171 = (_t65 * _t65 * _t65);
  const double _t172 = _t67*(gbb * gbb);
  const double _t173 = _t171*_t172;
  const double _t176 = _hc4[3]*_t158;
  const double _t178 = 0.72e2*_t119*_t177 + 0.4656e4*_t174*_t64 + _t175*_t176 + 0.29568e5*_t30/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t179 = _t112*(-0.6e1*_t120*_t130*_t65 + 0.18e2*_t173 + _t178);
  const double _t182 = _hc2[0]*_t127;
  const double _t183 = _t153*_t92;
  const double _t184 = 0.18e2*_t20;
  const double _t185 = 0.2e1*_hc0[0]*_t100*_t15*_t16*_t18*_t23*gaa - _t100 - _t183*_t184 + 0.12e2*_t23*_t92*gaa;
  const double _t186 = (0.1e1 / 0.12e2)*_t73;
  const double _t188 = _hc5[0]*_t134;
  const double _t189 = _t115*_t172;
  const double _t190 = 0.18e2*_t131;
  const double _t191 = 0.2e1*_hc4[0]*_t120*_t15*_t16*_t31*_t35*gbb + 0.12e2*_t115*_t35*gbb - _t120 - _t189*_t190;
  const double _t192 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t193 = _hc0[0]*_hc2[0];
  const double _t197 = _hc0[0]*_t95;
  const double _t198 = _t124*_t20;
  const double _t199 = 0.3e1*_t198 - 0.2e1;
  const double _t200 = _t199*_t87;
  const double _t201 = 0.3e1*_t16*_t73;
  const double _t202 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t203 = _hc4[0]*_hc5[0];
  const double _t204 = _hc4[0]*_hc5[1];
  const double _t205 = _t130*_t131;
  const double _t206 = 0.3e1*_t205 - 0.2e1;
  const double _t207 = _t111*_t206;
  const double _t210 = (0.1e1 / 0.1024e4)*_t73;
  const double _t219 = 0.36e2*_t183;
  const double _t220 = (0.1e1 / 0.31104e5)*_t27;
  const double _t225 = 0.36e2*_t189;
  const double _t226 = _hc2[1]*_t48;
  const double _t227 = 0.3e1*_t84;
  const double _t228 = _t100*_t50;
  const double _t229 = (0.1e1 / 0.72e2)*_t73;
  const double _t230 = _t204*_t48;
  const double _t231 = 0.3e1*_t109;
  const double _t232 = _t120*_t65;
  const double _t237 = _t135*_t236;
  const double _t238 = (0.1e1 / 0.6e1)*_t73;
  const double _t240 = _t140*_t239;
  const double _t243 = 0.9e1*_t73;
  const double _t244 = (0.1e1 / 0.6144e4)*_t15*_t73/(M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);

  const double zk = (my_piecewise3(_t13, 0, _t24*_t26*_t28) + my_piecewise3(_t29, 0, _t28*_t36*_t38))/(na + nb);
  const double dF_dna = my_piecewise3(_t13, 0, _t57*(_t39*_t40 - _t42 + _t51*_t56));
  const double dF_dnb = my_piecewise3(_t29, 0, _t57*(_t58*_t59 - _t61 + _t66*_t69));
  const double dF_dgaa = my_piecewise3(_t13, 0, -_t70*_t72*_t74/(_t71 * _t71));
  const double dF_dgab = 0;
  const double dF_dgbb = my_piecewise3(_t29, 0, -_t74*_t75*_t77/(_t76 * _t76));
  const double d2F_dna2 = my_piecewise3(_t13, 0, _t103*(0.1152e4*_t1*_t89 + _t101*_t102 - _t70*_t86 - 0.48e2*_t78*_t80 + 0.8e1*_t81*_t82 - 0.48e2*_t91));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = my_piecewise3(_t29, 0, _t103*(-0.48e2*_t104*_t106 + 0.8e1*_t107*_t108 + 0.1152e4*_t11*_t113 - _t110*_t75 - 0.48e2*_t114 + _t121*_t122));
  const double d2F_dna_dgaa = my_piecewise3(_t13, 0, _t128*_t54*(_hc0[0]*_hc2[1]*_t18*_t4*_t46*_t6*p->cam_omega - 0.8e1*_t123*_t72 - _t127*_t26));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = my_piecewise3(_t29, 0, _t128*_t67*(_hc4[0]*_hc5[1]*_t31*_t4*_t46*_t6*p->cam_omega - 0.8e1*_t129*_t77 - _t134*_t38));
  const double d2F_dgaa2 = my_piecewise3(_t13, 0, _t136*_t139*_t45/(_t71 * _t71 * _t71));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = my_piecewise3(_t29, 0, _t139*_t141*_t63/(_t76 * _t76 * _t76));
  const double d3F_dna3 = my_piecewise3(_t13, 0, _t163*(0.576e3*_t101*_t150 + _t102*_t162 - 0.192e3*_t142*_t39 - _t146*_t24 + 0.32e2*_t147*_t42 + _t149*_t50*_t56 - 0.24e2*_t151 + 0.3456e4*_t78*_t89 - 0.576e3*_t81*_t91));
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = my_piecewise3(_t29, 0, _t163*(0.3456e4*_t104*_t113 - 0.576e3*_t107*_t114 + 0.576e3*_t121*_t169 + _t122*_t179 - 0.192e3*_t164*_t58 - _t165*_t31*_t36 + 0.32e2*_t166*_t61 + _t168*_t65*_t69 - 0.24e2*_t170));
  const double d3F_dna2_dgaa = my_piecewise3(_t13, 0, _t186*_t54*(0.24e2*_hc0[0]*_hc2[1]*_t4*_t43*_t46*_t6*p->cam_omega - _hc0[0]*_t181*_t45*_t84 + _hc2[0]*_t185*_t25 + 0.2e1*_hc2[1]*_t126*_t2*_t3*_t50*_t6*p->cam_omega - 0.48e2*_t1*_t182 - 0.48e2*_t180*_t72));
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = my_piecewise3(_t29, 0, _t186*_t67*(0.24e2*_hc4[0]*_hc5[1]*_t4*_t46*_t6*_t62*p->cam_omega - _hc4[0]*_t109*_t181*_t63 + _hc5[0]*_t191*_t37 + 0.2e1*_hc5[1]*_t133*_t2*_t3*_t6*_t65*p->cam_omega - 0.48e2*_t11*_t188 - 0.48e2*_t187*_t77));
  const double d3F_dna_dgaa2 = my_piecewise3(_t13, 0, _hc0[0]*_t192*_t201*(-_hc2[1]*_t196*_t197 + _t15*_t200*_t70 + _t193*_t194*_t94));
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = 0;
  const double d3F_dnb_dgaa2 = 0;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = my_piecewise3(_t29, 0, _hc4[0]*_t201*_t202*(_t117*_t194*_t203 - _t118*_t196*_t204 + _t15*_t207*_t75));
  const double d3F_dgaa3 = my_piecewise3(_t13, 0, -((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_hc2[0]*_t209*_t210/(_t71 * _t71 * _t71 * _t71));
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = my_piecewise3(_t29, 0, -((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*_hc5[0]*_t210*_t211/(_t76 * _t76 * _t76 * _t76));
  const double d4F_dna4 = my_piecewise3(_t13, 0, _t220*(0.6912e4*_hc2[0]*_t101*_t78 - _hc2[4]*_t213*_t45*_t79 + 0.144e3*_t101*_t149 - 0.55296e5*_t142*_t89 - 0.48e2*_t145*_t43*_t79 - 0.288e3*_t146*_t90 + 0.9216e4*_t147*_t91 + 0.2304e4*_t150*_t162 - 0.1152e4*_t151*_t81 - 0.96e2*_t162*_t41 - 0.5760e4*_t18*_t80 + 0.96e2*_t180*_t86 + _t26*_t56*(-_hc0[4]*_t215*_t216 + 0.2e1*(_t100 * _t100)*_t23*gaa - _t100*_t219 - 0.1005312e7*_t156*_t44 - 0.112e3*_t159*_t217 + 0.8e1*_t161*_t23*_t50*gaa + 0.72e2*_t192*_t218*(_t50 * _t50 * _t50 * _t50) - 0.197184e6*_t49/pow(na, 0.7e1) - 0.4288e4*_t99/(na * na * na * na * na * na * na * POW_1_3(na))) + 0.960e3*_t82/(na * na * na)));
  const double d4F_dna3_dnb = 0;
  const double d4F_dna2_dnb2 = 0;
  const double d4F_dna_dnb3 = 0;
  const double d4F_dnb4 = my_piecewise3(_t29, 0, _t220*(0.6912e4*_hc5[0]*_t104*_t121 - _hc5[4]*_t105*_t213*_t63 - 0.48e2*_t105*_t165*_t62 - 0.5760e4*_t106*_t31 - 0.1152e4*_t107*_t170 + 0.960e3*_t108/(nb * nb * nb) + 0.96e2*_t110*_t187 - 0.55296e5*_t113*_t164 + 0.9216e4*_t114*_t166 + 0.144e3*_t121*_t168 - 0.288e3*_t165*_t32*_t52*_t65*_t67 + 0.2304e4*_t169*_t179 - 0.96e2*_t179*_t60 + _t38*_t69*(-_hc4[4]*_t216*_t222 - 0.4288e4*_t119/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + 0.2e1*(_t120 * _t120)*_t35*gbb - _t120*_t225 - 0.1005312e7*_t175*_t30 - 0.112e3*_t176*_t223 + 0.8e1*_t178*_t35*_t65*gbb + 0.72e2*_t202*_t224*(_t65 * _t65 * _t65 * _t65) - 0.197184e6*_t64/pow(nb, 0.7e1))));
  const double d4F_dna3_dgaa = my_piecewise3(_t13, 0, _t229*_t54*(-0.96e2*_hc0[0]*_t226*_t93 + _hc2[0]*_t185*_t40 + _hc2[3]*_t158*_t197 - _t127*_t148*_t227 + 0.24e2*_t127*_t41*_t81 - 0.144e3*_t182*_t78 - _t185*_t41 + _t26*(-0.12e2*_t124*_t228 - _t125*_t161 - 0.72e2*_t152*_t192*_t20*_t218 + _t153*_t184*_t228 + 0.54e2*_t154 + _t161) + 0.192e3*_t72/(na * na * na * na * POW_1_3(na))));
  const double d4F_dna3_dgab = 0;
  const double d4F_dna3_dgbb = 0;
  const double d4F_dna2_dnb_dgaa = 0;
  const double d4F_dna2_dnb_dgab = 0;
  const double d4F_dna2_dnb_dgbb = 0;
  const double d4F_dna_dnb2_dgaa = 0;
  const double d4F_dna_dnb2_dgab = 0;
  const double d4F_dna_dnb2_dgbb = 0;
  const double d4F_dnb3_dgaa = 0;
  const double d4F_dnb3_dgab = 0;
  const double d4F_dnb3_dgbb = my_piecewise3(_t29, 0, _t229*_t67*(_hc4[0]*_hc5[3]*_t118*_t158 + _hc5[0]*_t191*_t59 - 0.144e3*_t104*_t188 + 0.24e2*_t107*_t134*_t60 - 0.96e2*_t116*_t230 - _t134*_t167*_t231 - _t191*_t60 + _t38*(-0.12e2*_t130*_t232 - 0.72e2*_t131*_t171*_t202*_t224 - _t132*_t178 + _t172*_t190*_t232 + 0.54e2*_t173 + _t178) + 0.192e3*_t77/(nb * nb * nb * nb * POW_1_3(nb))));
  const double d4F_dna2_dgaa2 = my_piecewise3(_t13, 0, _t192*_t238*(-_hc2[1]*_t135*_t160*_t234 + 0.48e2*_t123*_t200*_t44 + _t135*_t209*_t227*_t235 + _t136*_t155*_t233 - 0.6e1*_t19*_t199*_t226*_t50 + _t26*(-0.3e1*_t100*_t124*_t237 + 0.2e1*_t100*_t20 - 0.36e2*_t198*_t92 + _t219*_t237 + 0.6e1*_t92)));
  const double d4F_dna2_dgaa_dgab = 0;
  const double d4F_dna2_dgaa_dgbb = 0;
  const double d4F_dna2_dgab2 = 0;
  const double d4F_dna2_dgab_dgbb = 0;
  const double d4F_dna2_dgbb2 = 0;
  const double d4F_dna_dnb_dgaa2 = 0;
  const double d4F_dna_dnb_dgaa_dgab = 0;
  const double d4F_dna_dnb_dgaa_dgbb = 0;
  const double d4F_dna_dnb_dgab2 = 0;
  const double d4F_dna_dnb_dgab_dgbb = 0;
  const double d4F_dna_dnb_dgbb2 = 0;
  const double d4F_dnb2_dgaa2 = 0;
  const double d4F_dnb2_dgaa_dgab = 0;
  const double d4F_dnb2_dgaa_dgbb = 0;
  const double d4F_dnb2_dgab2 = 0;
  const double d4F_dnb2_dgab_dgbb = 0;
  const double d4F_dnb2_dgbb2 = my_piecewise3(_t29, 0, _t202*_t238*(-_hc5[1]*_t140*_t177*_t234 + 0.48e2*_t129*_t207*_t30 + _t140*_t211*_t231*_t235 + _t141*_t174*_t233 - 0.6e1*_t206*_t230*_t31*_t65 + _t38*(-0.36e2*_t115*_t205 + 0.6e1*_t115 - 0.3e1*_t120*_t130*_t240 + 0.2e1*_t120*_t131 + _t225*_t240)));
  const double d4F_dna_dgaa3 = my_piecewise3(_t13, 0, _t135*_t243*(0.2e1*_hc0[0]*_hc2[1]*_t214*_t242*_t3*_t6*p->cam_omega - _t193*_t217*_t241 - 0.3e1*_t51*(0.8e1*_hc0[0]*_t124*_t215 - _t236))/(_t22 * _t22 * _t22 * _t22));
  const double d4F_dna_dgaa2_dgab = 0;
  const double d4F_dna_dgaa2_dgbb = 0;
  const double d4F_dna_dgaa_dgab2 = 0;
  const double d4F_dna_dgaa_dgab_dgbb = 0;
  const double d4F_dna_dgaa_dgbb2 = 0;
  const double d4F_dna_dgab3 = 0;
  const double d4F_dna_dgab2_dgbb = 0;
  const double d4F_dna_dgab_dgbb2 = 0;
  const double d4F_dna_dgbb3 = 0;
  const double d4F_dnb_dgaa3 = 0;
  const double d4F_dnb_dgaa2_dgab = 0;
  const double d4F_dnb_dgaa2_dgbb = 0;
  const double d4F_dnb_dgaa_dgab2 = 0;
  const double d4F_dnb_dgaa_dgab_dgbb = 0;
  const double d4F_dnb_dgaa_dgbb2 = 0;
  const double d4F_dnb_dgab3 = 0;
  const double d4F_dnb_dgab2_dgbb = 0;
  const double d4F_dnb_dgab_dgbb2 = 0;
  const double d4F_dnb_dgbb3 = my_piecewise3(_t29, 0, _t140*_t243*(0.2e1*_hc4[0]*_hc5[1]*_t221*_t242*_t3*_t6*p->cam_omega - _t203*_t223*_t241 - 0.3e1*_t66*(0.8e1*_hc4[0]*_t130*_t222 - _t239))/(_t34 * _t34 * _t34 * _t34));
  const double d4F_dgaa4 = my_piecewise3(_t13, 0, ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_hc2[0]*_t244/(pow(_t71, 0.5e1)*(na * na * na * na * na * na * na * na * na * POW_1_3(na))));
  const double d4F_dgaa3_dgab = 0;
  const double d4F_dgaa3_dgbb = 0;
  const double d4F_dgaa2_dgab2 = 0;
  const double d4F_dgaa2_dgab_dgbb = 0;
  const double d4F_dgaa2_dgbb2 = 0;
  const double d4F_dgaa_dgab3 = 0;
  const double d4F_dgaa_dgab2_dgbb = 0;
  const double d4F_dgaa_dgab_dgbb2 = 0;
  const double d4F_dgaa_dgbb3 = 0;
  const double d4F_dgab4 = 0;
  const double d4F_dgab3_dgbb = 0;
  const double d4F_dgab2_dgbb2 = 0;
  const double d4F_dgab_dgbb3 = 0;
  const double d4F_dgbb4 = my_piecewise3(_t29, 0, ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*_hc5[0]*_t244/(pow(_t76, 0.5e1)*(nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb))));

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
}
#endif
