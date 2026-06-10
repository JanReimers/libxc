/*
  Generated from python/gga_exc/gga_x_hjs_b88_v2.py via
  python/libxc_codegen.py with SymPy 1.14.0.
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
  gga_x_hjs_params *params = (gga_x_hjs_params *)(p->params);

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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.9e1)*_t12*_t4*_t7*p->cam_omega*rs*my_piecewise3(_t2, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = 0.3e1*_t16;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = 0.2e1*_t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (0.1e1 / 0.3e1)*_t15*_t16*(_t17*(0.3e1*_t1 + _t14*_t18) + _t18/_t12);
#endif

  const double f = _t15/(_t13 + (0.1e1 / 0.3e1)*_t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1]*_t17*(-0.27e2 / 0.2e1*_hc0[0]*_t16/(0.9e1*_hc0[0] + 0.2e1*_t11) - 0.1e1 / 0.2e1*_hc0[0]/pow(_t12, 0.3e1 / 0.2e1) + _t14);
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10*_t19*_t2*p->cam_omega*rs*my_piecewise3(_t4, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t3) * POW_1_3(_t3)));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
  const double _t3 = sqrt(M_PI);
  const double _t4 = _hc1[0] - _hc2[0];
  const double _t5 = -_t4;
  const double _t6 = sqrt(_hc1[0]);
  const double _t7 = sqrt(_hc2[0]);
  const double _t8 = (0.1e1 / ((_t6 + _t7)));
  const double _t9 = 0.3e1*_t8;

  const double f = -0.90865320000000005*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + 0.047459600000000005*_hc0[0]*_hc3[0] + 0.028363733333333332*_t1 - 0.4e1 / 0.5e1*_t2*(_t3 + _t5*_t9);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -0.14e2 / 0.5e1*pow(_hc0[0], 0.5e1 / 0.2e1)*_hc0[1]*(_t3 - _t4*_t9) + 0.056727466666666664*_hc0[0]*_hc0[1] + 0.047459600000000005*_hc0[0]*_hc3[1] + 0.047459600000000005*_hc0[1]*_hc3[0] - 2.7259595999999999*_hc0[1]*_t1 - 0.6e1 / 0.5e1*_t2*_t8*(-0.2e1*_hc1[1] + 0.2e1*_hc2[1] - _t5*_t8*(_hc1[1]/_t6 + _hc2[1]/_t7));
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
  const double _t34 = (0.1e1 / ((0.1e1 / 0.3e1)*_t31 + _t33));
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = _t5*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = (0.1e1 / 0.3e1)*_hc5[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t46 = _t7*_t8*(0.2e1*_hc4[0] + 0.3e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t47 = (0.1e1 / (_t21 * _t21));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = (0.1e1 / (_t19));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t49 = _hc0[1]*_t48;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = (0.1e1 / (_t20));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = _hc2[1]*_t50;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t52 = (0.1e1 / ((_t31 + 0.3e1*_t33)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = 0.3e1*_t52;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t54 = (0.1e1 / ((-_t41*_t53 + 0.1e1)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t55 = 0.2e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t56 = (0.1e1 / (_t33));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = _hc1[1]*_t56;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = _t53*_t57;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t59 = _hc0[0]/(_t37*_t53 + 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t60 = 0.9e1*_hc5[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t61 = _t46*_t60;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t62 = 0.3e1*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t63 = _t44*_t60*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = my_piecewise3(_t15, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t14) * POW_1_3(_t14)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t65 = 0.24e2*_t24*_t47*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(_t48 + _t50)/M_PI;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t66 = 0.2e1*_t12*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t67 = _t53*(0.3e1*_t26 + _t56*_t66);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t68 = _t37*_t59*(_t35*_t66*(_t48 + _t56) + _t67);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t69 = 0.18e2*_t17*_t27*_t52*_t64*p->cam_omega*rs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t70 = _hc2[0]*_t41*_t54*(_t39*_t66*(_t50 + _t56) + _t67);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t71 = 0.18e2*_t29;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t72 = _t52*_t71;
#endif

  const double f = -0.2e1*_hc0[0]*_t38 + 0.2e1*_hc2[0]*_t42 + 0.047272888888888871*_hc3[0]*_t1 - _hc5[0]*_t11 - _t25*_t32 + 0.026366444444444442*_t3*_t6 + 0.75721099999999997;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -0.2e1*_hc0[1]*_t38 - 0.052732888888888885*_hc1[1]*_t3*_t44 - 0.047272888888888871*_hc1[1]*_t43 + 0.3e1*_hc2[0]*_t39*_t52*_t54*(0.2e1*_hc2[1] + _t40*_t58 + _t41*(_t51 + _t57) - _t55) + 0.2e1*_hc2[1]*_t42 + 0.052732888888888885*_hc3[0]*_hc3[1]*_hc6[0]*_t2*_t4 + 0.047272888888888871*_hc3[1]*_t1 - _hc3[1]*_t44*_t45*_t9 + 0.026366444444444442*_hc4[1]*_hc6[0]*_t4*_t5 - _hc4[1]*_t45*_t46 - _hc5[1]*_t11 + 0.026366444444444442*_hc6[1]*_t2*_t4*_t5 - _t22*_t32*(_hc0[1] - _hc2[1]) + (0.1e1 / 0.3e1)*_t24*_t26*_t27*_t28*_t47*p->cam_omega*rs*(_t49 + _t51) - _t35*_t53*_t59*(0.2e1*_hc0[1] - _t36*_t58 - _t37*(_t49 + _t57) - _t55) + (0.1e1 / 0.3e1)*_hc1[1]*_hc5[0]*_t8*_t9/((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.052732888888888878*_hc3[0]*_hc3[2]*_hc6[0]*_t2*_t4 + 0.047272888888888885*_hc3[2]*_t1 - 0.1e1 / 0.27e2*_hc3[2]*_t63 + 0.026366444444444439*_hc4[2]*_hc6[0]*_t4*_t5 - 0.1e1 / 0.27e2*_hc4[2]*_t61 - 0.1e1 / 0.27e2*_hc5[2]*_t62 + (0.2e1 / 0.3e1)*_t17*_t22*_t24*_t26*_t27*_t64*p->cam_omega*rs - 0.1e1 / 0.27e2*_t68*_t69 - 0.1e1 / 0.27e2*_t69*_t70 - 0.1e1 / 0.27e2*_t64*_t65*(rs * rs * rs)/(_t16 * _t16 * _t16 * _t16);
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[2];
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[3];
  out[3] = df_drs;
#endif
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

  double _hc0[2];
  gga_s(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  hjs2_fs(p, _hc0[0], _hc1);
  double _hc2[2];
  hjs_eta(p, _hc1[0], _hc2);
  double _hc3[2];
  z_thr(p, 0, _hc3);
  double _hc4[2];
  hjs_lambda(p, _hc1[0], _hc4);
  double _hc5[2];
  hjs_zeta(p, _hc1[0], _hc5);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t1/M_CBRTPI;
  const double _t3 = _hc3[0] + 0.1e1;
  const double _t4 = my_piecewise3(_t3 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), POW_1_3(_t3));
  const double _t5 = M_CBRT3*((p->cam_omega) * (p->cam_omega))/((M_PI * M_CBRTPI)*(_t4 * _t4)*(POW_1_3(na) * POW_1_3(na)));
  const double _t6 = (0.1e1 / 0.3e1)*_t5;
  const double _t7 = _hc4[0] + _t6;
  const double _t8 = sqrt(_t7);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*p->cam_omega/((M_CBRTPI * M_CBRTPI)*_t4);
  const double _t11 = _t10 + 0.3e1*_t8;
  const double _t12 = sqrt(_hc2[0] + _t6);
  const double _t13 = sqrt(_hc5[0] + _t6);
  const double _t14 = -_hc5[0];
  const double _t15 = (0.1e1 / ((0.1e1 / 0.3e1)*_t10 + _t8));
  const double _t16 = (0.1e1 / ((0.3e1*_hc4[0] + _t5)));
  const double _t17 = _t10*_t9;
  double _hc6[4];
  hjs_fG(p, _t2, _hc3[0], _hc1[0], _hc6);
  double _hc7[4];
  hjs_fF(p, 0, 0, _hc1[0], _hc7);
  double _hc8[3];
  lda_x_spin(p, _t2, _hc3[0], _hc8);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc8[0]*(-0.2e1*_hc2[0]*xc_log1p(_t15*(_hc2[0] - _hc4[0])/(_t12 + _t8)) + 0.2e1*_hc5[0]*xc_log1p(-_t15*(_hc4[0] + _t14)/(_t13 + _t8)) - 0.3e1*_hc6[0]*(0.3e1*_t16*_t5 + 0.3e1*_t17 + 0.8e1)/((_t11 * _t11 * _t11)*pow(_t7, 0.3e1 / 0.2e1)) + 0.23729799999999995*_hc7[0]*_t16*(_t17 + 0.6e1)/(_t11 * _t11) - 0.2e1 / 0.3e1*_t10*(_hc2[0] + _t14)/(_t12 + _t13) + 0.75721099999999997 + 0.14181866666666659*_t9/_t11));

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
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = M_CBRT2;
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = POW_1_3(0.6e1);
  const double _t7 = _t6/M_CBRTPI;
  const double _t8 = (0.1e1 / 0.2e1)*_t5*_t7;
  const double _t9 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t10 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t11 = M_CBRT3;
  const double _t20 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t21 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t63 = 0.3e1*_t2;
  const double _t73 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t76 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t88 = (0.1e1 / (na * na));
  const double _t105 = (0.1e1 / (na));
  const double _t111 = _t3*_t73;
  const double _t116 = (0.3e1 / 0.2e1)*_t4;
  double _hc0[2];
  gga_s(p, _t1*_t4, _hc0);
  double _hc1[2];
  hjs2_fs(p, _hc0[0], _hc1);
  double _hc2[2];
  hjs_eta(p, _hc1[0], _hc2);
  double _hc3[2];
  z_thr(p, 0, _hc3);
  double _hc4[2];
  hjs_lambda(p, _hc1[0], _hc4);
  double _hc5[2];
  hjs_zeta(p, _hc1[0], _hc5);
  double _hc6[4];
  hjs_fG(p, _t8, _hc3[0], _hc1[0], _hc6);
  double _hc7[4];
  hjs_fF(p, 0, 0, _hc1[0], _hc7);
  double _hc8[3];
  lda_x_spin(p, _t8, _hc3[0], _hc8);
  const double _t12 = _hc3[0] + 0.1e1;
  const double _t13 = my_piecewise3(_t12 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), POW_1_3(_t12));
  const double _t14 = _t11*((p->cam_omega) * (p->cam_omega))/((M_PI * M_CBRTPI)*(_t13 * _t13));
  const double _t15 = _t10*_t14;
  const double _t16 = (0.1e1 / 0.3e1)*_t15;
  const double _t17 = _hc4[0] + _t16;
  const double _t18 = sqrt(_t17);
  const double _t19 = (0.1e1 / (_t18));
  const double _t22 = (0.1e1 / (_t13));
  const double _t23 = _t21*_t22*p->cam_omega;
  const double _t24 = _t20*_t23;
  const double _t25 = _t24*_t5;
  const double _t26 = 0.3e1*_t18 + _t25;
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = _t19*_t27;
  const double _t29 = sqrt(_hc2[0] + _t16);
  const double _t30 = sqrt(_hc5[0] + _t16);
  const double _t31 = _t29 + _t30;
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = -_hc5[0];
  const double _t34 = _hc2[0] + _t33;
  const double _t35 = _t32*_t34;
  const double _t36 = _t25*_t35;
  const double _t37 = (0.1e1 / ((_t18 + (0.1e1 / 0.3e1)*_t25)));
  const double _t38 = (0.1e1 / ((_t18 + _t29)));
  const double _t39 = _hc2[0] - _hc4[0];
  const double _t40 = _t38*_t39;
  const double _t41 = xc_log1p(_t37*_t40);
  const double _t42 = _hc2[0]*_t41;
  const double _t43 = (0.1e1 / ((_t18 + _t30)));
  const double _t44 = _hc4[0] + _t33;
  const double _t45 = _t43*_t44;
  const double _t46 = xc_log1p(-_t37*_t45);
  const double _t47 = _hc5[0]*_t46;
  const double _t48 = 0.3e1*_hc4[0] + _t15;
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = (0.1e1 / (_t26 * _t26));
  const double _t51 = _t49*_t50;
  const double _t52 = _t19*_t25;
  const double _t53 = _t52 + 0.6e1;
  const double _t54 = _hc7[0]*_t53;
  const double _t55 = _t51*_t54;
  const double _t56 = 0.3e1*_t15*_t49 + 0.3e1*_t52 + 0.8e1;
  const double _t57 = _hc6[0]*_t56;
  const double _t58 = pow(_t17, -0.3e1 / 0.2e1);
  const double _t59 = (0.1e1 / (_t26 * _t26 * _t26));
  const double _t60 = _t58*_t59;
  const double _t61 = _t57*_t60;
  const double _t62 = my_piecewise3(_t9, 0, _hc8[0]*(0.14181866666666659*_t28 - 0.2e1 / 0.3e1*_t36 - 0.2e1*_t42 + 0.2e1*_t47 + 0.23729799999999995*_t55 - 0.3e1*_t61 + 0.75721099999999997));
  const double _t64 = _hc0[1]*_hc1[1];
  const double _t65 = _t1*_t64;
  const double _t66 = _t3*_t65;
  const double _t67 = -_hc5[1];
  const double _t68 = _t24*_t32*(_hc2[1] + _t67);
  const double _t69 = _hc4[1]*_t3;
  const double _t70 = _t10*_t65;
  const double _t71 = _t69*_t70;
  const double _t72 = 0.3e1*_t27;
  const double _t74 = _t58*_t73;
  const double _t75 = _hc2[1]*_t41;
  const double _t77 = _t66*_t76;
  const double _t78 = 0.72e2*_t77;
  const double _t79 = _hc5[1]*_t46;
  const double _t80 = _hc7[1]*_t51*_t53;
  const double _t81 = _t14 + 0.6e1*_t71;
  const double _t82 = _t19*_t81;
  const double _t83 = _t5*_t82;
  const double _t84 = _t73*_t81;
  const double _t85 = 4.2713639999999993*_t54;
  const double _t86 = (0.1e1 / (_t48 * _t48));
  const double _t87 = _t50*_t86;
  const double _t89 = _hc7[0]*_t24*_t50;
  const double _t90 = _hc6[1]*_t56*_t60;
  const double _t91 = (0.1e1 / (_t29));
  const double _t92 = 0.6e1*_t3*_t70;
  const double _t93 = _t91*(_hc2[1]*_t92 + _t14);
  const double _t94 = (0.1e1 / (_t30));
  const double _t95 = _t94*(_hc5[1]*_t92 + _t14);
  const double _t96 = _t24*_t34/(_t31 * _t31);
  const double _t97 = _t24 + _t83;
  const double _t98 = _t2*_t97;
  const double _t99 = 0.27e2*_t59;
  const double _t100 = pow(_t17, -0.5e1 / 0.2e1);
  const double _t101 = _t100*_t57;
  const double _t102 = _t57/(_t26 * _t26 * _t26 * _t26);
  const double _t103 = 0.6e1*_t23;
  const double _t104 = _hc6[0]*_t23;
  const double _t106 = _t72*_t97;
  const double _t107 = 0.18e2*_t2*_t27;
  const double _t108 = _hc2[0]*_t38/(_t40*_t72 + 0.1e1);
  const double _t109 = _t45*_t72 - 0.1e1;
  const double _t110 = _hc5[0]*_t43;
  const double _t112 = _hc4[1]*_t4;
  const double _t113 = _t112*_t54;
  const double _t114 = _hc2[1]*_t91;
  const double _t115 = _hc5[1]*_t94;
  const double _t117 = 0.2e1*_hc4[1];
  const double _t118 = _hc4[1]*_t19;
  const double _t119 = _t118*_t72;
  const double _t120 = _t116*_t27;

  const double zk = 0.2e1*_t62;
  const double dF_dna = 0.2e1*_t62 + 0.2e1*na*my_piecewise3(_t9, 0, (0.1e1 / 0.27e2)*_hc8[0]*(-_t101*_t84*_t99 - 0.81e2*_t102*_t58*_t98 - _t104*_t11*_t58*_t99*(-_t103*_t49*_t73 - _t11*_t19*_t63 + _t11*_t58*_t81*_t88 + 0.6e1*_t21*_t22*_t76*_t81*_t86*p->cam_omega) + _t107*_t108*(0.12e2*_hc0[1]*_hc1[1]*_t1*_t105*_t3*(_hc2[1] - _hc4[1]) - _t106*_t39 - _t40*_t5*(_t82 + _t93)) - _t107*_t110*(0.12e2*_hc0[1]*_hc1[1]*_t1*_t105*_t3*(_hc4[1] + _t67) - _t106*_t44 - _t45*_t5*(_t82 + _t95))/_t109 + 0.9e1*_t19*_t2*_t50*(0.14181866666666665*_t24 + 0.14181866666666665*_t83) + 0.6e1*_t2*_t24*_t35 + _t49*_t59*_t85*_t98 + 0.23729799999999998*_t58*_t89*(-_t63 + _t81*_t88/_t17) + 0.24e2*_t66*_t68/(na * na * POW_1_3(na) * POW_1_3(na)) + _t72*_t74*(0.14181866666666665*_t14 + 0.85091199999999989*_t71) + _t75*_t78 - 8.5427279999999985*_t77*_t80 + 0.108e3*_t77*_t90 - _t78*_t79 + _t84*_t85*_t87 - 0.2e1*_t88*_t96*(_t93 + _t95)) - 0.1e1 / 0.54e2*_hc8[2]*_t63*_t7*(0.42545599999999978*_t28 - 0.2e1*_t36 - 0.6e1*_t42 + 0.6e1*_t47 + 0.7118939999999998*_t55 - 0.9e1*_t61 + 2.271633));
  const double dF_dgaa = 0.2e1*na*my_piecewise3(_t9, 0, -_hc8[0]*_t64*(-0.9e1 / 0.4e1*_hc4[1]*_t104*_t60*(_t103*_t6*_t86*_t88 + _t20*_t3*_t74) + 0.019774833333333328*_t100*_t69*_t73*_t89 - 0.9e1 / 0.4e1*_t101*_t112*_t59 - 0.243e3 / 0.4e1*_t102*_t112*_t86 + _t108*_t120*(0.2e1*_hc2[1] - _t117 - _t119*_t39 - _t40*(_t114 + _t118)) + (0.1e1 / 0.3e1)*_t111*_t68 - 0.1e1 / 0.6e1*_t111*_t96*(_t114 + _t115) + 0.035454666666666648*_t112*_t27*_t58 + 0.31909199999999988*_t112*_t51 + 0.11864899999999998*_t113*_t60 + 0.3559469999999999*_t113*_t87 + _t116*_t90 + _t4*_t75 - _t4*_t79 - 0.11864899999999998*_t4*_t80 + _t110*_t120*(0.2e1*_hc5[1] - _t117 + _t119*_t44 + _t45*(_t115 + _t118))/_t109)/_t1);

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
  gga_x_hjs_params *params;

  assert(p->params != NULL);
  params = (gga_x_hjs_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2));
  double _hc0[2];
  z_thr(p, _t3, _hc0);
  double _hc1[4];
  hjs_fx(p, _t4, _hc0[0], sqrt(gaa)/(na * POW_1_3(na)), _hc1);
  double _hc2[3];
  lda_x_spin(p, _t4, _hc0[0], _hc2);
  double _hc3[2];
  z_thr(p, -_t3, _hc3);
  double _hc4[4];
  hjs_fx(p, _t4, _hc3[0], sqrt(gbb)/(nb * POW_1_3(nb)), _hc4);
  double _hc5[3];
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
  double _hc0[2];
  z_thr(p, _t4, _hc0);
  double _hc1[4];
  hjs_fx(p, _t6, _hc0[0], _t7*_t8, _hc1);
  double _hc2[3];
  lda_x_spin(p, _t6, _hc0[0], _hc2);
  double _hc3[2];
  z_thr(p, -_t4, _hc3);
  double _hc4[4];
  hjs_fx(p, _t6, _hc3[0], _t10*_t9, _hc4);
  double _hc5[3];
  lda_x_spin(p, _t6, _hc3[0], _hc5);
  const double _t13 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t12, 0, _hc4[0]*_hc5[0]);
  const double _t15 = -_hc5[2]*_t14;
  const double _t18 = _hc3[1]*_t17;
  const double _t19 = _hc4[3]*_t14;
  const double _t20 = _hc2[2]*_t14;
  const double _t21 = _hc0[1]*_t17;
  const double _t22 = _hc1[3]*_t14;
  const double _t24 = _hc0[1]*_t23;
  const double _t25 = _hc3[1]*_t23;

  const double zk = _t13;
  const double dF_dna = _t13 + _t2*(my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_hc1[0]*(_hc2[1]*_t21 + _t20) - 0.1e1 / 0.6e1*_hc2[0]*(0.8e1*_hc1[1]*_t7/(na * na * POW_1_3(na)) + _hc1[2]*_t21 + _t22)) + my_piecewise3(_t12, 0, (0.1e1 / 0.6e1)*_hc4[0]*(_hc5[1]*_t18 + _t15) + (0.1e1 / 0.6e1)*_hc5[0]*(_hc4[2]*_t18 - _t19)));
  const double dF_dnb = _t13 + _t2*(my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_hc1[0]*(_hc2[1]*_t24 + _t20) - 0.1e1 / 0.6e1*_hc2[0]*(_hc1[2]*_t24 + _t22)) + my_piecewise3(_t12, 0, (0.1e1 / 0.6e1)*_hc4[0]*(_hc5[1]*_t25 + _t15) - 0.1e1 / 0.6e1*_hc5[0]*(0.8e1*_hc4[1]*_t9/(nb * nb * POW_1_3(nb)) - _hc4[2]*_t25 + _t19)));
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
