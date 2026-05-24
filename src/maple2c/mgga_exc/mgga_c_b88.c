/*
  Generated from python/mgga_exc/mgga_c_b88.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_b88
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

static inline void b86_f(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);
  const double _t2 = 0.0070000000000000001*_t1 + 0.1e1;
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI/(M_CBRT3*pow(_t2, 0.4e1 / 0.5e1));
  const double _t4 = _t1/_t2;

  const double f = 0.0024999999999999996*_t1*_t3 + 0.1e1;
  const double df_dx = _t3*x*(0.0049999999999999992 - 2.8e-5*_t4);
  const double d2f_dx2 = _t3*(-0.00013999999999999999*_t4 + 0.0049999999999999992 + 7.0559999999999997e-7*(x * x * x * x)/(_t2 * _t2));

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void b88_css(const xc_func_type *p, double rs, double z, double xs, double ts, double *out) {
  double _hc0[3];
  b86_f(p, xs, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = (0.1e1 / (rs * rs * rs));
  const double _t6 = z + 0.1e1;
  const double _t7 = _t5*_t6;
  const double _t8 = POW_1_3(_t7);
  const double _t9 = (0.1e1 / ((_hc0[0])));
  const double _t10 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*_t2/(M_CBRT3*_t8);
  const double _t11 = _t10*_t9;
  const double _t12 = 0.21333333333333332*_t11 + 0.1e1;
  const double _t13 = log(_t12);
  const double _t14 = M_CBRT3*_t1*_t13*_t3*_t4*_t8;
  const double _t15 = 0.78125*_t14;
  const double _t16 = _hc0[0]*_t15;
  const double _t17 = _t16 - 0.1e1;
  const double _t18 = (xs * xs);
  const double _t19 = POW_1_3(0.12e2)*(M_CBRTPI * M_CBRTPI * M_CBRTPI * M_CBRTPI)*_t3*(_t5 * POW_1_3(_t5) * POW_1_3(_t5))/((M_CBRT3 * M_CBRT3 * M_CBRT3 * M_CBRT3)*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*(_t7 * POW_1_3(_t7)));
  const double _t20 = _t19*(_t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6));
  const double _t21 = 0.0026214399999999992*_hc0[0]*_t14 - 0.0033554431999999988;
  const double _t22 = _t17*xs;
  const double _t23 = _hc0[1]*_t9;
  const double _t24 = -_t18 + 0.8e1*ts;
  const double _t25 = _t17*_t24;
  const double _t26 = 0.0067108863999999976*_t25;
  const double _t27 = 0.0016777215999999994*_t24;
  const double _t28 = (0.1e1 / (_t12));
  const double _t29 = 1.0*_t28;
  const double _t30 = _t29*_t9;
  const double _t31 = _t15 - _t30;
  const double _t32 = _hc0[1]*_t31;
  const double _t33 = 0.0033554431999999988*_t22 + _t23*_t26 - _t27*_t32;
  const double _t34 = (0.1e1 / 0.4e1)*_t20;
  const double _t35 = 0.0033554431999999988*_t28;
  const double _t36 = _hc0[0]*_t14;
  const double _t37 = ((_hc0[1]) * (_hc0[1]));
  const double _t38 = (0.1e1 / (_t12 * _t12));
  const double _t39 = _t10*_t38;
  const double _t40 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t41 = _t19*(_t6 * POW_1_3(_t6) * POW_1_3(_t6));
  const double _t42 = (0.1e1 / 0.4e1)*_t41;
  const double _t43 = _t24*_t42;
  const double _t44 = -0.004369066666666665*_t36;
  const double _t45 = 0.33333333333333326*_t28;
  const double _t46 = 0.26041666666666663*_t14;
  const double _t47 = _hc0[0]*_t46 - _t45;
  const double _t48 = 0.0033554431999999988*xs;
  const double _t49 = 0.0067108863999999976*_t23*_t24;
  const double _t50 = _t39*_t40;
  const double _t51 = _hc0[1]*_t27;
  const double _t52 = _t11*_t38;
  const double _t53 = (0.1e1 / (rs));
  const double _t54 = _t20*_t53;
  const double _t55 = _t16 - _t29;

  const double f = 0.0016777215999999994*_t17*_t20*(-0.1e1 / 0.4e1*_t18 + 0.2e1*ts);
  const double df_dts = _t20*_t21;
  const double d2f_dts2 = 0;
  const double df_dxs = -_t33*_t34;
  const double d2f_dxs_dts = _hc0[1]*_t20*(0.0026214399999999992*M_CBRT3*_t1*_t13*_t3*_t4*_t8 - _t35*_t9 - _t9*(0.010485759999999997*_t36 - 0.013421772799999995));
  const double d2f_dxs2 = _t34*(0.026843545599999991*_hc0[1]*_t17*_t9*xs - _hc0[2]*_t26*_t9 + 0.033554431999999988*_t17*_t24*_t37*_t40 - _t21 - 0.013421772799999995*_t24*_t31*_t37*_t9 - _t27*(-_hc0[2]*_t15 + _hc0[2]*_t30 + 0.21333333333333332*_t37*_t39/((_hc0[0]) * (_hc0[0]) * (_hc0[0]))) - 0.0067108863999999976*_t32*xs);
  const double df_dz = _t43*(0.0021845333333333325*M_CBRT3*_hc0[0]*_t1*_t13*_t3*_t4*_t8 - 0.00055924053333333303*_t28 - 0.0022369621333333325);
  const double d2f_dz_dts = _t41*(-0.0011184810666666661*_t28 - _t44 - 0.0044739242666666651);
  const double d2f_dz_dxs = _t42*(0.0022369621333333325*_hc0[1]*_t24*_t31 - 0.0044739242666666651*_t22 - 0.0089478485333333302*_t23*_t25 - _t47*_t48 - _t47*_t49 - _t51*(_t45*_t9 - _t46 + 0.071111111111111097*_t50));
  const double d2f_dz2 = (0.1e1 / 0.4e1)*_t19*_t24*(POW_1_3(_t6) * POW_1_3(_t6))*(0.0014563555555555554*M_CBRT3*_hc0[0]*_t1*_t13*_t3*_t4*_t8 - 0.0011184810666666658*_t28 - 3.9768215703703667e-5*_t52 - 0.00074565404444444476);
  const double df_drs = -0.00041943039999999985*_t24*_t54*(1.5625*M_CBRT3*_hc0[0]*_t1*_t13*_t3*_t4*_t8 - _t29 - 0.1e1);
  const double d2f_drs_dts = -_t54*(0.0052428799999999984*M_CBRT3*_hc0[0]*_t1*_t13*_t3*_t4*_t8 - _t35 - 0.0033554431999999988);
  const double d2f_drs_dxs = _t34*_t53*(_t33 + _t48*_t55 + _t49*_t55 + _t51*(-_t15 + _t30 + 0.21333333333333332*_t50));
  const double d2f_drs_dz = _t43*_t53*(_t35 + _t44 + 0.00011930464711111104*_t52 + 0.0022369621333333325);
  const double d2f_drs2 = _t24*_t34*(0.0078643199999999976*M_CBRT3*_hc0[0]*_t1*_t13*_t3*_t4*_t8 - 0.0067108863999999976*_t28 - 0.00035791394133333318*_t52 - 0.0033554431999999988)/(rs * rs);

  out[0] = f;
  out[1] = df_dts;
  out[2] = d2f_dts2;
  out[3] = df_dxs;
  out[4] = d2f_dxs_dts;
  out[5] = d2f_dxs2;
  out[6] = df_dz;
  out[7] = d2f_dz_dts;
  out[8] = d2f_dz_dxs;
  out[9] = d2f_dz2;
  out[10] = df_drs;
  out[11] = d2f_drs_dts;
  out[12] = d2f_drs_dxs;
  out[13] = d2f_drs_dz;
  out[14] = d2f_drs2;
}

static inline void b88_par(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {
  double _hc0[3];
  z_thr(p, z, _hc0);
  double _hc1[15];
  b88_css(p, rs, _hc0[0], xs0, ts0, _hc1);
  double _hc2[3];
  z_thr(p, -z, _hc2);
  double _hc3[15];
  b88_css(p, rs, _hc2[0], xs1, ts1, _hc3);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold;
  const double _t3 = _t1*(z + 0.1e1) <= p->dens_threshold;

  const double f = my_piecewise3(_t2, 0, _hc3[0]) + my_piecewise3(_t3, 0, _hc1[0]);
  const double df_dts1 = my_piecewise3(_t2, 0, _hc3[1]);
  const double d2f_dts12 = my_piecewise3(_t2, 0, 0);
  const double df_dts0 = my_piecewise3(_t3, 0, _hc1[1]);
  const double d2f_dts0_dts1 = 0;
  const double d2f_dts02 = my_piecewise3(_t3, 0, 0);
  const double df_dxs1 = my_piecewise3(_t2, 0, _hc3[3]);
  const double d2f_dxs1_dts1 = my_piecewise3(_t2, 0, _hc3[4]);
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = my_piecewise3(_t2, 0, _hc3[5]);
  const double df_dxs0 = my_piecewise3(_t3, 0, _hc1[3]);
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = my_piecewise3(_t3, 0, _hc1[4]);
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = my_piecewise3(_t3, 0, _hc1[5]);
  const double df_dz = my_piecewise3(_t2, 0, -_hc2[1]*_hc3[6]) + my_piecewise3(_t3, 0, _hc0[1]*_hc1[6]);
  const double d2f_dz_dts1 = my_piecewise3(_t2, 0, -_hc2[1]*_hc3[7]);
  const double d2f_dz_dts0 = my_piecewise3(_t3, 0, _hc0[1]*_hc1[7]);
  const double d2f_dz_dxs1 = my_piecewise3(_t2, 0, -_hc2[1]*_hc3[8]);
  const double d2f_dz_dxs0 = my_piecewise3(_t3, 0, _hc0[1]*_hc1[8]);
  const double d2f_dz2 = my_piecewise3(_t2, 0, ((_hc2[1]) * (_hc2[1]))*_hc3[9] + _hc2[2]*_hc3[6]) + my_piecewise3(_t3, 0, ((_hc0[1]) * (_hc0[1]))*_hc1[9] + _hc0[2]*_hc1[6]);
  const double df_drs = my_piecewise3(_t2, 0, _hc3[10]) + my_piecewise3(_t3, 0, _hc1[10]);
  const double d2f_drs_dts1 = my_piecewise3(_t2, 0, _hc3[11]);
  const double d2f_drs_dts0 = my_piecewise3(_t3, 0, _hc1[11]);
  const double d2f_drs_dxs1 = my_piecewise3(_t2, 0, _hc3[12]);
  const double d2f_drs_dxs0 = my_piecewise3(_t3, 0, _hc1[12]);
  const double d2f_drs_dz = my_piecewise3(_t2, 0, -_hc2[1]*_hc3[13]) + my_piecewise3(_t3, 0, _hc0[1]*_hc1[13]);
  const double d2f_drs2 = my_piecewise3(_t2, 0, _hc3[14]) + my_piecewise3(_t3, 0, _hc1[14]);

  out[0] = f;
  out[1] = df_dts1;
  out[2] = d2f_dts12;
  out[3] = df_dts0;
  out[4] = d2f_dts0_dts1;
  out[5] = d2f_dts02;
  out[6] = df_dxs1;
  out[7] = d2f_dxs1_dts1;
  out[8] = d2f_dxs1_dts0;
  out[9] = d2f_dxs12;
  out[10] = df_dxs0;
  out[11] = d2f_dxs0_dts1;
  out[12] = d2f_dxs0_dts0;
  out[13] = d2f_dxs0_dxs1;
  out[14] = d2f_dxs02;
  out[15] = df_dz;
  out[16] = d2f_dz_dts1;
  out[17] = d2f_dz_dts0;
  out[18] = d2f_dz_dxs1;
  out[19] = d2f_dz_dxs0;
  out[20] = d2f_dz2;
  out[21] = df_drs;
  out[22] = d2f_drs_dts1;
  out[23] = d2f_drs_dts0;
  out[24] = d2f_drs_dxs1;
  out[25] = d2f_drs_dxs0;
  out[26] = d2f_drs_dz;
  out[27] = d2f_drs2;
}

static inline void b88_cab(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {
  double _hc0[3];
  z_thr(p, z, _hc0);
  double _hc1[3];
  b86_f(p, xs0, _hc1);
  double _hc2[3];
  z_thr(p, -z, _hc2);
  double _hc3[3];
  b86_f(p, xs1, _hc3);
  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = _t1/M_PI;
  const double _t3 = (0.3e1 / 0.8e1)*_t2;
  const double _t4 = -_t3*(z - 0.1e1) <= p->dens_threshold;
  const double _t5 = (0.1e1 / ((_hc3[0])));
  const double _t6 = _hc2[0] + 0.1e1;
  const double _t7 = (0.1e1 / (POW_1_3(_t1*_t6)));
  const double _t8 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*M_CBRTPI/M_CBRT3;
  const double _t9 = (0.2e1 / 0.9e1)*_t8;
  const double _t10 = _t7*_t9;
  const double _t11 = _t10*_t5;
  const double _t12 = my_piecewise3(_t4, 0, _t11);
  const double _t13 = _t3*(z + 0.1e1) <= p->dens_threshold;
  const double _t14 = (0.1e1 / ((_hc1[0])));
  const double _t15 = _hc0[0] + 0.1e1;
  const double _t16 = (0.1e1 / (POW_1_3(_t1*_t15)));
  const double _t17 = _t16*_t9;
  const double _t18 = _t14*_t17;
  const double _t19 = my_piecewise3(_t13, 0, _t18);
  const double _t20 = _t12 + _t19;
  const double _t21 = 0.63*_t12 + 0.63*_t19;
  const double _t22 = _t21 + 0.1e1;
  const double _t23 = log(_t22);
  const double _t24 = _t21 - _t23;
  const double _t25 = (z * z) - 0.1e1;
  const double _t26 = _t2*_t25;
  const double _t27 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t28 = _t10*_t27;
  const double _t29 = _hc3[1]*_t28;
  const double _t30 = my_piecewise3(_t4, 0, -_t29);
  const double _t31 = (0.1e1 / (_t22));
  const double _t32 = 0.1e1 - _t31;
  const double _t33 = 0.23814000000000002*_t20;
  const double _t34 = (0.1e1 / 0.4e1)*_t2;
  const double _t35 = _t25*_t34;
  const double _t36 = _t35*(0.23814000000000005*_t12 + 0.23814000000000005*_t19 - 0.37800000000000006*_t23 + _t32*_t33);
  const double _t37 = (_t30 * _t30);
  const double _t38 = 0.47628000000000009*_t32;
  const double _t39 = my_piecewise3(_t4, 0, _t28*(0.2e1*((_hc3[1]) * (_hc3[1]))*_t5 - _hc3[2]));
  const double _t40 = 0.37800000000000006*_t24;
  const double _t41 = 0.63*_t39;
  const double _t42 = (0.1e1 / (_t22 * _t22));
  const double _t43 = 0.39690000000000003*_t42;
  const double _t44 = 0.378*_t20;
  const double _t45 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t46 = _t17*_t45;
  const double _t47 = _hc1[1]*_t46;
  const double _t48 = my_piecewise3(_t13, 0, -_t47);
  const double _t49 = (_t48 * _t48);
  const double _t50 = my_piecewise3(_t13, 0, _t46*(0.2e1*((_hc1[1]) * (_hc1[1]))*_t14 - _hc1[2]));
  const double _t51 = 0.63*_t50;
  const double _t52 = 0.75600000000000012*_t24;
  const double _t53 = _t20*_t52;
  const double _t54 = (0.1e1 / (_t6));
  const double _t55 = _t5*_t54*_t7;
  const double _t56 = (0.2e1 / 0.27e2)*_t8;
  const double _t57 = _hc2[1]*_t56;
  const double _t58 = _t55*_t57;
  const double _t59 = (0.1e1 / (_t15));
  const double _t60 = _t14*_t16*_t59;
  const double _t61 = _hc0[1]*_t56;
  const double _t62 = _t60*_t61;
  const double _t63 = my_piecewise3(_t13, 0, -_t62) + my_piecewise3(_t4, 0, _t58);
  const double _t64 = _t24*_t63;
  const double _t65 = 0.378*_t25;
  const double _t66 = -_t31*_t63 + _t63;
  const double _t67 = _t25*_t66;
  const double _t68 = _t52*z;
  const double _t69 = _t20*z;
  const double _t70 = _t38*_t69;
  const double _t71 = my_piecewise3(_t4, 0, -_hc3[1]*_t27*_t54*_t57*_t7);
  const double _t72 = _t25*_t40;
  const double _t73 = 0.23814000000000002*_t32;
  const double _t74 = _t25*_t63;
  const double _t75 = _t73*_t74;
  const double _t76 = 0.23814000000000005*_t67;
  const double _t77 = 0.63*_t71;
  const double _t78 = _t43*_t63;
  const double _t79 = _t25*_t44;
  const double _t80 = my_piecewise3(_t13, 0, _hc1[1]*_t16*_t45*_t59*_t61);
  const double _t81 = 0.63*_t80;
  const double _t82 = (0.2e1 / 0.81e2)*_t8;
  const double _t83 = my_piecewise3(_t4, 0, _t55*_t82*(0.4e1*((_hc2[1]) * (_hc2[1]))*_t54 - 0.3e1*_hc2[2]));
  const double _t84 = my_piecewise3(_t13, 0, _t60*_t82*(0.4e1*((_hc0[1]) * (_hc0[1]))*_t59 - 0.3e1*_hc0[2]));
  const double _t85 = _t24*_t65;
  const double _t86 = 0.63*_t83 + 0.63*_t84;
  const double _t87 = (0.1e1 / (rs));
  const double _t88 = _t24*_t87;
  const double _t89 = my_piecewise3(_t13, 0, _t18*_t87) + my_piecewise3(_t4, 0, _t11*_t87);
  const double _t90 = _t24*_t89;
  const double _t91 = -_t31*_t89 + _t89;
  const double _t92 = _t20*_t91;
  const double _t93 = my_piecewise3(_t4, 0, -_t29*_t87);
  const double _t94 = 1.1340000000000001*_t88;
  const double _t95 = 0.71442000000000005*_t20*_t87;
  const double _t96 = _t32*_t95;
  const double _t97 = _t30*_t89;
  const double _t98 = 0.23814000000000005*_t91;
  const double _t99 = 0.63*_t93;
  const double _t100 = my_piecewise3(_t13, 0, -_t47*_t87);
  const double _t101 = _t48*_t89;
  const double _t102 = 0.63*_t100;
  const double _t103 = my_piecewise3(_t4, 0, _t58*_t87);
  const double _t104 = my_piecewise3(_t13, 0, -_t62*_t87);
  const double _t105 = 0.63*_t103 + 0.63*_t104;
  const double _t106 = my_piecewise3(_t4, 0, 0);
  const double _t107 = my_piecewise3(_t13, 0, 0);
  const double _t108 = 0.63*_t106 + 0.63*_t107;

  const double f = 0.094500000000000001*_t20*_t24*_t26;
  const double df_dxs1 = _t30*_t36;
  const double d2f_dxs12 = _t35*(_t37*_t38 + _t39*_t40 + _t44*(-_t31*_t41 + _t37*_t43 + _t41));
  const double df_dxs0 = _t36*_t48;
  const double d2f_dxs0_dxs1 = _t26*_t30*_t48*(-0.11907000000000002*_t31 + _t42*(0.03750705*_t12 + 0.03750705*_t19) + 0.11907000000000002);
  const double d2f_dxs02 = _t35*(_t38*_t49 + _t40*_t50 + _t44*(-_t31*_t51 + _t43*_t49 + _t51));
  const double df_dz = _t34*(_t33*_t67 + _t53*z + _t64*_t65);
  const double d2f_dz_dxs1 = _t34*(_t30*_t68 + _t30*_t70 + _t30*_t75 + _t30*_t76 + _t71*_t72 + _t79*(_t30*_t78 - _t31*_t77 + _t77));
  const double d2f_dz_dxs0 = _t34*(_t48*_t68 + _t48*_t70 + _t48*_t75 + _t48*_t76 + _t72*_t80 + _t79*(-_t31*_t81 + _t48*_t78 + _t81));
  const double d2f_dz2 = _t34*(_t53 + 0.47628000000000004*_t63*_t67 + 1.5120000000000002*_t64*z + 0.95256000000000018*_t66*_t69 + _t79*(-_t31*_t86 + _t43*(_t63 * _t63) + _t86) + _t85*(_t83 + _t84));
  const double df_drs = (0.3e1 / 0.4e1)*_t26*(-_t44*_t88 + 0.126*_t90 + 0.079380000000000006*_t92);
  const double d2f_drs_dxs1 = _t35*(-_t30*_t94 - _t30*_t96 + _t30*_t98 + _t40*_t93 + _t44*(-_t31*_t99 + _t43*_t97 + _t99) + _t73*_t97);
  const double d2f_drs_dxs0 = _t35*(_t100*_t40 + _t101*_t73 + _t44*(_t101*_t43 - _t102*_t31 + _t102) - _t48*_t94 - _t48*_t96 + _t48*_t98);
  const double d2f_drs_dz = _t34*(-1.1339999999999999*_t25*_t64*_t87 + 0.23814000000000002*_t67*_t89 - _t67*_t95 + _t68*_t89 - 2.2680000000000002*_t69*_t88 + 0.23814000000000002*_t74*_t91 + _t79*(-_t105*_t31 + _t105 + _t78*_t89) + _t85*(_t103 + _t104) + 0.47628000000000009*_t92*z);
  const double d2f_drs2 = 0.3e1*_t26*(0.0315*_t20*(-_t108*_t31 + _t108 + _t43*(_t89 * _t89)) + _t24*_t44/(rs * rs) + 0.0315*_t24*(_t106 + _t107) - 0.189*_t87*_t90 - 0.11907000000000001*_t87*_t92 + 0.039690000000000003*_t89*_t91);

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

static inline void b88_c_f(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {
  double _hc0[15];
  b88_cab(p, rs, z, xs0, xs1, _hc0);
  double _hc1[28];
  b88_par(p, rs, z, xs0, xs1, ts0, ts1, _hc1);

  const double f = _hc0[0] + _hc1[0];
  const double df_dts1 = _hc1[1];
  const double d2f_dts12 = _hc1[2];
  const double df_dts0 = _hc1[3];
  const double d2f_dts0_dts1 = 0;
  const double d2f_dts02 = _hc1[5];
  const double df_dxs1 = _hc0[1] + _hc1[6];
  const double d2f_dxs1_dts1 = _hc1[7];
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs12 = _hc0[2] + _hc1[9];
  const double df_dxs0 = _hc0[3] + _hc1[10];
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = _hc1[12];
  const double d2f_dxs0_dxs1 = _hc0[4];
  const double d2f_dxs02 = _hc0[5] + _hc1[14];
  const double df_dz = _hc0[6] + _hc1[15];
  const double d2f_dz_dts1 = _hc1[16];
  const double d2f_dz_dts0 = _hc1[17];
  const double d2f_dz_dxs1 = _hc0[7] + _hc1[18];
  const double d2f_dz_dxs0 = _hc0[8] + _hc1[19];
  const double d2f_dz2 = _hc0[9] + _hc1[20];
  const double df_drs = _hc0[10] + _hc1[21];
  const double d2f_drs_dts1 = _hc1[22];
  const double d2f_drs_dts0 = _hc1[23];
  const double d2f_drs_dxs1 = _hc0[11] + _hc1[24];
  const double d2f_drs_dxs0 = _hc0[12] + _hc1[25];
  const double d2f_drs_dz = _hc0[13] + _hc1[26];
  const double d2f_drs2 = _hc0[14] + _hc1[27];

  out[0] = f;
  out[1] = df_dts1;
  out[2] = d2f_dts12;
  out[3] = df_dts0;
  out[4] = d2f_dts0_dts1;
  out[5] = d2f_dts02;
  out[6] = df_dxs1;
  out[7] = d2f_dxs1_dts1;
  out[8] = d2f_dxs1_dts0;
  out[9] = d2f_dxs12;
  out[10] = df_dxs0;
  out[11] = d2f_dxs0_dts1;
  out[12] = d2f_dxs0_dts0;
  out[13] = d2f_dxs0_dxs1;
  out[14] = d2f_dxs02;
  out[15] = df_dz;
  out[16] = d2f_dz_dts1;
  out[17] = d2f_dz_dts0;
  out[18] = d2f_dz_dxs1;
  out[19] = d2f_dz_dxs0;
  out[20] = d2f_dz2;
  out[21] = df_drs;
  out[22] = d2f_drs_dts1;
  out[23] = d2f_drs_dts0;
  out[24] = d2f_drs_dxs1;
  out[25] = d2f_drs_dxs0;
  out[26] = d2f_drs_dz;
  out[27] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[28];
  b88_c_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _t1, _t1, _t2, _t2, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = (0.1e1 / (na * POW_1_3(na)));
  const double _t5 = M_CBRT2;
  const double _t6 = sqrt(gaa);
  const double _t7 = _t5*_t6;
  const double _t8 = _t4*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9*ta;
  const double _t11 = _t10/(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = 0.10e2*_t10*_t4;
  const double _t13 = 0.8e1*_t7/na;
  double _hc0[28];
  b88_c_f(p, _t1*_t3, 0, _t8, _t8, _t11, _t11, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t12 + _hc0[10]*_t13 + _hc0[21]*_t1 + _hc0[3]*_t12 + _hc0[6]*_t13);
  const double dF_dgaa = _t3*_t5*(_hc0[10] + _hc0[6])/_t6;
  const double dF_dla = 0;
  const double dF_dta = _t9*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.6e1)*_t1;
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = M_CBRT2;
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = _t5*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10/(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = _t11*ta;
  const double _t15 = 0.10e2*ta;
  const double _t16 = _t15*_t7;
  const double _t19 = 0.8e1*_t5;
  const double _t20 = _t19/na;
  const double _t21 = _t20*_t6;
  const double _t22 = (0.1e1 / (_t5));
  const double _t24 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = 0.120e3*_t24;
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t28 = _t27*_t6;
  const double _t30 = 0.96e2*_t5;
  const double _t32 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t33 = 0.160e3*_t32;
  const double _t34 = 0.112e3/(na * na * na * POW_1_3(na));
  const double _t35 = _t5*_t6;
  const double _t36 = _t10*_t16;
  const double _t38 = (0.1e1 / (na * na * na * na));
  const double _t39 = _t10*_t15*_t38;
  const double _t41 = 0.8e1*_t32;
  const double _t42 = _t35*_t41;
  const double _t43 = 0.6e1*_t22*_t8;
  const double _t45 = _t10*_t41;
  const double _t47 = 0.8e1*_t22;
  const double _t49 = 0.20e2*_t22*_t38*ta;
  const double _t51 = 0.5e1*_t24;
  const double _t52 = _t19*_t38;
  const double _t53 = _t15*_t6/(na * na * na * na * POW_1_3(na));
  const double _t54 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t55 = _t8/gaa;
  double _hc0[28];
  b88_c_f(p, _t2*_t4, 0, _t9, _t9, _t12, _t12, _hc0);
  const double _t13 = _hc0[21]*_t2;
  const double _t14 = _hc0[1]*_t10;
  const double _t17 = _hc0[3]*_t10;
  const double _t18 = _hc0[10]*_t6;
  const double _t23 = _t14*ta;
  const double _t26 = _t17*ta;
  const double _t29 = _hc0[10]*_t28;
  const double _t31 = _hc0[6]*_t28;
  const double _t37 = _hc0[4]*_t36;
  const double _t40 = _hc0[13]*_t21;
  const double _t44 = _hc0[13] + _hc0[14];
  const double _t46 = _hc0[13] + _hc0[9];
  const double _t48 = _hc0[11] + _hc0[7];
  const double _t50 = _hc0[12] + _hc0[8];

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t3*(_hc0[6]*_t21 + _t13 + _t14*_t16 + _t16*_t17 + _t18*_t20);
  const double dF_dgaa = _t22*_t4*_t6*(_hc0[10] + _hc0[6]);
  const double dF_dla = 0;
  const double dF_dta = _t10*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t13*_t7 - 0.1e1 / 0.36e2*_t23*_t25 - 0.1e1 / 0.36e2*_t25*_t26 - 0.1e1 / 0.36e2*_t29*_t30 - 0.1e1 / 0.36e2*_t30*_t31 + (0.1e1 / 0.36e2)*na*(_hc0[6]*_t34*_t35 + 0.8e1*_t13*_t27 + _t18*_t34*_t5 + _t2*_t24*(_hc0[22]*_t36 + _hc0[23]*_t36 + _hc0[24]*_t21 + _hc0[25]*_t21 + _hc0[27]*_t2) + _t23*_t33 + _t26*_t33 + _t39*(_hc0[11]*_t21 + _hc0[2]*_t36 + _hc0[22]*_t2 + _hc0[7]*_t21 + _t37) + _t39*(_hc0[12]*_t21 + _hc0[23]*_t2 + _hc0[5]*_t36 + _hc0[8]*_t21 + _t37) + _t42*(_hc0[11]*_t36 + _hc0[12]*_t36 + _hc0[14]*_t21 + _hc0[25]*_t2 + _t40) + _t42*(_hc0[24]*_t2 + _hc0[7]*_t36 + _hc0[8]*_t36 + _hc0[9]*_t21 + _t40));
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_hc0[10]*_t43 + (0.1e1 / 0.12e2)*_hc0[6]*_t43 - 0.1e1 / 0.12e2*na*(POW_1_3(0.12e2)*_t1*_t22*_t24*(_hc0[24] + _hc0[25]) + _t29*_t47 + _t31*_t47 + _t44*_t45 + _t45*_t46 + _t48*_t49 + _t49*_t50);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _hc0[1]*_t11 + _hc0[3]*_t11 - 0.1e1 / 0.3e1*na*(M_CBRT3*_t1*(_hc0[22] + _hc0[23])/(na * na * na) + _t14*_t51 + _t17*_t51 + _t52*(_hc0[11] + _hc0[12]) + _t52*(_hc0[7] + _hc0[8]) + _t53*(_hc0[2] + _hc0[4]) + _t53*(_hc0[4] + _hc0[5]));
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t3*_t6*(_hc0[10]*_t54 + _hc0[6]*_t54 - _t44*_t55 - _t46*_t55);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t22*(_t48 + _t50)/(na * na);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0.2e1*_t28*(_hc0[2] + 0.2e1*_hc0[4] + _hc0[5]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  double _hc0[28];
  b88_c_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t3*(na - nb);
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = (0.1e1 / 0.6e1)*_t1;
  const double _t14 = (0.1e1 / 0.2e1)*_t1;
  double _hc0[28];
  b88_c_f(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t4, _t5*_t6, _t7*_t8, _t9*ta, _t10*tb, _hc0);
  const double _t11 = _hc0[21]*_t2/(_t1 * POW_1_3(_t1));
  const double _t12 = 0.6e1*_hc0[15]*_t3;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t13*(0.8e1*_hc0[10]*_t5/(na * na * POW_1_3(na)) + 0.10e2*_hc0[3]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + _t11 - _t12*(0.1e1 - _t4));
  const double dF_dnb = _hc0[0] - _t13*(0.10e2*_hc0[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.8e1*_hc0[6]*_t7/(nb * nb * POW_1_3(nb)) + _t11 + _t12*(_t4 + 0.1e1));
  const double dF_dgaa = _hc0[10]*_t14*_t6/_t5;
  const double dF_dgab = 0;
  const double dF_dgbb = _hc0[6]*_t14*_t8/_t7;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[3]*_t1*_t9;
  const double dF_dtb = _hc0[1]*_t1*_t10;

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
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t3*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t12 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = 0.10e2*_t12;
  const double _t15 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t16 = _t15*_t6;
  const double _t17 = 0.8e1*_t16;
  const double _t18 = _t2/(_t1 * POW_1_3(_t1));
  const double _t20 = 0.1e1 - _t5;
  const double _t22 = (0.1e1 / 0.6e1)*_t1;
  const double _t23 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t24 = 0.10e2*_t23;
  const double _t26 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t27 = _t26*_t8;
  const double _t28 = 0.8e1*_t27;
  const double _t29 = _t5 + 0.1e1;
  const double _t31 = (0.1e1 / (_t6));
  const double _t33 = (0.1e1 / 0.2e1)*_t1;
  const double _t34 = (0.1e1 / (_t8));
  const double _t35 = _t34*_t9;
  const double _t36 = _t33*_t35;
  const double _t43 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t44 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t48 = _t13*ta;
  const double _t50 = -_t3*_t4;
  const double _t51 = 0.6e1*_t4;
  const double _t52 = _t51*(_t50 + 0.1e1);
  const double _t55 = _t20*_t51;
  const double _t62 = _t24*tb;
  const double _t63 = _t51*(_t50 - 0.1e1);
  const double _t65 = _t29*_t51;
  const double _t73 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t74 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t76 = _t31*_t7;
  const double _t78 = 0.10e2*ta;
  const double _t81 = 0.10e2*tb;
  const double _t82 = (0.1e1 / 0.4e1)*_t1;
  const double _t83 = _t1*_t11;
  double _hc0[28];
  b88_c_f(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t5, _t6*_t7, _t8*_t9, _t10*ta, _t11*tb, _hc0);
  const double _t14 = _hc0[3]*_t13;
  const double _t19 = _hc0[21]*_t18;
  const double _t21 = _hc0[15]*_t4;
  const double _t25 = _hc0[1]*_t24;
  const double _t30 = _t21*_t29;
  const double _t32 = _hc0[10]*_t31;
  const double _t37 = _hc0[3]*_t10;
  const double _t38 = _hc0[1]*_t11;
  const double _t39 = _hc0[3]*ta;
  const double _t40 = _t12*_t39;
  const double _t41 = _hc0[10]*_t16;
  const double _t42 = (0.1e1 / 0.3e1)*_t19;
  const double _t45 = 0.8e1*_hc0[21]*_t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t46 = 0.72e2*_hc0[15];
  const double _t47 = _t46/(_t1 * _t1);
  const double _t49 = _hc0[23]*_t18;
  const double _t53 = 0.8e1*_hc0[14];
  const double _t54 = _hc0[25]*_t18;
  const double _t56 = _hc0[19]*_t55;
  const double _t57 = _hc0[27]*_t18;
  const double _t58 = _hc0[26]*_t18;
  const double _t59 = _hc0[1]*tb;
  const double _t60 = _t23*_t59;
  const double _t61 = _hc0[6]*_t27;
  const double _t64 = _hc0[16]*_t62 + _hc0[18]*_t28 - _hc0[20]*_t63 + _t58;
  const double _t66 = _hc0[11]*_t62 + _hc0[13]*_t28 + _hc0[19]*_t65 + _t54;
  const double _t67 = _hc0[4]*_t62 + _hc0[8]*_t28 + _t49;
  const double _t68 = _t18*(_hc0[22]*_t62 + _hc0[24]*_t28 + _hc0[26]*_t65 + _t57) + _t45;
  const double _t69 = 0.8e1*_hc0[9];
  const double _t70 = _hc0[24]*_t18;
  const double _t71 = _hc0[18]*_t65;
  const double _t72 = _hc0[22]*_t18;
  const double _t75 = 0.6e1*_hc0[10];
  const double _t77 = _hc0[12]/(na * na * na * na);
  const double _t79 = 0.6e1*_hc0[6];
  const double _t80 = _hc0[7]/(nb * nb * nb * nb);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t22*(_hc0[10]*_t17 + _t14*ta + _t19 - 0.6e1*_t20*_t21);
  const double dF_dnb = _hc0[0] - _t22*(_hc0[6]*_t28 + _t19 + _t25*tb + 0.6e1*_t30);
  const double dF_dgaa = _t32*_t33*_t7;
  const double dF_dgab = 0;
  const double dF_dgbb = _hc0[6]*_t36;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*_t37;
  const double dF_dtb = _t1*_t38;
  const double d2F_dna2 = 0.2e1*_hc0[15]*_t20*_t4 + (0.1e1 / 0.36e2)*_t1*(0.112e3*_hc0[10]*_t44*_t6 + _t17*(_hc0[12]*_t48 + _t16*_t53 + _t54 - _t56) + _t18*(_hc0[23]*_t48 + _hc0[25]*_t17 - _hc0[26]*_t55 + _t57) - _t20*_t47 + 0.160e3*_t39*_t43 + _t45 + _t48*(_hc0[12]*_t17 - _hc0[17]*_t52 + _hc0[5]*_t48 + _t49) - _t55*(_hc0[17]*_t48 + _hc0[19]*_t17 - _hc0[20]*_t52 + _t58)) - 0.10e2 / 0.3e1*_t40 - 0.8e1 / 0.3e1*_t41 - _t42;
  const double d2F_dna_dnb = _hc0[15]*_t20*_t4 + (0.1e1 / 0.36e2)*_t1*(_t17*_t66 + _t48*(-_hc0[17]*_t63 + _t67) - _t55*_t64 + _t68 + _t3*_t46/(_t1 * _t1 * _t1)) - _t30 - 0.5e1 / 0.3e1*_t40 - 0.4e1 / 0.3e1*_t41 - _t42 - 0.5e1 / 0.3e1*_t60 - 0.4e1 / 0.3e1*_t61;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(0.112e3*_hc0[6]*_t73*_t8 + _t28*(_hc0[7]*_t62 + _t27*_t69 + _t70 + _t71) + _t29*_t47 + 0.160e3*_t59*_t74 + _t62*(-_hc0[16]*_t63 + _hc0[2]*_t62 + _hc0[7]*_t28 + _t72) + _t64*_t65 + _t68) - 0.2e1*_t30 - _t42 - 0.10e2 / 0.3e1*_t60 - 0.8e1 / 0.3e1*_t61;
  const double d2F_dna_dgaa = -0.1e1 / 0.12e2*_t1*(0.8e1*_t15*_t32 + _t31*_t77*_t78 + _t43*_t53 + _t54*_t76 - _t56*_t76) + (0.1e1 / 0.12e2)*_t75*_t76;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = (0.1e1 / 0.12e2)*_t35*(-_t1*(_hc0[13]*_t17 - _hc0[18]*_t55 + _hc0[8]*_t48 + _t70) + _t79);
  const double d2F_dnb_dgaa = (0.1e1 / 0.12e2)*_t76*(-_t1*_t66 + _t75);
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = -0.1e1 / 0.12e2*_t1*(0.8e1*_hc0[6]*_t26*_t34 + _t34*_t80*_t81 + _t35*_t70 + _t35*_t71 + _t69*_t74) + (0.1e1 / 0.12e2)*_t35*_t79;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = -_t22*(-_hc0[17]*_t10*_t55 + _hc0[5]*_t78/(na * na * na * na * POW_1_3(na)) + _t10*_t49 + _t14 + 0.8e1*_t6*_t77) + _t37;
  const double d2F_dna_dtb = _t11*(_hc0[1] - _t22*(_hc0[11]*_t17 - _hc0[16]*_t55 + _hc0[4]*_t48 + _t72));
  const double d2F_dnb_dta = _t10*(_hc0[3] - _t22*(_hc0[17]*_t65 + _t67));
  const double d2F_dnb_dtb = -_t22*(_hc0[16]*_t11*_t65 + _hc0[2]*_t81/(nb * nb * nb * nb * POW_1_3(nb)) + _t11*_t72 + _t25 + 0.8e1*_t8*_t80) + _t38;
  const double d2F_dgaa2 = _t7*_t82*(-_hc0[10]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[14]*_t7/gaa);
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _hc0[13]*_t35*_t76*_t82;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t82*_t9*(-_hc0[6]/pow(gbb, 0.3e1 / 0.2e1) + _hc0[9]*_t9/gbb);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _hc0[12]*_t31*_t33/(na * na * na);
  const double d2F_dgaa_dtb = (0.1e1 / 0.2e1)*_hc0[11]*_t76*_t83;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = _hc0[8]*_t10*_t36;
  const double d2F_dgbb_dtb = _hc0[7]*_t33*_t34/(nb * nb * nb);
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _hc0[5]*_t1*_t44;
  const double d2F_dta_dtb = _hc0[4]*_t10*_t83;
  const double d2F_dtb2 = _hc0[2]*_t1*_t73;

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
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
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
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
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
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif
