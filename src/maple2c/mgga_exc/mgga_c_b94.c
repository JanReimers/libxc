/*
  Generated from python/mgga_exc/mgga_c_b94.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_b94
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

static inline void br89_aux_dfdx(const xc_func_type *p, double x, double *out) {
  const double _t1 = -0.2e1 / 0.3e1*x;
  const double _t2 = (x * x);
  const double _t3 = x - 0.2e1;
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = _t4*exp(_t1);
  const double _t6 = _t2 - 0.2e1*x + 0.3e1;
  const double _t7 = (0.1e1 / (_t3));
  const double _t8 = _t6*_t7;

  const double f = -0.2e1*_t5*(_t1 + (0.1e1 / 0.3e1)*_t2 + 0.1e1);
  const double df_dx = (0.4e1 / 0.9e1)*_t5*(_t2 + 0.3e1*_t8 - 0.5e1*x + 0.6e1);
  const double d2f_dx2 = 0.4e1*_t5*(-0.2e1 / 0.27e2*_t2 - _t4*_t6 + (0.4e1 / 0.3e1)*_t7*(x - 0.1e1) - 0.4e1 / 0.9e1*_t8 + (0.16e2 / 0.27e2)*x - 0.1e1);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void br89_Q(const xc_func_type *p, double x, double u, double t, double *out) {
  mgga_c_b94_params *params = (mgga_c_b94_params *)(p->params);
  const double _t1 = (0.1e1 / 0.6e1)*params->gamma;

  const double f = (0.1e1 / 0.12e2)*(-0.8e1*params->gamma*t + params->gamma*(x * x) + 0.2e1*u);
  const double df_dt = -0.2e1 / 0.3e1*params->gamma;
  const double d2f_dt2 = 0;
  const double df_du = 0.1e1 / 0.6e1;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = _t1*x;
  const double d2f_dx_dt = 0;
  const double d2f_dx_du = 0;
  const double d2f_dx2 = _t1;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_du;
  out[4] = d2f_du_dt;
  out[5] = d2f_du2;
  out[6] = df_dx;
  out[7] = d2f_dx_dt;
  out[8] = d2f_dx_du;
  out[9] = d2f_dx2;
}

static inline void br89_cQ(const xc_func_type *p, double Q, double *out) {
  const double _t1 = my_piecewise3(Q >= 0, Q, -Q) < 4.9999999999999999e-13;
  const double _t2 = Q > 0;
  const double _t3 = my_piecewise3(_t2, 0, 0);

  const double f = my_piecewise3(_t1, my_piecewise3(_t2, 4.9999999999999999e-13, -4.9999999999999999e-13), Q);
  const double df_dQ = my_piecewise3(_t1, _t3, 0.1e1);
  const double d2f_dQ2 = my_piecewise3(_t1, _t3, 0);

  out[0] = f;
  out[1] = df_dQ;
  out[2] = d2f_dQ2;
}

static inline void br89_v(const xc_func_type *p, double x, double *out) {
  const double _t1 = exp((0.1e1 / 0.3e1)*x);
  const double _t2 = (x + 0.2e1)*exp(-x);
  const double _t3 = (0.1e1 / (x));
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI*M_CBRTPI/M_CBRT3;
  const double _t5 = _t3*_t4;
  const double _t6 = exp(-0.2e1 / 0.3e1*x);
  const double _t7 = _t6*(x + 0.1e1);
  const double _t8 = 0.3e1*_t7;
  const double _t9 = 0.2e1 - _t2;
  const double _t10 = _t1*_t9;
  const double _t11 = (0.1e1 / (x * x));

  const double f = (0.4e1 / 0.3e1)*_t1*_t5*((0.1e1 / 0.2e1)*_t2 - 0.1e1);
  const double df_dx = (0.2e1 / 0.9e1)*_t5*(0.3e1*_t1*_t3*_t9 - _t10 - _t8);
  const double d2f_dx2 = (0.4e1 / 0.27e2)*_t4*(0.3e1*_t10*_t11 - 0.1e1 / 0.2e1*_t10*_t3 - 0.9e1*_t10/(x * x * x) + 0.9e1*_t11*_t7 - _t3*_t8 + (0.9e1 / 0.2e1)*_t6);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void br89_mx(const xc_func_type *p, double Q, double *out) {
  const double _t1 = xc_mgga_x_br89_get_x(Q);
  const double _t2 = (M_CBRTPI * M_CBRTPI);
  double _hc0[3];
  br89_aux_dfdx(p, _t1, _hc0);
  const double _t3 = _t2/_hc0[0];

  const double f = _t1;
  const double df_dQ = -0.2e1 / 0.3e1*_t3/(Q * Q);
  const double d2f_dQ2 = (0.4e1 / 0.9e1)*_t3*(0.3e1 - _hc0[1]*_t2/(Q*((_hc0[0]) * (_hc0[0]))))/(Q * Q * Q);

  out[0] = f;
  out[1] = df_dQ;
  out[2] = d2f_dQ2;
}

static inline void br89_f(const xc_func_type *p, double x, double u, double t, double *out) {
  double _hc0[10];
  br89_Q(p, x, u, t, _hc0);
  double _hc1[3];
  br89_cQ(p, _hc0[0], _hc1);
  double _hc2[3];
  br89_mx(p, _hc1[0], _hc2);
  double _hc3[3];
  br89_v(p, _hc2[0], _hc3);
  const double _t1 = _hc2[1]*_hc3[1];
  const double _t2 = _hc1[1]*_t1;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = _hc1[2]*_t1;
  const double _t5 = ((_hc1[1]) * (_hc1[1]));
  const double _t6 = _hc2[2]*_hc3[1]*_t5;
  const double _t7 = ((_hc2[1]) * (_hc2[1]))*_hc3[2]*_t5;
  const double _t8 = (0.1e1 / 0.2e1)*_t4 + (0.1e1 / 0.2e1)*_t6 + (0.1e1 / 0.2e1)*_t7;
  const double _t9 = _hc0[1]*_t8;
  const double _t10 = ((_hc0[6]) * (_hc0[6]));

  const double f = -0.1e1 / 0.2e1*_hc3[0];
  const double df_dt = -_hc0[1]*_t3;
  const double d2f_dt2 = -((_hc0[1]) * (_hc0[1]))*_t8;
  const double df_du = -_hc0[3]*_t3;
  const double d2f_du_dt = -_hc0[3]*_t9;
  const double d2f_du2 = -((_hc0[3]) * (_hc0[3]))*_t8;
  const double df_dx = -_hc0[6]*_t3;
  const double d2f_dx_dt = -_hc0[6]*_t9;
  const double d2f_dx_du = -_hc0[3]*_hc0[6]*_t8;
  const double d2f_dx2 = -0.1e1 / 0.2e1*_hc0[9]*_t2 - 0.1e1 / 0.2e1*_t10*_t4 - 0.1e1 / 0.2e1*_t10*_t6 - 0.1e1 / 0.2e1*_t10*_t7;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_du;
  out[4] = d2f_du_dt;
  out[5] = d2f_du2;
  out[6] = df_dx;
  out[7] = d2f_dx_dt;
  out[8] = d2f_dx_du;
  out[9] = d2f_dx2;
}

static inline void b94_css(const xc_func_type *p, double rs, double z, double xs, double us, double ts, double *out) {
  mgga_c_b94_params *params = (mgga_c_b94_params *)(p->params);
  double _hc0[10];
  br89_f(p, xs, us, ts, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = (0.1e1 / ((params->css)));
  const double _t6 = (0.1e1 / (rs * rs * rs));
  const double _t7 = z + 0.1e1;
  const double _t8 = _t6*_t7;
  const double _t9 = POW_1_3(_t8);
  const double _t10 = (0.1e1 / ((_hc0[0])));
  const double _t11 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*_t2*params->css/(M_CBRT3*_t9);
  const double _t12 = _t10*_t11;
  const double _t13 = log((0.2e1 / 0.9e1)*_t12 + 0.1e1);
  const double _t14 = M_CBRT3*_t1*_t13*_t3*_t4*_t5*_t9;
  const double _t15 = _hc0[0]*_t14;
  const double _t16 = (xs * xs);
  const double _t17 = POW_1_3(0.12e2)*(M_CBRTPI * M_CBRTPI * M_CBRTPI * M_CBRTPI)*_t3*(_t6 * POW_1_3(_t6) * POW_1_3(_t6))*((params->css) * (params->css) * (params->css) * (params->css))/((M_CBRT3 * M_CBRT3 * M_CBRT3 * M_CBRT3)*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*(_t8 * POW_1_3(_t8)));
  const double _t18 = _t17*(_t7 * _t7 * POW_1_3(_t7) * POW_1_3(_t7));
  const double _t19 = -_t16 + 0.8e1*ts;
  const double _t20 = 0.3e1*_t15 - 0.4e1;
  const double _t21 = _t10*_t20;
  const double _t22 = 0.007901234567901233*_hc0[1];
  const double _t23 = _t21*_t22;
  const double _t24 = _t19*_t23;
  const double _t25 = 0.2e1*_t12 + 0.9e1;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = 0.12e2*_t26;
  const double _t28 = _t10*_t27;
  const double _t29 = _t14 - _t28;
  const double _t30 = 0.0059259259259259248*_t19;
  const double _t31 = _t29*_t30;
  const double _t32 = _hc0[1]*_t31;
  const double _t33 = (0.1e1 / 0.16e2)*_t18;
  const double _t34 = _t19*_t21;
  const double _t35 = 0.00049382716049382706*_t34;
  const double _t36 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t37 = ((_hc0[1]) * (_hc0[1]));
  const double _t38 = 0.071111111111111097*_t26;
  const double _t39 = _t10*_t38;
  const double _t40 = _t10*_t29;
  const double _t41 = 0.0029629629629629624*_t40;
  const double _t42 = (0.1e1 / (_t25 * _t25));
  const double _t43 = _t11*_t42;
  const double _t44 = _t43/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t45 = 0.24e2*_t44;
  const double _t46 = 0.0003703703703703703*_t19;
  const double _t47 = 0.023703703703703699*_t15;
  const double _t48 = _t10*(_t47 - 0.031604938271604932);
  const double _t49 = _t19*_t33;
  const double _t50 = _hc0[3]*_t49;
  const double _t51 = 0.0039506172839506165*_t21;
  const double _t52 = _t10*_t26;
  const double _t53 = 0.0029629629629629624*_t14 - 0.035555555555555549*_t52;
  const double _t54 = _hc0[1]*_t19;
  const double _t55 = _hc0[1]*_t45;
  const double _t56 = ((_hc0[3]) * (_hc0[3]));
  const double _t57 = 0.007901234567901233*_t21;
  const double _t58 = 0.047407407407407398*_t40;
  const double _t59 = 0.0039506172839506165*xs;
  const double _t60 = _t19*_t57;
  const double _t61 = -_hc0[6]*_t31 + _hc0[6]*_t60 + _t20*_t59;
  const double _t62 = _t29*xs;
  const double _t63 = 0.01185185185185185*xs;
  const double _t64 = _hc0[3]*_hc0[6];
  const double _t65 = 0.01185185185185185*_t15;
  const double _t66 = ((_hc0[6]) * (_hc0[6]));
  const double _t67 = 0.023703703703703699*_hc0[6];
  const double _t68 = 0.023703703703703699*_t26;
  const double _t69 = (0.1e1 / 0.16e2)*_t17;
  const double _t70 = _t69*(_t7 * POW_1_3(_t7) * POW_1_3(_t7));
  const double _t71 = _t19*_t70;
  const double _t72 = 0.01053497942386831*_t34;
  const double _t73 = _t15 - _t27;
  const double _t74 = _t10*_t19*_t73;
  const double _t75 = _t36*_t43;
  const double _t76 = -_t14 + _t28 + 0.24e2*_t75;
  const double _t77 = _hc0[1]*_t76;
  const double _t78 = 0.0019753086419753083*_t19;
  const double _t79 = _hc0[6]*_t76;
  const double _t80 = _t12*_t42;
  const double _t81 = (0.1e1 / (rs));
  const double _t82 = _t33*_t81;
  const double _t83 = 0.14222222222222219*_t26;
  const double _t84 = 0.28444444444444439*_t26;

  const double f = 0.0019753086419753083*_t18*((0.3e1 / 0.4e1)*_t15 - 0.1e1)*(-0.1e1 / 0.4e1*_t16 + 0.2e1*ts);
  const double df_dts = _t33*(0.047407407407407398*_t15 - _t24 + _t32 - 0.063209876543209864);
  const double d2f_dts2 = _t18*(_hc0[1]*(0.0059259259259259248*_t14 - _t39) - _hc0[2]*_t35 + 0.0024691358024691353*_t19*_t20*_t36*_t37 - _t19*_t37*_t41 - _t23 - _t46*(-_hc0[2]*_t14 + _hc0[2]*_t28 + _t37*_t45));
  const double df_dus = _t50*(0.0059259259259259248*M_CBRT3*_t1*_t13*_t3*_t4*_t5*_t9 - _t39 - _t48);
  const double d2f_dus_dts = _t18*(0.0024691358024691353*_hc0[1]*_hc0[3]*_t19*_t20*_t36 - _hc0[3]*_t41*_t54 - _hc0[3]*_t51 + _hc0[3]*_t53 - _hc0[4]*_t35 - _t46*(_hc0[3]*_t55 - _hc0[4]*_t14 + _hc0[4]*_t28));
  const double d2f_dus2 = _t49*(0.0059259259259259248*M_CBRT3*_hc0[5]*_t1*_t13*_t3*_t4*_t5*_t9 - _hc0[5]*_t39 - _hc0[5]*_t57 + 0.039506172839506165*_t20*_t36*_t56 - 0.14222222222222219*_t44*_t56 - _t56*_t58);
  const double df_dxs = -_t33*_t61;
  const double d2f_dxs_dts = _t18*(0.0024691358024691353*_hc0[1]*_hc0[6]*_t19*_t20*_t36 + 0.00098765432098765413*_hc0[1]*_t10*_t20*xs - 0.0007407407407407406*_hc0[1]*_t62 - _hc0[6]*_t41*_t54 - _hc0[6]*_t51 + _hc0[6]*_t53 - _hc0[7]*_t35 - _t46*(_hc0[6]*_t55 - _hc0[7]*_t14 + _hc0[7]*_t28));
  const double d2f_dxs_dus = _t33*(0.039506172839506165*_hc0[3]*_hc0[6]*_t19*_t20*_t36 + 0.015802469135802466*_hc0[3]*_t10*_t20*xs - _hc0[3]*_t29*_t63 - _hc0[8]*_t60 - _t19*_t58*_t64 - _t30*(-_hc0[8]*_t14 + _hc0[8]*_t28 + _t45*_t64));
  const double d2f_dxs2 = _t33*(0.031604938271604932*_hc0[6]*_t10*_t20*xs - _hc0[9]*_t60 + 0.039506172839506165*_t19*_t20*_t36*_t66 - _t19*_t58*_t66 - _t30*(-_hc0[9]*_t14 + _hc0[9]*_t28 + _t45*_t66) - _t62*_t67 - _t65 + 0.015802469135802466);
  const double df_dz = _t71*(0.0098765432098765413*M_CBRT3*_hc0[0]*_t1*_t13*_t3*_t4*_t5*_t9 - _t68 - 0.01053497942386831);
  const double d2f_dz_dts = _t70*(0.07901234567901233*M_CBRT3*_hc0[0]*_t1*_t13*_t3*_t4*_t5*_t9 + 0.007901234567901233*_hc0[1]*_t19*_t29 - _hc0[1]*_t72 - _t22*_t74 - 0.18962962962962959*_t26 - _t77*_t78 - 0.084279835390946481);
  const double d2f_dz_dus = _hc0[3]*_t71*(0.0098765432098765413*M_CBRT3*_t1*_t13*_t3*_t4*_t5*_t9 - 0.4e1*_t10*(0.0019753086419753083*_t15 - _t68) - _t10*(0.031604938271604932*_t15 - 0.04213991769547324) - 0.1185185185185185*_t52 - 0.047407407407407398*_t75);
  const double d2f_dz_dxs = _t70*(0.007901234567901233*_hc0[6]*_t19*_t29 - _hc0[6]*_t72 - 0.007901234567901233*_hc0[6]*_t74 - 0.0052674897119341551*_t20*xs - _t59*_t73 - _t78*_t79);
  const double d2f_dz2 = _t19*_t69*(POW_1_3(_t7) * POW_1_3(_t7))*(0.0065843621399176945*M_CBRT3*_hc0[0]*_t1*_t13*_t3*_t4*_t5*_t9 - 0.047407407407407398*_t26 - 0.015802469135802466*_t80 - 0.0035116598079561051);
  const double df_drs = -_t49*_t81*(-_t38 + _t65 - 0.007901234567901233);
  const double d2f_drs_dts = _t82*(0.023703703703703699*_hc0[1]*_t74 - 0.094814814814814796*_t15 + _t24 + 0.56888888888888878*_t26 + _t30*_t77 - _t32 + 0.063209876543209864);
  const double d2f_drs_dus = _t50*_t81*(_t10*_t83 + _t10*(_t47 - _t84) - 0.01185185185185185*_t14 + _t48 + 0.14222222222222219*_t75);
  const double d2f_drs_dxs = _t82*(_t30*_t79 + _t61 + _t63*_t73 + _t67*_t74);
  const double d2f_drs_dz = _t71*_t81*(-0.019753086419753083*_t15 + 0.047407407407407398*_t80 + _t83 + 0.01053497942386831);
  const double d2f_drs2 = _t49*(0.035555555555555549*M_CBRT3*_hc0[0]*_t1*_t13*_t3*_t4*_t5*_t9 - 0.14222222222222219*_t80 - _t84 - 0.015802469135802466)/(rs * rs);

  out[0] = f;
  out[1] = df_dts;
  out[2] = d2f_dts2;
  out[3] = df_dus;
  out[4] = d2f_dus_dts;
  out[5] = d2f_dus2;
  out[6] = df_dxs;
  out[7] = d2f_dxs_dts;
  out[8] = d2f_dxs_dus;
  out[9] = d2f_dxs2;
  out[10] = df_dz;
  out[11] = d2f_dz_dts;
  out[12] = d2f_dz_dus;
  out[13] = d2f_dz_dxs;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dts;
  out[17] = d2f_drs_dus;
  out[18] = d2f_drs_dxs;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

static inline void b94_par(const xc_func_type *p, double rs, double z, double xs0, double xs1, double us0, double us1, double ts0, double ts1, double *out) {
  double _hc0[3];
  z_thr(p, z, _hc0);
  double _hc1[21];
  b94_css(p, rs, _hc0[0], xs0, us0, ts0, _hc1);
  double _hc2[3];
  z_thr(p, -z, _hc2);
  double _hc3[21];
  b94_css(p, rs, _hc2[0], xs1, us1, ts1, _hc3);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold;
  const double _t3 = _t1*(z + 0.1e1) <= p->dens_threshold;

  const double f = my_piecewise3(_t2, 0, _hc3[0]) + my_piecewise3(_t3, 0, _hc1[0]);
  const double df_dts1 = my_piecewise3(_t2, 0, _hc3[1]);
  const double d2f_dts12 = my_piecewise3(_t2, 0, _hc3[2]);
  const double df_dts0 = my_piecewise3(_t3, 0, _hc1[1]);
  const double d2f_dts0_dts1 = 0;
  const double d2f_dts02 = my_piecewise3(_t3, 0, _hc1[2]);
  const double df_dus1 = my_piecewise3(_t2, 0, _hc3[3]);
  const double d2f_dus1_dts1 = my_piecewise3(_t2, 0, _hc3[4]);
  const double d2f_dus1_dts0 = 0;
  const double d2f_dus12 = my_piecewise3(_t2, 0, _hc3[5]);
  const double df_dus0 = my_piecewise3(_t3, 0, _hc1[3]);
  const double d2f_dus0_dts1 = 0;
  const double d2f_dus0_dts0 = my_piecewise3(_t3, 0, _hc1[4]);
  const double d2f_dus0_dus1 = 0;
  const double d2f_dus02 = my_piecewise3(_t3, 0, _hc1[5]);
  const double df_dxs1 = my_piecewise3(_t2, 0, _hc3[6]);
  const double d2f_dxs1_dts1 = my_piecewise3(_t2, 0, _hc3[7]);
  const double d2f_dxs1_dts0 = 0;
  const double d2f_dxs1_dus1 = my_piecewise3(_t2, 0, _hc3[8]);
  const double d2f_dxs1_dus0 = 0;
  const double d2f_dxs12 = my_piecewise3(_t2, 0, _hc3[9]);
  const double df_dxs0 = my_piecewise3(_t3, 0, _hc1[6]);
  const double d2f_dxs0_dts1 = 0;
  const double d2f_dxs0_dts0 = my_piecewise3(_t3, 0, _hc1[7]);
  const double d2f_dxs0_dus1 = 0;
  const double d2f_dxs0_dus0 = my_piecewise3(_t3, 0, _hc1[8]);
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = my_piecewise3(_t3, 0, _hc1[9]);
  const double df_dz = my_piecewise3(_t2, 0, -_hc2[1]*_hc3[10]) + my_piecewise3(_t3, 0, _hc0[1]*_hc1[10]);
  const double d2f_dz_dts1 = my_piecewise3(_t2, 0, -_hc2[1]*_hc3[11]);
  const double d2f_dz_dts0 = my_piecewise3(_t3, 0, _hc0[1]*_hc1[11]);
  const double d2f_dz_dus1 = my_piecewise3(_t2, 0, -_hc2[1]*_hc3[12]);
  const double d2f_dz_dus0 = my_piecewise3(_t3, 0, _hc0[1]*_hc1[12]);
  const double d2f_dz_dxs1 = my_piecewise3(_t2, 0, -_hc2[1]*_hc3[13]);
  const double d2f_dz_dxs0 = my_piecewise3(_t3, 0, _hc0[1]*_hc1[13]);
  const double d2f_dz2 = my_piecewise3(_t2, 0, ((_hc2[1]) * (_hc2[1]))*_hc3[14] + _hc2[2]*_hc3[10]) + my_piecewise3(_t3, 0, ((_hc0[1]) * (_hc0[1]))*_hc1[14] + _hc0[2]*_hc1[10]);
  const double df_drs = my_piecewise3(_t2, 0, _hc3[15]) + my_piecewise3(_t3, 0, _hc1[15]);
  const double d2f_drs_dts1 = my_piecewise3(_t2, 0, _hc3[16]);
  const double d2f_drs_dts0 = my_piecewise3(_t3, 0, _hc1[16]);
  const double d2f_drs_dus1 = my_piecewise3(_t2, 0, _hc3[17]);
  const double d2f_drs_dus0 = my_piecewise3(_t3, 0, _hc1[17]);
  const double d2f_drs_dxs1 = my_piecewise3(_t2, 0, _hc3[18]);
  const double d2f_drs_dxs0 = my_piecewise3(_t3, 0, _hc1[18]);
  const double d2f_drs_dz = my_piecewise3(_t2, 0, -_hc2[1]*_hc3[19]) + my_piecewise3(_t3, 0, _hc0[1]*_hc1[19]);
  const double d2f_drs2 = my_piecewise3(_t2, 0, _hc3[20]) + my_piecewise3(_t3, 0, _hc1[20]);

  out[0] = f;
  out[1] = df_dts1;
  out[2] = d2f_dts12;
  out[3] = df_dts0;
  out[4] = d2f_dts0_dts1;
  out[5] = d2f_dts02;
  out[6] = df_dus1;
  out[7] = d2f_dus1_dts1;
  out[8] = d2f_dus1_dts0;
  out[9] = d2f_dus12;
  out[10] = df_dus0;
  out[11] = d2f_dus0_dts1;
  out[12] = d2f_dus0_dts0;
  out[13] = d2f_dus0_dus1;
  out[14] = d2f_dus02;
  out[15] = df_dxs1;
  out[16] = d2f_dxs1_dts1;
  out[17] = d2f_dxs1_dts0;
  out[18] = d2f_dxs1_dus1;
  out[19] = d2f_dxs1_dus0;
  out[20] = d2f_dxs12;
  out[21] = df_dxs0;
  out[22] = d2f_dxs0_dts1;
  out[23] = d2f_dxs0_dts0;
  out[24] = d2f_dxs0_dus1;
  out[25] = d2f_dxs0_dus0;
  out[26] = d2f_dxs0_dxs1;
  out[27] = d2f_dxs02;
  out[28] = df_dz;
  out[29] = d2f_dz_dts1;
  out[30] = d2f_dz_dts0;
  out[31] = d2f_dz_dus1;
  out[32] = d2f_dz_dus0;
  out[33] = d2f_dz_dxs1;
  out[34] = d2f_dz_dxs0;
  out[35] = d2f_dz2;
  out[36] = df_drs;
  out[37] = d2f_drs_dts1;
  out[38] = d2f_drs_dts0;
  out[39] = d2f_drs_dus1;
  out[40] = d2f_drs_dus0;
  out[41] = d2f_drs_dxs1;
  out[42] = d2f_drs_dxs0;
  out[43] = d2f_drs_dz;
  out[44] = d2f_drs2;
}

static inline void b94_cab(const xc_func_type *p, double rs, double z, double xs0, double xs1, double us0, double us1, double ts0, double ts1, double *out) {
  mgga_c_b94_params *params = (mgga_c_b94_params *)(p->params);
  double _hc0[3];
  z_thr(p, z, _hc0);
  double _hc1[10];
  br89_f(p, xs0, us0, ts0, _hc1);
  double _hc2[3];
  z_thr(p, -z, _hc2);
  double _hc3[10];
  br89_f(p, xs1, us1, ts1, _hc3);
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
  const double _t12 = _t3*(z + 0.1e1) <= p->dens_threshold;
  const double _t13 = (0.1e1 / ((_hc1[0])));
  const double _t14 = _hc0[0] + 0.1e1;
  const double _t15 = (0.1e1 / (POW_1_3(_t1*_t14)));
  const double _t16 = _t15*_t9;
  const double _t17 = _t13*_t16;
  const double _t18 = my_piecewise3(_t12, 0, _t17) + my_piecewise3(_t4, 0, _t11);
  const double _t19 = _t18*params->cab;
  const double _t20 = _t19 + 0.1e1;
  const double _t21 = _t19 - log(_t20);
  const double _t22 = (z * z) - 0.1e1;
  const double _t23 = 0.15000000000000002*_t2*_t22;
  const double _t24 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t25 = _t10*_t24;
  const double _t26 = _hc3[1]*_t25;
  const double _t27 = my_piecewise3(_t4, 0, -_t26);
  const double _t28 = (0.1e1 / (_t20));
  const double _t29 = 0.1e1 - _t28;
  const double _t30 = _t19*_t29;
  const double _t31 = _t2*params->cab;
  const double _t32 = _t22*_t31;
  const double _t33 = 0.15000000000000002*_t32;
  const double _t34 = _t33*(_t21 + _t30);
  const double _t35 = (_t27 * _t27);
  const double _t36 = _t29*params->cab;
  const double _t37 = 0.40000000000000002*_t36;
  const double _t38 = my_piecewise3(_t4, 0, _t25*(0.2e1*((_hc3[1]) * (_hc3[1]))*_t5 - _hc3[2]));
  const double _t39 = 0.20000000000000001*_t21;
  const double _t40 = (0.1e1 / (_t20 * _t20));
  const double _t41 = _t40*params->cab;
  const double _t42 = 0.20000000000000001*_t19;
  const double _t43 = (0.3e1 / 0.4e1)*_t32;
  const double _t44 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t45 = _t16*_t44;
  const double _t46 = _hc1[1]*_t45;
  const double _t47 = my_piecewise3(_t12, 0, -_t46);
  const double _t48 = _t23*((params->cab) * (params->cab))*(_t19*_t40 - 0.2e1*_t28 + 0.2e1);
  const double _t49 = _t47*_t48;
  const double _t50 = (_t47 * _t47);
  const double _t51 = my_piecewise3(_t12, 0, _t45*(0.2e1*((_hc1[1]) * (_hc1[1]))*_t13 - _hc1[2]));
  const double _t52 = _hc3[3]*_t25;
  const double _t53 = my_piecewise3(_t4, 0, -_t52);
  const double _t54 = 0.2e1*_t36;
  const double _t55 = _t27*_t54;
  const double _t56 = my_piecewise3(_t4, 0, _t25*(0.2e1*_hc3[1]*_hc3[3]*_t5 - _hc3[4]));
  const double _t57 = _t27*_t41;
  const double _t58 = (_t53 * _t53);
  const double _t59 = my_piecewise3(_t4, 0, _t25*(0.2e1*((_hc3[3]) * (_hc3[3]))*_t5 - _hc3[5]));
  const double _t60 = _hc1[3]*_t45;
  const double _t61 = my_piecewise3(_t12, 0, -_t60);
  const double _t62 = _t48*_t61;
  const double _t63 = _t47*_t54;
  const double _t64 = my_piecewise3(_t12, 0, _t45*(0.2e1*_hc1[1]*_hc1[3]*_t13 - _hc1[4]));
  const double _t65 = _t41*_t47;
  const double _t66 = (_t61 * _t61);
  const double _t67 = my_piecewise3(_t12, 0, _t45*(0.2e1*((_hc1[3]) * (_hc1[3]))*_t13 - _hc1[5]));
  const double _t68 = _hc3[6]*_t25;
  const double _t69 = my_piecewise3(_t4, 0, -_t68);
  const double _t70 = my_piecewise3(_t4, 0, _t25*(0.2e1*_hc3[1]*_hc3[6]*_t5 - _hc3[7]));
  const double _t71 = my_piecewise3(_t4, 0, _t25*(0.2e1*_hc3[3]*_hc3[6]*_t5 - _hc3[8]));
  const double _t72 = _t41*_t53;
  const double _t73 = (_t69 * _t69);
  const double _t74 = my_piecewise3(_t4, 0, _t25*(0.2e1*((_hc3[6]) * (_hc3[6]))*_t5 - _hc3[9]));
  const double _t75 = _hc1[6]*_t45;
  const double _t76 = my_piecewise3(_t12, 0, -_t75);
  const double _t77 = _t48*_t76;
  const double _t78 = my_piecewise3(_t12, 0, _t45*(0.2e1*_hc1[1]*_hc1[6]*_t13 - _hc1[7]));
  const double _t79 = my_piecewise3(_t12, 0, _t45*(0.2e1*_hc1[3]*_hc1[6]*_t13 - _hc1[8]));
  const double _t80 = _t41*_t61;
  const double _t81 = (_t76 * _t76);
  const double _t82 = my_piecewise3(_t12, 0, _t45*(0.2e1*((_hc1[6]) * (_hc1[6]))*_t13 - _hc1[9]));
  const double _t83 = 1.2000000000000002*_t21;
  const double _t84 = _t18*_t83;
  const double _t85 = (0.1e1 / (_t6));
  const double _t86 = _t5*_t7*_t85;
  const double _t87 = (0.2e1 / 0.27e2)*_t8;
  const double _t88 = _hc2[1]*_t87;
  const double _t89 = _t86*_t88;
  const double _t90 = (0.1e1 / (_t14));
  const double _t91 = _t13*_t15*_t90;
  const double _t92 = _hc0[1]*_t87;
  const double _t93 = _t91*_t92;
  const double _t94 = my_piecewise3(_t12, 0, -_t93) + my_piecewise3(_t4, 0, _t89);
  const double _t95 = _t21*_t94;
  const double _t96 = 0.60000000000000009*_t22;
  const double _t97 = _t30*_t94;
  const double _t98 = (0.1e1 / 0.4e1)*_t31;
  const double _t99 = _t83*z;
  const double _t100 = _t27*_t30;
  const double _t101 = 1.2000000000000002*z;
  const double _t102 = _t24*_t7*_t85*_t88;
  const double _t103 = my_piecewise3(_t4, 0, -_hc3[1]*_t102);
  const double _t104 = _t21*_t96;
  const double _t105 = 1.2000000000000002*_t22*_t36;
  const double _t106 = _t105*_t94;
  const double _t107 = _t19*_t96;
  const double _t108 = _t101*_t30;
  const double _t109 = _t15*_t44*_t90*_t92;
  const double _t110 = my_piecewise3(_t12, 0, _hc1[1]*_t109);
  const double _t111 = my_piecewise3(_t4, 0, -_hc3[3]*_t102);
  const double _t112 = my_piecewise3(_t12, 0, _hc1[3]*_t109);
  const double _t113 = my_piecewise3(_t4, 0, -_hc3[6]*_t102);
  const double _t114 = _t41*_t94;
  const double _t115 = my_piecewise3(_t12, 0, _hc1[6]*_t109);
  const double _t116 = (_t94 * _t94);
  const double _t117 = 2.4000000000000004*z;
  const double _t118 = (0.2e1 / 0.81e2)*_t8;
  const double _t119 = my_piecewise3(_t12, 0, _t118*_t91*(0.4e1*((_hc0[1]) * (_hc0[1]))*_t90 - 0.3e1*_hc0[2])) + my_piecewise3(_t4, 0, _t118*_t86*(0.4e1*((_hc2[1]) * (_hc2[1]))*_t85 - 0.3e1*_hc2[2]));
  const double _t120 = (0.1e1 / (rs));
  const double _t121 = _t120*_t21;
  const double _t122 = 0.60000000000000009*_t121;
  const double _t123 = my_piecewise3(_t12, 0, _t120*_t17) + my_piecewise3(_t4, 0, _t11*_t120);
  const double _t124 = _t123*_t30;
  const double _t125 = my_piecewise3(_t4, 0, -_t120*_t26);
  const double _t126 = 0.60000000000000009*_t120;
  const double _t127 = _t123*_t37;
  const double _t128 = my_piecewise3(_t12, 0, -_t120*_t46);
  const double _t129 = _t126*_t30;
  const double _t130 = my_piecewise3(_t4, 0, -_t120*_t52);
  const double _t131 = my_piecewise3(_t12, 0, -_t120*_t60);
  const double _t132 = my_piecewise3(_t4, 0, -_t120*_t68);
  const double _t133 = _t123*_t41;
  const double _t134 = my_piecewise3(_t12, 0, -_t120*_t75);
  const double _t135 = 1.8*_t120*_t22;
  const double _t136 = my_piecewise3(_t12, 0, -_t120*_t93) + my_piecewise3(_t4, 0, _t120*_t89);
  const double _t137 = (_t123 * _t123);
  const double _t138 = my_piecewise3(_t12, 0, 0) + my_piecewise3(_t4, 0, 0);
  const double _t139 = 0.30000000000000004*_t123;

  const double f = _t19*_t21*_t23;
  const double df_dts1 = _t27*_t34;
  const double d2f_dts12 = _t43*(_t35*_t37 + _t38*_t39 + _t42*(-_t28*_t38 + _t35*_t41 + _t38));
  const double df_dts0 = _t34*_t47;
  const double d2f_dts0_dts1 = _t27*_t49;
  const double d2f_dts02 = _t43*(_t37*_t50 + _t39*_t51 + _t42*(-_t28*_t51 + _t41*_t50 + _t51));
  const double df_dus1 = _t34*_t53;
  const double d2f_dus1_dts1 = _t33*(_t19*(-_t28*_t56 + _t53*_t57 + _t56) + _t21*_t56 + _t53*_t55);
  const double d2f_dus1_dts0 = _t49*_t53;
  const double d2f_dus12 = _t43*(_t37*_t58 + _t39*_t59 + _t42*(-_t28*_t59 + _t41*_t58 + _t59));
  const double df_dus0 = _t34*_t61;
  const double d2f_dus0_dts1 = _t27*_t62;
  const double d2f_dus0_dts0 = _t33*(_t19*(-_t28*_t64 + _t61*_t65 + _t64) + _t21*_t64 + _t61*_t63);
  const double d2f_dus0_dus1 = _t53*_t62;
  const double d2f_dus02 = _t43*(_t37*_t66 + _t39*_t67 + _t42*(-_t28*_t67 + _t41*_t66 + _t67));
  const double df_dxs1 = _t34*_t69;
  const double d2f_dxs1_dts1 = _t33*(_t19*(-_t28*_t70 + _t57*_t69 + _t70) + _t21*_t70 + _t55*_t69);
  const double d2f_dxs1_dts0 = _t49*_t69;
  const double d2f_dxs1_dus1 = _t33*(_t19*(-_t28*_t71 + _t69*_t72 + _t71) + _t21*_t71 + _t53*_t54*_t69);
  const double d2f_dxs1_dus0 = _t62*_t69;
  const double d2f_dxs12 = _t43*(_t37*_t73 + _t39*_t74 + _t42*(-_t28*_t74 + _t41*_t73 + _t74));
  const double df_dxs0 = _t34*_t76;
  const double d2f_dxs0_dts1 = _t27*_t77;
  const double d2f_dxs0_dts0 = _t33*(_t19*(-_t28*_t78 + _t65*_t76 + _t78) + _t21*_t78 + _t63*_t76);
  const double d2f_dxs0_dus1 = _t53*_t77;
  const double d2f_dxs0_dus0 = _t33*(_t19*(-_t28*_t79 + _t76*_t80 + _t79) + _t21*_t79 + _t54*_t61*_t76);
  const double d2f_dxs0_dxs1 = _t69*_t77;
  const double d2f_dxs02 = _t43*(_t37*_t81 + _t39*_t82 + _t42*(-_t28*_t82 + _t41*_t81 + _t82));
  const double df_dz = _t98*(_t84*z + _t95*_t96 + _t96*_t97);
  const double d2f_dz_dts1 = _t98*(_t100*_t101 + _t103*_t104 + _t106*_t27 + _t107*(-_t103*_t28 + _t103 + _t57*_t94) + _t27*_t99);
  const double d2f_dz_dts0 = _t98*(_t104*_t110 + _t106*_t47 + _t107*(-_t110*_t28 + _t110 + _t65*_t94) + _t108*_t47 + _t47*_t99);
  const double d2f_dz_dus1 = _t98*(_t104*_t111 + _t106*_t53 + _t107*(-_t111*_t28 + _t111 + _t72*_t94) + _t108*_t53 + _t53*_t99);
  const double d2f_dz_dus0 = _t98*(_t104*_t112 + _t106*_t61 + _t107*(-_t112*_t28 + _t112 + _t80*_t94) + _t108*_t61 + _t61*_t99);
  const double d2f_dz_dxs1 = _t98*(_t104*_t113 + _t106*_t69 + _t107*(-_t113*_t28 + _t113 + _t114*_t69) + _t108*_t69 + _t69*_t99);
  const double d2f_dz_dxs0 = _t98*(_t104*_t115 + _t106*_t76 + _t107*(_t114*_t76 - _t115*_t28 + _t115) + _t108*_t76 + _t76*_t99);
  const double d2f_dz2 = _t98*(_t104*_t119 + _t105*_t116 + _t107*(_t116*_t41 - _t119*_t28 + _t119) + _t117*_t95 + _t117*_t97 + _t84);
  const double df_drs = _t43*(-_t122*_t18 + _t123*_t39 + 0.20000000000000001*_t124);
  const double d2f_drs_dts1 = _t43*(-_t100*_t126 - _t122*_t27 + _t125*_t39 + _t127*_t27 + _t42*(_t123*_t57 - _t125*_t28 + _t125));
  const double d2f_drs_dts0 = _t43*(-_t122*_t47 + _t127*_t47 + _t128*_t39 - _t129*_t47 + _t42*(_t123*_t65 - _t128*_t28 + _t128));
  const double d2f_drs_dus1 = _t43*(-_t122*_t53 + _t127*_t53 - _t129*_t53 + _t130*_t39 + _t42*(_t123*_t72 - _t130*_t28 + _t130));
  const double d2f_drs_dus0 = _t43*(-_t122*_t61 + _t127*_t61 - _t129*_t61 + _t131*_t39 + _t42*(_t123*_t80 - _t131*_t28 + _t131));
  const double d2f_drs_dxs1 = _t43*(-_t122*_t69 + _t127*_t69 - _t129*_t69 + _t132*_t39 + _t42*(-_t132*_t28 + _t132 + _t133*_t69));
  const double d2f_drs_dxs0 = _t43*(-_t122*_t76 + _t127*_t76 - _t129*_t76 + _t134*_t39 + _t42*(_t133*_t76 - _t134*_t28 + _t134));
  const double d2f_drs_dz = _t98*(_t101*_t124 + _t104*_t136 + _t106*_t123 + _t107*(_t114*_t123 - _t136*_t28 + _t136) - 3.6000000000000001*_t121*_t18*z + _t123*_t99 - _t135*_t95 - _t135*_t97);
  const double d2f_drs2 = 0.3e1*_t32*(-_t120*_t139*_t30 - _t121*_t139 + 0.10000000000000001*_t137*_t36 + 0.050000000000000003*_t138*_t21 + 0.60000000000000009*_t18*_t21/(rs * rs) + 0.050000000000000003*_t19*(_t137*_t41 - _t138*_t28 + _t138));

  out[0] = f;
  out[1] = df_dts1;
  out[2] = d2f_dts12;
  out[3] = df_dts0;
  out[4] = d2f_dts0_dts1;
  out[5] = d2f_dts02;
  out[6] = df_dus1;
  out[7] = d2f_dus1_dts1;
  out[8] = d2f_dus1_dts0;
  out[9] = d2f_dus12;
  out[10] = df_dus0;
  out[11] = d2f_dus0_dts1;
  out[12] = d2f_dus0_dts0;
  out[13] = d2f_dus0_dus1;
  out[14] = d2f_dus02;
  out[15] = df_dxs1;
  out[16] = d2f_dxs1_dts1;
  out[17] = d2f_dxs1_dts0;
  out[18] = d2f_dxs1_dus1;
  out[19] = d2f_dxs1_dus0;
  out[20] = d2f_dxs12;
  out[21] = df_dxs0;
  out[22] = d2f_dxs0_dts1;
  out[23] = d2f_dxs0_dts0;
  out[24] = d2f_dxs0_dus1;
  out[25] = d2f_dxs0_dus0;
  out[26] = d2f_dxs0_dxs1;
  out[27] = d2f_dxs02;
  out[28] = df_dz;
  out[29] = d2f_dz_dts1;
  out[30] = d2f_dz_dts0;
  out[31] = d2f_dz_dus1;
  out[32] = d2f_dz_dus0;
  out[33] = d2f_dz_dxs1;
  out[34] = d2f_dz_dxs0;
  out[35] = d2f_dz2;
  out[36] = df_drs;
  out[37] = d2f_drs_dts1;
  out[38] = d2f_drs_dts0;
  out[39] = d2f_drs_dus1;
  out[40] = d2f_drs_dus0;
  out[41] = d2f_drs_dxs1;
  out[42] = d2f_drs_dxs0;
  out[43] = d2f_drs_dz;
  out[44] = d2f_drs2;
}

static inline void b94_c_f(const xc_func_type *p, double rs, double z, double xs0, double xs1, double us0, double us1, double ts0, double ts1, double *out) {
  double _hc0[45];
  b94_cab(p, rs, z, xs0, xs1, us0, us1, ts0, ts1, _hc0);
  double _hc1[45];
  b94_par(p, rs, z, xs0, xs1, us0, us1, ts0, ts1, _hc1);

  const double f = _hc0[0] + _hc1[0];
  const double df_dts1 = _hc0[1] + _hc1[1];
  const double d2f_dts12 = _hc0[2] + _hc1[2];
  const double df_dts0 = _hc0[3] + _hc1[3];
  const double d2f_dts0_dts1 = _hc0[4];
  const double d2f_dts02 = _hc0[5] + _hc1[5];
  const double df_dus1 = _hc0[6] + _hc1[6];
  const double d2f_dus1_dts1 = _hc0[7] + _hc1[7];
  const double d2f_dus1_dts0 = _hc0[8];
  const double d2f_dus12 = _hc0[9] + _hc1[9];
  const double df_dus0 = _hc0[10] + _hc1[10];
  const double d2f_dus0_dts1 = _hc0[11];
  const double d2f_dus0_dts0 = _hc0[12] + _hc1[12];
  const double d2f_dus0_dus1 = _hc0[13];
  const double d2f_dus02 = _hc0[14] + _hc1[14];
  const double df_dxs1 = _hc0[15] + _hc1[15];
  const double d2f_dxs1_dts1 = _hc0[16] + _hc1[16];
  const double d2f_dxs1_dts0 = _hc0[17];
  const double d2f_dxs1_dus1 = _hc0[18] + _hc1[18];
  const double d2f_dxs1_dus0 = _hc0[19];
  const double d2f_dxs12 = _hc0[20] + _hc1[20];
  const double df_dxs0 = _hc0[21] + _hc1[21];
  const double d2f_dxs0_dts1 = _hc0[22];
  const double d2f_dxs0_dts0 = _hc0[23] + _hc1[23];
  const double d2f_dxs0_dus1 = _hc0[24];
  const double d2f_dxs0_dus0 = _hc0[25] + _hc1[25];
  const double d2f_dxs0_dxs1 = _hc0[26];
  const double d2f_dxs02 = _hc0[27] + _hc1[27];
  const double df_dz = _hc0[28] + _hc1[28];
  const double d2f_dz_dts1 = _hc0[29] + _hc1[29];
  const double d2f_dz_dts0 = _hc0[30] + _hc1[30];
  const double d2f_dz_dus1 = _hc0[31] + _hc1[31];
  const double d2f_dz_dus0 = _hc0[32] + _hc1[32];
  const double d2f_dz_dxs1 = _hc0[33] + _hc1[33];
  const double d2f_dz_dxs0 = _hc0[34] + _hc1[34];
  const double d2f_dz2 = _hc0[35] + _hc1[35];
  const double df_drs = _hc0[36] + _hc1[36];
  const double d2f_drs_dts1 = _hc0[37] + _hc1[37];
  const double d2f_drs_dts0 = _hc0[38] + _hc1[38];
  const double d2f_drs_dus1 = _hc0[39] + _hc1[39];
  const double d2f_drs_dus0 = _hc0[40] + _hc1[40];
  const double d2f_drs_dxs1 = _hc0[41] + _hc1[41];
  const double d2f_drs_dxs0 = _hc0[42] + _hc1[42];
  const double d2f_drs_dz = _hc0[43] + _hc1[43];
  const double d2f_drs2 = _hc0[44] + _hc1[44];

  out[0] = f;
  out[1] = df_dts1;
  out[2] = d2f_dts12;
  out[3] = df_dts0;
  out[4] = d2f_dts0_dts1;
  out[5] = d2f_dts02;
  out[6] = df_dus1;
  out[7] = d2f_dus1_dts1;
  out[8] = d2f_dus1_dts0;
  out[9] = d2f_dus12;
  out[10] = df_dus0;
  out[11] = d2f_dus0_dts1;
  out[12] = d2f_dus0_dts0;
  out[13] = d2f_dus0_dus1;
  out[14] = d2f_dus02;
  out[15] = df_dxs1;
  out[16] = d2f_dxs1_dts1;
  out[17] = d2f_dxs1_dts0;
  out[18] = d2f_dxs1_dus1;
  out[19] = d2f_dxs1_dus0;
  out[20] = d2f_dxs12;
  out[21] = df_dxs0;
  out[22] = d2f_dxs0_dts1;
  out[23] = d2f_dxs0_dts0;
  out[24] = d2f_dxs0_dus1;
  out[25] = d2f_dxs0_dus0;
  out[26] = d2f_dxs0_dxs1;
  out[27] = d2f_dxs02;
  out[28] = df_dz;
  out[29] = d2f_dz_dts1;
  out[30] = d2f_dz_dts0;
  out[31] = d2f_dz_dus1;
  out[32] = d2f_dz_dus0;
  out[33] = d2f_dz_dxs1;
  out[34] = d2f_dz_dxs0;
  out[35] = d2f_dz2;
  out[36] = df_drs;
  out[37] = d2f_drs_dts1;
  out[38] = d2f_drs_dts0;
  out[39] = d2f_drs_dus1;
  out[40] = d2f_drs_dus0;
  out[41] = d2f_drs_dxs1;
  out[42] = d2f_drs_dxs0;
  out[43] = d2f_drs_dz;
  out[44] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_b94_params *params;

  assert(p->params != NULL);
  params = (mgga_c_b94_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = _t2*la;
  const double _t4 = _t2*ta;
  double _hc0[45];
  b94_c_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _t1, _t1, _t3, _t3, _t4, _t4, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_b94_params *params;

  assert(p->params != NULL);
  params = (mgga_c_b94_params *)(p->params);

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
  const double _t10 = _t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = _t10*la;
  const double _t12 = _t10*ta;
  const double _t13 = 0.10e2*_t4*_t9;
  const double _t14 = _t13*ta;
  const double _t15 = _t13*la;
  const double _t16 = 0.8e1*_t7/na;
  const double _t17 = _t9/(POW_1_3(na) * POW_1_3(na));
  double _hc0[45];
  b94_c_f(p, _t1*_t3, 0, _t8, _t8, _t11, _t11, _t12, _t12, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t14 + _hc0[10]*_t15 + _hc0[15]*_t16 + _hc0[21]*_t16 + _hc0[3]*_t14 + _hc0[36]*_t1 + _hc0[6]*_t15);
  const double dF_dgaa = _t3*_t5*(_hc0[15] + _hc0[21])/_t6;
  const double dF_dla = _t17*(_hc0[10] + _hc0[6]);
  const double dF_dta = _t17*(_hc0[1] + _hc0[3]);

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
  mgga_c_b94_params *params;

  assert(p->params != NULL);
  params = (mgga_c_b94_params *)(p->params);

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
  const double _t12 = _t11*la;
  const double _t13 = _t11*ta;
  const double _t15 = 0.10e2*_t7;
  const double _t16 = _t10*ta;
  const double _t19 = _t15*la;
  const double _t20 = _t15*_t16;
  const double _t21 = _t10*_t19;
  const double _t23 = 0.8e1*_t5;
  const double _t24 = _t23/na;
  const double _t25 = _t24*_t6;
  const double _t26 = (0.1e1 / (_t5));
  const double _t27 = _t10/(POW_1_3(na) * POW_1_3(na));
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = 0.120e3*_t28;
  const double _t32 = _t10*la;
  const double _t34 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t35 = _t34*_t6;
  const double _t37 = 0.96e2*_t5;
  const double _t39 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t40 = 0.160e3*_t39;
  const double _t41 = 0.112e3/(na * na * na * POW_1_3(na));
  const double _t42 = _t5*_t6;
  const double _t44 = (0.1e1 / (na * na * na * na));
  const double _t45 = 0.10e2*_t44;
  const double _t46 = _t32*_t45;
  const double _t48 = _t16*_t45;
  const double _t50 = 0.8e1*_t39;
  const double _t51 = _t42*_t50;
  const double _t52 = 0.6e1*_t26*_t8;
  const double _t54 = _t10*_t50;
  const double _t56 = 0.8e1*_t26;
  const double _t58 = 0.20e2*_t26*_t44;
  const double _t59 = _t58*la;
  const double _t62 = _t58*ta;
  const double _t64 = 0.5e1*_t28;
  const double _t65 = _t10*_t64;
  const double _t66 = _t23*_t44;
  const double _t67 = 0.10e2*_t6/(na * na * na * na * POW_1_3(na));
  const double _t68 = _t67*la;
  const double _t70 = _t67*ta;
  const double _t72 = M_CBRT3*_t1/(na * na * na);
  const double _t73 = (0.1e1 / 0.3e1)*na;
  const double _t74 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t75 = _t8/gaa;
  const double _t76 = _t26/(na * na);
  const double _t77 = 0.2e1*_t35;
  double _hc0[45];
  b94_c_f(p, _t2*_t4, 0, _t9, _t9, _t12, _t12, _t13, _t13, _hc0);
  const double _t14 = _hc0[36]*_t2;
  const double _t17 = _hc0[1]*_t16;
  const double _t18 = _hc0[10]*_t10;
  const double _t22 = _hc0[15]*_t6;
  const double _t30 = _t18*la;
  const double _t31 = _hc0[3]*_t16;
  const double _t33 = _hc0[6]*_t32;
  const double _t36 = _hc0[15]*_t35;
  const double _t38 = _hc0[21]*_t35;
  const double _t43 = _hc0[13]*_t21;
  const double _t47 = _hc0[4]*_t20;
  const double _t49 = _hc0[26]*_t25;
  const double _t53 = _hc0[20] + _hc0[26];
  const double _t55 = _hc0[26] + _hc0[27];
  const double _t57 = _hc0[18] + _hc0[24];
  const double _t60 = _hc0[19] + _hc0[25];
  const double _t61 = _hc0[16] + _hc0[22];
  const double _t63 = _hc0[17] + _hc0[23];
  const double _t69 = _hc0[11] + _hc0[7];
  const double _t71 = _hc0[12] + _hc0[8];

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t3*(_hc0[21]*_t25 + _hc0[3]*_t20 + _hc0[6]*_t21 + _t14 + _t15*_t17 + _t18*_t19 + _t22*_t24);
  const double dF_dgaa = _t26*_t4*_t6*(_hc0[15] + _hc0[21]);
  const double dF_dla = _t27*(_hc0[10] + _hc0[6]);
  const double dF_dta = _t27*(_hc0[1] + _hc0[3]);
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t14*_t7 - 0.1e1 / 0.36e2*_t17*_t29 - 0.1e1 / 0.36e2*_t29*_t30 - 0.1e1 / 0.36e2*_t29*_t31 - 0.1e1 / 0.36e2*_t29*_t33 - 0.1e1 / 0.36e2*_t36*_t37 - 0.1e1 / 0.36e2*_t37*_t38 + (0.1e1 / 0.36e2)*na*(_hc0[21]*_t41*_t42 + 0.8e1*_t14*_t34 + _t17*_t40 + _t2*_t28*(_hc0[37]*_t20 + _hc0[38]*_t20 + _hc0[39]*_t21 + _hc0[40]*_t21 + _hc0[41]*_t25 + _hc0[42]*_t25 + _hc0[44]*_t2) + _t22*_t41*_t5 + _t30*_t40 + _t31*_t40 + _t33*_t40 + _t46*(_hc0[11]*_t20 + _hc0[12]*_t20 + _hc0[14]*_t21 + _hc0[19]*_t25 + _hc0[25]*_t25 + _hc0[40]*_t2 + _t43) + _t46*(_hc0[18]*_t25 + _hc0[24]*_t25 + _hc0[39]*_t2 + _hc0[7]*_t20 + _hc0[8]*_t20 + _hc0[9]*_t21 + _t43) + _t48*(_hc0[11]*_t21 + _hc0[16]*_t25 + _hc0[2]*_t20 + _hc0[22]*_t25 + _hc0[37]*_t2 + _hc0[7]*_t21 + _t47) + _t48*(_hc0[12]*_t21 + _hc0[17]*_t25 + _hc0[23]*_t25 + _hc0[38]*_t2 + _hc0[5]*_t20 + _hc0[8]*_t21 + _t47) + _t51*(_hc0[16]*_t20 + _hc0[17]*_t20 + _hc0[18]*_t21 + _hc0[19]*_t21 + _hc0[20]*_t25 + _hc0[41]*_t2 + _t49) + _t51*(_hc0[22]*_t20 + _hc0[23]*_t20 + _hc0[24]*_t21 + _hc0[25]*_t21 + _hc0[27]*_t25 + _hc0[42]*_t2 + _t49));
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_hc0[15]*_t52 + (0.1e1 / 0.12e2)*_hc0[21]*_t52 - 0.1e1 / 0.12e2*na*(POW_1_3(0.12e2)*_t1*_t26*_t28*(_hc0[41] + _hc0[42]) + _t36*_t56 + _t38*_t56 + _t53*_t54 + _t54*_t55 + _t57*_t59 + _t59*_t60 + _t61*_t62 + _t62*_t63);
  const double d2F_dna_dla = _hc0[10]*_t11 + _hc0[6]*_t11 - _t73*(_hc0[6]*_t65 + _t18*_t64 + _t66*(_hc0[18] + _hc0[19]) + _t66*(_hc0[24] + _hc0[25]) + _t68*(_hc0[13] + _hc0[14]) + _t68*(_hc0[13] + _hc0[9]) + _t69*_t70 + _t70*_t71 + _t72*(_hc0[39] + _hc0[40]));
  const double d2F_dna_dta = _hc0[1]*_t11 + _hc0[3]*_t11 - _t73*(_hc0[1]*_t65 + _hc0[3]*_t65 + _t66*(_hc0[16] + _hc0[17]) + _t66*(_hc0[22] + _hc0[23]) + _t68*(_hc0[11] + _hc0[12]) + _t68*(_hc0[7] + _hc0[8]) + _t70*(_hc0[2] + _hc0[4]) + _t70*(_hc0[4] + _hc0[5]) + _t72*(_hc0[37] + _hc0[38]));
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t3*_t6*(_hc0[15]*_t74 + _hc0[21]*_t74 - _t53*_t75 - _t55*_t75);
  const double d2F_dgaa_dla = _t76*(_t57 + _t60);
  const double d2F_dgaa_dta = _t76*(_t61 + _t63);
  const double d2F_dla2 = _t77*(0.2e1*_hc0[13] + _hc0[14] + _hc0[9]);
  const double d2F_dla_dta = _t77*(_t69 + _t71);
  const double d2F_dta2 = _t77*(_hc0[2] + 0.2e1*_hc0[4] + _hc0[5]);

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
  mgga_c_b94_params *params;

  assert(p->params != NULL);
  params = (mgga_c_b94_params *)(p->params);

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
  const double _t2 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[45];
  b94_c_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), _t2*la, _t3*lb, _t2*ta, _t3*tb, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_b94_params *params;

  assert(p->params != NULL);
  params = (mgga_c_b94_params *)(p->params);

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
  const double _t11 = 0.10e2/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t14 = (0.1e1 / 0.6e1)*_t1;
  const double _t15 = 0.10e2/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t16 = (0.1e1 / 0.2e1)*_t1;
  const double _t17 = _t1*_t9;
  const double _t18 = _t1*_t10;
  double _hc0[45];
  b94_c_f(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t4, _t5*_t6, _t7*_t8, _t9*la, _t10*lb, _t9*ta, _t10*tb, _hc0);
  const double _t12 = _hc0[36]*_t2/(_t1 * POW_1_3(_t1));
  const double _t13 = 0.6e1*_hc0[28]*_t3;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t14*(_hc0[10]*_t11*la + 0.8e1*_hc0[21]*_t5/(na * na * POW_1_3(na)) + _hc0[3]*_t11*ta + _t12 - _t13*(0.1e1 - _t4));
  const double dF_dnb = _hc0[0] - _t14*(_hc0[1]*_t15*tb + 0.8e1*_hc0[15]*_t7/(nb * nb * POW_1_3(nb)) + _hc0[6]*_t15*lb + _t12 + _t13*(_t4 + 0.1e1));
  const double dF_dgaa = _hc0[21]*_t16*_t6/_t5;
  const double dF_dgab = 0;
  const double dF_dgbb = _hc0[15]*_t16*_t8/_t7;
  const double dF_dla = _hc0[10]*_t17;
  const double dF_dlb = _hc0[6]*_t18;
  const double dF_dta = _hc0[3]*_t17;
  const double dF_dtb = _hc0[1]*_t18;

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
  mgga_c_b94_params *params;

  assert(p->params != NULL);
  params = (mgga_c_b94_params *)(p->params);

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
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t17 = _t16*_t6;
  const double _t18 = 0.8e1*_t17;
  const double _t19 = _t2/(_t1 * POW_1_3(_t1));
  const double _t21 = 0.1e1 - _t5;
  const double _t23 = (0.1e1 / 0.6e1)*_t1;
  const double _t24 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t25 = 0.10e2*_t24;
  const double _t28 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t29 = _t28*_t8;
  const double _t30 = 0.8e1*_t29;
  const double _t31 = _t5 + 0.1e1;
  const double _t33 = (0.1e1 / (_t6));
  const double _t35 = (0.1e1 / 0.2e1)*_t1;
  const double _t36 = (0.1e1 / (_t8));
  const double _t37 = _t36*_t9;
  const double _t38 = _t35*_t37;
  const double _t44 = (0.10e2 / 0.3e1)*_t12;
  const double _t48 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t49 = 0.160e3*_t48;
  const double _t50 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t54 = _t13*ta;
  const double _t55 = _t13*la;
  const double _t57 = -_t3*_t4;
  const double _t58 = 0.6e1*_t4;
  const double _t59 = _t58*(_t57 + 0.1e1);
  const double _t63 = _t21*_t58;
  const double _t67 = (0.5e1 / 0.3e1)*_t24;
  const double _t69 = (0.5e1 / 0.3e1)*_t12;
  const double _t72 = _t25*tb;
  const double _t73 = _t25*lb;
  const double _t74 = _t58*(_t57 - 0.1e1);
  const double _t76 = _t31*_t58;
  const double _t81 = (0.10e2 / 0.3e1)*_t24;
  const double _t87 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t88 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t89 = 0.160e3*_t88;
  const double _t91 = _t33*_t7;
  const double _t92 = (0.1e1 / (na * na * na * na));
  const double _t94 = 0.10e2*_t33;
  const double _t97 = (0.1e1 / (nb * nb * nb * nb));
  const double _t99 = 0.10e2*_t36;
  const double _t101 = 0.10e2/(na * na * na * na * POW_1_3(na));
  const double _t103 = 0.8e1*_t6;
  const double _t104 = _t10*_t63;
  const double _t105 = 0.10e2/(nb * nb * nb * nb * POW_1_3(nb));
  const double _t106 = _t105*tb;
  const double _t107 = _t105*lb;
  const double _t108 = 0.8e1*_t8;
  const double _t109 = _t11*_t76;
  const double _t110 = (0.1e1 / 0.4e1)*_t1;
  const double _t111 = _t33*_t35/(na * na * na);
  const double _t112 = _t1*_t11;
  const double _t113 = (0.1e1 / 0.2e1)*_t112*_t91;
  const double _t114 = _t10*_t38;
  const double _t115 = _t35*_t36/(nb * nb * nb);
  const double _t116 = _t1*_t50;
  const double _t117 = _t10*_t112;
  const double _t118 = _t1*_t87;
  double _hc0[45];
  b94_c_f(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t5, _t6*_t7, _t8*_t9, _t10*la, _t11*lb, _t10*ta, _t11*tb, _hc0);
  const double _t14 = _hc0[10]*_t13;
  const double _t15 = _hc0[3]*_t13;
  const double _t20 = _hc0[36]*_t19;
  const double _t22 = _hc0[28]*_t4;
  const double _t26 = _hc0[1]*_t25;
  const double _t27 = _hc0[6]*_t25;
  const double _t32 = _t22*_t31;
  const double _t34 = _hc0[21]*_t33;
  const double _t39 = _hc0[10]*_t10;
  const double _t40 = _hc0[6]*_t11;
  const double _t41 = _hc0[3]*_t10;
  const double _t42 = _hc0[1]*_t11;
  const double _t43 = _hc0[10]*la;
  const double _t45 = _hc0[3]*ta;
  const double _t46 = _hc0[21]*_t17;
  const double _t47 = (0.1e1 / 0.3e1)*_t20;
  const double _t51 = 0.8e1*_hc0[36]*_t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t52 = 0.72e2*_hc0[28];
  const double _t53 = _t52/(_t1 * _t1);
  const double _t56 = _hc0[40]*_t19;
  const double _t60 = _hc0[38]*_t19;
  const double _t61 = 0.8e1*_hc0[27];
  const double _t62 = _hc0[42]*_t19;
  const double _t64 = _hc0[34]*_t63;
  const double _t65 = _hc0[44]*_t19;
  const double _t66 = _hc0[43]*_t19;
  const double _t68 = _hc0[1]*tb;
  const double _t70 = _hc0[6]*lb;
  const double _t71 = _hc0[15]*_t29;
  const double _t75 = _hc0[29]*_t72 + _hc0[31]*_t73 + _hc0[33]*_t30 - _hc0[35]*_t74 + _t66;
  const double _t77 = _hc0[22]*_t72 + _hc0[24]*_t73 + _hc0[26]*_t30 + _hc0[34]*_t76 + _t62;
  const double _t78 = _hc0[11]*_t72 + _hc0[13]*_t73 + _hc0[19]*_t30 + _t56;
  const double _t79 = _hc0[17]*_t30 + _hc0[4]*_t72 + _hc0[8]*_t73 + _t60;
  const double _t80 = _t19*(_hc0[37]*_t72 + _hc0[39]*_t73 + _hc0[41]*_t30 + _hc0[43]*_t76 + _t65) + _t51;
  const double _t82 = 0.8e1*_hc0[20];
  const double _t83 = _hc0[41]*_t19;
  const double _t84 = _hc0[33]*_t76;
  const double _t85 = _hc0[39]*_t19;
  const double _t86 = _hc0[37]*_t19;
  const double _t90 = 0.6e1*_hc0[21];
  const double _t93 = _hc0[23]*_t92;
  const double _t95 = _hc0[25]*_t92;
  const double _t96 = 0.6e1*_hc0[15];
  const double _t98 = _hc0[16]*_t97;
  const double _t100 = _hc0[18]*_t97;
  const double _t102 = _hc0[12]*_t101;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t23*(_hc0[21]*_t18 + _t14*la + _t15*ta + _t20 - 0.6e1*_t21*_t22);
  const double dF_dnb = _hc0[0] - _t23*(_hc0[15]*_t30 + _t20 + _t26*tb + _t27*lb + 0.6e1*_t32);
  const double dF_dgaa = _t34*_t35*_t7;
  const double dF_dgab = 0;
  const double dF_dgbb = _hc0[15]*_t38;
  const double dF_dla = _t1*_t39;
  const double dF_dlb = _t1*_t40;
  const double dF_dta = _t1*_t41;
  const double dF_dtb = _t1*_t42;
  const double d2F_dna2 = 0.2e1*_hc0[28]*_t21*_t4 + (0.1e1 / 0.36e2)*_t1*(0.112e3*_hc0[21]*_t50*_t6 + _t18*(_hc0[23]*_t54 + _hc0[25]*_t55 + _t17*_t61 + _t62 - _t64) + _t19*(_hc0[38]*_t54 + _hc0[40]*_t55 + _hc0[42]*_t18 - _hc0[43]*_t63 + _t65) - _t21*_t53 + _t43*_t49 + _t45*_t49 + _t51 + _t54*(_hc0[12]*_t55 + _hc0[23]*_t18 - _hc0[30]*_t59 + _hc0[5]*_t54 + _t60) + _t55*(_hc0[12]*_t54 + _hc0[14]*_t55 + _hc0[25]*_t18 - _hc0[32]*_t59 + _t56) - _t63*(_hc0[30]*_t54 + _hc0[32]*_t55 + _hc0[34]*_t18 - _hc0[35]*_t59 + _t66)) - _t43*_t44 - _t44*_t45 - 0.8e1 / 0.3e1*_t46 - _t47;
  const double d2F_dna_dnb = _hc0[28]*_t21*_t4 + (0.1e1 / 0.36e2)*_t1*(_t18*_t77 + _t54*(-_hc0[30]*_t74 + _t79) + _t55*(-_hc0[32]*_t74 + _t78) - _t63*_t75 + _t80 + _t3*_t52/(_t1 * _t1 * _t1)) - _t32 - _t43*_t69 - _t45*_t69 - 0.4e1 / 0.3e1*_t46 - _t47 - _t67*_t68 - _t67*_t70 - 0.4e1 / 0.3e1*_t71;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(0.112e3*_hc0[15]*_t8*_t87 + _t30*(_hc0[16]*_t72 + _hc0[18]*_t73 + _t29*_t82 + _t83 + _t84) + _t31*_t53 + _t68*_t89 + _t70*_t89 + _t72*(_hc0[16]*_t30 + _hc0[2]*_t72 - _hc0[29]*_t74 + _hc0[7]*_t73 + _t86) + _t73*(_hc0[18]*_t30 - _hc0[31]*_t74 + _hc0[7]*_t72 + _hc0[9]*_t73 + _t85) + _t75*_t76 + _t80) - 0.2e1*_t32 - _t47 - _t68*_t81 - _t70*_t81 - 0.8e1 / 0.3e1*_t71;
  const double d2F_dna_dgaa = -0.1e1 / 0.12e2*_t1*(0.8e1*_t16*_t34 + _t48*_t61 + _t62*_t91 - _t64*_t91 + _t93*_t94*ta + _t94*_t95*la) + (0.1e1 / 0.12e2)*_t90*_t91;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = (0.1e1 / 0.12e2)*_t37*(-_t1*(_hc0[17]*_t54 + _hc0[19]*_t55 + _hc0[26]*_t18 - _hc0[33]*_t63 + _t83) + _t96);
  const double d2F_dnb_dgaa = (0.1e1 / 0.12e2)*_t91*(-_t1*_t77 + _t90);
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = -0.1e1 / 0.12e2*_t1*(0.8e1*_hc0[15]*_t28*_t36 + _t100*_t99*lb + _t37*_t83 + _t37*_t84 + _t82*_t88 + _t98*_t99*tb) + (0.1e1 / 0.12e2)*_t37*_t96;
  const double d2F_dna_dla = -_t23*(_hc0[14]*_t101*la - _hc0[32]*_t104 + _t10*_t56 + _t102*ta + _t103*_t95 + _t14) + _t39;
  const double d2F_dna_dlb = _t11*(_hc0[6] - _t23*(_hc0[13]*_t55 + _hc0[24]*_t18 - _hc0[31]*_t63 + _hc0[8]*_t54 + _t85));
  const double d2F_dnb_dla = _t10*(_hc0[10] - _t23*(_hc0[32]*_t76 + _t78));
  const double d2F_dnb_dlb = -_t23*(_hc0[31]*_t109 + _hc0[7]*_t106 + _hc0[9]*_t107 + _t100*_t108 + _t11*_t85 + _t27) + _t40;
  const double d2F_dna_dta = -_t23*(-_hc0[30]*_t104 + _hc0[5]*_t101*ta + _t10*_t60 + _t102*la + _t103*_t93 + _t15) + _t41;
  const double d2F_dna_dtb = _t11*(_hc0[1] - _t23*(_hc0[11]*_t55 + _hc0[22]*_t18 - _hc0[29]*_t63 + _hc0[4]*_t54 + _t86));
  const double d2F_dnb_dta = _t10*(_hc0[3] - _t23*(_hc0[30]*_t76 + _t79));
  const double d2F_dnb_dtb = -_t23*(_hc0[2]*_t106 + _hc0[29]*_t109 + _hc0[7]*_t107 + _t108*_t98 + _t11*_t86 + _t26) + _t42;
  const double d2F_dgaa2 = _t110*_t7*(-_hc0[21]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[27]*_t7/gaa);
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _hc0[26]*_t110*_t37*_t91;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t110*_t9*(-_hc0[15]/pow(gbb, 0.3e1 / 0.2e1) + _hc0[20]*_t9/gbb);
  const double d2F_dgaa_dla = _hc0[25]*_t111;
  const double d2F_dgaa_dlb = _hc0[24]*_t113;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = _hc0[19]*_t114;
  const double d2F_dgbb_dlb = _hc0[18]*_t115;
  const double d2F_dgaa_dta = _hc0[23]*_t111;
  const double d2F_dgaa_dtb = _hc0[22]*_t113;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = _hc0[17]*_t114;
  const double d2F_dgbb_dtb = _hc0[16]*_t115;
  const double d2F_dla2 = _hc0[14]*_t116;
  const double d2F_dla_dlb = _hc0[13]*_t117;
  const double d2F_dlb2 = _hc0[9]*_t118;
  const double d2F_dla_dta = _hc0[12]*_t116;
  const double d2F_dla_dtb = _hc0[11]*_t117;
  const double d2F_dlb_dta = _hc0[8]*_t117;
  const double d2F_dlb_dtb = _hc0[7]*_t118;
  const double d2F_dta2 = _hc0[5]*_t116;
  const double d2F_dta_dtb = _hc0[4]*_t117;
  const double d2F_dtb2 = _hc0[2]*_t118;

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
