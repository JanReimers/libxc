/*
  Generated from python/gga_exc/gga_x_hjs_b88_v2.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_hjs_b88_v2
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  out[1] = df_dz;
#endif
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3/rs;

  const double f = -_hc0[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t4;
  out[1] = df_dz;
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs);
  out[2] = df_drs;
#endif
}

static inline void gga_s(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*x;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1;
  out[1] = df_dx;
#endif
}

static inline void hjs_fH(const xc_func_type *p, double s, double *out) {
  const gga_x_hjs_params *params = (const gga_x_hjs_params *)(p->params);

  const double _t1 = (s * s);
  const double _t2 = (s * s * s);
  const double _t3 = (s * s * s * s);
  const double _t4 = pow(s, 0.5e1);
  const double _t5 = pow(s, 0.6e1);
  const double _t6 = pow(s, 0.7e1);
  const double _t7 = pow(s, 0.8e1);
  const double _t8 = (0.1e1 / ((_t1*params->b[1] + _t2*params->b[2] + _t3*params->b[3] + _t4*params->b[4] + _t5*params->b[5] + _t6*params->b[6] + _t7*params->b[7] + params->b[0]*s + params->b[8]*pow(s, 0.9e1) + 0.1e1)));
  const double _t9 = params->a[1]*s;
  const double _t10 = _t1*params->a[2];
  const double _t11 = _t2*params->a[3];
  const double _t12 = _t3*params->a[4];
  const double _t13 = _t4*params->a[5];
  const double _t14 = _t8*(_t10 + _t11 + _t12 + _t13 + _t9 + params->a[0]);

  const double f = _t1*_t14;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t8*s*(0.4e1*_t10 + 0.5e1*_t11 + 0.6e1*_t12 + 0.7e1*_t13 - _t14*s*(0.3e1*_t1*params->b[2] + 0.4e1*_t2*params->b[3] + 0.5e1*_t3*params->b[4] + 0.6e1*_t4*params->b[5] + 0.7e1*_t5*params->b[6] + 0.8e1*_t6*params->b[7] + 0.9e1*_t7*params->b[8] + params->b[0] + 0.2e1*params->b[1]*s) + 0.3e1*_t9 + 0.2e1*params->a[0]);
  out[1] = df_ds;
#endif
}

static inline void hjs_zeta(const xc_func_type *p, double s, double *out) {

  double _hc0[2];
  hjs_fH(p, s, _hc0);
  const double _t1 = _hc0[0]*(s * s);
  const double _t2 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t3 = _t1 > _t2;

  const double f = my_piecewise3(_t3, _t1, _t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = my_piecewise3(_t3, s*(0.2e1*_hc0[0] + _hc0[1]*s), 0);
  out[1] = df_ds;
#endif
}

static inline void hjs_eta(const xc_func_type *p, double s, double *out) {

  double _hc0[2];
  hjs_zeta(p, s, _hc0);
  const double _t1 = _hc0[0] + 0.75721099999999997;
  const double _t2 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t3 = _t1 > _t2;

  const double f = my_piecewise3(_t3, _t1, _t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = my_piecewise3(_t3, _hc0[1], 0);
  out[1] = df_ds;
#endif
}

static inline void hjs_lambda(const xc_func_type *p, double s, double *out) {

  double _hc0[2];
  hjs_zeta(p, s, _hc0);

  const double f = _hc0[0] + 0.60965000000000003;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1];
  out[1] = df_ds;
#endif
}

static inline void hjs_chi(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[2];
  hjs_lambda(p, s, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = my_piecewise3(_t2, POW_1_3(p->zeta_threshold), POW_1_3(_t1));
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = _t4*((p->cam_omega) * (p->cam_omega))*(rs * rs);
  const double _t6 = _hc0[0] + (0.2e1 / 0.9e1)*POW_1_3(0.18e2)*_t5/(M_CBRTPI * M_CBRTPI);
  const double _t7 = pow(_t6, -0.1e1 / 0.2e1);
  const double _t8 = p->cam_omega/_t3;
  const double _t9 = _t7*_t8;
  const double _t10 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t11 = _t10*rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = -0.3e1*_t10 + 0.4e1*_t5/(M_PI*_t6);
#endif

  const double f = (0.1e1 / 0.3e1)*_t11*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -0.1e1 / 0.6e1*_hc0[1]*_t11*_t8/pow(_t6, 0.3e1 / 0.2e1);
  out[1] = df_ds;
  const double df_dz = (0.1e1 / 0.9e1)*_t12*_t4*_t7*p->cam_omega*rs*my_piecewise3(_t2, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  out[2] = df_dz;
  const double df_drs = -0.1e1 / 0.9e1*_t12*_t9;
  out[3] = df_drs;
#endif
}

static inline void hjs_one_minus_chi(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[2];
  hjs_lambda(p, s, _hc0);
  const double _t1 = POW_1_3(0.12e2);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = my_piecewise3(_t4, POW_1_3(p->zeta_threshold), POW_1_3(_t3));
  const double _t6 = _t2*p->cam_omega/_t5;
  const double _t7 = _t6*rs;
  const double _t8 = _t1*_t7;
  const double _t9 = POW_1_3(0.18e2);
  const double _t10 = (0.1e1 / (_t5 * _t5));
  const double _t11 = _t10*_t9*((p->cam_omega) * (p->cam_omega))*(rs * rs)/(M_CBRTPI * M_CBRTPI);
  const double _t12 = _hc0[0] + (0.2e1 / 0.9e1)*_t11;
  const double _t13 = sqrt(_t12);
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _hc0[0]*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / ((0.3e1*_t13 + _t8)));
  const double _t17 = 0.3e1*_t16;
  const double _t18 = 0.2e1*_t7*_t9;
  const double _t19 = (0.1e1 / 0.3e1)*_t15*_t16*(_t17*(0.3e1*_t1 + _t14*_t18) + _t18/_t12);
#endif

  const double f = _t15/(_t13 + (0.1e1 / 0.3e1)*_t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1]*_t17*(-0.27e2 / 0.2e1*_hc0[0]*_t16/(0.9e1*_hc0[0] + 0.2e1*_t11) - 0.1e1 / 0.2e1*_hc0[0]/pow(_t12, 0.3e1 / 0.2e1) + _t14);
  out[1] = df_ds;
  const double df_dz = _t10*_t19*_t2*p->cam_omega*rs*my_piecewise3(_t4, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t3) * POW_1_3(_t3)));
  out[2] = df_dz;
  const double df_drs = -_t19*_t6;
  out[3] = df_drs;
#endif
}

static inline void hjs_fF(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[2];
  hjs_zeta(p, s, _hc0);
  const double _t1 = (s * s);
  const double _t2 = 0.80088075000000003*_t1 + 3.2035230000000001;
  const double _t3 = (0.1e1 / (_t2));

  const double f = 4.2141105276909201*_hc0[0] + _t1*_t3 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 4.2141105276909201*_hc0[1] + 0.2e1*_t3*s - 1.6017615000000001*(s * s * s)/(_t2 * _t2);
  out[1] = df_ds;
  const double df_dz = 0;
  out[2] = df_dz;
  const double df_drs = 0;
  out[3] = df_drs;
#endif
}

static inline void hjs_fG(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[2];
  hjs_lambda(p, s, _hc0);
  double _hc1[2];
  hjs_eta(p, s, _hc1);
  double _hc2[2];
  hjs_zeta(p, s, _hc2);
  double _hc3[4];
  hjs_fF(p, 0, 0, s, _hc3);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = pow(_hc0[0], 0.7e1 / 0.2e1);
  const double _t3 = sqrt(_hc1[0]);
  const double _t4 = sqrt(_hc2[0]);
  const double _t5 = (0.1e1 / ((_t3 + _t4)));
  const double _t6 = _t5*(_hc1[0] - _hc2[0]);
  const double _t7 = -0.3e1*_t6 + sqrt(M_PI);

  const double f = -0.90865320000000005*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + 0.047459600000000005*_hc0[0]*_hc3[0] + 0.028363733333333332*_t1 - 0.4e1 / 0.5e1*_t2*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -0.14e2 / 0.5e1*pow(_hc0[0], 0.5e1 / 0.2e1)*_hc0[1]*_t7 + 0.056727466666666664*_hc0[0]*_hc0[1] + 0.047459600000000005*_hc0[0]*_hc3[1] + 0.047459600000000005*_hc0[1]*_hc3[0] - 2.7259595999999999*_hc0[1]*_t1 - 0.6e1 / 0.5e1*_t2*_t5*(-0.2e1*_hc1[1] + 0.2e1*_hc2[1] + _t6*(_hc1[1]/_t3 + _hc2[1]/_t4));
  out[1] = df_ds;
  const double df_dz = 0;
  out[2] = df_dz;
  const double df_drs = 0;
  out[3] = df_drs;
#endif
}

static inline void hjs_f1(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[2];
  hjs_eta(p, s, _hc0);
  double _hc1[2];
  hjs_lambda(p, s, _hc1);
  double _hc2[2];
  hjs_zeta(p, s, _hc2);
  double _hc3[4];
  hjs_one_minus_chi(p, rs, z, s, _hc3);
  double _hc4[4];
  hjs_chi(p, rs, z, s, _hc4);
  double _hc5[4];
  hjs_fG(p, rs, z, s, _hc5);
  double _hc6[4];
  hjs_fF(p, 0, 0, s, _hc6);
  const double _t1 = (0.1e1 / ((_hc1[0])));
  const double _t2 = _hc4[0] + 0.2e1;
  const double _t3 = _hc6[0]*_t2;
  const double _t4 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t5 = ((_hc3[0]) * (_hc3[0]));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t8 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t9 = 0.3e1*((_hc4[0]) * (_hc4[0])) + 0.9e1*_hc4[0] + 0.8e1;
  const double _t10 = _t7*_t8*_t9;
  const double _t11 = (0.1e1 / 0.9e1)*_t10;
  const double _t12 = POW_1_3(0.18e2);
  const double _t13 = (rs * rs);
  const double _t14 = z + 0.1e1;
  const double _t15 = _t14 <= p->zeta_threshold;
  const double _t16 = my_piecewise3(_t15, POW_1_3(p->zeta_threshold), POW_1_3(_t14));
  const double _t17 = (0.1e1 / (_t16 * _t16));
  const double _t18 = (0.2e1 / 0.9e1)*_t12*_t13*_t17*((p->cam_omega) * (p->cam_omega))/(M_CBRTPI * M_CBRTPI);
  const double _t19 = sqrt(_hc0[0] + _t18);
  const double _t20 = sqrt(_hc2[0] + _t18);
  const double _t21 = _t19 + _t20;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = -_hc2[0];
  const double _t24 = _hc0[0] + _t23;
  const double _t25 = _t22*_t24;
  const double _t26 = POW_1_3(0.12e2);
  const double _t27 = (0.1e1 / (M_CBRTPI));
  const double _t28 = (0.1e1 / (_t16));
  const double _t29 = _t27*_t28*p->cam_omega;
  const double _t30 = _t29*rs;
  const double _t31 = _t26*_t30;
  const double _t32 = (0.2e1 / 0.3e1)*_t31;
  const double _t33 = sqrt(_hc1[0] + _t18);
  const double _t34 = (0.1e1 / (((0.1e1 / 0.3e1)*_t31 + _t33)));
  const double _t35 = (0.1e1 / ((_t19 + _t33)));
  const double _t36 = _hc0[0] - _hc1[0];
  const double _t37 = _t35*_t36;
  const double _t38 = xc_log1p(_t34*_t37);
  const double _t39 = (0.1e1 / ((_t20 + _t33)));
  const double _t40 = _hc1[0] + _t23;
  const double _t41 = _t39*_t40;
  const double _t42 = xc_log1p(-_t34*_t41);
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = _hc3[0]*_t4;
  const double _t44 = _t5*_t7;
  const double _t45 = (0.1e1 / 0.3e1)*_hc5[0];
  const double _t46 = _t7*_t8*(0.2e1*_hc4[0] + 0.3e1);
  const double _t47 = (0.1e1 / (_t21 * _t21));
  const double _t48 = (0.1e1 / (_t19));
  const double _t49 = _hc0[1]*_t48;
  const double _t50 = (0.1e1 / (_t20));
  const double _t51 = _hc2[1]*_t50;
  const double _t52 = (0.1e1 / ((_t31 + 0.3e1*_t33)));
  const double _t53 = 0.3e1*_t52;
  const double _t54 = (0.1e1 / ((-_t41*_t53 + 0.1e1)));
  const double _t55 = 0.2e1*_hc1[1];
  const double _t56 = (0.1e1 / (_t33));
  const double _t57 = _hc1[1]*_t56;
  const double _t58 = _t53*_t57;
  const double _t59 = _hc0[0]/(_t37*_t53 + 0.1e1);
  const double _t60 = 0.9e1*_hc5[0];
  const double _t61 = _t46*_t60;
  const double _t62 = 0.3e1*_t10;
  const double _t63 = _t44*_t60*_t9;
  const double _t64 = my_piecewise3(_t15, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t14) * POW_1_3(_t14)));
  const double _t65 = 0.24e2*_t24*_t47*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(_t48 + _t50)/M_PI;
  const double _t66 = 0.2e1*_t12*_t30;
  const double _t67 = _t53*(0.3e1*_t26 + _t56*_t66);
  const double _t68 = _t37*_t59*(_t35*_t66*(_t48 + _t56) + _t67);
  const double _t69 = 0.18e2*_t17*_t27*_t52*_t64*p->cam_omega*rs;
  const double _t70 = _hc2[0]*_t41*_t54*(_t39*_t66*(_t50 + _t56) + _t67);
  const double _t71 = 0.18e2*_t29;
  const double _t72 = _t52*_t71;
#endif

  const double f = -0.2e1*_hc0[0]*_t38 + 0.2e1*_hc2[0]*_t42 + 0.047272888888888871*_hc3[0]*_t1 - _hc5[0]*_t11 - _t25*_t32 + 0.026366444444444442*_t3*_t6 + 0.75721099999999997;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -0.2e1*_hc0[1]*_t38 - 0.052732888888888885*_hc1[1]*_t3*_t44 - 0.047272888888888871*_hc1[1]*_t43 + 0.3e1*_hc2[0]*_t39*_t52*_t54*(0.2e1*_hc2[1] + _t40*_t58 + _t41*(_t51 + _t57) - _t55) + 0.2e1*_hc2[1]*_t42 + 0.052732888888888885*_hc3[0]*_hc3[1]*_hc6[0]*_t2*_t4 + 0.047272888888888871*_hc3[1]*_t1 - _hc3[1]*_t44*_t45*_t9 + 0.026366444444444442*_hc4[1]*_hc6[0]*_t4*_t5 - _hc4[1]*_t45*_t46 - _hc5[1]*_t11 + 0.026366444444444442*_hc6[1]*_t2*_t4*_t5 - _t22*_t32*(_hc0[1] - _hc2[1]) + (0.1e1 / 0.3e1)*_t24*_t26*_t27*_t28*_t47*p->cam_omega*rs*(_t49 + _t51) - _t35*_t53*_t59*(0.2e1*_hc0[1] - _t36*_t58 - _t37*(_t49 + _t57) - _t55) + (0.1e1 / 0.3e1)*_hc1[1]*_hc5[0]*_t8*_t9/((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  out[1] = df_ds;
  const double df_dz = 0.052732888888888878*_hc3[0]*_hc3[2]*_hc6[0]*_t2*_t4 + 0.047272888888888885*_hc3[2]*_t1 - 0.1e1 / 0.27e2*_hc3[2]*_t63 + 0.026366444444444439*_hc4[2]*_hc6[0]*_t4*_t5 - 0.1e1 / 0.27e2*_hc4[2]*_t61 - 0.1e1 / 0.27e2*_hc5[2]*_t62 + (0.2e1 / 0.3e1)*_t17*_t22*_t24*_t26*_t27*_t64*p->cam_omega*rs - 0.1e1 / 0.27e2*_t68*_t69 - 0.1e1 / 0.27e2*_t69*_t70 - 0.1e1 / 0.27e2*_t64*_t65*(rs * rs * rs)/(_t16 * _t16 * _t16 * _t16);
  out[2] = df_dz;
  const double df_drs = 0.047272888888888885*_hc3[3]*_t1 + 0.052732888888888878*_hc3[3]*_t3*_t43 - 0.1e1 / 0.27e2*_hc3[3]*_t63 + 0.026366444444444439*_hc4[3]*_hc6[0]*_t6 - 0.1e1 / 0.27e2*_hc4[3]*_t61 - 0.1e1 / 0.27e2*_hc5[3]*_t62 + (0.1e1 / 0.27e2)*_t13*_t65/(_t16 * _t16 * _t16) - 0.1e1 / 0.27e2*_t25*_t26*_t71 + (0.1e1 / 0.27e2)*_t68*_t72 + (0.1e1 / 0.27e2)*_t70*_t72;
  out[3] = df_drs;
#endif
}

static inline void hjs2_fs(const xc_func_type *p, double s, double *out) {

  const double _t1 = xc_expm1(-s);
  const double _t2 = (0.1e1 / ((0.1e1 - 0.1e1/(0.1e1 - exp(0.20e2)))));
  const double _t3 = _t1*_t2;

  const double f = -xc_log1p(_t3);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t2*(_t1 + 0.1e1)/(_t3 + 0.1e1);
  out[1] = df_ds;
#endif
}

static inline void hjs_fx(const xc_func_type *p, double rs, double z, double x, double *out) {

  double _hc0[2];
  gga_s(p, x, _hc0);
  double _hc1[2];
  hjs2_fs(p, _hc0[0], _hc1);
  double _hc2[4];
  hjs_f1(p, rs, z, _hc1[0], _hc2);

  const double f = _hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_hc1[1]*_hc2[1];
  out[1] = df_dx;
  const double df_dz = _hc2[2];
  out[2] = df_dz;
  const double df_drs = _hc2[3];
  out[3] = df_drs;
#endif
}

static inline void hjs_fF_z0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[2];
  hjs_zeta(p, s, _hc0);
  const double _t1 = (s * s);
  const double _t2 = 0.80088075000000003*_t1 + 3.2035230000000001;
  const double _t3 = (0.1e1 / (_t2));

  const double f = 4.2141105276909201*_hc0[0] + _t1*_t3 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 4.2141105276909201*_hc0[1] + 0.2e1*_t3*s - 1.6017615000000001*(s * s * s)/(_t2 * _t2);
  out[1] = df_ds;
  const double df_drs = 0;
  out[2] = df_drs;
#endif
}

static inline void hjs_fG_z0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[2];
  hjs_lambda(p, s, _hc0);
  double _hc1[2];
  hjs_eta(p, s, _hc1);
  double _hc2[2];
  hjs_zeta(p, s, _hc2);
  double _hc3[3];
  hjs_fF_z0(p, 0, s, _hc3);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = pow(_hc0[0], 0.7e1 / 0.2e1);
  const double _t3 = sqrt(_hc1[0]);
  const double _t4 = sqrt(_hc2[0]);
  const double _t5 = (0.1e1 / ((_t3 + _t4)));
  const double _t6 = _t5*(_hc1[0] - _hc2[0]);
  const double _t7 = -0.3e1*_t6 + sqrt(M_PI);

  const double f = -0.90865320000000005*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + 0.047459600000000005*_hc0[0]*_hc3[0] + 0.028363733333333332*_t1 - 0.4e1 / 0.5e1*_t2*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -0.14e2 / 0.5e1*pow(_hc0[0], 0.5e1 / 0.2e1)*_hc0[1]*_t7 + 0.056727466666666664*_hc0[0]*_hc0[1] + 0.047459600000000005*_hc0[0]*_hc3[1] + 0.047459600000000005*_hc0[1]*_hc3[0] - 2.7259595999999999*_hc0[1]*_t1 - 0.6e1 / 0.5e1*_t2*_t5*(-0.2e1*_hc1[1] + 0.2e1*_hc2[1] + _t6*(_hc1[1]/_t3 + _hc2[1]/_t4));
  out[1] = df_ds;
  const double df_drs = 0;
  out[2] = df_drs;
#endif
}

static inline void lda_x_spin_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (0.3e1 / 0.16e2)*POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);

  const double f = -_t1/rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1/(rs * rs);
  out[1] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_hjs_params *params = (const gga_x_hjs_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[2];
  gga_s(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  hjs2_fs(p, _hc0[0], _hc1);
  double _hc2[2];
  hjs_eta(p, _hc1[0], _hc2);
  double _hc3[2];
  hjs_lambda(p, _hc1[0], _hc3);
  double _hc4[2];
  hjs_zeta(p, _hc1[0], _hc4);
  double _hc5[3];
  hjs_fG_z0(p, 0, _hc1[0], _hc5);
  double _hc6[3];
  hjs_fF_z0(p, 0, _hc1[0], _hc6);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), 0.1e1);
  const double _t3 = M_CBRT3*((p->cam_omega) * (p->cam_omega))/((M_PI * M_CBRTPI)*(_t2 * _t2)*(POW_1_3(na) * POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.3e1)*_t3;
  const double _t5 = _hc3[0] + _t4;
  const double _t6 = sqrt(_t5);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*p->cam_omega/((M_CBRTPI * M_CBRTPI)*_t2);
  const double _t9 = 0.3e1*_t6 + _t8;
  const double _t10 = sqrt(_hc2[0] + _t4);
  const double _t11 = sqrt(_hc4[0] + _t4);
  const double _t12 = -_hc4[0];
  const double _t13 = (0.1e1 / ((_t6 + (0.1e1 / 0.3e1)*_t8)));
  const double _t14 = (0.1e1 / ((0.3e1*_hc3[0] + _t3)));
  const double _t15 = _t7*_t8;
  double _hc7[2];
  lda_x_spin_z0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t1/M_CBRTPI, _hc7);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc7[0]*(-0.2e1*_hc2[0]*xc_log1p(_t13*(_hc2[0] - _hc3[0])/(_t10 + _t6)) + 0.2e1*_hc4[0]*xc_log1p(-_t13*(_hc3[0] + _t12)/(_t11 + _t6)) - 0.3e1*_hc5[0]*(0.3e1*_t14*_t3 + 0.3e1*_t15 + 0.8e1)/(pow(_t5, 0.3e1 / 0.2e1)*(_t9 * _t9 * _t9)) + 0.23729799999999995*_hc6[0]*_t14*(_t15 + 0.6e1)/(_t9 * _t9) + 0.14181866666666659*_t7/_t9 - 0.2e1 / 0.3e1*_t8*(_hc2[0] + _t12)/(_t10 + _t11) + 0.75721099999999997));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_hjs_params *params = (const gga_x_hjs_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = M_CBRT2;
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = POW_1_3(0.6e1);
  const double _t7 = _t6/M_CBRTPI;
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t9 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t10 = M_CBRT3;
  const double _t11 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), 0.1e1);
  const double _t12 = _t10*((p->cam_omega) * (p->cam_omega))/((M_PI * M_CBRTPI)*(_t11 * _t11));
  const double _t13 = _t12*_t9;
  const double _t14 = (0.1e1 / 0.3e1)*_t13;
  const double _t18 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t19 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t20 = (0.1e1 / (_t11));
  const double _t21 = _t19*_t20*p->cam_omega;
  const double _t22 = _t18*_t21;
  const double _t23 = _t22*_t5;
  const double _t61 = 0.3e1*_t2;
  const double _t71 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t74 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t86 = (0.1e1 / (na * na));
  const double _t101 = 0.6e1*_t21;
  const double _t103 = (0.1e1 / (na));
  const double _t109 = _t3*_t71;
  const double _t114 = (0.3e1 / 0.2e1)*_t4;
  double _hc0[2];
  gga_s(p, _t1*_t4, _hc0);
  double _hc1[2];
  hjs2_fs(p, _hc0[0], _hc1);
  double _hc2[2];
  hjs_eta(p, _hc1[0], _hc2);
  double _hc3[2];
  hjs_lambda(p, _hc1[0], _hc3);
  double _hc4[2];
  hjs_zeta(p, _hc1[0], _hc4);
  double _hc5[3];
  hjs_fG_z0(p, 0, _hc1[0], _hc5);
  double _hc6[3];
  hjs_fF_z0(p, 0, _hc1[0], _hc6);
  double _hc7[2];
  lda_x_spin_z0(p, (0.1e1 / 0.2e1)*_t5*_t7, _hc7);
  double _hc8[2];
  gga_s(p, 0, _hc8);
  const double _t15 = _hc3[0] + _t14;
  const double _t16 = sqrt(_t15);
  const double _t17 = (0.1e1 / (_t16));
  const double _t24 = 0.3e1*_t16 + _t23;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = _t17*_t25;
  const double _t27 = sqrt(_hc2[0] + _t14);
  const double _t28 = sqrt(_hc4[0] + _t14);
  const double _t29 = _t27 + _t28;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = -_hc4[0];
  const double _t32 = _hc2[0] + _t31;
  const double _t33 = _t30*_t32;
  const double _t34 = _t23*_t33;
  const double _t35 = (0.1e1 / ((_t16 + (0.1e1 / 0.3e1)*_t23)));
  const double _t36 = (0.1e1 / ((_t16 + _t27)));
  const double _t37 = _hc2[0] - _hc3[0];
  const double _t38 = _t36*_t37;
  const double _t39 = xc_log1p(_t35*_t38);
  const double _t40 = _hc2[0]*_t39;
  const double _t41 = (0.1e1 / ((_t16 + _t28)));
  const double _t42 = _hc3[0] + _t31;
  const double _t43 = _t41*_t42;
  const double _t44 = xc_log1p(-_t35*_t43);
  const double _t45 = _hc4[0]*_t44;
  const double _t46 = 0.3e1*_hc3[0] + _t13;
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = (0.1e1 / (_t24 * _t24));
  const double _t49 = _t47*_t48;
  const double _t50 = _t17*_t23;
  const double _t51 = _t50 + 0.6e1;
  const double _t52 = _hc6[0]*_t51;
  const double _t53 = _t49*_t52;
  const double _t54 = 0.3e1*_t13*_t47 + 0.3e1*_t50 + 0.8e1;
  const double _t55 = _hc5[0]*_t54;
  const double _t56 = pow(_t15, -0.3e1 / 0.2e1);
  const double _t57 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t58 = _t56*_t57;
  const double _t59 = _t55*_t58;
  const double _t60 = my_piecewise3(_t8, 0, _hc7[0]*(0.14181866666666659*_t26 - 0.2e1 / 0.3e1*_t34 - 0.2e1*_t40 + 0.2e1*_t45 + 0.23729799999999995*_t53 - 0.3e1*_t59 + 0.75721099999999997));
  const double _t62 = _hc1[1]*_hc8[1];
  const double _t63 = _t1*_t62;
  const double _t64 = _t3*_t63;
  const double _t65 = -_hc4[1];
  const double _t66 = _t22*_t30*(_hc2[1] + _t65);
  const double _t67 = _hc3[1]*_t3;
  const double _t68 = _t63*_t9;
  const double _t69 = _t67*_t68;
  const double _t70 = 0.3e1*_t25;
  const double _t72 = _t56*_t71;
  const double _t73 = _hc2[1]*_t39;
  const double _t75 = _t64*_t74;
  const double _t76 = 0.72e2*_t75;
  const double _t77 = _hc4[1]*_t44;
  const double _t78 = _hc6[1]*_t49*_t51;
  const double _t79 = _t12 + 0.6e1*_t69;
  const double _t80 = _t17*_t79;
  const double _t81 = _t5*_t80;
  const double _t82 = _t71*_t79;
  const double _t83 = 4.2713639999999993*_t52;
  const double _t84 = (0.1e1 / (_t46 * _t46));
  const double _t85 = _t48*_t84;
  const double _t87 = _hc6[0]*_t22*_t48;
  const double _t88 = _hc5[1]*_t54*_t58;
  const double _t89 = (0.1e1 / (_t27));
  const double _t90 = 0.6e1*_t3*_t68;
  const double _t91 = _t89*(_hc2[1]*_t90 + _t12);
  const double _t92 = (0.1e1 / (_t28));
  const double _t93 = _t92*(_hc4[1]*_t90 + _t12);
  const double _t94 = _t22*_t32/(_t29 * _t29);
  const double _t95 = _t22 + _t81;
  const double _t96 = _t2*_t95;
  const double _t97 = 0.27e2*_t57;
  const double _t98 = pow(_t15, -0.5e1 / 0.2e1);
  const double _t99 = _t55*_t98;
  const double _t100 = _t55/(_t24 * _t24 * _t24 * _t24);
  const double _t102 = _hc5[0]*_t21;
  const double _t104 = _t70*_t95;
  const double _t105 = 0.18e2*_t2*_t25;
  const double _t106 = _hc2[0]*_t36/(_t38*_t70 + 0.1e1);
  const double _t107 = _t43*_t70 - 0.1e1;
  const double _t108 = _hc4[0]*_t41;
  const double _t110 = _hc3[1]*_t4;
  const double _t111 = _t110*_t52;
  const double _t112 = _hc2[1]*_t89;
  const double _t113 = _hc4[1]*_t92;
  const double _t115 = 0.2e1*_hc3[1];
  const double _t116 = _hc3[1]*_t17;
  const double _t117 = _t116*_t70;
  const double _t118 = _t114*_t25;

  const double zk = 0.2e1*_t60;
  const double dF_dna = 0.2e1*_t60 + 0.2e1*na*my_piecewise3(_t8, 0, (0.1e1 / 0.27e2)*_hc7[0]*(-_t10*_t102*_t56*_t97*(-_t10*_t17*_t61 + _t10*_t56*_t79*_t86 - _t101*_t47*_t71 + 0.6e1*_t19*_t20*_t74*_t79*_t84*p->cam_omega) - 0.81e2*_t100*_t56*_t96 + _t105*_t106*(0.12e2*_hc1[1]*_hc8[1]*_t1*_t103*_t3*(_hc2[1] - _hc3[1]) - _t104*_t37 - _t38*_t5*(_t80 + _t91)) - _t105*_t108*(0.12e2*_hc1[1]*_hc8[1]*_t1*_t103*_t3*(_hc3[1] + _t65) - _t104*_t42 - _t43*_t5*(_t80 + _t93))/_t107 + 0.9e1*_t17*_t2*_t48*(0.14181866666666665*_t22 + 0.14181866666666665*_t81) + 0.6e1*_t2*_t22*_t33 + _t47*_t57*_t83*_t96 + 0.23729799999999998*_t56*_t87*(-_t61 + _t79*_t86/_t15) + 0.24e2*_t64*_t66/(na * na * POW_1_3(na) * POW_1_3(na)) + _t70*_t72*(0.14181866666666665*_t12 + 0.85091199999999989*_t69) + _t73*_t76 - 8.5427279999999985*_t75*_t78 + 0.108e3*_t75*_t88 - _t76*_t77 + _t82*_t83*_t85 - _t82*_t97*_t99 - 0.2e1*_t86*_t94*(_t91 + _t93)) - 0.1e1 / 0.54e2*_hc7[1]*_t61*_t7*(0.42545599999999978*_t26 - 0.2e1*_t34 - 0.6e1*_t40 + 0.6e1*_t45 + 0.7118939999999998*_t53 - 0.9e1*_t59 + 2.271633));
  const double dF_dgaa = 0.2e1*na*my_piecewise3(_t8, 0, -_hc7[0]*_t62*(-0.9e1 / 0.4e1*_hc3[1]*_t102*_t58*(_t101*_t6*_t84*_t86 + _t18*_t3*_t72) - 0.243e3 / 0.4e1*_t100*_t110*_t84 + _t106*_t118*(0.2e1*_hc2[1] - _t115 - _t117*_t37 - _t38*(_t112 + _t116)) + (0.1e1 / 0.3e1)*_t109*_t66 - 0.1e1 / 0.6e1*_t109*_t94*(_t112 + _t113) + 0.035454666666666648*_t110*_t25*_t56 + 0.31909199999999988*_t110*_t49 - 0.9e1 / 0.4e1*_t110*_t57*_t99 + 0.11864899999999998*_t111*_t58 + 0.3559469999999999*_t111*_t85 + _t114*_t88 + _t4*_t73 - _t4*_t77 - 0.11864899999999998*_t4*_t78 + 0.019774833333333328*_t67*_t71*_t87*_t98 + _t108*_t118*(0.2e1*_hc4[1] - _t115 + _t117*_t42 + _t43*(_t113 + _t116))/_t107)/_t1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_hjs_params *params = (const gga_x_hjs_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[2];
  gga_s(p, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  hjs2_fs(p, _hc0[0], _hc1);
  double _hc2[2];
  hjs_eta(p, _hc1[0], _hc2);
  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / (POW_1_3(_t3)));
  const double _t7 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t6/M_CBRTPI;
  const double _t8 = 0.1e1 - p->zeta_threshold;
  const double _t9 = POW_1_3(p->zeta_threshold);
  const double _t11 = M_CBRT3*((p->cam_omega) * (p->cam_omega))/((M_PI * M_CBRTPI)*(POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t17 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t6*p->cam_omega/(M_CBRTPI * M_CBRTPI);
  double _hc3[2];
  z_thr(p, _t5, _hc3);
  double _hc4[2];
  z_thr(p, _t5, _hc4);
  double _hc5[2];
  hjs_lambda(p, _hc1[0], _hc5);
  double _hc6[2];
  hjs_zeta(p, _hc1[0], _hc6);
  double _hc7[4];
  hjs_fG(p, 0, 0, _hc1[0], _hc7);
  double _hc8[4];
  hjs_fF(p, 0, 0, _hc1[0], _hc8);
  double _hc9[3];
  lda_x_spin(p, _t7, _hc4[0], _hc9);
  double _hc10[2];
  gga_s(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc10);
  double _hc11[2];
  hjs2_fs(p, _hc10[0], _hc11);
  double _hc12[2];
  hjs_eta(p, _hc11[0], _hc12);
  double _hc13[2];
  z_thr(p, -_t2*_t4, _hc13);
  double _hc14[2];
  z_thr(p, -_t5, _hc14);
  double _hc15[2];
  hjs_lambda(p, _hc11[0], _hc15);
  double _hc16[2];
  hjs_zeta(p, _hc11[0], _hc16);
  double _hc17[4];
  hjs_fG(p, 0, 0, _hc11[0], _hc17);
  double _hc18[4];
  hjs_fF(p, 0, 0, _hc11[0], _hc18);
  double _hc19[3];
  lda_x_spin(p, _t7, _hc14[0], _hc19);
  const double _t10 = my_piecewise3(_hc3[0] + _t8 <= 0, _t9, POW_1_3(_hc4[0] + 0.1e1));
  const double _t12 = _t11/(_t10 * _t10);
  const double _t13 = (0.1e1 / 0.3e1)*_t12;
  const double _t14 = _hc5[0] + _t13;
  const double _t15 = sqrt(_t14);
  const double _t16 = (0.1e1 / (_t15));
  const double _t18 = _t17/_t10;
  const double _t19 = 0.3e1*_t15 + _t18;
  const double _t20 = sqrt(_hc2[0] + _t13);
  const double _t21 = sqrt(_hc6[0] + _t13);
  const double _t22 = -_hc6[0];
  const double _t23 = (0.1e1 / ((_t15 + (0.1e1 / 0.3e1)*_t18)));
  const double _t24 = (0.1e1 / ((0.3e1*_hc5[0] + _t12)));
  const double _t25 = _t16*_t18;
  const double _t26 = my_piecewise3(_hc13[0] + _t8 <= 0, _t9, POW_1_3(_hc14[0] + 0.1e1));
  const double _t27 = _t11/(_t26 * _t26);
  const double _t28 = (0.1e1 / 0.3e1)*_t27;
  const double _t29 = _hc15[0] + _t28;
  const double _t30 = sqrt(_t29);
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _t17/_t26;
  const double _t33 = 0.3e1*_t30 + _t32;
  const double _t34 = sqrt(_hc12[0] + _t28);
  const double _t35 = sqrt(_hc16[0] + _t28);
  const double _t36 = -_hc16[0];
  const double _t37 = (0.1e1 / ((_t30 + (0.1e1 / 0.3e1)*_t32)));
  const double _t38 = (0.1e1 / ((0.3e1*_hc15[0] + _t27)));
  const double _t39 = _t31*_t32;

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc19[0]*(-0.2e1*_hc12[0]*xc_log1p(_t37*(_hc12[0] - _hc15[0])/(_t30 + _t34)) + 0.2e1*_hc16[0]*xc_log1p(-_t37*(_hc15[0] + _t36)/(_t30 + _t35)) - 0.3e1*_hc17[0]*(0.3e1*_t27*_t38 + 0.3e1*_t39 + 0.8e1)/(pow(_t29, 0.3e1 / 0.2e1)*(_t33 * _t33 * _t33)) + 0.23729799999999995*_hc18[0]*_t38*(_t39 + 0.6e1)/(_t33 * _t33) + 0.14181866666666659*_t31/_t33 - 0.2e1 / 0.3e1*_t32*(_hc12[0] + _t36)/(_t34 + _t35) + 0.75721099999999997)) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc9[0]*(-0.2e1*_hc2[0]*xc_log1p(_t23*(_hc2[0] - _hc5[0])/(_t15 + _t20)) + 0.2e1*_hc6[0]*xc_log1p(-_t23*(_hc5[0] + _t22)/(_t15 + _t21)) - 0.3e1*_hc7[0]*(0.3e1*_t12*_t24 + 0.3e1*_t25 + 0.8e1)/(pow(_t14, 0.3e1 / 0.2e1)*(_t19 * _t19 * _t19)) + 0.23729799999999995*_hc8[0]*_t24*(_t25 + 0.6e1)/(_t19 * _t19) + 0.14181866666666659*_t16/_t19 - 0.2e1 / 0.3e1*_t18*(_hc2[0] + _t22)/(_t20 + _t21) + 0.75721099999999997));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_hjs_params *params = (const gga_x_hjs_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = -nb;
  const double _t4 = _t3 + na;
  const double _t5 = na + nb;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t4*_t6;
  const double _t8 = (0.1e1 / (POW_1_3(_t5)));
  const double _t9 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t10 = (0.1e1 / 0.2e1)*_t8*_t9;
  const double _t11 = sqrt(gbb);
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t13 = -p->dens_threshold + na <= 0;
  const double _t14 = ((p->cam_omega) * (p->cam_omega));
  const double _t15 = 0.1e1 - p->zeta_threshold;
  const double _t17 = POW_1_3(p->zeta_threshold);
  const double _t22 = (0.1e1 / (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t23 = M_CBRT3;
  const double _t24 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t25 = _t23*_t24;
  const double _t26 = _t22*_t25;
  const double _t34 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t35 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t36 = _t34*_t35;
  const double _t37 = _t36*_t8;
  const double _t70 = _t37*p->cam_omega;
  const double _t77 = -_t3 - p->dens_threshold <= 0;
  const double _t129 = (0.1e1 / (_t5 * POW_1_3(_t5)));
  const double _t130 = _t129*_t9;
  const double _t132 = _t7 - 0.1e1;
  const double _t137 = _t129*_t36;
  const double _t138 = 0.2e1*_t137;
  const double _t146 = 0.14181866666666665*_t22*_t24;
  const double _t149 = _t6/(M_PI * M_PI);
  const double _t157 = 1.4237879999999998*_t26;
  const double _t159 = _t23*_t6;
  const double _t164 = _t35*_t8;
  const double _t166 = 0.42545599999999995*_t23;
  const double _t173 = _t26*p->cam_omega;
  const double _t176 = 1.4237879999999998*_t23;
  const double _t178 = _t25/(_t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t179 = 0.2e1*_t178;
  const double _t183 = 0.2e1*_t129*_t34*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t188 = 0.6e1*_t164*_t23;
  const double _t202 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t219 = _t14*_t26;
  const double _t231 = 0.3e1*_t6;
  const double _t255 = _t23*_t231;
  const double _t274 = _t7 + 0.1e1;
  const double _t291 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  double _hc0[2];
  gga_s(p, _t1*_t2, _hc0);
  double _hc1[2];
  hjs2_fs(p, _hc0[0], _hc1);
  double _hc2[2];
  hjs_eta(p, _hc1[0], _hc2);
  double _hc3[2];
  z_thr(p, _t7, _hc3);
  double _hc4[2];
  z_thr(p, _t7, _hc4);
  double _hc5[2];
  hjs_lambda(p, _hc1[0], _hc5);
  double _hc6[2];
  hjs_zeta(p, _hc1[0], _hc6);
  double _hc7[4];
  hjs_fG(p, 0, 0, _hc1[0], _hc7);
  double _hc8[4];
  hjs_fF(p, 0, 0, _hc1[0], _hc8);
  double _hc9[3];
  lda_x_spin(p, _t10, _hc4[0], _hc9);
  double _hc10[2];
  gga_s(p, _t11*_t12, _hc10);
  double _hc11[2];
  hjs2_fs(p, _hc10[0], _hc11);
  double _hc12[2];
  hjs_eta(p, _hc11[0], _hc12);
  double _hc13[2];
  z_thr(p, -_t4*_t6, _hc13);
  double _hc14[2];
  z_thr(p, -_t7, _hc14);
  double _hc15[2];
  hjs_lambda(p, _hc11[0], _hc15);
  double _hc16[2];
  hjs_zeta(p, _hc11[0], _hc16);
  double _hc17[4];
  hjs_fG(p, 0, 0, _hc11[0], _hc17);
  double _hc18[4];
  hjs_fF(p, 0, 0, _hc11[0], _hc18);
  double _hc19[3];
  lda_x_spin(p, _t10, _hc14[0], _hc19);
  double _hc20[2];
  gga_s(p, 0, _hc20);
  const double _t16 = _hc3[0] + _t15 <= 0;
  const double _t18 = _hc4[0] + 0.1e1;
  const double _t19 = my_piecewise3(_t16, _t17, POW_1_3(_t18));
  const double _t20 = (0.1e1 / (_t19 * _t19));
  const double _t21 = _t14*_t20;
  const double _t27 = _t21*_t26;
  const double _t28 = (0.1e1 / 0.3e1)*_t27;
  const double _t29 = _hc5[0] + _t28;
  const double _t30 = sqrt(_t29);
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = (0.1e1 / (_t19));
  const double _t33 = _t32*p->cam_omega;
  const double _t38 = _t33*_t37;
  const double _t39 = 0.3e1*_t30 + _t38;
  const double _t40 = (0.1e1 / (_t39));
  const double _t41 = _t31*_t40;
  const double _t42 = sqrt(_hc2[0] + _t28);
  const double _t43 = sqrt(_hc6[0] + _t28);
  const double _t44 = _t42 + _t43;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = -_hc6[0];
  const double _t47 = _hc2[0] + _t46;
  const double _t48 = _t45*_t47;
  const double _t49 = _t38*_t48;
  const double _t50 = (0.1e1 / 0.3e1)*_t38;
  const double _t51 = (0.1e1 / ((_t30 + _t50)));
  const double _t52 = (0.1e1 / ((_t30 + _t42)));
  const double _t53 = _hc2[0] - _hc5[0];
  const double _t54 = _t52*_t53;
  const double _t55 = xc_log1p(_t51*_t54);
  const double _t56 = _hc2[0]*_t55;
  const double _t57 = (0.1e1 / ((_t30 + _t43)));
  const double _t58 = _hc5[0] + _t46;
  const double _t59 = _t57*_t58;
  const double _t60 = xc_log1p(-_t51*_t59);
  const double _t61 = _hc6[0]*_t60;
  const double _t62 = _t31*_t38 + 0.6e1;
  const double _t63 = (0.1e1 / (_t39 * _t39));
  const double _t64 = 0.3e1*_hc5[0] + _t27;
  const double _t65 = (0.1e1 / (_t64));
  const double _t66 = _t63*_t65;
  const double _t67 = _t62*_t66;
  const double _t68 = _hc8[0]*_t67;
  const double _t69 = 0.3e1*_t32;
  const double _t71 = 0.3e1*_t27*_t65 + _t31*_t69*_t70 + 0.8e1;
  const double _t72 = _hc7[0]*_t71;
  const double _t73 = pow(_t29, -0.3e1 / 0.2e1);
  const double _t74 = (0.1e1 / (_t39 * _t39 * _t39));
  const double _t75 = _t73*_t74;
  const double _t76 = _t72*_t75;
  const double _t78 = _hc13[0] + _t15 <= 0;
  const double _t79 = _hc14[0] + 0.1e1;
  const double _t80 = my_piecewise3(_t78, _t17, POW_1_3(_t79));
  const double _t81 = (0.1e1 / (_t80 * _t80));
  const double _t82 = _t14*_t81;
  const double _t83 = _t26*_t82;
  const double _t84 = (0.1e1 / 0.3e1)*_t83;
  const double _t85 = _hc15[0] + _t84;
  const double _t86 = sqrt(_t85);
  const double _t87 = (0.1e1 / (_t86));
  const double _t88 = (0.1e1 / (_t80));
  const double _t89 = _t88*p->cam_omega;
  const double _t90 = _t37*_t89;
  const double _t91 = 0.3e1*_t86 + _t90;
  const double _t92 = (0.1e1 / (_t91));
  const double _t93 = _t87*_t92;
  const double _t94 = sqrt(_hc12[0] + _t84);
  const double _t95 = sqrt(_hc16[0] + _t84);
  const double _t96 = _t94 + _t95;
  const double _t97 = (0.1e1 / (_t96));
  const double _t98 = -_hc16[0];
  const double _t99 = _hc12[0] + _t98;
  const double _t100 = _t97*_t99;
  const double _t101 = _t100*_t90;
  const double _t102 = (0.1e1 / 0.3e1)*_t90;
  const double _t103 = (0.1e1 / ((_t102 + _t86)));
  const double _t104 = (0.1e1 / ((_t86 + _t94)));
  const double _t105 = _hc12[0] - _hc15[0];
  const double _t106 = _t104*_t105;
  const double _t107 = xc_log1p(_t103*_t106);
  const double _t108 = _hc12[0]*_t107;
  const double _t109 = (0.1e1 / ((_t86 + _t95)));
  const double _t110 = _hc15[0] + _t98;
  const double _t111 = _t109*_t110;
  const double _t112 = xc_log1p(-_t103*_t111);
  const double _t113 = _hc16[0]*_t112;
  const double _t114 = _t87*_t90 + 0.6e1;
  const double _t115 = (0.1e1 / (_t91 * _t91));
  const double _t116 = 0.3e1*_hc15[0] + _t83;
  const double _t117 = (0.1e1 / (_t116));
  const double _t118 = _t115*_t117;
  const double _t119 = _t114*_t118;
  const double _t120 = _hc18[0]*_t119;
  const double _t121 = 0.3e1*_t88;
  const double _t122 = 0.3e1*_t117*_t83 + _t121*_t70*_t87 + 0.8e1;
  const double _t123 = _hc17[0]*_t122;
  const double _t124 = pow(_t85, -0.3e1 / 0.2e1);
  const double _t125 = (0.1e1 / (_t91 * _t91 * _t91));
  const double _t126 = _t124*_t125;
  const double _t127 = _t123*_t126;
  const double _t128 = my_piecewise3(_t13, 0, _hc9[0]*(0.14181866666666659*_t41 - 0.2e1 / 0.3e1*_t49 - 0.2e1*_t56 + 0.2e1*_t61 + 0.23729799999999995*_t68 - 0.3e1*_t76 + 0.75721099999999997)) + my_piecewise3(_t77, 0, _hc19[0]*(-0.2e1 / 0.3e1*_t101 - 0.2e1*_t108 + 0.2e1*_t113 + 0.23729799999999995*_t120 - 0.3e1*_t127 + 0.14181866666666659*_t93 + 0.75721099999999997));
  const double _t131 = -_hc19[2]*_t130;
  const double _t133 = _hc14[1]*_t6;
  const double _t134 = _t132*_t133;
  const double _t135 = 0.6e1*_hc19[1];
  const double _t136 = -0.2e1*_t101 - 0.6e1*_t108 + 0.6e1*_t113 + 0.7118939999999998*_t120 - 0.9e1*_t127 + 0.42545599999999978*_t93 + 2.271633;
  const double _t139 = (0.1e1 / 0.3e1)/(POW_1_3(_t79) * POW_1_3(_t79));
  const double _t140 = my_piecewise3(_t78, 0, _t134*_t139);
  const double _t141 = 0.6e1*_t100;
  const double _t142 = _t124*_t23;
  const double _t143 = _t121*_t140;
  const double _t144 = _t143 + _t6;
  const double _t145 = _t144*_t89;
  const double _t147 = (0.1e1 / (_t94));
  const double _t148 = (0.1e1 / (_t95));
  const double _t150 = _t144*_t149*_t82;
  const double _t151 = _t99/(_t96 * _t96);
  const double _t152 = 0.2e1*_t151;
  const double _t153 = (0.1e1 / (_t116 * _t116));
  const double _t154 = _hc18[0]*_t115;
  const double _t155 = _t153*_t154;
  const double _t156 = _t114*_t155;
  const double _t158 = _t115*_t87;
  const double _t160 = _t35*_t89;
  const double _t161 = _t160*_t8;
  const double _t162 = _t144*_t161;
  const double _t163 = _t143*_t23 + _t159 + _t162*_t87;
  const double _t165 = _t163*_t164;
  const double _t167 = _t143*_t37;
  const double _t168 = (0.1e1 / (_t85));
  const double _t169 = 0.23729799999999998*_t124*_t154;
  const double _t170 = 0.9e1*_t88;
  const double _t171 = pow(_t85, -0.5e1 / 0.2e1);
  const double _t172 = _t123*_t125*_t171;
  const double _t174 = _hc18[0]*_t125;
  const double _t175 = _t117*_t174;
  const double _t177 = _t123/(_t91 * _t91 * _t91 * _t91);
  const double _t180 = 0.6e1*_t117;
  const double _t181 = _t81*p->cam_omega;
  const double _t182 = (0.1e1 / (_t80 * _t80 * _t80));
  const double _t184 = 0.27e2*_hc17[0];
  const double _t185 = 0.3e1*_t92;
  const double _t186 = _t163*_t185;
  const double _t187 = _hc12[0]/(_t106*_t185 + 0.1e1);
  const double _t189 = _t188*_t92;
  const double _t190 = _t111*_t185 - 0.1e1;
  const double _t191 = (0.1e1 / (_t190));
  const double _t192 = 0.2e1*_hc19[0];
  const double _t193 = _hc9[2]*_t130;
  const double _t194 = _hc4[1]*_t6;
  const double _t195 = _t132*_t194;
  const double _t196 = 0.6e1*_hc9[1];
  const double _t197 = 0.42545599999999978*_t41 - 0.2e1*_t49 - 0.6e1*_t56 + 0.6e1*_t61 + 0.7118939999999998*_t68 - 0.9e1*_t76 + 2.271633;
  const double _t198 = _t137*_t33;
  const double _t199 = 0.6e1*_t48;
  const double _t200 = -_hc6[1];
  const double _t201 = _t45*(_hc2[1] + _t200);
  const double _t203 = _hc1[1]*_t1*_t202;
  const double _t204 = _hc20[1]*_t203;
  const double _t205 = _t20*_t70;
  const double _t206 = (0.1e1 / 0.3e1)/(POW_1_3(_t18) * POW_1_3(_t18));
  const double _t207 = my_piecewise3(_t16, 0, -_t195*_t206);
  const double _t208 = 0.18e2*_t207;
  const double _t209 = _hc2[1]*_t55;
  const double _t210 = 0.72e2*_hc20[1];
  const double _t211 = _t203*_t210;
  const double _t212 = _hc6[1]*_t60;
  const double _t213 = _hc8[1]*_t67;
  const double _t214 = 0.85091199999999989*_hc20[1];
  const double _t215 = _hc5[1]*_t203;
  const double _t216 = _t178*_t21;
  const double _t217 = 0.42545599999999995*_t207;
  const double _t218 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t220 = _t218*_t219;
  const double _t221 = 0.3e1*_t40;
  const double _t222 = _hc7[1]*_t71*_t75;
  const double _t223 = 0.3e1*_t207;
  const double _t224 = 0.6e1*_hc20[1];
  const double _t225 = _t215*_t224 + _t216;
  const double _t226 = _t220*_t223 + _t225;
  const double _t227 = 4.2713639999999993*_t62;
  const double _t228 = (0.1e1 / (_t64 * _t64));
  const double _t229 = _hc8[0]*_t63;
  const double _t230 = _t228*_t229;
  const double _t232 = 0.9e1*_t32;
  const double _t233 = _t207*_t232;
  const double _t234 = (0.1e1 / (_t29));
  const double _t235 = 0.23729799999999998*_t229*_t73;
  const double _t236 = _t226*_t31;
  const double _t237 = _t31*_t63;
  const double _t238 = pow(_t29, -0.5e1 / 0.2e1);
  const double _t239 = _t238*_t72*_t74;
  const double _t240 = (0.1e1 / (_t42));
  const double _t241 = _t203*_t224;
  const double _t242 = _t194*_t206;
  const double _t243 = 0.3e1*_t220*my_piecewise3(_t16, 0, -_t132*_t242);
  const double _t244 = _t216 + _t243;
  const double _t245 = _t240*(_hc2[1]*_t241 + _t244);
  const double _t246 = (0.1e1 / (_t43));
  const double _t247 = _t246*(_hc6[1]*_t241 + _t244);
  const double _t248 = (0.1e1 / (_t44 * _t44));
  const double _t249 = 0.2e1*_t248*_t47;
  const double _t250 = _t198 + _t205*_t223;
  const double _t251 = _t236 + _t250;
  const double _t252 = _hc8[0]*_t74;
  const double _t253 = _t252*_t65;
  const double _t254 = _t72/(_t39 * _t39 * _t39 * _t39);
  const double _t256 = _t33*_t35;
  const double _t257 = 0.6e1*_t65;
  const double _t258 = _t20*p->cam_omega;
  const double _t259 = _t23*_t73;
  const double _t260 = _t256*_t8;
  const double _t261 = 0.6e1*_t228*_t260;
  const double _t262 = 0.27e2*_hc7[0];
  const double _t263 = _t259*_t260*_t74;
  const double _t264 = _t221*_t59 - 0.1e1;
  const double _t265 = (0.1e1 / (_t264));
  const double _t266 = _t221*_t58;
  const double _t267 = _t31*(_t225 + _t243);
  const double _t268 = 0.18e2*_t40;
  const double _t269 = _hc6[0]*_t57;
  const double _t270 = _t221*_t53;
  const double _t271 = _hc2[0]/(_t221*_t54 + 0.1e1);
  const double _t272 = _t271*_t52;
  const double _t273 = 0.2e1*_hc9[0];
  const double _t275 = my_piecewise3(_t16, 0, -_t242*_t274);
  const double _t276 = _t275*_t69;
  const double _t277 = _t276 + _t6;
  const double _t278 = _t277*_t33;
  const double _t279 = _t149*_t21*_t277;
  const double _t280 = _t230*_t62;
  const double _t281 = _t260*_t277;
  const double _t282 = _t159 + _t23*_t276 + _t281*_t31;
  const double _t283 = _t164*_t282;
  const double _t284 = _t276*_t37;
  const double _t285 = _t221*_t282;
  const double _t286 = _t188*_t40;
  const double _t287 = _t133*_t274;
  const double _t288 = _t137*_t89;
  const double _t289 = -_hc16[1];
  const double _t290 = _t97*(_hc12[1] + _t289);
  const double _t292 = _hc11[1]*_t11*_t291;
  const double _t293 = _hc20[1]*_t292;
  const double _t294 = _t70*_t81;
  const double _t295 = my_piecewise3(_t78, 0, _t139*_t287);
  const double _t296 = 0.18e2*_t295;
  const double _t297 = _hc12[1]*_t107;
  const double _t298 = _t210*_t292;
  const double _t299 = _hc16[1]*_t112;
  const double _t300 = _hc18[1]*_t119;
  const double _t301 = _hc15[1]*_t292;
  const double _t302 = _t178*_t82;
  const double _t303 = 0.42545599999999995*_t295;
  const double _t304 = _t182*_t219;
  const double _t305 = _hc17[1]*_t122*_t126;
  const double _t306 = 0.3e1*_t295;
  const double _t307 = _t302 + _t304*_t306;
  const double _t308 = _t224*_t301 + _t307;
  const double _t309 = 4.2713639999999993*_t114;
  const double _t310 = _t170*_t295;
  const double _t311 = _t308*_t87;
  const double _t312 = _t224*_t292;
  const double _t313 = _t147*(_hc12[1]*_t312 + _t307);
  const double _t314 = _t148*(_hc16[1]*_t312 + _t307);
  const double _t315 = _t288 + _t294*_t306 + _t311;
  const double _t316 = 0.6e1*_t153*_t161;
  const double _t317 = _t125*_t142*_t161;
  const double _t318 = _t185*_t315;
  const double _t319 = 0.18e2*_t92;
  const double _t320 = _t104*_t187;
  const double _t321 = _hc16[0]*_t109;
  const double _t322 = _hc5[1]*_t73;
  const double _t323 = _hc2[1]*_t240;
  const double _t324 = _hc6[1]*_t246;
  const double _t325 = (0.9e1 / 0.4e1)*_hc5[1];
  const double _t326 = 0.2e1*_hc5[1];
  const double _t327 = _hc5[1]*_t31;
  const double _t328 = (0.3e1 / 0.2e1)*_t40;
  const double _t329 = _hc15[1]*_t124;
  const double _t330 = _hc12[1]*_t147;
  const double _t331 = _hc16[1]*_t148;
  const double _t332 = (0.9e1 / 0.4e1)*_hc15[1];
  const double _t333 = 0.2e1*_hc15[1];
  const double _t334 = _hc15[1]*_t87;
  const double _t335 = _t185*_t334;
  const double _t336 = (0.3e1 / 0.2e1)*_t92;

  const double zk = _t128;
  const double dF_dna = _t128 + _t5*(my_piecewise3(_t13, 0, -0.1e1 / 0.18e2*_t197*(_t193 + _t195*_t196) + (0.1e1 / 0.54e2)*_t273*(_t198*_t199 + 0.24e2*_t201*_t204*_t38 - 8.5427279999999985*_t204*_t213 + 0.108e3*_t204*_t222 + _t205*_t208*_t48 + _t209*_t211 - _t211*_t212 + _t221*_t73*(_t214*_t215 + 0.14181866666666665*_t216 + _t217*_t220) + _t226*_t227*_t230 - 0.27e2*_t226*_t239 + _t227*_t251*_t253 - _t235*_t38*(-_t226*_t234 + _t231 + _t233) + 0.9e1*_t237*(0.14181866666666665*_t198 + _t205*_t217 + 0.14181866666666665*_t236) - _t249*_t38*(_t245 + _t247) - 0.81e2*_t251*_t254*_t73 + _t262*_t263*(_t129*_t256*_t257 + _t164*_t208*_t258*_t65 - _t226*_t259 - _t226*_t261 + _t23*_t233*_t31 + _t255*_t31) - _t265*_t268*_t269*(0.12e2*_hc1[1]*_hc20[1]*_t1*_t202*(_hc5[1] + _t200) - _t251*_t266 - _t59*(_t247 + _t267)) + _t268*_t272*(0.12e2*_hc1[1]*_hc20[1]*_t1*_t202*(_hc2[1] - _hc5[1]) - _t270*(_t250 + _t267) - _t54*(_t245 + _t267)))) + my_piecewise3(_t77, 0, (0.1e1 / 0.18e2)*_t136*(_t131 + _t134*_t135) + (0.1e1 / 0.18e2)*_t192*_t89*(_hc16[0]*_t111*_t189*_t191*(_t109*_t162*(_t148 + _t87) + _t186) + _t100*_t138 - _t106*_t187*_t189*(_t104*_t162*(_t147 + _t87) + _t186) + _t114*_t165*_t175*_t176 + _t126*_t184*(_t117*_t179*_t89 - _t124*_t150 + _t137*_t87 + _t140*_t180*_t181*_t26 - _t144*_t153*_t182*_t183 + _t167*_t87) + _t140*_t141*_t37*_t88 + _t142*_t145*_t146*_t92 - 0.27e2*_t142*_t165*_t177 - _t144*_t170*_t172*_t173 + _t145*_t156*_t157 - _t150*_t152*(_t147 + _t148) + _t158*_t165*_t166 - _t169*(_t137 - _t150*_t168 + _t167))));
  const double dF_dnb = _t128 + _t5*(my_piecewise3(_t13, 0, -0.1e1 / 0.18e2*_t197*(_t193 + _t194*_t196*_t274) + (0.1e1 / 0.18e2)*_t273*_t33*(_hc6[0]*_t265*_t286*_t59*(_t281*_t57*(_t246 + _t31) + _t285) + _t138*_t48 + _t146*_t259*_t278*_t40 + _t157*_t278*_t280 + _t166*_t237*_t283 - _t173*_t232*_t239*_t277 + _t176*_t253*_t283*_t62 + _t199*_t275*_t32*_t37 - _t235*(_t137 - _t234*_t279 + _t284) - _t249*_t279*(_t240 + _t246) - 0.27e2*_t254*_t259*_t283 + _t262*_t75*(_t137*_t31 + _t179*_t33*_t65 - _t183*_t218*_t228*_t277 + _t257*_t258*_t26*_t275 - _t279*_t73 + _t284*_t31) - _t271*_t286*_t54*(_t281*_t52*(_t240 + _t31) + _t285))) + my_piecewise3(_t77, 0, (0.1e1 / 0.18e2)*_t136*(_t131 + _t135*_t287) + (0.1e1 / 0.54e2)*_t192*(_t100*_t294*_t296 - 0.81e2*_t124*_t177*_t315 + _t124*_t185*(_t214*_t301 + 0.14181866666666665*_t302 + _t303*_t304) + _t141*_t288 - _t152*_t90*(_t313 + _t314) + _t155*_t308*_t309 + 0.9e1*_t158*(0.14181866666666665*_t288 + _t294*_t303 + 0.14181866666666665*_t311) - _t169*_t90*(-_t168*_t308 + _t231 + _t310) - 0.27e2*_t172*_t308 + _t175*_t309*_t315 + _t184*_t317*(_t117*_t164*_t181*_t296 + _t129*_t160*_t180 - _t142*_t308 + _t23*_t310*_t87 + _t255*_t87 - _t308*_t316) - _t191*_t319*_t321*(0.12e2*_hc11[1]*_hc20[1]*_t11*_t291*(_hc15[1] + _t289) - _t110*_t318 - _t111*(_t311 + _t314)) + 0.24e2*_t290*_t293*_t90 - 8.5427279999999985*_t293*_t300 + 0.108e3*_t293*_t305 + _t297*_t298 - _t298*_t299 + _t319*_t320*(0.12e2*_hc11[1]*_hc20[1]*_t11*_t291*(_hc12[1] - _hc15[1]) - _t105*_t318 - _t106*(_t311 + _t313)))));
  const double dF_dgaa = _t5*my_piecewise3(_t13, 0, -_hc1[1]*_hc20[1]*_hc9[0]*_t2*(-0.243e3 / 0.4e1*_hc5[1]*_t228*_t254 + 0.019774833333333328*_hc5[1]*_t229*_t238*_t38 + 0.3559469999999999*_hc5[1]*_t280 + 0.31909199999999988*_hc5[1]*_t66 - _hc7[0]*_t263*_t325*(_t259 + _t261) + _t201*_t50 + _t209 - _t212 - 0.11864899999999998*_t213 + (0.3e1 / 0.2e1)*_t222 - _t239*_t325 - 0.1e1 / 0.6e1*_t248*_t38*_t47*(_t323 + _t324) + 0.11864899999999998*_t252*_t322*_t62 + _t272*_t328*(0.2e1*_hc2[1] - _t270*_t327 - _t326 - _t54*(_t323 + _t327)) + 0.035454666666666648*_t322*_t40 + _t269*_t328*(0.2e1*_hc6[1] + _t266*_t327 - _t326 + _t59*(_t324 + _t327))/_t264)/_t1);
  const double dF_dgab = 0;
  const double dF_dgbb = _t5*my_piecewise3(_t77, 0, -_hc11[1]*_hc19[0]*_hc20[1]*_t12*(0.31909199999999988*_hc15[1]*_t118 - 0.243e3 / 0.4e1*_hc15[1]*_t153*_t177 + 0.019774833333333328*_hc15[1]*_t154*_t171*_t90 + 0.3559469999999999*_hc15[1]*_t156 - _hc17[0]*_t317*_t332*(_t142 + _t316) + _t102*_t290 + 0.11864899999999998*_t114*_t174*_t329 - 0.1e1 / 0.6e1*_t151*_t90*(_t330 + _t331) - _t172*_t332 + _t297 - _t299 - 0.11864899999999998*_t300 + (0.3e1 / 0.2e1)*_t305 + _t320*_t336*(0.2e1*_hc12[1] - _t105*_t335 - _t106*(_t330 + _t334) - _t333) + 0.035454666666666648*_t329*_t92 + _t321*_t336*(0.2e1*_hc16[1] + _t110*_t335 + _t111*(_t331 + _t334) - _t333)/_t190)/_t11);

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
