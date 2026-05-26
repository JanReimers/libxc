/*
  Generated from python/gga_exc/gga_x_hjs_b88_v2.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_hjs_b88_v2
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

static inline void hjs_fH(const xc_func_type *p, double s, double *out) {
  gga_x_hjs_params *params = (gga_x_hjs_params *)(p->params);
  const double _t1 = (s * s);
  const double _t2 = (s * s * s);
  const double _t3 = (s * s * s * s);
  const double _t4 = pow(s, 0.5e1);
  const double _t5 = pow(s, 0.6e1);
  const double _t6 = pow(s, 0.7e1);
  const double _t7 = pow(s, 0.8e1);
  const double _t8 = _t1*params->b[1] + _t2*params->b[2] + _t3*params->b[3] + _t4*params->b[4] + _t5*params->b[5] + _t6*params->b[6] + _t7*params->b[7] + params->b[0]*s + params->b[8]*pow(s, 0.9e1) + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = params->a[1]*s;
  const double _t11 = _t1*params->a[2];
  const double _t12 = _t2*params->a[3];
  const double _t13 = _t3*params->a[4];
  const double _t14 = _t4*params->a[5];
  const double _t15 = _t10 + _t11 + _t12 + _t13 + _t14 + params->a[0];
  const double _t16 = _t15*_t9;
  const double _t17 = _t1*_t16;
  const double _t18 = 0.3e1*params->b[2];
  const double _t19 = _t1*_t18 + 0.4e1*_t2*params->b[3] + 0.5e1*_t3*params->b[4] + 0.6e1*_t4*params->b[5] + 0.7e1*_t5*params->b[6] + 0.8e1*_t6*params->b[7] + 0.9e1*_t7*params->b[8] + params->b[0] + 0.2e1*params->b[1]*s;
  const double _t20 = 0.3e1*_t10;
  const double _t21 = 0.4e1*_t11 + 0.5e1*_t12 + 0.6e1*_t13 + 0.7e1*_t14 + _t20 + 0.2e1*params->a[0];
  const double _t22 = _t9*s;

  const double f = _t17;
  const double df_ds = _t22*(-_t16*_t19*s + _t21);
  const double d2f_ds2 = 0.2e1*_t9*(_t1*_t15*(_t19 * _t19)/(_t8 * _t8) + 0.6e1*_t11 + 0.10e2*_t12 + 0.15e2*_t13 + 0.21e2*_t14 - _t17*(0.6e1*_t1*params->b[3] + _t18*s + 0.10e2*_t2*params->b[4] + 0.15e2*_t3*params->b[5] + 0.21e2*_t4*params->b[6] + 0.28e2*_t5*params->b[7] + 0.36e2*_t6*params->b[8] + params->b[1]) - _t19*_t21*_t22 + _t20 + params->a[0]);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void hjs_zeta(const xc_func_type *p, double s, double *out) {
  double _hc0[3];
  hjs_fH(p, s, _hc0);
  const double _t1 = (s * s);
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = _t2 > 1.0e-10;
  const double _t4 = 0.2e1*_hc0[0];
  const double _t5 = _hc0[1]*s;

  const double f = my_piecewise3(_t3, _t2, 1.0e-10);
  const double df_ds = my_piecewise3(_t3, s*(_t4 + _t5), 0);
  const double d2f_ds2 = my_piecewise3(_t3, _hc0[2]*_t1 + _t4 + 0.4e1*_t5, 0);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void hjs_eta(const xc_func_type *p, double s, double *out) {
  double _hc0[3];
  hjs_zeta(p, s, _hc0);
  const double _t1 = _hc0[0] + 0.75721099999999997;
  const double _t2 = _t1 > 1.0e-10;

  const double f = my_piecewise3(_t2, _t1, 1.0e-10);
  const double df_ds = my_piecewise3(_t2, _hc0[1], 0);
  const double d2f_ds2 = my_piecewise3(_t2, _hc0[2], 0);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void hjs_lambda(const xc_func_type *p, double s, double *out) {
  double _hc0[3];
  hjs_zeta(p, s, _hc0);

  const double f = _hc0[0] + 0.60965000000000003;
  const double df_ds = _hc0[1];
  const double d2f_ds2 = _hc0[2];

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void hjs_chi(const xc_func_type *p, double rs, double z, double s, double *out) {
  double _hc0[3];
  hjs_lambda(p, s, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = my_piecewise3(_t2, POW_1_3(p->zeta_threshold), POW_1_3(_t1));
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = POW_1_3(0.12e2);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = _t5*_t6;
  const double _t8 = _t4*_t7;
  const double _t9 = POW_1_3(0.18e2);
  const double _t10 = (0.1e1 / (_t3 * _t3));
  const double _t11 = (rs * rs);
  const double _t12 = ((p->cam_omega) * (p->cam_omega));
  const double _t13 = _t11*_t12;
  const double _t14 = _t10*_t13;
  const double _t15 = _t14*_t9;
  const double _t16 = _hc0[0] + (0.2e1 / 0.9e1)*_t15/(M_CBRTPI * M_CBRTPI);
  const double _t17 = p->cam_omega/sqrt(_t16);
  const double _t18 = _t17*rs;
  const double _t19 = pow(_t16, -0.3e1 / 0.2e1);
  const double _t20 = _t19*p->cam_omega;
  const double _t21 = (0.1e1 / 0.6e1)*_hc0[1]*_t20;
  const double _t22 = _t8*rs;
  const double _t23 = (0.1e1 / (_t16));
  const double _t24 = (0.1e1 / (M_PI));
  const double _t25 = _t23*_t24;
  const double _t26 = _t14*_t25;
  const double _t27 = 0.4e1*_t26;
  const double _t28 = _t27 - 0.3e1*_t7;
  const double _t29 = (0.1e1 / 0.9e1)*_t17;
  const double _t30 = my_piecewise3(_t2, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t31 = _t10*_t30*rs;
  const double _t32 = _t27 - _t5*_t6;
  const double _t33 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t34 = 0.9e1*_t7;
  const double _t35 = (_t30 * _t30);
  const double _t36 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t37 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t38 = 0.8e1*_t37*_t9*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(rs * rs * rs * rs)/(_t16 * _t16);
  const double _t39 = (0.1e1 / 0.27e2)*_t10;

  const double f = (0.1e1 / 0.3e1)*_t18*_t8;
  const double df_ds = -_t21*_t22;
  const double d2f_ds2 = (0.1e1 / 0.12e2)*_t20*_t22*(0.3e1*((_hc0[1]) * (_hc0[1]))*_t23 - 0.2e1*_hc0[2]);
  const double df_dz = _t28*_t29*_t31;
  const double d2f_dz_ds = -_t21*_t31*_t32;
  const double d2f_dz2 = _t18*_t39*(-0.60e2*_t13*_t25*_t35*_t36 + 0.12e2*_t26*_t33 - _t33*_t34 + 0.18e2*_t35*_t8 + _t35*_t38/pow(_t3, 0.5e1));
  const double df_drs = -_t28*_t29*_t4;
  const double d2f_drs_ds = _t21*_t32*_t4;
  const double d2f_drs_dz = _t17*_t30*_t39*(0.48e2*_t10*_t11*_t12*_t23*_t24 - _t34 - _t38/(_t3 * _t3 * _t3 * _t3));
  const double d2f_drs2 = (0.4e1 / 0.27e2)*_t19*_t36*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))*rs*(0.2e1*_t15*_t23*_t37 - 0.9e1*_t24);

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

static inline void hjs_fF(const xc_func_type *p, double rs, double z, double s, double *out) {
  double _hc0[3];
  hjs_zeta(p, s, _hc0);
  const double _t1 = (s * s);
  const double _t2 = 0.80088075000000003*_t1 + 3.2035230000000001;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.2e1*_t3;
  const double _t5 = (0.1e1 / (_t2 * _t2));

  const double f = 4.2141105276909201*_hc0[0] + _t1*_t3 + 0.1e1;
  const double df_ds = 4.2141105276909201*_hc0[1] + _t4*s - 1.6017615000000001*_t5*(s * s * s);
  const double d2f_ds2 = 4.2141105276909201*_hc0[2] - 8.0088074999999996*_t1*_t5 + _t4 + 5.1312798057645006*(s * s * s * s)/(_t2 * _t2 * _t2);
  const double df_dz = 0;
  const double d2f_dz_ds = 0;
  const double d2f_dz2 = 0;
  const double df_drs = 0;
  const double d2f_drs_ds = 0;
  const double d2f_drs_dz = 0;
  const double d2f_drs2 = 0;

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

static inline void hjs_fG(const xc_func_type *p, double rs, double z, double s, double *out) {
  double _hc0[3];
  hjs_lambda(p, s, _hc0);
  double _hc1[3];
  hjs_zeta(p, s, _hc1);
  double _hc2[3];
  hjs_eta(p, s, _hc2);
  double _hc3[10];
  hjs_fF(p, 0, 0, s, _hc3);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = pow(_hc0[0], 0.7e1 / 0.2e1);
  const double _t3 = sqrt(_hc1[0]);
  const double _t4 = sqrt(_hc2[0]);
  const double _t5 = 0.3e1*_t3 - 0.3e1*_t4 + sqrt(M_PI);
  const double _t6 = (0.1e1 / (_t4));
  const double _t7 = (0.1e1 / (_t3));
  const double _t8 = -_hc1[1]*_t7 + _hc2[1]*_t6;
  const double _t9 = pow(_hc0[0], 0.5e1 / 0.2e1);
  const double _t10 = _t5*_t9;
  const double _t11 = ((_hc0[1]) * (_hc0[1]));

  const double f = -0.90865320000000005*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + 0.047459600000000005*_hc0[0]*_hc3[0] + 0.028363733333333332*_t1 - 0.4e1 / 0.5e1*_t2*_t5;
  const double df_ds = 0.056727466666666664*_hc0[0]*_hc0[1] + 0.047459600000000005*_hc0[0]*_hc3[1] + 0.047459600000000005*_hc0[1]*_hc3[0] - 2.7259595999999999*_hc0[1]*_t1 - 0.14e2 / 0.5e1*_hc0[1]*_t10 + (0.6e1 / 0.5e1)*_t2*_t8;
  const double d2f_ds2 = -0.7e1*pow(_hc0[0], 0.3e1 / 0.2e1)*_t11*_t5 + 0.056727466666666664*_hc0[0]*_hc0[2] + 0.047459600000000005*_hc0[0]*_hc3[2] - 5.4519191999999999*_hc0[0]*_t11 + 0.094919200000000009*_hc0[1]*_hc3[1] + (0.42e2 / 0.5e1)*_hc0[1]*_t8*_t9 + 0.047459600000000005*_hc0[2]*_hc3[0] - 2.7259595999999999*_hc0[2]*_t1 - 0.14e2 / 0.5e1*_hc0[2]*_t10 + 0.056727466666666664*_t11 + (0.3e1 / 0.5e1)*_t2*(-0.2e1*_hc1[2]*_t7 + 0.2e1*_hc2[2]*_t6 - ((_hc2[1]) * (_hc2[1]))/pow(_hc2[0], 0.3e1 / 0.2e1) + ((_hc1[1]) * (_hc1[1]))/pow(_hc1[0], 0.3e1 / 0.2e1));
  const double df_dz = 0;
  const double d2f_dz_ds = 0;
  const double d2f_dz2 = 0;
  const double df_drs = 0;
  const double d2f_drs_ds = 0;
  const double d2f_drs_dz = 0;
  const double d2f_drs2 = 0;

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

static inline void hjs_f1(const xc_func_type *p, double rs, double z, double s, double *out) {
  double _hc0[3];
  hjs_lambda(p, s, _hc0);
  double _hc1[10];
  hjs_chi(p, rs, z, s, _hc1);
  double _hc2[3];
  hjs_eta(p, s, _hc2);
  double _hc3[3];
  hjs_zeta(p, s, _hc3);
  double _hc4[10];
  hjs_fG(p, rs, z, s, _hc4);
  double _hc5[10];
  hjs_fF(p, 0, 0, s, _hc5);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t3 = _hc5[0]*_t2;
  const double _t4 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t5 = -0.3e1*_hc1[0] + _t4 + 0.2e1;
  const double _t6 = 0.026366444444444442*_t5;
  const double _t7 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t8 = _hc4[0]*_t7;
  const double _t9 = 0.3e1*pow(_hc1[0], 0.5e1) + 0.15e2*_hc1[0] - 0.10e2*_t4 - 0.8e1;
  const double _t10 = (0.1e1 / 0.9e1)*_t9;
  const double _t11 = POW_1_3(0.18e2);
  const double _t12 = z + 0.1e1;
  const double _t13 = _t12 <= p->zeta_threshold;
  const double _t14 = my_piecewise3(_t13, POW_1_3(p->zeta_threshold), POW_1_3(_t12));
  const double _t15 = (0.1e1 / (_t14 * _t14));
  const double _t16 = _t11*_t15;
  const double _t17 = (rs * rs);
  const double _t18 = ((p->cam_omega) * (p->cam_omega))/(M_CBRTPI * M_CBRTPI);
  const double _t19 = _t17*_t18;
  const double _t20 = _t16*_t19;
  const double _t21 = (0.2e1 / 0.9e1)*_t20;
  const double _t22 = _hc2[0] + _t21;
  const double _t23 = sqrt(_t22);
  const double _t24 = _hc3[0] + _t21;
  const double _t25 = sqrt(_t24);
  const double _t26 = _t23 - _t25;
  const double _t27 = POW_1_3(0.12e2);
  const double _t28 = (0.1e1 / (_t14));
  const double _t29 = _t27*_t28;
  const double _t30 = (0.1e1 / (M_CBRTPI));
  const double _t31 = _t30*p->cam_omega;
  const double _t32 = _t29*_t31;
  const double _t33 = _t32*rs;
  const double _t34 = (0.1e1 / 0.3e1)*_t33;
  const double _t35 = _hc0[0] + _t21;
  const double _t36 = sqrt(_t35);
  const double _t37 = (0.1e1 / ((_t34 + _t36)));
  const double _t38 = 0.2e1*log(_t37*(_t23 + _t34));
  const double _t39 = 0.2e1*log(_t37*(_t25 + _t34));
  const double _t40 = 0.047272888888888871*_t1;
  const double _t41 = _hc0[1]*_t2;
  const double _t42 = _hc1[0] - 0.1e1;
  const double _t43 = 0.047272888888888878*_t42;
  const double _t44 = 0.079099333333333313*_t3;
  const double _t45 = ((_hc1[0]) * (_hc1[0]));
  const double _t46 = _t45 - 0.1e1;
  const double _t47 = _hc1[1]*_t46;
  const double _t48 = _t2*_t6;
  const double _t49 = _hc0[1]*_t7;
  const double _t50 = _hc5[0]*_t5;
  const double _t51 = 0.052732888888888885*_t50;
  const double _t52 = (0.5e1 / 0.3e1)*_t8;
  const double _t53 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t54 = 0.2e1*_t45;
  const double _t55 = _t53 - _t54 + 0.1e1;
  const double _t56 = _hc1[1]*_t55;
  const double _t57 = _t10*_t7;
  const double _t58 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t59 = _hc0[1]*_t58;
  const double _t60 = _hc4[0]*_t9;
  const double _t61 = (0.1e1 / 0.3e1)*_t60;
  const double _t62 = (0.1e1 / (_t23));
  const double _t63 = _hc2[1]*_t62;
  const double _t64 = (0.1e1 / (_t25));
  const double _t65 = _hc3[1]*_t64;
  const double _t66 = -_t65;
  const double _t67 = _t63 + _t66;
  const double _t68 = 0.3e1*_t23 + _t33;
  const double _t69 = (0.1e1 / (_t68));
  const double _t70 = (0.1e1 / (_t36));
  const double _t71 = _hc0[1]*_t70;
  const double _t72 = _t33 + 0.3e1*_t36;
  const double _t73 = (0.1e1 / (_t72));
  const double _t74 = _t68*_t73;
  const double _t75 = -_t63 + _t71*_t74;
  const double _t76 = _t69*_t75;
  const double _t77 = _hc2[0]*_t76;
  const double _t78 = 0.3e1*_t25 + _t33;
  const double _t79 = (0.1e1 / (_t78));
  const double _t80 = _t73*_t78;
  const double _t81 = _t66 + _t71*_t80;
  const double _t82 = _t79*_t81;
  const double _t83 = _hc3[0]*_t82;
  const double _t84 = ((_hc0[1]) * (_hc0[1]));
  const double _t85 = _hc5[1]*_t2;
  const double _t86 = _hc5[0]*_t49;
  const double _t87 = _t56*_t7;
  const double _t88 = _hc4[0]*_t59;
  const double _t89 = ((_hc1[1]) * (_hc1[1]));
  const double _t90 = 0.2e1*_hc1[0];
  const double _t91 = _t59*_t9;
  const double _t92 = 0.4e1*_t89;
  const double _t93 = pow(_t22, -0.3e1 / 0.2e1);
  const double _t94 = ((_hc2[1]) * (_hc2[1]))*_t93;
  const double _t95 = 0.2e1*_t62;
  const double _t96 = _hc2[2]*_t95;
  const double _t97 = pow(_t24, -0.3e1 / 0.2e1);
  const double _t98 = 0.2e1*_t64;
  const double _t99 = -((_hc3[1]) * (_hc3[1]))*_t97 + _hc3[2]*_t98;
  const double _t100 = _hc2[0]/(_t68 * _t68);
  const double _t101 = _t100*_t63;
  const double _t102 = _hc3[0]/(_t78 * _t78);
  const double _t103 = _t102*_t65;
  const double _t104 = _t71*_t73;
  const double _t105 = (0.9e1 / 0.2e1)*_t104;
  const double _t106 = 0.6e1*_t104;
  const double _t107 = 0.2e1*_t70;
  const double _t108 = _hc0[2]*_t107;
  const double _t109 = pow(_t35, -0.3e1 / 0.2e1);
  const double _t110 = _t109*_t84;
  const double _t111 = (0.1e1 / (_t72 * _t72));
  const double _t112 = 0.54e2*_t84/(0.9e1*_hc0[0] + 0.2e1*_t20);
  const double _t113 = _hc2[0]*_t69;
  const double _t114 = _hc3[0]*_t79;
  const double _t115 = 1.2763679999999999*_t1;
  const double _t116 = _hc1[3]*_t46;
  const double _t117 = 2.1356819999999996*_t3;
  const double _t118 = _hc1[3]*_t55;
  const double _t119 = 0.45e2*_t8;
  const double _t120 = _t7*_t9;
  const double _t121 = 0.3e1*_t120;
  const double _t122 = 0.18e2*_t26;
  const double _t123 = _t31*rs;
  const double _t124 = my_piecewise3(_t13, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t12) * POW_1_3(_t12)));
  const double _t125 = _t15*_t27;
  const double _t126 = _t124*_t125;
  const double _t127 = _t123*_t126;
  const double _t128 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/M_PI;
  const double _t129 = _t128*(-_t62 + _t64);
  const double _t130 = 0.24e2*_t129;
  const double _t131 = (rs * rs * rs);
  const double _t132 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t133 = _t131*_t132;
  const double _t134 = _t124*_t133;
  const double _t135 = 0.18e2*_t113;
  const double _t136 = _t123*_t15;
  const double _t137 = _t135*_t136;
  const double _t138 = 0.3e1*_t27;
  const double _t139 = _t11*_t28;
  const double _t140 = _t123*_t139;
  const double _t141 = _t107*_t140 + _t138;
  const double _t142 = _t138 + _t140*_t95;
  const double _t143 = -_t141*_t68*_t73 + _t142;
  const double _t144 = -_t143;
  const double _t145 = _t124*_t144;
  const double _t146 = 0.18e2*_t114;
  const double _t147 = _t136*_t146;
  const double _t148 = _t138 + _t140*_t98;
  const double _t149 = -_t141*_t73*_t78 + _t148;
  const double _t150 = -_t149;
  const double _t151 = _t124*_t150;
  const double _t152 = 0.047272888888888878*_t1;
  const double _t153 = 0.047272888888888878*_t41;
  const double _t154 = 0.079099333333333313*_t85;
  const double _t155 = 0.15819866666666663*_t86;
  const double _t156 = (0.5e1 / 0.3e1)*_t87;
  const double _t157 = _t118*_t7;
  const double _t158 = (0.5e1 / 0.3e1)*_hc4[1];
  const double _t159 = 0.5e1*_t88;
  const double _t160 = _hc1[1]*_hc1[3];
  const double _t161 = (0.1e1 / 0.3e1)*_t91;
  const double _t162 = 0.4e1*_t160;
  const double _t163 = (0.1e1 / 0.3e1)*_t67;
  const double _t164 = _hc2[1]*_t93;
  const double _t165 = _hc3[1]*_t97;
  const double _t166 = (0.4e1 / 0.9e1)*_t128*(_t164 - _t165);
  const double _t167 = (0.2e1 / 0.3e1)*_hc2[1]*_t69;
  const double _t168 = _t136*_t145;
  const double _t169 = (0.2e1 / 0.3e1)*_hc3[1]*_t79;
  const double _t170 = _t136*_t151;
  const double _t171 = _t104*_t113;
  const double _t172 = 0.2e1*_t140;
  const double _t173 = 0.3e1*_t104;
  const double _t174 = _t141*_t73;
  const double _t175 = 0.3e1*_t174;
  const double _t176 = -0.2e1*_hc0[1]*_t109*_t11*_t28*_t30*_t68*_t73*p->cam_omega*rs - 0.6e1*_hc0[1]*_t111*_t141*_t68*_t70 + _t142*_t173 + _t164*_t172 + _t175*_t63;
  const double _t177 = (0.1e1 / 0.3e1)*_t113;
  const double _t178 = _t124*_t136;
  const double _t179 = -0.2e1*_hc0[1]*_t109*_t11*_t28*_t30*_t73*_t78*p->cam_omega*rs - 0.6e1*_hc0[1]*_t111*_t141*_t70*_t78 + _t148*_t173 + _t165*_t172 + _t175*_t65;
  const double _t180 = 3.8291039999999996*_t1;
  const double _t181 = ((_hc1[3]) * (_hc1[3]));
  const double _t182 = 6.4070459999999994*_t3;
  const double _t183 = 0.9e1*_t120;
  const double _t184 = 0.4e1*_t181;
  const double _t185 = 0.135e3*_t8;
  const double _t186 = my_piecewise3(_t13, 0, -(0.2e1 / 0.9e1)/(_t12 * POW_1_3(_t12) * POW_1_3(_t12)));
  const double _t187 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t188 = _t187*rs;
  const double _t189 = _t26*_t31;
  const double _t190 = (_t124 * _t124);
  const double _t191 = _t190*_t27;
  const double _t192 = 0.144e3*_t129;
  const double _t193 = _t100*_t142;
  const double _t194 = 0.18e2*_t190;
  const double _t195 = _t132*_t19*_t194;
  const double _t196 = _t144*_t195;
  const double _t197 = _t102*_t148;
  const double _t198 = _t150*_t195;
  const double _t199 = 0.3e1*_t11;
  const double _t200 = _t199*_t62;
  const double _t201 = _t199*_t64;
  const double _t202 = 0.9e1*_t190;
  const double _t203 = _t139*_t62;
  const double _t204 = _t139*_t64;
  const double _t205 = 0.2e1*_t187*_t19*_t191;
  const double _t206 = _t128*_t27;
  const double _t207 = 0.4e1*_t206;
  const double _t208 = _t133*_t207;
  const double _t209 = _t114*_t174;
  const double _t210 = _t190*_t208;
  const double _t211 = _t140*_t70;
  const double _t212 = 0.6e1*_t186;
  const double _t213 = 0.9e1*_t27;
  const double _t214 = _t186*_t213 - _t194*_t29;
  const double _t215 = _t109*_t210 - _t123*_t16*_t194*_t70 + _t211*_t212 + _t214;
  const double _t216 = _t123*_t212;
  const double _t217 = (_t141 * _t141);
  const double _t218 = _t142*_t174;
  const double _t219 = 0.2e1*_t136*_t190;
  const double _t220 = _t148*_t174;
  const double _t221 = _hc1[6]*_t46;
  const double _t222 = _hc1[6]*_t55;
  const double _t223 = _t17*_t187;
  const double _t224 = _t28*_t31;
  const double _t225 = _t143*_t224;
  const double _t226 = _t114*_t224;
  const double _t227 = 0.18e2*_t149;
  const double _t228 = _t222*_t7;
  const double _t229 = _hc1[1]*_hc1[6];
  const double _t230 = 0.4e1*_t229;
  const double _t231 = _t149*_t224;
  const double _t232 = _hc1[3]*_hc1[6];
  const double _t233 = 0.4e1*_t232;
  const double _t234 = _t124*_t132*_t17;
  const double _t235 = _t125*_t19;
  const double _t236 = _t235*_t97;
  const double _t237 = _t235*_t93;
  const double _t238 = _t200 - _t201;
  const double _t239 = 0.18e2*_t193;
  const double _t240 = _t124*_t18*_t188;
  const double _t241 = _t227*_t240;
  const double _t242 = _t124*_t135;
  const double _t243 = -_t213;
  const double _t244 = 0.12e2*_t123;
  const double _t245 = _t131*_t187*_t207;
  const double _t246 = _t111*_t217;
  const double _t247 = _t123*_t28;
  const double _t248 = 0.2e1*_t247;
  const double _t249 = _t73*(-_t109*_t245 + 0.12e2*_t211 + _t213);
  const double _t250 = _t15*_t31;
  const double _t251 = ((_hc1[6]) * (_hc1[6]));
  const double _t252 = 0.4e1*_t251;
  const double _t253 = _t15*_t18;
  const double _t254 = _t143*_t253;
  const double _t255 = _t227*_t253;
  const double _t256 = -_t199;
  const double _t257 = 0.2e1*_t235;
  const double _t258 = _t256 + _t257/_t35;
  const double _t259 = 0.36e2*_t253;

  const double f = -_hc2[0]*_t38 + _hc3[0]*_t39 - _t1*(0.047272888888888885*_hc1[0] - 0.047272888888888885) + _t10*_t8 - 0.2e1 / 0.3e1*_t26*_t33 + _t3*_t6 + 0.75721099999999997;
  const double df_ds = -_hc1[1]*_t40 - _hc2[1]*_t38 + _hc3[1]*_t39 + _hc4[1]*_t57 + _hc5[1]*_t48 - _t34*_t67 + _t41*_t43 + _t44*_t47 - _t49*_t51 + _t52*_t56 - _t59*_t61 + 0.3e1*_t77 - 0.3e1*_t83;
  const double d2f_ds2 = _hc0[2]*_t2*_t43 - _hc0[2]*_t51*_t7 - _hc0[2]*_t58*_t61 + 0.094545777777777743*_hc1[1]*_t41 - _hc1[2]*_t40 + 0.6e1*_hc2[1]*_t76 - _hc2[2]*_t38 - 0.6e1*_hc3[1]*_t82 + _hc3[2]*_t39 + (0.10e2 / 0.3e1)*_hc4[1]*_t87 - 0.2e1 / 0.3e1*_hc4[1]*_t91 + _hc4[2]*_t57 - 0.10546577777777777*_hc5[1]*_t49*_t5 + _hc5[2]*_t48 - 0.9e1 / 0.2e1*_t101*_t75 + (0.9e1 / 0.2e1)*_t103*_t81 + _t105*_t77 - _t105*_t83 - 0.3e1 / 0.2e1*_t113*(-_t106*_t63 - _t108*_t74 + _t110*_t74 + _t111*_t112*_t68 - _t94 + _t96) + (0.3e1 / 0.2e1)*_t114*(-_t106*_t65 - _t108*_t80 + _t110*_t80 + _t111*_t112*_t78 + _t99) + (0.1e1 / 0.6e1)*_t33*(_t94 - _t96 + _t99) - 0.094545777777777756*_t42*_t7*_t84 + _t44*(_hc1[2]*_t45 - _hc1[2] + _t89*_t90) + 0.15819866666666663*_t47*_t85 - 0.31639733333333325*_t47*_t86 + 0.15819866666666663*_t50*_t58*_t84 + _t52*(-_hc1[0]*_t92 + _hc1[2]*_t53 - _hc1[2]*_t54 + _hc1[2] + _t4*_t92) - 0.10e2*_t56*_t88 + (0.4e1 / 0.3e1)*_t60*_t84/pow(_hc0[0], 0.5e1);
  const double df_dz = -0.1e1 / 0.27e2*_hc1[3]*_t115 + (0.1e1 / 0.27e2)*_hc4[3]*_t121 + (0.1e1 / 0.27e2)*_t116*_t117 + (0.1e1 / 0.27e2)*_t118*_t119 + (0.1e1 / 0.27e2)*_t122*_t127 - 0.1e1 / 0.27e2*_t130*_t134 - 0.1e1 / 0.27e2*_t137*_t145 + (0.1e1 / 0.27e2)*_t147*_t151;
  const double d2f_dz_ds = _hc1[3]*_t153 - _hc1[4]*_t152 + _hc4[3]*_t156 - _hc4[3]*_t161 + _hc4[4]*_t57 + _t101*_t168 - _t103*_t170 + _t104*_t114*_t170 + (0.1e1 / 0.3e1)*_t114*_t178*_t179 + _t116*_t154 - _t116*_t155 - _t118*_t159 + _t127*_t163 - _t134*_t166 + _t157*_t158 - _t167*_t168 - _t168*_t171 + _t169*_t170 - _t176*_t177*_t178 + _t44*(_hc1[4]*_t45 - _hc1[4] + _t160*_t90) + _t52*(-_hc1[0]*_t162 + _hc1[4]*_t53 - _hc1[4]*_t54 + _hc1[4] + _t162*_t4);
  const double d2f_dz2 = -0.1e1 / 0.81e2*_hc1[5]*_t180 + (0.10e2 / 0.3e1)*_hc4[3]*_t157 + (0.1e1 / 0.81e2)*_hc4[5]*_t183 + (0.1e1 / 0.81e2)*_t113*_t174*_t196 + (0.2e1 / 0.3e1)*_t123*_t125*_t186*_t26 + (0.1e1 / 0.81e2)*_t131*_t190*_t192/pow(_t14, 0.5e1) - 0.1e1 / 0.81e2*_t137*(0.18e2*_t11*_t15*_t190*_t30*_t62*p->cam_omega*rs + 0.2e1*_t111*_t15*_t190*_t217*_t30*_t68*p->cam_omega*rs - _t203*_t216 - _t210*_t93 - _t214 + _t215*_t68*_t73 - _t218*_t219) + (0.1e1 / 0.81e2)*_t147*(0.18e2*_t11*_t15*_t190*_t30*_t64*p->cam_omega*rs + 0.2e1*_t111*_t15*_t190*_t217*_t30*_t78*p->cam_omega*rs - _t204*_t216 - _t210*_t97 - _t214 + _t215*_t73*_t78 - _t219*_t220) + (0.1e1 / 0.81e2)*_t182*(_hc1[5]*_t45 - _hc1[5] + _t181*_t90) + (0.1e1 / 0.81e2)*_t185*(-_hc1[0]*_t184 + _hc1[5]*_t53 - _hc1[5]*_t54 + _hc1[5] + _t184*_t4) - 0.4e1 / 0.3e1*_t188*_t189*_t191 - 0.1e1 / 0.81e2*_t193*_t196 + (0.1e1 / 0.81e2)*_t197*_t198 - 0.1e1 / 0.81e2*_t198*_t209 - 0.1e1 / 0.81e2*_t208*(-_t186*_t200 + _t186*_t201 + _t202*_t203 - _t202*_t204 - _t205*_t93 + _t205*_t97);
  const double df_drs = -0.1e1 / 0.27e2*_hc1[6]*_t115 + (0.1e1 / 0.27e2)*_hc4[6]*_t121 + (0.1e1 / 0.27e2)*_t117*_t221 + (0.1e1 / 0.27e2)*_t119*_t222 - 0.1e1 / 0.27e2*_t122*_t32 + (0.1e1 / 0.27e2)*_t130*_t223 - 0.1e1 / 0.27e2*_t135*_t225 + (0.1e1 / 0.27e2)*_t226*_t227;
  const double d2f_drs_ds = _hc1[6]*_t153 - _hc1[7]*_t152 + _hc4[6]*_t156 - _hc4[6]*_t161 + _hc4[7]*_t57 + _t101*_t225 - _t103*_t231 + _t104*_t149*_t226 + _t154*_t221 - _t155*_t221 + _t158*_t228 - _t159*_t222 - _t163*_t32 + _t166*_t223 - _t167*_t225 + _t169*_t231 - _t171*_t225 + _t176*_t177*_t224 - 0.1e1 / 0.3e1*_t179*_t226 + _t44*(_hc1[7]*_t45 - _hc1[7] + _t229*_t90) + _t52*(-_hc1[0]*_t230 + _hc1[7]*_t53 - _hc1[7]*_t54 + _hc1[7] + _t230*_t4);
  const double d2f_drs_dz = -0.1e1 / 0.81e2*_hc1[8]*_t180 + (0.5e1 / 0.3e1)*_hc4[3]*_t228 + (0.5e1 / 0.3e1)*_hc4[6]*_t157 + (0.1e1 / 0.81e2)*_hc4[8]*_t183 + (0.1e1 / 0.81e2)*_t124*_t146*_t250*(-_t204*_t244 + _t220*_t248 + _t243 + _t245*_t97 - _t246*_t248*_t78 + _t249*_t78) + (0.2e1 / 0.3e1)*_t126*_t189 + (0.1e1 / 0.81e2)*_t143*_t174*_t18*_t188*_t242 - 0.1e1 / 0.81e2*_t143*_t239*_t240 + (0.1e1 / 0.81e2)*_t182*(_hc1[8]*_t45 - _hc1[8] + _t232*_t90) + (0.1e1 / 0.81e2)*_t185*(-_hc1[0]*_t233 + _hc1[8]*_t53 - _hc1[8]*_t54 + _hc1[8] + _t233*_t4) - 0.1e1 / 0.81e2*_t192*_t234 + (0.1e1 / 0.81e2)*_t197*_t241 + (0.8e1 / 0.81e2)*_t206*_t234*(_t236 - _t237 + _t238) - 0.1e1 / 0.81e2*_t209*_t241 - 0.1e1 / 0.81e2*_t242*_t250*(-_t203*_t244 + _t218*_t248 + _t243 + _t245*_t93 - 0.2e1*_t246*_t247*_t68 + _t249*_t68);
  const double d2f_drs2 = -0.1e1 / 0.81e2*_hc1[9]*_t180 + (0.10e2 / 0.3e1)*_hc4[6]*_t228 + (0.1e1 / 0.81e2)*_hc4[9]*_t183 - 0.1e1 / 0.81e2*_t113*_t259*(_t111*_t217*_t68 - _t218 + _t258*_t68*_t70*_t73 - _t62*(_t256 + _t257/_t22)) + (0.1e1 / 0.81e2)*_t114*_t259*(_t111*_t217*_t78 - _t220 + _t258*_t70*_t73*_t78 - _t64*(_t256 + _t257/_t24)) - 0.1e1 / 0.81e2*_t135*_t174*_t254 + (0.1e1 / 0.81e2)*_t182*(_hc1[9]*_t45 - _hc1[9] + _t251*_t90) + (0.1e1 / 0.81e2)*_t185*(-_hc1[0]*_t252 + _hc1[9]*_t53 - _hc1[9]*_t54 + _hc1[9] + _t252*_t4) + (0.1e1 / 0.81e2)*_t188*_t192 - 0.1e1 / 0.81e2*_t188*_t207*(0.2e1*_t236 - 0.2e1*_t237 + _t238) - 0.1e1 / 0.81e2*_t197*_t255 + (0.1e1 / 0.81e2)*_t209*_t255 + (0.1e1 / 0.81e2)*_t239*_t254;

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

static inline void hjs2_fs(const xc_func_type *p, double s, double *out) {
  const double _t1 = (0.1e1 / ((0.1e1 - exp(0.20e2))));
  const double _t2 = exp(-s);
  const double _t3 = _t1 - _t2;
  const double _t4 = -0.1e1/_t3;

  const double f = -log(-_t3/(0.1e1 - _t1));
  const double df_ds = -_t2/_t3;
  const double d2f_ds2 = _t2*_t4*(_t2*_t4 - 0.1e1);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void hjs_fx(const xc_func_type *p, double rs, double z, double x, double *out) {
  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  double _hc0[3];
  hjs2_fs(p, _t1*x, _hc0);
  double _hc1[10];
  hjs_f1(p, rs, z, _hc0[0], _hc1);
  const double _t2 = _hc0[1]*_t1;

  const double f = _hc1[0];
  const double df_dx = _hc1[1]*_t2;
  const double d2f_dx2 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)*(((_hc0[1]) * (_hc0[1]))*_hc1[2] + _hc0[2]*_hc1[1])/(M_PI * M_CBRTPI);
  const double df_dz = _hc1[3];
  const double d2f_dz_dx = _hc1[4]*_t2;
  const double d2f_dz2 = _hc1[5];
  const double df_drs = _hc1[6];
  const double d2f_drs_dx = _hc1[7]*_t2;
  const double d2f_drs_dz = _hc1[8];
  const double d2f_drs2 = _hc1[9];

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = df_dz;
  out[4] = d2f_dz_dx;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dx;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_hjs_params *params;

  assert(p->params != NULL);
  params = (gga_x_hjs_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t2/M_CBRTPI;
  const double _t4 = M_CBRT3;
  double _hc0[3];
  hjs2_fs(p, (0.1e1 / 0.6e1)*_t1*sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[3];
  hjs_lambda(p, _hc0[0], _hc1);
  double _hc2[3];
  z_thr(p, 0, _hc2);
  double _hc3[3];
  hjs_eta(p, _hc0[0], _hc3);
  double _hc4[3];
  hjs_zeta(p, _hc0[0], _hc4);
  double _hc5[10];
  hjs_fG(p, _t3, _hc2[0], _hc0[0], _hc5);
  double _hc6[10];
  hjs_fF(p, 0, 0, _hc0[0], _hc6);
  double _hc7[6];
  lda_x_spin(p, _t3, _hc2[0], _hc7);
  const double _t5 = _hc2[0] + 0.1e1;
  const double _t6 = my_piecewise3(_t5 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), POW_1_3(_t5));
  const double _t7 = (0.1e1 / 0.3e1)*_t4*((p->cam_omega) * (p->cam_omega))/((M_PI * M_CBRTPI)*(_t6 * _t6)*(POW_1_3(na) * POW_1_3(na)));
  const double _t8 = _hc1[0] + _t7;
  const double _t9 = sqrt(_t8);
  const double _t10 = _t1*_t2*p->cam_omega/_t6;
  const double _t11 = _t10/_t9;
  const double _t12 = sqrt(_hc3[0] + _t7);
  const double _t13 = sqrt(_hc4[0] + _t7);
  const double _t14 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/((M_PI * M_PI)*(_t6 * _t6 * _t6)*pow(_t8, 0.3e1 / 0.2e1)*na);
  const double _t15 = (0.1e1 / 0.3e1)*_t10;
  const double _t16 = (0.1e1 / ((_t15 + _t9)));

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc7[0]*(-0.2e1*_hc3[0]*log(_t16*(_t12 + _t15)) + 0.2e1*_hc4[0]*log(_t16*(_t13 + _t15)) - 0.2e1 / 0.3e1*_t10*(_t12 - _t13) + 0.75721099999999986 - (0.015757629629629628*_t11 - 0.047272888888888885)/_hc1[0] + 0.0087888148148148135*_hc6[0]*(-0.3e1*_t11 + _t14 + 0.6e1)/((_hc1[0]) * (_hc1[0])) + (0.1e1 / 0.27e2)*_hc5[0]*(0.15e2*_t11 - 0.10e2*_t14 + _t4*pow(p->cam_omega, 0.5e1)/((M_PI * M_PI * M_PI * M_CBRTPI)*pow(_t6, 0.5e1)*pow(_t8, 0.5e1 / 0.2e1)*(na * POW_1_3(na) * POW_1_3(na))) - 0.24e2)/((_hc1[0]) * (_hc1[0]) * (_hc1[0]))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_hjs_params *params;

  assert(p->params != NULL);
  params = (gga_x_hjs_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t3 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t4 = (0.1e1 / (na * POW_1_3(na)));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = POW_1_3(0.6e1);
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = (0.1e1 / (POW_1_3(na)));
  const double _t10 = (0.1e1 / 0.2e1)*_t7*_t8*_t9;
  const double _t11 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t13 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t14 = ((p->cam_omega) * (p->cam_omega));
  const double _t19 = M_CBRT3;
  const double _t20 = _t19/(POW_1_3(na) * POW_1_3(na));
  const double _t38 = (0.1e1 / (M_PI * M_PI));
  const double _t39 = (0.1e1 / (na));
  const double _t52 = (0.1e1 / (M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t53 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t54 = _t19*_t53;
  const double _t60 = 0.3e1*_t7;
  const double _t61 = _t4*_t8;
  const double _t63 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t75 = (0.1e1 / (na * na));
  const double _t80 = _t3*_t63;
  const double _t81 = 0.216e3*_t2;
  const double _t90 = 0.3e1*_t13;
  const double _t91 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t92 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t99 = 0.324e3*_t19*_t2*_t4;
  const double _t103 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t106 = _t19*_t92;
  const double _t108 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t115 = 0.36e2*_t6;
  const double _t118 = 0.54e2*_t6;
  double _hc0[3];
  hjs2_fs(p, (0.1e1 / 0.6e1)*_t1*_t6, _hc0);
  double _hc1[3];
  hjs_lambda(p, _hc0[0], _hc1);
  double _hc2[3];
  z_thr(p, 0, _hc2);
  double _hc3[3];
  hjs_eta(p, _hc0[0], _hc3);
  double _hc4[3];
  hjs_zeta(p, _hc0[0], _hc4);
  double _hc5[10];
  hjs_fG(p, _t10, _hc2[0], _hc0[0], _hc5);
  double _hc6[10];
  hjs_fF(p, 0, 0, _hc0[0], _hc6);
  double _hc7[6];
  lda_x_spin(p, _t10, _hc2[0], _hc7);
  const double _t12 = (0.1e1 / ((_hc1[0])));
  const double _t15 = _hc2[0] + 0.1e1;
  const double _t16 = my_piecewise3(_t15 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), POW_1_3(_t15));
  const double _t17 = (0.1e1 / (_t16 * _t16));
  const double _t18 = _t14*_t17;
  const double _t21 = _t13*_t18*_t20;
  const double _t22 = (0.1e1 / 0.3e1)*_t21;
  const double _t23 = _hc1[0] + _t22;
  const double _t24 = sqrt(_t23);
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = _t25*_t9;
  const double _t27 = p->cam_omega/_t16;
  const double _t28 = _t2*_t27;
  const double _t29 = _t28*_t3;
  const double _t30 = _t26*_t29;
  const double _t31 = 0.015757629629629628*_t30 - 0.047272888888888885;
  const double _t32 = _t12*_t31;
  const double _t33 = sqrt(_hc3[0] + _t22);
  const double _t34 = sqrt(_hc4[0] + _t22);
  const double _t35 = _t33 - _t34;
  const double _t36 = _t29*_t9;
  const double _t37 = _t35*_t36;
  const double _t40 = pow(_t23, -0.3e1 / 0.2e1);
  const double _t41 = _t38*_t39*_t40*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(_t16 * _t16 * _t16);
  const double _t42 = -0.3e1*_t30 + _t41 + 0.6e1;
  const double _t43 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t44 = _hc6[0]*_t43;
  const double _t45 = _t42*_t44;
  const double _t46 = (0.1e1 / 0.3e1)*_t36;
  const double _t47 = (0.1e1 / ((_t24 + _t46)));
  const double _t48 = log(_t47*(_t33 + _t46));
  const double _t49 = _hc3[0]*_t48;
  const double _t50 = log(_t47*(_t34 + _t46));
  const double _t51 = _hc4[0]*_t50;
  const double _t55 = 0.15e2*_t30 - 0.10e2*_t41 - 0.24e2 + _t52*_t54*pow(p->cam_omega, 0.5e1)/(pow(_t16, 0.5e1)*pow(_t23, 0.5e1 / 0.2e1));
  const double _t56 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t57 = _hc5[0]*_t56;
  const double _t58 = _t55*_t57;
  const double _t59 = my_piecewise3(_t11, 0, _hc7[0]*(-_t32 - 0.2e1 / 0.3e1*_t37 + 0.0087888148148148135*_t45 - 0.2e1*_t49 + 0.2e1*_t51 + (0.1e1 / 0.27e2)*_t58 + 0.75721099999999986));
  const double _t62 = _hc1[1]*_t31;
  const double _t64 = _hc0[1]*_t1;
  const double _t65 = _t3*_t64;
  const double _t66 = _t63*_t65;
  const double _t67 = _t2*_t66;
  const double _t68 = _t43*_t67;
  const double _t69 = 0.108e3*_t27;
  const double _t70 = _hc6[1]*_t42;
  const double _t71 = _hc1[1]*_hc6[0]*_t42*_t56;
  const double _t72 = _t20*_t64;
  const double _t73 = _t18*_t2;
  const double _t74 = _hc1[1]*_t72 + _t73;
  const double _t76 = (0.1e1 / (_t23));
  const double _t77 = _t75*_t76;
  const double _t78 = _t74*_t77;
  const double _t79 = _hc3[1]*_t64;
  const double _t82 = _hc4[1]*_t50;
  const double _t83 = (0.1e1 / (_t34));
  const double _t84 = _t83*(_hc4[1]*_t72 + _t73);
  const double _t85 = (0.1e1 / (_t33));
  const double _t86 = _t20*_t79 + _t73;
  const double _t87 = -_t55;
  const double _t88 = _hc1[1]*_hc5[0]/((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t89 = _t18*_t38*_t77;
  const double _t93 = (0.1e1 / (_t23 * _t23));
  const double _t94 = _t25*_t27;
  const double _t95 = _t19*_t27;
  const double _t96 = 0.3e1*_t33 + _t36;
  const double _t97 = (0.1e1 / ((0.3e1*_t24 + _t36)));
  const double _t98 = _t26*_t74 + _t95;
  const double _t100 = _hc3[0]/_t96;
  const double _t101 = 0.3e1*_t34 + _t36;
  const double _t102 = _hc4[0]/_t101;
  const double _t104 = (0.1e1 / (_t16 * _t16 * _t16 * _t16));
  const double _t105 = _t103*_t104*_t93;
  const double _t107 = _t18*_t91;
  const double _t109 = _t13*_t53*_t95;
  const double _t110 = _hc1[1]*_t40;
  const double _t111 = _t109*_t110;
  const double _t112 = _t43*_t6;
  const double _t113 = _hc3[1]*_t85;
  const double _t114 = -_hc4[1]*_t83;
  const double _t116 = _t55*_t6;
  const double _t117 = _hc1[1]*_t25*_t97;

  const double zk = 0.2e1*_t59;
  const double dF_dna = 0.2e1*_t59 + 0.2e1*na*my_piecewise3(_t11, 0, -0.1e1 / 0.486e3*_hc7[0]*(_t100*_t99*(-_t85*_t86*_t9 - _t95 + _t96*_t97*_t98) - _t102*_t99*(_t101*_t97*_t98 - _t84*_t9 - _t95) + 2.5527359999999994*_t12*_t25*_t28*(_t2*_t78 - _t5) - _t13*_t69*_t75*(-_t84 + _t85*_t86) - _t35*_t6*_t69 - 1.4237879999999998*_t44*_t94*(_t14*_t17*_t19*_t74*_t91*_t92*_t93 + 0.3e1*_t2*_t3*_t4 - _t78*_t90 - 0.3e1*_t89) - _t48*_t79*_t80*_t81 - _t56*_t61*_t87*(0.4e1*_hc5[1]*_t39*_t65*_t8 + _hc5[6]*_t60) + 0.10e2*_t57*_t94*(-_t103*_t104*_t108*_t3*_t74/((_t23 * _t23 * _t23)*(na * na * na * POW_1_3(na))) + 0.3e1*_t105*_t106*_t52 + 0.6e1*_t106*_t107*_t74*_t93 - 0.9e1*_t13*_t78 + 0.9e1*_t6 - 0.18e2*_t89) + 0.108e3*_t62*_t68 + _t66*_t81*_t82 - 1.8983839999999998*_t67*_t71 + 0.12e2*_t67*_t87*_t88 + 0.94919199999999992*_t68*_t70) - 0.1e1 / 0.486e3*_hc7[3]*_t60*_t61*(-0.27e2*_t32 - 0.18e2*_t37 + 0.23729799999999995*_t45 - 0.54e2*_t49 + 0.54e2*_t51 + _t58 + 20.444696999999998));
  const double dF_dgaa = 0.2e1*na*my_piecewise3(_t11, 0, -0.1e1 / 0.216e3*_hc0[1]*_hc7[0]*(_hc3[1]*_t115*_t48 - 0.2e1 / 0.3e1*_hc5[1]*_t116*_t56 - _t100*_t118*(-_t113 + _t117*_t96) + _t102*_t118*(_t101*_t117 + _t114) + 0.18e2*_t109*(_t113 + _t114) + 0.5e1*_t110*_t27*_t57*(_t105*_t108/(na * na * na) - 0.2e1*_t107*_t76*_t80 + _t54*_t90) - 0.42545599999999989*_t111*_t12 + 0.23729799999999993*_t111*_t44*(_t21*_t76 - 0.3e1) - 0.18e2*_t112*_t62 - 0.15819866666666663*_t112*_t70 - _t115*_t82 + 0.2e1*_t116*_t88 + 0.31639733333333325*_t6*_t71)/_t1);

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
  gga_x_hjs_params *params;

  assert(p->params != NULL);
  params = (gga_x_hjs_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t3 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t4 = (0.1e1 / (na * POW_1_3(na)));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = (0.1e1 / (POW_1_3(na)));
  const double _t8 = POW_1_3(0.6e1);
  const double _t9 = (0.1e1 / (M_CBRTPI));
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / 0.2e1)*_t10*_t7;
  const double _t12 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t14 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t15 = ((p->cam_omega) * (p->cam_omega));
  const double _t20 = M_CBRT3;
  const double _t21 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t22 = _t20*_t21;
  const double _t31 = _t2*_t3;
  const double _t43 = (0.1e1 / (M_PI * M_PI));
  const double _t44 = (0.1e1 / (na));
  const double _t60 = (0.1e1 / (M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t62 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t63 = _t20*_t62;
  const double _t70 = 0.3e1*_t8;
  const double _t71 = _t4*_t9;
  const double _t72 = _t70*_t71;
  const double _t73 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t74 = _t31*_t73;
  const double _t78 = 0.108e3*_t6;
  const double _t94 = (0.1e1 / (na * na));
  const double _t95 = _t2*_t94;
  const double _t99 = 0.216e3*_t74;
  const double _t114 = 0.108e3*_t14;
  const double _t128 = 0.3e1*_t14;
  const double _t130 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t131 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t136 = _t2*_t4;
  const double _t137 = _t136*_t20;
  const double _t138 = 0.324e3*_t137;
  const double _t156 = 0.18e2*_t43;
  const double _t157 = _t131*_t20;
  const double _t158 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t163 = 0.9e1*_t14;
  const double _t167 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t168 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t179 = _t14*_t62;
  const double _t182 = 0.18e2*_t14;
  const double _t193 = 0.36e2*_t6;
  const double _t198 = (0.1e1 / (na * na * na));
  const double _t201 = 0.2e1*_t3;
  const double _t208 = 0.54e2*_t6;
  const double _t217 = (0.1e1 / (_t1));
  const double _t220 = 0.2e1*na;
  const double _t221 = 0.72e2*_t10;
  const double _t222 = _t131*_t2;
  const double _t227 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t228 = _t20*gaa;
  const double _t229 = _t227*_t228;
  const double _t230 = _t14*_t229;
  const double _t235 = _t167*_t31;
  const double _t236 = 0.2592e4*_t229;
  const double _t240 = 0.2592e4*_t74;
  const double _t256 = 0.9072e4*_t235;
  const double _t259 = _t14*_t198;
  const double _t262 = 0.2e1*gaa;
  const double _t265 = _t2*_t20;
  const double _t270 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t272 = 0.24e2*_t3;
  const double _t273 = (0.1e1 / (M_PI));
  const double _t277 = _t2*_t7;
  const double _t281 = _t95*gaa;
  const double _t282 = 0.0035016954732510282*_t281;
  const double _t283 = _t2*_t22;
  const double _t290 = 0.2e1*_t281;
  const double _t295 = 0.7776e4*_t270;
  const double _t302 = 0.1944e4*_t131;
  const double _t303 = _t3*_t302;
  const double _t312 = 0.36e2*_t74;
  const double _t313 = _t198*_t43;
  const double _t321 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t325 = _t20*_t270;
  const double _t326 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t327 = 0.7e1*_t326;
  const double _t328 = 0.10e2*_t321;
  const double _t330 = _t265*_t44;
  const double _t331 = 0.6e1*_t20*_t277;
  const double _t337 = _t265*_t73;
  const double _t338 = 0.648e3*_t337;
  const double _t340 = 0.54e2*_t179;
  const double _t342 = (0.1e1 / (na * na * na * na));
  const double _t344 = _t14*_t325;
  const double _t350 = 0.1296e4*_t325;
  const double _t358 = _t14*_t350;
  const double _t360 = 0.2e1*_t20;
  const double _t372 = 0.4e1*_t20;
  const double _t373 = _t372*_t4;
  const double _t383 = _t360*_t73;
  const double _t385 = _t198*_t2;
  const double _t404 = 0.972e3*_t2;
  const double _t405 = (0.1e1 / (gaa));
  const double _t409 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t413 = _t157*_t405;
  const double _t418 = 0.216e3*_t413;
  const double _t425 = 0.2e1*_t405;
  const double _t430 = 0.6e1*_t313;
  const double _t435 = _t270*_t360;
  const double _t439 = _t156*_t198;
  const double _t440 = 0.12e2*_t325;
  double _hc0[3];
  hjs2_fs(p, (0.1e1 / 0.6e1)*_t1*_t6, _hc0);
  double _hc1[3];
  hjs_lambda(p, _hc0[0], _hc1);
  double _hc2[3];
  z_thr(p, 0, _hc2);
  double _hc3[3];
  hjs_eta(p, _hc0[0], _hc3);
  double _hc4[3];
  hjs_zeta(p, _hc0[0], _hc4);
  double _hc5[10];
  hjs_fG(p, _t11, _hc2[0], _hc0[0], _hc5);
  double _hc6[10];
  hjs_fF(p, 0, 0, _hc0[0], _hc6);
  double _hc7[6];
  lda_x_spin(p, _t11, _hc2[0], _hc7);
  const double _t13 = (0.1e1 / ((_hc1[0])));
  const double _t16 = _hc2[0] + 0.1e1;
  const double _t17 = my_piecewise3(_t16 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), POW_1_3(_t16));
  const double _t18 = (0.1e1 / (_t17 * _t17));
  const double _t19 = _t15*_t18;
  const double _t23 = _t14*_t19*_t22;
  const double _t24 = (0.1e1 / 0.3e1)*_t23;
  const double _t25 = _hc1[0] + _t24;
  const double _t26 = sqrt(_t25);
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = _t27*_t7;
  const double _t29 = (0.1e1 / (_t17));
  const double _t30 = _t29*p->cam_omega;
  const double _t32 = _t30*_t31;
  const double _t33 = _t28*_t32;
  const double _t34 = 0.015757629629629628*_t33 - 0.047272888888888885;
  const double _t35 = _t13*_t34;
  const double _t36 = _hc3[0] + _t24;
  const double _t37 = sqrt(_t36);
  const double _t38 = _hc4[0] + _t24;
  const double _t39 = sqrt(_t38);
  const double _t40 = _t37 - _t39;
  const double _t41 = _t32*_t7;
  const double _t42 = _t40*_t41;
  const double _t45 = pow(_t25, -0.3e1 / 0.2e1);
  const double _t46 = _t44*_t45;
  const double _t47 = _t43*_t46*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(_t17 * _t17 * _t17);
  const double _t48 = 0.3e1*_t28;
  const double _t49 = -_t32*_t48 + _t47 + 0.6e1;
  const double _t50 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t51 = _hc6[0]*_t50;
  const double _t52 = _t49*_t51;
  const double _t53 = (0.1e1 / 0.3e1)*_t41;
  const double _t54 = (0.1e1 / ((_t26 + _t53)));
  const double _t55 = log(_t54*(_t37 + _t53));
  const double _t56 = _hc3[0]*_t55;
  const double _t57 = log(_t54*(_t39 + _t53));
  const double _t58 = _hc4[0]*_t57;
  const double _t59 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t61 = pow(_t25, -0.5e1 / 0.2e1);
  const double _t64 = 0.15e2*_t33 - 0.10e2*_t47 - 0.24e2 + _t60*_t61*_t63*pow(p->cam_omega, 0.5e1)/pow(_t17, 0.5e1);
  const double _t65 = _t59*_t64;
  const double _t66 = _hc5[0]*_t65;
  const double _t67 = my_piecewise3(_t12, 0, _hc7[0]*(-_t35 - 0.2e1 / 0.3e1*_t42 + 0.0087888148148148135*_t52 - 0.2e1*_t56 + 0.2e1*_t58 + (0.1e1 / 0.27e2)*_t66 + 0.75721099999999986));
  const double _t68 = -0.27e2*_t35 - 0.18e2*_t42 + 0.23729799999999995*_t52 - 0.54e2*_t56 + 0.54e2*_t58 + _t66 + 20.444696999999998;
  const double _t69 = _hc7[3]*_t68;
  const double _t75 = _hc0[1]*_t1;
  const double _t76 = _hc1[1]*_t34;
  const double _t77 = _t50*_t75*_t76;
  const double _t79 = _t30*_t78;
  const double _t80 = _t49*_t50;
  const double _t81 = _hc6[1]*_t75;
  const double _t82 = _t74*_t81;
  const double _t83 = _hc6[0]*_t49;
  const double _t84 = _t59*_t83;
  const double _t85 = _hc1[1]*_t75;
  const double _t86 = _t74*_t85;
  const double _t87 = 1.8983839999999998*_t84*_t86;
  const double _t88 = _t22*_t75;
  const double _t89 = _hc1[1]*_t88;
  const double _t90 = _t19*_t2;
  const double _t91 = _t89 + _t90;
  const double _t92 = (0.1e1 / (_t25));
  const double _t93 = _t91*_t92;
  const double _t96 = -_t5 + _t93*_t95;
  const double _t97 = _t27*_t30;
  const double _t98 = _t13*_t97;
  const double _t100 = _hc0[1]*_hc3[1];
  const double _t101 = _t1*_t100;
  const double _t102 = _t101*_t55;
  const double _t103 = _t102*_t99;
  const double _t104 = _hc4[1]*_t57;
  const double _t105 = _t104*_t75;
  const double _t106 = (0.1e1 / (_t39));
  const double _t107 = _hc4[1]*_t88;
  const double _t108 = _t107 + _t90;
  const double _t109 = _t106*_t108;
  const double _t110 = (0.1e1 / (_t37));
  const double _t111 = _t101*_t22;
  const double _t112 = _t111 + _t90;
  const double _t113 = _t30*(-_t109 + _t110*_t112);
  const double _t115 = _t113*_t114*_t94;
  const double _t116 = -_t64;
  const double _t117 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t118 = _hc5[0]*_t117;
  const double _t119 = _t116*_t118;
  const double _t120 = 0.12e2*_t86;
  const double _t121 = _t116*_t59;
  const double _t122 = 0.4e1*_t75;
  const double _t123 = _t122*_t3*_t44*_t9;
  const double _t124 = _hc5[1]*_t123 + _hc5[6]*_t70;
  const double _t125 = _t124*_t71;
  const double _t126 = _t19*_t92;
  const double _t127 = _t126*_t94;
  const double _t129 = _t93*_t94;
  const double _t132 = (0.1e1 / (_t25 * _t25));
  const double _t133 = -0.3e1*_t127*_t43 - _t128*_t129 + _t130*_t131*_t132*_t15*_t18*_t20*_t91 + 0.3e1*_t2*_t3*_t4;
  const double _t134 = _t51*_t97;
  const double _t135 = 1.4237879999999998*_t133*_t134;
  const double _t139 = 0.3e1*_t37 + _t41;
  const double _t140 = 0.3e1*_t26 + _t41;
  const double _t141 = (0.1e1 / (_t140));
  const double _t142 = _t20*_t30;
  const double _t143 = _t142 + _t28*_t91;
  const double _t144 = _t110*_t112*_t7 + _t142;
  const double _t145 = _t139*_t141*_t143 - _t144;
  const double _t146 = (0.1e1 / (_t139));
  const double _t147 = _hc3[0]*_t146;
  const double _t148 = _t145*_t147;
  const double _t149 = 0.3e1*_t39 + _t41;
  const double _t150 = _t109*_t7 + _t142;
  const double _t151 = _t141*_t143*_t149 - _t150;
  const double _t152 = (0.1e1 / (_t149));
  const double _t153 = _hc4[0]*_t152;
  const double _t154 = _t151*_t153;
  const double _t155 = _t138*_t154;
  const double _t159 = (0.1e1 / (_t17 * _t17 * _t17 * _t17));
  const double _t160 = _t158*_t159;
  const double _t161 = _t132*_t160;
  const double _t162 = _t161*_t60;
  const double _t164 = _t132*_t20;
  const double _t165 = _t130*_t19;
  const double _t166 = _t165*_t91;
  const double _t169 = (0.1e1 / (_t25 * _t25 * _t25));
  const double _t170 = _t169*_t3;
  const double _t171 = _t160*_t170;
  const double _t172 = _t168*_t171;
  const double _t173 = _t172*_t91;
  const double _t174 = -_t127*_t156 - _t129*_t163 + 0.6e1*_t131*_t164*_t166 + 0.3e1*_t157*_t162 - _t167*_t173 + 0.9e1*_t6;
  const double _t175 = _hc5[0]*_t59;
  const double _t176 = _t175*_t97;
  const double _t177 = 0.10e2*_t176;
  const double _t178 = my_piecewise3(_t12, 0, -0.1e1 / 0.486e3*_hc7[0]*(-_t103 + _t105*_t99 - _t115 + _t119*_t120 - _t121*_t125 - _t135 + _t138*_t148 - _t155 + _t174*_t177 + 2.5527359999999994*_t2*_t96*_t98 - _t40*_t79 + 0.108e3*_t74*_t77 + 0.94919199999999992*_t80*_t82 - _t87) - 0.1e1 / 0.486e3*_t69*_t72);
  const double _t180 = _hc1[1]*_t142*_t179*_t45;
  const double _t181 = _t50*_t6;
  const double _t183 = _hc3[1]*_t110;
  const double _t184 = _hc4[1]*_t106;
  const double _t185 = -_t184;
  const double _t186 = _t183 + _t185;
  const double _t187 = _t142*_t186;
  const double _t188 = _t23*_t92 - 0.3e1;
  const double _t189 = _t180*_t188*_t51;
  const double _t190 = _hc6[1]*_t49;
  const double _t191 = _hc1[1]*_t6;
  const double _t192 = _t191*_t84;
  const double _t194 = _hc3[1]*_t55;
  const double _t195 = _t30*_t45;
  const double _t196 = _t175*_t195;
  const double _t197 = 0.5e1*_t196;
  const double _t199 = _t161*_t168;
  const double _t200 = _t198*_t199;
  const double _t202 = _t126*_t130*_t73;
  const double _t203 = _t128*_t63 + _t200 - _t201*_t202;
  const double _t204 = _hc1[1]*_t203;
  const double _t205 = _hc5[1]*_t6;
  const double _t206 = _t118*_t64;
  const double _t207 = _t191*_t206;
  const double _t209 = _t141*_t27;
  const double _t210 = _hc1[1]*_t209;
  const double _t211 = _t139*_t210;
  const double _t212 = -_t183 + _t211;
  const double _t213 = _t147*_t212;
  const double _t214 = _t149*_t210;
  const double _t215 = _t185 + _t214;
  const double _t216 = _t153*_t215;
  const double _t218 = _hc0[1]*_t217;
  const double _t219 = my_piecewise3(_t12, 0, -0.1e1 / 0.216e3*_hc7[0]*_t218*(-_t104*_t193 - 0.42545599999999989*_t13*_t180 - 0.15819866666666663*_t181*_t190 - 0.18e2*_t181*_t76 + _t182*_t187*_t62 + 0.23729799999999993*_t189 + 0.31639733333333325*_t192 + _t193*_t194 + _t197*_t204 - 0.2e1 / 0.3e1*_t205*_t65 + 0.2e1*_t207 - _t208*_t213 + _t208*_t216));
  const double _t223 = -_t174;
  const double _t224 = _t34*_t50;
  const double _t225 = 0.1296e4*_t224;
  const double _t226 = _hc0[2]*_hc1[1];
  const double _t231 = _t226*_t230;
  const double _t232 = ((_hc0[1]) * (_hc0[1]));
  const double _t233 = _hc1[2]*_t232;
  const double _t234 = _t230*_t233;
  const double _t237 = _t14*_t232;
  const double _t238 = ((_hc1[1]) * (_hc1[1]));
  const double _t239 = _t238*_t34*_t59;
  const double _t241 = 22.780607999999994*_t84;
  const double _t242 = _hc1[1]*_t59;
  const double _t243 = _t190*_t242;
  const double _t244 = _t229*_t237;
  const double _t245 = _t235*_t85;
  const double _t246 = _hc0[2]*_t14;
  const double _t247 = _t194*_t246;
  const double _t248 = _hc0[2]*_hc4[1];
  const double _t249 = _t248*_t57;
  const double _t250 = _t14*_t249;
  const double _t251 = _t117*_t238*_t83;
  const double _t252 = _hc3[2]*_t232;
  const double _t253 = _t252*_t55;
  const double _t254 = _hc4[2]*_t57;
  const double _t255 = _t237*_t254;
  const double _t257 = _t50*_t97;
  const double _t258 = _t14*_t257*_t96;
  const double _t260 = _hc0[2]*_t136;
  const double _t261 = _hc6[1]*_t260;
  const double _t263 = _t136*_t232;
  const double _t264 = _hc6[2]*_t263;
  const double _t266 = 5.6951519999999984*_t80;
  const double _t267 = 0.144e3*_t206;
  const double _t268 = _hc5[0]*_t238/pow(_hc1[0], 0.5e1);
  const double _t269 = _t268*_t64;
  const double _t271 = _hc1[1]*_t117;
  const double _t274 = _t124*_t273;
  const double _t275 = _hc5[1]*_t246;
  const double _t276 = _hc5[1]*_t31;
  const double _t278 = _t133*_t97;
  const double _t279 = _t259*_t92;
  const double _t280 = (_t91 * _t91);
  const double _t284 = pow(_t36, -0.3e1 / 0.2e1);
  const double _t285 = (_t112 * _t112)*_t284;
  const double _t286 = pow(_t38, -0.3e1 / 0.2e1);
  const double _t287 = (_t108 * _t108)*_t286;
  const double _t288 = 0.2e1*_hc0[2];
  const double _t289 = _t281*_t288;
  const double _t291 = 0.5e1*_t90;
  const double _t292 = 0.3e1*_t110*(_hc3[1]*_t289 + 0.7e1*_t111 + _t252*_t290 + _t291);
  const double _t293 = _t232*_t290;
  const double _t294 = 0.3e1*_t106*(_hc4[2]*_t293 + 0.7e1*_t107 + _t248*_t290 + _t291);
  const double _t296 = _t14*_t145;
  const double _t297 = _t146*_t296;
  const double _t298 = _t14*_t151;
  const double _t299 = _t152*_t298;
  const double _t300 = _t223*_t97;
  const double _t301 = _t125*_t59;
  const double _t304 = (0.1e1 / (_t139 * _t139));
  const double _t305 = _hc3[0]*_t296*_t304;
  const double _t306 = _hc4[0]/(_t149 * _t149);
  const double _t307 = _t298*_t306;
  const double _t308 = _t14*_t148;
  const double _t309 = _t141*_t143;
  const double _t310 = _t303*_t309;
  const double _t311 = _t14*_t154;
  const double _t314 = _t126*_t313;
  const double _t315 = 0.18e2*_t259*_t93;
  const double _t316 = _t164*_t270;
  const double _t317 = 0.9e1*_t280*_t316*_t43;
  const double _t318 = _t166*_t316;
  const double _t319 = _hc1[1]*_t289 + _hc1[2]*_t293 + _t291 + 0.7e1*_t89;
  const double _t320 = 0.9e1*_t279*_t319;
  const double _t322 = _t19*_t60;
  const double _t323 = _t170*_t280*_t322;
  const double _t324 = _t165*_t316*_t319;
  const double _t329 = 0.12e2*_t142;
  const double _t332 = (_t143 * _t143)*_t331;
  const double _t333 = (0.1e1 / (_t140 * _t140));
  const double _t334 = _t139*_t333;
  const double _t335 = _t309*_t331;
  const double _t336 = _t141*(-_t265*_t280*_t46 + _t319*_t48 + _t329);
  const double _t339 = _t149*_t333;
  const double _t341 = _t232*_t238;
  const double _t343 = _t195*_t342*_t43*_t50;
  const double _t345 = _t226*_t344;
  const double _t346 = 0.648e3*_t224;
  const double _t347 = _t233*_t344;
  const double _t348 = _hc1[1]*_t218;
  const double _t349 = _t348*_t74;
  const double _t351 = _t237*_t350;
  const double _t352 = _t131*_t218;
  const double _t353 = -_t188;
  const double _t354 = _t195*_t341;
  const double _t355 = _hc6[0]*_t59;
  const double _t356 = 11.390303999999997*_t84;
  const double _t357 = _t237*_t325;
  const double _t359 = _t100*_t217;
  const double _t361 = _t218*_t360;
  const double _t362 = _t20*_t348;
  const double _t363 = _hc1[1]*_t260;
  const double _t364 = _hc1[2]*_t263;
  const double _t365 = _t348*_t93;
  const double _t366 = _t13*_t195;
  const double _t367 = 0.72e2*_t119;
  const double _t368 = _t116*_t357;
  const double _t369 = 0.15e2*_t348;
  const double _t370 = _t195*_t203;
  const double _t371 = 0.6e1*_t348;
  const double _t374 = _hc5[2]*_t237;
  const double _t375 = 0.3e1*_t218;
  const double _t376 = 0.1944e4*_t357;
  const double _t377 = _hc3[1]*_t146;
  const double _t378 = _t218*_t97;
  const double _t379 = _t348*_t6;
  const double _t380 = _hc3[2]*_t263;
  const double _t381 = _hc3[1]*_t260 + _t359*_t360 + _t380;
  const double _t382 = _hc4[2]*_t263;
  const double _t384 = _t383*(_hc4[1]*_t361 + _t136*_t248 + _t382);
  const double _t386 = _t112*_t359*_t385;
  const double _t387 = _hc4[1]*_t218;
  const double _t388 = 0.2916e4*_t352;
  const double _t389 = _t131*_t362;
  const double _t390 = _hc1[1]*_t361 + _t363 + _t364;
  const double _t391 = _t131*_t390;
  const double _t392 = _t132*_t342*_t348*_t91;
  const double _t393 = 0.5e1*_t322;
  const double _t394 = _t195*_t51;
  const double _t395 = 0.60e2*_t118;
  const double _t396 = _t210*_t388;
  const double _t397 = _t199*_t342;
  const double _t398 = 0.30e2*_t322;
  const double _t399 = _t222*_t375;
  const double _t400 = _t210*_t399;
  const double _t401 = _t309*_t399;
  const double _t402 = _t143*_t222*_t27*_t371;
  const double _t403 = _t209*(0.2e1*_t20*_t390*_t73 - _t365*_t385);
  const double _t406 = _t226*_t405;
  const double _t407 = 2.5527359999999999*_t313*_t366;
  const double _t408 = _t233*_t405;
  const double _t410 = _t114*_t224;
  const double _t411 = _t341*_t405;
  const double _t412 = _t313*_t411;
  const double _t414 = _hc0[1]*_t409;
  const double _t415 = _hc1[1]*_t414;
  const double _t416 = _t415*_t6;
  const double _t417 = _t237*_t413;
  const double _t419 = _t131*_t372*_t405*_t65;
  const double _t420 = 0.486e3*_t417;
  const double _t421 = _t372*_t414;
  const double _t422 = _t183*_t421;
  const double _t423 = _t263*_t405;
  const double _t424 = ((_hc3[1]) * (_hc3[1]))*_t284*_t423;
  const double _t426 = _t260*_t425;
  const double _t427 = _t183*_t426;
  const double _t428 = _t110*_t380*_t425;
  const double _t429 = -((_hc4[1]) * (_hc4[1]))*_t286*_t423 + _t106*_t382*_t425 - _t184*_t421 + _t184*_t426;
  const double _t431 = _t14*_t415*_t63;
  const double _t432 = _t412*_t92;
  const double _t433 = _t126*_t60;
  const double _t434 = _t406*_t433;
  const double _t436 = _t202*_t415;
  const double _t437 = _t408*_t433;
  const double _t438 = _t316*_t411;
  const double _t441 = _t161*_t321*_t326;
  const double _t442 = 0.6e1*_t210*_t423;
  const double _t443 = _t209*_t364*_t425;
  const double _t444 = _t238*_t423;
  const double _t445 = _t141*_t444*_t45;
  const double _t446 = 0.18e2*_t444/(0.3e1*_hc1[0] + _t23);

  const double zk = 0.2e1*_t67;
  const double dF_dna = 0.2e1*_t178*na + 0.2e1*_t67;
  const double dF_dgaa = _t219*_t220;
  const double d2F_dna2 = 0.4e1*_t178 + 0.2e1*na*my_piecewise3(_t12, 0, -0.1e1 / 0.8748e4*_hc7[0]*(_hc4[1]*_t295*_t299*_t75 - 22.780607999999997*_hc6[0]*_t242*_t278*_t74*_t75 - _t101*_t295*_t297 + _t102*_t256 - _t105*_t256 + 0.1296e4*_t113*_t259 - 0.240e3*_t118*_t300*_t86 + 11.390303999999999*_t133*_t257*_t82 - 2.8475759999999997*_t134*(-_t312 + 0.54e2*_t314 + _t315 - _t317 - 0.18e2*_t318 + _t320 + 0.5e1*_t321*_t323 - 0.3e1*_t324) + _t14*_t236*_t253 + _t144*_t303*_t305 + _t147*_t338*(-_t139*_t336 - _t144*_t335 - _t285*_t330 + _t292*_t7 + _t329 + _t332*_t334) - _t150*_t303*_t307 - _t153*_t338*(-_t149*_t336 - _t150*_t335 - _t287*_t330 + _t294*_t7 + _t329 + _t332*_t339) - _t167*_t265*_t266*(0.7e1*_t20*_t81 + _t261*_t262 + _t262*_t264) - 0.60e2*_t176*(_t160*_t280*_t327/((_t25 * _t25 * _t25 * _t25)*pow(na, 0.5e1)) + 0.24e2*_t162*_t325 - _t172*_t319*_t321 - _t173*_t328 + _t312 - 0.108e3*_t314 - _t315 + _t317 + 0.36e2*_t318 - _t320 - _t323*_t328 + 0.6e1*_t324) + 0.504e3*_t206*_t245 - _t225*_t231 - _t225*_t234 + _t231*_t241 + _t231*_t267 + _t234*_t241 + _t234*_t267 - 0.4536e4*_t235*_t77 + _t236*_t237*_t239 + _t236*_t247 - _t236*_t250 - _t236*_t255 + _t240*_t30*_t40 + 45.561215999999988*_t243*_t244 - 68.341823999999988*_t244*_t251 - 0.576e3*_t244*_t269 + 79.732128000000003*_t245*_t84 + 20.421887999999996*_t258*_t3*_t73*_t85 - 0.216e3*_t259*_t30*(_t283*_t285 - _t283*_t287 - _t292 + _t294) + _t270*_t271*_t272*_t274*_t64*_t75 + 0.20e2*_t300*_t301 - _t308*_t310 + _t310*_t311 - _t65*_t73*(_hc5[6]*_t221 + _t122*_t273*_t5*(_hc5[2]*_t123 + _hc5[7]*_t70) + 0.48e2*_t228*_t275*_t73 + 0.168e3*_t276*_t44*_t75 + _t277*_t70*(_hc5[7]*_t123 + _hc5[9]*_t70)) + 0.8748e4*_t98*(0.0017508477366255141*_t132*_t20*_t270*_t280*_t43 + 0.0070033909465020564*_t2*_t3*_t73 - _t279*(0.0035016954732510282*_t89 + 0.0035016954732510282*_t90) - _t279*(_t226*_t282 + _t233*_t282 + 0.012255934156378599*_t89 + 0.0087542386831275711*_t90))) + (0.1e1 / 0.1458e4)*_hc7[3]*_t10*_t4*(0.108e3*_hc0[1]*_hc1[1]*_t1*_t2*_t3*_t34*_t50*_t73 + 0.216e3*_hc0[1]*_hc4[1]*_t1*_t2*_t3*_t57*_t73 + 0.94919199999999992*_hc0[1]*_hc6[1]*_t1*_t2*_t3*_t49*_t50*_t73 + 0.324e3*_hc3[0]*_t145*_t146*_t2*_t20*_t4 - _t103 - _t115 - _t120*_t206 + _t124*_t4*_t59*_t64*_t9 + 2.5527359999999994*_t13*_t2*_t27*_t29*_t96*p->cam_omega - _t135 - _t155 - _t177*_t223 - _t40*_t79 - _t87) + (0.1e1 / 0.972e3)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc7[5]*_t222*_t68 + (0.1e1 / 0.8748e4)*_t221*_t69*_t73);
  const double d2F_dna_dgaa = 0.2e1*_t219 + 0.2e1*na*my_piecewise3(_t12, 0, -0.1e1 / 0.11664e5*_hc7[0]*(8.5427279999999985*_hc1[1]*_hc6[1]*_t232*_t343*_t353 - _hc4[1]*_t152*_t215*_t376 + 0.72e2*_hc5[1]*_t271*_t368 - 2.8475759999999992*_hc6[1]*_t133*_t181*_t378 + _t104*_t218*_t240 - _t114*_t3*_t30*_t7*(_hc0[1]*_hc4[1]*_t108*_t198*_t2*_t217*_t286 - _t106*_t384 + 0.2e1*_t110*_t20*_t381*_t73 - _t284*_t386) + _t116*_t117*_t131*_t274*_t3*_t371 + 0.180e3*_t118*_t203*_t354*_t74 + 0.144e3*_t119*_t349 - 0.6e1*_t121*_t73*(M_CBRT2*_hc5[7]*_t273*_t375*_t7 + 0.8e1*_t218*_t276 + _t275*_t373 + _t373*_t374) + 0.11664e5*_t131*_t366*(0.00065656790123456781*_t14*_t362 + _t14*(0.0026262716049382713*_t362 + 0.0013131358024691356*_t363 + 0.0013131358024691356*_t364) - 0.00065656790123456781*_t21*_t3*_t365*_t43) - 0.324e3*_t14*_t142*_t186*_t352 + _t147*_t404*(_t110*(-_t381*_t383 + _t386/_t36) + _t139*_t403 + _t144*_t400 + _t183*_t401 - _t334*_t402) - _t153*_t404*(_t106*(_t108*_t385*_t387/_t38 - _t384) + _t149*_t403 + _t150*_t400 + _t184*_t401 - _t339*_t402) + 0.20e2*_t174*_t205*_t378*_t59 - _t174*_t379*_t395*_t97 - _t183*_t305*_t388 + _t184*_t307*_t388 + 0.30e2*_t196*(0.18e2*_hc0[1]*_hc1[1]*_t130*_t15*_t167*_t18*_t217*_t3*_t92 + 0.7e1*_hc0[1]*_hc1[1]*_t158*_t159*_t169*_t20*_t217*_t227*_t326*_t91 + 0.9e1*_hc0[1]*_hc1[1]*_t167*_t217*_t3*_t43*_t91*_t92 + 0.12e2*_t130*_t15*_t167*_t18*_t20*_t390*_t92 - _t163*_t389 - _t182*_t391 - _t201*_t390*_t397 - _t369*_t397 - _t392*_t398) + _t212*_t376*_t377 + _t225*_t349 - _t239*_t351 - _t240*_t359*_t55 - _t241*_t349 - 22.780607999999994*_t243*_t357 - _t247*_t350 + _t249*_t358 + 34.170911999999994*_t251*_t357 - _t253*_t358 + _t254*_t351 - 5.1054719999999989*_t258*_t348*_t5 + _t266*_t337*(_hc6[1]*_t361 + _t261 + _t264) - 0.288e3*_t268*_t368 + 5.6951519999999984*_t278*_t355*_t379 + _t297*_t302*_t359 - _t299*_t302*_t387 - _t301*_t369*_t370 + _t308*_t396 - _t311*_t396 - 15.316415999999998*_t341*_t343 - 17.085455999999997*_t342*_t353*_t354*_t355*_t43 + _t345*_t346 - _t345*_t356 + _t345*_t367 + _t346*_t347 - _t347*_t356 + _t347*_t367 - 4.2713639999999993*_t394*(0.3e1*_hc0[1]*_hc1[1]*_t130*_t15*_t167*_t18*_t217*_t3*_t92 + 0.3e1*_hc0[1]*_hc1[1]*_t167*_t217*_t3*_t43*_t91*_t92 - _t128*_t389 + 0.2e1*_t130*_t15*_t167*_t18*_t20*_t390*_t92 - 0.6e1*_t14*_t391 - _t392*_t393)) - 0.1e1 / 0.11664e5*_hc7[3]*_t218*_t72*(1.2763679999999997*_hc1[1]*_t13*_t14*_t20*_t29*_t45*_t62*p->cam_omega + 0.54e2*_hc1[1]*_t2*_t3*_t34*_t4*_t50 + 0.162e3*_hc3[0]*_t146*_t2*_t212*_t3*_t4 + 0.108e3*_hc4[1]*_t2*_t3*_t4*_t57 + 0.2e1*_hc5[1]*_t2*_t3*_t4*_t59*_t64 + 0.47459599999999991*_hc6[1]*_t2*_t3*_t4*_t49*_t50 - _t187*_t340 - 0.7118939999999998*_t189 - 0.94919199999999981*_t192 - _t194*_t78 - 0.15e2*_t196*_t204 - 0.6e1*_t207 - 0.162e3*_t216*_t6));
  const double d2F_dgaa2 = _t220*my_piecewise3(_t12, 0, -0.1e1 / 0.5184e4*_hc7[0]*(5.1054719999999998*_hc0[1]*_hc1[1]*_t13*_t14*_t20*_t29*_t409*_t45*_t62*p->cam_omega + 0.216e3*_hc0[1]*_hc1[1]*_t2*_t3*_t34*_t4*_t409*_t50 + 0.432e3*_hc0[1]*_hc4[1]*_t2*_t3*_t4*_t409*_t57 + 0.8e1*_hc0[1]*_hc5[1]*_t2*_t3*_t4*_t409*_t59*_t64 + 1.8983839999999996*_hc0[1]*_hc6[1]*_t2*_t3*_t4*_t409*_t49*_t50 + 0.12e2*_hc0[2]*_hc1[1]*_hc5[0]*_t117*_t131*_t14*_t20*_t405*_t64 + 1.8983839999999994*_hc0[2]*_hc1[1]*_hc6[0]*_t131*_t14*_t20*_t405*_t49*_t59 + 0.216e3*_hc0[2]*_hc3[1]*_t131*_t14*_t20*_t405*_t55 + 0.486e3*_hc1[1]*_hc4[0]*_t131*_t14*_t141*_t152*_t20*_t215*_t232*_t27*_t405 + 0.24e2*_hc1[1]*_hc5[1]*_t117*_t131*_t14*_t20*_t232*_t405*_t64 + 0.20e2*_hc1[1]*_hc5[1]*_t2*_t203*_t232*_t29*_t3*_t4*_t405*_t45*_t59*p->cam_omega + 3.7967679999999988*_hc1[1]*_hc6[1]*_t131*_t14*_t20*_t232*_t405*_t49*_t59 + 2.8475759999999988*_hc1[1]*_hc6[1]*_t188*_t198*_t232*_t29*_t405*_t43*_t45*_t50*p->cam_omega + 0.12e2*_hc1[2]*_hc5[0]*_t117*_t131*_t14*_t20*_t232*_t405*_t64 + 1.8983839999999994*_hc1[2]*_hc6[0]*_t131*_t14*_t20*_t232*_t405*_t49*_t59 + 0.486e3*_hc3[0]*_hc3[1]*_t110*_t131*_t14*_t20*_t212*_t232*_t304*_t405 + 0.162e3*_hc3[0]*_t146*_t2*_t20*_t4*(-_t139*_t443 + _t139*_t445 - _t183*_t442 + _t211*_t421 - _t211*_t426 + _t334*_t446 - _t422 - _t424 + _t427 + _t428) + 0.216e3*_hc3[2]*_t131*_t14*_t20*_t232*_t405*_t55 + 0.648e3*_hc4[1]*_t131*_t14*_t152*_t20*_t215*_t232*_t405 - 0.9491919999999997*_hc6[2]*_t417*_t80 - 0.432e3*_t100*_t409*_t55*_t6 + 3.8291039999999996*_t13*_t198*_t232*_t238*_t29*_t405*_t43*_t61*p->cam_omega + 0.216e3*_t131*_t14*_t20*_t232*_t238*_t34*_t405*_t59 - 0.162e3*_t137*_t153*(-_t149*_t443 + _t149*_t445 - _t184*_t442 + _t214*_t421 - _t214*_t426 + _t339*_t446 + _t429) - _t157*_t406*_t410 - _t157*_t408*_t410 - _t184*_t215*_t306*_t420 - 5.6951519999999975*_t188*_t195*_t355*_t412 - 0.9491919999999997*_t190*_t246*_t413*_t50 - _t197*(-_hc1[1]*_t288*_t3*_t405*_t441 + _t171*_t321*_t327*_t411 + 0.12e2*_t200*_t415 - _t201*_t408*_t441 - _t272*_t436 - _t398*_t438 - _t406*_t439 - _t408*_t439 + 0.36e2*_t431 + 0.27e2*_t432 + _t434*_t440 + _t437*_t440) + 5.1054719999999998*_t198*_t232*_t238*_t29*_t405*_t43*_t45*_t50*p->cam_omega - 0.24e2*_t206*_t416 - _t210*_t213*_t420 - 0.648e3*_t212*_t377*_t417 - _t250*_t418 - 5.6951519999999984*_t251*_t417 - _t255*_t418 - 0.48e2*_t269*_t417 - _t275*_t419 - _t30*_t340*(_t422 + _t424 - _t427 - _t428 + _t429) - _t370*_t395*_t411*_t6 - _t374*_t419 - 0.7118939999999998*_t394*(0.4e1*_t3*_t436 + _t393*_t438 + _t406*_t430 + _t408*_t430 - 0.12e2*_t431 - 0.9e1*_t432 - _t434*_t435 - _t435*_t437) - _t406*_t407 - _t407*_t408 - 3.7967679999999993*_t416*_t84));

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
  gga_x_hjs_params *params;

  assert(p->params != NULL);
  params = (gga_x_hjs_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2));
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  double _hc1[10];
  hjs_fx(p, _t4, _hc0[0], sqrt(gaa)/(na * POW_1_3(na)), _hc1);
  double _hc2[6];
  lda_x_spin(p, _t4, _hc0[0], _hc2);
  double _hc3[3];
  z_thr(p, -_t3, _hc3);
  double _hc4[10];
  hjs_fx(p, _t4, _hc3[0], sqrt(gbb)/(nb * POW_1_3(nb)), _hc4);
  double _hc5[6];
  lda_x_spin(p, _t4, _hc3[0], _hc5);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc4[0]*_hc5[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_hjs_params *params;

  assert(p->params != NULL);
  params = (gga_x_hjs_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*_t5/POW_1_3(_t2);
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = sqrt(gbb);
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t12 = -_t1 - p->dens_threshold <= 0;
  const double _t14 = _t5/(_t2 * POW_1_3(_t2));
  const double _t16 = 0.6e1*_t3;
  const double _t17 = _t16*(_t4 - 0.1e1);
  const double _t23 = _t16*(_t4 + 0.1e1);
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  double _hc1[10];
  hjs_fx(p, _t6, _hc0[0], _t7*_t8, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t6, _hc0[0], _hc2);
  double _hc3[3];
  z_thr(p, -_t4, _hc3);
  double _hc4[10];
  hjs_fx(p, _t6, _hc3[0], _t10*_t9, _hc4);
  double _hc5[6];
  lda_x_spin(p, _t6, _hc3[0], _hc5);
  const double _t13 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t12, 0, _hc4[0]*_hc5[0]);
  const double _t15 = -_hc5[3]*_t14;
  const double _t18 = _hc3[1]*_t17;
  const double _t19 = _hc4[6]*_t14;
  const double _t20 = _hc2[3]*_t14;
  const double _t21 = _hc0[1]*_t17;
  const double _t22 = _hc1[6]*_t14;
  const double _t24 = _hc0[1]*_t23;
  const double _t25 = _hc3[1]*_t23;

  const double zk = _t13;
  const double dF_dna = _t13 + _t2*(my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_hc1[0]*(_hc2[1]*_t21 + _t20) - 0.1e1 / 0.6e1*_hc2[0]*(0.8e1*_hc1[1]*_t7/(na * na * POW_1_3(na)) + _hc1[3]*_t21 + _t22)) + my_piecewise3(_t12, 0, (0.1e1 / 0.6e1)*_hc4[0]*(_hc5[1]*_t18 + _t15) + (0.1e1 / 0.6e1)*_hc5[0]*(_hc4[3]*_t18 - _t19)));
  const double dF_dnb = _t13 + _t2*(my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_hc1[0]*(_hc2[1]*_t24 + _t20) - 0.1e1 / 0.6e1*_hc2[0]*(_hc1[3]*_t24 + _t22)) + my_piecewise3(_t12, 0, (0.1e1 / 0.6e1)*_hc4[0]*(_hc5[1]*_t25 + _t15) - 0.1e1 / 0.6e1*_hc5[0]*(0.8e1*_hc4[1]*_t9/(nb * nb * POW_1_3(nb)) - _hc4[3]*_t25 + _t19)));
  const double dF_dgaa = _t2*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc1[1]*_hc2[0]*_t8/_t7);
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t12, 0, (0.1e1 / 0.2e1)*_hc4[1]*_hc5[0]*_t10/_t9);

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
  gga_x_hjs_params *params;

  assert(p->params != NULL);
  params = (gga_x_hjs_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t7 = (0.1e1 / 0.2e1)*_t6/POW_1_3(_t3);
  const double _t8 = sqrt(gaa);
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = sqrt(gbb);
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t12 = -p->dens_threshold + na <= 0;
  const double _t13 = -_t1 - p->dens_threshold <= 0;
  const double _t15 = _t6/(_t3 * POW_1_3(_t3));
  const double _t17 = 0.6e1*_t4;
  const double _t19 = _t5 - 0.1e1;
  const double _t30 = 0.8e1/(na * na * POW_1_3(na));
  const double _t31 = _t30*_t8;
  const double _t37 = _t5 + 0.1e1;
  const double _t45 = 0.8e1/(nb * nb * POW_1_3(nb));
  const double _t46 = _t10*_t45;
  const double _t50 = (0.1e1 / (_t8));
  const double _t54 = (0.1e1 / (_t10));
  const double _t58 = 0.8e1*_t6/(_t3 * _t3 * POW_1_3(_t3));
  const double _t60 = (0.1e1 / (_t3 * _t3));
  const double _t61 = 0.72e2*_t60;
  const double _t63 = 0.36e2*(_t19 * _t19);
  const double _t87 = 0.72e2*_t2/(_t3 * _t3 * _t3);
  const double _t90 = 0.36e2*_t37;
  const double _t93 = _t19*_t90;
  const double _t102 = 0.36e2*(_t37 * _t37);
  const double _t108 = (0.1e1 / 0.12e2)*_t9;
  const double _t109 = (0.1e1 / 0.12e2)*_t11;
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  double _hc1[10];
  hjs_fx(p, _t7, _hc0[0], _t8*_t9, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t7, _hc0[0], _hc2);
  double _hc3[3];
  z_thr(p, -_t5, _hc3);
  double _hc4[10];
  hjs_fx(p, _t7, _hc3[0], _t10*_t11, _hc4);
  double _hc5[6];
  lda_x_spin(p, _t7, _hc3[0], _hc5);
  const double _t14 = my_piecewise3(_t12, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t13, 0, _hc4[0]*_hc5[0]);
  const double _t16 = -_hc5[3]*_t15;
  const double _t18 = _hc3[1]*_t17;
  const double _t20 = _hc5[1]*_t19;
  const double _t21 = _t16 + _t18*_t20;
  const double _t22 = _hc4[6]*_t15;
  const double _t23 = _hc4[3]*_t18;
  const double _t24 = _t19*_t23 - _t22;
  const double _t25 = my_piecewise3(_t13, 0, (0.1e1 / 0.6e1)*_hc4[0]*_t21 + (0.1e1 / 0.6e1)*_hc5[0]*_t24);
  const double _t26 = _hc2[3]*_t15;
  const double _t27 = _hc0[1]*_t19;
  const double _t28 = _hc2[1]*_t27;
  const double _t29 = _t17*_t28 + _t26;
  const double _t32 = _hc1[6]*_t15;
  const double _t33 = _hc1[3]*_t17;
  const double _t34 = _hc1[1]*_t31 + _t27*_t33 + _t32;
  const double _t35 = my_piecewise3(_t12, 0, -0.1e1 / 0.6e1*_hc1[0]*_t29 - 0.1e1 / 0.6e1*_hc2[0]*_t34);
  const double _t36 = _t25 + _t35;
  const double _t38 = _hc0[1]*_t37;
  const double _t39 = _t17*_t38;
  const double _t40 = _hc2[1]*_t39 + _t26;
  const double _t41 = _t32 + _t33*_t38;
  const double _t42 = my_piecewise3(_t12, 0, -0.1e1 / 0.6e1*_hc1[0]*_t40 - 0.1e1 / 0.6e1*_hc2[0]*_t41);
  const double _t43 = _t18*_t37;
  const double _t44 = _hc5[1]*_t43 + _t16;
  const double _t47 = _hc4[1]*_t46 + _t22 - _t23*_t37;
  const double _t48 = my_piecewise3(_t13, 0, (0.1e1 / 0.6e1)*_hc4[0]*_t44 - 0.1e1 / 0.6e1*_hc5[0]*_t47);
  const double _t49 = _t42 + _t48;
  const double _t51 = _hc1[1]*_t50;
  const double _t52 = _hc2[0]*_t9;
  const double _t53 = my_piecewise3(_t12, 0, (0.1e1 / 0.2e1)*_t51*_t52);
  const double _t55 = _hc4[1]*_t54;
  const double _t56 = _hc5[0]*_t11;
  const double _t57 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t55*_t56);
  const double _t59 = _hc5[3]*_t58;
  const double _t62 = _hc3[1]*_t61;
  const double _t64 = _hc3[2]*_t60;
  const double _t65 = _t63*_t64;
  const double _t66 = -_hc5[5]*_t15;
  const double _t67 = _t18*_t19;
  const double _t68 = -_hc5[4]*_t15;
  const double _t69 = _hc4[6]*_t58;
  const double _t70 = _hc4[3]*_t62;
  const double _t71 = _hc4[9]*_t15;
  const double _t72 = _hc4[8]*_t15;
  const double _t73 = _hc2[3]*_t58;
  const double _t74 = _hc2[1]*_t60;
  const double _t75 = _hc0[2]*_t63;
  const double _t76 = _hc2[5]*_t15;
  const double _t77 = _t17*_t27;
  const double _t78 = _hc2[4]*_t15;
  const double _t79 = _hc1[6]*_t58;
  const double _t80 = _hc1[3]*_t61;
  const double _t81 = _hc1[3]*_t60;
  const double _t82 = _hc1[2]*_t30;
  const double _t83 = _hc1[7]*_t15;
  const double _t84 = _hc1[4]*_t77;
  const double _t85 = _hc1[9]*_t15;
  const double _t86 = _hc1[8]*_t15;
  const double _t88 = _hc3[1]*_t87;
  const double _t89 = _hc5[2]*_t43 + _t68;
  const double _t91 = -_t15*(_hc5[4]*_t43 + _t66) + _t59;
  const double _t92 = _hc4[4]*_t46 - _hc4[5]*_t43 + _t72;
  const double _t94 = _t15*(_hc4[7]*_t46 - _hc4[8]*_t43 + _t71) + _t69;
  const double _t95 = _hc2[2]*_t39 + _t78;
  const double _t96 = _hc0[1]*_t87;
  const double _t97 = _hc0[2]*_t93;
  const double _t98 = _t15*(_hc2[4]*_t39 + _t76) + _t73;
  const double _t99 = _hc1[4]*_t39 + _t83;
  const double _t100 = _hc1[5]*_t39 + _t86;
  const double _t101 = _t15*(_hc1[8]*_t39 + _t85) + _t79;
  const double _t103 = _hc0[2]*_t102;
  const double _t104 = _t102*_t64;
  const double _t105 = _hc4[2]*_t45;
  const double _t106 = _hc4[7]*_t15;
  const double _t107 = _hc4[4]*_t43;

  const double zk = _t14;
  const double dF_dna = _t14 + _t3*_t36;
  const double dF_dnb = _t14 + _t3*_t49;
  const double dF_dgaa = _t3*_t53;
  const double dF_dgab = 0;
  const double dF_dgbb = _t3*_t57;
  const double d2F_dna2 = 0.2e1*_t25 + _t3*(my_piecewise3(_t12, 0, (0.1e1 / 0.36e2)*_hc1[0]*(_t15*(_hc2[4]*_t77 + _t76) + _t28*_t61 + _t73 + _t74*_t75 + _t77*(_hc2[2]*_t77 + _t78)) + (0.1e1 / 0.36e2)*_hc2[0]*(0.112e3*_hc1[1]*_t8/(na * na * na * POW_1_3(na)) + _t15*(_hc1[7]*_t31 + _hc1[8]*_t77 + _t85) + _t27*_t80 + _t31*(_t8*_t82 + _t83 + _t84) + _t75*_t81 + _t77*(_hc1[4]*_t31 + _hc1[5]*_t77 + _t86) + _t79) + (0.1e1 / 0.18e2)*_t29*_t34) + my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_hc4[0]*(_hc5[1]*_t65 - _t15*(_hc5[4]*_t67 + _t66) - _t20*_t62 + _t59 + _t67*(_hc5[2]*_t67 + _t68)) + (0.1e1 / 0.36e2)*_hc5[0]*(_hc4[3]*_t65 - _t15*(_hc4[8]*_t67 - _t71) - _t19*_t70 + _t67*(_hc4[5]*_t67 - _t72) + _t69) + (0.1e1 / 0.18e2)*_t21*_t24)) + 0.2e1*_t35;
  const double d2F_dna_dnb = _t3*(my_piecewise3(_t12, 0, (0.1e1 / 0.36e2)*_hc1[0]*(_hc2[1]*_t96 + _t74*_t97 + _t77*_t95 + _t98) + (0.1e1 / 0.36e2)*_hc2[0]*(_hc1[3]*_t96 + _t100*_t77 + _t101 + _t31*_t99 + _t81*_t97) + (0.1e1 / 0.36e2)*_t29*_t41 + (0.1e1 / 0.36e2)*_t34*_t40) + my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_hc4[0]*(-_hc5[1]*_t88 + _t20*_t64*_t90 + _t67*_t89 + _t91) + (0.1e1 / 0.36e2)*_hc5[0]*(_hc4[3]*_t64*_t93 - _hc4[3]*_t88 - _t67*_t92 + _t94) - 0.1e1 / 0.36e2*_t21*_t47 + (0.1e1 / 0.36e2)*_t24*_t44)) + _t36 + _t49;
  const double d2F_dnb2 = _t3*(my_piecewise3(_t12, 0, (0.1e1 / 0.36e2)*_hc1[0]*(_t103*_t74 + 0.72e2*_t38*_t74 + _t39*_t95 + _t98) + (0.1e1 / 0.36e2)*_hc2[0]*(_t100*_t39 + _t101 + _t103*_t81 + _t38*_t80) + (0.1e1 / 0.18e2)*_t40*_t41) + my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_hc4[0]*(_hc5[1]*_t104 - _hc5[1]*_t37*_t62 + _t43*_t89 + _t91) + (0.1e1 / 0.36e2)*_hc5[0]*(0.112e3*_hc4[1]*_t10/(nb * nb * nb * POW_1_3(nb)) + _hc4[3]*_t104 - _t37*_t70 - _t43*_t92 + _t46*(_t10*_t105 + _t106 - _t107) + _t94) - 0.1e1 / 0.18e2*_t44*_t47)) + 0.2e1*_t42 + 0.2e1*_t48;
  const double d2F_dna_dgaa = _t3*my_piecewise3(_t12, 0, -_t108*(_hc2[0]*(_t50*_t83 + _t50*_t84 + 0.8e1*_t51/na + _t82) + _t29*_t51)) + _t53;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t3*my_piecewise3(_t13, 0, _t109*_t54*(_hc4[1]*_t21 + _hc5[0]*(_hc4[4]*_t67 - _t106))) + _t57;
  const double d2F_dnb_dgaa = _t3*my_piecewise3(_t12, 0, -_t108*_t50*(_hc1[1]*_t40 + _hc2[0]*_t99)) + _t53;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t3*my_piecewise3(_t13, 0, _t109*(-_hc5[0]*(_t105 + _t106*_t54 - _t107*_t54 + 0.8e1*_t55/nb) + _t44*_t55)) + _t57;
  const double d2F_dgaa2 = _t3*my_piecewise3(_t12, 0, (0.1e1 / 0.4e1)*_t52*(-_hc1[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc1[2]*_t9/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t3*my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t56*(-_hc4[1]/pow(gbb, 0.3e1 / 0.2e1) + _hc4[2]*_t11/gbb));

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
