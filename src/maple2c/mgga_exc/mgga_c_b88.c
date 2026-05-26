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

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / (na * POW_1_3(na)));
  const double _t2 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t3 = _hc0[0] + 0.1e1;
  const double _t4 = POW_1_3(na);
  const double _t5 = POW_1_3(_t3);
  double _hc1[3];
  b86_f(p, M_CBRT2*_t1*sqrt(gaa), _hc1);
  const double _t6 = M_CBRTPI/(M_CBRT3*_hc1[0]*_t4*_t5);
  const double _t7 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)*_t6);
  const double _t8 = 1.26*_t7;

  const double zk = 0.252*_t7*na*(-_t8 + log1p(_t8)) + 0.2e1*my_piecewise3(_t2, 0, -0.0067108863999999976*(M_CBRTPI * M_CBRTPI * M_CBRTPI * M_CBRTPI)*_t1*(_t3 * POW_1_3(_t3))*((0.1e1 / 0.4e1)*gaa/na - 0.2e1*ta)*(1.5624999999999998*M_CBRT3*_hc1[0]*_t4*_t5*log1p(0.6399999999999999*_t6)/M_CBRTPI - 0.1e1)/((M_CBRT3 * M_CBRT3 * M_CBRT3 * M_CBRT3)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))));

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

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / (na * POW_1_3(na)));
  const double _t2 = M_CBRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = (0.1e1 / (na));
  const double _t7 = _t6*gaa;
  const double _t8 = POW_1_3(na);
  const double _t9 = (0.1e1 / (M_CBRTPI));
  const double _t10 = _hc0[0] + 0.1e1;
  const double _t11 = POW_1_3(_t10);
  const double _t13 = M_CBRTPI/(M_CBRT3*_t11);
  const double _t34 = _t7 - 0.8e1*ta;
  const double _t35 = -_t34;
  const double _t37 = (0.1e1 / (_t3));
  double _hc1[3];
  b86_f(p, _t1*_t4, _hc1);
  const double _t12 = (0.1e1 / ((_hc1[0])));
  const double _t14 = _t12*_t13/_t8;
  const double _t15 = 0.6399999999999999*_t14;
  const double _t16 = log1p(_t15);
  const double _t17 = M_CBRT3*_t11*_t16*_t9;
  const double _t18 = _hc1[0]*_t17;
  const double _t19 = _t18*_t8;
  const double _t20 = 1.5624999999999998*_t19 - 0.1e1;
  const double _t21 = (M_CBRTPI * M_CBRTPI * M_CBRTPI * M_CBRTPI)*_t1*(_t10 * POW_1_3(_t10))/((M_CBRT3 * M_CBRT3 * M_CBRT3 * M_CBRT3)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t22 = _t20*_t21;
  const double _t23 = my_piecewise3(_t5, 0, (0.2e1 / 0.3e1)*_t14);
  const double _t24 = 1.26*_t23;
  const double _t25 = -0.252*_t24 + 0.252*log1p(_t24);
  const double _t26 = _t23*_t25;
  const double _t27 = _t26*na + 0.2e1*my_piecewise3(_t5, 0, -0.0067108863999999976*_t22*((0.1e1 / 0.4e1)*_t7 - 0.2e1*ta));
  const double _t28 = _t1*_t12;
  const double _t29 = my_piecewise3(_t5, 0, (0.2e1 / 0.9e1)*_t13*_t28*(0.4e1*_hc1[1]*_t1*_t12*_t2*_t3 - 0.1e1));
  const double _t30 = _t25*na;
  const double _t31 = 0.1e1 - 0.1e1/(_t24 + 0.1e1);
  const double _t32 = -_t20;
  const double _t33 = _t32*_t6;
  const double _t36 = (0.1e1 / ((_t15 + 0.1e1)));
  const double _t38 = _hc1[1]*_t2*_t37;
  const double _t39 = my_piecewise3(_t5, 0, -0.1e1 / 0.3e1*_t13*_t38/(((_hc1[0]) * (_hc1[0]))*(na * POW_1_3(na) * POW_1_3(na))));

  const double zk = _t27;
  const double dF_dna = _t27 - na*(0.31752000000000002*_t23*_t29*_t31*na - _t26 - _t29*_t30 - 0.2e1*my_piecewise3(_t5, 0, -0.1e1 / 0.4e1*_t21*(0.035791394133333321*_hc1[1]*_t12*_t32*_t35*_t4/(na * na * POW_1_3(na)) + 0.0022369621333333325*_t33*_t35 + 0.01789569706666666*_t33*(_t7 - 0.5e1*ta) + 0.0067108863999999976*_t35*(2.083333333333333*M_CBRT3*_hc1[1]*_t11*_t16*_t2*_t3*_t9/(na * na) - 0.52083333333333326*_t18/(POW_1_3(na) * POW_1_3(na)) - _t36*_t6*(1.3333333333333328*_hc1[1]*_t1*_t12*_t2*_t3 - 0.3333333333333332)))));
  const double dF_dgaa = -na*(0.31752000000000002*_t23*_t31*_t39*na - _t30*_t39 - 0.2e1*my_piecewise3(_t5, 0, _t21*(0.0033554431999999988*_hc1[1]*_t1*_t12*_t2*_t20*_t34*_t37 - 0.0016777215999999994*_t34*_t38*(0.78124999999999989*_t17*_t6 - 0.49999999999999983*_t28*_t36) - _t6*(0.0026214399999999988*_t19 - 0.0016777215999999994))));
  const double dF_dla = 0;
  const double dF_dta = 0.2e1*na*my_piecewise3(_t5, 0, 0.013421772799999995*_t22);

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

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = (0.1e1 / (na));
  const double _t7 = _t6*gaa;
  const double _t8 = POW_1_3(na);
  const double _t9 = 1.5624999999999998*_t8;
  const double _t10 = (0.1e1 / (M_CBRTPI));
  const double _t11 = _hc0[0] + 0.1e1;
  const double _t12 = POW_1_3(_t11);
  const double _t14 = M_CBRTPI/(M_CBRT3*_t12);
  const double _t38 = _t7 - 0.5e1*ta;
  const double _t41 = _t7 - 0.8e1*ta;
  const double _t42 = -_t41;
  const double _t43 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t44 = 0.035791394133333321*_t43;
  const double _t50 = (0.1e1 / (na * na));
  const double _t57 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t58 = (0.1e1 / (_t1));
  const double _t74 = 0.2e1*na;
  const double _t81 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t82 = pow(na, -0.5e1);
  const double _t83 = _t81*_t82;
  const double _t84 = _t83*gaa;
  const double _t87 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t94 = 0.252*na;
  const double _t99 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t101 = pow(na, -0.6e1);
  const double _t102 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t104 = _t81*gaa;
  const double _t105 = 0.0044739242666666651*_t43;
  const double _t106 = (0.1e1 / (na * na * na));
  const double _t113 = 0.0067108863999999976*_t42;
  const double _t114 = _t113*_t3;
  const double _t117 = (0.1e1 / (na * na * na * na));
  const double _t120 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t135 = (0.1e1 / (gaa));
  const double _t136 = _t106*_t135;
  double _hc1[3];
  b86_f(p, _t1*_t4, _hc1);
  const double _t13 = (0.1e1 / ((_hc1[0])));
  const double _t15 = _t13*_t14;
  const double _t16 = _t15/_t8;
  const double _t17 = 0.6399999999999999*_t16;
  const double _t18 = log1p(_t17);
  const double _t19 = M_CBRT3*_t10*_t12*_t18;
  const double _t20 = _hc1[0]*_t19;
  const double _t21 = _t20*_t9 - 0.1e1;
  const double _t22 = (M_CBRTPI * M_CBRTPI * M_CBRTPI * M_CBRTPI)*(_t11 * POW_1_3(_t11))/((M_CBRT3 * M_CBRT3 * M_CBRT3 * M_CBRT3)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t23 = _t22*_t3;
  const double _t24 = _t21*_t23;
  const double _t25 = my_piecewise3(_t5, 0, (0.2e1 / 0.3e1)*_t16);
  const double _t26 = 1.26*_t25;
  const double _t27 = -_t26 + log1p(_t26);
  const double _t28 = _t25*_t27;
  const double _t29 = 0.252*_t28;
  const double _t30 = _t29*na + 0.2e1*my_piecewise3(_t5, 0, -0.0067108863999999976*_t24*((0.1e1 / 0.4e1)*_t7 - 0.2e1*ta));
  const double _t31 = _t13*_t3;
  const double _t32 = my_piecewise3(_t5, 0, (0.2e1 / 0.9e1)*_t14*_t31*(0.4e1*_hc1[1]*_t1*_t13*_t2*_t3 - 0.1e1));
  const double _t33 = _t27*na;
  const double _t34 = 0.252*_t33;
  const double _t35 = _t26 + 0.1e1;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = 0.1e1 - _t36;
  const double _t39 = -_t21;
  const double _t40 = _t39*_t6;
  const double _t45 = _t13*_t2;
  const double _t46 = _hc1[1]*_t1;
  const double _t47 = _t45*_t46;
  const double _t48 = _t39*_t47;
  const double _t49 = _t20/(POW_1_3(na) * POW_1_3(na));
  const double _t51 = _t17 + 0.1e1;
  const double _t52 = (0.1e1 / (_t51));
  const double _t53 = _t52*_t6*(1.3333333333333328*_hc1[1]*_t1*_t13*_t2*_t3 - 0.3333333333333332);
  const double _t54 = 2.083333333333333*M_CBRT3*_hc1[1]*_t1*_t10*_t12*_t18*_t2*_t50 - 0.52083333333333326*_t49 - _t53;
  const double _t55 = _t42*_t54;
  const double _t56 = my_piecewise3(_t5, 0, -0.1e1 / 0.4e1*_t23*(0.01789569706666666*_t38*_t40 + 0.0022369621333333325*_t40*_t42 + _t42*_t44*_t48 + 0.0067108863999999976*_t55));
  const double _t59 = _hc1[1]*_t58;
  const double _t60 = _t2*_t59;
  const double _t61 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t62 = _t14*_t61;
  const double _t63 = my_piecewise3(_t5, 0, -0.1e1 / 0.3e1*_t57*_t60*_t62);
  const double _t64 = 0.252*_t63;
  const double _t65 = _t33*_t64;
  const double _t66 = 0.31752000000000002*_t25*_t37*_t63;
  const double _t67 = _t66*na;
  const double _t68 = _t20*_t8;
  const double _t69 = _t31*_t52;
  const double _t70 = _t19*_t6;
  const double _t71 = -0.49999999999999983*_t69 + 0.78124999999999989*_t70;
  const double _t72 = 0.2e1*my_piecewise3(_t5, 0, _t23*(0.0033554431999999988*_hc1[1]*_t13*_t2*_t21*_t3*_t41*_t58 - 0.0016777215999999994*_t41*_t60*_t71 - _t6*(0.0026214399999999988*_t68 - 0.0016777215999999994)));
  const double _t73 = my_piecewise3(_t5, 0, 0.013421772799999995*_t24);
  const double _t75 = 0.504*_t32;
  const double _t76 = 0.63504000000000005*_t37;
  const double _t77 = _t76*na;
  const double _t78 = _t25*_t32;
  const double _t79 = (_t32 * _t32);
  const double _t80 = -_t27;
  const double _t85 = _hc1[2]*_t13;
  const double _t86 = _t84*_t85;
  const double _t88 = _t45*_t87;
  const double _t89 = _t46*_t88;
  const double _t90 = ((_hc1[1]) * (_hc1[1]));
  const double _t91 = _t61*_t90;
  const double _t92 = _t84*_t91;
  const double _t93 = my_piecewise3(_t5, 0, (0.8e1 / 0.27e2)*_t15*(_t43 - 0.4e1*_t86 - 0.9e1*_t89 + 0.8e1*_t92));
  const double _t95 = _t80*_t94;
  const double _t96 = 1.26*_t93;
  const double _t97 = 1.5876000000000001/(_t35 * _t35);
  const double _t98 = _t25*_t94;
  const double _t100 = _t39*_t99;
  const double _t103 = _t39*_t42;
  const double _t107 = _t2*_t46;
  const double _t108 = -0.85333333333333317*_hc1[1]*_t1*_t13*_t2*_t3 + 0.21333333333333329;
  const double _t109 = -_t108;
  const double _t110 = (0.1e1 / (_t51 * _t51));
  const double _t111 = _t109*_t110;
  const double _t112 = _t52*_t9;
  const double _t115 = (0.1e1 / 0.4e1)*_t22;
  const double _t116 = _t32*_t63;
  const double _t118 = _hc1[2]*_t2;
  const double _t119 = _t117*_t118;
  const double _t121 = _t120*_t59;
  const double _t122 = _t45*_t90;
  const double _t123 = _t117*_t122;
  const double _t124 = _t2*_t62;
  const double _t125 = my_piecewise3(_t5, 0, (0.1e1 / 0.9e1)*_t124*(0.4e1*_t119 + 0.5e1*_t121 - 0.8e1*_t123));
  const double _t126 = 1.26*_t125;
  const double _t127 = _t39*_t59;
  const double _t128 = -_t71;
  const double _t129 = _t43*_t59;
  const double _t130 = _t13*_t87;
  const double _t131 = _t2*_t91;
  const double _t132 = _t13*_t52;
  const double _t133 = (_t63 * _t63);
  const double _t134 = _hc1[1]/pow(gaa, 0.3e1 / 0.2e1);
  const double _t137 = my_piecewise3(_t5, 0, (0.1e1 / 0.6e1)*_t124*(-_t118*_t136 + 0.2e1*_t122*_t136 + _t134*_t57));
  const double _t138 = 1.26*_t137;

  const double zk = _t30;
  const double dF_dna = _t30 - na*(0.31752000000000002*_t25*_t32*_t37*na - _t29 - _t32*_t34 - 0.2e1*_t56);
  const double dF_dgaa = -na*(-_t65 + _t67 - _t72);
  const double dF_dla = 0;
  const double dF_dta = _t73*_t74;
  const double d2F_dna2 = 0.504*_t28 + _t33*_t75 + 0.4e1*_t56 - _t77*_t78 - na*(_t75*_t80 + _t76*_t78 + _t77*_t79 + _t93*_t95 + _t98*(-_t36*_t96 + _t79*_t97 + _t96) - 0.2e1*my_piecewise3(_t5, 0, _t115*(0.059652323555555539*_hc1[1]*_t1*_t102*_t13*_t2*_t39*_t42 + 0.047721858844444423*_hc1[2]*_t101*_t13*_t39*_t42*_t81*gaa - 0.011930464711111106*_t100*_t38 - 0.0059652323555555529*_t100*(-0.11e2*_t7 + 0.40e2*ta) - 0.23860929422222216*_t101*_t103*_t104*_t91 - 0.19088743537777769*_t102*_t38*_t48 - _t105*_t55 - _t114*(0.34722222222222215*M_CBRT3*_hc1[0]*_t10*_t12*_t18*_t57 + 4.1666666666666661*_hc1[1]*_t1*_t109*_t13*_t2*_t52*_t99 - 2.7777777777777772*_hc1[2]*_t104*_t19/(na * na * na * na * POW_1_3(na)) - 3.4722222222222219*_t106*_t107*_t19 - 1.5624999999999998*_t108*_t111*_t15*_t43 - _t112*(0.28444444444444439*_t43 - 1.1377777777777776*_t86 - 2.5599999999999996*_t89 + 2.2755555555555551*_t92) - _t50*_t52*(0.88888888888888862*_hc1[1]*_t1*_t13*_t2*_t3 - 0.22222222222222215)) - _t38*_t44*_t54 + 0.0014913080888888882*_t39*_t42*_t99 - 0.071582788266666642*_t55*_t89)));
  const double d2F_dna_dgaa = _t65 - _t67 + _t72 - na*(_t116*_t77 + _t125*_t95 + _t64*_t80 + _t66 + _t98*(_t116*_t97 - _t126*_t36 + _t126) - 0.2e1*my_piecewise3(_t5, 0, _t22*(0.0089478485333333302*_hc1[1]*_t1*_t102*_t13*_t2*_t39 + 0.0033554431999999988*_hc1[1]*_t120*_t13*_t2*_t42*_t54*_t58 + 0.0089478485333333302*_hc1[1]*_t13*_t2*_t38*_t39*_t58*_t87 - 0.0044739242666666651*_t103*_t83*_t85 - _t105*_t128*_t38*_t60 - 0.0033554431999999988*_t127*_t42*_t88 - 0.00055924053333333314*_t128*_t129*_t2*_t42 - 0.0089478485333333302*_t128*_t130*_t42*_t81*_t90 + 0.022369621333333325*_t39*_t42*_t61*_t81*_t82*_t90 - 0.0016777215999999994*_t4*_t42*(0.78124999999999989*M_CBRT3*_hc1[1]*_t10*_t12*_t18*_t50*_t58 + 1.0416666666666665*M_CBRT3*_hc1[2]*_t10*_t12*_t18*_t2*_t99 + 0.16666666666666663*_hc1[1]*_t13*_t43*_t52*_t58 - 0.78124999999999989*_t109*_t129*_t132 - 0.49999999999999983*_t111*_t121*_t62 - _t112*_t13*(0.42666666666666658*_t119 + 0.53333333333333321*_t121 - 0.85333333333333317*_t123) - 0.66666666666666652*_t131*_t52*_t87) + _t43*(0.0034952533333333317*M_CBRT3*_hc1[1]*_t1*_t10*_t12*_t18*_t2*_t50 - 0.00087381333333333292*_t49 - 0.0016777215999999994*_t53) - _t99*(0.003914683733333332 - 0.00611669333333333*_t68))));
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = 0.2e1*_t73 + 0.2e1*na*my_piecewise3(_t5, 0, _t23*(-0.027962026666666653*_t107*_t19*_t50 + 0.071582788266666642*_t21*_t43*_t47 + 0.0069905066666666633*_t49 + 0.013421772799999995*_t53 - _t6*(0.027962026666666653*_t68 - 0.01789569706666666)));
  const double d2F_dgaa2 = -na*(_t133*_t77 - _t137*_t34 + _t98*(_t133*_t97 - _t138*_t36 + _t138) - 0.2e1*my_piecewise3(_t5, 0, _t115*_t2*(0.013421772799999995*_hc1[1]*_t128*_t43*_t58 + 0.0067108863999999976*_hc1[2]*_t117*_t13*_t135*_t2*_t39*_t42 - 0.033554431999999988*_t103*_t117*_t131*_t135 - _t113*_t120*_t13*_t134*_t39 - _t114*(0.24999999999999992*_t118*_t120*_t132*_t135 - 0.39062499999999994*_t118*_t135*_t19*_t43 - 0.24999999999999992*_t134*_t69 + 0.39062499999999994*_t134*_t70 + 0.15999999999999992*_t110*_t136*_t14*_t2*_t90/((_hc1[0]) * (_hc1[0]) * (_hc1[0]))) + 0.026843545599999991*_t120*_t128*_t13*_t135*_t2*_t42*_t90 - 0.026843545599999991*_t127*_t130)));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t74*my_piecewise3(_t5, 0, _t22*_t4*_t59*(0.010485759999999995*M_CBRT3*_t10*_t12*_t18*_t6 - _t31*(0.04194303999999998*_t68 - 0.026843545599999991) - 0.006710886399999995*_t69));
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0;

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

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = _t2/_t3;
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t9 = POW_1_3(_t3);
  const double _t10 = M_CBRTPI/(M_CBRT3*_t9);
  const double _t11 = 0.6399999999999999*_t10;
  const double _t12 = 1.5624999999999998*M_CBRT3*_t9/M_CBRTPI;
  const double _t13 = 0.0033554431999999988*M_CBRT2*(M_CBRTPI * M_CBRTPI * M_CBRTPI * M_CBRTPI)*_t9/(M_CBRT3 * M_CBRT3 * M_CBRT3 * M_CBRT3);
  const double _t14 = -_t1 - p->dens_threshold <= 0;
  const double _t18 = (0.2e1 / 0.3e1)*_t10;
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  double _hc1[3];
  b86_f(p, sqrt(gaa)/(na * POW_1_3(na)), _hc1);
  double _hc2[3];
  z_thr(p, -_t4, _hc2);
  double _hc3[3];
  b86_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc3);
  const double _t6 = _hc0[0] + 0.1e1;
  const double _t7 = POW_1_3(_t6);
  const double _t8 = 0.1e1/(_hc1[0]*_t7);
  const double _t15 = _hc2[0] + 0.1e1;
  const double _t16 = POW_1_3(_t15);
  const double _t17 = 0.1e1/(_hc3[0]*_t16);
  const double _t19 = my_piecewise3(_t5, 0, _t18*_t8);
  const double _t20 = my_piecewise3(_t14, 0, _t17*_t18);
  const double _t21 = _t19 + _t20;

  const double zk = 0.126*_t21*_t3*((_t2 * _t2)/(_t3 * _t3) - 0.1e1)*(0.63*_t19 + 0.63*_t20 - log1p(0.63*_t21)) + my_piecewise3(_t14, 0, -_t13*(_t15 * POW_1_3(_t15))*((0.1e1 / 0.4e1)*gbb/nb - 0.2e1*tb)*(_hc3[0]*_t12*_t16*log1p(_t11*_t17) - 0.1e1)/(((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*(nb * POW_1_3(nb) * POW_1_3(nb)))) + my_piecewise3(_t5, 0, -_t13*(_t6 * POW_1_3(_t6))*((0.1e1 / 0.4e1)*gaa/na - 0.2e1*ta)*(_hc1[0]*_t12*_t7*log1p(_t11*_t8) - 0.1e1)/(((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*(na * POW_1_3(na) * POW_1_3(na))));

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

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = -p->dens_threshold + na <= 0;
  const double _t11 = gaa/na;
  const double _t15 = POW_1_3(_t3);
  const double _t16 = M_CBRT3/M_CBRTPI;
  const double _t17 = _t15*_t16;
  const double _t18 = 1.5624999999999998*_t17;
  const double _t23 = M_CBRTPI/M_CBRT3;
  const double _t24 = _t23/_t15;
  const double _t25 = 0.6399999999999999*_t24;
  const double _t31 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t33 = 0.0033554431999999988*_t15;
  const double _t34 = M_CBRT2*(M_CBRTPI * M_CBRTPI * M_CBRTPI * M_CBRTPI)/(M_CBRT3 * M_CBRT3 * M_CBRT3 * M_CBRT3);
  const double _t35 = _t33*_t34;
  const double _t36 = -_t1 - p->dens_threshold <= 0;
  const double _t37 = gbb/nb;
  const double _t50 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t52 = (_t2 * _t2)/(_t3 * _t3) - 0.1e1;
  const double _t53 = (0.2e1 / 0.3e1)*_t24;
  const double _t63 = _t5 - 0.1e1;
  const double _t64 = -_t63;
  const double _t68 = _t23/(_t3 * POW_1_3(_t3));
  const double _t72 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t73 = _t6*_t72;
  const double _t80 = (0.1e1 / (POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t81 = 0.0011184810666666663*_t80;
  const double _t84 = 0.0044739242666666651*_t80;
  const double _t86 = 0.52083333333333326*_t16*_t80;
  const double _t91 = _t37 - 0.8e1*tb;
  const double _t92 = _t50*_t91;
  const double _t93 = (0.1e1 / 0.4e1)*_t34;
  const double _t97 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t100 = _t11 - 0.8e1*ta;
  const double _t101 = _t100*_t31;
  const double _t102 = 0.01789569706666666*_t15;
  const double _t104 = 2.083333333333333*_t17;
  const double _t107 = 0.3333333333333332*_t4;
  const double _t110 = _t5 + 0.1e1;
  const double _t112 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t115 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t116 = (0.1e1 / (_t6));
  const double _t118 = (0.1e1 / 0.3e1)*_t24;
  const double _t121 = 0.0013107199999999994*_t17;
  const double _t122 = (0.1e1 / (na * na * na));
  const double _t123 = 0.78124999999999989*_t17;
  const double _t124 = _t15*_t34;
  const double _t126 = (0.1e1 / (_t8));
  const double _t129 = (0.1e1 / (nb * nb * nb));
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  double _hc1[3];
  b86_f(p, _t6*_t7, _hc1);
  double _hc2[3];
  z_thr(p, -_t5, _hc2);
  double _hc3[3];
  b86_f(p, _t8*_t9, _hc3);
  const double _t12 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t13 = _hc0[0] + 0.1e1;
  const double _t14 = _t12*(_t13 * POW_1_3(_t13));
  const double _t19 = POW_1_3(_t13);
  const double _t20 = (0.1e1 / ((_hc1[0])));
  const double _t21 = (0.1e1 / (_t19));
  const double _t22 = _t20*_t21;
  const double _t26 = _t22*_t25;
  const double _t27 = log1p(_t26);
  const double _t28 = _t19*_t27;
  const double _t29 = _hc1[0]*_t28;
  const double _t30 = _t18*_t29 - 0.1e1;
  const double _t32 = _t30*_t31;
  const double _t38 = (0.1e1 / ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0])));
  const double _t39 = _hc2[0] + 0.1e1;
  const double _t40 = _t38*(_t39 * POW_1_3(_t39));
  const double _t41 = POW_1_3(_t39);
  const double _t42 = (0.1e1 / ((_hc3[0])));
  const double _t43 = (0.1e1 / (_t41));
  const double _t44 = _t42*_t43;
  const double _t45 = _t25*_t44;
  const double _t46 = log1p(_t45);
  const double _t47 = _t41*_t46;
  const double _t48 = _hc3[0]*_t47;
  const double _t49 = _t18*_t48 - 0.1e1;
  const double _t51 = _t49*_t50;
  const double _t54 = my_piecewise3(_t10, 0, _t22*_t53);
  const double _t55 = my_piecewise3(_t36, 0, _t44*_t53);
  const double _t56 = _t54 + _t55;
  const double _t57 = _t52*_t56;
  const double _t58 = 0.63*_t54 + 0.63*_t55;
  const double _t59 = _t58 - log1p(0.63*_t56);
  const double _t60 = 0.126*_t59;
  const double _t61 = _t57*_t60;
  const double _t62 = _t3*_t61 + my_piecewise3(_t10, 0, -_t14*_t32*_t35*((0.1e1 / 0.4e1)*_t11 - 0.2e1*ta)) + my_piecewise3(_t36, 0, -_t35*_t40*_t51*((0.1e1 / 0.4e1)*_t37 - 0.2e1*tb));
  const double _t65 = 0.63*_t4*_t56*_t59*(0.40000000000000002*na - 0.40000000000000002*nb);
  const double _t66 = _hc2[1]/_t39;
  const double _t67 = _t63*_t66;
  const double _t69 = (0.2e1 / 0.9e1)*_t44;
  const double _t70 = my_piecewise3(_t36, 0, -_t68*_t69*(_t67 + 0.1e1));
  const double _t71 = _hc1[1]*_t20;
  const double _t74 = _hc0[1]/_t13;
  const double _t75 = _t4*_t74;
  const double _t76 = (0.2e1 / 0.9e1)*_t22;
  const double _t77 = _t24*_t76;
  const double _t78 = _t70 + my_piecewise3(_t10, 0, _t77*(-_t4 + _t63*_t75 + 0.4e1*_t71*_t73));
  const double _t79 = _t3*_t52*_t60;
  const double _t82 = _t39*_t49;
  const double _t83 = _t81*_t82;
  const double _t85 = _hc2[1]*_t49;
  const double _t87 = _t48*_t86;
  const double _t88 = _hc2[1]*_hc3[0]*_t46*_t86/(POW_1_3(_t39) * POW_1_3(_t39));
  const double _t89 = (0.1e1 / ((_t45 + 0.1e1)));
  const double _t90 = _t33*_t39;
  const double _t94 = _t38*_t41*_t93;
  const double _t95 = (0.1e1 / ((_t58 + 0.1e1)));
  const double _t96 = 0.079380000000000006*_t3*_t57;
  const double _t98 = _t13*_t30;
  const double _t99 = _t81*_t98;
  const double _t103 = _t29*_t86;
  const double _t105 = _hc0[1]*_hc1[0]*_t27*_t86/(POW_1_3(_t13) * POW_1_3(_t13));
  const double _t106 = (0.1e1 / ((_t26 + 0.1e1)));
  const double _t108 = _t13*_t33;
  const double _t109 = _t12*_t19*_t93;
  const double _t111 = _t110*_t74;
  const double _t113 = _t110*_t66;
  const double _t114 = my_piecewise3(_t10, 0, _t68*_t76*(_t111 - 0.1e1)) + my_piecewise3(_t36, 0, _t24*_t69*(0.4e1*_hc3[1]*_t112*_t42*_t8 - _t113*_t4 - _t4));
  const double _t117 = _hc1[1]*_t116;
  const double _t119 = my_piecewise3(_t10, 0, -_t117*_t118*_t21*_t7/((_hc1[0]) * (_hc1[0])));
  const double _t120 = _t96*(0.1e1 - _t95);
  const double _t125 = _t124*_t14;
  const double _t127 = _hc3[1]*_t126;
  const double _t128 = my_piecewise3(_t36, 0, -_t118*_t127*_t43*_t9/((_hc3[0]) * (_hc3[0])));
  const double _t130 = _t124*_t40;

  const double zk = _t62;
  const double dF_dna = _t3*(_t61 + _t64*_t65 + _t78*_t79 + _t96*(_t78 - _t95*(_t70 + my_piecewise3(_t10, 0, _t77*(0.4e1*_hc1[1]*_t20*_t6*_t72 - _t4 - _t64*_t75)))) + my_piecewise3(_t10, 0, _t109*(0.0044739242666666651*_hc0[1]*_t100*_t30*_t31*_t63*_t80 - _t100*_t102*_t6*_t71*_t98/(na * na * na * na) - _t101*_t108*(-_hc1[1]*_t104*_t28*_t73 + _t103 + _t105*_t64 + _t106*(1.3333333333333328*_hc1[1]*_t20*_t6*_t72 - _t107*_t64*_t74 - _t107)) - _t101*_t99 + 0.0089478485333333302*_t13*_t15*_t30*_t97*(_t11 - 0.5e1*ta))) + my_piecewise3(_t36, 0, -_t92*_t94*(_t63*_t84*_t85 + _t83 + _t90*(-_t4*_t89*(0.3333333333333332*_t67 + 0.3333333333333332) + _t63*_t88 + _t87)))) + _t62;
  const double dF_dnb = _t3*(-_t110*_t65 + _t114*_t79 + _t61 + _t96*(-_t114*_t95 + _t114) + my_piecewise3(_t10, 0, _t101*_t109*(0.0044739242666666651*_hc0[1]*_t110*_t30*_t80 - _t108*(_t103 - _t105*_t110 + _t106*_t4*(0.3333333333333332*_t111 - 0.3333333333333332)) - _t99)) + my_piecewise3(_t36, 0, _t94*(-_hc3[1]*_t102*_t42*_t8*_t82*_t91/(nb * nb * nb * nb) - _t110*_t84*_t85*_t92 + 0.0089478485333333302*_t115*_t15*_t39*_t49*(_t37 - 0.5e1*tb) - _t83*_t92 - _t90*_t92*(-_hc3[1]*_t104*_t112*_t47*_t8 + _t110*_t88 + _t87 + _t89*(1.3333333333333328*_hc3[1]*_t112*_t42*_t8 - _t107*_t113 - _t107))))) + _t62;
  const double dF_dgaa = _t3*(_t119*_t120 + _t119*_t79 + my_piecewise3(_t10, 0, _t125*(0.0016777215999999994*_hc1[1]*_t100*_t116*_t122*_t20*_t30 - 0.00083886079999999971*_t100*_t117*_t122*(-0.49999999999999983*_t106*_t20 + _t123*_t28) - _t97*(_t121*_t29 - 0.00083886079999999971))));
  const double dF_dgab = 0;
  const double dF_dgbb = _t3*(_t120*_t128 + _t128*_t79 + my_piecewise3(_t36, 0, _t130*(0.0016777215999999994*_hc3[1]*_t126*_t129*_t42*_t49*_t91 - _t115*(_t121*_t48 - 0.00083886079999999971) - 0.00083886079999999971*_t127*_t129*_t91*(_t123*_t47 - 0.49999999999999983*_t42*_t89))));
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t3*my_piecewise3(_t10, 0, 0.0067108863999999976*_t125*_t32);
  const double dF_dtb = _t3*my_piecewise3(_t36, 0, 0.0067108863999999976*_t130*_t51);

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

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = -p->dens_threshold + na <= 0;
  const double _t11 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = (0.1e1 / (na));
  const double _t13 = _t12*gaa;
  const double _t14 = POW_1_3(_t3);
  const double _t15 = 0.0033554431999999988*_t14;
  const double _t16 = (0.1e1 / (M_CBRTPI));
  const double _t17 = M_CBRT3*_t16;
  const double _t18 = _t14*_t17;
  const double _t19 = 1.5624999999999998*_t18;
  const double _t25 = M_CBRTPI/M_CBRT3;
  const double _t26 = _t25/_t14;
  const double _t27 = 0.6399999999999999*_t26;
  const double _t36 = M_CBRT2*(M_CBRTPI * M_CBRTPI * M_CBRTPI * M_CBRTPI)/(M_CBRT3 * M_CBRT3 * M_CBRT3 * M_CBRT3);
  const double _t39 = -_t1 - p->dens_threshold <= 0;
  const double _t40 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t41 = (0.1e1 / (nb));
  const double _t42 = _t41*gbb;
  const double _t58 = (0.2e1 / 0.3e1)*_t26;
  const double _t64 = (_t3 * _t3);
  const double _t65 = (0.1e1 / (_t64));
  const double _t66 = (_t2 * _t2)*_t65;
  const double _t67 = _t66 - 0.1e1;
  const double _t75 = _t5 - 0.1e1;
  const double _t80 = _t25/(_t3 * POW_1_3(_t3));
  const double _t83 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t88 = -_t75;
  const double _t104 = 0.40000000000000002*na - 0.40000000000000002*nb;
  const double _t109 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t110 = _t13 - 0.5e1*ta;
  const double _t111 = (0.1e1 / (POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t112 = 0.0011184810666666663*_t111;
  const double _t115 = _t13 - 0.8e1*ta;
  const double _t116 = _t11*_t115;
  const double _t117 = 0.01789569706666666*_t14;
  const double _t121 = (0.1e1 / (na * na * na * na));
  const double _t122 = _t115*_t121;
  const double _t123 = _t111*_t17;
  const double _t124 = 0.52083333333333326*_t123;
  const double _t126 = 2.083333333333333*_t18;
  const double _t136 = 0.3333333333333332*_t4;
  const double _t141 = (0.1e1 / 0.4e1)*_t36;
  const double _t147 = 0.0044739242666666651*_t111;
  const double _t163 = _t42 - 0.8e1*tb;
  const double _t164 = _t163*_t40;
  const double _t169 = _t5 + 0.1e1;
  const double _t175 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t194 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t195 = _t42 - 0.5e1*tb;
  const double _t199 = (0.1e1 / (nb * nb * nb * nb));
  const double _t200 = _t163*_t199;
  const double _t212 = (0.1e1 / 0.3e1)*_t26;
  const double _t213 = (0.1e1 / (_t6));
  const double _t226 = 0.0013107199999999994*_t18;
  const double _t227 = (0.1e1 / (na * na * na));
  const double _t228 = _t115*_t227;
  const double _t230 = 0.78124999999999989*_t18;
  const double _t237 = (0.1e1 / (_t8));
  const double _t244 = (0.1e1 / (nb * nb * nb));
  const double _t245 = _t163*_t244;
  const double _t253 = 0.0067108863999999976*_t14;
  const double _t254 = _t11*_t253;
  const double _t256 = _t253*_t40;
  const double _t259 = _t104*_t88;
  const double _t260 = 1.26*_t259;
  const double _t264 = _t4*(1.6000000000000001*na - 1.6000000000000001*nb);
  const double _t265 = 1.2000000000000002*_t66;
  const double _t266 = _t265 + 0.40000000000000002;
  const double _t270 = (_t75 * _t75);
  const double _t271 = 0.3e1*_t270;
  const double _t278 = _t25/(_t3 * _t3 * POW_1_3(_t3));
  const double _t286 = -0.4e1*_t65;
  const double _t288 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t289 = _t288*gaa;
  const double _t292 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t294 = 0.8e1*_t4;
  const double _t300 = _t3*_t67;
  const double _t305 = (_t88 * _t88);
  const double _t307 = (0.1e1 / (_t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t311 = 0.0014913080888888882*_t307;
  const double _t313 = 0.0022369621333333325*_t111;
  const double _t315 = 0.0089478485333333302*_t111;
  const double _t316 = _t315*_t75;
  const double _t318 = _t17*_t307;
  const double _t319 = 0.34722222222222215*_t318;
  const double _t326 = 0.071111111111111069*_t278;
  const double _t332 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t333 = 0.0029826161777777764*_t14;
  const double _t334 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t337 = pow(na, -0.5e1);
  const double _t338 = 0.011930464711111106*_t111;
  const double _t341 = _t109*_t110;
  const double _t342 = 0.023860929422222212*_t111;
  const double _t362 = 0.22222222222222215*_t4;
  const double _t363 = 0.21333333333333329*_t4;
  const double _t368 = 1.5624999999999998*_t26;
  const double _t372 = -0.44444444444444431*_t65;
  const double _t377 = _t104*_t169;
  const double _t378 = 0.63*_t377;
  const double _t379 = 0.63*_t259;
  const double _t387 = 0.4e1*_t4;
  const double _t388 = 0.6e1*_t2;
  const double _t389 = _t169*_t75;
  const double _t390 = 0.3e1*_t389*_t4;
  const double _t396 = (0.1e1 / (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t397 = 0.0059652323555555529*_t111;
  const double _t400 = 0.0014913080888888882*_t164;
  const double _t404 = _t112*_t164;
  const double _t405 = _t147*_t169;
  const double _t409 = _t2*_t396;
  const double _t410 = _t17*_t409;
  const double _t413 = 0.11111111111111108*_t4;
  const double _t419 = 0.44444444444444431*_t4;
  const double _t426 = _t169*_t88;
  const double _t433 = 1.26*_t377;
  const double _t436 = (_t169 * _t169);
  const double _t437 = 0.3e1*_t436;
  const double _t440 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t441 = _t440*gbb;
  const double _t445 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t451 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t452 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t455 = pow(nb, -0.5e1);
  const double _t457 = 0.035791394133333321*_t14;
  const double _t458 = _t199*_t457;
  const double _t467 = (0.1e1 / 0.9e1)*_t26;
  const double _t477 = 0.26041666666666663*_t123;
  const double _t479 = 1.0416666666666665*_t18;
  const double _t482 = 0.49999999999999983*_t26;
  const double _t485 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t486 = 0.0089478485333333302*_t14;
  const double _t521 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t527 = 0.011184810666666663*_t14;
  const double _t535 = (0.1e1 / (gaa));
  const double _t536 = _t535*_t7;
  const double _t538 = (0.1e1 / 0.6e1)*_t26;
  const double _t542 = 0.0033554431999999988*_t228;
  const double _t543 = _t535/(na * na * na * na * POW_1_3(na));
  const double _t546 = 0.39062499999999994*_t18;
  const double _t548 = 0.15999999999999992*_t26;
  const double _t551 = (0.1e1 / (gbb));
  const double _t552 = _t551*_t9;
  const double _t557 = 0.0033554431999999988*_t245;
  const double _t558 = _t551/(nb * nb * nb * nb * POW_1_3(nb));
  const double _t562 = 0.02097151999999999*_t18;
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  double _hc1[3];
  b86_f(p, _t6*_t7, _hc1);
  double _hc2[3];
  z_thr(p, -_t5, _hc2);
  double _hc3[3];
  b86_f(p, _t8*_t9, _hc3);
  const double _t20 = _hc0[0] + 0.1e1;
  const double _t21 = POW_1_3(_t20);
  const double _t22 = (0.1e1 / ((_hc1[0])));
  const double _t23 = (0.1e1 / (_t21));
  const double _t24 = _t22*_t23;
  const double _t28 = _t24*_t27;
  const double _t29 = log1p(_t28);
  const double _t30 = _t21*_t29;
  const double _t31 = _hc1[0]*_t30;
  const double _t32 = _t19*_t31 - 0.1e1;
  const double _t33 = (_t20 * POW_1_3(_t20));
  const double _t34 = _t32*_t33;
  const double _t35 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t37 = _t35*_t36;
  const double _t38 = _t34*_t37;
  const double _t43 = _hc2[0] + 0.1e1;
  const double _t44 = POW_1_3(_t43);
  const double _t45 = (0.1e1 / ((_hc3[0])));
  const double _t46 = (0.1e1 / (_t44));
  const double _t47 = _t45*_t46;
  const double _t48 = _t27*_t47;
  const double _t49 = log1p(_t48);
  const double _t50 = _t44*_t49;
  const double _t51 = _hc3[0]*_t50;
  const double _t52 = _t19*_t51 - 0.1e1;
  const double _t53 = (_t43 * POW_1_3(_t43));
  const double _t54 = _t52*_t53;
  const double _t55 = (0.1e1 / ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0])));
  const double _t56 = _t36*_t55;
  const double _t57 = _t54*_t56;
  const double _t59 = my_piecewise3(_t10, 0, _t24*_t58);
  const double _t60 = my_piecewise3(_t39, 0, _t47*_t58);
  const double _t61 = _t59 + _t60;
  const double _t62 = 0.63*_t59 + 0.63*_t60;
  const double _t63 = _t62 - log1p(0.63*_t61);
  const double _t68 = _t61*_t67;
  const double _t69 = _t63*_t68;
  const double _t70 = 0.126*_t69;
  const double _t71 = _t3*_t70 + my_piecewise3(_t10, 0, -_t11*_t15*_t38*((0.1e1 / 0.4e1)*_t13 - 0.2e1*ta)) + my_piecewise3(_t39, 0, -_t15*_t40*_t57*((0.1e1 / 0.4e1)*_t42 - 0.2e1*tb));
  const double _t72 = _t62 + 0.1e1;
  const double _t73 = (0.1e1 / (_t72));
  const double _t74 = (0.2e1 / 0.9e1)*_t47;
  const double _t76 = (0.1e1 / (_t43));
  const double _t77 = _hc2[1]*_t76;
  const double _t78 = _t75*_t77;
  const double _t79 = _t78 + 0.1e1;
  const double _t81 = _t79*_t80;
  const double _t82 = my_piecewise3(_t39, 0, -_t74*_t81);
  const double _t84 = _t22*_t83;
  const double _t85 = _hc1[1]*_t6;
  const double _t86 = _t84*_t85;
  const double _t87 = 0.4e1*_t86;
  const double _t89 = (0.1e1 / (_t20));
  const double _t90 = _hc0[1]*_t89;
  const double _t91 = _t4*_t90;
  const double _t92 = _t88*_t91;
  const double _t93 = (0.2e1 / 0.9e1)*_t24;
  const double _t94 = _t26*_t93;
  const double _t95 = _t82 + my_piecewise3(_t10, 0, _t94*(-_t4 + _t87 - _t92));
  const double _t96 = _t75*_t91 + _t87;
  const double _t97 = _t82 + my_piecewise3(_t10, 0, _t94*(-_t4 + _t96));
  const double _t98 = -_t73*_t95 + _t97;
  const double _t99 = _t68*_t98;
  const double _t100 = 0.079380000000000006*_t99;
  const double _t101 = _t63*_t67;
  const double _t102 = _t101*_t97;
  const double _t103 = 0.126*_t102;
  const double _t105 = _t4*_t61;
  const double _t106 = _t105*_t63;
  const double _t107 = 0.63*_t106;
  const double _t108 = _t104*_t107;
  const double _t113 = _t20*_t32;
  const double _t114 = _t112*_t113;
  const double _t118 = _t22*_t85;
  const double _t119 = _t113*_t118;
  const double _t120 = _t117*_t119;
  const double _t125 = _t124*_t31;
  const double _t127 = _t83*_t85;
  const double _t128 = _t127*_t30;
  const double _t129 = _hc1[0]*_t124;
  const double _t130 = (0.1e1 / (POW_1_3(_t20) * POW_1_3(_t20)));
  const double _t131 = _t130*_t29;
  const double _t132 = _hc0[1]*_t131;
  const double _t133 = _t132*_t88;
  const double _t134 = _t28 + 0.1e1;
  const double _t135 = (0.1e1 / (_t134));
  const double _t137 = _t88*_t90;
  const double _t138 = _t125 - _t126*_t128 + _t129*_t133 + _t135*(1.3333333333333328*_hc1[1]*_t22*_t6*_t83 - _t136*_t137 - _t136);
  const double _t139 = _t138*_t20;
  const double _t140 = _t139*_t15;
  const double _t142 = _t141*_t35;
  const double _t143 = _t142*_t21;
  const double _t144 = my_piecewise3(_t10, 0, _t143*(0.0044739242666666651*_hc0[1]*_t11*_t111*_t115*_t32*_t75 + 0.0089478485333333302*_t109*_t110*_t14*_t20*_t32 - _t114*_t116 - _t116*_t140 - _t120*_t122));
  const double _t145 = _t43*_t52;
  const double _t146 = _t112*_t145;
  const double _t148 = _hc2[1]*_t52;
  const double _t149 = _t148*_t75;
  const double _t150 = _t147*_t149;
  const double _t151 = _t124*_t51;
  const double _t152 = (0.1e1 / (POW_1_3(_t43) * POW_1_3(_t43)));
  const double _t153 = _t152*_t49;
  const double _t154 = _hc2[1]*_t153;
  const double _t155 = _t154*_t75;
  const double _t156 = _hc3[0]*_t124;
  const double _t157 = _t48 + 0.1e1;
  const double _t158 = (0.1e1 / (_t157));
  const double _t159 = _t158*_t4;
  const double _t160 = _t151 + _t155*_t156 - _t159*(0.3333333333333332*_t78 + 0.3333333333333332);
  const double _t161 = _t160*_t43;
  const double _t162 = _t15*_t161;
  const double _t165 = _t141*_t55;
  const double _t166 = _t165*_t44;
  const double _t167 = my_piecewise3(_t39, 0, -_t164*_t166*(_t146 + _t150 + _t162));
  const double _t168 = _t100*_t3 + _t103*_t3 + _t108*_t88 + _t144 + _t167;
  const double _t170 = _t169*_t90;
  const double _t171 = _t170 - 0.1e1;
  const double _t172 = _t171*_t80;
  const double _t173 = _t169*_t77;
  const double _t174 = _t173*_t4;
  const double _t176 = _t175*_t45;
  const double _t177 = _hc3[1]*_t8;
  const double _t178 = _t176*_t177;
  const double _t179 = 0.4e1*_t178;
  const double _t180 = _t174 - _t179;
  const double _t181 = my_piecewise3(_t10, 0, _t172*_t93) + my_piecewise3(_t39, 0, _t26*_t74*(-_t180 - _t4));
  const double _t182 = -_t181*_t73 + _t181;
  const double _t183 = _t182*_t68;
  const double _t184 = 0.079380000000000006*_t183;
  const double _t185 = _t101*_t181;
  const double _t186 = 0.126*_t185;
  const double _t187 = _hc0[1]*_t169;
  const double _t188 = _t131*_t187;
  const double _t189 = _t135*_t4;
  const double _t190 = _t125 - _t129*_t188 + _t189*(0.3333333333333332*_t170 - 0.3333333333333332);
  const double _t191 = _t190*_t20;
  const double _t192 = _t15*_t191;
  const double _t193 = my_piecewise3(_t10, 0, _t116*_t143*(0.0044739242666666651*_hc0[1]*_t111*_t169*_t32 - _t114 - _t192));
  const double _t196 = _t177*_t45;
  const double _t197 = _t145*_t196;
  const double _t198 = _t117*_t197;
  const double _t201 = _t148*_t169;
  const double _t202 = _t147*_t201;
  const double _t203 = _t175*_t177;
  const double _t204 = _t203*_t50;
  const double _t205 = _hc2[1]*_t169;
  const double _t206 = _t153*_t205;
  const double _t207 = -_t126*_t204 + _t151 + _t156*_t206 + _t158*(1.3333333333333328*_hc3[1]*_t175*_t45*_t8 - _t136*_t173 - _t136);
  const double _t208 = _t207*_t43;
  const double _t209 = _t15*_t208;
  const double _t210 = my_piecewise3(_t39, 0, _t166*(0.0089478485333333302*_t14*_t194*_t195*_t43*_t52 - _t146*_t164 - _t164*_t202 - _t164*_t209 - _t198*_t200));
  const double _t211 = -_t108*_t169 + _t184*_t3 + _t186*_t3 + _t193 + _t210;
  const double _t214 = _hc1[1]*_t213;
  const double _t215 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t216 = _t215*_t23;
  const double _t217 = _t216*_t7;
  const double _t218 = _t214*_t217;
  const double _t219 = my_piecewise3(_t10, 0, -_t212*_t218);
  const double _t220 = 0.126*_t101;
  const double _t221 = _t219*_t220;
  const double _t222 = _t3*_t68;
  const double _t223 = 0.1e1 - _t73;
  const double _t224 = 0.079380000000000006*_t223;
  const double _t225 = _t222*_t224;
  const double _t229 = _t135*_t22;
  const double _t231 = -0.49999999999999983*_t229 + _t230*_t30;
  const double _t232 = _t214*_t231;
  const double _t233 = _t228*_t232;
  const double _t234 = _t14*_t33;
  const double _t235 = _t234*_t37;
  const double _t236 = _t219*_t225 + _t221*_t3 + my_piecewise3(_t10, 0, _t235*(0.0016777215999999994*_hc1[1]*_t115*_t213*_t22*_t227*_t32 - _t109*(_t226*_t31 - 0.00083886079999999971) - 0.00083886079999999971*_t233));
  const double _t238 = _hc3[1]*_t237;
  const double _t239 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t240 = _t239*_t46;
  const double _t241 = _t240*_t9;
  const double _t242 = my_piecewise3(_t39, 0, -_t212*_t238*_t241);
  const double _t243 = _t220*_t242;
  const double _t246 = _t158*_t45;
  const double _t247 = _t230*_t50 - 0.49999999999999983*_t246;
  const double _t248 = _t238*_t247;
  const double _t249 = _t245*_t248;
  const double _t250 = _t14*_t53;
  const double _t251 = _t250*_t56;
  const double _t252 = _t225*_t242 + _t243*_t3 + my_piecewise3(_t39, 0, _t251*(0.0016777215999999994*_hc3[1]*_t163*_t237*_t244*_t45*_t52 - _t194*(_t226*_t51 - 0.00083886079999999971) - 0.00083886079999999971*_t249));
  const double _t255 = my_piecewise3(_t10, 0, _t254*_t38);
  const double _t257 = my_piecewise3(_t39, 0, _t256*_t57);
  const double _t258 = 0.252*_t69;
  const double _t261 = 0.252*_t102;
  const double _t262 = 0.15876000000000001*_t99;
  const double _t263 = _t61*_t63*_t65;
  const double _t267 = _t4*_t63;
  const double _t268 = _t267*_t97;
  const double _t269 = _t105*_t259;
  const double _t272 = _hc2[2]*_t76;
  const double _t273 = ((_hc2[1]) * (_hc2[1]));
  const double _t274 = (0.1e1 / (_t43 * _t43));
  const double _t275 = _t273*_t274;
  const double _t276 = _t270*_t275;
  const double _t277 = (0.2e1 / 0.27e2)*_t47;
  const double _t279 = my_piecewise3(_t39, 0, _t277*_t278*(-_t271*_t272 + 0.4e1*_t276 + 0.8e1*_t78 + 0.4e1));
  const double _t280 = ((_hc0[1]) * (_hc0[1]));
  const double _t281 = (0.1e1 / (_t20 * _t20));
  const double _t282 = _hc0[2]*_t89;
  const double _t283 = _t282*_t65;
  const double _t284 = _t65*_t90;
  const double _t285 = _t284*_t75;
  const double _t287 = ((_hc1[1]) * (_hc1[1]));
  const double _t290 = _hc1[2]*_t22;
  const double _t291 = _t289*_t290;
  const double _t293 = _t118*_t292;
  const double _t295 = -0.32e2*_t215*_t287*_t288*gaa + _t286 + 0.16e2*_t291 + 0.28e2*_t293 + _t294*_t86;
  const double _t296 = (0.2e1 / 0.27e2)*_t24;
  const double _t297 = _t26*_t296;
  const double _t298 = my_piecewise3(_t10, 0, _t297*(0.8e1*_hc0[1]*_hc1[1]*_t22*_t4*_t6*_t75*_t83*_t89 + 0.4e1*_t270*_t280*_t281*_t65 - _t271*_t283 - 0.8e1*_t285 - _t295));
  const double _t299 = _t220*_t3;
  const double _t301 = _t300*_t98;
  const double _t302 = 0.63*_t279;
  const double _t303 = (0.1e1 / (_t72 * _t72));
  const double _t304 = 0.39690000000000003*_t303;
  const double _t306 = 0.126*_t222;
  const double _t308 = _t270*_t52;
  const double _t309 = _t307*_t44;
  const double _t310 = 0.0044739242666666651*_hc2[2]*_t309;
  const double _t312 = _t152*_t273*_t311;
  const double _t314 = _t160*_t53;
  const double _t317 = _hc2[1]*_t160*_t44;
  const double _t320 = _t319*_t51;
  const double _t321 = 0.22222222222222215*_t78;
  const double _t322 = _t158*_t65;
  const double _t323 = _hc3[0]*_t273*_t319*_t49/(_t43 * POW_1_3(_t43) * POW_1_3(_t43));
  const double _t324 = (0.1e1 / (_t157 * _t157));
  const double _t325 = _t324*_t47;
  const double _t327 = _t322*_t79;
  const double _t328 = 0.66666666666666641*_t77;
  const double _t329 = 0.3333333333333332*_t272;
  const double _t330 = _t15*_t53;
  const double _t331 = -0.00074565404444444411*_t11*_t115*_t307*_t32*_t33;
  const double _t335 = _t215*_t287;
  const double _t336 = _t115*_t335;
  const double _t339 = _t118*_t122;
  const double _t340 = _t339*_t34;
  const double _t343 = _hc0[1]*_t32;
  const double _t344 = _t343*_t75;
  const double _t345 = _t21*_t307;
  const double _t346 = 0.0059652323555555537*_t345;
  const double _t347 = 0.0044739242666666651*_hc0[2]*_t345;
  const double _t348 = _t116*_t32;
  const double _t349 = _t270*_t348;
  const double _t350 = _t130*_t280*_t311;
  const double _t351 = _t313*_t33;
  const double _t352 = _t116*_t138;
  const double _t353 = -_t31*_t319;
  const double _t354 = _t18*_t30;
  const double _t355 = _t123*_t128;
  const double _t356 = _hc1[0]*_t318;
  const double _t357 = 1.0416666666666665*_t132;
  const double _t358 = _hc1[0]*_t319;
  const double _t359 = 0.52083333333333326*_hc0[2]*_t131*_t356;
  const double _t360 = _t280*_t29*_t358/(_t20 * POW_1_3(_t20) * POW_1_3(_t20));
  const double _t361 = _t123*_t127;
  const double _t364 = -0.85333333333333317*_hc1[1]*_t22*_t6*_t83 + _t137*_t363 + _t363;
  const double _t365 = -_t364;
  const double _t366 = _t229*_t365;
  const double _t367 = _t189*_t365;
  const double _t369 = (0.1e1 / (_t134 * _t134));
  const double _t370 = _t24*_t369;
  const double _t371 = _t365*_t370;
  const double _t373 = 0.88888888888888862*_t86;
  const double _t374 = 0.3333333333333332*_t282;
  const double _t375 = _t15*_t33;
  const double _t376 = _t116*_t375;
  const double _t380 = _t181*_t267;
  const double _t381 = _t105*_t377;
  const double _t382 = 0.39690000000000003*_t381;
  const double _t383 = 0.39690000000000003*_t269;
  const double _t384 = _t182*_t300;
  const double _t385 = 0.079380000000000006*_t384;
  const double _t386 = 0.079380000000000006*_t301;
  const double _t391 = my_piecewise3(_t39, 0, _t277*_t80*(-_t179*_t78 + _t180 - _t272*_t390 + _t275*_t387*_t389 + _t387 + _t388*_t65*_t77 + _t4*_t78));
  const double _t392 = my_piecewise3(_t10, 0, _t296*_t80*(0.4e1*_hc0[1]*_hc1[1]*_t169*_t22*_t6*_t83*_t89 + 0.4e1*_t169*_t280*_t281*_t4*_t75 - _t170*_t4 - _t282*_t390 - _t284*_t388 + 0.4e1*_t4 - _t96));
  const double _t393 = 0.63*_t391 + 0.63*_t392;
  const double _t394 = _t304*_t97;
  const double _t395 = -0.00074565404444444411*_t163*_t307*_t40*_t52*_t53;
  const double _t398 = _t196*_t200;
  const double _t399 = _t398*_t54;
  const double _t401 = _t398*_t44;
  const double _t402 = _t164*_t52;
  const double _t403 = _t389*_t402;
  const double _t406 = _t207*_t53;
  const double _t407 = _hc2[1]*_t147*_t75;
  const double _t408 = _t164*_t207*_t44;
  const double _t411 = _t123*_t204;
  const double _t412 = _t123*_t203;
  const double _t414 = 0.44444444444444431*_t178;
  const double _t415 = _t173*_t413 - _t414;
  const double _t416 = -0.85333333333333317*_hc3[1]*_t175*_t45*_t8 + _t173*_t363 + _t363;
  const double _t417 = -_t416;
  const double _t418 = _t325*_t416;
  const double _t420 = _t164*_t330;
  const double _t421 = _t187*_t32;
  const double _t422 = _t348*_t389;
  const double _t423 = _t112*_t33;
  const double _t424 = 0.17361111111111108*_t356;
  const double _t425 = _t135*_t65;
  const double _t427 = _t171*_t425;
  const double _t428 = 0.44444444444444431*_t86;
  const double _t429 = _t137*_t413;
  const double _t430 = -_t171;
  const double _t431 = _t430*_t80;
  const double _t432 = _t280*_t281;
  const double _t434 = 0.252*_t185;
  const double _t435 = 0.15876000000000001*_t183;
  const double _t438 = _t432*_t436;
  const double _t439 = my_piecewise3(_t10, 0, _t278*_t296*(-0.8e1*_t170 - _t282*_t437 + 0.4e1*_t438 + 0.4e1));
  const double _t442 = _hc3[2]*_t45;
  const double _t443 = _t441*_t442;
  const double _t444 = ((_hc3[1]) * (_hc3[1]));
  const double _t446 = _t196*_t445;
  const double _t447 = my_piecewise3(_t39, 0, _t26*_t277*(0.8e1*_hc2[1]*_t169*_t65*_t76 - 0.8e1*_t174*_t178 - _t178*_t294 + 0.32e2*_t239*_t440*_t444*gbb - _t272*_t437*_t65 + 0.4e1*_t273*_t274*_t436*_t65 - _t286 - 0.16e2*_t443 - 0.28e2*_t446));
  const double _t448 = 0.63*_t439 + 0.63*_t447;
  const double _t449 = _t32*_t436;
  const double _t450 = 0.22222222222222215*_t170;
  const double _t453 = _t239*_t444;
  const double _t454 = _t163*_t453;
  const double _t456 = _t402*_t436;
  const double _t459 = _t18*_t50;
  const double _t460 = _hc3[0]*_t318;
  const double _t461 = _t246*_t417;
  const double _t462 = 0.88888888888888862*_t178;
  const double _t463 = _hc1[2]*_t83;
  const double _t464 = _t12*_t214;
  const double _t465 = _t214*_t4;
  const double _t466 = _t287*_t84;
  const double _t468 = my_piecewise3(_t10, 0, _t217*_t467*(0.4e1*_t463 + 0.4e1*_t464 - _t465*_t75*_t90 + _t465 - 0.8e1*_t466));
  const double _t469 = 0.63*_t468;
  const double _t470 = _t224*_t300;
  const double _t471 = _t470*_t97;
  const double _t472 = _t267*_t379;
  const double _t473 = _t223*_t383;
  const double _t474 = _t189*_t22;
  const double _t475 = 0.16666666666666663*_t474;
  const double _t476 = _t214*_t475;
  const double _t478 = _t30*_t477;
  const double _t480 = _t30*_t479;
  const double _t481 = _t216*_t369;
  const double _t483 = 0.1666666666666666*_t465;
  const double _t484 = _t15*_t20*_t228;
  const double _t487 = _t113*_t486;
  const double _t488 = _t115*_t290;
  const double _t489 = _t22*_t287;
  const double _t490 = _t115*_t231*_t489;
  const double _t491 = _t214*_t22;
  const double _t492 = _t316*_t343;
  const double _t493 = _t228*_t491;
  const double _t494 = -0.0022369621333333325*_hc1[1]*_t111*_t115*_t20*_t213*_t22*_t227*_t32 + _t109*_t114 + _t112*_t20*_t233;
  const double _t495 = _t224*_t68;
  const double _t496 = _t219*_t495 + _t221;
  const double _t497 = _t240*_t81;
  const double _t498 = my_piecewise3(_t39, 0, (0.1e1 / 0.9e1)*_t238*_t497*_t9);
  const double _t499 = 0.63*_t498;
  const double _t500 = 0.16666666666666663*_t159*_t45;
  const double _t501 = _t15*_t245*_t43;
  const double _t502 = -0.0022369621333333325*_hc3[1]*_t111*_t163*_t237*_t244*_t43*_t45*_t52 + _t112*_t249*_t43 + _t146*_t194;
  const double _t503 = _t242*_t495 + _t243;
  const double _t504 = my_piecewise3(_t10, 0, (0.1e1 / 0.9e1)*_t218*_t431);
  const double _t505 = 0.63*_t504;
  const double _t506 = _t181*_t304;
  const double _t507 = _t181*_t470;
  const double _t508 = _t267*_t378;
  const double _t509 = _t223*_t382;
  const double _t510 = 0.1666666666666666*_t170 - 0.1666666666666666;
  const double _t511 = _t315*_t421;
  const double _t512 = _hc3[2]*_t175;
  const double _t513 = _t238*_t41;
  const double _t514 = _t238*_t4;
  const double _t515 = _t176*_t444;
  const double _t516 = my_piecewise3(_t39, 0, _t241*_t467*(_t173*_t514 + 0.4e1*_t512 + 0.4e1*_t513 + _t514 - 0.8e1*_t515));
  const double _t517 = 0.63*_t516;
  const double _t518 = _t238*_t500;
  const double _t519 = _t479*_t50;
  const double _t520 = 0.1666666666666666*_t514;
  const double _t522 = _t145*_t486;
  const double _t523 = _t163*_t442;
  const double _t524 = _t444*_t45;
  const double _t525 = _t163*_t247*_t524;
  const double _t526 = _t238*_t45;
  const double _t528 = _t113*_t313;
  const double _t529 = _t21*_t37;
  const double _t530 = _t145*_t313;
  const double _t531 = _t44*_t56;
  const double _t532 = (_t219 * _t219);
  const double _t533 = 0.15876000000000001*_t223*_t300;
  const double _t534 = _hc1[1]/pow(gaa, 0.3e1 / 0.2e1);
  const double _t537 = _hc1[2]*_t536;
  const double _t539 = my_piecewise3(_t10, 0, _t217*_t538*(0.2e1*_t489*_t536 + _t534 - _t537));
  const double _t540 = 0.63*_t539;
  const double _t541 = _t22*_t32;
  const double _t544 = _t32*_t543;
  const double _t545 = 0.24999999999999992*_t229;
  const double _t547 = _t30*_t546;
  const double _t549 = (_t242 * _t242);
  const double _t550 = _hc3[1]/pow(gbb, 0.3e1 / 0.2e1);
  const double _t553 = _hc3[2]*_t552;
  const double _t554 = my_piecewise3(_t39, 0, _t241*_t538*(0.2e1*_t524*_t552 + _t550 - _t553));
  const double _t555 = 0.63*_t554;
  const double _t556 = _t45*_t52;
  const double _t559 = _t52*_t558;
  const double _t560 = 0.24999999999999992*_t246;
  const double _t561 = _t50*_t546;

  const double zk = _t71;
  const double dF_dna = _t3*(_t168 + _t70) + _t71;
  const double dF_dnb = _t3*(_t211 + _t70) + _t71;
  const double dF_dgaa = _t236*_t3;
  const double dF_dgab = 0;
  const double dF_dgbb = _t252*_t3;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t255*_t3;
  const double dF_dtb = _t257*_t3;
  const double d2F_dna2 = _t106*_t260 + 0.2e1*_t144 + 0.2e1*_t167 + _t258 + _t261*_t3 + _t262*_t3 + _t3*(_t107*(-_t264 + _t266) + _t260*_t263 + _t260*_t268 + _t261 + _t262 + 0.79380000000000006*_t269*_t98 + _t299*(_t279 + _t298) + 0.15876000000000001*_t301*_t97 + _t306*(0.63*_t298 + _t302 + _t304*(_t95 * _t95) - _t73*(_t302 + 0.63*my_piecewise3(_t10, 0, _t297*(0.2e1*_hc0[1]*_t65*_t88*_t89 + 0.4e1*_t280*_t281*_t305*_t65 - 0.3e1*_t283*_t305 - 0.6e1*_t285 - _t295 - 0.8e1*_t86*_t92)))) + my_piecewise3(_t10, 0, _t142*(0.047721858844444423*_hc0[1]*_hc1[1]*_t111*_t115*_t121*_t21*_t22*_t32*_t6*_t75 + 0.0089478485333333302*_hc0[1]*_t11*_t111*_t115*_t138*_t21*_t75 + 0.095443717688888846*_hc1[1]*_t110*_t14*_t22*_t32*_t33*_t337*_t6 + 0.041756626488888879*_hc1[1]*_t115*_t14*_t22*_t32*_t33*_t337*_t6 + 0.023860929422222212*_hc1[2]*_t115*_t14*_t22*_t32*_t33*_t334*gaa + 0.0059652323555555529*_t109*_t110*_t111*_t32*_t33 + 0.01789569706666666*_t109*_t110*_t138*_t14*_t33 - _t116*_t344*_t346 - 0.035791394133333321*_t138*_t234*_t339 - 0.11930464711111108*_t14*_t334*_t336*_t34*gaa - _t21*_t341*_t342*_t344 - _t331 - _t332*_t333*_t34*(0.11e2*_t13 - 0.40e2*ta) - _t338*_t340 - _t347*_t349 - _t349*_t350 - _t351*_t352 - _t376*(2.7777777777777772*_hc1[2]*_t289*_t354 - 4.1666666666666661*_t127*_t366 + _t133*_t358 - 1.3888888888888886*_t133*_t361 + _t135*(0.22222222222222215*_hc0[1]*_t65*_t88*_t89 + 3.5555555555555545*_t215*_t287*_t288*gaa + 0.44444444444444431*_t280*_t281*_t305*_t65 - 0.66666666666666641*_t285 - 1.7777777777777772*_t291 - 3.1111111111111103*_t293 - _t305*_t374*_t65 - _t372 - _t373*_t4 - _t373*_t92) + 1.0416666666666665*_t137*_t367 + _t189*(0.88888888888888862*_hc1[1]*_t22*_t6*_t83 - _t137*_t362 - _t362) + 4.8611111111111107*_t292*_t354*_t85 + _t305*_t359 - _t305*_t360 + _t353 - 1.3888888888888886*_t355 + _t356*_t357*_t75 + _t364*_t368*_t371))) + my_piecewise3(_t39, 0, _t164*_t165*(0.0059652323555555537*_hc2[1]*_t307*_t44*_t52*_t75 + 0.00074565404444444411*_t307*_t52*_t53 - _t308*_t310 - _t308*_t312 - _t313*_t314 - _t316*_t317 - _t330*(0.34722222222222215*M_CBRT3*_hc2[1]*_hc3[0]*_t152*_t16*_t307*_t49*_t75 + 1.0416666666666665*M_CBRT3*_hc2[1]*_hc3[0]*_t152*_t16*_t307*_t49*_t88 + 0.52083333333333326*M_CBRT3*_hc2[2]*_hc3[0]*_t152*_t16*_t270*_t307*_t49 + _t158*_t65*(-_t270*_t329 + 0.44444444444444431*_t276 + _t321 - _t328*_t88 + 0.44444444444444431) - _t270*_t323 - _t320 - _t321*_t327 - _t322*(_t321 + 0.22222222222222215) - _t325*_t326*(_t79 * _t79)))));
  const double d2F_dna_dnb = _t168 + _t211 + _t258 + _t3*(_t100 + _t103 + _t107*(_t265 - 0.40000000000000002) + _t181*_t386 + _t182*_t383 + _t184 + _t186 - _t263*_t378 + _t263*_t379 - _t268*_t378 + _t299*(_t391 + _t392) + _t306*(_t181*_t394 - _t393*_t73 + _t393) + _t379*_t380 - _t382*_t98 + _t385*_t97 + my_piecewise3(_t10, 0, _t142*(0.023860929422222212*_hc0[1]*_hc1[1]*_t111*_t115*_t121*_t169*_t21*_t22*_t32*_t6 + 0.0044739242666666651*_hc0[1]*_t11*_t111*_t115*_t138*_t169*_t21 + 0.0044739242666666651*_hc0[1]*_t11*_t111*_t115*_t190*_t21*_t75 + 0.0014913080888888882*_hc0[1]*_t11*_t115*_t169*_t21*_t307*_t32 + 0.0014913080888888882*_hc0[1]*_t11*_t115*_t21*_t307*_t32*_t75 + 0.0029826161777777764*_t109*_t110*_t111*_t32*_t33 + 0.0089478485333333302*_t109*_t110*_t14*_t190*_t33 - _t116*_t190*_t423 - 0.0089478485333333302*_t116*_t21*_t343*_t409 - _t117*_t190*_t33*_t339 - _t21*_t338*_t341*_t421 - _t331 - _t340*_t397 - _t347*_t422 - _t350*_t422 - _t352*_t423 - _t376*(_hc1[0]*_t357*_t410 - _t127*_t171*_t229*_t419 + _t133*_t424 + 0.11111111111111108*_t137*_t427 - 0.52083333333333326*_t170*_t367 + 0.69444444444444431*_t188*_t361 - _t188*_t424 + _t189*(-_t413 + _t428 - _t429) + _t189*(0.44444444444444431*_hc0[1]*_hc1[1]*_t169*_t22*_t6*_t83*_t89 + 0.3333333333333332*_hc0[2]*_t169*_t4*_t88*_t89 - _t170*_t413 - 0.66666666666666641*_t2*_t284 + 0.44444444444444431*_t4 - _t419*_t426*_t432 - _t428 + _t429) + _t353 - 0.69444444444444431*_t355 - _t359*_t426 + _t360*_t426 + 0.3333333333333332*_t371*_t431 + _t425*(0.11111111111111108*_t170 - 0.11111111111111108)))) + my_piecewise3(_t39, 0, _t165*(0.011930464711111106*_hc2[1]*_t111*_t194*_t195*_t44*_t52*_t75 + 0.0089478485333333302*_hc2[1]*_t163*_t2*_t396*_t40*_t44*_t52 + 0.0029826161777777764*_t111*_t194*_t195*_t52*_t53 - _t117*_t314*_t398 + 0.0089478485333333302*_t14*_t160*_t194*_t195*_t53 - _t149*_t309*_t400 - _t149*_t342*_t401 - _t164*_t317*_t405 - _t201*_t309*_t400 - _t310*_t403 - _t312*_t403 - _t314*_t404 - _t395 - _t397*_t399 - _t404*_t406 - _t407*_t408 - _t420*(0.17361111111111108*M_CBRT3*_hc2[1]*_hc3[0]*_t152*_t16*_t169*_t307*_t49 + 0.17361111111111108*M_CBRT3*_hc2[1]*_hc3[0]*_t152*_t16*_t307*_t49*_t75 + 0.52083333333333326*M_CBRT3*_hc2[2]*_hc3[0]*_t152*_t16*_t169*_t307*_t49*_t75 + 0.52083333333333326*_hc2[1]*_t158*_t4*_t417*_t75*_t76 - 1.0416666666666665*_hc3[0]*_t154*_t410 + 0.44444444444444431*_hc3[1]*_t158*_t175*_t4*_t45*_t79*_t8 - 0.69444444444444431*_t155*_t412 + _t158*_t4*(-_t413 - _t415) + _t158*_t4*(-_t136*_t272*_t389 + _t2*_t328*_t65 + _t275*_t389*_t419 + _t413*_t78 - _t414*_t78 + _t415 + _t419) - 0.11111111111111108*_t173*_t327 - _t320 - _t322*(0.11111111111111108*_t78 + 0.11111111111111108) - _t323*_t389 - 0.69444444444444431*_t411 - 0.3333333333333332*_t418*_t81))));
  const double d2F_dnb2 = -_t106*_t433 + 0.2e1*_t193 + 0.2e1*_t210 + _t258 + _t3*_t434 + _t3*_t435 + _t3*(_t107*(_t264 + _t266) + 0.15876000000000001*_t181*_t384 - 0.79380000000000006*_t182*_t381 - _t263*_t433 + _t299*(_t439 + _t447) + _t306*((_t181 * _t181)*_t304 - _t448*_t73 + _t448) - _t380*_t433 + _t434 + _t435 + my_piecewise3(_t10, 0, _t116*_t142*(0.0089478485333333302*_hc0[1]*_t111*_t169*_t190*_t21 - _t190*_t351 + 0.00074565404444444411*_t307*_t32*_t33 - _t346*_t421 - _t347*_t449 - _t350*_t449 - _t375*(_t171*_t326*_t370*_t430 + 0.69444444444444442*_t188*_t356 + _t353 + _t359*_t436 - _t360*_t436 + _t425*(_t450 - 0.22222222222222215) + _t425*(-0.88888888888888862*_t170 - _t374*_t436 + 0.44444444444444431*_t438 + 0.44444444444444431) - _t427*_t450))) + my_piecewise3(_t39, 0, _t165*(0.023860929422222212*_hc2[1]*_t111*_t169*_t194*_t195*_t44*_t52 + 0.0059652323555555537*_hc2[1]*_t163*_t169*_t307*_t40*_t44*_t52 + 0.041756626488888879*_hc3[1]*_t14*_t163*_t45*_t455*_t52*_t53*_t8 + 0.095443717688888846*_hc3[1]*_t14*_t195*_t45*_t455*_t52*_t53*_t8 + 0.023860929422222212*_hc3[2]*_t14*_t163*_t45*_t452*_t52*_t53*gbb + 0.0059652323555555529*_t111*_t194*_t195*_t52*_t53 - 0.047721858844444423*_t111*_t201*_t401 + 0.01789569706666666*_t14*_t194*_t195*_t207*_t53 - 0.11930464711111108*_t14*_t452*_t454*_t54*gbb - _t163*_t196*_t406*_t458 - _t164*_t313*_t406 - _t205*_t315*_t408 - _t310*_t456 - _t312*_t456 - _t333*_t451*_t54*(0.11e2*_t42 - 0.40e2*tb) - _t338*_t399 - _t395 - _t420*(0.52083333333333326*_hc2[2]*_t153*_t436*_t460 + 2.7777777777777772*_hc3[2]*_t441*_t459 + _t158*(0.88888888888888862*_hc2[1]*_t169*_t65*_t76 - _t174*_t462 + 3.5555555555555545*_t239*_t440*_t444*gbb + 0.44444444444444431*_t273*_t274*_t436*_t65 - _t329*_t436*_t65 - _t372 - _t4*_t462 - 1.7777777777777772*_t443 - 3.1111111111111103*_t446) + 1.0416666666666665*_t159*_t173*_t417 + _t159*(0.88888888888888862*_hc3[1]*_t175*_t45*_t8 - _t173*_t362 - _t362) + 4.8611111111111107*_t177*_t445*_t459 - 4.1666666666666661*_t203*_t461 - 1.3888888888888886*_t206*_t412 - 0.69444444444444442*_t206*_t460 - _t320 - _t323*_t436 + _t368*_t417*_t418 - 1.3888888888888886*_t411))));
  const double d2F_dna_dgaa = _t236 + _t3*(_t219*_t386 + _t219*_t471 + _t219*_t472 + _t219*_t473 + _t299*_t468 + _t306*(_t219*_t394 - _t469*_t73 + _t469) + _t496 + my_piecewise3(_t10, 0, _t143*(0.0044739242666666651*_hc0[1]*_hc1[1]*_t111*_t115*_t213*_t227*_t231*_t75 + 0.0044739242666666651*_hc0[1]*_t109*_t111*_t32*_t75 + 0.0089478485333333302*_hc1[1]*_t110*_t121*_t14*_t20*_t213*_t231 + 0.0067108863999999976*_hc1[1]*_t115*_t138*_t14*_t20*_t213*_t22*_t227 - _t109*_t140 - _t110*_t113*_t117*_t121*_t491 + 0.044739242666666651*_t115*_t14*_t20*_t215*_t287*_t32*_t485 - _t117*_t20*_t485*_t490 - _t120*_t337 - _t122*_t487*_t491 + 0.0089478485333333302*_t14*_t20*_t32*_t332 - _t484*(_t133*_t214*_t477 + 0.66666666666666652*_t135*_t335*_t83 - _t137*_t476 + _t214*_t365*_t481*_t482 + 0.78124999999999989*_t214*_t366 + _t214*_t478 + _t229*(_t137*_t483 + 0.66666666666666641*_t463 + 0.66666666666666641*_t464 - 1.3333333333333328*_t466 + _t483) - _t463*_t480 - _t464*_t480 - _t476) - _t485*_t487*_t488 - _t492*_t493 - _t494)));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t252 + _t3*(_t242*_t386 + _t242*_t471 + _t242*_t472 + _t242*_t473 + _t299*_t498 + _t306*(_t242*_t394 - _t499*_t73 + _t499) + _t503 + my_piecewise3(_t39, 0, _t166*(0.0089478485333333302*_hc2[1]*_hc3[1]*_t111*_t163*_t237*_t244*_t45*_t52*_t75 + 0.0067108863999999976*_hc3[1]*_t14*_t160*_t163*_t237*_t244*_t43*_t45 - _t150*_t194 - _t162*_t194 - _t238*_t501*(0.26041666666666663*M_CBRT3*_hc2[1]*_t111*_t152*_t16*_t49*_t75 + 0.26041666666666663*M_CBRT3*_t111*_t16*_t44*_t49 - 0.1066666666666666*_t324*_t497 - _t500*_t78 - _t500) - _t249*_t407 - _t502)));
  const double d2F_dnb_dgaa = _t236 + _t3*(_t219*_t385 + _t219*_t507 - _t219*_t508 - _t219*_t509 + _t299*_t504 + _t306*(_t219*_t506 - _t505*_t73 + _t505) + _t496 + my_piecewise3(_t10, 0, _t143*(0.0044739242666666651*_hc0[1]*_hc1[1]*_t111*_t115*_t169*_t213*_t227*_t231 + 0.0044739242666666651*_hc0[1]*_t109*_t111*_t169*_t32 + 0.0067108863999999976*_hc1[1]*_t115*_t14*_t190*_t20*_t213*_t22*_t227 - _t109*_t192 - _t214*_t484*(_t170*_t475 + 0.1066666666666666*_t172*_t481 - _t188*_t477 - _t475 + _t478) - _t493*_t511 - _t494)));
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t252 + _t3*(_t242*_t385 + _t242*_t507 - _t242*_t508 - _t242*_t509 + _t299*_t516 + _t306*(_t242*_t506 - _t517*_t73 + _t517) + _t503 + my_piecewise3(_t39, 0, _t166*(0.0089478485333333302*_hc2[1]*_hc3[1]*_t111*_t163*_t169*_t237*_t244*_t45*_t52 - _hc2[1]*_t249*_t405 + 0.0067108863999999976*_hc3[1]*_t14*_t163*_t207*_t237*_t244*_t43*_t45 + 0.0089478485333333302*_hc3[1]*_t14*_t195*_t199*_t237*_t247*_t43 - _t117*_t145*_t195*_t199*_t526 - _t117*_t43*_t521*_t525 + 0.044739242666666651*_t14*_t163*_t239*_t43*_t444*_t52*_t521 + 0.0089478485333333302*_t14*_t43*_t451*_t52 - _t194*_t202 - _t194*_t209 - _t198*_t455 - _t200*_t522*_t526 - _t501*(0.66666666666666652*_t158*_t175*_t453 - _t173*_t518 + _t206*_t238*_t477 + _t238*_t240*_t324*_t417*_t482 + 0.78124999999999989*_t238*_t461 + _t238*_t477*_t50 + _t246*(_t173*_t520 + 0.66666666666666641*_t512 + 0.66666666666666641*_t513 - 1.3333333333333328*_t515 + _t520) - _t512*_t519 - _t513*_t519 - _t518) - _t502 - _t521*_t522*_t523)));
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t255 + _t3*my_piecewise3(_t10, 0, _t529*(-_t109*_t113*_t527 - _t11*_t492 + _t11*_t528 + _t119*_t121*_t457 + _t139*_t254));
  const double d2F_dna_dtb = _t257 + _t3*my_piecewise3(_t39, 0, _t40*_t531*(_t149*_t315 + _t161*_t253 + _t530));
  const double d2F_dnb_dta = _t255 + _t3*my_piecewise3(_t10, 0, _t11*_t529*(_t191*_t253 - _t511 + _t528));
  const double d2F_dnb_dtb = _t257 + _t3*my_piecewise3(_t39, 0, _t531*(-_t145*_t194*_t527 + _t197*_t458 + _t201*_t315*_t40 + _t208*_t256 + _t40*_t530));
  const double d2F_dgaa2 = _t3*(_t299*_t539 + _t306*(_t304*_t532 - _t540*_t73 + _t540) + _t532*_t533 + my_piecewise3(_t10, 0, _t142*_t234*(0.013421772799999995*_t121*_t214*_t541 - 0.0067108863999999976*_t121*_t232 - 0.016777215999999994*_t336*_t544 + 0.0033554431999999988*_t488*_t544 + 0.013421772799999995*_t490*_t543 - _t534*_t541*_t542 + _t542*(-_t534*_t545 + _t534*_t547 + _t537*_t545 - _t537*_t547 + _t23*_t287*_t369*_t536*_t548/((_hc1[0]) * (_hc1[0]) * (_hc1[0]))))));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t219*_t242*_t64*_t67*(_t303*(0.050009400000000002*_t59 + 0.050009400000000002*_t60) - 0.15876000000000001*_t73 + 0.15876000000000001);
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t3*(_t299*_t554 + _t306*(_t304*_t549 - _t555*_t73 + _t555) + _t533*_t549 + my_piecewise3(_t39, 0, _t165*_t250*(0.013421772799999995*_t199*_t238*_t556 - 0.0067108863999999976*_t199*_t248 - 0.016777215999999994*_t454*_t559 + 0.0033554431999999988*_t523*_t559 + 0.013421772799999995*_t525*_t558 - _t550*_t556*_t557 + _t557*(-_t550*_t560 + _t550*_t561 + _t553*_t560 - _t553*_t561 + _t324*_t444*_t46*_t548*_t552/((_hc3[0]) * (_hc3[0]) * (_hc3[0]))))));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t3*my_piecewise3(_t10, 0, _t214*_t227*_t235*(0.0052428799999999975*M_CBRT3*_t14*_t16*_t21*_t29 - _t22*(_t31*_t562 - 0.013421772799999995) - 0.0033554431999999975*_t229));
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t3*my_piecewise3(_t39, 0, _t238*_t244*_t251*(0.0052428799999999975*M_CBRT3*_t14*_t16*_t44*_t49 - 0.0033554431999999975*_t246 - _t45*(_t51*_t562 - 0.013421772799999995)));
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = 0;
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = 0;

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
