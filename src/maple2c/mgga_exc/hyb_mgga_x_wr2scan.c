/*
  Generated from python/mgga_exc/hyb_mgga_x_wr2scan.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_mgga_x_wr2scan
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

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
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[4] = d4f_dz4;
#endif
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);
#endif

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t4;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t4;
  out[4] = d4f_dz4;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);
#endif

  const double f = -_hc0[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t4;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t5*_t6;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t5*_t8;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);
  out[14] = d4f_drs4;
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
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

static inline void mgga_alpha_reg(const xc_func_type *p, double x, double t, double eta, double *out) {

  const double _t1 = (x * x);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;
  const double _t3 = -_t2 + t;
  const double _t4 = _t2*eta;
  const double _t5 = _t4 + (0.3e1 / 0.10e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t6 = (0.1e1 / (_t5));
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = (0.1e1 / (_t5 * _t5));
  const double _t8 = _t2*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = (x * x * x * x);
  const double _t10 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / 0.32e2)*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = pow(x, 0.6e1);
  const double _t14 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t15 = (0.3e1 / 0.256e3)*_t13*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = _t3/pow(_t5, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = (0.1e1 / 0.4e1)*_t6;
  const double _t18 = (0.1e1 / 0.4e1)*_t7;
  const double _t19 = _t18*x;
  const double _t20 = _t19*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (x * x * x);
  const double _t22 = _t10*_t21;
  const double _t23 = _t22*eta;
  const double _t24 = (0.1e1 / 0.16e2)*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = pow(x, 0.5e1);
  const double _t26 = _t14*_t25;
  const double _t27 = _t26*_t3;
  const double _t28 = (0.3e1 / 0.128e3)*eta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t29 = pow(x, 0.7e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _t18*_t3;
  const double _t31 = (eta * eta);
  const double _t32 = _t10*_t31;
  const double _t33 = _t2*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _t14*_t9;
  const double _t35 = (0.3e1 / 0.64e2)*_t31*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _t1*_t10;
  const double _t37 = (0.3e1 / 0.8e1)*_t3;
  const double _t38 = _t3*eta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = (eta * eta * eta);
  const double _t40 = (0.3e1 / 0.32e2)*_t39;
  const double _t41 = _t14*_t21;
  const double _t42 = _t40*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t43 = (0.3e1 / 0.8e1)*_t7;
#endif

  const double f = _t3*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_deta = -_t3*_t8;
  out[1] = df_deta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_deta2 = _t12*_t3;
  out[2] = d2f_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_deta3 = -_t15*_t3;
  out[3] = d3f_deta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_deta4 = (0.3e1 / 0.512e3)*_t16*pow(x, 0.8e1);
  out[4] = d4f_deta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t6;
  out[5] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt_deta = -_t8;
  out[6] = d2f_dt_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt_deta2 = _t12;
  out[7] = d3f_dt_deta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt_deta3 = -_t15;
  out[8] = d4f_dt_deta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[9] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt2_deta = 0;
  out[10] = d3f_dt2_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt2_deta2 = 0;
  out[11] = d4f_dt2_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[12] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt3_deta = 0;
  out[13] = d4f_dt3_deta;
  const double d4f_dt4 = 0;
  out[14] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t17*x - _t20*eta;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_deta = -_t20 + (0.1e1 / 0.32e2)*_t21*_t7 + _t24*_t3;
  out[16] = d2f_dx_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_deta2 = (0.1e1 / 0.8e1)*_t10*_t21*_t3 - 0.1e1 / 0.128e3*_t10*_t25 - _t27*_t28;
  out[17] = d3f_dx_deta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_deta3 = (0.3e1 / 0.1024e4)*_t14*_t29 + (0.3e1 / 0.256e3)*_t16*_t29*eta - 0.9e1 / 0.128e3*_t27;
  out[18] = d4f_dx_deta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_t19*eta;
  out[19] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt_deta = -_t19 + _t24;
  out[20] = d3f_dx_dt_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt_deta2 = (0.1e1 / 0.8e1)*_t10*_t21 - _t26*_t28;
  out[21] = d4f_dx_dt_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0;
  out[22] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt2_deta = 0;
  out[23] = d4f_dx_dt2_deta;
  const double d4f_dx_dt3 = 0;
  out[24] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_t17 + _t3*_t33 - _t30*eta + _t4*_t7;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_deta = (0.5e1 / 0.16e2)*_t1*_t10*_t3*eta + (0.5e1 / 0.32e2)*_t1*_t7 - _t12*eta - _t3*_t35 - _t30;
  out[26] = d3f_dx2_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_deta2 = -0.9e1 / 0.128e3*_t11 + (0.3e1 / 0.128e3)*_t13*_t16*_t31 + _t15*eta - 0.27e2 / 0.128e3*_t34*_t38 + _t36*_t37;
  out[27] = d4f_dx2_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = -_t18*eta + _t33;
  out[28] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt_deta = (0.5e1 / 0.16e2)*_t1*_t10*eta - _t18 - _t35;
  out[29] = d4f_dx2_dt_deta;
  const double d4f_dx2_dt2 = 0;
  out[30] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = (0.3e1 / 0.8e1)*_t10*_t3*_t31*x - 0.3e1 / 0.32e2*_t22*_t31 - _t3*_t42 + (0.3e1 / 0.8e1)*_t7*eta*x;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_deta = (0.3e1 / 0.4e1)*_t10*_t38*x + (0.3e1 / 0.64e2)*_t16*_t25*_t39 - 0.9e1 / 0.32e2*_t23 + (0.9e1 / 0.256e3)*_t26*_t31 - 0.27e2 / 0.64e2*_t3*_t31*_t41 + _t43*x;
  out[32] = d4f_dx3_deta;
  const double d4f_dx3_dt = (0.3e1 / 0.8e1)*_t10*_t31*x - _t42;
  out[33] = d4f_dx3_dt;
  const double d4f_dx4 = -0.9e1 / 0.16e2*_t1*_t14*_t3*_t39 + (0.3e1 / 0.32e2)*_t16*_t9*(eta * eta * eta * eta) - 0.9e1 / 0.16e2*_t31*_t36 + _t32*_t37 + _t34*_t40 + _t43*eta;
  out[34] = d4f_dx4;
#endif
}

static inline void mgga_p(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  gga_s(p, x, _hc0);

  const double f = ((_hc0[0]) * (_hc0[0]));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_hc0[0]*_hc0[1];
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0.2e1*((_hc0[1]) * (_hc0[1]));
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

static inline void att_erf_aux1(const xc_func_type *p, double a, double *out) {

#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = exp(-0.1e1 / 0.4e1*_t1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _t2/pow(a, 0.5e1);
#endif

  const double f = sqrt(M_PI)*erf((0.1e1 / 0.2e1)/a);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t1*_t2;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 0.2e1*_t2/(a * a * a) - 0.1e1 / 0.2e1*_t3;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -0.6e1*_t2/(a * a * a * a) + (0.7e1 / 0.2e1)*_t2/pow(a, 0.6e1) - 0.1e1 / 0.4e1*_t2/pow(a, 0.8e1);
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -0.24e2*_t2/pow(a, 0.7e1) + (0.15e2 / 0.4e1)*_t2/pow(a, 0.9e1) - 0.1e1 / 0.8e1*_t2/pow(a, 0.11e2) + 0.24e2*_t3;
  out[4] = d4f_da4;
#endif
}

static inline void att_erf_aux2(const xc_func_type *p, double a, double *out) {

  const double _t1 = xc_expm1(-(0.1e1 / 0.4e1)/(a * a));
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _t1 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = pow(a, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = (0.9e1 / 0.4e1)*_t2;
#endif

  const double f = _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = (0.1e1 / 0.2e1)*_t2/(a * a * a);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = (0.1e1 / 0.4e1)*_t2*_t3 - 0.3e1 / 0.2e1*_t2/(a * a * a * a);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0.6e1*_t2/pow(a, 0.5e1) + (0.1e1 / 0.8e1)*_t2/pow(a, 0.9e1) - _t4/pow(a, 0.7e1);
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -0.30e2*_t2*_t3 + (0.75e2 / 0.4e1)*_t2/pow(a, 0.8e1) + (0.1e1 / 0.16e2)*_t2/pow(a, 0.12e2) - _t4/pow(a, 0.10e2);
  out[4] = d4f_da4;
#endif
}

static inline void att_erf_aux3(const xc_func_type *p, double a, double *out) {

  double _hc0[5];
  att_erf_aux2(p, a, _hc0);
  const double _t1 = 0.2e1*(a * a);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = 0.4e1*_hc0[0];
#endif

  const double f = _hc0[0]*_t1 + 0.1e1 / 0.2e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _hc0[1]*_t1 + _t2*a;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 0.8e1*_hc0[1]*a + _hc0[2]*_t1 + _t2;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0.12e2*_hc0[1] + 0.12e2*_hc0[2]*a + _hc0[3]*_t1;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = 0.24e2*_hc0[2] + 0.16e2*_hc0[3]*a + _hc0[4]*_t1;
  out[4] = d4f_da4;
#endif
}

static inline void attenuation_erf0(const xc_func_type *p, double a, double *out) {

  double _hc0[5];
  att_erf_aux3(p, a, _hc0);
  double _hc1[5];
  att_erf_aux2(p, a, _hc1);
  double _hc2[5];
  att_erf_aux1(p, a, _hc2);
  const double _t1 = a*(-_hc0[0] + _hc1[0]);
  const double _t2 = (0.8e1 / 0.3e1)*a;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = a*(-_hc0[1] + _hc1[1]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = a*(-_hc0[2] + _hc1[2]);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = a*(-_hc0[3] + _hc1[3]);
#endif

  const double f = -_t2*(_hc2[0] + 0.2e1*_t1) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.8e1 / 0.3e1*_hc2[0] - 0.16e2 / 0.3e1*_t1 - _t2*(-0.2e1*_hc0[0] + 0.2e1*_hc1[0] + _hc2[1] + 0.2e1*_t3);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = (0.32e2 / 0.3e1)*_hc0[0] - 0.32e2 / 0.3e1*_hc1[0] - 0.16e2 / 0.3e1*_hc2[1] - _t2*(-0.4e1*_hc0[1] + 0.4e1*_hc1[1] + _hc2[2] + 0.2e1*_t4) - 0.32e2 / 0.3e1*_t3;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0.32e2*_hc0[1] - 0.32e2*_hc1[1] - 0.8e1*_hc2[2] - _t2*(-0.6e1*_hc0[2] + 0.6e1*_hc1[2] + _hc2[3] + 0.2e1*_t5) - 0.16e2*_t4;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = 0.64e2*_hc0[2] - 0.64e2*_hc1[2] - 0.32e2 / 0.3e1*_hc2[3] - _t2*(-0.8e1*_hc0[3] + 0.8e1*_hc1[3] + _hc2[4] + 0.2e1*a*(-_hc0[4] + _hc1[4])) - 0.64e2 / 0.3e1*_t5;
  out[4] = d4f_da4;
#endif
}

static inline void attenuation_erf(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 1.3500000000000001;
  const double _t2 = a >= 1.3500000000000001;
  const double _t3 = xc_expm1(0);
  const double _t4 = my_piecewise3(_t1, a, 1.3500000000000001);
  const double _t5 = (_t4 * _t4);
  const double _t6 = _t3*_t5;
  const double _t7 = (_t4 * _t4 * _t4 * _t4);
  const double _t8 = 0.1e1 / 0.44590694400e11 - 0.19e2 / 0.8918138880e10*_t3;
  const double _t9 = pow(_t4, -0.14e2);
  const double _t10 = 0.1e1 / 0.28385280e8 - 0.1e1 / 0.516096e6*_t3;
  const double _t11 = pow(_t4, -0.10e2);
  const double _t12 = 0.1e1 / 0.26880e5 - 0.11e2 / 0.11520e5*_t3;
  const double _t13 = pow(_t4, -0.6e1);
  const double _t14 = 0.1e1 / 0.36e2 - 0.7e1 / 0.36e2*_t3;
  const double _t15 = (0.17e2 / 0.247726080e9)*_t3 - 0.1e1 / 0.1073479680e10;
  const double _t16 = pow(_t4, -0.12e2);
  const double _t17 = (0.13e2 / 0.276480e6)*_t3 - 0.1e1 / 0.829440e6;
  const double _t18 = pow(_t4, -0.8e1);
  const double _t19 = (0.1e1 / 0.64e2)*_t3 - 0.1e1 / 0.960e3;
  const double _t20 = (0.1e1 / (_t7));
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t22 = 0.16e2*_t3;
  const double _t23 = (_t4 * _t4 * _t4);
  const double _t24 = pow(_t4, -0.15e2);
  const double _t25 = pow(_t4, -0.11e2);
  const double _t26 = pow(_t4, -0.7e1);
  const double _t27 = pow(_t4, -0.13e2);
  const double _t28 = pow(_t4, -0.9e1);
  const double _t29 = pow(_t4, -0.5e1);
  const double _t30 = my_piecewise3(_t1, 0, 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = (_t21 * _t21);
  const double _t32 = pow(_t4, -0.16e2);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = (_t21 * _t21 * _t21);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = (_t21 * _t21 * _t21 * _t21);
#endif
  double _hc0[5];
  attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, _t10*_t11 + _t12*_t13 + _t14/_t5 + _t15*_t16 + _t17*_t18 + _t19*_t20 + (0.32e2 / 0.3e1)*_t3*_t7 + (0.5e1 / 0.3e1)*_t3 - 0.8e1*_t6 + _t8*_t9, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, -0.10e2*_t10*_t21*_t25 - 0.6e1*_t12*_t21*_t26 - 0.2e1*_t14*_t21/_t23 - 0.12e2*_t15*_t21*_t27 - 0.8e1*_t17*_t21*_t28 - 0.4e1*_t19*_t21*_t29 - _t21*_t22*_t4 + (0.128e3 / 0.3e1)*_t21*_t23*_t3 - 0.14e2*_t21*_t24*_t8, _hc0[1]*_t30);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t2, 0.110e3*_t10*_t16*_t31 + 0.72e2*_t11*_t17*_t31 + 0.42e2*_t12*_t18*_t31 + 0.20e2*_t13*_t19*_t31 + 0.6e1*_t14*_t20*_t31 + 0.156e3*_t15*_t31*_t9 - _t22*_t31 + 0.210e3*_t31*_t32*_t8 + 0.128e3*_t31*_t6, _hc0[2]*(_t30 * _t30));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t2, -0.1320e4*_t10*_t27*_t33 - 0.336e3*_t12*_t28*_t33 - 0.24e2*_t14*_t29*_t33 - 0.2184e4*_t15*_t24*_t33 - 0.720e3*_t17*_t25*_t33 - 0.120e3*_t19*_t26*_t33 + 0.256e3*_t3*_t33*_t4 - 0.3360e4*_t33*_t8/pow(_t4, 0.17e2), _hc0[3]*(_t30 * _t30 * _t30));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t2, 0.17160e5*_t10*_t34*_t9 + 0.3024e4*_t11*_t12*_t34 + 0.120e3*_t13*_t14*_t34 + 0.32760e5*_t15*_t32*_t34 + 0.7920e4*_t16*_t17*_t34 + 0.840e3*_t18*_t19*_t34 + 0.256e3*_t3*_t34 + 0.57120e5*_t34*_t8/pow(_t4, 0.18e2), _hc0[4]*(_t30 * _t30 * _t30 * _t30));
  out[4] = d4f_da4;
#endif
}

static inline void scan_h1x(const xc_func_type *p, double x, double *out) {
  const mgga_x_wr2scan_params *params = (const mgga_x_wr2scan_params *)(p->params);

  const double _t1 = params->k1 + x;
  const double _t2 = (0.1e1 / (_t1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = params->k1/(_t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / (_t1 * _t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = params->k1/(_t1 * _t1 * _t1 * _t1);
#endif

  const double f = _t2*params->k1*x + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t2*params->k1 - _t3*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.2e1*_t3 + 0.2e1*_t4*params->k1*x;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.6e1*_t4*params->k1 - 0.6e1*_t5*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = -0.24e2*_t5 + 0.24e2*params->k1*x/pow(_t1, 0.5e1);
  out[4] = d4f_dx4;
#endif
}

static inline void scan_gx(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  gga_s(p, x, _hc0);
  const double _t1 = xc_expm1(-4.9478999999999997/sqrt(_hc0[0]));
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _t1 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = pow(_hc0[0], -0.9e1 / 0.2e1);
  const double _t5 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t6 = _t2*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t8 = _t2*_t7;
#endif

  const double f = -_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -2.4739499999999999*_hc0[1]*_t2/pow(_hc0[0], 0.3e1 / 0.2e1);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -6.1204286024999996*_t2*_t3/((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + 3.7109249999999996*_t2*_t3/pow(_hc0[0], 0.5e1 / 0.2e1);
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -15.141634341154873*_t4*_t6 + 27.541928711249998*_t2*_t5/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])) - 9.277312499999999*_t6/pow(_hc0[0], 0.7e1 / 0.2e1);
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 32.470593749999999*_t2*_t4*_t7 - 133.11932210437499*_t8/pow(_hc0[0], 0.5e1) - 37.459646278300099*_t8/pow(_hc0[0], 0.6e1) + 136.27470907039387*_t2*_t7/pow(_hc0[0], 0.11e2 / 0.2e1);
  out[4] = d4f_dx4;
#endif
}

static inline void rscan_f_alpha_large(const xc_func_type *p, double a, double *out) {
  const mgga_x_wr2scan_params *params = (const mgga_x_wr2scan_params *)(p->params);

  const double _t1 = 0.1e1 - a;
  const double _t2 = params->d*exp(params->c2/_t1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t2*params->c2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t5 = _t2*((params->c2) * (params->c2));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = pow(_t1, -0.6e1);
  const double _t7 = _t2*((params->c2) * (params->c2) * (params->c2));
  const double _t8 = pow(_t1, -0.5e1);
#endif

  const double f = -_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t3/(_t1 * _t1);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -_t4*_t5 - 0.2e1*_t3/(_t1 * _t1 * _t1);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -0.6e1*_t3*_t4 - 0.6e1*_t5*_t8 - _t6*_t7;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -0.24e2*_t3*_t8 - 0.36e2*_t5*_t6 - 0.12e2*_t7/pow(_t1, 0.7e1) - _t2*((params->c2) * (params->c2) * (params->c2) * (params->c2))/pow(_t1, 0.8e1);
  out[4] = d4f_da4;
#endif
}

static inline void r2scan_f_alpha_neg(const xc_func_type *p, double a, double *out) {
  const mgga_x_wr2scan_params *params = (const mgga_x_wr2scan_params *)(p->params);

  const double _t1 = 0.1e1 - a;
  const double _t2 = params->c1/_t1;
  const double _t3 = exp(-_t2*a);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = params->c1/(_t1 * _t1);
  const double _t5 = -_t2 - _t4*a;
  const double _t6 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = params->c1/(_t1 * _t1 * _t1);
  const double _t8 = _t7*a;
  const double _t9 = -0.2e1*_t4 - 0.2e1*_t8;
  const double _t10 = _t3*_t9;
  const double _t11 = _t3*(_t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = 0.6e1*_t7;
  const double _t13 = params->c1/(_t1 * _t1 * _t1 * _t1);
  const double _t14 = _t13*a;
  const double _t15 = -_t12 - 0.6e1*_t14;
  const double _t16 = -0.4e1*_t4 - 0.4e1*_t8;
#endif

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t6;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t10 + _t11;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = _t15*_t3 + _t16*_t6 + _t3*(_t5 * _t5 * _t5) + _t6*_t9;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = _t10*_t16 + _t11*_t16 + _t11*_t9 + _t11*(-_t12*a - 0.6e1*_t4) + 0.2e1*_t15*_t6 + _t3*(_t5 * _t5 * _t5 * _t5) + _t3*(_t9 * _t9) + _t3*(-0.24e2*_t13 - 0.24e2*a*params->c1/pow(_t1, 0.5e1)) + _t6*(-0.12e2*_t14 - 0.12e2*_t7);
  out[4] = d4f_da4;
#endif
}

static inline void r2scan_f(const xc_func_type *p, double x, double u, double t, double *out) {
  const mgga_x_wr2scan_params *params = (const mgga_x_wr2scan_params *)(p->params);

  double _hc0[5];
  mgga_p(p, x, _hc0);
  const double _t1 = -0.27123702538979005*params->eta - 0.1205497890621289;
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = (0.1e1 / ((params->dp2) * (params->dp2) * (params->dp2) * (params->dp2)));
  const double _t4 = _t2*_t3;
  const double _t5 = exp(-_t4);
  const double _t6 = _t1*_t5;
  const double _t7 = _t6 + 0.10e2 / 0.81e2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t46 = _t4*_t6;
  const double _t47 = 0.2e1*_t46;
  const double _t48 = -_hc0[1]*_t47 + _hc0[1]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t86 = (_t48 * _t48);
  const double _t87 = _hc0[2]*_t7;
  const double _t88 = ((_hc0[1]) * (_hc0[1]))*_t6;
  const double _t89 = _t3*_t88;
  const double _t90 = _hc0[0]*_t89;
  const double _t91 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t92 = pow(params->dp2, -0.8e1);
  const double _t93 = _t91*_t92;
  const double _t94 = _t88*_t93;
  const double _t95 = -_hc0[2]*_t47 + _t87 - 0.6e1*_t90 + 0.4e1*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t132 = (_t48 * _t48 * _t48);
  const double _t134 = 0.4e1*_t46;
  const double _t135 = -_hc0[2]*_t134 + 0.2e1*_t87 - 0.12e2*_t90 + 0.8e1*_t94;
  const double _t136 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t137 = _t136*_t6;
  const double _t138 = _t137*_t3;
  const double _t139 = _hc0[0]*_t3;
  const double _t140 = 0.18e2*_t139;
  const double _t141 = _hc0[1]*_t6;
  const double _t142 = pow(params->dp2, -0.12e2);
  const double _t143 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t142;
  const double _t144 = _t137*_t143;
  const double _t145 = 0.12e2*_hc0[1]*_hc0[2]*_t1*_t5*_t91*_t92 - _hc0[2]*_t140*_t141 - _hc0[3]*_t47 + _hc0[3]*_t7 + 0.24e2*_t1*_t136*_t2*_t5*_t92 - 0.6e1*_t138 - 0.8e1*_t144;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t177 = (_t48 * _t48 * _t48 * _t48);
  const double _t178 = (_t95 * _t95);
  const double _t179 = -0.6e1*_hc0[2]*_t46 + 0.3e1*_t87 - 0.18e2*_t90 + 0.12e2*_t94;
  const double _t181 = 0.36e2*_hc0[2];
  const double _t182 = 0.24e2*_hc0[1]*_hc0[2]*_t1*_t5*_t91*_t92 - _hc0[3]*_t134 + 0.2e1*_hc0[3]*_t7 + 0.48e2*_t1*_t136*_t2*_t5*_t92 - 0.12e2*_t138 - _t139*_t141*_t181 - 0.16e2*_t144;
  const double _t185 = _hc0[3]*_t141;
  const double _t186 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t6;
  const double _t187 = ((_hc0[2]) * (_hc0[2]))*_t6;
  const double _t188 = _hc0[2]*_t88;
  const double _t189 = 0.16e2*pow(_hc0[0], 0.5e1)*_t186/pow(params->dp2, 0.16e2) + 0.60e2*_hc0[0]*_t186*_t92 - _hc0[4]*_t47 + _hc0[4]*_t7 - 0.24e2*_t139*_t185 - _t140*_t187 - 0.80e2*_t142*_t186*_t91 - 0.48e2*_t143*_t188 - _t181*_t89 + 0.16e2*_t185*_t93 + 0.12e2*_t187*_t93 + 0.144e3*_t188*_t2*_t92;
#endif
  double _hc1[5];
  scan_h1x(p, _hc0[0]*_t7, _hc1);
  double _hc2[35];
  mgga_alpha_reg(p, x, t, params->eta, _hc2);
  const double _t8 = _hc2[0] > 0;
  const double _t9 = _hc2[0] > 2.5;
  const double _t10 = 1.1739999999999999 - _hc1[0];
  const double _t11 = _hc2[0] <= 0;
  const double _t12 = _hc2[0] <= 2.5;
  const double _t13 = my_piecewise3(_t9, 2.5, _hc2[0]);
  const double _t14 = (_t13 * _t13);
  const double _t15 = (_t13 * _t13 * _t13);
  const double _t16 = (_t13 * _t13 * _t13 * _t13);
  const double _t17 = pow(_t13, 0.5e1);
  const double _t18 = pow(_t13, 0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = my_piecewise3(_t8, 0, _hc2[5]);
  const double _t22 = my_piecewise3(_t9, 0, _hc2[5]);
  const double _t23 = 0.88911099999999998*_t13;
  const double _t24 = 1.9892598031469999*_t14;
  const double _t25 = 4.4399902079849998*_t16;
  const double _t26 = 0.16230090325400001*_t18;
  const double _t27 = my_piecewise3(_t9, _hc2[5], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = (_t21 * _t21);
  const double _t31 = (_t22 * _t22);
  const double _t32 = 3.9785196062939998*_t31;
  const double _t33 = 17.759960831939999*_t15;
  const double _t34 = 0.97380541952400002*_t17;
  const double _t35 = (_t27 * _t27);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = (_t21 * _t21 * _t21);
  const double _t38 = (_t22 * _t22 * _t22);
  const double _t39 = 53.279882495819997*_t14;
  const double _t40 = 4.8690270976200001*_t16;
  const double _t41 = (_t27 * _t27 * _t27);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t43 = (_t22 * _t22 * _t22 * _t22);
  const double _t44 = 106.55976499163999*_t13;
  const double _t45 = 19.47610839048*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t49 = _hc1[1]*_t48;
  const double _t50 = my_piecewise3(_t8, 0, _hc2[15]);
  const double _t51 = my_piecewise3(_t9, 0, _hc2[15]);
  const double _t52 = my_piecewise3(_t9, _hc2[15], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = my_piecewise3(_t8, 0, _hc2[19]);
  const double _t58 = my_piecewise3(_t9, 0, _hc2[19]);
  const double _t59 = 0.88911099999999998*_t22;
  const double _t60 = _t22*_t51;
  const double _t61 = 3.9785196062939998*_t13;
  const double _t62 = my_piecewise3(_t9, _hc2[19], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = 1.778222*_t58;
  const double _t69 = 7.9570392125879996*_t13;
  const double _t70 = _t22*_t58;
  const double _t71 = 35.519921663879998*_t15;
  const double _t72 = 1.947610839048*_t17;
  const double _t73 = _t31*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = 0.3e1*_t56;
  const double _t79 = 11.935558818881999*_t58;
  const double _t80 = _t38*_t51;
  const double _t81 = _t31*_t58;
  const double _t82 = 159.83964748745998*_t14;
  const double _t83 = 14.60708129286*_t16;
  const double _t84 = 0.3e1*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t96 = _hc1[2]*_t86;
  const double _t97 = 0.2e1*_t49;
  const double _t98 = _hc1[1]*_t95;
  const double _t99 = my_piecewise3(_t8, 0, _hc2[25]);
  const double _t100 = (_t50 * _t50);
  const double _t101 = my_piecewise3(_t9, 0, _hc2[25]);
  const double _t102 = (_t51 * _t51);
  const double _t103 = 3.9785196062939998*_t102;
  const double _t104 = my_piecewise3(_t9, _hc2[25], 0);
  const double _t105 = (_t52 * _t52);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = my_piecewise3(_t8, 0, _hc2[28]);
  const double _t111 = _t50*_t56;
  const double _t113 = my_piecewise3(_t9, 0, _hc2[28]);
  const double _t114 = _t51*_t58;
  const double _t115 = _t101*_t22;
  const double _t116 = _t102*_t22;
  const double _t117 = my_piecewise3(_t9, _hc2[28], 0);
  const double _t119 = _t52*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t124 = (_t58 * _t58);
  const double _t125 = _t113*_t22;
  const double _t126 = _t58*_t60;
  const double _t127 = _t102*_t31;
  const double _t128 = _t101*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t133 = _hc1[3]*_t132;
  const double _t147 = _hc1[2]*_t48;
  const double _t148 = _t147*_t95;
  const double _t149 = _t135*_t147;
  const double _t150 = _hc1[1]*_t145;
  const double _t151 = 0.3e1*_t49;
  const double _t152 = my_piecewise3(_t8, 0, _hc2[31]);
  const double _t153 = (_t50 * _t50 * _t50);
  const double _t156 = my_piecewise3(_t9, 0, _hc2[31]);
  const double _t157 = (_t51 * _t51 * _t51);
  const double _t158 = 2.6673330000000002*_t51;
  const double _t159 = 11.935558818881999*_t13;
  const double _t160 = _t101*_t51;
  const double _t161 = 53.279882495819997*_t15;
  const double _t162 = 2.921416258572*_t17;
  const double _t163 = my_piecewise3(_t9, _hc2[31], 0);
  const double _t164 = (_t52 * _t52 * _t52);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t170 = my_piecewise3(_t9, 0, _hc2[33]);
  const double _t171 = _t101*_t58;
  const double _t172 = _t113*_t51;
  const double _t173 = _t156*_t22;
  const double _t174 = _t101*_t60;
  const double _t175 = _t157*_t22;
  const double _t176 = _t102*_t58;
  const double _t183 = _hc1[3]*_t86;
  const double _t190 = my_piecewise3(_t9, 0, _hc2[34]);
  const double _t191 = (_t51 * _t51 * _t51 * _t51);
  const double _t192 = (_t101 * _t101);
  const double _t193 = _t156*_t51;
  const double _t194 = _t101*_t102;
#endif
  double _hc3[5];
  r2scan_f_alpha_neg(p, my_piecewise3(_t8, 0, _hc2[0]), _hc3);
  double _hc4[5];
  rscan_f_alpha_large(p, my_piecewise3(_t9, _hc2[0], 2.5), _hc4);
  double _hc5[5];
  scan_gx(p, x, _hc5);
  const double _t19 = my_piecewise5(_t11, _hc3[0], _t12, -0.023185843322000001*pow(_t13, 0.7e1) - 0.66700000000000004*_t13 - 0.44455549999999999*_t14 - 0.66308660104899997*_t15 + 1.45129704449*_t16 - 0.88799804159700002*_t17 + 0.234528941479*_t18 + 0.1e1, _hc4[0]);
  const double _t20 = _hc1[0] + _t10*_t19;
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = my_piecewise5(_t11, _hc3[1]*_t21, _t12, 5.8051881779599999*_t15*_t22 + 1.4071736488740001*_t17*_t22 - _t22*_t23 - _t22*_t24 - _t22*_t25 - _t22*_t26 - 0.66700000000000004*_t22, _hc4[1]*_t27);
  const double _t29 = _hc5[0]*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = my_piecewise5(_t11, _hc3[2]*_t30, _t12, -_t13*_t32 + 17.415564533880001*_t14*_t31 + 7.0358682443700005*_t16*_t31 - _t31*_t33 - _t31*_t34 - 0.88911099999999998*_t31, _hc4[2]*_t35);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = my_piecewise5(_t11, _hc3[3]*_t37, _t12, 34.831129067760003*_t13*_t38 + 28.143472977480002*_t15*_t38 - _t38*_t39 - _t38*_t40 - 3.9785196062939998*_t38, _hc4[3]*_t41);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = my_piecewise5(_t11, _hc3[1]*_t50, _t12, 5.8051881779599999*_t15*_t51 + 1.4071736488740001*_t17*_t51 - _t23*_t51 - _t24*_t51 - _t25*_t51 - _t26*_t51 - 0.66700000000000004*_t51, _hc4[1]*_t52);
  const double _t54 = _t10*_t53 - _t19*_t49 + _t49;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = _hc5[1]*_t10;
  const double _t57 = _hc3[2]*_t21;
  const double _t63 = _hc4[2]*_t27;
  const double _t64 = my_piecewise5(_t11, _hc3[1]*_t56 + _t50*_t57, _t12, 17.415564533880001*_t14*_t22*_t51 + 5.8051881779599999*_t15*_t58 + 7.0358682443700005*_t16*_t22*_t51 + 1.4071736488740001*_t17*_t58 - _t23*_t58 - _t24*_t58 - _t25*_t58 - _t26*_t58 - _t33*_t60 - _t34*_t60 - _t51*_t59 - 0.66700000000000004*_t58 - _t60*_t61, _hc4[1]*_t62 + _t52*_t63);
  const double _t65 = _t10*_t64 - _t28*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = 0.2e1*_t57;
  const double _t67 = _hc3[3]*_t30;
  const double _t74 = 0.2e1*_t63;
  const double _t75 = _hc4[3]*_t35;
  const double _t76 = my_piecewise5(_t11, _t50*_t67 + _t56*_t66, _t12, 34.831129067760003*_t13*_t31*_t51 + 34.831129067760003*_t14*_t22*_t58 + 28.143472977480002*_t15*_t31*_t51 + 14.071736488740001*_t16*_t22*_t58 - _t22*_t68 - _t32*_t51 - _t39*_t73 - _t40*_t73 - _t69*_t70 - _t70*_t71 - _t70*_t72, _t52*_t75 + _t62*_t74);
  const double _t77 = _t10*_t76 - _t36*_t49;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t85 = 0.2e1*_hc5[1];
  const double _t106 = my_piecewise5(_t11, _hc3[1]*_t99 + _hc3[2]*_t100, _t12, 5.8051881779599999*_t101*_t15 + 1.4071736488740001*_t101*_t17 - _t101*_t23 - _t101*_t24 - _t101*_t25 - _t101*_t26 - 0.66700000000000004*_t101 + 17.415564533880001*_t102*_t14 + 7.0358682443700005*_t102*_t16 - _t102*_t33 - _t102*_t34 - 0.88911099999999998*_t102 - _t103*_t13, _hc4[1]*_t104 + _hc4[2]*_t105);
  const double _t107 = _hc1[1]*_t95 + _hc1[2]*_t86 + _t10*_t106 - _t19*_t96 - _t19*_t98 - _t53*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t108 = _hc5[2]*_t10;
  const double _t110 = 0.2e1*_hc3[2];
  const double _t112 = _hc3[3]*_t100;
  const double _t118 = 0.2e1*_hc4[2];
  const double _t120 = _hc4[3]*_t105;
  const double _t121 = my_piecewise5(_t11, _hc3[1]*_t109 + _t110*_t111 + _t112*_t21 + _t57*_t99, _t12, 17.415564533880001*_t101*_t14*_t22 + 7.0358682443700005*_t101*_t16*_t22 - _t101*_t59 + 34.831129067760003*_t102*_t13*_t22 + 28.143472977480002*_t102*_t15*_t22 - _t103*_t22 + 5.8051881779599999*_t113*_t15 + 1.4071736488740001*_t113*_t17 - _t113*_t23 - _t113*_t24 - _t113*_t25 - _t113*_t26 - 0.66700000000000004*_t113 - _t114*_t69 - _t114*_t71 - _t114*_t72 - _t115*_t33 - _t115*_t34 - _t115*_t61 - _t116*_t39 - _t116*_t40 + 34.831129067760003*_t14*_t51*_t58 + 14.071736488740001*_t16*_t51*_t58 - _t51*_t68, _hc4[1]*_t117 + _t104*_t63 + _t118*_t119 + _t120*_t27);
  const double _t122 = _t10*_t121 - _t28*_t96 - _t28*_t98 - _t64*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t123 = _hc3[3]*_t21;
  const double _t129 = _hc4[3]*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = 0.3e1*_hc5[2];
  const double _t131 = 0.3e1*_hc5[1];
  const double _t146 = 0.3e1*_t53;
  const double _t154 = 0.3e1*_hc3[2];
  const double _t155 = _t154*_t50;
  const double _t165 = 0.3e1*_hc4[2];
  const double _t166 = _t165*_t52;
  const double _t167 = my_piecewise5(_t11, _hc3[1]*_t152 + _hc3[3]*_t153 + _t155*_t99, _t12, 52.246693601640004*_t101*_t14*_t51 - _t101*_t158 + 21.107604733110001*_t101*_t16*_t51 + 34.831129067760003*_t13*_t157 + 5.8051881779599999*_t15*_t156 + 28.143472977480002*_t15*_t157 + 1.4071736488740001*_t156*_t17 - _t156*_t23 - _t156*_t24 - _t156*_t25 - _t156*_t26 - 0.66700000000000004*_t156 - _t157*_t39 - _t157*_t40 - 3.9785196062939998*_t157 - _t159*_t160 - _t160*_t161 - _t160*_t162, _hc4[1]*_t163 + _hc4[3]*_t164 + _t104*_t166);
  const double _t168 = _hc1[1]*_t145 + _hc1[2]*_t135*_t48 + _hc1[2]*_t48*_t95 + _hc1[3]*_t132 + _t10*_t167 - _t106*_t151 - _t133*_t19 - _t146*_t96 - _t146*_t98 - _t148*_t19 - _t149*_t19 - _t150*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t169 = 0.3e1*_t64;
  const double _t180 = 0.4e1*_t53;
  const double _t184 = 0.6e1*_t106;
#endif

  const double f = _hc5[0]*_t20;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t28*_t29;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t29*_t36;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t29*_t42;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t29*my_piecewise5(_t11, _hc3[4]*(_t21 * _t21 * _t21 * _t21), _t12, 84.430418932440006*_t14*_t43 - _t43*_t44 - _t43*_t45 + 34.831129067760003*_t43, _hc4[4]*(_t27 * _t27 * _t27 * _t27));
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[5] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[6] = d2f_du_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du_dt2 = 0;
  out[7] = d3f_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du_dt3 = 0;
  out[8] = d4f_du_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[9] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du2_dt = 0;
  out[10] = d3f_du2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du2_dt2 = 0;
  out[11] = d4f_du2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[12] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du3_dt = 0;
  out[13] = d4f_du3_dt;
  const double d4f_du4 = 0;
  out[14] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc5[0]*_t54 + _hc5[1]*_t20;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc5[0]*_t65 + _t28*_t55;
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc5[0]*_t77 + _t36*_t55;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _hc5[0]*(_t10*my_piecewise5(_t11, _hc3[4]*_t37*_t50 + _t67*_t78, _t12, 104.49338720328001*_t13*_t31*_t58 + 84.430418932440006*_t14*_t38*_t51 + 84.430418932440006*_t15*_t31*_t58 - _t31*_t79 + 34.831129067760003*_t38*_t51 - _t44*_t80 - _t45*_t80 - _t81*_t82 - _t81*_t83, _hc4[4]*_t41*_t52 + _t75*_t84) - _t42*_t49) + _t42*_t55;
  out[18] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = 0;
  out[19] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du_dt = 0;
  out[20] = d3f_dx_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du_dt2 = 0;
  out[21] = d4f_dx_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[22] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du2_dt = 0;
  out[23] = d4f_dx_du2_dt;
  const double d4f_dx_du3 = 0;
  out[24] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc5[0]*_t107 + _hc5[2]*_t20 + _t54*_t85;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc5[0]*_t122 + _t108*_t28 + _t65*_t85;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _hc5[0]*(_t10*my_piecewise5(_t11, _hc3[4]*_t100*_t30 + _t109*_t66 + _t110*(_t56 * _t56) + 0.4e1*_t111*_t123 + _t67*_t99, _t12, 34.831129067760003*_t101*_t13*_t31 + 28.143472977480002*_t101*_t15*_t31 - _t101*_t32 + 84.430418932440006*_t102*_t14*_t31 + 34.831129067760003*_t102*_t31 + 34.831129067760003*_t113*_t14*_t22 + 14.071736488740001*_t113*_t16*_t22 + 34.831129067760003*_t124*_t14 + 14.071736488740001*_t124*_t16 - _t124*_t69 - _t124*_t71 - _t124*_t72 - 1.778222*_t124 - _t125*_t69 - _t125*_t71 - _t125*_t72 - 1.778222*_t125 - 213.11952998327999*_t126*_t14 - 19.47610839048*_t126*_t16 - 15.914078425175999*_t126 - _t127*_t44 - _t127*_t45 - _t128*_t39 - _t128*_t40 + 139.32451627104001*_t13*_t22*_t51*_t58 + 112.57389190992001*_t15*_t22*_t51*_t58, _hc4[4]*_t105*_t35 + _t104*_t75 + _t117*_t74 + _t118*(_t62 * _t62) + 0.4e1*_t119*_t129) - _t36*_t96 - _t36*_t98 - _t76*_t97) + _t108*_t36 + _t77*_t85;
  out[27] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = 0;
  out[28] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du_dt = 0;
  out[29] = d4f_dx2_du_dt;
  const double d4f_dx2_du2 = 0;
  out[30] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc5[0]*_t168 + _hc5[3]*_t20 + _t107*_t131 + _t130*_t54;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc5[0]*(_t10*my_piecewise5(_t11, _hc3[1]*my_piecewise3(_t8, 0, _hc2[33]) + _hc3[4]*_t153*_t21 + _t109*_t155 + _t112*_t78 + 0.3e1*_t123*_t50*_t99 + _t152*_t57 + _t154*_t56*_t99, _t12, 104.49338720328001*_t101*_t13*_t22*_t51 - _t101*_t13*_t79 + 52.246693601640004*_t101*_t14*_t58 + 84.430418932440006*_t101*_t15*_t22*_t51 + 21.107604733110001*_t101*_t16*_t58 + 104.49338720328001*_t102*_t13*_t58 + 84.430418932440006*_t102*_t15*_t58 - _t102*_t79 + 52.246693601640004*_t113*_t14*_t51 - _t113*_t158 + 21.107604733110001*_t113*_t16*_t51 + 17.415564533880001*_t14*_t156*_t22 + 84.430418932440006*_t14*_t157*_t22 + 5.8051881779599999*_t15*_t170 + 7.0358682443700005*_t156*_t16*_t22 - _t156*_t59 + 34.831129067760003*_t157*_t22 - _t159*_t172 - _t161*_t171 - _t161*_t172 - _t162*_t171 - _t162*_t172 + 1.4071736488740001*_t17*_t170 - _t170*_t23 - _t170*_t24 - _t170*_t25 - _t170*_t26 - 0.66700000000000004*_t170 - 2.6673330000000002*_t171 - _t173*_t33 - _t173*_t34 - _t173*_t61 - _t174*_t82 - _t174*_t83 - 11.935558818881999*_t174 - _t175*_t44 - _t175*_t45 - _t176*_t82 - _t176*_t83, _hc4[1]*my_piecewise3(_t9, _hc2[33], 0) + _hc4[4]*_t164*_t27 + 0.3e1*_t104*_t129*_t52 + _t104*_t165*_t62 + _t117*_t166 + _t120*_t84 + _t163*_t63) - _t121*_t151 - _t133*_t28 - _t148*_t28 - _t149*_t28 - _t150*_t28 - _t169*_t96 - _t169*_t98) + _hc5[3]*_t10*_t28 + _t122*_t131 + _t130*_t65;
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = _hc5[0]*(-_hc1[1]*_t189*_t19 + _hc1[1]*_t189 - _hc1[2]*_t135*_t19*_t95 + _hc1[2]*_t135*_t95 + 0.2e1*_hc1[2]*_t145*_t48 - _hc1[2]*_t178*_t19 + _hc1[2]*_t178 + _hc1[2]*_t182*_t48 + _hc1[3]*_t135*_t86 + _hc1[3]*_t179*_t86 + _hc1[3]*_t86*_t95 - _hc1[4]*_t177*_t19 + _hc1[4]*_t177 + _t10*my_piecewise5(_t11, _hc3[1]*my_piecewise3(_t8, 0, _hc2[34]) + 0.4e1*_hc3[2]*_t152*_t50 + _hc3[4]*(_t50 * _t50 * _t50 * _t50) + 0.6e1*_t112*_t99 + _t154*(_t99 * _t99), _t12, 208.98677440656002*_t101*_t102*_t13 + 168.86083786488001*_t101*_t102*_t15 - 15.914078425175999*_t13*_t193 + 69.662258135520005*_t14*_t156*_t51 + 84.430418932440006*_t14*_t191 + 52.246693601640004*_t14*_t192 - 319.67929497491997*_t14*_t194 + 5.8051881779599999*_t15*_t190 - 71.039843327759996*_t15*_t193 + 28.143472977480002*_t156*_t16*_t51 - _t159*_t192 + 21.107604733110001*_t16*_t192 - 29.21416258572*_t16*_t194 - _t161*_t192 - _t162*_t192 + 1.4071736488740001*_t17*_t190 - 3.8952216780960001*_t17*_t193 - _t190*_t23 - _t190*_t24 - _t190*_t25 - _t190*_t26 - 0.66700000000000004*_t190 - _t191*_t44 - _t191*_t45 + 34.831129067760003*_t191 - 2.6673330000000002*_t192 - 3.5564439999999999*_t193 - 23.871117637763998*_t194, _hc4[1]*my_piecewise3(_t9, _hc2[34], 0) + 0.4e1*_hc4[2]*_t163*_t52 + _hc4[4]*(_t52 * _t52 * _t52 * _t52) + (_t104 * _t104)*_t165 + 0.6e1*_t104*_t120) - _t133*_t180 - _t135*_t183*_t19 - 0.2e1*_t145*_t147*_t19 - _t147*_t182*_t19 - _t148*_t180 - _t149*_t180 - _t150*_t180 - 0.4e1*_t167*_t49 - _t179*_t183*_t19 - _t183*_t19*_t95 - _t184*_t96 - _t184*_t98) + 0.4e1*_hc5[1]*_t168 + 0.6e1*_hc5[2]*_t107 + 0.4e1*_hc5[3]*_t54 + _hc5[4]*_t20;
  out[34] = d4f_dx4;
#endif
}

static inline void wr2scan_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = M_CBRT3;
  const double _t3 = _t1*_t2;
  const double _t4 = _t3*rs;
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t6 = _t5*p->cam_omega;
  const double _t7 = _t4*_t6;
  const double _t8 = z + 0.1e1;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = my_piecewise3(_t9, POW_1_3(p->zeta_threshold), POW_1_3(_t8));
  const double _t11 = (0.1e1 / 0.6e1)/_t10;
  const double _t12 = -p->cam_alpha - p->cam_beta + 1.0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / (_t10 * _t10));
  const double _t17 = my_piecewise3(_t9, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t18 = (0.1e1 / 0.6e1)*_t16*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = my_piecewise3(_t9, 0, -(0.2e1 / 0.9e1)/(_t8 * POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t26 = (0.1e1 / 0.6e1)*_t16;
  const double _t27 = _t25*_t26;
  const double _t29 = (_t17 * _t17);
  const double _t30 = (0.1e1 / 0.3e1)*_t29;
  const double _t31 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t35 = (rs * rs);
  const double _t36 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t37 = M_CBRT2;
  const double _t38 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t39 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t40 = ((p->cam_omega) * (p->cam_omega));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _t30*_t31;
  const double _t53 = (0.1e1 / (M_PI));
  const double _t54 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t57 = (rs * rs * rs);
  const double _t58 = (_t17 * _t17 * _t17);
  const double _t59 = pow(_t10, -0.6e1);
  const double _t60 = _t58*_t59;
  const double _t61 = _t57*_t60;
  const double _t62 = my_piecewise3(_t9, 0, (0.10e2 / 0.27e2)/(_t8 * _t8 * POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t63 = _t26*_t62;
  const double _t67 = pow(_t10, -0.5e1);
  const double _t70 = (0.1e1 / 0.3e1)*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = (_t17 * _t17 * _t17 * _t17);
  const double _t77 = pow(_t10, -0.7e1);
  const double _t80 = (_t25 * _t25);
  const double _t83 = _t35*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = _t17*_t36;
  const double _t90 = _t29*_t67;
  const double _t91 = _t35*_t90;
  const double _t103 = _t17*_t31;
  const double _t108 = _t25*rs;
  const double _t110 = (0.2e1 / 0.9e1)*rs;
  const double _t117 = _t89*rs;
#endif
  double _hc0[5];
  attenuation_erf(p, _t11*_t7, _hc0);
  double _hc1[35];
  r2scan_f(p, x, 0, t, _hc1);
  const double _t13 = _hc0[0]*_t12;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _hc1[0]*_t12;
  const double _t15 = _hc0[1]*_t7;
  const double _t19 = _t15*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc1[1]*_t12;
  const double _t21 = _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = _hc1[2]*_t12;
  const double _t23 = _t12*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = _hc1[15]*_t12;
  const double _t28 = _t15*_t27;
  const double _t32 = _t14*_t31;
  const double _t33 = _t15*_t32;
  const double _t34 = (0.1e1 / 0.18e2)*_t14;
  const double _t41 = _hc0[2]*_t37*_t38*_t39*_t40;
  const double _t42 = _t36*_t41;
  const double _t43 = _t29*_t42;
  const double _t44 = _t35*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _t20*_t31;
  const double _t46 = _t30*_t45;
  const double _t47 = (0.1e1 / 0.18e2)*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _t15*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _t24*_t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _hc1[16]*_t12;
  const double _t52 = _hc1[25]*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _hc0[3]*_t53*_t54;
  const double _t56 = _t34*_t55;
  const double _t64 = _t15*_t63;
  const double _t65 = _t14*_t58;
  const double _t66 = _t15*_t36;
  const double _t68 = _t41*_t67;
  const double _t69 = _t65*_t68;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = (0.1e1 / 0.18e2)*_t55;
  const double _t72 = _t20*_t71;
  const double _t73 = _t58*_t66;
  const double _t74 = _t58*_t68*_t70;
  const double _t75 = _t24*_t71;
  const double _t78 = _t14*_t55;
  const double _t79 = _t57*_t78;
  const double _t81 = _t14*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = _t14*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = 0.2e1*_t41;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t85 = _t14*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = (0.1e1 / 0.108e3)*_hc0[4]*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(M_PI * M_CBRTPI);
  const double _t87 = _t85*_t86;
  const double _t88 = _t14*_t25;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t92 = _hc0[1]*_t6;
  const double _t93 = _t11*_t92;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t94 = _t3*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = _t12*_t94;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t96 = _t85*_t92;
  const double _t97 = _t31*_t34;
  const double _t98 = _t41*rs;
  const double _t99 = _t17*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = _t3*_t92;
  const double _t101 = (0.1e1 / 0.18e2)*_t45;
  const double _t102 = _t100*_t18;
  const double _t104 = (0.1e1 / 0.18e2)*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t105 = _t103*_t104;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t106 = _t103*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t107 = _t102*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = _t108*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = _t100*_t27;
  const double _t112 = _t110*_t43;
  const double _t113 = _t36*_t85;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t114 = _t16*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = (0.1e1 / 0.18e2)*_t114;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = _t115*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = (0.1e1 / 0.9e1)*_t41;
  const double _t119 = _t118*_t17;
#endif

  const double f = _hc1[0]*_t13;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t13;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t13;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[3]*_t13;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc1[4]*_t13;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[5] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[6] = d2f_du_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du_dt2 = 0;
  out[7] = d3f_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du_dt3 = 0;
  out[8] = d4f_du_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[9] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du2_dt = 0;
  out[10] = d3f_du2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du2_dt2 = 0;
  out[11] = d4f_du2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[12] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du3_dt = 0;
  out[13] = d4f_du3_dt;
  const double d4f_du4 = 0;
  out[14] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc1[15]*_t13;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc1[16]*_t13;
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc1[17]*_t13;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _hc1[18]*_t13;
  out[18] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = 0;
  out[19] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du_dt = 0;
  out[20] = d3f_dx_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du_dt2 = 0;
  out[21] = d4f_dx_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[22] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du2_dt = 0;
  out[23] = d4f_dx_du2_dt;
  const double d4f_dx_du3 = 0;
  out[24] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc1[25]*_t13;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc1[26]*_t13;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _hc1[27]*_t13;
  out[27] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = 0;
  out[28] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du_dt = 0;
  out[29] = d4f_dx2_du_dt;
  const double d4f_dx2_du2 = 0;
  out[30] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc1[31]*_t13;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc1[32]*_t13;
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = _hc1[34]*_t13;
  out[34] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t14*_t19;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t15*_t21;
  out[36] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_t19*_t22;
  out[37] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = -_hc1[3]*_t23;
  out[38] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_du = 0;
  out[39] = d2f_dz_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du_dt = 0;
  out[40] = d3f_dz_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_du_dt2 = 0;
  out[41] = d4f_dz_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du2 = 0;
  out[42] = d3f_dz_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_du2_dt = 0;
  out[43] = d4f_dz_du2_dt;
  const double d4f_dz_du3 = 0;
  out[44] = d4f_dz_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dx = -_t19*_t24;
  out[45] = d2f_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx_dt = -_hc1[16]*_t23;
  out[46] = d3f_dz_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx_dt2 = -_hc1[17]*_t23;
  out[47] = d4f_dz_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx_du = 0;
  out[48] = d3f_dz_dx_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx_du_dt = 0;
  out[49] = d4f_dz_dx_du_dt;
  const double d4f_dz_dx_du2 = 0;
  out[50] = d4f_dz_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx2 = -_hc1[25]*_t23;
  out[51] = d3f_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx2_dt = -_hc1[26]*_t23;
  out[52] = d4f_dz_dx2_dt;
  const double d4f_dz_dx2_du = 0;
  out[53] = d4f_dz_dx2_du;
  const double d4f_dz_dx3 = -_hc1[31]*_t23;
  out[54] = d4f_dz_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t14*_t28 + _t30*_t33 + _t34*_t44;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t15*_t46 - _t20*_t28 + _t20*_t47;
  out[56] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = -_t22*_t28 + _t22*_t47 + _t22*_t49;
  out[57] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_du = 0;
  out[58] = d3f_dz2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_du_dt = 0;
  out[59] = d4f_dz2_du_dt;
  const double d4f_dz2_du2 = 0;
  out[60] = d4f_dz2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dx = _t15*_t50 - _t24*_t28 + _t24*_t47;
  out[61] = d3f_dz2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dx_dt = -_t28*_t51 + _t47*_t51 + _t49*_t51;
  out[62] = d4f_dz2_dx_dt;
  const double d4f_dz2_dx_du = 0;
  out[63] = d4f_dz2_dx_du;
  const double d4f_dz2_dx2 = -_t28*_t52 + _t47*_t52 + _t49*_t52;
  out[64] = d4f_dz2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[1]*_hc1[0]*_t1*_t12*_t17*_t2*_t25*_t31*_t5*p->cam_omega*rs + (0.1e1 / 0.6e1)*_hc0[2]*_hc1[0]*_t12*_t17*_t25*_t35*_t36*_t37*_t38*_t39*_t40 - _t14*_t64 - _t56*_t61 - _t65*_t66 - _t69*_t70;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc0[1]*_hc1[1]*_t1*_t12*_t17*_t2*_t25*_t31*_t5*p->cam_omega*rs + (0.1e1 / 0.6e1)*_hc0[2]*_hc1[1]*_t12*_t17*_t25*_t35*_t36*_t37*_t38*_t39*_t40 - _t20*_t64 - _t20*_t73 - _t20*_t74 - _t61*_t72;
  out[66] = d4f_dz3_dt;
  const double d4f_dz3_du = 0;
  out[67] = d4f_dz3_du;
  const double d4f_dz3_dx = _hc0[1]*_hc1[15]*_t1*_t12*_t17*_t2*_t25*_t31*_t5*p->cam_omega*rs + (0.1e1 / 0.6e1)*_hc0[2]*_hc1[15]*_t12*_t17*_t25*_t35*_t36*_t37*_t38*_t39*_t40 - _t24*_t64 - _t24*_t73 - _t24*_t74 - _t61*_t75;
  out[68] = d4f_dz3_dx;
  const double d4f_dz4 = -_t14*_t15*_t26*my_piecewise3(_t9, 0, -(0.80e2 / 0.81e2)/(_t8 * _t8 * _t8 * POW_1_3(_t8) * POW_1_3(_t8))) + (0.2e1 / 0.9e1)*_t14*_t35*_t41*_t62*_t89 + 0.4e1*_t15*_t67*_t81 + (0.4e1 / 0.3e1)*_t17*_t33*_t62 - _t25*_t30*_t59*_t79 - 0.6e1*_t29*_t66*_t88 + _t33*_t80 + (0.1e1 / 0.6e1)*_t35*_t80*_t82 + (0.2e1 / 0.3e1)*_t76*_t77*_t79 + _t81*_t83*_t84 - _t84*_t88*_t91 + _t76*_t87*(rs * rs * rs * rs)/pow(_t10, 0.8e1);
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t85*_t93;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t20*_t94;
  out[71] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[2]*_t95;
  out[72] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc1[3]*_t95;
  out[73] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_du = 0;
  out[74] = d2f_drs_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du_dt = 0;
  out[75] = d3f_drs_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du_dt2 = 0;
  out[76] = d4f_drs_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du2 = 0;
  out[77] = d3f_drs_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du2_dt = 0;
  out[78] = d4f_drs_du2_dt;
  const double d4f_drs_du3 = 0;
  out[79] = d4f_drs_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = _t24*_t94;
  out[80] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_dt = _hc1[16]*_t95;
  out[81] = d3f_drs_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_dt2 = _hc1[17]*_t95;
  out[82] = d4f_drs_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_du = 0;
  out[83] = d3f_drs_dx_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_du_dt = 0;
  out[84] = d4f_drs_dx_du_dt;
  const double d4f_drs_dx_du2 = 0;
  out[85] = d4f_drs_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = _hc1[25]*_t95;
  out[86] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx2_dt = _hc1[26]*_t95;
  out[87] = d4f_drs_dx2_dt;
  const double d4f_drs_dx2_du = 0;
  out[88] = d4f_drs_dx2_du;
  const double d4f_drs_dx3 = _hc1[31]*_t95;
  out[89] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t18*_t96 - _t97*_t99;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = -_t100*_t21 - _t101*_t99;
  out[91] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = -_t102*_t22 - _t105*_t22;
  out[92] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_du = 0;
  out[93] = d3f_drs_dz_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_du_dt = 0;
  out[94] = d4f_drs_dz_du_dt;
  const double d4f_drs_dz_du2 = 0;
  out[95] = d4f_drs_dz_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dx = -_t102*_t24 - _t104*_t106;
  out[96] = d3f_drs_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dx_dt = -_hc1[16]*_t107 - _t105*_t51;
  out[97] = d4f_drs_dz_dx_dt;
  const double d4f_drs_dz_dx_du = 0;
  out[98] = d4f_drs_dz_dx_du;
  const double d4f_drs_dz_dx2 = -_hc1[25]*_t107 - _t105*_t52;
  out[99] = d4f_drs_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t109*_t97 + _t110*_t29*_t82 - _t25*_t26*_t96 + _t48*_t96 + _t56*_t91;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _t100*_t46 - _t101*_t109 - _t111*_t20 + _t112*_t20 + _t72*_t91;
  out[101] = d4f_drs_dz2_dt;
  const double d4f_drs_dz2_du = 0;
  out[102] = d4f_drs_dz2_du;
  const double d4f_drs_dz2_dx = _t100*_t50 - 0.1e1 / 0.18e2*_t109*_t24*_t31 - _t111*_t24 + _t112*_t24 + _t75*_t91;
  out[103] = d4f_drs_dz2_dx;
  const double d4f_drs_dz3 = _hc0[1]*_hc1[0]*_t1*_t12*_t17*_t2*_t25*_t31*_t5*p->cam_omega + (0.2e1 / 0.3e1)*_hc0[2]*_hc1[0]*_t12*_t17*_t25*_t36*_t37*_t38*_t39*_t40*rs + (0.1e1 / 0.6e1)*_hc0[3]*_hc1[0]*_t12*_t17*_t25*_t35*_t53*_t54*_t67 - _t113*_t58*_t92 - 0.1e1 / 0.2e1*_t35*_t60*_t78 - _t57*_t58*_t77*_t87 - _t62*_t97*_t98 - _t63*_t96 - _t69*rs;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t114*_t34;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t115*_t20;
  out[106] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc1[2]*_t116;
  out[107] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_du = 0;
  out[108] = d3f_drs2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_du_dt = 0;
  out[109] = d4f_drs2_du_dt;
  const double d4f_drs2_du2 = 0;
  out[110] = d4f_drs2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = _t115*_t24;
  out[111] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx_dt = _hc1[16]*_t116;
  out[112] = d4f_drs2_dx_dt;
  const double d4f_drs2_dx_du = 0;
  out[113] = d4f_drs2_dx_du;
  const double d4f_drs2_dx2 = _hc1[25]*_t116;
  out[114] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_t117*_t56 - _t119*_t32;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = -_t117*_t72 - _t119*_t45;
  out[116] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz_du = 0;
  out[117] = d4f_drs2_dz_du;
  const double d4f_drs2_dz_dx = -_t106*_t118 - _t117*_t75;
  out[118] = d4f_drs2_dz_dx;
  const double d4f_drs2_dz2 = -_t108*_t36*_t56 - _t118*_t25*_t32 + _t29*_t83*_t87 + _t30*_t82 + (0.1e1 / 0.3e1)*_t78*_t90*rs;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t55*_t97;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t45*_t71;
  out[121] = d4f_drs3_dt;
  const double d4f_drs3_du = 0;
  out[122] = d4f_drs3_du;
  const double d4f_drs3_dx = _t31*_t75;
  out[123] = d4f_drs3_dx;
  const double d4f_drs3_dz = -_t14*_t17*_t4*_t67*_t86 - 0.1e1 / 0.6e1*_t78*_t89;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _t113*_t86;
  out[125] = d4f_drs4;
#endif
}

static inline void lda_x_spin_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;

  const double f = -_t2/rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2/(rs * rs);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.3e1 / 0.8e1*_t1/(rs * rs * rs);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.9e1 / 0.8e1)*_t1/(rs * rs * rs * rs);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t1/pow(rs, 0.5e1);
  out[4] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_wr2scan_params *params = (const mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  double _hc0[5];
  attenuation_erf(p, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), 0.1e1)), _hc0);
  double _hc1[5];
  lda_x_spin_z0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t1/M_CBRTPI, _hc1);
  double _hc2[35];
  r2scan_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]*_hc1[0]*_hc2[0]*(-p->cam_alpha - p->cam_beta + 1.0));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_wr2scan_params *params = (const mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), 0.1e1));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / (na * POW_1_3(na)));
  const double _t5 = M_CBRT2;
  const double _t6 = sqrt(gaa);
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9*ta;
  const double _t11 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t12 = -p->cam_alpha - p->cam_beta + 1.0;
  const double _t16 = 0.2e1*na;
  double _hc0[5];
  attenuation_erf(p, (0.1e1 / 0.6e1)*_t1*_t2, _hc0);
  double _hc1[5];
  lda_x_spin_z0(p, (0.1e1 / 0.2e1)*_t1*_t3, _hc1);
  double _hc2[35];
  r2scan_f(p, _t4*_t7, 0, _t10*_t8, _hc2);
  const double _t13 = _hc0[0]*_hc1[0]*_t12;
  const double _t14 = 0.2e1*my_piecewise3(_t11, 0, _hc2[0]*_t13);
  const double _t15 = _hc2[0]*_t12*_t4;

  const double zk = _t14;
  const double dF_dna = _t14 + _t16*my_piecewise3(_t11, 0, _hc0[0]*_hc1[0]*_t12*(-0.5e1 / 0.3e1*_hc2[1]*_t10/(na * na * POW_1_3(na) * POW_1_3(na)) - 0.4e1 / 0.3e1*_hc2[15]*_t7/(na * na * POW_1_3(na))) - 0.1e1 / 0.6e1*_hc0[0]*_hc1[1]*_t15*_t3 - 0.1e1 / 0.18e2*_hc0[1]*_hc1[0]*_t15*_t2);
  const double dF_dgaa = _t16*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc2[15]*_t13*_t4*_t5/_t6);
  const double dF_dla = 0;
  const double dF_dta = _t16*my_piecewise3(_t11, 0, _hc2[1]*_t13*_t8*_t9);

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
  assert(p->params != NULL);
  const mgga_x_wr2scan_params *params = (const mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t3 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), 0.1e1);
  const double _t4 = p->cam_omega/_t3;
  const double _t5 = _t2*_t4;
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t5;
  const double _t7 = (0.1e1 / (M_CBRTPI));
  const double _t8 = POW_1_3(0.6e1)*_t7;
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = M_CBRT2;
  const double _t11 = sqrt(gaa);
  const double _t12 = _t10*_t11;
  const double _t13 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = _t14*ta;
  const double _t16 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t17 = -p->cam_alpha - p->cam_beta + 1.0;
  const double _t23 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = (0.5e1 / 0.3e1)*_t23;
  const double _t25 = _t15*_t24;
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t28 = (0.4e1 / 0.3e1)*_t27;
  const double _t32 = _t6*_t9;
  const double _t34 = 0.2e1*na;
  const double _t35 = (0.1e1 / (_t11));
  const double _t42 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t43 = (0.1e1 / 0.36e2)*_t23;
  const double _t44 = M_CBRT3;
  const double _t48 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t49 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t50 = _t12*_t28;
  const double _t53 = (0.1e1 / (na * na * na));
  double _hc0[5];
  attenuation_erf(p, (0.1e1 / 0.6e1)*_t1*_t6, _hc0);
  double _hc1[5];
  lda_x_spin_z0(p, (0.1e1 / 0.2e1)*_t1*_t8, _hc1);
  double _hc2[35];
  r2scan_f(p, _t12*_t9, 0, _t13*_t15, _hc2);
  const double _t18 = _hc0[0]*_t17;
  const double _t19 = _hc1[0]*_t18;
  const double _t20 = 0.2e1*my_piecewise3(_t16, 0, _hc2[0]*_t19);
  const double _t21 = _hc2[0]*_t18;
  const double _t22 = _hc1[1]*_t8*_t9;
  const double _t26 = _hc2[15]*_t12;
  const double _t29 = -_hc2[1]*_t25 - _t26*_t28;
  const double _t30 = _hc1[0]*_hc2[0]*_t17;
  const double _t31 = (0.1e1 / 0.18e2)*_hc0[1];
  const double _t33 = my_piecewise3(_t16, 0, _hc0[0]*_hc1[0]*_t17*_t29 - 0.1e1 / 0.6e1*_t21*_t22 - _t30*_t31*_t32);
  const double _t36 = _hc2[15]*_t10;
  const double _t37 = _t35*_t36;
  const double _t38 = _t19*_t9;
  const double _t39 = 0.2e1*my_piecewise3(_t16, 0, (0.1e1 / 0.2e1)*_t37*_t38);
  const double _t40 = _hc2[1]*_t14;
  const double _t41 = 0.2e1*my_piecewise3(_t16, 0, _t13*_t19*_t40);
  const double _t45 = (0.1e1 / 0.3e1)*_t18;
  const double _t46 = _hc1[0]*_t17;
  const double _t47 = _hc0[1]*_t46;
  const double _t51 = _hc1[1]*_t7;
  const double _t52 = _hc2[16]/(na * na * na * na);
  const double _t54 = _hc2[1]*_t53;
  const double _t55 = _hc2[2]*_t10;

  const double zk = _t20;
  const double dF_dna = _t20 + _t33*_t34;
  const double dF_dgaa = _t39*na;
  const double dF_dla = 0;
  const double dF_dta = _t41*na;
  const double d2F_dna2 = 0.4e1*_t33 + _t34*my_piecewise3(_t16, 0, (0.2e1 / 0.27e2)*_hc0[1]*_t27*_t30*_t6 + (0.1e1 / 0.108e3)*_hc0[2]*_t23*_t30*_t44*((p->cam_omega) * (p->cam_omega))/((M_PI * M_CBRTPI)*(_t3 * _t3)) + _hc1[1]*_hc2[0]*_t10*_t17*_t23*_t31*_t4/M_PI + (0.2e1 / 0.9e1)*_hc1[1]*_t21*_t27*_t8 + _hc1[2]*_t2*_t21*_t42*_t43 + _t19*((0.40e2 / 0.9e1)*_hc2[1]*_t15*_t48 - _t25*(-_hc2[16]*_t50 - _hc2[2]*_t25) + (0.28e2 / 0.9e1)*_t26*_t49 - _t50*(-_hc2[16]*_t25 - _hc2[25]*_t50)) - _t22*_t29*_t45 - 0.1e1 / 0.9e1*_t29*_t32*_t47);
  const double d2F_dna_dgaa = _t34*my_piecewise3(_t16, 0, _hc0[0]*_hc1[0]*_t17*(-0.2e1 / 0.3e1*_hc2[25]*_t14*_t48 - 0.2e1 / 0.3e1*_t27*_t37 - 0.5e1 / 0.3e1*_t35*_t52*ta) - 0.1e1 / 0.12e2*POW_1_3(0.12e2)*_hc2[15]*_t18*_t23*_t35*_t51 - _t37*_t43*_t47*_t6) + _t39;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _t34*my_piecewise3(_t16, 0, _hc0[0]*_hc1[0]*_t17*(-0.8e1 / 0.3e1*_t11*_t52 - _t24*_t40 - 0.10e2 / 0.3e1*_t55*ta/(na * na * na * na * POW_1_3(na))) - _t31*_t42*_t46*_t5*_t54 - _t44*_t45*_t51*_t54) + _t41;
  const double d2F_dgaa2 = _t34*my_piecewise3(_t16, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[0]*_hc2[25]*_t14*_t17*_t23/gaa - 0.1e1 / 0.4e1*_t36*_t38/pow(gaa, 0.3e1 / 0.2e1));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t34*my_piecewise3(_t16, 0, _hc2[16]*_t19*_t35*_t53);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = _t34*my_piecewise3(_t16, 0, 0.2e1*_t19*_t49*_t55);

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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_wr2scan_params *params = (const mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), 0.1e1);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t6*p->cam_omega;
  const double _t8 = (0.1e1 / 0.6e1)*_t4*_t7;
  const double _t9 = POW_1_3(0.6e1);
  const double _t10 = (0.1e1 / (M_CBRTPI));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / 0.2e1)*_t11;
  const double _t13 = (0.1e1 / (na * POW_1_3(na)));
  const double _t14 = M_CBRT2;
  const double _t15 = sqrt(gaa);
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t19 = _t18*ta;
  const double _t20 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t21 = -p->cam_alpha - p->cam_beta + 1.0;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = (0.5e1 / 0.3e1)*_t28;
  const double _t30 = _t19*_t29;
  const double _t32 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t33 = (0.4e1 / 0.3e1)*_t32;
  const double _t37 = _t13*_t4;
  const double _t41 = 0.2e1*na;
  const double _t42 = (0.1e1 / (_t15));
  const double _t51 = (0.1e1 / 0.36e2)*_t28;
  const double _t52 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t55 = (0.1e1 / (M_PI));
  const double _t62 = M_CBRT3;
  const double _t63 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t64 = ((p->cam_omega) * (p->cam_omega));
  const double _t65 = (0.1e1 / (_t5 * _t5));
  const double _t74 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t75 = (0.40e2 / 0.9e1)*_t74;
  const double _t77 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t78 = (0.28e2 / 0.9e1)*_t77;
  const double _t79 = _t16*_t33;
  const double _t84 = POW_1_3(0.12e2);
  const double _t92 = (0.2e1 / 0.3e1)*_t74;
  const double _t93 = (0.1e1 / (na * na * na * na));
  const double _t94 = _t42*_t93;
  const double _t96 = (0.5e1 / 0.3e1)*ta;
  const double _t97 = (0.2e1 / 0.3e1)*_t42;
  const double _t98 = _t32*_t97;
  const double _t101 = (0.1e1 / (na * na * na));
  const double _t108 = (0.8e1 / 0.3e1)*_t93;
  const double _t109 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t110 = _t109*_t14;
  const double _t112 = (0.10e2 / 0.3e1)*ta;
  const double _t115 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t118 = (0.1e1 / (gaa));
  const double _t124 = (0.1e1 / 0.36e2)*_t55;
  const double _t125 = (0.1e1 / 0.9e1)*_t74;
  const double _t126 = (0.1e1 / 0.648e3)*_t93;
  const double _t129 = POW_1_3(0.18e2);
  const double _t131 = (0.1e1 / 0.27e2)*_t74;
  const double _t132 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t133 = _t19*_t75;
  const double _t134 = _t16*_t78;
  const double _t139 = pow(na, -0.5e1);
  const double _t140 = _t14*_t98;
  const double _t141 = _t18*_t92;
  const double _t142 = _t94*_t96;
  const double _t144 = (0.1e1 / 0.18e2)*_t109;
  const double _t146 = _t14/(na * na * na * na * na * POW_1_3(na));
  const double _t147 = _t146*ta;
  const double _t148 = _t18*_t29;
  const double _t149 = _t108*_t15;
  const double _t154 = _t132*_t18;
  double _hc0[5];
  attenuation_erf(p, _t1*_t8, _hc0);
  double _hc1[5];
  lda_x_spin_z0(p, _t1*_t12, _hc1);
  double _hc2[35];
  r2scan_f(p, _t13*_t16, 0, _t17*_t19, _hc2);
  const double _t22 = _hc0[0]*_t21;
  const double _t23 = _hc1[0]*_t22;
  const double _t24 = 0.2e1*my_piecewise3(_t20, 0, _hc2[0]*_t23);
  const double _t25 = _hc2[0]*_t22;
  const double _t26 = _hc1[1]*_t13;
  const double _t27 = _t11*_t26;
  const double _t31 = _hc2[15]*_t16;
  const double _t34 = -_hc2[1]*_t30 - _t31*_t33;
  const double _t35 = _hc1[0]*_t21;
  const double _t36 = _hc2[0]*_t35;
  const double _t38 = _hc0[1]*_t7;
  const double _t39 = (0.1e1 / 0.18e2)*_t38;
  const double _t40 = my_piecewise3(_t20, 0, _hc0[0]*_hc1[0]*_t21*_t34 - 0.1e1 / 0.6e1*_t25*_t27 - _t36*_t37*_t39);
  const double _t43 = _hc2[15]*_t14;
  const double _t44 = _t42*_t43;
  const double _t45 = (0.1e1 / 0.2e1)*_t23;
  const double _t46 = 0.2e1*my_piecewise3(_t20, 0, _t13*_t44*_t45);
  const double _t47 = _hc2[1]*_t18;
  const double _t48 = 0.2e1*my_piecewise3(_t20, 0, _t17*_t23*_t47);
  const double _t49 = _hc1[1]*_t11;
  const double _t50 = _t25*_t49;
  const double _t53 = _hc1[2]*_t3;
  const double _t54 = _t25*_t52*_t53;
  const double _t56 = _hc1[1]*_t21;
  const double _t57 = _t55*_t56;
  const double _t58 = _hc2[0]*_t14;
  const double _t59 = _t57*_t58;
  const double _t60 = _t38*_t4;
  const double _t61 = _t36*_t60;
  const double _t66 = _hc0[2]*_t64*_t65;
  const double _t67 = _t63*_t66;
  const double _t68 = _t62*_t67;
  const double _t69 = _t36*_t68;
  const double _t70 = (0.1e1 / 0.3e1)*_t22;
  const double _t71 = _t27*_t70;
  const double _t72 = (0.1e1 / 0.9e1)*_t38;
  const double _t73 = _t37*_t72;
  const double _t76 = _hc2[1]*_t19;
  const double _t80 = -_hc2[16]*_t79 - _hc2[2]*_t30;
  const double _t81 = -_hc2[16]*_t30 - _hc2[25]*_t79;
  const double _t82 = -_t30*_t80 + _t31*_t78 + _t75*_t76 - _t79*_t81;
  const double _t83 = my_piecewise3(_t20, 0, _t23*_t82 + _t28*_t39*_t59 + (0.1e1 / 0.108e3)*_t28*_t69 + (0.2e1 / 0.9e1)*_t32*_t50 + (0.2e1 / 0.27e2)*_t32*_t61 - _t34*_t35*_t73 - _t34*_t71 + _t51*_t54);
  const double _t85 = _hc1[1]*_t10;
  const double _t86 = _hc2[15]*_t22;
  const double _t87 = _t84*_t85*_t86;
  const double _t88 = _t42*_t87;
  const double _t89 = _t35*_t60;
  const double _t90 = _t44*_t89;
  const double _t91 = _hc2[25]*_t18;
  const double _t95 = _hc2[16]*_t94;
  const double _t99 = -_t43*_t98 - _t91*_t92 - _t95*_t96;
  const double _t100 = my_piecewise3(_t20, 0, _hc0[0]*_hc1[0]*_t21*_t99 - 0.1e1 / 0.12e2*_t28*_t88 - _t51*_t90);
  const double _t102 = _hc2[1]*_t101;
  const double _t103 = _t62*_t85;
  const double _t104 = _t103*_t70;
  const double _t105 = _t3*_t35;
  const double _t106 = _t105*_t52;
  const double _t107 = _hc2[16]*_t15;
  const double _t111 = _hc2[2]*_t110;
  const double _t113 = -_t107*_t108 - _t111*_t112 - _t29*_t47;
  const double _t114 = my_piecewise3(_t20, 0, _hc0[0]*_hc1[0]*_t113*_t21 - _t102*_t104 - _t102*_t106*_t39);
  const double _t116 = _t115*_t43;
  const double _t117 = (0.1e1 / 0.4e1)*_t23;
  const double _t119 = 0.2e1*my_piecewise3(_t20, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[0]*_hc2[25]*_t118*_t18*_t21*_t28 - _t116*_t117*_t13);
  const double _t120 = _t23*_t42;
  const double _t121 = _hc2[16]*_t101;
  const double _t122 = 0.2e1*my_piecewise3(_t20, 0, _t120*_t121);
  const double _t123 = 0.2e1*my_piecewise3(_t20, 0, 0.2e1*_hc2[2]*_t14*_t23*_t77);
  const double _t127 = _t38*_t93;
  const double _t128 = (0.1e1 / 0.72e2)*_t127;
  const double _t130 = _t56*_t66/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t135 = (0.4e1 / 0.3e1)*_hc2[26];
  const double _t136 = -_hc2[17]*_t30 - _t135*_t16*_t32;
  const double _t137 = _hc2[15]*_t94;
  const double _t138 = _t35*_t73;
  const double _t143 = _hc2[1]*_t22;
  const double _t145 = _t103*_t93;
  const double _t150 = _hc2[3]*ta;
  const double _t151 = _hc2[25]*_t118;
  const double _t152 = _hc2[16]*_t42;
  const double _t153 = _hc2[17]/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t155 = (0.3e1 / 0.8e1)*_t23;

  const double zk = _t24;
  const double dF_dna = _t24 + _t40*_t41;
  const double dF_dgaa = _t46*na;
  const double dF_dla = 0;
  const double dF_dta = _t48*na;
  const double d2F_dna2 = 0.4e1*_t40 + _t41*_t83;
  const double d2F_dna_dgaa = _t100*_t41 + _t46;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _t114*_t41 + _t48;
  const double d2F_dgaa2 = _t119*na;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t122*na;
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = _t123*na;
  const double d3F_dna3 = _t41*my_piecewise3(_t20, 0, _hc0[0]*_hc1[0]*_t21*(-0.280e3 / 0.27e2*_t109*_t31 - 0.440e3 / 0.27e2*_t132*_t76 + (0.56e2 / 0.9e1)*_t14*_t15*_t77*_t81 + (0.80e2 / 0.9e1)*_t18*_t74*_t80*ta - _t30*(_hc2[16]*_t134 + _hc2[2]*_t133 - _t136*_t79 - _t30*(-_hc2[17]*_t79 - _hc2[3]*_t30)) - _t79*(_hc2[16]*_t133 + _hc2[25]*_t134 - _t136*_t30 - _t79*(-_hc2[26]*_t30 - _hc2[31]*_t79))) + (0.2e1 / 0.3e1)*_hc0[0]*_hc1[1]*_t10*_t21*_t32*_t34*_t9 + (0.1e1 / 0.12e2)*_hc0[0]*_hc1[2]*_t21*_t28*_t3*_t34*_t52 + (0.2e1 / 0.9e1)*_hc0[1]*_hc1[0]*_t2*_t21*_t3*_t32*_t34*_t6*p->cam_omega + (0.1e1 / 0.6e1)*_hc0[1]*_hc1[1]*_t14*_t21*_t28*_t34*_t55*_t6*p->cam_omega - _hc0[1]*_t13*_t35*_t8*_t82 + (0.1e1 / 0.36e2)*_hc0[2]*_hc1[0]*_t21*_t28*_t34*_t62*_t63*_t64*_t65 - _hc0[3]*_t126*_t36*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/((M_PI * M_PI)*(_t5 * _t5 * _t5)) - _hc1[2]*_hc2[0]*_t128*_t21*_t63*_t84 - _hc1[3]*_t124*_t25*_t93 - _hc2[0]*_t126*_t129*_t130 - _t12*_t22*_t26*_t82 - _t125*_t54 - 0.1e1 / 0.324e3*_t130*_t2*_t58*_t93 - _t131*_t69 - 0.2e1 / 0.9e1*_t38*_t59*_t74 - 0.14e2 / 0.27e2*_t50*_t77 - 0.14e2 / 0.81e2*_t61*_t77) + 0.6e1*_t83;
  const double d3F_dna2_dgaa = 0.4e1*_t100 + _t41*my_piecewise3(_t20, 0, (0.1e1 / 0.36e2)*_hc1[2]*_t4*_t86*_t94 + _t124*_t137*_t18*_t38*_t56 + _t125*_t88 + _t131*_t90 + (0.1e1 / 0.216e3)*_t137*_t35*_t67*_t9 - _t138*_t99 + _t23*((0.40e2 / 0.9e1)*_hc2[16]*_t139*_t42*ta + (0.14e2 / 0.9e1)*_t132*_t91 - _t140*_t81 - _t30*(-_hc2[16]*_t140 - _hc2[17]*_t142 - _hc2[26]*_t141) + (0.14e2 / 0.9e1)*_t44*_t77 - _t79*(-_hc2[25]*_t140 - _hc2[26]*_t142 - _hc2[31]*_t141)) - _t71*_t99);
  const double d3F_dna2_dla = 0;
  const double d3F_dna2_dta = 0.4e1*_t114 + _t41*my_piecewise3(_t20, 0, (0.2e1 / 0.27e2)*_hc2[1]*_t106*_t127 + _hc2[1]*_t109*_t57*_t72 + (0.1e1 / 0.108e3)*_t109*_t35*_t47*_t68 - _t113*_t138 - _t113*_t71 + _t129*_t143*_t144*_t53 + (0.4e1 / 0.9e1)*_t143*_t145 + _t23*((0.80e2 / 0.9e1)*_hc2[2]*_t147 + (0.56e2 / 0.9e1)*_t107*_t139 - _t148*_t80 - _t30*(-_hc2[17]*_t149 - _hc2[2]*_t148 - 0.10e2 / 0.3e1*_t110*_t150) + _t47*_t75 - _t79*(-_hc2[16]*_t148 - _hc2[17]*_t110*_t112 - _hc2[26]*_t149)));
  const double d3F_dna_dgaa2 = _t119 + _t41*my_piecewise3(_t20, 0, -_t106*_t128*_t151 + (0.1e1 / 0.24e2)*_t115*_t28*_t87 + (0.1e1 / 0.72e2)*_t116*_t28*_t89 - 0.1e1 / 0.12e2*_t145*_t151*_t22 + _t23*((0.1e1 / 0.3e1)*_hc2[15]*_t115*_t14*_t32 + (0.5e1 / 0.6e1)*_hc2[16]*_t115*_t93*ta - 0.5e1 / 0.6e1*_hc2[26]*_t118*_t147 - _hc2[31]*_t139*_t97 - 0.1e1 / 0.3e1*_t118*_t74*_t91));
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dta = _t122 + _t41*my_piecewise3(_t20, 0, _hc0[0]*_hc1[0]*_t21*(-_t135*_t146 - 0.5e1 / 0.3e1*_t153*_t19*_t42 - 0.3e1*_t95) - 0.1e1 / 0.6e1*_t109*_t152*_t22*_t49 - _t144*_t152*_t89);
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dta2 = _t123 + _t41*my_piecewise3(_t20, 0, _hc0[0]*_hc1[0]*_t21*(-0.20e2 / 0.3e1*_t111 - 0.8e1 / 0.3e1*_t15*_t153*_t18 - 0.20e2 / 0.3e1*_t150/pow(na, 0.6e1)) - _hc2[2]*_t104*_t154 - _hc2[2]*_t105*_t129*_t132*_t72);
  const double d3F_dgaa3 = _t41*my_piecewise3(_t20, 0, _hc2[31]*_t115*_t117*_t93 + _t13*_t155*_t43/pow(gaa, 0.5e1 / 0.2e1) - _t155*_t28*_t91/(gaa * gaa));
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dta = _t41*my_piecewise3(_t20, 0, (0.1e1 / 0.2e1)*_hc0[0]*_hc1[0]*_hc2[26]*_t109*_t118*_t14*_t21 - _t115*_t121*_t45);
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dta = 0;
  const double d3F_dgaa_dta2 = _t41*my_piecewise3(_t20, 0, _hc2[17]*_t120*_t154);
  const double d3F_dla3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dta3 = _t41*my_piecewise3(_t20, 0, 0.4e1*_hc2[3]*_t139*_t23);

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_wr2scan_params *params = (const mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t3 = (0.1e1 / 0.6e1)*_t2;
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t5 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), 0.1e1);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t6*p->cam_omega;
  const double _t8 = _t4*_t7;
  const double _t9 = _t3*_t8;
  const double _t10 = POW_1_3(0.6e1);
  const double _t11 = (0.1e1 / (M_CBRTPI));
  const double _t12 = _t10*_t11;
  const double _t13 = (0.1e1 / 0.2e1)*_t12;
  const double _t14 = (0.1e1 / (na * POW_1_3(na)));
  const double _t15 = M_CBRT2;
  const double _t16 = sqrt(gaa);
  const double _t17 = _t15*_t16;
  const double _t18 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = _t19*ta;
  const double _t21 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t22 = -p->cam_alpha - p->cam_beta + 1.0;
  const double _t29 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t30 = (0.5e1 / 0.3e1)*_t29;
  const double _t31 = _t20*_t30;
  const double _t33 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t34 = (0.4e1 / 0.3e1)*_t33;
  const double _t38 = (0.1e1 / 0.18e2)*_t2;
  const double _t42 = 0.2e1*na;
  const double _t43 = (0.1e1 / (_t16));
  const double _t44 = _t15*_t43;
  const double _t52 = (0.1e1 / 0.36e2)*_t29;
  const double _t53 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t57 = (0.1e1 / 0.18e2)*_t29;
  const double _t58 = (0.1e1 / (M_PI));
  const double _t65 = (0.2e1 / 0.27e2)*_t2;
  const double _t68 = ((p->cam_omega) * (p->cam_omega));
  const double _t69 = (0.1e1 / (_t5 * _t5));
  const double _t72 = M_CBRT3;
  const double _t73 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t74 = _t72*_t73;
  const double _t81 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t82 = (0.40e2 / 0.9e1)*_t81;
  const double _t84 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t85 = (0.28e2 / 0.9e1)*_t84;
  const double _t86 = _t17*_t34;
  const double _t93 = POW_1_3(0.12e2);
  const double _t101 = (0.2e1 / 0.3e1)*_t81;
  const double _t104 = (0.1e1 / (na * na * na * na));
  const double _t105 = (0.5e1 / 0.3e1)*_t104;
  const double _t106 = (0.2e1 / 0.3e1)*_t33;
  const double _t109 = (0.1e1 / (na * na * na));
  const double _t117 = (0.8e1 / 0.3e1)*_t104;
  const double _t118 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t119 = (0.10e2 / 0.3e1)*_t118;
  const double _t124 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t127 = (0.1e1 / (gaa));
  const double _t133 = (0.1e1 / 0.36e2)*_t58;
  const double _t134 = _t104*_t133;
  const double _t136 = (0.1e1 / 0.9e1)*_t81;
  const double _t137 = (0.1e1 / 0.648e3)*_t104;
  const double _t138 = (0.1e1 / (M_PI * M_PI));
  const double _t142 = (0.1e1 / 0.72e2)*_t104;
  const double _t146 = (0.2e1 / 0.9e1)*_t58;
  const double _t148 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t151 = POW_1_3(0.18e2);
  const double _t160 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t161 = (0.440e3 / 0.27e2)*_t160;
  const double _t162 = (0.280e3 / 0.27e2)*_t118;
  const double _t163 = _t20*_t82;
  const double _t164 = _t17*_t85;
  const double _t177 = _t10*_t73;
  const double _t182 = (0.14e2 / 0.9e1)*_t160;
  const double _t183 = pow(na, -0.5e1);
  const double _t184 = (0.40e2 / 0.9e1)*ta;
  const double _t185 = (0.14e2 / 0.9e1)*_t84;
  const double _t186 = _t106*_t44;
  const double _t187 = _t101*_t19;
  const double _t189 = _t105*_t43;
  const double _t192 = _t189*ta;
  const double _t196 = (0.1e1 / 0.18e2)*_t118;
  const double _t198 = (0.1e1 / 0.9e1)*_t58;
  const double _t201 = (0.56e2 / 0.9e1)*_t183;
  const double _t202 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t204 = _t19*_t30;
  const double _t205 = _t117*_t16;
  const double _t207 = _t119*_t15;
  const double _t220 = (0.2e1 / 0.3e1)*_t183;
  const double _t221 = (0.1e1 / 0.3e1)*_t81;
  const double _t222 = (0.5e1 / 0.6e1)*ta;
  const double _t229 = (0.4e1 / 0.3e1)*_t202;
  const double _t230 = 0.3e1*_t104;
  const double _t232 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t233 = (0.5e1 / 0.3e1)*_t232;
  const double _t236 = _t160*_t19;
  const double _t242 = pow(na, -0.6e1);
  const double _t244 = (0.20e2 / 0.3e1)*ta;
  const double _t245 = (0.20e2 / 0.3e1)*_t118;
  const double _t247 = _t19*_t232;
  const double _t248 = (0.8e1 / 0.3e1)*_t247;
  const double _t252 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t255 = (0.1e1 / (gaa * gaa));
  const double _t263 = (0.1e1 / 0.216e3)*_t202;
  const double _t264 = (0.1e1 / 0.81e2)*_t183;
  const double _t267 = (0.1e1 / 0.162e3)*_t104;
  const double _t271 = (0.1e1 / 0.3e1)*_t15;
  const double _t275 = _t161*_t20;
  const double _t276 = _t162*_t17;
  const double _t281 = _t202*_t58;
  const double _t282 = _t183*_t43;
  const double _t284 = _t19*_t198;
  const double _t290 = _t182*_t19;
  const double _t292 = (0.2e1 / 0.9e1)*_t202;
  const double _t294 = (0.1e1 / 0.36e2)*_t232;
  const double _t296 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t297 = _t19*_t82;
  const double _t298 = _t16*_t201;
  const double _t299 = _t15*_t202;
  const double _t300 = (0.80e2 / 0.9e1)*_t299;
  const double _t301 = _t207*ta;
  const double _t305 = _t220*_t43;
  const double _t307 = _t19*_t221;
  const double _t309 = _t222*_t299;
  const double _t310 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t311 = _t15*_t229;
  const double _t312 = _t230*_t43;
  const double _t313 = _t20*_t233*_t43;
  const double _t314 = pow(na, -0.7e1);
  const double _t315 = _t19*_t310;
  const double _t316 = _t242*_t244;
  const double _t317 = _t15*_t245;
  const double _t319 = _t104*_t252;
  double _hc0[5];
  attenuation_erf(p, _t1*_t9, _hc0);
  double _hc1[5];
  lda_x_spin_z0(p, _t1*_t13, _hc1);
  double _hc2[35];
  r2scan_f(p, _t14*_t17, 0, _t18*_t20, _hc2);
  const double _t23 = _hc0[0]*_t22;
  const double _t24 = _hc1[0]*_t23;
  const double _t25 = 0.2e1*my_piecewise3(_t21, 0, _hc2[0]*_t24);
  const double _t26 = _hc2[0]*_t23;
  const double _t27 = _hc1[1]*_t14;
  const double _t28 = _t12*_t27;
  const double _t32 = _hc2[15]*_t17;
  const double _t35 = -_hc2[1]*_t31 - _t32*_t34;
  const double _t36 = _hc1[0]*_t22;
  const double _t37 = _hc2[0]*_t36;
  const double _t39 = _hc0[1]*_t14;
  const double _t40 = _t39*_t8;
  const double _t41 = my_piecewise3(_t21, 0, _hc0[0]*_hc1[0]*_t22*_t35 - 0.1e1 / 0.6e1*_t26*_t28 - _t37*_t38*_t40);
  const double _t45 = _hc2[15]*_t44;
  const double _t46 = _t14*_t24;
  const double _t47 = 0.2e1*my_piecewise3(_t21, 0, (0.1e1 / 0.2e1)*_t45*_t46);
  const double _t48 = _hc2[1]*_t19;
  const double _t49 = 0.2e1*my_piecewise3(_t21, 0, _t18*_t24*_t48);
  const double _t50 = _hc1[1]*_t12;
  const double _t51 = _t26*_t50;
  const double _t54 = _hc1[2]*_t2;
  const double _t55 = _t53*_t54;
  const double _t56 = _t26*_t55;
  const double _t59 = _hc0[1]*_t7;
  const double _t60 = _hc2[0]*_t59;
  const double _t61 = _hc1[1]*_t22;
  const double _t62 = _t15*_t61;
  const double _t63 = _t60*_t62;
  const double _t64 = _t58*_t63;
  const double _t66 = _hc0[1]*_t8;
  const double _t67 = _t37*_t66;
  const double _t70 = _hc0[2]*_t68*_t69;
  const double _t71 = (0.1e1 / 0.108e3)*_t70;
  const double _t75 = _t37*_t74;
  const double _t76 = _t23*_t35;
  const double _t77 = (0.1e1 / 0.3e1)*_t28;
  const double _t78 = _t35*_t36;
  const double _t79 = _t2*_t78;
  const double _t80 = (0.1e1 / 0.9e1)*_t40;
  const double _t83 = _hc2[1]*_t20;
  const double _t87 = -_hc2[16]*_t86 - _hc2[2]*_t31;
  const double _t88 = -_hc2[16]*_t31 - _hc2[25]*_t86;
  const double _t89 = -_t31*_t87 + _t32*_t85 + _t82*_t83 - _t86*_t88;
  const double _t90 = my_piecewise3(_t21, 0, _t24*_t89 + _t29*_t71*_t75 + (0.2e1 / 0.9e1)*_t33*_t51 + _t33*_t65*_t67 + _t52*_t56 + _t57*_t64 - _t76*_t77 - _t79*_t80);
  const double _t91 = _hc2[15]*_t23;
  const double _t92 = _t43*_t91;
  const double _t94 = _hc1[1]*_t11;
  const double _t95 = _t93*_t94;
  const double _t96 = _t92*_t95;
  const double _t97 = _t2*_t36;
  const double _t98 = _t66*_t97;
  const double _t99 = _t45*_t98;
  const double _t100 = _hc2[25]*_t19;
  const double _t102 = _hc2[16]*_t43;
  const double _t103 = _t102*ta;
  const double _t107 = -_t100*_t101 - _t103*_t105 - _t106*_t45;
  const double _t108 = my_piecewise3(_t21, 0, _hc0[0]*_hc1[0]*_t107*_t22 - 0.1e1 / 0.12e2*_t29*_t96 - _t52*_t99);
  const double _t110 = _hc2[1]*_t23;
  const double _t111 = _t72*_t94;
  const double _t112 = _t110*_t111;
  const double _t113 = _hc2[1]*_t59;
  const double _t114 = _t36*_t53;
  const double _t115 = _t113*_t114;
  const double _t116 = _hc2[16]*_t16;
  const double _t120 = _hc2[2]*_t15;
  const double _t121 = _t120*ta;
  const double _t122 = -_t116*_t117 - _t119*_t121 - _t30*_t48;
  const double _t123 = my_piecewise3(_t21, 0, _hc0[0]*_hc1[0]*_t122*_t22 - 0.1e1 / 0.3e1*_t109*_t112 - _t109*_t115*_t38);
  const double _t125 = _hc2[15]*_t124;
  const double _t126 = _t125*_t15;
  const double _t128 = 0.2e1*my_piecewise3(_t21, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[0]*_hc2[25]*_t127*_t19*_t22*_t29 - 0.1e1 / 0.4e1*_t126*_t46);
  const double _t129 = _t109*_t24;
  const double _t130 = 0.2e1*my_piecewise3(_t21, 0, _t102*_t129);
  const double _t131 = 0.2e1*_t24;
  const double _t132 = 0.2e1*my_piecewise3(_t21, 0, _t120*_t131*_t84);
  const double _t135 = _hc1[3]*_t26;
  const double _t139 = _hc0[3]*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(_t5 * _t5 * _t5);
  const double _t140 = _t138*_t139;
  const double _t141 = _t140*_t37;
  const double _t143 = _hc1[2]*_t22;
  const double _t144 = _t143*_t73*_t93;
  const double _t145 = _t144*_t60;
  const double _t147 = _t2*_t67;
  const double _t149 = _hc2[0]*_t148;
  const double _t150 = _t149*_t70;
  const double _t152 = _t151*_t61;
  const double _t153 = _t150*_t152;
  const double _t154 = _t70*_t81;
  const double _t155 = _t104*_t4*_t62;
  const double _t156 = _t23*_t89;
  const double _t157 = _t13*_t27;
  const double _t158 = _t36*_t89;
  const double _t159 = _t39*_t9;
  const double _t165 = -_hc2[17]*_t86 - _hc2[3]*_t31;
  const double _t166 = -_hc2[17]*_t31 - _hc2[26]*_t86;
  const double _t167 = _hc2[16]*_t164 + _hc2[2]*_t163 - _t165*_t31 - _t166*_t86;
  const double _t168 = -_hc2[26]*_t31 - _hc2[31]*_t86;
  const double _t169 = _hc2[16]*_t163 + _hc2[25]*_t164 - _t166*_t31 - _t168*_t86;
  const double _t170 = (0.56e2 / 0.9e1)*_t15*_t16*_t84*_t88 - _t161*_t83 - _t162*_t32 - _t167*_t31 - _t169*_t86 + (0.80e2 / 0.9e1)*_t19*_t81*_t87*ta;
  const double _t171 = my_piecewise3(_t21, 0, _hc0[0]*_hc1[0]*_t170*_t22 + (0.2e1 / 0.3e1)*_hc0[0]*_hc1[1]*_t10*_t11*_t22*_t33*_t35 + (0.1e1 / 0.12e2)*_hc0[0]*_hc1[2]*_t2*_t22*_t29*_t35*_t53 + (0.2e1 / 0.9e1)*_hc0[1]*_hc1[0]*_t2*_t22*_t33*_t35*_t4*_t6*p->cam_omega + (0.1e1 / 0.6e1)*_hc0[1]*_hc1[1]*_t15*_t22*_t29*_t35*_t58*_t6*p->cam_omega + (0.1e1 / 0.36e2)*_hc0[2]*_hc1[0]*_t22*_t29*_t35*_t68*_t69*_t72*_t73 - _t134*_t135 - _t136*_t56 - _t137*_t141 - _t137*_t153 - _t142*_t145 - _t146*_t63*_t81 - 0.14e2 / 0.81e2*_t147*_t84 - 0.1e1 / 0.324e3*_t150*_t155 - 0.1e1 / 0.27e2*_t154*_t75 - _t156*_t157 - _t158*_t159 - 0.14e2 / 0.27e2*_t51*_t84);
  const double _t172 = _t4*_t54;
  const double _t173 = _t104*_t172;
  const double _t174 = _hc2[15]*_t43;
  const double _t175 = _t59*_t61;
  const double _t176 = _t175*_t19;
  const double _t178 = _t177*_t36*_t70;
  const double _t179 = _t104*_t178;
  const double _t180 = _t23*_t77;
  const double _t181 = _t80*_t97;
  const double _t188 = _hc2[17]*ta;
  const double _t190 = _t102*_t15;
  const double _t191 = -_hc2[26]*_t187 - _t106*_t190 - _t188*_t189;
  const double _t193 = -_hc2[25]*_t186 - _hc2[26]*_t192 - _hc2[31]*_t187;
  const double _t194 = _t100*_t182 + _t102*_t183*_t184 + _t185*_t45 - _t186*_t88 - _t191*_t31 - _t193*_t86;
  const double _t195 = my_piecewise3(_t21, 0, -_t107*_t180 - _t107*_t181 + _t134*_t174*_t176 + _t136*_t96 + (0.1e1 / 0.36e2)*_t173*_t92 + (0.1e1 / 0.216e3)*_t174*_t179 + _t194*_t24 + (0.1e1 / 0.27e2)*_t81*_t99);
  const double _t197 = _t110*_t151*_t54;
  const double _t199 = _t113*_t61;
  const double _t200 = _t36*_t74;
  const double _t203 = _t120*_t202;
  const double _t206 = _hc2[3]*ta;
  const double _t208 = -_hc2[17]*_t205 - _hc2[2]*_t204 - _t206*_t207;
  const double _t209 = -_hc2[16]*_t204 - _hc2[26]*_t205 - _t188*_t207;
  const double _t210 = _t116*_t201 + (0.80e2 / 0.9e1)*_t203*ta - _t204*_t87 - _t208*_t31 - _t209*_t86 + _t48*_t82;
  const double _t211 = my_piecewise3(_t21, 0, (0.4e1 / 0.9e1)*_t104*_t112 + _t104*_t115*_t65 + _t118*_t198*_t199 + _t118*_t200*_t48*_t71 - _t122*_t180 - _t122*_t181 + _t196*_t197 + _t210*_t24);
  const double _t212 = _t125*_t23;
  const double _t213 = _t29*_t95;
  const double _t214 = (0.1e1 / 0.12e2)*_t23;
  const double _t215 = _t111*_t214;
  const double _t216 = _hc2[25]*_t104*_t127;
  const double _t217 = (0.1e1 / 0.72e2)*_t59;
  const double _t218 = (0.1e1 / 0.72e2)*_t98;
  const double _t219 = _hc2[31]*_t43;
  const double _t223 = _hc2[26]*_t15;
  const double _t224 = _t127*_t202*_t223;
  const double _t225 = (0.1e1 / 0.3e1)*_hc2[15]*_t124*_t15*_t33 + (0.5e1 / 0.6e1)*_hc2[16]*_t104*_t124*ta - _t100*_t127*_t221 - _t219*_t220 - _t222*_t224;
  const double _t226 = my_piecewise3(_t21, 0, -_t114*_t2*_t216*_t217 + _t126*_t218*_t29 + (0.1e1 / 0.24e2)*_t212*_t213 - _t215*_t216 + _t225*_t24);
  const double _t227 = _t102*_t23;
  const double _t228 = _t118*_t50;
  const double _t231 = _hc2[17]*_t43;
  const double _t234 = -_t102*_t230 - _t20*_t231*_t233 - _t223*_t229;
  const double _t235 = my_piecewise3(_t21, 0, _hc0[0]*_hc1[0]*_t22*_t234 - _t102*_t196*_t98 - 0.1e1 / 0.6e1*_t227*_t228);
  const double _t237 = _hc2[2]*_t23;
  const double _t238 = _t111*_t237;
  const double _t239 = _t160*_t97;
  const double _t240 = _hc2[2]*_t59;
  const double _t241 = _t151*_t240;
  const double _t243 = _hc2[3]*_t242;
  const double _t246 = _hc2[17]*_t16;
  const double _t249 = -_t120*_t245 - _t243*_t244 - _t246*_t248;
  const double _t250 = my_piecewise3(_t21, 0, _hc0[0]*_hc1[0]*_t22*_t249 - 0.1e1 / 0.3e1*_t236*_t238 - 0.1e1 / 0.9e1*_t239*_t241);
  const double _t251 = _hc2[31]*_t24;
  const double _t253 = _hc2[15]*_t15;
  const double _t254 = _t252*_t253;
  const double _t256 = 0.2e1*my_piecewise3(_t21, 0, -0.3e1 / 0.8e1*_t100*_t24*_t255*_t29 + (0.1e1 / 0.4e1)*_t104*_t124*_t251 + (0.3e1 / 0.8e1)*_t254*_t46);
  const double _t257 = _hc2[16]*_t124;
  const double _t258 = 0.2e1*my_piecewise3(_t21, 0, (0.1e1 / 0.2e1)*_hc0[0]*_hc1[0]*_hc2[26]*_t118*_t127*_t15*_t22 - 0.1e1 / 0.2e1*_t129*_t257);
  const double _t259 = _t236*_t24;
  const double _t260 = 0.2e1*my_piecewise3(_t21, 0, _t231*_t259);
  const double _t261 = 0.4e1*_t24;
  const double _t262 = 0.2e1*my_piecewise3(_t21, 0, _hc2[3]*_t183*_t261);
  const double _t265 = _t202*_t66;
  const double _t266 = _t202*_t61;
  const double _t268 = _t35*_t59;
  const double _t269 = _t148*_t70;
  const double _t270 = _t269*_t35;
  const double _t272 = _t70*_t74;
  const double _t273 = (0.2e1 / 0.3e1)*_t23;
  const double _t274 = (0.2e1 / 0.9e1)*_t97;
  const double _t277 = -_hc2[18]*_t31 - _hc2[27]*_t86;
  const double _t278 = -_hc2[27]*_t31 - _hc2[32]*_t86;
  const double _t279 = _hc2[17]*_t163 + _hc2[26]*_t164 - _t277*_t31 - _t278*_t86;
  const double _t280 = _hc1[3]*_t23;
  const double _t283 = (0.1e1 / 0.9e1)*_t172;
  const double _t285 = _hc2[15]*_t282;
  const double _t286 = _t140*_t36;
  const double _t287 = (0.1e1 / 0.54e2)*_t178;
  const double _t288 = _t157*_t23;
  const double _t289 = _t159*_t36;
  const double _t291 = -_hc2[27]*_t192 - _hc2[32]*_t187 - _t106*_t223*_t43;
  const double _t293 = _t232*_t48;
  const double _t295 = _t232*_t71;
  const double _t302 = (0.8e1 / 0.3e1)*_hc2[27];
  const double _t303 = _t16*_t302;
  const double _t304 = -_hc2[17]*_t204 - _hc2[18]*_t301 - _t104*_t303;
  const double _t306 = _hc2[26]*_t127;
  const double _t308 = _hc2[27]*_t127;
  const double _t318 = _hc2[31]*_t124*_t202;
  const double _t320 = _t231*_t242;
  const double _t321 = _hc2[18]/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t322 = _hc2[3]*_t296;

  const double zk = _t25;
  const double dF_dna = _t25 + _t41*_t42;
  const double dF_dgaa = _t47*na;
  const double dF_dla = 0;
  const double dF_dta = _t49*na;
  const double d2F_dna2 = 0.4e1*_t41 + _t42*_t90;
  const double d2F_dna_dgaa = _t108*_t42 + _t47;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _t123*_t42 + _t49;
  const double d2F_dgaa2 = _t128*na;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t130*na;
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = _t132*na;
  const double d3F_dna3 = _t171*_t42 + 0.6e1*_t90;
  const double d3F_dna2_dgaa = 0.4e1*_t108 + _t195*_t42;
  const double d3F_dna2_dla = 0;
  const double d3F_dna2_dta = 0.4e1*_t123 + _t211*_t42;
  const double d3F_dna_dgaa2 = _t128 + _t226*_t42;
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dta = _t130 + _t235*_t42;
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dta2 = _t132 + _t250*_t42;
  const double d3F_dgaa3 = _t256*na;
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dta = _t258*na;
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dta = 0;
  const double d3F_dgaa_dta2 = _t260*na;
  const double d3F_dla3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dta3 = _t262*na;
  const double d4F_dna4 = 0.8e1*_t171 + _t42*my_piecewise3(_t21, 0, (0.1e1 / 0.11664e5)*_hc0[4]*_t202*_t37*_t4*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/((M_PI * M_PI * M_CBRTPI * M_CBRTPI)*(_t5 * _t5 * _t5 * _t5)) + _hc1[2]*_t156*_t29*_t3*_t53 - _hc1[3]*_t104*_t198*_t76 + (0.1e1 / 0.162e3)*_hc1[3]*_t149*_t22*_t265 + _hc1[4]*_t177*_t26*_t263 + (0.1e1 / 0.972e3)*_hc2[0]*_t10*_t139*_t266/(M_PI * M_PI * M_CBRTPI) + _hc2[0]*_t138*_t143*_t19*_t263*_t70 - 0.1e1 / 0.18e2*_t104*_t144*_t268 + (0.140e3 / 0.243e3)*_t118*_t147 + (0.140e3 / 0.81e2)*_t118*_t51 + _t135*_t146*_t183 - _t140*_t267*_t78 + _t141*_t264 + (0.1e1 / 0.9e1)*_t145*_t183 + (0.2e1 / 0.81e2)*_t150*_t183*_t4*_t62 - _t152*_t267*_t270 + _t153*_t264 - 0.4e1 / 0.27e2*_t154*_t74*_t78 - 0.1e1 / 0.81e2*_t155*_t270 + _t156*_t34*_t50 + (0.4e1 / 0.9e1)*_t158*_t2*_t33*_t66 + _t158*_t272*_t57 + (0.40e2 / 0.81e2)*_t160*_t56 + (0.80e2 / 0.81e2)*_t160*_t64 + (0.40e2 / 0.243e3)*_t160*_t70*_t75 - _t170*_t273*_t28 - _t170*_t274*_t40 + _t175*_t271*_t29*_t58*_t89 + _t24*(-0.280e3 / 0.9e1*_t118*_t17*_t88 - 0.440e3 / 0.9e1*_t160*_t20*_t87 + (0.40e2 / 0.3e1)*_t167*_t20*_t81 + (0.28e2 / 0.3e1)*_t169*_t17*_t84 + (0.3640e4 / 0.81e2)*_t202*_t32 + (0.6160e4 / 0.81e2)*_t232*_t83 - _t31*(-_hc2[16]*_t276 - _hc2[2]*_t275 + (0.56e2 / 0.9e1)*_t15*_t16*_t166*_t84 + (0.80e2 / 0.9e1)*_t165*_t19*_t81*ta - _t279*_t86 - _t31*(_hc2[17]*_t164 + _hc2[3]*_t163 - _t277*_t86 - _t31*(-_hc2[18]*_t86 - _hc2[4]*_t31))) - _t86*(-_hc2[16]*_t275 - _hc2[25]*_t276 + (0.56e2 / 0.9e1)*_t15*_t16*_t168*_t84 + (0.80e2 / 0.9e1)*_t166*_t19*_t81*ta - _t279*_t31 - _t86*(_hc2[26]*_t163 + _hc2[31]*_t164 - _t278*_t31 - _t86*(-_hc2[32]*_t31 - _hc2[34]*_t86)))) - 0.8e1 / 0.9e1*_t268*_t58*_t62*_t81 - 0.56e2 / 0.27e2*_t50*_t76*_t84 - 0.4e1 / 0.9e1*_t55*_t76*_t81 - 0.56e2 / 0.81e2*_t66*_t79*_t84);
  const double d4F_dna3_dgaa = 0.6e1*_t195 + _t42*my_piecewise3(_t21, 0, _hc0[0]*_hc1[0]*_t22*(-0.140e3 / 0.27e2*_t100*_t232 - 0.440e3 / 0.27e2*_t103*_t242 - 0.140e3 / 0.27e2*_t118*_t45 + (0.56e2 / 0.9e1)*_t15*_t16*_t193*_t84 + (0.28e2 / 0.9e1)*_t15*_t43*_t84*_t88 - _t169*_t186 + (0.80e2 / 0.9e1)*_t19*_t191*_t81*ta - _t31*(_hc2[26]*_t290 - _t166*_t186 + _t185*_t190 + (0.40e2 / 0.9e1)*_t188*_t282 - _t291*_t86 - _t31*(-_hc2[17]*_t186 - _hc2[18]*_t192 - _hc2[27]*_t187)) - _t86*(_hc2[25]*_t185*_t44 + _hc2[26]*_t184*_t282 + _hc2[31]*_t290 - _t168*_t186 - _t291*_t31 - _t86*(-_hc2[32]*_t192 - _hc2[34]*_t187 - _t106*_t15*_t219))) + (0.2e1 / 0.3e1)*_hc0[0]*_hc1[1]*_t10*_t107*_t11*_t22*_t33 + (0.1e1 / 0.12e2)*_hc0[0]*_hc1[2]*_t107*_t2*_t22*_t29*_t53 + (0.2e1 / 0.9e1)*_hc0[1]*_hc1[0]*_t107*_t2*_t22*_t33*_t4*_t6*p->cam_omega + (0.1e1 / 0.6e1)*_hc0[1]*_hc1[1]*_t107*_t15*_t22*_t29*_t58*_t6*p->cam_omega + (0.1e1 / 0.36e2)*_hc0[2]*_hc1[0]*_t107*_t22*_t29*_t68*_t69*_t72*_t73 - _t143*_t174*_t202*_t217*_t74 - 0.7e1 / 0.27e2*_t160*_t96 - 0.1e1 / 0.432e3*_t174*_t266*_t269*_t53 - _t175*_t284*_t285 - _t194*_t288 - _t194*_t289 - 0.1e1 / 0.1296e4*_t202*_t286*_t45 - 0.7e1 / 0.81e2*_t239*_t45*_t66 - 0.1e1 / 0.72e2*_t280*_t281*_t45 - _t282*_t283*_t91 - _t285*_t287);
  const double d4F_dna3_dla = 0;
  const double d4F_dna3_dta = 0.6e1*_t211 + _t42*my_piecewise3(_t21, 0, _hc0[0]*_hc1[0]*_t22*(-0.560e3 / 0.27e2*_t116*_t242 - 0.880e3 / 0.27e2*_t121*_t296 + (0.56e2 / 0.9e1)*_t15*_t16*_t209*_t84 - _t161*_t48 - _t167*_t204 + (0.80e2 / 0.9e1)*_t19*_t208*_t81*ta + (0.80e2 / 0.9e1)*_t19*_t81*_t87 - _t31*(_hc2[17]*_t298 + _hc2[2]*_t297 - _t165*_t204 + _t206*_t300 - _t304*_t86 - _t31*(-_hc2[18]*_t205 - _hc2[3]*_t204 - _hc2[4]*_t301)) - _t86*(_hc2[16]*_t297 + _hc2[26]*_t298 - _t166*_t204 + _t188*_t300 - _t304*_t31 - _t86*(-_hc2[26]*_t204 - _hc2[27]*_t301 - _hc2[32]*_t205))) + (0.2e1 / 0.3e1)*_hc0[0]*_hc1[1]*_t10*_t11*_t122*_t22*_t33 + (0.1e1 / 0.12e2)*_hc0[0]*_hc1[2]*_t122*_t2*_t22*_t29*_t53 + (0.2e1 / 0.9e1)*_hc0[1]*_hc1[0]*_t122*_t2*_t22*_t33*_t4*_t6*p->cam_omega + (0.1e1 / 0.6e1)*_hc0[1]*_hc1[1]*_t122*_t15*_t22*_t29*_t58*_t6*p->cam_omega + (0.1e1 / 0.36e2)*_hc0[2]*_hc1[0]*_t122*_t22*_t29*_t68*_t69*_t72*_t73 - _hc2[1]*_t148*_t295*_t4*_t61 - 0.28e2 / 0.27e2*_t112*_t183 - _t113*_t143*_t177*_t294 - 0.14e2 / 0.81e2*_t115*_t183*_t2 - _t133*_t280*_t293 - _t197*_t292 - 0.4e1 / 0.9e1*_t199*_t281 - 0.1e1 / 0.27e2*_t202*_t272*_t36*_t48 - _t210*_t288 - _t210*_t289 - 0.1e1 / 0.648e3*_t286*_t293);
  const double d4F_dna2_dgaa2 = 0.4e1*_t226 + _t42*my_piecewise3(_t21, 0, _hc0[0]*_hc1[0]*_t22*((0.7e1 / 0.9e1)*_hc2[25]*_t127*_t160*_t19 + (0.20e2 / 0.9e1)*_hc2[26]*_t127*_t15*_t296*ta + (0.14e2 / 0.9e1)*_hc2[31]*_t242*_t43 + (0.1e1 / 0.3e1)*_t124*_t15*_t33*_t88 - 0.7e1 / 0.9e1*_t126*_t84 - 0.20e2 / 0.9e1*_t183*_t257*ta - _t193*_t34*_t44 - _t31*((0.1e1 / 0.3e1)*_hc2[16]*_t124*_t15*_t33 + (0.5e1 / 0.6e1)*_hc2[17]*_t104*_t124*ta - _hc2[32]*_t305 - _t306*_t307 - _t308*_t309) - _t86*((0.1e1 / 0.3e1)*_hc2[25]*_t124*_t15*_t33 + (0.5e1 / 0.6e1)*_hc2[26]*_t104*_t124*ta - _hc2[31]*_t127*_t307 - _hc2[32]*_t127*_t309 - _hc2[34]*_t305)) + (0.1e1 / 0.9e1)*_hc0[0]*_hc1[1]*_hc2[25]*_t11*_t127*_t183*_t22*_t72 + (0.1e1 / 0.72e2)*_hc0[0]*_hc1[2]*_hc2[25]*_t127*_t15*_t2*_t202*_t22*_t4 + (0.1e1 / 0.54e2)*_hc0[1]*_hc1[0]*_hc2[25]*_t127*_t183*_t2*_t22*_t53*_t6*p->cam_omega + (0.1e1 / 0.36e2)*_hc0[1]*_hc1[1]*_hc2[25]*_t127*_t202*_t22*_t58*_t6*p->cam_omega + (0.1e1 / 0.432e3)*_hc0[2]*_hc1[0]*_hc2[25]*_t127*_t202*_t22*_t68*_t69*_t73*_t93 - _t125*_t142*_t176*_t58 - 0.1e1 / 0.432e3*_t125*_t179 - 0.1e1 / 0.54e2*_t126*_t81*_t98 - 0.1e1 / 0.72e2*_t173*_t212 - _t180*_t225 - _t181*_t225 - 0.1e1 / 0.18e2*_t212*_t81*_t95);
  const double d4F_dna2_dgaa_dla = 0;
  const double d4F_dna2_dgaa_dta = 0.4e1*_t235 + _t42*my_piecewise3(_t21, 0, _t102*_t200*_t295 + _t102*_t265*_t36*_t65 + (0.1e1 / 0.18e2)*_t175*_t190*_t232*_t58 - _t180*_t234 - _t181*_t234 + _t227*_t292*_t50 + _t227*_t294*_t55 + _t24*((0.68e2 / 0.9e1)*_hc2[16]*_t183*_t43 + (0.40e2 / 0.9e1)*_hc2[17]*_t19*_t310*_t43*ta + (0.28e2 / 0.9e1)*_hc2[26]*_t15*_t296 - _t186*_t209 - _t191*_t204 - _t31*(-_hc2[17]*_t312 - _hc2[18]*_t313 - _hc2[27]*_t311) - _t86*(-_hc2[26]*_t312 - _hc2[27]*_t313 - _hc2[32]*_t311)));
  const double d4F_dna2_dla2 = 0;
  const double d4F_dna2_dla_dta = 0;
  const double d4F_dna2_dta2 = 0.4e1*_t250 + _t42*my_piecewise3(_t21, 0, _hc2[2]*_t242*_t287 - _t180*_t249 - _t181*_t249 + (0.4e1 / 0.27e2)*_t232*_t241*_t97 + _t237*_t242*_t283 + (0.4e1 / 0.9e1)*_t238*_t247 + _t24*(-0.10e2 / 0.3e1*_t19*_t208*_t29 + (0.160e3 / 0.9e1)*_t203 + (0.160e3 / 0.9e1)*_t206*_t314 + (0.56e2 / 0.9e1)*_t246*_t315 - _t31*(-_hc2[18]*_t16*_t248 - _hc2[3]*_t317 - _hc2[4]*_t316) - _t86*(-_hc2[17]*_t317 - _hc2[18]*_t316 - _t247*_t303)) + _t240*_t242*_t284*_t61);
  const double d4F_dna_dgaa3 = _t256 + _t42*my_piecewise3(_t21, 0, _hc0[0]*_hc1[0]*_t22*(-0.5e1 / 0.4e1*_hc2[16]*_t319*ta + (0.1e1 / 0.2e1)*_hc2[25]*_t19*_t255*_t81 + (0.5e1 / 0.4e1)*_hc2[26]*_t15*_t202*_t255*ta - 0.5e1 / 0.12e2*_hc2[32]*_t124*_t20*_t310 - _hc2[34]*_t127*_t271*_t296 - 0.1e1 / 0.2e1*_t254*_t33) + (0.1e1 / 0.8e1)*_hc0[0]*_hc1[1]*_hc2[25]*_t104*_t11*_t22*_t255*_t72 + (0.1e1 / 0.48e2)*_hc0[1]*_hc1[0]*_hc2[25]*_t104*_t2*_t22*_t255*_t53*_t6*p->cam_omega - 0.1e1 / 0.16e2*_t213*_t252*_t91 - _t218*_t318 - 0.1e1 / 0.24e2*_t23*_t318*_t50 - 0.1e1 / 0.48e2*_t254*_t29*_t98);
  const double d4F_dna_dgaa2_dla = 0;
  const double d4F_dna_dgaa2_dta = _t258 + _t42*my_piecewise3(_t21, 0, (0.1e1 / 0.36e2)*_t118*_t257*_t98 - _t151*_t294*_t306*_t59*_t97 + _t214*_t228*_t257 - _t215*_t247*_t306 + _t24*((0.3e1 / 0.2e1)*_hc2[16]*_t104*_t124 + (0.5e1 / 0.6e1)*_hc2[17]*_t124*_t19*_t232*ta - 0.2e1 / 0.3e1*_hc2[32]*_t315*_t43 - 0.3e1 / 0.2e1*_t224 - 0.5e1 / 0.3e1*_t308*_t314*ta));
  const double d4F_dna_dgaa_dla2 = 0;
  const double d4F_dna_dgaa_dla_dta = 0;
  const double d4F_dna_dgaa_dta2 = _t260 + _t42*my_piecewise3(_t21, 0, _hc0[0]*_hc1[0]*_t22*(-0.14e2 / 0.3e1*_t231*_t247 - _t302*_t314 - 0.10e2 / 0.3e1*_t321*_t44*ta) - 0.1e1 / 0.3e1*_t111*_t23*_t320 - _t114*_t320*_t38*_t59);
  const double d4F_dna_dla3 = 0;
  const double d4F_dna_dla2_dta = 0;
  const double d4F_dna_dla_dta2 = 0;
  const double d4F_dna_dta3 = _t262 + _t42*my_piecewise3(_t21, 0, _hc0[0]*_hc1[0]*_t22*(-0.20e2 / 0.3e1*_hc2[4]*_t20/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.16e2 / 0.3e1*_t17*_t321 - 0.20e2*_t243) - _t273*_t322*_t50 - _t274*_t322*_t66);
  const double d4F_dgaa4 = _t42*my_piecewise3(_t21, 0, (0.15e2 / 0.16e2)*_hc0[0]*_hc1[0]*_hc2[25]*_t19*_t22*_t29/(gaa * gaa * gaa) + (0.1e1 / 0.8e1)*_hc0[0]*_hc1[0]*_hc2[34]*_t15*_t202*_t22*_t255 - 0.3e1 / 0.4e1*_t251*_t319 - 0.15e2 / 0.16e2*_t253*_t46/pow(gaa, 0.7e1 / 0.2e1));
  const double d4F_dgaa3_dla = 0;
  const double d4F_dgaa3_dta = _t42*my_piecewise3(_t21, 0, (0.3e1 / 0.4e1)*_hc2[16]*_t129*_t252 + (0.1e1 / 0.4e1)*_hc2[32]*_t124*_t24*_t247 - 0.3e1 / 0.4e1*_t118*_t223*_t24*_t255);
  const double d4F_dgaa2_dla2 = 0;
  const double d4F_dgaa2_dla_dta = 0;
  const double d4F_dgaa2_dta2 = _t42*my_piecewise3(_t21, 0, _hc0[0]*_hc1[0]*_hc2[27]*_t127*_t22*_t242 - 0.1e1 / 0.2e1*_hc2[17]*_t124*_t259);
  const double d4F_dgaa_dla3 = 0;
  const double d4F_dgaa_dla2_dta = 0;
  const double d4F_dgaa_dla_dta2 = 0;
  const double d4F_dgaa_dta3 = _t42*my_piecewise3(_t21, 0, _hc2[18]*_t131*_t296*_t44);
  const double d4F_dla4 = 0;
  const double d4F_dla3_dta = 0;
  const double d4F_dla2_dta2 = 0;
  const double d4F_dla_dta3 = 0;
  const double d4F_dta4 = _t42*my_piecewise3(_t21, 0, _hc2[4]*_t261*_t315);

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 0] += d4F_dna2_dla_dta;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 0] += d4F_dna_dgaa_dla_dta;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 0] += d4F_dna_dla2_dta;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 0] += d4F_dna_dla_dta2;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 0] += d4F_dgaa2_dla_dta;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 0] += d4F_dgaa_dla2_dta;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 0] += d4F_dgaa_dla_dta2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 0] += d4F_dla3_dta;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 0] += d4F_dla2_dta2;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 0] += d4F_dla_dta3;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_wr2scan_params *params = (const mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*na - _t2*nb;
  const double _t4 = -nb;
  const double _t5 = _t2*(_t4 + na);
  const double _t6 = 0.1e1 - p->zeta_threshold;
  const double _t7 = POW_1_3(p->zeta_threshold);
  const double _t8 = (0.1e1 / (POW_1_3(_t1)));
  const double _t9 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t8*p->cam_omega/(M_CBRTPI * M_CBRTPI);
  const double _t10 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t8/M_CBRTPI;
  const double _t11 = -p->cam_alpha - p->cam_beta + 1.0;
  double _hc0[5];
  z_thr(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, _t5, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t9/my_piecewise3(_hc0[0] + _t6 <= 0, _t7, POW_1_3(_hc1[0] + 0.1e1)), _hc2);
  double _hc3[15];
  lda_x_spin(p, _t10, _hc1[0], _hc3);
  double _hc4[35];
  r2scan_f(p, sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc4);
  double _hc5[5];
  z_thr(p, -_t3, _hc5);
  double _hc6[5];
  z_thr(p, -_t5, _hc6);
  double _hc7[5];
  attenuation_erf(p, _t9/my_piecewise3(_hc5[0] + _t6 <= 0, _t7, POW_1_3(_hc6[0] + 0.1e1)), _hc7);
  double _hc8[15];
  lda_x_spin(p, _t10, _hc6[0], _hc8);
  double _hc9[35];
  r2scan_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc9);

  const double zk = my_piecewise3(-_t4 - p->dens_threshold <= 0, 0, _hc7[0]*_hc8[0]*_hc9[0]*_t11) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc2[0]*_hc3[0]*_hc4[0]*_t11);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_wr2scan_params *params = (const mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*na - _t2*nb;
  const double _t4 = -nb;
  const double _t5 = _t4 + na;
  const double _t6 = _t2*_t5;
  const double _t7 = 0.1e1 - p->zeta_threshold;
  const double _t9 = POW_1_3(p->zeta_threshold);
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/(M_CBRTPI * M_CBRTPI);
  const double _t14 = (0.1e1 / (POW_1_3(_t1)));
  const double _t15 = (0.1e1 / 0.6e1)*_t14;
  const double _t16 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t17 = (0.1e1 / 0.2e1)*_t14*_t16;
  const double _t18 = sqrt(gaa);
  const double _t19 = (0.1e1 / (na * POW_1_3(na)));
  const double _t20 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = sqrt(gbb);
  const double _t26 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t27 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t28 = -p->dens_threshold + na <= 0;
  const double _t29 = -p->cam_alpha - p->cam_beta + 1.0;
  const double _t31 = -_t4 - p->dens_threshold <= 0;
  const double _t34 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t35 = (0.1e1 / 0.6e1)*_t16*_t34;
  const double _t37 = _t5/(_t1 * _t1);
  const double _t38 = -_t2 + _t37;
  const double _t40 = (0.1e1 / 0.18e2)*_t34;
  const double _t43 = _t12*_t15;
  const double _t48 = -_t38;
  const double _t56 = _t2 + _t37;
  const double _t57 = -_t56;
  double _hc0[5];
  z_thr(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, _t6, _hc1);
  const double _t8 = _hc0[0] + _t7 <= 0;
  const double _t10 = _hc1[0] + 0.1e1;
  const double _t11 = my_piecewise3(_t8, _t9, POW_1_3(_t10));
  const double _t13 = _t12/_t11;
  const double _t52 = _t13*_t40;
  const double _t53 = (0.1e1 / 0.3e1)*_hc1[1]/(POW_1_3(_t10) * POW_1_3(_t10));
  const double _t54 = _t43/(_t11 * _t11);
  double _hc2[5];
  attenuation_erf(p, _t13*_t15, _hc2);
  double _hc3[15];
  lda_x_spin(p, _t17, _hc1[0], _hc3);
  double _hc4[35];
  r2scan_f(p, _t18*_t19, 0, _t20*ta, _hc4);
  double _hc5[5];
  z_thr(p, -_t3, _hc5);
  double _hc6[5];
  z_thr(p, -_t6, _hc6);
  const double _t21 = _hc5[0] + _t7 <= 0;
  const double _t22 = _hc6[0] + 0.1e1;
  const double _t23 = my_piecewise3(_t21, _t9, POW_1_3(_t22));
  const double _t24 = _t12/_t23;
  const double _t30 = _hc2[0]*_hc3[0]*_t29;
  const double _t41 = _t24*_t40;
  const double _t42 = (0.1e1 / 0.3e1)*_hc6[1]/(POW_1_3(_t22) * POW_1_3(_t22));
  const double _t44 = _t43/(_t23 * _t23);
  const double _t47 = -_hc3[5]*_t35;
  const double _t49 = _hc1[1]*_hc3[1];
  const double _t50 = _hc4[0]*_t29;
  const double _t51 = _hc2[0]*_t50;
  const double _t55 = _hc2[1]*_hc3[0]*_t50;
  double _hc7[5];
  attenuation_erf(p, _t15*_t24, _hc7);
  double _hc8[15];
  lda_x_spin(p, _t17, _hc6[0], _hc8);
  double _hc9[35];
  r2scan_f(p, _t25*_t26, 0, _t27*tb, _hc9);
  const double _t32 = _hc7[0]*_hc9[0]*_t29;
  const double _t33 = my_piecewise3(_t28, 0, _hc4[0]*_t30) + my_piecewise3(_t31, 0, _hc8[0]*_t32);
  const double _t36 = -_hc8[5]*_t35;
  const double _t39 = _hc6[1]*_hc8[1];
  const double _t45 = _hc8[0]*_t29;
  const double _t46 = _hc7[1]*_hc9[0]*_t45;
  const double _t58 = _hc7[0]*_t45;

  const double zk = _t33;
  const double dF_dna = _t1*(my_piecewise3(_t28, 0, _t30*(-0.5e1 / 0.3e1*_hc4[1]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) - 0.4e1 / 0.3e1*_hc4[15]*_t18/(na * na * POW_1_3(na))) + _t51*(_t47 + _t48*_t49) + _t55*(-_t52 - _t54*my_piecewise3(_t8, 0, _t48*_t53))) + my_piecewise3(_t31, 0, _t32*(_t36 + _t38*_t39) + _t46*(-_t41 - _t44*my_piecewise3(_t21, 0, _t38*_t42)))) + _t33;
  const double dF_dnb = _t1*(my_piecewise3(_t28, 0, _t51*(_t47 + _t49*_t57) + _t55*(-_t52 - _t54*my_piecewise3(_t8, 0, _t53*_t57))) + my_piecewise3(_t31, 0, _t32*(_t36 + _t39*_t56) + _t46*(-_t41 - _t44*my_piecewise3(_t21, 0, _t42*_t56)) + _t58*(-0.5e1 / 0.3e1*_hc9[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.4e1 / 0.3e1*_hc9[15]*_t25/(nb * nb * POW_1_3(nb))))) + _t33;
  const double dF_dgaa = _t1*my_piecewise3(_t28, 0, (0.1e1 / 0.2e1)*_hc4[15]*_t19*_t30/_t18);
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*my_piecewise3(_t31, 0, (0.1e1 / 0.2e1)*_hc9[15]*_t26*_t58/_t25);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*my_piecewise3(_t28, 0, _hc4[1]*_t20*_t30);
  const double dF_dtb = _t1*my_piecewise3(_t31, 0, _hc9[1]*_t27*_t58);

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
  assert(p->params != NULL);
  const mgga_x_wr2scan_params *params = (const mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*na - _t2*nb;
  const double _t4 = -nb;
  const double _t5 = _t4 + na;
  const double _t6 = _t2*_t5;
  const double _t7 = 0.1e1 - p->zeta_threshold;
  const double _t9 = POW_1_3(p->zeta_threshold);
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/(M_CBRTPI * M_CBRTPI);
  const double _t14 = (0.1e1 / (POW_1_3(_t1)));
  const double _t15 = (0.1e1 / 0.6e1)*_t14;
  const double _t16 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t17 = (0.1e1 / 0.2e1)*_t14*_t16;
  const double _t18 = sqrt(gaa);
  const double _t19 = (0.1e1 / (na * POW_1_3(na)));
  const double _t20 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = sqrt(gbb);
  const double _t26 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t27 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t28 = -p->dens_threshold + na <= 0;
  const double _t29 = -p->cam_alpha - p->cam_beta + 1.0;
  const double _t32 = -_t4 - p->dens_threshold <= 0;
  const double _t36 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t37 = (0.1e1 / 0.6e1)*_t36;
  const double _t38 = _t16*_t37;
  const double _t40 = (0.1e1 / (_t1 * _t1));
  const double _t41 = _t40*_t5;
  const double _t42 = -_t2 + _t41;
  const double _t45 = (0.1e1 / 0.18e2)*_t36;
  const double _t52 = _t12*_t15;
  const double _t58 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t59 = (0.5e1 / 0.3e1)*_t58;
  const double _t62 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t63 = (0.4e1 / 0.3e1)*_t62;
  const double _t67 = -_t42;
  const double _t83 = _t2 + _t41;
  const double _t84 = -_t83;
  const double _t90 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t91 = (0.5e1 / 0.3e1)*_t90;
  const double _t94 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t95 = (0.4e1 / 0.3e1)*_t94;
  const double _t105 = (0.1e1 / (_t18));
  const double _t111 = (0.1e1 / (_t25));
  const double _t123 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t124 = (0.2e1 / 0.9e1)*_t123;
  const double _t126 = 0.2e1*_t40;
  const double _t127 = _t5/(_t1 * _t1 * _t1);
  const double _t128 = 0.2e1*_t127;
  const double _t129 = -_t126 + _t128;
  const double _t130 = -_t129;
  const double _t131 = (_t42 * _t42);
  const double _t135 = (0.2e1 / 0.27e2)*_t123;
  const double _t137 = (0.1e1 / 0.9e1)*_t36;
  const double _t140 = (0.1e1 / 0.3e1)*_t12*_t14;
  const double _t147 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t148 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t149 = _t59*ta;
  const double _t150 = _t18*_t63;
  const double _t157 = (_t67 * _t67);
  const double _t172 = _t42*_t83;
  const double _t175 = (0.2e1 / 0.3e1)*_t127;
  const double _t179 = _t67*_t84;
  const double _t182 = _t126 + _t128;
  const double _t183 = (_t84 * _t84);
  const double _t185 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t186 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t187 = _t91*tb;
  const double _t188 = _t25*_t95;
  const double _t189 = -_t182;
  const double _t190 = (_t83 * _t83);
  double _hc0[5];
  z_thr(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, _t6, _hc1);
  const double _t8 = _hc0[0] + _t7 <= 0;
  const double _t10 = _hc1[0] + 0.1e1;
  const double _t11 = my_piecewise3(_t8, _t9, POW_1_3(_t10));
  const double _t13 = _t12/_t11;
  const double _t71 = _t13*_t45;
  const double _t72 = _hc1[1]*_t67;
  const double _t73 = (0.1e1 / (POW_1_3(_t10) * POW_1_3(_t10)));
  const double _t74 = (0.1e1 / 0.3e1)*_t73;
  const double _t75 = my_piecewise3(_t8, 0, _t72*_t74);
  const double _t76 = (0.1e1 / (_t11 * _t11));
  const double _t77 = _t52*_t76;
  const double _t78 = -_t71 - _t75*_t77;
  const double _t86 = _hc1[1]*_t84;
  const double _t87 = my_piecewise3(_t8, 0, _t74*_t86);
  const double _t88 = -_t71 - _t77*_t87;
  const double _t161 = _t13*_t135;
  const double _t162 = _t12*_t76;
  const double _t163 = _t162*_t75;
  const double _t164 = _t140/(_t11 * _t11 * _t11);
  const double _t165 = _hc1[1]*_t74;
  const double _t166 = _hc1[2]*_t74;
  const double _t167 = (0.2e1 / 0.9e1)*((_hc1[1]) * (_hc1[1]))/(_t10 * POW_1_3(_t10) * POW_1_3(_t10));
  const double _t181 = _t162*_t87;
  double _hc2[5];
  attenuation_erf(p, _t13*_t15, _hc2);
  double _hc3[15];
  lda_x_spin(p, _t17, _hc1[0], _hc3);
  double _hc4[35];
  r2scan_f(p, _t18*_t19, 0, _t20*ta, _hc4);
  double _hc5[5];
  z_thr(p, -_t3, _hc5);
  double _hc6[5];
  z_thr(p, -_t6, _hc6);
  const double _t21 = _hc5[0] + _t7 <= 0;
  const double _t22 = _hc6[0] + 0.1e1;
  const double _t23 = my_piecewise3(_t21, _t9, POW_1_3(_t22));
  const double _t24 = _t12/_t23;
  const double _t30 = _hc2[0]*_t29;
  const double _t31 = _hc3[0]*_t30;
  const double _t46 = _t24*_t45;
  const double _t47 = _hc6[1]*_t42;
  const double _t48 = (0.1e1 / (POW_1_3(_t22) * POW_1_3(_t22)));
  const double _t49 = (0.1e1 / 0.3e1)*_t48;
  const double _t50 = my_piecewise3(_t21, 0, _t47*_t49);
  const double _t51 = (0.1e1 / (_t23 * _t23));
  const double _t53 = _t51*_t52;
  const double _t54 = -_t46 - _t50*_t53;
  const double _t60 = _hc4[1]*_t59;
  const double _t61 = _hc4[15]*_t18;
  const double _t64 = -_t60*ta - _t61*_t63;
  const double _t65 = _hc3[5]*_t16;
  const double _t66 = -_t37*_t65;
  const double _t68 = _hc1[1]*_hc3[1];
  const double _t69 = _t66 + _t67*_t68;
  const double _t70 = _hc4[0]*_t30;
  const double _t79 = _hc3[0]*_hc4[0]*_t29;
  const double _t80 = _hc2[1]*_t79;
  const double _t81 = my_piecewise3(_t28, 0, _t31*_t64 + _t69*_t70 + _t78*_t80);
  const double _t85 = _t66 + _t68*_t84;
  const double _t89 = my_piecewise3(_t28, 0, _t70*_t85 + _t80*_t88);
  const double _t99 = _hc6[1]*_t83;
  const double _t100 = my_piecewise3(_t21, 0, _t49*_t99);
  const double _t101 = -_t100*_t53 - _t46;
  const double _t104 = _t19*_t31;
  const double _t106 = _hc4[15]*_t105;
  const double _t107 = (0.1e1 / 0.2e1)*_t106;
  const double _t108 = my_piecewise3(_t28, 0, _t104*_t107);
  const double _t115 = _hc4[1]*_t20;
  const double _t116 = my_piecewise3(_t28, 0, _t115*_t31);
  const double _t136 = _t135*_t24;
  const double _t138 = _t12*_t51;
  const double _t139 = _t138*_t50;
  const double _t141 = _t140/(_t23 * _t23 * _t23);
  const double _t142 = _hc6[1]*_t49;
  const double _t143 = _hc6[2]*_t49;
  const double _t144 = (0.2e1 / 0.9e1)*((_hc6[1]) * (_hc6[1]))/(_t22 * POW_1_3(_t22) * POW_1_3(_t22));
  const double _t145 = _t30*_t64;
  const double _t146 = 0.2e1*_t69;
  const double _t151 = _hc2[2]*_t79;
  const double _t152 = _hc3[0]*_t64;
  const double _t153 = _hc2[1]*_t29;
  const double _t154 = _t153*_t78;
  const double _t155 = _hc4[0]*_t154;
  const double _t156 = _t124*_t65;
  const double _t158 = _hc1[2]*_hc3[1];
  const double _t159 = -_hc3[9]*_t38;
  const double _t160 = -_hc3[6]*_t38;
  const double _t174 = _t100*_t138;
  const double _t176 = _t153*_t88;
  const double _t177 = _hc4[0]*_t176;
  const double _t178 = _hc3[2]*_t86 + _t160;
  const double _t180 = _t156 - _t38*(_hc3[6]*_t86 + _t159);
  const double _t191 = _hc4[16]/(na * na * na * na);
  const double _t192 = _t107*_t19;
  const double _t193 = _t192*_t30;
  const double _t194 = _hc3[0]*_t192;
  const double _t199 = _t115*_t30;
  const double _t200 = _hc3[0]*_t115;
  double _hc7[5];
  attenuation_erf(p, _t15*_t24, _hc7);
  double _hc8[15];
  lda_x_spin(p, _t17, _hc6[0], _hc8);
  double _hc9[35];
  r2scan_f(p, _t25*_t26, 0, _t27*tb, _hc9);
  const double _t33 = _hc7[0]*_t29;
  const double _t34 = _hc9[0]*_t33;
  const double _t35 = my_piecewise3(_t28, 0, _hc4[0]*_t31) + my_piecewise3(_t32, 0, _hc8[0]*_t34);
  const double _t39 = -_hc8[5]*_t38;
  const double _t43 = _hc6[1]*_hc8[1];
  const double _t44 = _t39 + _t42*_t43;
  const double _t55 = _hc8[0]*_hc9[0]*_t29;
  const double _t56 = _hc7[1]*_t55;
  const double _t57 = my_piecewise3(_t32, 0, _t34*_t44 + _t54*_t56);
  const double _t82 = _t57 + _t81;
  const double _t92 = _hc9[1]*_t91;
  const double _t93 = _hc9[15]*_t25;
  const double _t96 = -_t92*tb - _t93*_t95;
  const double _t97 = _t33*_t96;
  const double _t98 = _t39 + _t43*_t83;
  const double _t102 = my_piecewise3(_t32, 0, _hc8[0]*_t97 + _t101*_t56 + _t34*_t98);
  const double _t103 = _t102 + _t89;
  const double _t109 = _hc8[0]*_t33;
  const double _t110 = _t109*_t26;
  const double _t112 = _hc9[15]*_t111;
  const double _t113 = (0.1e1 / 0.2e1)*_t112;
  const double _t114 = my_piecewise3(_t32, 0, _t110*_t113);
  const double _t117 = _hc9[1]*_t27;
  const double _t118 = my_piecewise3(_t32, 0, _t109*_t117);
  const double _t119 = _hc7[2]*_t55;
  const double _t120 = _hc7[1]*_t29;
  const double _t121 = _t120*_t54;
  const double _t122 = _hc9[0]*_t121;
  const double _t125 = _hc8[5]*_t124*_t16;
  const double _t132 = _hc6[2]*_hc8[1];
  const double _t133 = -_hc8[9]*_t38;
  const double _t134 = -_hc8[6]*_t38;
  const double _t168 = _hc8[0]*_t96;
  const double _t169 = _t101*_t120;
  const double _t170 = _hc9[0]*_t169;
  const double _t171 = _hc8[2]*_t99 + _t134;
  const double _t173 = _t125 - _t38*(_hc8[6]*_t99 + _t133);
  const double _t184 = 0.2e1*_t98;
  const double _t195 = _t113*_t26;
  const double _t196 = _t195*_t33;
  const double _t197 = _hc8[0]*_t195;
  const double _t198 = _hc9[16]/(nb * nb * nb * nb);
  const double _t201 = _t117*_t33;
  const double _t202 = _hc8[0]*_t117;

  const double zk = _t35;
  const double dF_dna = _t1*_t82 + _t35;
  const double dF_dnb = _t1*_t103 + _t35;
  const double dF_dgaa = _t1*_t108;
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*_t114;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*_t116;
  const double dF_dtb = _t1*_t118;
  const double d2F_dna2 = _t1*(my_piecewise3(_t28, 0, _t145*_t146 + _t146*_t155 + _t151*(_t78 * _t78) + 0.2e1*_t152*_t154 + _t31*((0.40e2 / 0.9e1)*_hc4[1]*_t147*ta + (0.28e2 / 0.9e1)*_t148*_t61 - _t149*(-_hc4[16]*_t150 - _hc4[2]*_t149) - _t150*(-_hc4[16]*_t149 - _hc4[25]*_t150)) + _t70*(_t129*_t68 + _t156 + _t157*_t158 - _t38*(_hc3[6]*_t72 + _t159) + _t72*(_hc3[2]*_t72 + _t160)) + _t80*(_t137*_t163 + _t161 + _t164*(_t75 * _t75) - _t77*my_piecewise3(_t8, 0, _t129*_t165 + _t157*_t166 - _t157*_t167))) + my_piecewise3(_t32, 0, _t119*(_t54 * _t54) + 0.2e1*_t122*_t44 + _t34*(_t125 + _t130*_t43 + _t131*_t132 - _t38*(_hc8[6]*_t47 + _t133) + _t47*(_hc8[2]*_t47 + _t134)) + _t56*(_t136 + _t137*_t139 + _t141*(_t50 * _t50) - _t53*my_piecewise3(_t21, 0, _t130*_t142 + _t131*_t143 - _t131*_t144)))) + 0.2e1*_t57 + 0.2e1*_t81;
  const double d2F_dna_dnb = _t1*(my_piecewise3(_t28, 0, _t145*_t85 + _t151*_t78*_t88 + _t152*_t176 + _t155*_t85 + _t177*_t69 + _t70*(_t128*_t68 + _t158*_t179 + _t178*_t72 + _t180) + _t80*(_t161 + _t163*_t45 + _t164*_t75*_t87 + _t181*_t45 - _t77*my_piecewise3(_t8, 0, _hc1[1]*_t175*_t73 + _t166*_t179 - _t167*_t179))) + my_piecewise3(_t32, 0, _t101*_t119*_t54 + _t121*_t168 + _t122*_t98 + _t170*_t44 + _t34*(-_t128*_t43 + _t132*_t172 + _t171*_t47 + _t173) + _t44*_t97 + _t56*(_t100*_t141*_t50 + _t136 + _t139*_t45 + _t174*_t45 - _t53*my_piecewise3(_t21, 0, -_hc6[1]*_t175*_t48 + (0.1e1 / 0.3e1)*_hc6[2]*_t42*_t48*_t83 - _t144*_t172)))) + _t103 + _t82;
  const double d2F_dnb2 = _t1*(my_piecewise3(_t28, 0, _t151*(_t88 * _t88) + 0.2e1*_t177*_t85 + _t70*(_t158*_t183 + _t178*_t86 + _t180 + _t182*_t68) + _t80*(_t137*_t181 + _t161 + _t164*(_t87 * _t87) - _t77*my_piecewise3(_t8, 0, _t165*_t182 + _t166*_t183 - _t167*_t183))) + my_piecewise3(_t32, 0, (_t101 * _t101)*_t119 + _t109*((0.40e2 / 0.9e1)*_hc9[1]*_t185*tb + (0.28e2 / 0.9e1)*_t186*_t93 - _t187*(-_hc9[16]*_t188 - _hc9[2]*_t187) - _t188*(-_hc9[16]*_t187 - _hc9[25]*_t188)) + 0.2e1*_t168*_t169 + _t170*_t184 + _t184*_t97 + _t34*(_t132*_t190 + _t171*_t99 + _t173 + _t189*_t43) + _t56*((_t100 * _t100)*_t141 + _t136 + _t137*_t174 - _t53*my_piecewise3(_t21, 0, _t142*_t189 + _t143*_t190 - _t144*_t190)))) + 0.2e1*_t102 + 0.2e1*_t89;
  const double d2F_dna_dgaa = _t1*my_piecewise3(_t28, 0, _t154*_t194 + _t193*_t69 + _t31*(-0.2e1 / 0.3e1*_hc4[25]*_t147 - 0.5e1 / 0.6e1*_t105*_t191*ta - 0.2e1 / 0.3e1*_t106*_t62)) + _t108;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t1*my_piecewise3(_t32, 0, _t121*_t197 + _t196*_t44) + _t114;
  const double d2F_dnb_dgaa = _t1*my_piecewise3(_t28, 0, _t176*_t194 + _t193*_t85) + _t108;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t1*my_piecewise3(_t32, 0, _t109*(-0.2e1 / 0.3e1*_hc9[25]*_t185 - 0.5e1 / 0.6e1*_t111*_t198*tb - 0.2e1 / 0.3e1*_t112*_t94) + _t169*_t197 + _t196*_t98) + _t114;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t1*my_piecewise3(_t28, 0, _t154*_t200 + _t199*_t69 + _t31*(-0.5e1 / 0.3e1*_hc4[2]*ta/(na * na * na * na * POW_1_3(na)) - 0.4e1 / 0.3e1*_t18*_t191 - _t60)) + _t116;
  const double d2F_dna_dtb = _t1*my_piecewise3(_t32, 0, _t121*_t202 + _t201*_t44) + _t118;
  const double d2F_dnb_dta = _t1*my_piecewise3(_t28, 0, _t176*_t200 + _t199*_t85) + _t116;
  const double d2F_dnb_dtb = _t1*my_piecewise3(_t32, 0, _t109*(-0.5e1 / 0.3e1*_hc9[2]*tb/(nb * nb * nb * nb * POW_1_3(nb)) - 0.4e1 / 0.3e1*_t198*_t25 - _t92) + _t169*_t202 + _t201*_t98) + _t118;
  const double d2F_dgaa2 = _t1*my_piecewise3(_t28, 0, (0.1e1 / 0.4e1)*_hc2[0]*_hc3[0]*_hc4[25]*_t29*_t58/gaa - 0.1e1 / 0.4e1*_hc4[15]*_t104/pow(gaa, 0.3e1 / 0.2e1));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t1*my_piecewise3(_t32, 0, (0.1e1 / 0.4e1)*_hc7[0]*_hc8[0]*_hc9[25]*_t29*_t90/gbb - 0.1e1 / 0.4e1*_hc9[15]*_t110/pow(gbb, 0.3e1 / 0.2e1));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t1*my_piecewise3(_t28, 0, (0.1e1 / 0.2e1)*_hc4[16]*_t105*_t31/(na * na * na));
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t1*my_piecewise3(_t32, 0, (0.1e1 / 0.2e1)*_hc9[16]*_t109*_t111/(nb * nb * nb));
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _t1*my_piecewise3(_t28, 0, _hc4[2]*_t148*_t31);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t1*my_piecewise3(_t32, 0, _hc9[2]*_t109*_t186);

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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_wr2scan_params *params = (const mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*na - _t2*nb;
  const double _t4 = -nb;
  const double _t5 = _t4 + na;
  const double _t6 = _t2*_t5;
  const double _t7 = 0.1e1 - p->zeta_threshold;
  const double _t9 = POW_1_3(p->zeta_threshold);
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t13 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t14 = _t12*_t13*p->cam_omega;
  const double _t16 = (0.1e1 / (POW_1_3(_t1)));
  const double _t17 = (0.1e1 / 0.6e1)*_t16;
  const double _t18 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t19 = (0.1e1 / 0.2e1)*_t16*_t18;
  const double _t20 = sqrt(gaa);
  const double _t21 = (0.1e1 / (na * POW_1_3(na)));
  const double _t22 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t27 = sqrt(gbb);
  const double _t28 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t29 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t30 = -p->dens_threshold + na <= 0;
  const double _t31 = -p->cam_alpha - p->cam_beta + 1.0;
  const double _t34 = -_t4 - p->dens_threshold <= 0;
  const double _t38 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t39 = (0.1e1 / 0.6e1)*_t38;
  const double _t40 = _t18*_t39;
  const double _t42 = -_t2;
  const double _t43 = (0.1e1 / (_t1 * _t1));
  const double _t44 = _t43*_t5;
  const double _t45 = _t42 + _t44;
  const double _t50 = (0.1e1 / 0.18e2)*_t38;
  const double _t57 = _t14*_t17;
  const double _t62 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t63 = (0.5e1 / 0.3e1)*_t62;
  const double _t66 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t67 = (0.4e1 / 0.3e1)*_t66;
  const double _t71 = -_t45;
  const double _t88 = _t2 + _t44;
  const double _t89 = -_t88;
  const double _t96 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t97 = (0.5e1 / 0.3e1)*_t96;
  const double _t100 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t101 = (0.4e1 / 0.3e1)*_t100;
  const double _t112 = (0.1e1 / (_t20));
  const double _t118 = (0.1e1 / (_t27));
  const double _t131 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t132 = (0.2e1 / 0.9e1)*_t131;
  const double _t133 = _t132*_t18;
  const double _t135 = 0.2e1*_t43;
  const double _t136 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t137 = 0.2e1*_t136;
  const double _t138 = _t137*_t5;
  const double _t139 = -_t135 + _t138;
  const double _t140 = -_t139;
  const double _t141 = (_t45 * _t45);
  const double _t148 = (0.2e1 / 0.27e2)*_t131;
  const double _t150 = (0.1e1 / 0.9e1)*_t38;
  const double _t156 = _t14*_t16;
  const double _t157 = (0.1e1 / 0.3e1)*_t156;
  const double _t169 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t170 = (0.40e2 / 0.9e1)*_t169;
  const double _t172 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t173 = (0.28e2 / 0.9e1)*_t172;
  const double _t175 = _t20*_t67;
  const double _t188 = (_t71 * _t71);
  const double _t223 = _t136*_t5;
  const double _t224 = (0.2e1 / 0.3e1)*_t223;
  const double _t225 = _t45*_t88;
  const double _t242 = _t71*_t89;
  const double _t249 = _t135 + _t138;
  const double _t250 = (_t89 * _t89);
  const double _t261 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t262 = (0.40e2 / 0.9e1)*_t261;
  const double _t264 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t265 = (0.28e2 / 0.9e1)*_t264;
  const double _t267 = _t101*_t27;
  const double _t275 = -_t249;
  const double _t276 = (_t88 * _t88);
  const double _t286 = (0.2e1 / 0.3e1)*_t169;
  const double _t287 = (0.2e1 / 0.3e1)*_t66;
  const double _t288 = (0.1e1 / (na * na * na * na));
  const double _t289 = _t112*_t288;
  const double _t291 = (0.5e1 / 0.6e1)*ta;
  const double _t303 = (0.2e1 / 0.3e1)*_t261;
  const double _t304 = (0.2e1 / 0.3e1)*_t100;
  const double _t305 = (0.1e1 / (nb * nb * nb * nb));
  const double _t306 = _t118*_t305;
  const double _t308 = (0.5e1 / 0.6e1)*tb;
  const double _t313 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t315 = (0.5e1 / 0.3e1)*ta;
  const double _t317 = (0.4e1 / 0.3e1)*_t288;
  const double _t322 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t324 = (0.5e1 / 0.3e1)*tb;
  const double _t326 = (0.4e1 / 0.3e1)*_t305;
  const double _t329 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t331 = (0.1e1 / (gaa));
  const double _t333 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t335 = (0.1e1 / (gbb));
  const double _t337 = (0.1e1 / (na * na * na));
  const double _t339 = (0.1e1 / 0.2e1)*_t112;
  const double _t341 = (0.1e1 / (nb * nb * nb));
  const double _t343 = (0.1e1 / 0.2e1)*_t118;
  const double _t354 = (0.4e1 / 0.27e2)*_t131;
  const double _t356 = (0.2e1 / 0.9e1)*_t38;
  const double _t357 = (0.2e1 / 0.3e1)*_t156;
  const double _t360 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t361 = (0.14e2 / 0.27e2)*_t360;
  const double _t363 = 0.6e1*_t136;
  const double _t364 = _t5/(_t1 * _t1 * _t1 * _t1);
  const double _t365 = 0.6e1*_t364;
  const double _t366 = -_t363 + _t365;
  const double _t367 = (_t45 * _t45 * _t45);
  const double _t369 = 0.4e1*_t43;
  const double _t370 = 0.4e1*_t223;
  const double _t371 = -_t369 + _t370;
  const double _t372 = -_t371;
  const double _t373 = (0.4e1 / 0.9e1)*_t131*_t18;
  const double _t381 = (0.14e2 / 0.81e2)*_t360;
  const double _t384 = (0.1e1 / 0.3e1)*_t38;
  const double _t385 = _t14*_t384;
  const double _t397 = -_t43*_t5;
  const double _t398 = _t2 + _t397;
  const double _t405 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t406 = _t170*ta;
  const double _t407 = _t63*ta;
  const double _t415 = -_t366;
  const double _t416 = (_t71 * _t71 * _t71);
  const double _t448 = -0.2e1*_t136 + _t365;
  const double _t450 = _t141*_t88;
  const double _t457 = _t223*_t45;
  const double _t460 = _t140*_t88;
  const double _t461 = _t14*_t150;
  const double _t462 = _t14*_t356;
  const double _t464 = _t397 + _t42;
  const double _t473 = -_t448;
  const double _t474 = _t188*_t464;
  const double _t482 = _t223*_t71;
  const double _t484 = _t139*_t89;
  const double _t485 = (0.10e2 / 0.27e2)*_t2;
  const double _t486 = (0.10e2 / 0.27e2)*_t397;
  const double _t494 = (0.2e1 / 0.3e1)*_t136;
  const double _t495 = 0.2e1*_t364;
  const double _t499 = _t276*_t45;
  const double _t502 = _t223*_t88;
  const double _t504 = _t363 + _t365;
  const double _t505 = -_t504;
  const double _t506 = (_t89 * _t89 * _t89);
  const double _t507 = _t369 + _t370;
  const double _t515 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t516 = _t262*tb;
  const double _t517 = _t97*tb;
  const double _t520 = (_t88 * _t88 * _t88);
  const double _t521 = -_t507;
  const double _t527 = pow(na, -0.5e1);
  const double _t528 = _t112*_t527;
  const double _t529 = _t112*_t287;
  const double _t530 = _t289*_t291;
  const double _t542 = pow(nb, -0.5e1);
  const double _t543 = _t118*_t542;
  const double _t544 = _t118*_t304;
  const double _t545 = _t306*_t308;
  const double _t547 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t548 = _t313*_t315;
  const double _t549 = _t20*_t317;
  const double _t561 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t562 = _t322*_t324;
  const double _t563 = _t27*_t326;
  double _hc0[5];
  z_thr(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, _t6, _hc1);
  const double _t8 = _hc0[0] + _t7 <= 0;
  const double _t10 = _hc1[0] + 0.1e1;
  const double _t11 = my_piecewise3(_t8, _t9, POW_1_3(_t10));
  const double _t15 = _t14/_t11;
  const double _t77 = _t15*_t50;
  const double _t78 = _hc1[1]*_t71;
  const double _t79 = (0.1e1 / (POW_1_3(_t10) * POW_1_3(_t10)));
  const double _t80 = (0.1e1 / 0.3e1)*_t79;
  const double _t81 = my_piecewise3(_t8, 0, _t78*_t80);
  const double _t82 = (0.1e1 / (_t11 * _t11));
  const double _t83 = _t57*_t82;
  const double _t84 = -_t77 - _t81*_t83;
  const double _t91 = _hc1[1]*_t89;
  const double _t92 = my_piecewise3(_t8, 0, _t80*_t91);
  const double _t93 = -_t77 - _t83*_t92;
  const double _t181 = (_t84 * _t84);
  const double _t195 = _t148*_t15;
  const double _t196 = _t14*_t82;
  const double _t197 = _t196*_t81;
  const double _t198 = _t150*_t197;
  const double _t199 = (_t81 * _t81);
  const double _t200 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t201 = _t199*_t200;
  const double _t202 = _hc1[1]*_t139;
  const double _t203 = _hc1[2]*_t188;
  const double _t204 = (0.1e1 / (_t10 * POW_1_3(_t10) * POW_1_3(_t10)));
  const double _t205 = ((_hc1[1]) * (_hc1[1]))*_t204;
  const double _t206 = (0.2e1 / 0.9e1)*_t205;
  const double _t207 = my_piecewise3(_t8, 0, -_t188*_t206 + _t202*_t80 + _t203*_t80);
  const double _t208 = _t157*_t201 + _t195 + _t198 - _t207*_t83;
  const double _t239 = _t196*_t92;
  const double _t240 = _t200*_t81*_t92;
  const double _t241 = _hc1[1]*_t79;
  const double _t243 = _hc1[2]*_t242;
  const double _t244 = my_piecewise3(_t8, 0, -_t206*_t242 + _t224*_t241 + _t243*_t80);
  const double _t245 = _t157*_t240 + _t195 + _t197*_t50 + _t239*_t50 - _t244*_t83;
  const double _t247 = (_t93 * _t93);
  const double _t252 = _t150*_t239;
  const double _t253 = (_t92 * _t92);
  const double _t254 = _t200*_t253;
  const double _t255 = _hc1[1]*_t249;
  const double _t256 = _hc1[2]*_t250;
  const double _t257 = my_piecewise3(_t8, 0, -_t206*_t250 + _t255*_t80 + _t256*_t80);
  const double _t258 = _t157*_t254 + _t195 + _t252 - _t257*_t83;
  const double _t412 = _t15*_t354;
  const double _t413 = _t157*_t82;
  const double _t425 = _t15*_t381;
  const double _t426 = _t156/(_t11 * _t11 * _t11 * _t11);
  const double _t427 = _t14*_t201;
  const double _t428 = _hc1[1]*_t80;
  const double _t429 = _hc1[3]*_t80;
  const double _t430 = (0.2e1 / 0.3e1)*_hc1[1]*_t204;
  const double _t431 = _hc1[2]*_t430;
  const double _t432 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t433 = (0.1e1 / (_t10 * _t10 * POW_1_3(_t10) * POW_1_3(_t10)));
  const double _t434 = _t432*_t433;
  const double _t435 = (0.10e2 / 0.27e2)*_t434;
  const double _t436 = _hc1[2]*_t80;
  const double _t437 = _t436*_t71;
  const double _t438 = _t206*_t71;
  const double _t468 = _t84*_t93;
  const double _t469 = 0.2e1*_t468;
  const double _t476 = _hc1[1]*_t138;
  const double _t483 = (0.8e1 / 0.9e1)*_t205;
  const double _t487 = -0.1e1 / 0.9e1*_t12*_t13*_t244*_t38*_t82*p->cam_omega + _t240*_t462 + _t425;
  const double _t508 = _t436*_t89;
  const double _t509 = _t206*_t89;
  double _hc2[5];
  attenuation_erf(p, _t15*_t17, _hc2);
  double _hc3[15];
  lda_x_spin(p, _t19, _hc1[0], _hc3);
  double _hc4[35];
  r2scan_f(p, _t20*_t21, 0, _t22*ta, _hc4);
  double _hc5[5];
  z_thr(p, -_t3, _hc5);
  double _hc6[5];
  z_thr(p, -_t6, _hc6);
  const double _t23 = _hc5[0] + _t7 <= 0;
  const double _t24 = _hc6[0] + 0.1e1;
  const double _t25 = my_piecewise3(_t23, _t9, POW_1_3(_t24));
  const double _t26 = _t14/_t25;
  const double _t32 = _hc2[0]*_t31;
  const double _t33 = _hc3[0]*_t32;
  const double _t51 = _t26*_t50;
  const double _t52 = _hc6[1]*_t45;
  const double _t53 = (0.1e1 / (POW_1_3(_t24) * POW_1_3(_t24)));
  const double _t54 = (0.1e1 / 0.3e1)*_t53;
  const double _t55 = my_piecewise3(_t23, 0, _t52*_t54);
  const double _t56 = (0.1e1 / (_t25 * _t25));
  const double _t58 = _t56*_t57;
  const double _t59 = -_t51 - _t55*_t58;
  const double _t64 = _hc4[1]*_t63;
  const double _t65 = _hc4[15]*_t20;
  const double _t68 = -_t64*ta - _t65*_t67;
  const double _t69 = _hc3[5]*_t18;
  const double _t70 = -_t39*_t69;
  const double _t72 = _hc1[1]*_hc3[1];
  const double _t73 = _t70 + _t71*_t72;
  const double _t74 = _hc4[0]*_t32;
  const double _t75 = _hc4[0]*_t31;
  const double _t76 = _hc3[0]*_t75;
  const double _t85 = _hc2[1]*_t84;
  const double _t86 = my_piecewise3(_t30, 0, _t33*_t68 + _t73*_t74 + _t76*_t85);
  const double _t90 = _t70 + _t72*_t89;
  const double _t94 = _hc2[1]*_t76;
  const double _t95 = my_piecewise3(_t30, 0, _t74*_t90 + _t93*_t94);
  const double _t105 = _hc6[1]*_t88;
  const double _t106 = my_piecewise3(_t23, 0, _t105*_t54);
  const double _t107 = -_t106*_t58 - _t51;
  const double _t111 = _t21*_t33;
  const double _t113 = _hc4[15]*_t112;
  const double _t114 = (0.1e1 / 0.2e1)*_t113;
  const double _t115 = my_piecewise3(_t30, 0, _t111*_t114);
  const double _t122 = _hc4[1]*_t22;
  const double _t123 = my_piecewise3(_t30, 0, _t122*_t33);
  const double _t126 = (_t59 * _t59);
  const double _t149 = _t148*_t26;
  const double _t151 = _t14*_t56;
  const double _t152 = _t151*_t55;
  const double _t153 = _t150*_t152;
  const double _t154 = (_t55 * _t55);
  const double _t155 = (0.1e1 / (_t25 * _t25 * _t25));
  const double _t158 = _t155*_t157;
  const double _t159 = _hc6[1]*_t140;
  const double _t160 = _hc6[2]*_t141;
  const double _t161 = (0.1e1 / (_t24 * POW_1_3(_t24) * POW_1_3(_t24)));
  const double _t162 = ((_hc6[1]) * (_hc6[1]))*_t161;
  const double _t163 = (0.2e1 / 0.9e1)*_t162;
  const double _t164 = my_piecewise3(_t23, 0, -_t141*_t163 + _t159*_t54 + _t160*_t54);
  const double _t165 = _t149 + _t153 + _t154*_t158 - _t164*_t58;
  const double _t167 = _t32*_t68;
  const double _t168 = 0.2e1*_t167;
  const double _t171 = _hc4[1]*_t170;
  const double _t174 = _hc4[2]*_t63;
  const double _t176 = -_hc4[16]*_t175 - _t174*ta;
  const double _t177 = _t176*_t63;
  const double _t178 = _hc4[16]*_t63;
  const double _t179 = -_hc4[25]*_t175 - _t178*ta;
  const double _t180 = _t171*ta + _t173*_t65 - _t175*_t179 - _t177*ta;
  const double _t182 = _hc2[2]*_t76;
  const double _t183 = _hc3[0]*_t31;
  const double _t184 = _t183*_t68;
  const double _t185 = 0.2e1*_t85;
  const double _t186 = _t73*_t75;
  const double _t187 = _t132*_t69;
  const double _t189 = _hc1[2]*_hc3[1];
  const double _t190 = -_hc3[9]*_t40;
  const double _t191 = _hc3[6]*_t78 + _t190;
  const double _t192 = -_hc3[6]*_t40;
  const double _t193 = _hc3[2]*_t78 + _t192;
  const double _t194 = _t139*_t72 + _t187 + _t188*_t189 - _t191*_t40 + _t193*_t78;
  const double _t209 = my_piecewise3(_t30, 0, _t168*_t73 + _t180*_t33 + _t181*_t182 + _t184*_t185 + _t185*_t186 + _t194*_t74 + _t208*_t94);
  const double _t220 = _t106*_t151;
  const double _t221 = _t106*_t55;
  const double _t222 = _hc6[1]*_t53;
  const double _t226 = my_piecewise3(_t23, 0, (0.1e1 / 0.3e1)*_hc6[2]*_t45*_t53*_t88 - _t163*_t225 - _t222*_t224);
  const double _t227 = _t149 + _t152*_t50 + _t158*_t221 + _t220*_t50 - _t226*_t58;
  const double _t229 = _t32*_t90;
  const double _t230 = _hc2[1]*_t93;
  const double _t231 = _t75*_t90;
  const double _t232 = _t230*_t75;
  const double _t233 = _hc3[2]*_t91 + _t192;
  const double _t234 = _t189*_t71;
  const double _t235 = _hc3[6]*_t91 + _t190;
  const double _t236 = _t187 - _t235*_t40;
  const double _t237 = _t138*_t72 + _t233*_t78 + _t234*_t89 + _t236;
  const double _t238 = _t182*_t84;
  const double _t246 = my_piecewise3(_t30, 0, _t184*_t230 + _t229*_t68 + _t231*_t85 + _t232*_t73 + _t237*_t74 + _t238*_t93 + _t245*_t94);
  const double _t248 = 0.2e1*_t232;
  const double _t251 = _t189*_t250 + _t233*_t91 + _t236 + _t249*_t72;
  const double _t259 = my_piecewise3(_t30, 0, _t182*_t247 + _t248*_t90 + _t251*_t74 + _t258*_t94);
  const double _t273 = (_t107 * _t107);
  const double _t278 = _t150*_t220;
  const double _t279 = (_t106 * _t106);
  const double _t280 = _hc6[2]*_t276;
  const double _t281 = _hc6[1]*_t275;
  const double _t282 = my_piecewise3(_t23, 0, -_t163*_t276 + _t280*_t54 + _t281*_t54);
  const double _t283 = _t149 + _t158*_t279 + _t278 - _t282*_t58;
  const double _t290 = _hc4[16]*_t289;
  const double _t292 = -_hc4[25]*_t286 - _t113*_t287 - _t290*_t291;
  const double _t293 = _t32*_t73;
  const double _t294 = _t114*_t21;
  const double _t295 = _t183*_t85;
  const double _t296 = my_piecewise3(_t30, 0, _t292*_t33 + _t293*_t294 + _t294*_t295);
  const double _t301 = _t183*_t230;
  const double _t302 = my_piecewise3(_t30, 0, _t229*_t294 + _t294*_t301);
  const double _t314 = _hc4[2]*_t313;
  const double _t316 = _hc4[16]*_t20;
  const double _t318 = -_t314*_t315 - _t316*_t317 - _t64;
  const double _t319 = my_piecewise3(_t30, 0, _t122*_t293 + _t122*_t295 + _t318*_t33);
  const double _t321 = my_piecewise3(_t30, 0, _t122*_t229 + _t122*_t301);
  const double _t330 = (0.1e1 / 0.4e1)*_hc4[15]*_t329;
  const double _t332 = my_piecewise3(_t30, 0, (0.1e1 / 0.4e1)*_hc2[0]*_hc3[0]*_hc4[25]*_t31*_t331*_t62 - _t111*_t330);
  const double _t338 = _hc4[16]*_t33*_t337;
  const double _t340 = my_piecewise3(_t30, 0, _t338*_t339);
  const double _t345 = _hc4[2]*_t172;
  const double _t346 = my_piecewise3(_t30, 0, _t33*_t345);
  const double _t355 = _t26*_t354;
  const double _t358 = _t154*_t155;
  const double _t359 = _t157*_t56;
  const double _t382 = _t26*_t381;
  const double _t383 = _t156/(_t25 * _t25 * _t25 * _t25);
  const double _t386 = _hc6[1]*_t54;
  const double _t387 = _hc6[3]*_t54;
  const double _t388 = (0.2e1 / 0.3e1)*_t161;
  const double _t389 = _hc6[1]*_hc6[2]*_t388;
  const double _t390 = (0.10e2 / 0.27e2)*((_hc6[1]) * (_hc6[1]) * (_hc6[1]))/(_t24 * _t24 * POW_1_3(_t24) * POW_1_3(_t24));
  const double _t391 = _hc6[2]*_t54;
  const double _t392 = _t391*_t45;
  const double _t393 = _t163*_t45;
  const double _t394 = 0.3e1*_t180;
  const double _t395 = _hc2[3]*_t76;
  const double _t396 = _hc2[2]*_t184;
  const double _t399 = _t398*_t72 + _t70;
  const double _t400 = _hc2[2]*_t75;
  const double _t401 = _t181*_t400;
  const double _t402 = _t31*_t68;
  const double _t403 = _t402*_t73;
  const double _t404 = 0.3e1*_t194;
  const double _t408 = -_hc4[17]*_t407 - _hc4[26]*_t175;
  const double _t409 = _t75*_t85;
  const double _t410 = _hc2[1]*_t208;
  const double _t411 = 0.3e1*_t410;
  const double _t414 = -_t361*_t69;
  const double _t417 = _hc1[3]*_hc3[1];
  const double _t418 = _hc1[1]*_hc3[2];
  const double _t419 = _hc3[9]*_t133;
  const double _t420 = -_hc3[12]*_t40;
  const double _t421 = -_hc3[10]*_t40;
  const double _t422 = _hc3[7]*_t78 + _t421;
  const double _t423 = _hc3[6]*_t133;
  const double _t424 = -_hc3[7]*_t40;
  const double _t446 = 0.2e1*_t227;
  const double _t447 = _t155*_t221;
  const double _t451 = _hc6[1]*_t138;
  const double _t452 = _hc6[2]*_t225;
  const double _t458 = (0.4e1 / 0.3e1)*_hc6[2]*_t53;
  const double _t459 = (0.8e1 / 0.9e1)*_t162;
  const double _t463 = -0.1e1 / 0.9e1*_t12*_t13*_t226*_t38*_t56*p->cam_omega + _t382 + _t447*_t462;
  const double _t465 = _t464*_t72 + _t70;
  const double _t466 = _t402*_t90;
  const double _t467 = 0.2e1*_t230;
  const double _t470 = _t182*_t93;
  const double _t471 = _hc2[1]*_t245;
  const double _t472 = 0.2e1*_t471;
  const double _t475 = _t189*_t89;
  const double _t477 = _t192 + _t418*_t464;
  const double _t478 = _hc3[7]*_t91 + _t421;
  const double _t479 = -_t40*(_hc3[10]*_t91 + _t420) + _t419;
  const double _t480 = _hc3[3]*_t91 + _t424;
  const double _t481 = -_t40*_t478 + _t423;
  const double _t489 = _t247*_t400;
  const double _t490 = _hc2[1]*_t258;
  const double _t491 = _hc3[2]*_t256 + _t249*_t418 + _t480*_t91 + _t481;
  const double _t492 = 0.2e1*_t233;
  const double _t493 = _t235*_t373 - _t40*(_hc3[6]*_t255 + _hc3[6]*_t256 + _t478*_t91 + _t479) + _t414;
  const double _t503 = _t155*_t279;
  const double _t522 = _t391*_t88;
  const double _t523 = _t163*_t88;
  const double _t524 = 0.2e1*_t293;
  const double _t525 = _t183*_t294;
  const double _t526 = _hc2[2]*_t525;
  const double _t531 = _t183*_t185;
  const double _t532 = _t31*_t73;
  const double _t533 = _t113*_t21;
  const double _t534 = _t294*_t32;
  const double _t539 = _t31*_t90;
  const double _t550 = _t122*_t183;
  const double _t551 = _hc2[2]*_t550;
  const double _t552 = _t122*_t31;
  const double _t553 = _t552*_t73;
  const double _t554 = _t122*_t32;
  const double _t559 = _t552*_t90;
  const double _t564 = _t21*_t330;
  const double _t565 = _hc4[25]*_t331;
  const double _t566 = (0.1e1 / 0.4e1)*_t565*_t62;
  const double _t567 = _hc4[26]*_t547;
  const double _t572 = _hc4[17]/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t573 = _hc4[16]*_t337*_t339;
  double _hc7[5];
  attenuation_erf(p, _t17*_t26, _hc7);
  double _hc8[15];
  lda_x_spin(p, _t19, _hc6[0], _hc8);
  double _hc9[35];
  r2scan_f(p, _t27*_t28, 0, _t29*tb, _hc9);
  const double _t35 = _hc7[0]*_t31;
  const double _t36 = _hc9[0]*_t35;
  const double _t37 = my_piecewise3(_t30, 0, _hc4[0]*_t33) + my_piecewise3(_t34, 0, _hc8[0]*_t36);
  const double _t41 = -_hc8[5]*_t40;
  const double _t46 = _hc6[1]*_hc8[1];
  const double _t47 = _t41 + _t45*_t46;
  const double _t48 = _hc8[0]*_t31;
  const double _t49 = _hc9[0]*_t48;
  const double _t60 = _hc7[1]*_t59;
  const double _t61 = my_piecewise3(_t34, 0, _t36*_t47 + _t49*_t60);
  const double _t87 = _t61 + _t86;
  const double _t98 = _hc9[1]*_t97;
  const double _t99 = _hc9[15]*_t27;
  const double _t102 = -_t101*_t99 - _t98*tb;
  const double _t103 = _t102*_t35;
  const double _t104 = _t41 + _t46*_t88;
  const double _t108 = _hc7[1]*_t49;
  const double _t109 = my_piecewise3(_t34, 0, _hc8[0]*_t103 + _t104*_t36 + _t107*_t108);
  const double _t110 = _t109 + _t95;
  const double _t116 = _hc8[0]*_t35;
  const double _t117 = _t116*_t28;
  const double _t119 = _hc9[15]*_t118;
  const double _t120 = (0.1e1 / 0.2e1)*_t119;
  const double _t121 = my_piecewise3(_t34, 0, _t117*_t120);
  const double _t124 = _hc9[1]*_t29;
  const double _t125 = my_piecewise3(_t34, 0, _t116*_t124);
  const double _t127 = _hc7[2]*_t49;
  const double _t128 = _hc9[0]*_t31;
  const double _t129 = _t128*_t47;
  const double _t130 = 0.2e1*_t60;
  const double _t134 = _hc8[5]*_t133;
  const double _t142 = _hc6[2]*_hc8[1];
  const double _t143 = -_hc8[9]*_t40;
  const double _t144 = _hc8[6]*_t52 + _t143;
  const double _t145 = -_hc8[6]*_t40;
  const double _t146 = _hc8[2]*_t52 + _t145;
  const double _t147 = _t134 + _t140*_t46 + _t141*_t142 - _t144*_t40 + _t146*_t52;
  const double _t166 = my_piecewise3(_t34, 0, _t108*_t165 + _t126*_t127 + _t129*_t130 + _t147*_t36);
  const double _t210 = _t166 + _t209;
  const double _t211 = _t102*_t48;
  const double _t212 = _hc7[1]*_t107;
  const double _t213 = _t104*_t128;
  const double _t214 = _hc8[2]*_t105 + _t145;
  const double _t215 = _t142*_t45;
  const double _t216 = _hc8[6]*_t105 + _t143;
  const double _t217 = _t134 - _t216*_t40;
  const double _t218 = -_t138*_t46 + _t214*_t52 + _t215*_t88 + _t217;
  const double _t219 = _t127*_t59;
  const double _t228 = my_piecewise3(_t34, 0, _t103*_t47 + _t107*_t219 + _t108*_t227 + _t129*_t212 + _t211*_t60 + _t213*_t60 + _t218*_t36);
  const double _t260 = 0.2e1*_t103;
  const double _t263 = _hc9[1]*_t262;
  const double _t266 = _hc9[2]*_t97;
  const double _t268 = -_hc9[16]*_t267 - _t266*tb;
  const double _t269 = _t268*_t97;
  const double _t270 = _hc9[16]*_t97;
  const double _t271 = -_hc9[25]*_t267 - _t270*tb;
  const double _t272 = _t263*tb + _t265*_t99 - _t267*_t271 - _t269*tb;
  const double _t274 = 0.2e1*_t212;
  const double _t277 = _t105*_t214 + _t142*_t276 + _t217 + _t275*_t46;
  const double _t284 = my_piecewise3(_t34, 0, _t104*_t260 + _t108*_t283 + _t116*_t272 + _t127*_t273 + _t211*_t274 + _t213*_t274 + _t277*_t36);
  const double _t285 = _t259 + _t284;
  const double _t297 = _t35*_t47;
  const double _t298 = _t120*_t28;
  const double _t299 = _t48*_t60;
  const double _t300 = my_piecewise3(_t34, 0, _t297*_t298 + _t298*_t299);
  const double _t307 = _hc9[16]*_t306;
  const double _t309 = -_hc9[25]*_t303 - _t119*_t304 - _t307*_t308;
  const double _t310 = _t104*_t35;
  const double _t311 = _t212*_t48;
  const double _t312 = my_piecewise3(_t34, 0, _t116*_t309 + _t298*_t310 + _t298*_t311);
  const double _t320 = my_piecewise3(_t34, 0, _t124*_t297 + _t124*_t299);
  const double _t323 = _hc9[2]*_t322;
  const double _t325 = _hc9[16]*_t27;
  const double _t327 = -_t323*_t324 - _t325*_t326 - _t98;
  const double _t328 = my_piecewise3(_t34, 0, _t116*_t327 + _t124*_t310 + _t124*_t311);
  const double _t334 = (0.1e1 / 0.4e1)*_hc9[15]*_t333;
  const double _t336 = my_piecewise3(_t34, 0, (0.1e1 / 0.4e1)*_hc7[0]*_hc8[0]*_hc9[25]*_t31*_t335*_t96 - _t117*_t334);
  const double _t342 = _hc9[16]*_t116*_t341;
  const double _t344 = my_piecewise3(_t34, 0, _t342*_t343);
  const double _t347 = _hc9[2]*_t264;
  const double _t348 = my_piecewise3(_t34, 0, _t116*_t347);
  const double _t349 = _hc7[3]*_t49;
  const double _t350 = _hc7[2]*_t126;
  const double _t351 = 0.3e1*_t129;
  const double _t352 = _t128*_t147;
  const double _t353 = _hc7[1]*_t165;
  const double _t362 = -_hc8[5]*_t18*_t361;
  const double _t368 = _hc6[3]*_hc8[1];
  const double _t374 = 0.2e1*_t146;
  const double _t375 = _hc8[9]*_t133;
  const double _t376 = -_hc8[12]*_t40;
  const double _t377 = -_hc8[10]*_t40;
  const double _t378 = _hc8[7]*_t52 + _t377;
  const double _t379 = _hc8[6]*_t133;
  const double _t380 = -_hc8[7]*_t40;
  const double _t439 = _t102*_t31;
  const double _t440 = _t130*_t439;
  const double _t441 = _hc7[2]*_t107*_t59;
  const double _t442 = 0.2e1*_t441;
  const double _t443 = _t128*_t60;
  const double _t444 = _t107*_t127;
  const double _t445 = _hc7[1]*_t129;
  const double _t449 = _t142*_t88;
  const double _t453 = _hc8[7]*_t105 + _t377;
  const double _t454 = _t375 - _t40*(_hc8[10]*_t105 + _t376);
  const double _t455 = _hc8[3]*_t105 + _t380;
  const double _t456 = _t379 - _t40*_t453;
  const double _t488 = 0.2e1*_t228 + 0.2e1*_t246;
  const double _t496 = _hc7[2]*_t273;
  const double _t497 = _hc7[1]*_t446;
  const double _t498 = _hc8[2]*_t280 + _hc8[2]*_t281 + _t105*_t455 + _t456;
  const double _t500 = 0.2e1*_t214;
  const double _t501 = _t216*_t373 + _t362 - _t40*(_hc8[6]*_t280 + _hc8[6]*_t281 + _t105*_t453 + _t454);
  const double _t510 = 0.3e1*_t272;
  const double _t511 = 0.3e1*_t211;
  const double _t512 = 0.3e1*_t213;
  const double _t513 = _t104*_t212;
  const double _t514 = 0.3e1*_t277;
  const double _t518 = -_hc9[17]*_t517 - _hc9[26]*_t267;
  const double _t519 = _hc7[1]*_t283;
  const double _t535 = _t298*_t48;
  const double _t536 = _t31*_t60;
  const double _t537 = _t119*_t28;
  const double _t538 = _t298*_t35;
  const double _t540 = _hc7[1]*_t227;
  const double _t541 = 0.2e1*_t310;
  const double _t546 = _t274*_t48;
  const double _t555 = _t124*_t48;
  const double _t556 = _t124*_t31;
  const double _t557 = _t47*_t556;
  const double _t558 = _t124*_t35;
  const double _t560 = _t104*_t556;
  const double _t568 = _t28*_t334;
  const double _t569 = _hc9[25]*_t335;
  const double _t570 = (0.1e1 / 0.4e1)*_t569*_t96;
  const double _t571 = _hc9[26]*_t561;
  const double _t574 = _hc9[16]*_t341*_t343;
  const double _t575 = _hc9[17]/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));

  const double zk = _t37;
  const double dF_dna = _t1*_t87 + _t37;
  const double dF_dnb = _t1*_t110 + _t37;
  const double dF_dgaa = _t1*_t115;
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*_t121;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*_t123;
  const double dF_dtb = _t1*_t125;
  const double d2F_dna2 = _t1*_t210 + 0.2e1*_t61 + 0.2e1*_t86;
  const double d2F_dna_dnb = _t1*(_t228 + _t246) + _t110 + _t87;
  const double d2F_dnb2 = _t1*_t285 + 0.2e1*_t109 + 0.2e1*_t95;
  const double d2F_dna_dgaa = _t1*_t296 + _t115;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t1*_t300 + _t121;
  const double d2F_dnb_dgaa = _t1*_t302 + _t115;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t1*_t312 + _t121;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t1*_t319 + _t123;
  const double d2F_dna_dtb = _t1*_t320 + _t125;
  const double d2F_dnb_dta = _t1*_t321 + _t123;
  const double d2F_dnb_dtb = _t1*_t328 + _t125;
  const double d2F_dgaa2 = _t1*_t332;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t1*_t336;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t1*_t340;
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t1*_t344;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _t1*_t346;
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t1*_t348;
  const double d3F_dna3 = _t1*(my_piecewise3(_t30, 0, _t167*_t404 + 0.3e1*_t181*_t396 + _t184*_t411 + _t186*_t411 + _t208*_t238 + _t238*(_t197*_t356 + _t201*_t357 - _t207*_t413 + _t412) + _t293*_t394 + _t295*_t394 + _t33*(-0.440e3 / 0.27e2*_hc4[1]*_t405*ta + (0.80e2 / 0.9e1)*_t169*_t176*ta + (0.56e2 / 0.9e1)*_t172*_t179*_t20 - _t175*(_hc4[16]*_t406 + _hc4[25]*_t173*_t20 - _t175*(-_hc4[26]*_t407 - _hc4[31]*_t175) - _t407*_t408) - 0.280e3 / 0.27e2*_t313*_t65 - _t407*(_hc4[2]*_t406 + _t173*_t316 - _t175*_t408 - _t407*(-_hc4[17]*_t175 - _hc4[3]*_t407))) + _t395*(_t84 * _t84 * _t84) + 0.3e1*_t399*_t401 + 0.6e1*_t403*_t85 + _t404*_t409 + _t74*(_t139*_t234 + _t191*_t373 + 0.2e1*_t193*_t202 + 0.2e1*_t203*(_t192 + _t398*_t418) + _t234*_t371 - _t40*(_hc3[6]*_t202 + _hc3[6]*_t203 - _t40*(_hc3[10]*_t78 + _t420) + _t419 + _t422*_t78) + _t414 + _t415*_t72 + _t416*_t417 + _t78*(_hc3[2]*_t203 + _t139*_t418 - _t40*_t422 + _t423 + _t78*(_hc3[3]*_t78 + _t424))) + _t94*(_t12*_t13*_t16*_t200*_t207*_t81*p->cam_omega + (0.1e1 / 0.6e1)*_t12*_t13*_t207*_t38*_t82*p->cam_omega - _t132*_t197 - _t384*_t427 - _t425 - _t426*(_t81 * _t81 * _t81) - _t83*my_piecewise3(_t8, 0, _t139*_t437 - _t139*_t438 + _t371*_t437 - _t371*_t438 + _t415*_t428 + _t416*_t429 - _t416*_t431 + _t416*_t435))) + my_piecewise3(_t34, 0, _t108*(_t12*_t13*_t155*_t16*_t164*_t55*p->cam_omega + (0.1e1 / 0.6e1)*_t12*_t13*_t164*_t38*_t56*p->cam_omega - _t132*_t152 - _t358*_t385 - _t382 - _t383*(_t55 * _t55 * _t55) - _t58*my_piecewise3(_t23, 0, _t140*_t392 - _t140*_t393 + _t366*_t386 + _t367*_t387 - _t367*_t389 + _t367*_t390 + _t372*_t392 - _t372*_t393)) + _t165*_t219 + _t219*(_t152*_t356 - _t164*_t359 + _t355 + _t357*_t358) + _t349*(_t59 * _t59 * _t59) + _t350*_t351 + _t351*_t353 + 0.3e1*_t352*_t60 + _t36*(_t140*_t215 + _t144*_t373 + _t159*_t374 + _t160*_t374 + _t215*_t372 + _t362 + _t366*_t46 + _t367*_t368 - _t40*(_hc8[6]*_t159 + _hc8[6]*_t160 + _t375 + _t378*_t52 - _t40*(_hc8[10]*_t52 + _t376)) + _t52*(_hc8[2]*_t159 + _hc8[2]*_t160 - _t378*_t40 + _t379 + _t52*(_hc8[3]*_t52 + _t380))))) + 0.3e1*_t166 + 0.3e1*_t209;
  const double d3F_dna2_dnb = _t1*(my_piecewise3(_t30, 0, _t168*_t237 + _t180*_t229 + _t180*_t301 + _t181*_t395*_t93 + _t184*_t472 + _t185*_t466 + _t186*_t472 + _t194*_t232 + _t208*_t470 + _t231*_t410 + 0.2e1*_t237*_t409 + _t238*((0.2e1 / 0.3e1)*_t156*_t200*_t81*_t92 + _t198 - _t244*_t413 + _t252 + _t412) + _t396*_t469 + _t400*_t469*_t73 + _t401*_t465 + _t403*_t467 + _t74*(_t133*_t191 + _t133*_t235 + _t139*_t475 + _t193*_t243 + _t193*_t476 + _t202*_t233 + _t203*_t477 + _t234*_t370 - _t40*(_hc3[6]*_t243 + _hc3[6]*_t476 + _t478*_t78 + _t479) + _t414 + _t417*_t474 + _t473*_t72 + _t78*(_hc3[2]*_t243 + _t138*_t418 + _t480*_t78 + _t481)) + _t94*((0.1e1 / 0.3e1)*_t12*_t13*_t16*_t200*_t207*_t92*p->cam_omega + (0.2e1 / 0.3e1)*_t12*_t13*_t16*_t200*_t244*_t81*p->cam_omega + (0.1e1 / 0.18e2)*_t12*_t13*_t207*_t38*_t82*p->cam_omega - _t148*_t239 - _t150*_t427 - _t197*_t354 - _t199*_t426*_t92 - _t487 - _t83*my_piecewise3(_t8, 0, (0.4e1 / 0.3e1)*_hc1[2]*_t482*_t79 + _t188*_t434*(-_t485 + _t486) - _t203*_t430*_t464 - _t206*_t484 + _t428*_t473 + _t429*_t474 + _t436*_t484 - _t482*_t483))) + my_piecewise3(_t34, 0, _t103*_t147 + _t107*_t126*_t349 + _t108*((0.1e1 / 0.3e1)*_t106*_t12*_t13*_t155*_t16*_t164*p->cam_omega - _t106*_t154*_t383 + (0.2e1 / 0.3e1)*_t12*_t13*_t155*_t16*_t226*_t55*p->cam_omega + (0.1e1 / 0.18e2)*_t12*_t13*_t164*_t38*_t56*p->cam_omega - _t148*_t220 - _t152*_t354 - _t358*_t461 - _t463 - _t58*my_piecewise3(_t23, 0, -_t105*_t160*_t388 - _t163*_t460 + _t386*_t448 + _t387*_t450 + _t390*_t450 + _t391*_t460 - _t457*_t458 + _t457*_t459)) + _t129*_t442 + _t165*_t444 + _t211*_t350 + _t211*_t353 + _t212*_t352 + _t213*_t350 + _t213*_t353 + 0.2e1*_t218*_t443 + _t219*(_t153 - _t226*_t359 + _t278 + _t355 + _t357*_t447) + _t36*(_t133*_t144 + _t133*_t216 + _t140*_t449 - _t146*_t451 + _t146*_t452 + _t159*_t214 + _t160*_t214 - _t215*_t370 + _t362 + _t368*_t450 - _t40*(-_hc8[6]*_t451 + _hc8[6]*_t452 + _t453*_t52 + _t454) + _t448*_t46 + _t52*(-_hc8[2]*_t451 + _hc8[2]*_t452 + _t455*_t52 + _t456)) + _t440*_t47 + _t445*_t446)) + _t210 + _t488;
  const double d3F_dna_dnb2 = _t1*(my_piecewise3(_t30, 0, _hc2[2]*_t231*_t469 + _t167*_t251 + _t184*_t490 + _t186*_t490 + _t231*_t472 + _t237*_t248 + _t238*_t258 + 0.2e1*_t245*_t470 + _t247*_t395*_t84 + _t247*_t396 + _t251*_t409 + _t399*_t489 + _t466*_t467 + _t74*(_hc1[1]*_t233*_t370 - _t137*_t72 + _t234*_t249 + _t243*_t492 + _t250*_t398*_t417 - _t365*_t72 + _t370*_t475 + _t491*_t78 + _t493) + _t94*((0.2e1 / 0.3e1)*_t12*_t13*_t16*_t200*_t244*_t92*p->cam_omega + (0.1e1 / 0.3e1)*_t12*_t13*_t16*_t200*_t257*_t81*p->cam_omega + (0.1e1 / 0.18e2)*_t12*_t13*_t257*_t38*_t82*p->cam_omega - _t148*_t197 - _t239*_t354 - _t253*_t426*_t81 - _t254*_t461 - _t487 - _t83*my_piecewise3(_t8, 0, (0.4e1 / 0.3e1)*_hc1[2]*_t136*_t5*_t79*_t89 + (0.1e1 / 0.3e1)*_hc1[2]*_t249*_t71*_t79 + (0.1e1 / 0.3e1)*_hc1[3]*_t250*_t398*_t79 - _t223*_t483*_t89 - _t241*_t494 - _t241*_t495 - _t249*_t438 + _t250*_t432*_t433*(_t485 + _t486) - _t256*_t398*_t430))) + my_piecewise3(_t34, 0, _t104*_t440 + _t108*((0.2e1 / 0.3e1)*_t106*_t12*_t13*_t155*_t16*_t226*p->cam_omega + (0.1e1 / 0.3e1)*_t12*_t13*_t155*_t16*_t282*_t55*p->cam_omega + (0.1e1 / 0.18e2)*_t12*_t13*_t282*_t38*_t56*p->cam_omega - _t148*_t152 - _t220*_t354 - _t279*_t383*_t55 - _t461*_t503 - _t463 - _t58*my_piecewise3(_t23, 0, _t222*_t494 + _t222*_t495 + _t275*_t392 - _t275*_t393 - _t280*_t388*_t52 + _t387*_t499 + _t390*_t499 - _t458*_t502 + _t459*_t502)) + _t128*_t218*_t274 + _t129*_t496 + _t211*_t442 + _t211*_t497 + _t213*_t442 + _t213*_t497 + _t218*_t260 + _t219*_t283 + _t272*_t297 + _t272*_t299 + _t273*_t349*_t59 + _t274*_t439*_t47 + _t277*_t443 + _t283*_t445 + _t36*(-_hc6[1]*_t214*_t370 + _t137*_t46 + _t215*_t275 + _t365*_t46 + _t368*_t499 - _t370*_t449 + _t452*_t500 + _t498*_t52 + _t501) + _t444*_t446)) + _t285 + _t488;
  const double d3F_dnb3 = _t1*(my_piecewise3(_t30, 0, 0.3e1*_t231*_t490 + 0.3e1*_t232*_t251 + _t258*_t470 + _t395*(_t93 * _t93 * _t93) + 0.3e1*_t465*_t489 + _t470*(_t239*_t356 + _t254*_t357 - _t257*_t413 + _t412) + _t74*(_t249*_t475 + _t255*_t492 + 0.2e1*_t256*_t477 + _t417*_t506 + _t475*_t507 + _t491*_t91 + _t493 + _t505*_t72) + _t94*(_t12*_t13*_t16*_t200*_t257*_t92*p->cam_omega + (0.1e1 / 0.6e1)*_t12*_t13*_t257*_t38*_t82*p->cam_omega - _t132*_t239 - _t254*_t385 - _t425 - _t426*(_t92 * _t92 * _t92) - _t83*my_piecewise3(_t8, 0, _t249*_t508 - _t249*_t509 + _t428*_t505 + _t429*_t506 - _t431*_t506 + _t435*_t506 + _t507*_t508 - _t507*_t509))) + my_piecewise3(_t34, 0, _t103*_t514 + (_t107 * _t107 * _t107)*_t349 + _t108*(-(_t106 * _t106 * _t106)*_t383 + _t106*_t12*_t13*_t155*_t16*_t282*p->cam_omega + (0.1e1 / 0.6e1)*_t12*_t13*_t282*_t38*_t56*p->cam_omega - _t132*_t220 - _t382 - _t385*_t503 - _t58*my_piecewise3(_t23, 0, _t275*_t522 - _t275*_t523 + _t386*_t504 + _t387*_t520 - _t389*_t520 + _t390*_t520 + _t521*_t522 - _t521*_t523)) + _t116*(-0.440e3 / 0.27e2*_hc9[1]*_t515*tb + (0.80e2 / 0.9e1)*_t261*_t268*tb + (0.56e2 / 0.9e1)*_t264*_t27*_t271 - _t267*(_hc9[16]*_t516 + _hc9[25]*_t265*_t27 - _t267*(-_hc9[26]*_t517 - _hc9[31]*_t267) - _t517*_t518) - 0.280e3 / 0.27e2*_t322*_t99 - _t517*(_hc9[2]*_t516 + _t265*_t325 - _t267*_t518 - _t517*(-_hc9[17]*_t267 - _hc9[3]*_t517))) + _t128*_t212*_t514 + _t283*_t444 + _t310*_t510 + _t311*_t510 + _t36*(_t105*_t498 + _t275*_t449 + _t280*_t500 + _t281*_t500 + _t368*_t520 + _t449*_t521 + _t46*_t504 + _t501) + 0.6e1*_t439*_t513 + _t444*(_t220*_t356 - _t282*_t359 + _t355 + _t357*_t503) + _t496*_t511 + _t496*_t512 + _t511*_t519 + _t512*_t519)) + 0.3e1*_t259 + 0.3e1*_t284;
  const double d3F_dna2_dgaa = _t1*my_piecewise3(_t30, 0, _t181*_t526 + _t194*_t534 + _t292*_t524 + _t292*_t531 + _t33*((0.20e2 / 0.9e1)*_hc4[16]*_t528*ta + (0.14e2 / 0.9e1)*_hc4[25]*_t405 + (0.14e2 / 0.9e1)*_t113*_t172 - _t175*(-_hc4[25]*_t529 - _hc4[26]*_t530 - _hc4[31]*_t286) - _t179*_t529 - _t407*(-_hc4[16]*_t529 - _hc4[17]*_t530 - _hc4[26]*_t286)) + _t410*_t525 + _t532*_t533*_t85) + 0.2e1*_t296;
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = _t1*my_piecewise3(_t34, 0, _t147*_t538 + _t350*_t535 + _t353*_t535 + _t47*_t536*_t537) + 0.2e1*_t300;
  const double d3F_dna_dnb_dgaa = _t1*my_piecewise3(_t30, 0, _t229*_t292 + _t230*_t294*_t532 + _t237*_t534 + _t292*_t301 + _t294*_t539*_t85 + _t468*_t526 + _t471*_t525) + _t296 + _t302;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = _t1*my_piecewise3(_t34, 0, _t104*_t298*_t536 + _t212*_t298*_t31*_t47 + _t218*_t538 + _t297*_t309 + _t299*_t309 + _t441*_t535 + _t535*_t540) + _t300 + _t312;
  const double d3F_dnb2_dgaa = _t1*my_piecewise3(_t30, 0, _t230*_t533*_t539 + _t247*_t526 + _t251*_t534 + _t490*_t525) + 0.2e1*_t302;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _t1*my_piecewise3(_t34, 0, _t116*((0.20e2 / 0.9e1)*_hc9[16]*_t543*tb + (0.14e2 / 0.9e1)*_hc9[25]*_t515 + (0.14e2 / 0.9e1)*_t119*_t264 - _t267*(-_hc9[25]*_t544 - _hc9[26]*_t545 - _hc9[31]*_t303) - _t271*_t544 - _t517*(-_hc9[16]*_t544 - _hc9[17]*_t545 - _hc9[26]*_t303)) + _t277*_t538 + _t309*_t541 + _t309*_t546 + _t31*_t513*_t537 + _t496*_t535 + _t519*_t535) + 0.2e1*_t312;
  const double d3F_dna2_dla = 0;
  const double d3F_dna2_dlb = 0;
  const double d3F_dna_dnb_dla = 0;
  const double d3F_dna_dnb_dlb = 0;
  const double d3F_dnb2_dla = 0;
  const double d3F_dnb2_dlb = 0;
  const double d3F_dna2_dta = _t1*my_piecewise3(_t30, 0, _t181*_t551 + _t185*_t553 + _t194*_t554 + _t318*_t524 + _t318*_t531 + _t33*((0.40e2 / 0.9e1)*_hc4[2]*_t547*ta + _t171 - _t175*(-_hc4[17]*_t548 - _hc4[26]*_t549 - _t178) - _t177 + (0.28e2 / 0.9e1)*_t316*_t527 - _t407*(-_hc4[17]*_t549 - _hc4[3]*_t548 - _t174)) + _t410*_t550) + 0.2e1*_t319;
  const double d3F_dna2_dtb = _t1*my_piecewise3(_t34, 0, _t130*_t557 + _t147*_t558 + _t350*_t555 + _t353*_t555) + 0.2e1*_t320;
  const double d3F_dna_dnb_dta = _t1*my_piecewise3(_t30, 0, _t229*_t318 + _t230*_t553 + _t237*_t554 + _t301*_t318 + _t468*_t551 + _t471*_t550 + _t559*_t85) + _t319 + _t321;
  const double d3F_dna_dnb_dtb = _t1*my_piecewise3(_t34, 0, _t212*_t557 + _t218*_t558 + _t297*_t327 + _t299*_t327 + _t441*_t555 + _t540*_t555 + _t560*_t60) + _t320 + _t328;
  const double d3F_dnb2_dta = _t1*my_piecewise3(_t30, 0, _t247*_t551 + _t251*_t554 + _t467*_t559 + _t490*_t550) + 0.2e1*_t321;
  const double d3F_dnb2_dtb = _t1*my_piecewise3(_t34, 0, _t116*((0.40e2 / 0.9e1)*_hc9[2]*_t561*tb + _t263 - _t267*(-_hc9[17]*_t562 - _hc9[26]*_t563 - _t270) - _t269 + (0.28e2 / 0.9e1)*_t325*_t542 - _t517*(-_hc9[17]*_t563 - _hc9[3]*_t562 - _t266)) + _t274*_t560 + _t277*_t558 + _t327*_t541 + _t327*_t546 + _t496*_t555 + _t519*_t555) + 0.2e1*_t328;
  const double d3F_dna_dgaa2 = _t1*my_piecewise3(_t30, 0, -_t293*_t564 + _t293*_t566 - _t295*_t564 + _t295*_t566 + _t33*((0.1e1 / 0.3e1)*_hc4[15]*_t329*_t66 + (0.5e1 / 0.12e2)*_hc4[16]*_t288*_t329*ta - 0.1e1 / 0.3e1*_hc4[31]*_t528 - 0.1e1 / 0.3e1*_t169*_t565 - 0.5e1 / 0.12e2*_t331*_t567*ta)) + _t332;
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = _t1*my_piecewise3(_t34, 0, (0.1e1 / 0.4e1)*_hc7[0]*_hc9[25]*_t31*_t335*_t47*_t96 + (0.1e1 / 0.4e1)*_hc7[1]*_hc8[0]*_hc9[25]*_t31*_t335*_t59*_t96 - _t297*_t568 - _t299*_t568) + _t336;
  const double d3F_dnb_dgaa2 = _t1*my_piecewise3(_t30, 0, (0.1e1 / 0.4e1)*_hc2[0]*_hc4[25]*_t31*_t331*_t62*_t90 + (0.1e1 / 0.4e1)*_hc2[1]*_hc3[0]*_hc4[25]*_t31*_t331*_t62*_t93 - _t229*_t564 - _t301*_t564) + _t332;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _t1*my_piecewise3(_t34, 0, _t116*((0.1e1 / 0.3e1)*_hc9[15]*_t100*_t333 + (0.5e1 / 0.12e2)*_hc9[16]*_t305*_t333*tb - 0.1e1 / 0.3e1*_hc9[31]*_t543 - 0.1e1 / 0.3e1*_t261*_t569 - 0.5e1 / 0.12e2*_t335*_t571*tb) - _t310*_t568 + _t310*_t570 - _t311*_t568 + _t311*_t570) + _t336;
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dlb = 0;
  const double d3F_dna_dgab_dla = 0;
  const double d3F_dna_dgab_dlb = 0;
  const double d3F_dna_dgbb_dla = 0;
  const double d3F_dna_dgbb_dlb = 0;
  const double d3F_dnb_dgaa_dla = 0;
  const double d3F_dnb_dgaa_dlb = 0;
  const double d3F_dnb_dgab_dla = 0;
  const double d3F_dnb_dgab_dlb = 0;
  const double d3F_dnb_dgbb_dla = 0;
  const double d3F_dnb_dgbb_dlb = 0;
  const double d3F_dna_dgaa_dta = _t1*my_piecewise3(_t30, 0, _t293*_t573 + _t295*_t573 + _t33*(-_t112*_t291*_t572 - 0.3e1 / 0.2e1*_t290 - 0.2e1 / 0.3e1*_t567)) + _t340;
  const double d3F_dna_dgaa_dtb = 0;
  const double d3F_dna_dgab_dta = 0;
  const double d3F_dna_dgab_dtb = 0;
  const double d3F_dna_dgbb_dta = 0;
  const double d3F_dna_dgbb_dtb = _t1*my_piecewise3(_t34, 0, _t297*_t574 + _t299*_t574) + _t344;
  const double d3F_dnb_dgaa_dta = _t1*my_piecewise3(_t30, 0, _t229*_t573 + _t301*_t573) + _t340;
  const double d3F_dnb_dgaa_dtb = 0;
  const double d3F_dnb_dgab_dta = 0;
  const double d3F_dnb_dgab_dtb = 0;
  const double d3F_dnb_dgbb_dta = 0;
  const double d3F_dnb_dgbb_dtb = _t1*my_piecewise3(_t34, 0, _t116*(-_t118*_t308*_t575 - 0.3e1 / 0.2e1*_t307 - 0.2e1 / 0.3e1*_t571) + _t310*_t574 + _t311*_t574) + _t344;
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dlb = 0;
  const double d3F_dna_dlb2 = 0;
  const double d3F_dnb_dla2 = 0;
  const double d3F_dnb_dla_dlb = 0;
  const double d3F_dnb_dlb2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dla_dtb = 0;
  const double d3F_dna_dlb_dta = 0;
  const double d3F_dna_dlb_dtb = 0;
  const double d3F_dnb_dla_dta = 0;
  const double d3F_dnb_dla_dtb = 0;
  const double d3F_dnb_dlb_dta = 0;
  const double d3F_dnb_dlb_dtb = 0;
  const double d3F_dna_dta2 = _t1*my_piecewise3(_t30, 0, _t293*_t345 + _t295*_t345 + _t33*(-_hc4[3]*_t315/pow(na, 0.6e1) - 0.4e1 / 0.3e1*_t20*_t572 - 0.10e2 / 0.3e1*_t314)) + _t346;
  const double d3F_dna_dta_dtb = 0;
  const double d3F_dna_dtb2 = _t1*my_piecewise3(_t34, 0, _t297*_t347 + _t299*_t347) + _t348;
  const double d3F_dnb_dta2 = _t1*my_piecewise3(_t30, 0, _t229*_t345 + _t301*_t345) + _t346;
  const double d3F_dnb_dta_dtb = 0;
  const double d3F_dnb_dtb2 = _t1*my_piecewise3(_t34, 0, _t116*(-_hc9[3]*_t324/pow(nb, 0.6e1) - 0.4e1 / 0.3e1*_t27*_t575 - 0.10e2 / 0.3e1*_t323) + _t310*_t347 + _t311*_t347) + _t348;
  const double d3F_dgaa3 = _t1*my_piecewise3(_t30, 0, (0.3e1 / 0.8e1)*_hc4[15]*_t111/pow(gaa, 0.5e1 / 0.2e1) - 0.3e1 / 0.8e1*_hc4[25]*_t33*_t62/(gaa * gaa) + (0.1e1 / 0.8e1)*_hc4[31]*_t288*_t329*_t33);
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _t1*my_piecewise3(_t34, 0, (0.3e1 / 0.8e1)*_hc9[15]*_t117/pow(gbb, 0.5e1 / 0.2e1) - 0.3e1 / 0.8e1*_hc9[25]*_t116*_t96/(gbb * gbb) + (0.1e1 / 0.8e1)*_hc9[31]*_t116*_t305*_t333);
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dlb = 0;
  const double d3F_dgaa_dgab_dla = 0;
  const double d3F_dgaa_dgab_dlb = 0;
  const double d3F_dgaa_dgbb_dla = 0;
  const double d3F_dgaa_dgbb_dlb = 0;
  const double d3F_dgab2_dla = 0;
  const double d3F_dgab2_dlb = 0;
  const double d3F_dgab_dgbb_dla = 0;
  const double d3F_dgab_dgbb_dlb = 0;
  const double d3F_dgbb2_dla = 0;
  const double d3F_dgbb2_dlb = 0;
  const double d3F_dgaa2_dta = _t1*my_piecewise3(_t30, 0, (0.1e1 / 0.4e1)*_hc2[0]*_hc3[0]*_hc4[26]*_t31*_t313*_t331 - 0.1e1 / 0.4e1*_t329*_t338);
  const double d3F_dgaa2_dtb = 0;
  const double d3F_dgaa_dgab_dta = 0;
  const double d3F_dgaa_dgab_dtb = 0;
  const double d3F_dgaa_dgbb_dta = 0;
  const double d3F_dgaa_dgbb_dtb = 0;
  const double d3F_dgab2_dta = 0;
  const double d3F_dgab2_dtb = 0;
  const double d3F_dgab_dgbb_dta = 0;
  const double d3F_dgab_dgbb_dtb = 0;
  const double d3F_dgbb2_dta = 0;
  const double d3F_dgbb2_dtb = _t1*my_piecewise3(_t34, 0, (0.1e1 / 0.4e1)*_hc7[0]*_hc8[0]*_hc9[26]*_t31*_t322*_t335 - 0.1e1 / 0.4e1*_t333*_t342);
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dlb = 0;
  const double d3F_dgaa_dlb2 = 0;
  const double d3F_dgab_dla2 = 0;
  const double d3F_dgab_dla_dlb = 0;
  const double d3F_dgab_dlb2 = 0;
  const double d3F_dgbb_dla2 = 0;
  const double d3F_dgbb_dla_dlb = 0;
  const double d3F_dgbb_dlb2 = 0;
  const double d3F_dgaa_dla_dta = 0;
  const double d3F_dgaa_dla_dtb = 0;
  const double d3F_dgaa_dlb_dta = 0;
  const double d3F_dgaa_dlb_dtb = 0;
  const double d3F_dgab_dla_dta = 0;
  const double d3F_dgab_dla_dtb = 0;
  const double d3F_dgab_dlb_dta = 0;
  const double d3F_dgab_dlb_dtb = 0;
  const double d3F_dgbb_dla_dta = 0;
  const double d3F_dgbb_dla_dtb = 0;
  const double d3F_dgbb_dlb_dta = 0;
  const double d3F_dgbb_dlb_dtb = 0;
  const double d3F_dgaa_dta2 = _t1*my_piecewise3(_t30, 0, _hc4[17]*_t33*_t339*_t405);
  const double d3F_dgaa_dta_dtb = 0;
  const double d3F_dgaa_dtb2 = 0;
  const double d3F_dgab_dta2 = 0;
  const double d3F_dgab_dta_dtb = 0;
  const double d3F_dgab_dtb2 = 0;
  const double d3F_dgbb_dta2 = 0;
  const double d3F_dgbb_dta_dtb = 0;
  const double d3F_dgbb_dtb2 = _t1*my_piecewise3(_t34, 0, _hc9[17]*_t116*_t343*_t515);
  const double d3F_dla3 = 0;
  const double d3F_dla2_dlb = 0;
  const double d3F_dla_dlb2 = 0;
  const double d3F_dlb3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla2_dtb = 0;
  const double d3F_dla_dlb_dta = 0;
  const double d3F_dla_dlb_dtb = 0;
  const double d3F_dlb2_dta = 0;
  const double d3F_dlb2_dtb = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dla_dta_dtb = 0;
  const double d3F_dla_dtb2 = 0;
  const double d3F_dlb_dta2 = 0;
  const double d3F_dlb_dta_dtb = 0;
  const double d3F_dlb_dtb2 = 0;
  const double d3F_dta3 = _t1*my_piecewise3(_t30, 0, _hc4[3]*_t33*_t527);
  const double d3F_dta2_dtb = 0;
  const double d3F_dta_dtb2 = 0;
  const double d3F_dtb3 = _t1*my_piecewise3(_t34, 0, _hc9[3]*_t116*_t542);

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
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 1] += d3F_dna2_dlb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 2] += d3F_dna_dnb_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 3] += d3F_dna_dnb_dlb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 4] += d3F_dnb2_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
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
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 1] += d3F_dna_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 2] += d3F_dna_dgab_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 3] += d3F_dna_dgab_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 4] += d3F_dna_dgbb_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 5] += d3F_dna_dgbb_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 6] += d3F_dnb_dgaa_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 7] += d3F_dnb_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 8] += d3F_dnb_dgab_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 9] += d3F_dnb_dgab_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 10] += d3F_dnb_dgbb_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += d3F_dnb_dgbb_dlb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 1] += d3F_dna_dla_dlb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 2] += d3F_dna_dlb2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 3] += d3F_dnb_dla2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 4] += d3F_dnb_dla_dlb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 1] += d3F_dna_dla_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 2] += d3F_dna_dlb_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 3] += d3F_dna_dlb_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 4] += d3F_dnb_dla_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 5] += d3F_dnb_dla_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 6] += d3F_dnb_dlb_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 7] += d3F_dnb_dlb_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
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
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 1] += d3F_dgaa2_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 2] += d3F_dgaa_dgab_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 3] += d3F_dgaa_dgab_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 4] += d3F_dgaa_dgbb_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 5] += d3F_dgaa_dgbb_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 6] += d3F_dgab2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 7] += d3F_dgab2_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 8] += d3F_dgab_dgbb_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 9] += d3F_dgab_dgbb_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 10] += d3F_dgbb2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 11] += d3F_dgbb2_dlb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 1] += d3F_dgaa_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 2] += d3F_dgaa_dlb2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 3] += d3F_dgab_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 4] += d3F_dgab_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 5] += d3F_dgab_dlb2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 6] += d3F_dgbb_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 7] += d3F_dgbb_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 8] += d3F_dgbb_dlb2;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 1] += d3F_dgaa_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 2] += d3F_dgaa_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 3] += d3F_dgaa_dlb_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 4] += d3F_dgab_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 5] += d3F_dgab_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 6] += d3F_dgab_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 7] += d3F_dgab_dlb_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 8] += d3F_dgbb_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 9] += d3F_dgbb_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 10] += d3F_dgbb_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 11] += d3F_dgbb_dlb_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 1] += d3F_dla2_dlb;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 2] += d3F_dla_dlb2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 1] += d3F_dla2_dtb;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 2] += d3F_dla_dlb_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 3] += d3F_dla_dlb_dtb;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 4] += d3F_dlb2_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 5] += d3F_dlb2_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 1] += d3F_dla_dta_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 2] += d3F_dla_dtb2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 3] += d3F_dlb_dta2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 4] += d3F_dlb_dta_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 5] += d3F_dlb_dtb2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_wr2scan_params *params = (const mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*na - _t2*nb;
  const double _t4 = -nb;
  const double _t5 = _t4 + na;
  const double _t6 = _t2*_t5;
  const double _t7 = 0.1e1 - p->zeta_threshold;
  const double _t9 = POW_1_3(p->zeta_threshold);
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t13 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t14 = _t12*_t13*p->cam_omega;
  const double _t16 = (0.1e1 / (POW_1_3(_t1)));
  const double _t17 = (0.1e1 / 0.6e1)*_t16;
  const double _t18 = POW_1_3(0.6e1);
  const double _t19 = (0.1e1 / (M_CBRTPI));
  const double _t20 = _t18*_t19;
  const double _t21 = (0.1e1 / 0.2e1)*_t16;
  const double _t22 = _t20*_t21;
  const double _t23 = sqrt(gaa);
  const double _t24 = (0.1e1 / (na * POW_1_3(na)));
  const double _t25 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t30 = sqrt(gbb);
  const double _t31 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t32 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t33 = -p->dens_threshold + na <= 0;
  const double _t34 = -p->cam_alpha - p->cam_beta + 1.0;
  const double _t37 = -_t4 - p->dens_threshold <= 0;
  const double _t41 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t42 = _t20*_t41;
  const double _t43 = (0.1e1 / 0.6e1)*_t42;
  const double _t45 = -_t2;
  const double _t46 = (0.1e1 / (_t1 * _t1));
  const double _t47 = _t46*_t5;
  const double _t48 = _t45 + _t47;
  const double _t53 = (0.1e1 / 0.18e2)*_t41;
  const double _t60 = _t14*_t17;
  const double _t65 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t66 = (0.5e1 / 0.3e1)*_t65;
  const double _t68 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t69 = _t23*_t68;
  const double _t70 = (0.4e1 / 0.3e1)*_t69;
  const double _t73 = -_t48;
  const double _t90 = _t2 + _t47;
  const double _t91 = -_t90;
  const double _t98 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t99 = (0.5e1 / 0.3e1)*_t98;
  const double _t101 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t102 = _t101*_t30;
  const double _t103 = (0.4e1 / 0.3e1)*_t102;
  const double _t114 = (0.1e1 / (_t23));
  const double _t120 = (0.1e1 / (_t30));
  const double _t133 = 0.2e1*_t46;
  const double _t134 = -_t133;
  const double _t135 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t136 = 0.2e1*_t135;
  const double _t137 = _t136*_t5;
  const double _t138 = _t134 + _t137;
  const double _t139 = -_t138;
  const double _t145 = (_t48 * _t48);
  const double _t147 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t148 = (0.2e1 / 0.9e1)*_t147;
  const double _t149 = _t148*_t20;
  const double _t153 = (0.2e1 / 0.27e2)*_t147;
  const double _t155 = (0.1e1 / 0.9e1)*_t41;
  const double _t161 = _t14*_t16;
  const double _t181 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t182 = (0.28e2 / 0.9e1)*_t181;
  const double _t183 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t184 = (0.40e2 / 0.9e1)*_t183;
  const double _t198 = (_t73 * _t73);
  const double _t236 = (0.2e1 / 0.3e1)*_t135;
  const double _t267 = _t133 + _t137;
  const double _t268 = (_t91 * _t91);
  const double _t286 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t287 = (0.28e2 / 0.9e1)*_t286;
  const double _t288 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t289 = (0.40e2 / 0.9e1)*_t288;
  const double _t295 = -_t267;
  const double _t296 = (_t90 * _t90);
  const double _t308 = (0.2e1 / 0.3e1)*_t183;
  const double _t309 = (0.2e1 / 0.3e1)*_t68;
  const double _t312 = (0.1e1 / (na * na * na * na));
  const double _t313 = (0.5e1 / 0.6e1)*_t312;
  const double _t325 = (0.2e1 / 0.3e1)*_t288;
  const double _t326 = (0.2e1 / 0.3e1)*_t101;
  const double _t329 = (0.1e1 / (nb * nb * nb * nb));
  const double _t330 = (0.5e1 / 0.6e1)*_t329;
  const double _t335 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t336 = (0.5e1 / 0.3e1)*ta;
  const double _t337 = _t335*_t336;
  const double _t339 = (0.4e1 / 0.3e1)*_t312;
  const double _t344 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t345 = (0.5e1 / 0.3e1)*tb;
  const double _t346 = _t344*_t345;
  const double _t348 = (0.4e1 / 0.3e1)*_t329;
  const double _t351 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t354 = (0.1e1 / (gaa));
  const double _t356 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t359 = (0.1e1 / (gbb));
  const double _t361 = (0.1e1 / (na * na * na));
  const double _t365 = (0.1e1 / (nb * nb * nb));
  const double _t380 = (0.4e1 / 0.27e2)*_t147;
  const double _t382 = (0.2e1 / 0.9e1)*_t41;
  const double _t383 = (0.1e1 / 0.3e1)*_t161;
  const double _t386 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t387 = (0.14e2 / 0.27e2)*_t386;
  const double _t388 = _t20*_t387;
  const double _t390 = 0.6e1*_t135;
  const double _t391 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t392 = _t391*_t5;
  const double _t393 = 0.6e1*_t392;
  const double _t394 = -_t390 + _t393;
  const double _t395 = (_t48 * _t48 * _t48);
  const double _t397 = 0.4e1*_t46;
  const double _t398 = 0.4e1*_t135;
  const double _t399 = _t398*_t5;
  const double _t400 = -_t397 + _t399;
  const double _t401 = -_t400;
  const double _t402 = (0.4e1 / 0.9e1)*_t147;
  const double _t403 = _t20*_t402;
  const double _t416 = (0.14e2 / 0.81e2)*_t386;
  const double _t422 = (0.1e1 / 0.3e1)*_t41;
  const double _t444 = -_t46*_t5;
  const double _t445 = _t2 + _t444;
  const double _t454 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t455 = (0.440e3 / 0.27e2)*_t454;
  const double _t457 = (0.280e3 / 0.27e2)*_t335;
  const double _t467 = _t182*_t23;
  const double _t481 = -_t394;
  const double _t482 = (_t73 * _t73 * _t73);
  const double _t535 = -0.2e1*_t135 + _t393;
  const double _t550 = (0.4e1 / 0.3e1)*_t135;
  const double _t553 = (0.8e1 / 0.9e1)*_t135;
  const double _t556 = _t139*_t90;
  const double _t570 = _t444 + _t45;
  const double _t587 = -_t535;
  const double _t607 = _t198*_t570;
  const double _t610 = _t138*_t91;
  const double _t613 = (0.10e2 / 0.27e2)*_t2;
  const double _t614 = (0.10e2 / 0.27e2)*_t444;
  const double _t636 = _t268*_t445;
  const double _t642 = 0.2e1*_t392;
  const double _t644 = _t5*_t553;
  const double _t663 = _t296*_t48;
  const double _t687 = _t390 + _t393;
  const double _t688 = -_t687;
  const double _t689 = (_t91 * _t91 * _t91);
  const double _t691 = _t397 + _t399;
  const double _t707 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t708 = (0.440e3 / 0.27e2)*_t707;
  const double _t710 = (0.280e3 / 0.27e2)*_t344;
  const double _t720 = _t287*_t30;
  const double _t729 = (_t90 * _t90 * _t90);
  const double _t730 = -_t691;
  const double _t744 = (0.14e2 / 0.9e1)*_t454;
  const double _t745 = (0.14e2 / 0.9e1)*_t181;
  const double _t746 = pow(na, -0.5e1);
  const double _t747 = _t114*_t746;
  const double _t750 = _t114*_t309;
  const double _t752 = _t313*ta;
  const double _t755 = _t114*_t752;
  const double _t797 = (0.14e2 / 0.9e1)*_t707;
  const double _t798 = (0.14e2 / 0.9e1)*_t286;
  const double _t799 = pow(nb, -0.5e1);
  const double _t800 = _t120*_t799;
  const double _t803 = _t120*_t326;
  const double _t805 = _t330*tb;
  const double _t808 = _t120*_t805;
  const double _t817 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t819 = (0.40e2 / 0.9e1)*ta;
  const double _t820 = (0.28e2 / 0.9e1)*_t746;
  const double _t821 = _t23*_t339;
  const double _t823 = _t66*ta;
  const double _t840 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t842 = (0.40e2 / 0.9e1)*tb;
  const double _t843 = (0.28e2 / 0.9e1)*_t799;
  const double _t844 = _t30*_t348;
  const double _t846 = _t99*tb;
  const double _t854 = _t183*_t354;
  const double _t856 = _t354*_t817;
  const double _t858 = (0.5e1 / 0.12e2)*ta;
  const double _t866 = _t288*_t359;
  const double _t868 = _t359*_t840;
  const double _t870 = (0.5e1 / 0.12e2)*tb;
  const double _t873 = (0.2e1 / 0.3e1)*_t817;
  const double _t874 = (0.3e1 / 0.2e1)*_t312;
  const double _t875 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t876 = _t875*ta;
  const double _t877 = (0.5e1 / 0.6e1)*_t876;
  const double _t884 = (0.2e1 / 0.3e1)*_t840;
  const double _t885 = (0.3e1 / 0.2e1)*_t329;
  const double _t886 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t887 = _t886*tb;
  const double _t888 = (0.5e1 / 0.6e1)*_t887;
  const double _t891 = (0.10e2 / 0.3e1)*_t335;
  const double _t892 = pow(na, -0.6e1);
  const double _t895 = (0.4e1 / 0.3e1)*_t875;
  const double _t900 = (0.10e2 / 0.3e1)*_t344;
  const double _t901 = pow(nb, -0.6e1);
  const double _t904 = (0.4e1 / 0.3e1)*_t886;
  const double _t907 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t910 = (0.1e1 / (gaa * gaa));
  const double _t913 = (0.1e1 / 0.8e1)*_t312*_t351;
  const double _t915 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t918 = (0.1e1 / (gbb * gbb));
  const double _t921 = (0.1e1 / 0.8e1)*_t329*_t356;
  const double _t924 = (0.1e1 / 0.4e1)*_t351;
  const double _t927 = (0.1e1 / 0.4e1)*_t356;
  const double _t942 = 0.2e1*na - 0.2e1*nb;
  const double _t943 = -_t135*_t942;
  const double _t951 = (0.28e2 / 0.81e2)*_t386;
  const double _t953 = (0.2e1 / 0.3e1)*_t41;
  const double _t954 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t955 = (0.140e3 / 0.81e2)*_t954;
  const double _t957 = 0.24e2*_t391;
  const double _t958 = _t5/pow(_t1, 0.5e1);
  const double _t959 = 0.24e2*_t958;
  const double _t960 = -_t957 + _t959;
  const double _t961 = -_t960;
  const double _t962 = (_t48 * _t48 * _t48 * _t48);
  const double _t964 = (_t139 * _t139);
  const double _t965 = 0.12e2*_t135;
  const double _t966 = 0.12e2*_t391;
  const double _t967 = _t5*_t966;
  const double _t968 = -_t965 + _t967;
  const double _t970 = 0.6e1*_t46;
  const double _t971 = _t390*_t5;
  const double _t972 = _t970 - _t971;
  const double _t973 = (0.14e2 / 0.9e1)*_t386;
  const double _t977 = (0.2e1 / 0.3e1)*_t147*_t20;
  const double _t995 = (0.140e3 / 0.243e3)*_t954;
  const double _t997 = (0.56e2 / 0.81e2)*_t386;
  const double _t998 = (0.8e1 / 0.9e1)*_t147;
  const double _t999 = _t14*_t41;
  const double _t1000 = (0.4e1 / 0.3e1)*_t999;
  const double _t1002 = 0.4e1*_t161;
  const double _t1004 = (0.4e1 / 0.3e1)*_t41;
  const double _t1017 = _t139*_t401;
  const double _t1029 = -_t133 + _t135*_t942;
  const double _t1040 = _t455*ta;
  const double _t1041 = _t184*ta;
  const double _t1049 = (_t73 * _t73 * _t73 * _t73);
  const double _t1051 = (_t138 * _t138);
  const double _t1052 = -_t968;
  const double _t1054 = 0.6e1*na - 0.6e1*nb;
  const double _t1055 = _t1054*_t135 - _t970;
  const double _t1056 = 0.4e1*na - 0.4e1*nb;
  const double _t1057 = _t1056*_t135 - _t397;
  const double _t1092 = _t138*_t400;
  const double _t1096 = (0.20e2 / 0.9e1)*_t46;
  const double _t1097 = (0.40e2 / 0.27e2)*_t46;
  const double _t1098 = (0.20e2 / 0.27e2)*_t46;
  const double _t1099 = -_t1098 + (0.10e2 / 0.27e2)*_t135*_t942;
  const double _t1113 = (0.1e1 / 0.6e1)*_t41;
  const double _t1117 = (0.8e1 / 0.27e2)*_t147;
  const double _t1118 = (0.4e1 / 0.9e1)*_t41;
  const double _t1120 = _t959 - _t966;
  const double _t1121 = -_t1120;
  const double _t1130 = -0.4e1*_t135 + _t967;
  const double _t1132 = _t395*_t90;
  const double _t1134 = (0.28e2 / 0.27e2)*_t386;
  const double _t1139 = _t135*_t5;
  const double _t1140 = 0.8e1*_t1139;
  const double _t1143 = _t236*_t5;
  const double _t1152 = _t401*_t90;
  const double _t1156 = _t14*_t422;
  const double _t1172 = _t445*_t570;
  const double _t1200 = 0.2e1*_t587;
  const double _t1203 = -_t1130;
  const double _t1205 = _t482*_t570;
  const double _t1213 = _t400*_t91;
  const double _t1221 = _t135*((0.20e2 / 0.9e1)*na - 0.20e2 / 0.9e1*nb);
  const double _t1223 = (0.80e2 / 0.81e2)*_t2;
  const double _t1224 = (0.80e2 / 0.81e2)*_t444;
  const double _t1225 = (0.2e1 / 0.3e1)*_t2;
  const double _t1226 = (0.2e1 / 0.3e1)*_t444;
  const double _t1268 = _t145*_t296;
  const double _t1271 = pow(_t1, -0.6e1);
  const double _t1272 = (_t5 * _t5);
  const double _t1273 = _t1271*_t1272;
  const double _t1274 = 0.8e1*_t1273;
  const double _t1275 = _t1134*_t20;
  const double _t1279 = (0.16e2 / 0.27e2)*_t147;
  const double _t1285 = 0.8e1*_t958;
  const double _t1287 = (0.16e2 / 0.9e1)*_t1273;
  const double _t1288 = (0.8e1 / 0.3e1)*_t392;
  const double _t1289 = (0.8e1 / 0.3e1)*_t1139;
  const double _t1290 = _t48*_t90;
  const double _t1295 = _t135*_t942;
  const double _t1296 = _t1295 + _t133;
  const double _t1317 = _t198*_t268;
  const double _t1328 = 0.4e1*_t392;
  const double _t1329 = _t587*_t91;
  const double _t1331 = _t138*_t267;
  const double _t1332 = _t1098 + (0.10e2 / 0.27e2)*_t1295;
  const double _t1336 = _t73*_t91;
  const double _t1346 = _t445*_t689;
  const double _t1347 = 0.18e2*_t392;
  const double _t1349 = 0.3e1*_t267;
  const double _t1352 = _t20*_t973;
  const double _t1354 = 0.4e1*_t391;
  const double _t1373 = _t48*_t729;
  const double _t1381 = _t957 + _t959;
  const double _t1382 = (_t267 * _t267);
  const double _t1383 = (_t91 * _t91 * _t91 * _t91);
  const double _t1384 = _t965 + _t967;
  const double _t1385 = -_t1384;
  const double _t1386 = _t267*_t691;
  const double _t1387 = _t1056*_t135;
  const double _t1388 = _t1387 + _t397;
  const double _t1389 = _t1054*_t135;
  const double _t1390 = _t1389 + _t970;
  const double _t1391 = _t688*_t91;
  const double _t1402 = _t289*tb;
  const double _t1408 = -_t1381;
  const double _t1409 = (_t295 * _t295);
  const double _t1410 = (_t90 * _t90 * _t90 * _t90);
  const double _t1411 = _t295*_t730;
  const double _t1412 = -_t970 - _t971;
  const double _t1414 = _t687*_t90;
  const double _t1430 = (0.20e2 / 0.9e1)*_t747*ta;
  const double _t1467 = (0.20e2 / 0.9e1)*_t800*tb;
  const double _t1476 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t1477 = _t817*_t819;
  const double _t1499 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1500 = _t840*_t842;
  const double _t1504 = (0.1e1 / 0.3e1)*_t747;
  const double _t1505 = _t856*_t858;
  const double _t1515 = (0.1e1 / 0.3e1)*_t800;
  const double _t1516 = _t868*_t870;
  const double _t1518 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1519 = _t114*_t874;
  const double _t1520 = _t114*_t877;
  const double _t1524 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1525 = _t120*_t885;
  const double _t1526 = _t120*_t888;
  const double _t1527 = pow(na, -0.7e1);
  const double _t1528 = _t336*_t892;
  const double _t1529 = _t23*_t895;
  const double _t1533 = pow(nb, -0.7e1);
  const double _t1534 = _t345*_t901;
  const double _t1535 = _t30*_t904;
  const double _t1539 = _t312*_t907;
  const double _t1544 = _t329*_t915;
  double _hc0[5];
  z_thr(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, _t6, _hc1);
  const double _t8 = _hc0[0] + _t7 <= 0;
  const double _t10 = _hc1[0] + 0.1e1;
  const double _t11 = my_piecewise3(_t8, _t9, POW_1_3(_t10));
  const double _t15 = _t14/_t11;
  const double _t79 = _t15*_t53;
  const double _t80 = _hc1[1]*_t73;
  const double _t81 = (0.1e1 / (POW_1_3(_t10) * POW_1_3(_t10)));
  const double _t82 = (0.1e1 / 0.3e1)*_t81;
  const double _t83 = my_piecewise3(_t8, 0, _t80*_t82);
  const double _t84 = (0.1e1 / (_t11 * _t11));
  const double _t85 = _t60*_t84;
  const double _t86 = -_t79 - _t83*_t85;
  const double _t93 = _hc1[1]*_t91;
  const double _t94 = my_piecewise3(_t8, 0, _t82*_t93);
  const double _t95 = -_t79 - _t85*_t94;
  const double _t188 = (_t86 * _t86);
  const double _t204 = _t15*_t153;
  const double _t205 = _t14*_t84;
  const double _t206 = _t205*_t83;
  const double _t207 = _t155*_t206;
  const double _t208 = (_t83 * _t83);
  const double _t209 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t210 = _t161*_t209;
  const double _t211 = _t208*_t210;
  const double _t212 = _hc1[1]*_t138;
  const double _t213 = _hc1[2]*_t198;
  const double _t214 = ((_hc1[1]) * (_hc1[1]));
  const double _t215 = (0.1e1 / (_t10 * POW_1_3(_t10) * POW_1_3(_t10)));
  const double _t216 = _t214*_t215;
  const double _t217 = (0.2e1 / 0.9e1)*_t216;
  const double _t218 = my_piecewise3(_t8, 0, -_t198*_t217 + _t212*_t82 + _t213*_t82);
  const double _t219 = _t204 + _t207 + (0.1e1 / 0.3e1)*_t211 - _t218*_t85;
  const double _t254 = _t205*_t94;
  const double _t255 = _t210*_t83;
  const double _t256 = _t255*_t94;
  const double _t257 = _hc1[1]*_t81;
  const double _t258 = _t236*_t257;
  const double _t259 = _hc1[2]*_t73;
  const double _t260 = _t259*_t91;
  const double _t261 = _t217*_t73;
  const double _t262 = my_piecewise3(_t8, 0, _t258*_t5 + _t260*_t82 - _t261*_t91);
  const double _t263 = _t204 + _t206*_t53 + _t254*_t53 + (0.1e1 / 0.3e1)*_t256 - _t262*_t85;
  const double _t265 = (_t95 * _t95);
  const double _t271 = _t155*_t254;
  const double _t272 = (_t94 * _t94);
  const double _t273 = _t210*_t272;
  const double _t274 = _hc1[1]*_t267;
  const double _t275 = _hc1[2]*_t268;
  const double _t276 = my_piecewise3(_t8, 0, -_t217*_t268 + _t274*_t82 + _t275*_t82);
  const double _t277 = _t204 + _t271 + (0.1e1 / 0.3e1)*_t273 - _t276*_t85;
  const double _t440 = (_t86 * _t86 * _t86);
  const double _t477 = _t15*_t380;
  const double _t478 = _t383*_t84;
  const double _t479 = _t206*_t382 + (0.2e1 / 0.3e1)*_t211 - _t218*_t478 + _t477;
  const double _t487 = 0.2e1*_t213;
  const double _t488 = 0.2e1*_t212;
  const double _t501 = _t15*_t416;
  const double _t502 = (_t83 * _t83 * _t83);
  const double _t503 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t504 = _t161*_t503;
  const double _t505 = _t502*_t504;
  const double _t506 = _t14*_t209;
  const double _t507 = _t208*_t506;
  const double _t508 = _hc1[1]*_t481;
  const double _t509 = _hc1[3]*_t482;
  const double _t510 = _hc1[1]*_t215;
  const double _t511 = (0.2e1 / 0.3e1)*_hc1[2];
  const double _t512 = _t510*_t511;
  const double _t513 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t514 = (0.1e1 / (_t10 * _t10 * POW_1_3(_t10) * POW_1_3(_t10)));
  const double _t515 = _t513*_t514;
  const double _t516 = (0.10e2 / 0.27e2)*_t515;
  const double _t517 = _t259*_t82;
  const double _t518 = my_piecewise3(_t8, 0, -_t138*_t261 + _t138*_t517 - _t261*_t400 + _t400*_t517 - _t482*_t512 + _t482*_t516 + _t508*_t82 + _t509*_t82);
  const double _t519 = _t12*_t13*_t16*_t209*_t218*_t83*p->cam_omega + (0.1e1 / 0.6e1)*_t12*_t13*_t218*_t41*_t84*p->cam_omega - _t148*_t206 - _t422*_t507 - _t501 - _t505 - _t518*_t85;
  const double _t575 = 0.2e1*_t95;
  const double _t583 = 0.2e1*_t263;
  const double _t586 = _t207 + (0.2e1 / 0.3e1)*_t256 - _t262*_t478 + _t271 + _t477;
  const double _t602 = _hc1[1]*_t82;
  const double _t603 = _t259*_t81;
  const double _t604 = _t550*_t603;
  const double _t605 = _t216*_t73;
  const double _t606 = _t553*_t605;
  const double _t608 = _hc1[3]*_t82;
  const double _t609 = _hc1[2]*_t82;
  const double _t611 = _hc1[1]*_t570;
  const double _t612 = (0.2e1 / 0.3e1)*_t215;
  const double _t615 = _t198*_t515;
  const double _t616 = my_piecewise3(_t8, 0, -_t213*_t611*_t612 - _t217*_t610 + _t5*_t604 - _t5*_t606 + _t587*_t602 + _t607*_t608 + _t609*_t610 + _t615*(-_t613 + _t614));
  const double _t617 = _t206*_t380;
  const double _t618 = _t208*_t94;
  const double _t619 = _t504*_t618;
  const double _t620 = _t506*_t83;
  const double _t621 = _t620*_t94;
  const double _t622 = -0.1e1 / 0.9e1*_t12*_t13*_t262*_t41*_t84*p->cam_omega + _t382*_t621 + _t501;
  const double _t623 = (0.1e1 / 0.3e1)*_t12*_t13*_t16*_t209*_t218*_t94*p->cam_omega + (0.2e1 / 0.3e1)*_t12*_t13*_t16*_t209*_t262*_t83*p->cam_omega + (0.1e1 / 0.18e2)*_t12*_t13*_t218*_t41*_t84*p->cam_omega - _t153*_t254 - _t155*_t507 - _t616*_t85 - _t617 - _t619 - _t622;
  const double _t643 = _t216*_t91;
  const double _t645 = _hc1[1]*_t445;
  const double _t646 = my_piecewise3(_t8, 0, (0.4e1 / 0.3e1)*_hc1[2]*_t135*_t5*_t81*_t91 + (0.1e1 / 0.3e1)*_hc1[2]*_t267*_t73*_t81 + (0.1e1 / 0.3e1)*_hc1[3]*_t268*_t445*_t81 - _t257*_t642 - _t258 - _t261*_t267 + _t268*_t513*_t514*(_t613 + _t614) - _t275*_t612*_t645 - _t643*_t644);
  const double _t647 = _t272*_t506;
  const double _t648 = _t254*_t380;
  const double _t649 = _t272*_t504;
  const double _t650 = _t649*_t83;
  const double _t651 = (0.2e1 / 0.3e1)*_t12*_t13*_t16*_t209*_t262*_t94*p->cam_omega + (0.1e1 / 0.3e1)*_t12*_t13*_t16*_t209*_t276*_t83*p->cam_omega + (0.1e1 / 0.18e2)*_t12*_t13*_t276*_t41*_t84*p->cam_omega - _t153*_t206 - _t155*_t647 - _t622 - _t646*_t85 - _t648 - _t650;
  const double _t682 = (_t95 * _t95 * _t95);
  const double _t686 = _t254*_t382 + (0.2e1 / 0.3e1)*_t273 - _t276*_t478 + _t477;
  const double _t690 = 0.2e1*_t275;
  const double _t693 = (_t94 * _t94 * _t94);
  const double _t694 = _t504*_t693;
  const double _t695 = _hc1[3]*_t689;
  const double _t696 = _t609*_t91;
  const double _t697 = _t217*_t91;
  const double _t698 = my_piecewise3(_t8, 0, _t267*_t696 - _t267*_t697 - _t512*_t689 + _t516*_t689 + _t602*_t688 + _t691*_t696 - _t691*_t697 + _t695*_t82);
  const double _t699 = _t12*_t13*_t16*_t209*_t276*_t94*p->cam_omega + (0.1e1 / 0.6e1)*_t12*_t13*_t276*_t41*_t84*p->cam_omega - _t148*_t254 - _t422*_t647 - _t501 - _t694 - _t698*_t85;
  const double _t1034 = _t148*_t15;
  const double _t1035 = _t205*_t218;
  const double _t1046 = 0.4e1*_t519;
  const double _t1047 = _t15*_t951;
  const double _t1077 = _t15*_t995;
  const double _t1078 = _t502*_t503;
  const double _t1079 = _t1002/pow(_t11, 0.5e1);
  const double _t1080 = _t218*_t620;
  const double _t1081 = _t208*_t504;
  const double _t1082 = _t205*_t518;
  const double _t1083 = _hc1[4]*_t82;
  const double _t1084 = (0.8e1 / 0.9e1)*_hc1[3]*_t510;
  const double _t1085 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))/(_t10 * _t10 * _t10 * POW_1_3(_t10) * POW_1_3(_t10));
  const double _t1086 = (0.80e2 / 0.81e2)*_t1085;
  const double _t1087 = ((_hc1[2]) * (_hc1[2]))*_t215;
  const double _t1088 = (0.2e1 / 0.3e1)*_t1087;
  const double _t1089 = (0.20e2 / 0.9e1)*_t214*_t514;
  const double _t1090 = _hc1[2]*_t1089;
  const double _t1091 = (0.4e1 / 0.9e1)*_t216;
  const double _t1093 = _t198*_t608;
  const double _t1094 = (0.2e1 / 0.3e1)*_t510;
  const double _t1095 = _t1094*_t213;
  const double _t1170 = 0.3e1*_t95;
  const double _t1171 = _t1170*_t188;
  const double _t1180 = _t219*_t95;
  const double _t1184 = _t205*_t262;
  const double _t1189 = _t1047 + _t1118*_t621 - 0.2e1 / 0.9e1*_t12*_t13*_t262*_t41*_t84*p->cam_omega;
  const double _t1192 = _hc1[1]*_t137;
  const double _t1206 = _hc1[2]*_t610;
  const double _t1207 = 0.2e1*_hc1[3]*_t607;
  const double _t1215 = _hc1[2]*_t81;
  const double _t1216 = _t1143*_t1215;
  const double _t1217 = _hc1[3]*_t81;
  const double _t1218 = _t1217*_t137;
  const double _t1219 = _t399*_t510;
  const double _t1220 = _t1091*_t1139;
  const double _t1222 = (0.8e1 / 0.9e1)*_t215;
  const double _t1227 = _t608*_t73;
  const double _t1228 = _t215*_t80;
  const double _t1229 = _t1228*_t511;
  const double _t1230 = _t516*_t73;
  const double _t1231 = _t205*_t616;
  const double _t1232 = _t503*_t999;
  const double _t1233 = _t1232*_t618;
  const double _t1234 = _t210*_t262;
  const double _t1235 = 0.3e1*_t262;
  const double _t1236 = _t262*_t620;
  const double _t1237 = _t506*_t94;
  const double _t1238 = _t1237*_t218;
  const double _t1239 = _t210*_t94;
  const double _t1240 = _t504*_t83*_t94;
  const double _t1241 = 0.3e1*_t1240;
  const double _t1242 = _t1077 - _t1184*_t148 + _t402*_t621;
  const double _t1293 = _t265*_t86;
  const double _t1299 = 0.4e1*_t95;
  const double _t1300 = 0.2e1*_t277;
  const double _t1304 = _t1299*_t263;
  const double _t1305 = 0.2e1*_t651;
  const double _t1306 = 0.2e1*_t623;
  const double _t1309 = 0.2e1*_t260;
  const double _t1310 = _hc1[1]*_t399;
  const double _t1316 = _hc1[3]*_t636;
  const double _t1320 = _hc1[2]*_t91;
  const double _t1322 = _t1232*_t272*_t83;
  const double _t1323 = _t205*_t276;
  const double _t1324 = _t276*_t620;
  const double _t1325 = _t1237*_t262;
  const double _t1326 = _t205*_t646;
  const double _t1327 = _t1285*_t257;
  const double _t1330 = _t511*_t81;
  const double _t1333 = _t268*_t608;
  const double _t1334 = _t1094*_t275;
  const double _t1335 = _t268*_t515;
  const double _t1339 = _t277*_t95;
  const double _t1340 = _t686*_t95;
  const double _t1341 = 0.3e1*_t277;
  const double _t1342 = _t263*_t95;
  const double _t1344 = 0.2e1*_t274;
  const double _t1355 = _t1215*_t91;
  const double _t1356 = _t1227*_t91;
  const double _t1357 = _t1229*_t91;
  const double _t1358 = _t1230*_t91;
  const double _t1359 = _t503*_t693;
  const double _t1360 = _t205*_t698;
  const double _t1361 = _t1237*_t276;
  const double _t1443 = _t188*_t95;
  double _hc2[5];
  attenuation_erf(p, _t15*_t17, _hc2);
  double _hc3[15];
  lda_x_spin(p, _t22, _hc1[0], _hc3);
  double _hc4[35];
  r2scan_f(p, _t23*_t24, 0, _t25*ta, _hc4);
  double _hc5[5];
  z_thr(p, -_t3, _hc5);
  double _hc6[5];
  z_thr(p, -_t6, _hc6);
  const double _t26 = _hc5[0] + _t7 <= 0;
  const double _t27 = _hc6[0] + 0.1e1;
  const double _t28 = my_piecewise3(_t26, _t9, POW_1_3(_t27));
  const double _t29 = _t14/_t28;
  const double _t35 = _hc2[0]*_t34;
  const double _t36 = _hc3[0]*_t35;
  const double _t54 = _t29*_t53;
  const double _t55 = _hc6[1]*_t48;
  const double _t56 = (0.1e1 / (POW_1_3(_t27) * POW_1_3(_t27)));
  const double _t57 = (0.1e1 / 0.3e1)*_t56;
  const double _t58 = my_piecewise3(_t26, 0, _t55*_t57);
  const double _t59 = (0.1e1 / (_t28 * _t28));
  const double _t61 = _t59*_t60;
  const double _t62 = -_t54 - _t58*_t61;
  const double _t67 = _hc4[1]*_t66;
  const double _t71 = -_hc4[15]*_t70 - _t67*ta;
  const double _t72 = -_hc3[5]*_t43;
  const double _t74 = _hc1[1]*_hc3[1];
  const double _t75 = _t72 + _t73*_t74;
  const double _t76 = _hc4[0]*_t35;
  const double _t77 = _hc4[0]*_t34;
  const double _t78 = _hc3[0]*_t77;
  const double _t87 = _hc2[1]*_t86;
  const double _t88 = my_piecewise3(_t33, 0, _t36*_t71 + _t75*_t76 + _t78*_t87);
  const double _t92 = _t72 + _t74*_t91;
  const double _t96 = _hc2[1]*_t78;
  const double _t97 = my_piecewise3(_t33, 0, _t76*_t92 + _t95*_t96);
  const double _t107 = _hc6[1]*_t90;
  const double _t108 = my_piecewise3(_t26, 0, _t107*_t57);
  const double _t109 = -_t108*_t61 - _t54;
  const double _t113 = _t24*_t36;
  const double _t115 = _hc4[15]*_t114;
  const double _t116 = (0.1e1 / 0.2e1)*_t115;
  const double _t117 = my_piecewise3(_t33, 0, _t113*_t116);
  const double _t124 = _hc4[1]*_t25;
  const double _t125 = my_piecewise3(_t33, 0, _t124*_t36);
  const double _t128 = (_t62 * _t62);
  const double _t154 = _t153*_t29;
  const double _t156 = _t14*_t59;
  const double _t157 = _t156*_t58;
  const double _t158 = _t155*_t157;
  const double _t159 = (_t58 * _t58);
  const double _t160 = (0.1e1 / (_t28 * _t28 * _t28));
  const double _t162 = _t160*_t161;
  const double _t163 = _t159*_t162;
  const double _t164 = _hc6[1]*_t139;
  const double _t165 = _hc6[2]*_t145;
  const double _t166 = ((_hc6[1]) * (_hc6[1]));
  const double _t167 = (0.1e1 / (_t27 * POW_1_3(_t27) * POW_1_3(_t27)));
  const double _t168 = _t166*_t167;
  const double _t169 = (0.2e1 / 0.9e1)*_t168;
  const double _t170 = my_piecewise3(_t26, 0, -_t145*_t169 + _t164*_t57 + _t165*_t57);
  const double _t171 = _t154 + _t158 + (0.1e1 / 0.3e1)*_t163 - _t170*_t61;
  const double _t173 = _t35*_t71;
  const double _t174 = 0.2e1*_t173;
  const double _t175 = _hc4[16]*_t66;
  const double _t176 = -_hc4[25]*_t70 - _t175*ta;
  const double _t177 = _hc4[2]*_t66;
  const double _t178 = -_hc4[16]*_t70 - _t177*ta;
  const double _t179 = _t178*_t66;
  const double _t180 = _hc4[15]*_t23;
  const double _t185 = _hc4[1]*_t184;
  const double _t186 = -_t179*ta + _t180*_t182 + _t185*ta;
  const double _t187 = -_t176*_t70 + _t186;
  const double _t189 = _hc2[2]*_t78;
  const double _t190 = _hc3[0]*_t34;
  const double _t191 = _t190*_t71;
  const double _t192 = 0.2e1*_t87;
  const double _t193 = _t75*_t77;
  const double _t194 = -_hc3[6]*_t43;
  const double _t195 = _hc3[2]*_t80 + _t194;
  const double _t196 = -_hc3[9]*_t43;
  const double _t197 = _hc3[6]*_t80 + _t196;
  const double _t199 = _hc1[2]*_hc3[1];
  const double _t200 = _hc3[5]*_t20;
  const double _t201 = _t148*_t200;
  const double _t202 = _t198*_t199 + _t201;
  const double _t203 = _t138*_t74 + _t195*_t80 - _t197*_t43 + _t202;
  const double _t220 = my_piecewise3(_t33, 0, _t174*_t75 + _t187*_t36 + _t188*_t189 + _t191*_t192 + _t192*_t193 + _t203*_t76 + _t219*_t96);
  const double _t233 = _t108*_t156;
  const double _t234 = _t162*_t58;
  const double _t235 = _t108*_t234;
  const double _t237 = _hc6[1]*_t56;
  const double _t238 = _t236*_t237;
  const double _t239 = _t169*_t48;
  const double _t240 = my_piecewise3(_t26, 0, (0.1e1 / 0.3e1)*_hc6[2]*_t48*_t56*_t90 - _t238*_t5 - _t239*_t90);
  const double _t241 = _t154 + _t157*_t53 + _t233*_t53 + (0.1e1 / 0.3e1)*_t235 - _t240*_t61;
  const double _t243 = _t35*_t92;
  const double _t244 = _hc2[1]*_t95;
  const double _t245 = _t77*_t92;
  const double _t246 = _t244*_t77;
  const double _t247 = _hc3[2]*_t93 + _t194;
  const double _t248 = _t199*_t73;
  const double _t249 = _t137*_t74;
  const double _t250 = _hc3[6]*_t93 + _t196;
  const double _t251 = _t201 - _t250*_t43;
  const double _t252 = _t247*_t80 + _t248*_t91 + _t249 + _t251;
  const double _t253 = _t189*_t86;
  const double _t264 = my_piecewise3(_t33, 0, _t191*_t244 + _t243*_t71 + _t245*_t87 + _t246*_t75 + _t252*_t76 + _t253*_t95 + _t263*_t96);
  const double _t266 = 0.2e1*_t246;
  const double _t269 = _t199*_t268;
  const double _t270 = _t247*_t93 + _t251 + _t267*_t74 + _t269;
  const double _t278 = my_piecewise3(_t33, 0, _t189*_t265 + _t266*_t92 + _t270*_t76 + _t277*_t96);
  const double _t293 = (_t109 * _t109);
  const double _t299 = _t155*_t233;
  const double _t300 = (_t108 * _t108);
  const double _t301 = _t162*_t300;
  const double _t302 = _hc6[2]*_t296;
  const double _t303 = _hc6[1]*_t295;
  const double _t304 = my_piecewise3(_t26, 0, -_t169*_t296 + _t302*_t57 + _t303*_t57);
  const double _t305 = _t154 + _t299 + (0.1e1 / 0.3e1)*_t301 - _t304*_t61;
  const double _t310 = _hc4[16]*_t114;
  const double _t311 = _t310*ta;
  const double _t314 = -_hc4[25]*_t308 - _t115*_t309 - _t311*_t313;
  const double _t315 = _t35*_t75;
  const double _t316 = _t116*_t24;
  const double _t317 = _t190*_t87;
  const double _t318 = my_piecewise3(_t33, 0, _t314*_t36 + _t315*_t316 + _t316*_t317);
  const double _t323 = _t190*_t244;
  const double _t324 = my_piecewise3(_t33, 0, _t243*_t316 + _t316*_t323);
  const double _t338 = _hc4[16]*_t23;
  const double _t340 = -_hc4[2]*_t337 - _t338*_t339 - _t67;
  const double _t341 = my_piecewise3(_t33, 0, _t124*_t315 + _t124*_t317 + _t340*_t36);
  const double _t343 = my_piecewise3(_t33, 0, _t124*_t243 + _t124*_t323);
  const double _t352 = _hc4[15]*_t351;
  const double _t353 = (0.1e1 / 0.4e1)*_t352;
  const double _t355 = my_piecewise3(_t33, 0, (0.1e1 / 0.4e1)*_hc2[0]*_hc3[0]*_hc4[25]*_t34*_t354*_t65 - _t113*_t353);
  const double _t362 = _t36*_t361;
  const double _t363 = (0.1e1 / 0.2e1)*_t310;
  const double _t364 = my_piecewise3(_t33, 0, _t362*_t363);
  const double _t369 = _hc4[2]*_t181;
  const double _t370 = my_piecewise3(_t33, 0, _t36*_t369);
  const double _t373 = (_t62 * _t62 * _t62);
  const double _t381 = _t29*_t380;
  const double _t384 = _t383*_t59;
  const double _t385 = _t157*_t382 + (0.2e1 / 0.3e1)*_t163 - _t170*_t384 + _t381;
  const double _t417 = _t29*_t416;
  const double _t418 = (_t58 * _t58 * _t58);
  const double _t419 = (0.1e1 / (_t28 * _t28 * _t28 * _t28));
  const double _t420 = _t161*_t419;
  const double _t421 = _t418*_t420;
  const double _t423 = _t14*_t160;
  const double _t424 = _t159*_t423;
  const double _t425 = _hc6[1]*_t394;
  const double _t426 = _hc6[3]*_t395;
  const double _t427 = (0.2e1 / 0.3e1)*_t167;
  const double _t428 = _hc6[1]*_t427;
  const double _t429 = _hc6[2]*_t428;
  const double _t430 = ((_hc6[1]) * (_hc6[1]) * (_hc6[1]));
  const double _t431 = (0.1e1 / (_t27 * _t27 * POW_1_3(_t27) * POW_1_3(_t27)));
  const double _t432 = _t430*_t431;
  const double _t433 = (0.10e2 / 0.27e2)*_t432;
  const double _t434 = _hc6[2]*_t48;
  const double _t435 = _t434*_t57;
  const double _t436 = my_piecewise3(_t26, 0, -_t139*_t239 + _t139*_t435 - _t239*_t401 - _t395*_t429 + _t395*_t433 + _t401*_t435 + _t425*_t57 + _t426*_t57);
  const double _t437 = _t12*_t13*_t16*_t160*_t170*_t58*p->cam_omega + (0.1e1 / 0.6e1)*_t12*_t13*_t170*_t41*_t59*p->cam_omega - _t148*_t157 - _t417 - _t421 - _t422*_t424 - _t436*_t61;
  const double _t439 = 0.3e1*_t187;
  const double _t441 = _hc2[3]*_t78;
  const double _t442 = _hc2[2]*_t188;
  const double _t443 = 0.3e1*_t191;
  const double _t446 = _t445*_t74 + _t72;
  const double _t447 = _hc2[2]*_t77;
  const double _t448 = _t188*_t447;
  const double _t449 = 0.3e1*_t448;
  const double _t450 = _t34*_t71;
  const double _t451 = _t450*_t75;
  const double _t452 = 0.6e1*_t451;
  const double _t453 = 0.3e1*_t173;
  const double _t456 = _hc4[1]*_t455;
  const double _t458 = _hc4[2]*_t184;
  const double _t459 = _hc4[3]*_t66;
  const double _t460 = -_hc4[17]*_t70 - _t459*ta;
  const double _t461 = _t460*_t66;
  const double _t462 = _hc4[17]*_t66;
  const double _t463 = -_hc4[26]*_t70 - _t462*ta;
  const double _t464 = _t182*_t338 + _t458*ta - _t461*ta - _t463*_t70;
  const double _t465 = _t464*_t66;
  const double _t466 = _hc4[16]*_t184;
  const double _t468 = _t463*_t66;
  const double _t469 = _hc4[26]*_t66;
  const double _t470 = -_hc4[31]*_t70 - _t469*ta;
  const double _t471 = _hc4[25]*_t467 + _t466*ta - _t468*ta - _t470*_t70;
  const double _t472 = (0.56e2 / 0.9e1)*_t176*_t181*_t23 + (0.80e2 / 0.9e1)*_t178*_t183*ta - _t180*_t457 - _t456*ta - _t465*ta - _t471*_t70;
  const double _t473 = _t77*_t87;
  const double _t474 = 0.3e1*_t473;
  const double _t475 = _hc2[1]*_t219;
  const double _t476 = 0.3e1*_t475;
  const double _t480 = -_t200*_t387;
  const double _t483 = _hc1[3]*_hc3[1];
  const double _t484 = _t197*_t20;
  const double _t485 = _hc1[1]*_hc3[2];
  const double _t486 = _t194 + _t445*_t485;
  const double _t489 = _hc3[9]*_t149;
  const double _t490 = -_hc3[12]*_t43;
  const double _t491 = _hc3[10]*_t80 + _t490;
  const double _t492 = -_hc3[10]*_t43;
  const double _t493 = _hc3[7]*_t80 + _t492;
  const double _t494 = _hc3[6]*_t212 + _hc3[6]*_t213 - _t43*_t491 + _t489 + _t493*_t80;
  const double _t495 = -_hc3[7]*_t43;
  const double _t496 = _hc3[3]*_t80 + _t495;
  const double _t497 = _hc3[6]*_t149;
  const double _t498 = _hc3[2]*_t213 + _t497;
  const double _t499 = _t138*_t485 - _t43*_t493 + _t496*_t80 + _t498;
  const double _t500 = _t138*_t248 + _t195*_t488 + _t248*_t400 + _t402*_t484 - _t43*_t494 + _t480 + _t481*_t74 + _t482*_t483 + _t486*_t487 + _t499*_t80;
  const double _t520 = my_piecewise3(_t33, 0, _t191*_t476 + _t193*_t476 + _t203*_t453 + _t203*_t474 + _t219*_t253 + _t253*_t479 + _t315*_t439 + _t317*_t439 + _t36*_t472 + _t440*_t441 + _t442*_t443 + _t446*_t449 + _t452*_t87 + _t500*_t76 + _t519*_t96);
  const double _t533 = 0.2e1*_t241;
  const double _t534 = _t158 + (0.2e1 / 0.3e1)*_t235 - _t240*_t384 + _t299 + _t381;
  const double _t538 = _hc6[1]*_t137;
  const double _t539 = _t434*_t90;
  const double _t549 = _hc6[1]*_t535;
  const double _t551 = _t550*_t56;
  const double _t552 = _t168*_t48;
  const double _t554 = _t552*_t553;
  const double _t555 = _hc6[2]*_t57;
  const double _t557 = _hc6[3]*_t145;
  const double _t558 = _t557*_t57;
  const double _t559 = _t165*_t427;
  const double _t560 = _t145*_t433;
  const double _t561 = my_piecewise3(_t26, 0, -_t107*_t559 - _t169*_t556 - _t434*_t5*_t551 + _t5*_t554 + _t549*_t57 + _t555*_t556 + _t558*_t90 + _t560*_t90);
  const double _t562 = _t157*_t380;
  const double _t563 = _t108*_t159;
  const double _t564 = _t420*_t563;
  const double _t565 = _t423*_t58;
  const double _t566 = _t108*_t565;
  const double _t567 = -0.1e1 / 0.9e1*_t12*_t13*_t240*_t41*_t59*p->cam_omega + _t382*_t566 + _t417;
  const double _t568 = (0.1e1 / 0.3e1)*_t108*_t12*_t13*_t16*_t160*_t170*p->cam_omega + (0.2e1 / 0.3e1)*_t12*_t13*_t16*_t160*_t240*_t58*p->cam_omega + (0.1e1 / 0.18e2)*_t12*_t13*_t170*_t41*_t59*p->cam_omega - _t153*_t233 - _t155*_t424 - _t561*_t61 - _t562 - _t564 - _t567;
  const double _t571 = _t570*_t74 + _t72;
  const double _t572 = _t450*_t92;
  const double _t573 = 0.2e1*_t244;
  const double _t574 = _t188*_t441;
  const double _t576 = _hc2[2]*_t86;
  const double _t577 = _t191*_t576;
  const double _t578 = _t447*_t75;
  const double _t579 = _t578*_t86;
  const double _t580 = 0.2e1*_t473;
  const double _t581 = _hc2[1]*_t245;
  const double _t582 = _t189*_t95;
  const double _t584 = _hc2[1]*_t191;
  const double _t585 = _hc2[1]*_t193;
  const double _t588 = _t198*_t483;
  const double _t589 = _t199*_t91;
  const double _t590 = _hc1[1]*_t195;
  const double _t591 = _t194 + _t485*_t570;
  const double _t592 = _hc3[7]*_t93 + _t492;
  const double _t593 = _hc1[1]*_hc3[6];
  const double _t594 = _hc3[10]*_t93 + _t490;
  const double _t595 = -_t43*_t594 + _t489;
  const double _t596 = _hc3[6]*_t260 + _t137*_t593 + _t592*_t80 + _t595;
  const double _t597 = _hc3[3]*_t93 + _t495;
  const double _t598 = _t137*_t485;
  const double _t599 = -_t43*_t592 + _t497;
  const double _t600 = _hc3[2]*_t260 + _t597*_t80 + _t598 + _t599;
  const double _t601 = _t137*_t590 + _t138*_t589 + _t149*_t197 + _t149*_t250 + _t195*_t260 + _t212*_t247 + _t213*_t591 + _t248*_t399 - _t43*_t596 + _t480 + _t570*_t588 + _t587*_t74 + _t600*_t80;
  const double _t624 = my_piecewise3(_t33, 0, _t174*_t252 + _t187*_t243 + _t187*_t323 + _t192*_t572 + _t203*_t246 + _t219*_t581 + _t219*_t582 + _t252*_t580 + _t253*_t586 + _t448*_t571 + _t451*_t573 + _t574*_t95 + _t575*_t577 + _t575*_t579 + _t583*_t584 + _t583*_t585 + _t601*_t76 + _t623*_t96);
  const double _t626 = _hc2[2]*_t265;
  const double _t627 = _t265*_t447;
  const double _t628 = _t270*_t35;
  const double _t629 = _t265*_t441;
  const double _t630 = _t245*_t576;
  const double _t631 = _t270*_t77;
  const double _t632 = _hc2[1]*_t277;
  const double _t633 = _t632*_t77;
  const double _t634 = _hc3[2]*_t275;
  const double _t635 = _t267*_t485 + _t597*_t93 + _t599 + _t634;
  const double _t637 = 0.2e1*_t247;
  const double _t638 = _hc1[1]*_t247;
  const double _t639 = _hc3[6]*_t275 + _t267*_t593 + _t592*_t93 + _t595;
  const double _t640 = _t250*_t403 - _t43*_t639 + _t480;
  const double _t641 = -_t136*_t74 + _t248*_t267 + _t260*_t637 - _t393*_t74 + _t399*_t589 + _t399*_t638 + _t483*_t636 + _t635*_t80 + _t640;
  const double _t652 = my_piecewise3(_t33, 0, _t191*_t626 + _t191*_t632 + _t252*_t266 + _t253*_t277 + _t446*_t627 + _t572*_t573 + _t575*_t630 + _t581*_t583 + _t582*_t583 + _t628*_t71 + _t629*_t86 + _t631*_t87 + _t633*_t75 + _t641*_t76 + _t651*_t96);
  const double _t657 = 0.2e1*_t109;
  const double _t669 = _hc6[2]*_t90;
  const double _t670 = _t5*_t669;
  const double _t671 = _t168*_t90;
  const double _t672 = _hc6[3]*_t663;
  const double _t673 = _t295*_t434;
  const double _t674 = _t302*_t427;
  const double _t675 = my_piecewise3(_t26, 0, _t237*_t642 + _t238 - _t239*_t295 + _t433*_t663 - _t55*_t674 - _t551*_t670 + _t57*_t672 + _t57*_t673 + _t644*_t671);
  const double _t676 = _t300*_t423;
  const double _t677 = _t233*_t380;
  const double _t678 = _t300*_t420;
  const double _t679 = _t58*_t678;
  const double _t680 = (0.2e1 / 0.3e1)*_t108*_t12*_t13*_t16*_t160*_t240*p->cam_omega + (0.1e1 / 0.3e1)*_t12*_t13*_t16*_t160*_t304*_t58*p->cam_omega + (0.1e1 / 0.18e2)*_t12*_t13*_t304*_t41*_t59*p->cam_omega - _t153*_t157 - _t155*_t676 - _t567 - _t61*_t675 - _t677 - _t679;
  const double _t683 = 0.3e1*_t571;
  const double _t684 = 0.3e1*_t246;
  const double _t685 = 0.3e1*_t581;
  const double _t692 = _t267*_t589 + _t274*_t637 + _t483*_t689 + _t589*_t691 + _t591*_t690 + _t635*_t93 + _t640 + _t688*_t74;
  const double _t700 = my_piecewise3(_t33, 0, _t270*_t684 + _t277*_t582 + _t277*_t685 + _t441*_t682 + _t582*_t686 + _t627*_t683 + _t692*_t76 + _t699*_t96);
  const double _t702 = (_t109 * _t109 * _t109);
  const double _t728 = _t233*_t382 + (0.2e1 / 0.3e1)*_t301 - _t304*_t384 + _t381;
  const double _t732 = (_t108 * _t108 * _t108);
  const double _t733 = _t420*_t732;
  const double _t734 = _hc6[3]*_t729;
  const double _t735 = _hc6[1]*_t687;
  const double _t736 = _t555*_t90;
  const double _t737 = _t169*_t90;
  const double _t738 = my_piecewise3(_t26, 0, _t295*_t736 - _t295*_t737 - _t429*_t729 + _t433*_t729 + _t57*_t734 + _t57*_t735 + _t730*_t736 - _t730*_t737);
  const double _t739 = _t108*_t12*_t13*_t16*_t160*_t304*p->cam_omega + (0.1e1 / 0.6e1)*_t12*_t13*_t304*_t41*_t59*p->cam_omega - _t148*_t233 - _t417 - _t422*_t676 - _t61*_t738 - _t733;
  const double _t742 = 0.2e1*_t315;
  const double _t743 = _t190*_t442;
  const double _t748 = _hc4[16]*ta;
  const double _t749 = (0.20e2 / 0.9e1)*_t748;
  const double _t751 = _hc4[17]*_t114;
  const double _t753 = -_hc4[16]*_t750 - _hc4[26]*_t308 - _t751*_t752;
  const double _t754 = _t66*_t753;
  const double _t756 = -_hc4[25]*_t750 - _hc4[26]*_t755 - _hc4[31]*_t308;
  const double _t757 = _hc4[25]*_t744 + _t115*_t745 - _t176*_t750 - _t70*_t756 + _t747*_t749 - _t754*ta;
  const double _t758 = _t190*_t192;
  const double _t759 = _t115*_t24;
  const double _t760 = _t34*_t75;
  const double _t761 = _t760*_t87;
  const double _t762 = _t203*_t35;
  const double _t763 = _t190*_t475;
  const double _t764 = my_piecewise3(_t33, 0, _t314*_t742 + _t314*_t758 + _t316*_t743 + _t316*_t762 + _t316*_t763 + _t36*_t757 + _t759*_t761);
  const double _t772 = _t87*_t92;
  const double _t773 = _t316*_t34;
  const double _t774 = _t244*_t75;
  const double _t775 = _t252*_t35;
  const double _t776 = _t576*_t95;
  const double _t777 = _t190*_t776;
  const double _t778 = _hc2[1]*_t263;
  const double _t779 = _t190*_t778;
  const double _t780 = my_piecewise3(_t33, 0, _t243*_t314 + _t314*_t323 + _t316*_t775 + _t316*_t777 + _t316*_t779 + _t772*_t773 + _t773*_t774);
  const double _t790 = _t190*_t626;
  const double _t791 = _t34*_t759;
  const double _t792 = _t791*_t92;
  const double _t793 = _t190*_t632;
  const double _t794 = my_piecewise3(_t33, 0, _t244*_t792 + _t316*_t628 + _t316*_t790 + _t316*_t793);
  const double _t818 = _hc4[2]*_t817;
  const double _t822 = -_hc4[17]*_t821 - _hc4[3]*_t337 - _t177;
  const double _t824 = -_hc4[17]*_t337 - _hc4[26]*_t821 - _t175;
  const double _t825 = -_t179 + _t185 + _t338*_t820 - _t70*_t824 + _t818*_t819 - _t822*_t823;
  const double _t826 = _t124*_t190;
  const double _t827 = _t124*_t34;
  const double _t828 = _t75*_t827;
  const double _t829 = _t124*_t35;
  const double _t830 = my_piecewise3(_t33, 0, _t192*_t828 + _t203*_t829 + _t340*_t742 + _t340*_t758 + _t36*_t825 + _t442*_t826 + _t475*_t826);
  const double _t834 = my_piecewise3(_t33, 0, _t243*_t340 + _t252*_t829 + _t323*_t340 + _t772*_t827 + _t774*_t827 + _t776*_t826 + _t778*_t826);
  const double _t838 = _t573*_t92;
  const double _t839 = my_piecewise3(_t33, 0, _t124*_t628 + _t124*_t790 + _t124*_t793 + _t827*_t838);
  const double _t851 = _t24*_t353;
  const double _t852 = _hc4[25]*_t354;
  const double _t853 = (0.1e1 / 0.4e1)*_t65*_t852;
  const double _t855 = (0.1e1 / 0.3e1)*_hc4[31];
  const double _t857 = _hc4[26]*_t856;
  const double _t859 = (0.1e1 / 0.3e1)*_hc4[15]*_t351*_t68 + (0.5e1 / 0.12e2)*_hc4[16]*_t312*_t351*ta - 0.1e1 / 0.3e1*_hc4[25]*_t854 - _t747*_t855 - _t857*_t858;
  const double _t860 = my_piecewise3(_t33, 0, -_t315*_t851 + _t315*_t853 - _t317*_t851 + _t317*_t853 + _t36*_t859);
  const double _t863 = my_piecewise3(_t33, 0, (0.1e1 / 0.4e1)*_hc2[0]*_hc4[25]*_t34*_t354*_t65*_t92 + (0.1e1 / 0.4e1)*_hc2[1]*_hc3[0]*_hc4[25]*_t34*_t354*_t65*_t95 - _t243*_t851 - _t323*_t851);
  const double _t878 = -_hc4[26]*_t873 - _t310*_t874 - _t751*_t877;
  const double _t879 = _t361*_t363;
  const double _t880 = my_piecewise3(_t33, 0, _t315*_t879 + _t317*_t879 + _t36*_t878);
  const double _t883 = my_piecewise3(_t33, 0, _t243*_t879 + _t323*_t879);
  const double _t893 = _hc4[3]*_t892;
  const double _t894 = _hc4[17]*_t23;
  const double _t896 = -_hc4[2]*_t891 - _t336*_t893 - _t894*_t895;
  const double _t897 = my_piecewise3(_t33, 0, _t315*_t369 + _t317*_t369 + _t36*_t896);
  const double _t899 = my_piecewise3(_t33, 0, _t243*_t369 + _t323*_t369);
  const double _t908 = _hc4[15]*_t907;
  const double _t909 = (0.3e1 / 0.8e1)*_t908;
  const double _t911 = (0.3e1 / 0.8e1)*_hc4[25]*_t910;
  const double _t912 = _hc4[31]*_t36;
  const double _t914 = my_piecewise3(_t33, 0, _t113*_t909 - _t36*_t65*_t911 + _t912*_t913);
  const double _t923 = _hc4[16]*_t362;
  const double _t925 = my_piecewise3(_t33, 0, (0.1e1 / 0.4e1)*_hc2[0]*_hc3[0]*_hc4[26]*_t335*_t34*_t354 - _t923*_t924);
  const double _t929 = (0.1e1 / 0.2e1)*_t36;
  const double _t930 = _t454*_t751;
  const double _t931 = my_piecewise3(_t33, 0, _t929*_t930);
  const double _t935 = _hc4[3]*_t746;
  const double _t936 = my_piecewise3(_t33, 0, _t36*_t935);
  const double _t946 = _t148*_t29;
  const double _t947 = _t156*_t170;
  const double _t952 = _t29*_t951;
  const double _t996 = _t29*_t995;
  const double _t1001 = _t418*_t419;
  const double _t1003 = _t1002/pow(_t28, 0.5e1);
  const double _t1005 = _t170*_t565;
  const double _t1006 = _t159*_t420;
  const double _t1007 = _t156*_t436;
  const double _t1008 = _hc6[1]*_t57;
  const double _t1009 = _hc6[4]*_t57;
  const double _t1010 = (0.8e1 / 0.9e1)*_t167;
  const double _t1011 = _hc6[1]*_t1010;
  const double _t1012 = _hc6[3]*_t1011;
  const double _t1013 = (0.80e2 / 0.81e2)*((_hc6[1]) * (_hc6[1]) * (_hc6[1]) * (_hc6[1]))/(_t27 * _t27 * _t27 * POW_1_3(_t27) * POW_1_3(_t27));
  const double _t1014 = ((_hc6[2]) * (_hc6[2]))*_t427;
  const double _t1015 = (0.20e2 / 0.9e1)*_hc6[2]*_t166*_t431;
  const double _t1016 = (0.2e1 / 0.3e1)*_t56;
  const double _t1018 = _t165*_t428;
  const double _t1019 = _hc2[4]*_t78;
  const double _t1020 = _hc2[3]*_t191;
  const double _t1021 = _hc2[3]*_t77;
  const double _t1022 = _t1021*_t440;
  const double _t1023 = _t442*_t450;
  const double _t1024 = _t186 + _t69*((0.16e2 / 0.9e1)*_hc4[25]*_t69 + _t65*_t749);
  const double _t1025 = 0.12e2*_t87;
  const double _t1026 = _t187*_t34;
  const double _t1027 = 0.6e1*_t187;
  const double _t1028 = 0.4e1*_t472;
  const double _t1030 = -0.1e1 / 0.36e2*_hc3[9]*_t18*_t19*_t41;
  const double _t1031 = (0.1e1 / 0.6e1)*_t593;
  const double _t1032 = _t1029*_t74 + _t202 + _t42*(-_t1030 - _t1031*_t445) + _t486*_t645;
  const double _t1033 = _t203*_t450;
  const double _t1036 = 0.4e1*_t577;
  const double _t1037 = 0.4e1*_t579;
  const double _t1038 = _t203*_t77;
  const double _t1039 = _t189*_t219;
  const double _t1042 = -_hc4[18]*_t823 - _hc4[27]*_t70;
  const double _t1043 = -_hc4[27]*_t823 - _hc4[32]*_t70;
  const double _t1044 = _hc4[17]*_t1041 + _hc4[26]*_t467 - _t1042*_t823 - _t1043*_t70;
  const double _t1045 = 0.4e1*_t500;
  const double _t1048 = _t200*_t955;
  const double _t1050 = _hc1[4]*_hc3[1];
  const double _t1053 = _t138*_t199;
  const double _t1058 = 0.3e1*_t195;
  const double _t1059 = _t1058*_t259;
  const double _t1060 = _hc3[3]*_t645 + _t495;
  const double _t1061 = -0.1e1 / 0.36e2*_hc3[10]*_t18*_t19*_t41;
  const double _t1062 = _hc3[7]*_t645;
  const double _t1063 = -_hc3[9]*_t388;
  const double _t1064 = _hc3[6]*_t259;
  const double _t1065 = _hc3[12]*_t149;
  const double _t1066 = -_hc3[14]*_t43;
  const double _t1067 = -_hc3[13]*_t43;
  const double _t1068 = _hc3[11]*_t80 + _t1067;
  const double _t1069 = _hc3[10]*_t149;
  const double _t1070 = -_hc3[11]*_t43;
  const double _t1071 = _hc3[8]*_t80 + _t1070;
  const double _t1072 = _hc3[7]*_t212 + _hc3[7]*_t213 - _t1068*_t43 + _t1069 + _t1071*_t80;
  const double _t1073 = -_hc3[6]*_t388;
  const double _t1074 = _hc3[2]*_t259;
  const double _t1075 = _hc3[7]*_t149;
  const double _t1076 = -_hc3[8]*_t43;
  const double _t1114 = _t156*_t240;
  const double _t1119 = _t1118*_t566 - 0.2e1 / 0.9e1*_t12*_t13*_t240*_t41*_t59*p->cam_omega + _t952;
  const double _t1122 = _hc6[2]*_t139;
  const double _t1142 = _hc6[2]*_t56;
  const double _t1144 = _t137*_t56;
  const double _t1145 = (0.4e1 / 0.9e1)*_t168;
  const double _t1146 = _t1139*_t1145;
  const double _t1147 = _hc6[1]*_t399;
  const double _t1148 = _t1139*_t432;
  const double _t1149 = (0.20e2 / 0.9e1)*_t1148;
  const double _t1150 = _hc6[3]*_t57;
  const double _t1151 = _t1150*_t48;
  const double _t1153 = _t427*_t55;
  const double _t1154 = _t1153*_t669;
  const double _t1155 = _t433*_t48;
  const double _t1157 = _t156*_t561;
  const double _t1158 = _t419*_t999;
  const double _t1159 = _t1158*_t563;
  const double _t1160 = _t162*_t240;
  const double _t1161 = 0.3e1*_t240;
  const double _t1162 = _t240*_t565;
  const double _t1163 = _t108*_t423;
  const double _t1164 = _t1163*_t170;
  const double _t1165 = _t108*_t162;
  const double _t1166 = _t108*_t420*_t58;
  const double _t1167 = 0.3e1*_t1166;
  const double _t1168 = -_t1114*_t148 + _t402*_t566 + _t996;
  const double _t1169 = _t34*_t439;
  const double _t1173 = _t201 + _t42*(-_t1030 - _t1031*_t570);
  const double _t1174 = _t1172*_t199 + _t1173 + _t249 + _t591*_t645;
  const double _t1175 = 0.3e1*_t244;
  const double _t1176 = _t252*_t450;
  const double _t1177 = 0.6e1*_t87;
  const double _t1178 = _t447*_t86;
  const double _t1179 = _t1170*_t1178;
  const double _t1181 = _hc2[2]*_t1180;
  const double _t1182 = _t252*_t77;
  const double _t1183 = _t441*_t86;
  const double _t1185 = _t576*_t586;
  const double _t1186 = 0.3e1*_t778;
  const double _t1187 = _t189*_t263;
  const double _t1188 = _hc2[1]*_t623;
  const double _t1190 = _hc1[3]*_hc3[2];
  const double _t1191 = _hc1[2]*_hc3[2];
  const double _t1193 = _hc3[3]*_t611 + _t495;
  const double _t1194 = _hc3[8]*_t93 + _t1070;
  const double _t1195 = _hc3[11]*_t93 + _t1067;
  const double _t1196 = _t1069 - _t1195*_t43;
  const double _t1197 = _hc3[7]*_t1192 + _hc3[7]*_t260 + _t1194*_t80 + _t1196;
  const double _t1198 = _hc3[4]*_t93 + _t1076;
  const double _t1199 = _t1075 - _t1194*_t43;
  const double _t1201 = _hc3[7]*_t611;
  const double _t1202 = _t42*(-_t1061 - 0.1e1 / 0.6e1*_t1201) + _t497;
  const double _t1204 = _t247*_t259;
  const double _t1208 = _hc1[3]*_hc3[6];
  const double _t1209 = _hc1[2]*_hc3[6];
  const double _t1210 = _t1201 + _t492;
  const double _t1211 = _t1065 - _t43*(_hc3[13]*_t93 + _t1066);
  const double _t1212 = _t483*_t73;
  const double _t1214 = _t1048 + _t403*_t596;
  const double _t1253 = 0.2e1*_t534;
  const double _t1257 = 0.2e1*_t568;
  const double _t1261 = _hc6[1]*_t136;
  const double _t1263 = _hc6[1]*_t393;
  const double _t1280 = _t1158*_t300*_t58;
  const double _t1281 = _t156*_t304;
  const double _t1282 = _t304*_t565;
  const double _t1283 = _t1163*_t240;
  const double _t1284 = _t156*_t675;
  const double _t1286 = _t1285*_t237;
  const double _t1291 = _t450*_t626;
  const double _t1292 = 0.2e1*_t446;
  const double _t1294 = _t1021*_t1293;
  const double _t1297 = _t1173 + _t1296*_t74 + _t269 + _t591*_t611;
  const double _t1298 = _t270*_t450;
  const double _t1301 = _hc2[2]*_t245;
  const double _t1302 = 0.4e1*_t778;
  const double _t1303 = _hc2[2]*_t191;
  const double _t1307 = _t74*_t959;
  const double _t1308 = _hc3[3]*_t274 + _hc3[3]*_t275 + _t1198*_t93 + _t1199;
  const double _t1311 = _t1191*_t91;
  const double _t1312 = _hc3[7]*_t274 + _hc3[7]*_t275 + _t1194*_t93 + _t1196;
  const double _t1313 = _t1073 - _t1312*_t43 + _t403*_t592;
  const double _t1314 = _t1193*_t611 + _t1202 + _t1296*_t485 + _t634;
  const double _t1315 = _t268*_t483;
  const double _t1318 = _t1209*_t91;
  const double _t1319 = _t1063 + _t403*_t594 - _t43*(_hc3[10]*_t274 + _hc3[10]*_t275 + _t1195*_t93 + _t1211);
  const double _t1321 = _t1212*_t91;
  const double _t1337 = _t1021*_t682;
  const double _t1338 = 0.3e1*_t632;
  const double _t1343 = _hc2[1]*_t699;
  const double _t1345 = _hc3[2]*_t695 + _t1193*_t690 + _t1308*_t93 + _t1311*_t267 + _t1311*_t691 + _t1313 + _t1344*_t597 + _t485*_t688;
  const double _t1348 = 0.3e1*_t635;
  const double _t1350 = 0.3e1*_t591;
  const double _t1351 = _t1320*_t247;
  const double _t1353 = _t1048 - _t1352*_t250 - _t43*(_hc3[6]*_t695 + _t1210*_t690 + _t1312*_t93 + _t1318*_t267 + _t1318*_t691 + _t1319 + _t1344*_t592 + _t593*_t688) + _t639*_t977;
  const double _t1368 = 0.3e1*_t305;
  const double _t1371 = 0.3e1*_t680;
  const double _t1377 = _t419*_t732;
  const double _t1378 = _t156*_t738;
  const double _t1379 = _t1163*_t304;
  const double _t1380 = 0.4e1*_t1301;
  const double _t1407 = 0.4e1*_t739;
  const double _t1415 = _t1150*_t296;
  const double _t1416 = _t302*_t428;
  const double _t1417 = _t296*_t433;
  const double _t1418 = _t190*_t316;
  const double _t1419 = _hc2[3]*_t1418;
  const double _t1420 = 0.3e1*_t743;
  const double _t1421 = (0.3e1 / 0.2e1)*_t791;
  const double _t1422 = 0.3e1*_t315;
  const double _t1423 = _t314*_t34;
  const double _t1424 = _t1423*_t75;
  const double _t1425 = 0.3e1*_t762;
  const double _t1426 = 0.3e1*_t317;
  const double _t1427 = _t190*_t314;
  const double _t1428 = _t759*_t760;
  const double _t1429 = _t1418*_t576;
  const double _t1431 = -_hc4[26]*_t750 - _hc4[27]*_t755 - _hc4[32]*_t308;
  const double _t1432 = _hc4[32]*_t114;
  const double _t1433 = _t316*_t35;
  const double _t1434 = _hc2[1]*_t1418;
  const double _t1440 = 0.2e1*_t780;
  const double _t1441 = _t192*_t92;
  const double _t1442 = 0.2e1*_t775;
  const double _t1444 = _t575*_t576;
  const double _t1445 = _t252*_t791;
  const double _t1446 = _t34*_t92;
  const double _t1447 = _hc2[1]*_t583;
  const double _t1461 = _hc2[2]*_t1418;
  const double _t1470 = _hc2[3]*_t826;
  const double _t1471 = _t442*_t827;
  const double _t1472 = _t34*_t340;
  const double _t1473 = _t1472*_t75;
  const double _t1474 = _t203*_t827;
  const double _t1475 = _t190*_t340;
  const double _t1478 = -_hc4[18]*_t337 - _hc4[27]*_t821 - _t462;
  const double _t1479 = _t576*_t826;
  const double _t1480 = _hc2[1]*_t826;
  const double _t1484 = 0.2e1*_t834;
  const double _t1485 = _t252*_t827;
  const double _t1486 = _t827*_t92;
  const double _t1492 = _t626*_t827;
  const double _t1493 = _t270*_t827;
  const double _t1494 = _hc2[2]*_t826;
  const double _t1502 = (0.1e1 / 0.2e1)*_t761;
  const double _t1503 = _t24*_t352;
  const double _t1507 = _t34*_t851;
  const double _t1508 = _t34*_t853;
  const double _t1511 = _t1446*_t244;
  const double _t1517 = _t310*_t361;
  const double _t1522 = _t34*_t879;
  const double _t1530 = _t34*_t369;
  const double _t1536 = _t24*_t909;
  const double _t1537 = _t65*_t911;
  const double _t1538 = _hc4[31]*_t913;
  const double _t1540 = _hc4[32]*_t351;
  const double _t1546 = _hc4[16]*_t361*_t924;
  const double _t1547 = _hc4[26]*_t335;
  const double _t1548 = (0.1e1 / 0.4e1)*_t1547*_t354;
  const double _t1549 = _hc4[27]*_t1527;
  const double _t1554 = _hc4[18]/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t1555 = (0.1e1 / 0.2e1)*_t930;
  double _hc7[5];
  attenuation_erf(p, _t17*_t29, _hc7);
  double _hc8[15];
  lda_x_spin(p, _t22, _hc6[0], _hc8);
  double _hc9[35];
  r2scan_f(p, _t30*_t31, 0, _t32*tb, _hc9);
  const double _t38 = _hc7[0]*_t34;
  const double _t39 = _hc9[0]*_t38;
  const double _t40 = my_piecewise3(_t33, 0, _hc4[0]*_t36) + my_piecewise3(_t37, 0, _hc8[0]*_t39);
  const double _t44 = -_hc8[5]*_t43;
  const double _t49 = _hc6[1]*_hc8[1];
  const double _t50 = _t44 + _t48*_t49;
  const double _t51 = _hc8[0]*_t34;
  const double _t52 = _hc9[0]*_t51;
  const double _t63 = _hc7[1]*_t62;
  const double _t64 = my_piecewise3(_t37, 0, _t39*_t50 + _t52*_t63);
  const double _t89 = _t64 + _t88;
  const double _t100 = _hc9[1]*_t99;
  const double _t104 = -_hc9[15]*_t103 - _t100*tb;
  const double _t105 = _t104*_t38;
  const double _t106 = _t44 + _t49*_t90;
  const double _t110 = _hc7[1]*_t52;
  const double _t111 = my_piecewise3(_t37, 0, _hc8[0]*_t105 + _t106*_t39 + _t109*_t110);
  const double _t112 = _t111 + _t97;
  const double _t118 = _hc8[0]*_t38;
  const double _t119 = _t118*_t31;
  const double _t121 = _hc9[15]*_t120;
  const double _t122 = (0.1e1 / 0.2e1)*_t121;
  const double _t123 = my_piecewise3(_t37, 0, _t119*_t122);
  const double _t126 = _hc9[1]*_t32;
  const double _t127 = my_piecewise3(_t37, 0, _t118*_t126);
  const double _t129 = _hc7[2]*_t52;
  const double _t130 = _hc9[0]*_t34;
  const double _t131 = _t130*_t50;
  const double _t132 = 0.2e1*_t63;
  const double _t140 = -_hc8[9]*_t43;
  const double _t141 = _hc8[6]*_t55;
  const double _t142 = _t140 + _t141;
  const double _t143 = -_hc8[6]*_t43;
  const double _t144 = _hc8[2]*_t55 + _t143;
  const double _t146 = _hc6[2]*_hc8[1];
  const double _t150 = _hc8[5]*_t149;
  const double _t151 = _t144*_t55 + _t145*_t146 + _t150;
  const double _t152 = _t139*_t49 - _t142*_t43 + _t151;
  const double _t172 = my_piecewise3(_t37, 0, _t110*_t171 + _t128*_t129 + _t131*_t132 + _t152*_t39);
  const double _t221 = _t172 + _t220;
  const double _t222 = _t104*_t51;
  const double _t223 = _hc7[1]*_t109;
  const double _t224 = _t106*_t130;
  const double _t225 = _hc8[6]*_t107;
  const double _t226 = _t140 + _t225;
  const double _t227 = _t150 - _t226*_t43;
  const double _t228 = _hc8[2]*_t107 + _t143;
  const double _t229 = _t146*_t48;
  const double _t230 = -_t137*_t49 + _t228*_t55 + _t229*_t90;
  const double _t231 = _t227 + _t230;
  const double _t232 = _t129*_t62;
  const double _t242 = my_piecewise3(_t37, 0, _t105*_t50 + _t109*_t232 + _t110*_t241 + _t131*_t223 + _t222*_t63 + _t224*_t63 + _t231*_t39);
  const double _t279 = 0.2e1*_t105;
  const double _t280 = _hc9[16]*_t99;
  const double _t281 = -_hc9[25]*_t103 - _t280*tb;
  const double _t282 = _hc9[2]*_t99;
  const double _t283 = -_hc9[16]*_t103 - _t282*tb;
  const double _t284 = _t283*_t99;
  const double _t285 = _hc9[15]*_t30;
  const double _t290 = _hc9[1]*_t289;
  const double _t291 = -_t284*tb + _t285*_t287 + _t290*tb;
  const double _t292 = -_t103*_t281 + _t291;
  const double _t294 = 0.2e1*_t223;
  const double _t297 = _t107*_t228 + _t146*_t296;
  const double _t298 = _t227 + _t295*_t49 + _t297;
  const double _t306 = my_piecewise3(_t37, 0, _t106*_t279 + _t110*_t305 + _t118*_t292 + _t129*_t293 + _t222*_t294 + _t224*_t294 + _t298*_t39);
  const double _t307 = _t278 + _t306;
  const double _t319 = _t38*_t50;
  const double _t320 = _t122*_t31;
  const double _t321 = _t51*_t63;
  const double _t322 = my_piecewise3(_t37, 0, _t319*_t320 + _t320*_t321);
  const double _t327 = _hc9[16]*_t120;
  const double _t328 = _t327*tb;
  const double _t331 = -_hc9[25]*_t325 - _t121*_t326 - _t328*_t330;
  const double _t332 = _t106*_t38;
  const double _t333 = _t223*_t51;
  const double _t334 = my_piecewise3(_t37, 0, _t118*_t331 + _t320*_t332 + _t320*_t333);
  const double _t342 = my_piecewise3(_t37, 0, _t126*_t319 + _t126*_t321);
  const double _t347 = _hc9[16]*_t30;
  const double _t349 = -_hc9[2]*_t346 - _t100 - _t347*_t348;
  const double _t350 = my_piecewise3(_t37, 0, _t118*_t349 + _t126*_t332 + _t126*_t333);
  const double _t357 = _hc9[15]*_t356;
  const double _t358 = (0.1e1 / 0.4e1)*_t357;
  const double _t360 = my_piecewise3(_t37, 0, (0.1e1 / 0.4e1)*_hc7[0]*_hc8[0]*_hc9[25]*_t34*_t359*_t98 - _t119*_t358);
  const double _t366 = _t118*_t365;
  const double _t367 = (0.1e1 / 0.2e1)*_t327;
  const double _t368 = my_piecewise3(_t37, 0, _t366*_t367);
  const double _t371 = _hc9[2]*_t286;
  const double _t372 = my_piecewise3(_t37, 0, _t118*_t371);
  const double _t374 = _hc7[3]*_t52;
  const double _t375 = _hc7[2]*_t128;
  const double _t376 = 0.3e1*_t131;
  const double _t377 = _t130*_t152;
  const double _t378 = 0.3e1*_t377;
  const double _t379 = _hc7[1]*_t171;
  const double _t389 = -_hc8[5]*_t388;
  const double _t396 = _hc6[3]*_hc8[1];
  const double _t404 = 0.2e1*_t144;
  const double _t405 = _hc8[9]*_t149;
  const double _t406 = -_hc8[12]*_t43;
  const double _t407 = _hc8[10]*_t55 + _t406;
  const double _t408 = -_hc8[10]*_t43;
  const double _t409 = _hc8[7]*_t55 + _t408;
  const double _t410 = _hc8[6]*_t164 + _hc8[6]*_t165 + _t405 - _t407*_t43 + _t409*_t55;
  const double _t411 = _hc8[6]*_t149;
  const double _t412 = -_hc8[7]*_t43;
  const double _t413 = _hc8[3]*_t55 + _t412;
  const double _t414 = _hc8[2]*_t164 + _hc8[2]*_t165 - _t409*_t43 + _t411 + _t413*_t55;
  const double _t415 = _t139*_t229 + _t142*_t403 + _t164*_t404 + _t165*_t404 + _t229*_t401 + _t389 + _t394*_t49 + _t395*_t396 - _t410*_t43 + _t414*_t55;
  const double _t438 = my_piecewise3(_t37, 0, _t110*_t437 + _t171*_t232 + _t232*_t385 + _t373*_t374 + _t375*_t376 + _t376*_t379 + _t378*_t63 + _t39*_t415);
  const double _t521 = _t438 + _t520;
  const double _t522 = _t104*_t34;
  const double _t523 = _t132*_t522;
  const double _t524 = _t128*_t374;
  const double _t525 = _t109*_t131;
  const double _t526 = _hc7[2]*_t62;
  const double _t527 = 0.2e1*_t526;
  const double _t528 = _t130*_t223;
  const double _t529 = _t130*_t63;
  const double _t530 = 0.2e1*_t231;
  const double _t531 = _t109*_t129;
  const double _t532 = _hc7[1]*_t131;
  const double _t536 = _t146*_t90;
  const double _t537 = _t145*_t396;
  const double _t540 = _hc8[7]*_t107 + _t408;
  const double _t541 = _hc8[10]*_t107 + _t406;
  const double _t542 = _t405 - _t43*_t541;
  const double _t543 = -_hc8[6]*_t538 + _hc8[6]*_t539 + _t540*_t55 + _t542;
  const double _t544 = _hc8[3]*_t107 + _t412;
  const double _t545 = _hc8[2]*_t90;
  const double _t546 = _t411 - _t43*_t540;
  const double _t547 = -_hc8[2]*_t538 + _t434*_t545 + _t544*_t55 + _t546;
  const double _t548 = _t139*_t536 + _t142*_t149 - _t144*_t538 + _t144*_t539 + _t149*_t226 + _t164*_t228 + _t165*_t228 - _t229*_t399 + _t389 - _t43*_t543 + _t49*_t535 + _t537*_t90 + _t547*_t55;
  const double _t569 = my_piecewise3(_t37, 0, _t105*_t152 + _t109*_t524 + _t110*_t568 + _t152*_t528 + _t171*_t531 + _t222*_t375 + _t222*_t379 + _t224*_t375 + _t224*_t379 + _t232*_t534 + _t39*_t548 + _t50*_t523 + _t525*_t527 + _t529*_t530 + _t532*_t533);
  const double _t625 = 0.2e1*_t242 + 0.2e1*_t264;
  const double _t653 = _hc7[2]*_t293;
  const double _t654 = _t50*_t522;
  const double _t655 = _t293*_t374;
  const double _t656 = _t222*_t526;
  const double _t658 = _t224*_t526;
  const double _t659 = _t130*_t298;
  const double _t660 = _hc7[1]*_t305;
  const double _t661 = _hc7[1]*_t533;
  const double _t662 = _hc8[2]*_t302 + _hc8[2]*_t303 + _t107*_t544 + _t546;
  const double _t664 = _hc6[1]*_t228;
  const double _t665 = 0.2e1*_t228;
  const double _t666 = _hc8[6]*_t302 + _hc8[6]*_t303 + _t107*_t540 + _t542;
  const double _t667 = _t226*_t403 + _t389 - _t43*_t666;
  const double _t668 = _t136*_t49 + _t229*_t295 + _t393*_t49 + _t396*_t663 - _t399*_t536 - _t399*_t664 + _t539*_t665 + _t55*_t662 + _t667;
  const double _t681 = my_piecewise3(_t37, 0, _t106*_t523 + _t110*_t680 + _t131*_t653 + _t131*_t660 + _t222*_t661 + _t224*_t661 + _t231*_t279 + _t232*_t305 + _t292*_t319 + _t292*_t321 + _t294*_t654 + _t39*_t668 + _t528*_t530 + _t531*_t533 + _t62*_t655 + _t63*_t659 + _t656*_t657 + _t657*_t658);
  const double _t701 = 0.3e1*_t292;
  const double _t703 = 0.3e1*_t653;
  const double _t704 = _t106*_t522;
  const double _t705 = 0.6e1*_t704;
  const double _t706 = 0.3e1*_t105;
  const double _t709 = _hc9[1]*_t708;
  const double _t711 = _hc9[2]*_t289;
  const double _t712 = _hc9[3]*_t99;
  const double _t713 = -_hc9[17]*_t103 - _t712*tb;
  const double _t714 = _t713*_t99;
  const double _t715 = _hc9[17]*_t99;
  const double _t716 = -_hc9[26]*_t103 - _t715*tb;
  const double _t717 = -_t103*_t716 + _t287*_t347 + _t711*tb - _t714*tb;
  const double _t718 = _t717*_t99;
  const double _t719 = _hc9[16]*_t289;
  const double _t721 = _t716*_t99;
  const double _t722 = _hc9[26]*_t99;
  const double _t723 = -_hc9[31]*_t103 - _t722*tb;
  const double _t724 = _hc9[25]*_t720 - _t103*_t723 + _t719*tb - _t721*tb;
  const double _t725 = -_t103*_t724 + (0.56e2 / 0.9e1)*_t281*_t286*_t30 + (0.80e2 / 0.9e1)*_t283*_t288*tb - _t285*_t710 - _t709*tb - _t718*tb;
  const double _t726 = 0.3e1*_t528;
  const double _t727 = 0.3e1*_t660;
  const double _t731 = _t107*_t662 + _t295*_t536 + _t302*_t665 + _t303*_t665 + _t396*_t729 + _t49*_t687 + _t536*_t730 + _t667;
  const double _t740 = my_piecewise3(_t37, 0, _t110*_t739 + _t118*_t725 + _t222*_t703 + _t222*_t727 + _t223*_t705 + _t224*_t703 + _t224*_t727 + _t298*_t706 + _t298*_t726 + _t305*_t531 + _t332*_t701 + _t333*_t701 + _t374*_t702 + _t39*_t731 + _t531*_t728);
  const double _t741 = _t700 + _t740;
  const double _t765 = _t375*_t51;
  const double _t766 = _t121*_t31;
  const double _t767 = _t34*_t50;
  const double _t768 = _t63*_t767;
  const double _t769 = _t152*_t38;
  const double _t770 = _t379*_t51;
  const double _t771 = my_piecewise3(_t37, 0, _t320*_t765 + _t320*_t769 + _t320*_t770 + _t766*_t768);
  const double _t781 = _t223*_t50;
  const double _t782 = _t320*_t34;
  const double _t783 = _t106*_t63;
  const double _t784 = _t231*_t38;
  const double _t785 = _t109*_t526;
  const double _t786 = _t51*_t785;
  const double _t787 = _hc7[1]*_t241;
  const double _t788 = _t51*_t787;
  const double _t789 = my_piecewise3(_t37, 0, _t319*_t331 + _t320*_t784 + _t320*_t786 + _t320*_t788 + _t321*_t331 + _t781*_t782 + _t782*_t783);
  const double _t795 = 0.2e1*_t332;
  const double _t796 = _t320*_t51;
  const double _t801 = _hc9[16]*tb;
  const double _t802 = (0.20e2 / 0.9e1)*_t801;
  const double _t804 = _hc9[17]*_t120;
  const double _t806 = -_hc9[16]*_t803 - _hc9[26]*_t325 - _t804*_t805;
  const double _t807 = _t806*_t99;
  const double _t809 = -_hc9[25]*_t803 - _hc9[26]*_t808 - _hc9[31]*_t325;
  const double _t810 = _hc9[25]*_t797 - _t103*_t809 + _t121*_t798 - _t281*_t803 + _t800*_t802 - _t807*tb;
  const double _t811 = _t294*_t51;
  const double _t812 = _t34*_t766;
  const double _t813 = _t106*_t812;
  const double _t814 = _t298*_t38;
  const double _t815 = _t51*_t660;
  const double _t816 = my_piecewise3(_t37, 0, _t118*_t810 + _t223*_t813 + _t320*_t814 + _t320*_t815 + _t331*_t795 + _t331*_t811 + _t653*_t796);
  const double _t831 = _t126*_t34;
  const double _t832 = _t132*_t50;
  const double _t833 = my_piecewise3(_t37, 0, _t126*_t765 + _t126*_t769 + _t126*_t770 + _t831*_t832);
  const double _t835 = _t126*_t38;
  const double _t836 = _t126*_t51;
  const double _t837 = my_piecewise3(_t37, 0, _t231*_t835 + _t319*_t349 + _t321*_t349 + _t781*_t831 + _t783*_t831 + _t785*_t836 + _t787*_t836);
  const double _t841 = _hc9[2]*_t840;
  const double _t845 = -_hc9[17]*_t844 - _hc9[3]*_t346 - _t282;
  const double _t847 = -_hc9[17]*_t346 - _hc9[26]*_t844 - _t280;
  const double _t848 = -_t103*_t847 - _t284 + _t290 + _t347*_t843 + _t841*_t842 - _t845*_t846;
  const double _t849 = _t106*_t831;
  const double _t850 = my_piecewise3(_t37, 0, _t118*_t848 + _t294*_t849 + _t298*_t835 + _t349*_t795 + _t349*_t811 + _t653*_t836 + _t660*_t836);
  const double _t861 = _t31*_t358;
  const double _t862 = my_piecewise3(_t37, 0, (0.1e1 / 0.4e1)*_hc7[0]*_hc9[25]*_t34*_t359*_t50*_t98 + (0.1e1 / 0.4e1)*_hc7[1]*_hc8[0]*_hc9[25]*_t34*_t359*_t62*_t98 - _t319*_t861 - _t321*_t861);
  const double _t864 = _hc9[25]*_t359;
  const double _t865 = (0.1e1 / 0.4e1)*_t864*_t98;
  const double _t867 = (0.1e1 / 0.3e1)*_hc9[31];
  const double _t869 = _hc9[26]*_t868;
  const double _t871 = (0.1e1 / 0.3e1)*_hc9[15]*_t101*_t356 + (0.5e1 / 0.12e2)*_hc9[16]*_t329*_t356*tb - 0.1e1 / 0.3e1*_hc9[25]*_t866 - _t800*_t867 - _t869*_t870;
  const double _t872 = my_piecewise3(_t37, 0, _t118*_t871 - _t332*_t861 + _t332*_t865 - _t333*_t861 + _t333*_t865);
  const double _t881 = _t365*_t367;
  const double _t882 = my_piecewise3(_t37, 0, _t319*_t881 + _t321*_t881);
  const double _t889 = -_hc9[26]*_t884 - _t327*_t885 - _t804*_t888;
  const double _t890 = my_piecewise3(_t37, 0, _t118*_t889 + _t332*_t881 + _t333*_t881);
  const double _t898 = my_piecewise3(_t37, 0, _t319*_t371 + _t321*_t371);
  const double _t902 = _hc9[3]*_t901;
  const double _t903 = _hc9[17]*_t30;
  const double _t905 = -_hc9[2]*_t900 - _t345*_t902 - _t903*_t904;
  const double _t906 = my_piecewise3(_t37, 0, _t118*_t905 + _t332*_t371 + _t333*_t371);
  const double _t916 = _hc9[15]*_t915;
  const double _t917 = (0.3e1 / 0.8e1)*_t916;
  const double _t919 = (0.3e1 / 0.8e1)*_hc9[25]*_t918;
  const double _t920 = _hc9[31]*_t118;
  const double _t922 = my_piecewise3(_t37, 0, -_t118*_t919*_t98 + _t119*_t917 + _t920*_t921);
  const double _t926 = _hc9[16]*_t366;
  const double _t928 = my_piecewise3(_t37, 0, (0.1e1 / 0.4e1)*_hc7[0]*_hc8[0]*_hc9[26]*_t34*_t344*_t359 - _t926*_t927);
  const double _t932 = (0.1e1 / 0.2e1)*_t118;
  const double _t933 = _t707*_t804;
  const double _t934 = my_piecewise3(_t37, 0, _t932*_t933);
  const double _t937 = _hc9[3]*_t799;
  const double _t938 = my_piecewise3(_t37, 0, _t118*_t937);
  const double _t939 = _hc7[4]*_t52;
  const double _t940 = _hc7[3]*_t373;
  const double _t941 = 0.4e1*_t131;
  const double _t944 = -0.1e1 / 0.36e2*_hc8[9]*_t18*_t19*_t41;
  const double _t945 = _t130*(_t151 + _t42*(-0.1e1 / 0.6e1*_t141 - _t944) + _t49*(_t133 + _t943));
  const double _t948 = _t526*_t941;
  const double _t949 = _t129*_t171;
  const double _t950 = _hc7[1]*_t437;
  const double _t956 = _hc8[5]*_t20*_t955;
  const double _t963 = _hc6[4]*_hc8[1];
  const double _t969 = _t139*_t146;
  const double _t974 = _t142*_t20;
  const double _t975 = 0.3e1*_t144;
  const double _t976 = _t434*_t975;
  const double _t978 = 0.3e1*_t414;
  const double _t979 = -_hc8[9]*_t388;
  const double _t980 = _hc8[6]*_t434;
  const double _t981 = 0.2e1*_t409;
  const double _t982 = _hc8[12]*_t149;
  const double _t983 = -_hc8[14]*_t43;
  const double _t984 = -_hc8[13]*_t43;
  const double _t985 = _hc8[11]*_t55 + _t984;
  const double _t986 = _hc8[10]*_t149;
  const double _t987 = -_hc8[11]*_t43;
  const double _t988 = _hc8[8]*_t55 + _t987;
  const double _t989 = _hc8[7]*_t164 + _hc8[7]*_t165 - _t43*_t985 + _t55*_t988 + _t986;
  const double _t990 = -_hc8[6]*_t388;
  const double _t991 = _hc8[2]*_t434;
  const double _t992 = 0.2e1*_t413;
  const double _t993 = _hc8[7]*_t149;
  const double _t994 = -_hc8[8]*_t43;
  const double _t1100 = 0.3e1*_t375;
  const double _t1101 = _t109*_t376;
  const double _t1102 = _hc7[3]*_t128;
  const double _t1103 = _t150 + _t42*(-0.1e1 / 0.6e1*_t225 - _t944);
  const double _t1104 = _t1103 + _t230;
  const double _t1105 = _t130*_t375;
  const double _t1106 = _t152*_t522;
  const double _t1107 = 0.3e1*_t63;
  const double _t1108 = 0.3e1*_t379;
  const double _t1109 = _hc7[2]*_t171;
  const double _t1110 = _t130*_t231;
  const double _t1111 = _t374*_t62;
  const double _t1112 = _t109*_t1111;
  const double _t1115 = _t526*_t534;
  const double _t1116 = _t129*_t241;
  const double _t1123 = _hc8[8]*_t107 + _t987;
  const double _t1124 = _hc8[11]*_t107 + _t984;
  const double _t1125 = -_t1124*_t43 + _t986;
  const double _t1126 = -_hc8[7]*_t538 + _hc8[7]*_t539 + _t1123*_t55 + _t1125;
  const double _t1127 = _hc8[4]*_t107 + _t994;
  const double _t1128 = -_t1123*_t43 + _t993;
  const double _t1129 = 0.2e1*_t547;
  const double _t1131 = _t228*_t434;
  const double _t1133 = _t404*_t90;
  const double _t1135 = _hc8[6]*_t90;
  const double _t1136 = -_t43*(_hc8[13]*_t107 + _t983) + _t982;
  const double _t1137 = _t396*_t48;
  const double _t1138 = _t1137*_t90;
  const double _t1141 = _t403*_t543 + _t956;
  const double _t1243 = 0.2e1*_t704;
  const double _t1244 = _t102*((0.16e2 / 0.9e1)*_hc9[25]*_t102 + _t802*_t98) + _t291;
  const double _t1245 = _t292*_t34;
  const double _t1246 = _t1102*_t657;
  const double _t1247 = _hc7[3]*_t293*_t62;
  const double _t1248 = 0.4e1*_t785;
  const double _t1249 = _t1103 + _t297 + _t49*(_t134 + _t943);
  const double _t1250 = _t231*_t522;
  const double _t1251 = _t1109*_t657;
  const double _t1252 = 0.4e1*_t787;
  const double _t1254 = _hc7[2]*_t109;
  const double _t1255 = _t1254*_t241;
  const double _t1256 = _hc7[1]*_t222;
  const double _t1258 = _hc7[1]*_t224;
  const double _t1259 = -_t49*_t959;
  const double _t1260 = _hc8[3]*_t302 + _hc8[3]*_t303 + _t107*_t1127 + _t1128;
  const double _t1262 = 0.2e1*_t544;
  const double _t1264 = _hc6[2]*_t545;
  const double _t1265 = _hc8[7]*_t302 + _hc8[7]*_t303 + _t107*_t1123 + _t1125;
  const double _t1266 = -_t1265*_t43 + _t403*_t540 + _t990;
  const double _t1267 = _t296*_t396;
  const double _t1269 = 0.2e1*_t536;
  const double _t1270 = _t665*_t90;
  const double _t1276 = 0.2e1*_t540;
  const double _t1277 = _hc6[2]*_t1135;
  const double _t1278 = _t403*_t541 - _t43*(_hc8[10]*_t302 + _hc8[10]*_t303 + _t107*_t1124 + _t1136) + _t979;
  const double _t1362 = _hc7[3]*_t702;
  const double _t1363 = _t34*_t701;
  const double _t1364 = 0.3e1*_t1247;
  const double _t1365 = _t298*_t522;
  const double _t1366 = 0.6e1*_t223;
  const double _t1367 = 0.3e1*_t659;
  const double _t1369 = _hc7[2]*_t525;
  const double _t1370 = 0.6e1*_t1255;
  const double _t1372 = _hc8[2]*_t734 + _hc8[2]*_t735 + _t107*_t1260 + _t1262*_t302 + _t1262*_t303 + _t1264*_t295 + _t1264*_t730 + _t1266;
  const double _t1374 = 0.3e1*_t662;
  const double _t1375 = 0.3e1*_t228;
  const double _t1376 = -_t1352*_t226 - _t43*(_hc8[6]*_t734 + _hc8[6]*_t735 + _t107*_t1265 + _t1276*_t302 + _t1276*_t303 + _t1277*_t295 + _t1277*_t730 + _t1278) + _t666*_t977 + _t956;
  const double _t1392 = 0.4e1*_t1362;
  const double _t1393 = 0.12e2*_t704;
  const double _t1394 = 0.6e1*_t653;
  const double _t1395 = 0.12e2*_t223;
  const double _t1396 = 0.6e1*_t292;
  const double _t1397 = 0.4e1*_t725;
  const double _t1398 = 0.4e1*_t1254;
  const double _t1399 = _t1398*_t222;
  const double _t1400 = _t1398*_t224;
  const double _t1401 = _hc9[2]*tb;
  const double _t1403 = -_hc9[18]*_t846 - _hc9[27]*_t103;
  const double _t1404 = -_hc9[27]*_t846 - _hc9[32]*_t103;
  const double _t1405 = _hc9[17]*_t1402 + _hc9[26]*_t720 - _t103*_t1404 - _t1403*_t846;
  const double _t1406 = 0.4e1*_t731;
  const double _t1413 = _t1375*_t669;
  const double _t1435 = _t766*_t767;
  const double _t1436 = (0.3e1 / 0.2e1)*_t1435;
  const double _t1437 = (0.3e1 / 0.2e1)*_t812;
  const double _t1438 = _t526*_t796;
  const double _t1439 = _t320*_t38;
  const double _t1448 = 0.2e1*_t789;
  const double _t1449 = _t106*_t34;
  const double _t1450 = _t1449*_t320;
  const double _t1451 = _t331*_t34;
  const double _t1452 = _t109*_t796;
  const double _t1453 = _t231*_t812;
  const double _t1454 = _hc7[1]*_t796;
  const double _t1455 = _t320*_t767;
  const double _t1456 = _t294*_t50;
  const double _t1457 = _t106*_t1451;
  const double _t1458 = 0.2e1*_t784;
  const double _t1459 = _t331*_t51;
  const double _t1460 = _t109*_t527;
  const double _t1462 = (0.3e1 / 0.2e1)*_t813;
  const double _t1463 = 0.3e1*_t332;
  const double _t1464 = 0.3e1*_t814;
  const double _t1465 = 0.3e1*_t333;
  const double _t1466 = _t1254*_t796;
  const double _t1468 = -_hc9[26]*_t803 - _hc9[27]*_t808 - _hc9[32]*_t325;
  const double _t1469 = _hc9[32]*_t120;
  const double _t1481 = _t50*_t831;
  const double _t1482 = _t152*_t831;
  const double _t1483 = _t526*_t836;
  const double _t1487 = 0.2e1*_t837;
  const double _t1488 = _t34*_t349;
  const double _t1489 = _t109*_t836;
  const double _t1490 = _t231*_t831;
  const double _t1491 = _hc7[1]*_t836;
  const double _t1495 = _t106*_t1488;
  const double _t1496 = _t349*_t51;
  const double _t1497 = _t298*_t831;
  const double _t1498 = _t1254*_t836;
  const double _t1501 = -_hc9[18]*_t346 - _hc9[27]*_t844 - _t715;
  const double _t1506 = _t31*_t357;
  const double _t1509 = _t34*_t861;
  const double _t1510 = _t34*_t865;
  const double _t1512 = _t51*_t653;
  const double _t1513 = _t1449*_t223;
  const double _t1514 = (0.1e1 / 0.2e1)*_t1513;
  const double _t1521 = _t327*_t365;
  const double _t1523 = _t34*_t881;
  const double _t1531 = _t34*_t371;
  const double _t1532 = _t371*_t51;
  const double _t1541 = _t31*_t917;
  const double _t1542 = _t919*_t98;
  const double _t1543 = _hc9[31]*_t921;
  const double _t1545 = _hc9[32]*_t356;
  const double _t1550 = _hc9[16]*_t365*_t927;
  const double _t1551 = _hc9[26]*_t344;
  const double _t1552 = (0.1e1 / 0.4e1)*_t1551*_t359;
  const double _t1553 = _hc9[27]*_t1533;
  const double _t1556 = (0.1e1 / 0.2e1)*_t933;
  const double _t1557 = _hc9[18]/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));

  const double zk = _t40;
  const double dF_dna = _t1*_t89 + _t40;
  const double dF_dnb = _t1*_t112 + _t40;
  const double dF_dgaa = _t1*_t117;
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*_t123;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*_t125;
  const double dF_dtb = _t1*_t127;
  const double d2F_dna2 = _t1*_t221 + 0.2e1*_t64 + 0.2e1*_t88;
  const double d2F_dna_dnb = _t1*(_t242 + _t264) + _t112 + _t89;
  const double d2F_dnb2 = _t1*_t307 + 0.2e1*_t111 + 0.2e1*_t97;
  const double d2F_dna_dgaa = _t1*_t318 + _t117;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t1*_t322 + _t123;
  const double d2F_dnb_dgaa = _t1*_t324 + _t117;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t1*_t334 + _t123;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t1*_t341 + _t125;
  const double d2F_dna_dtb = _t1*_t342 + _t127;
  const double d2F_dnb_dta = _t1*_t343 + _t125;
  const double d2F_dnb_dtb = _t1*_t350 + _t127;
  const double d2F_dgaa2 = _t1*_t355;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t1*_t360;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t1*_t364;
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t1*_t368;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _t1*_t370;
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t1*_t372;
  const double d3F_dna3 = _t1*_t521 + 0.3e1*_t172 + 0.3e1*_t220;
  const double d3F_dna2_dnb = _t1*(_t569 + _t624) + _t221 + _t625;
  const double d3F_dna_dnb2 = _t1*(_t652 + _t681) + _t307 + _t625;
  const double d3F_dnb3 = _t1*_t741 + 0.3e1*_t278 + 0.3e1*_t306;
  const double d3F_dna2_dgaa = _t1*_t764 + 0.2e1*_t318;
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = _t1*_t771 + 0.2e1*_t322;
  const double d3F_dna_dnb_dgaa = _t1*_t780 + _t318 + _t324;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = _t1*_t789 + _t322 + _t334;
  const double d3F_dnb2_dgaa = _t1*_t794 + 0.2e1*_t324;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _t1*_t816 + 0.2e1*_t334;
  const double d3F_dna2_dla = 0;
  const double d3F_dna2_dlb = 0;
  const double d3F_dna_dnb_dla = 0;
  const double d3F_dna_dnb_dlb = 0;
  const double d3F_dnb2_dla = 0;
  const double d3F_dnb2_dlb = 0;
  const double d3F_dna2_dta = _t1*_t830 + 0.2e1*_t341;
  const double d3F_dna2_dtb = _t1*_t833 + 0.2e1*_t342;
  const double d3F_dna_dnb_dta = _t1*_t834 + _t341 + _t343;
  const double d3F_dna_dnb_dtb = _t1*_t837 + _t342 + _t350;
  const double d3F_dnb2_dta = _t1*_t839 + 0.2e1*_t343;
  const double d3F_dnb2_dtb = _t1*_t850 + 0.2e1*_t350;
  const double d3F_dna_dgaa2 = _t1*_t860 + _t355;
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = _t1*_t862 + _t360;
  const double d3F_dnb_dgaa2 = _t1*_t863 + _t355;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _t1*_t872 + _t360;
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dlb = 0;
  const double d3F_dna_dgab_dla = 0;
  const double d3F_dna_dgab_dlb = 0;
  const double d3F_dna_dgbb_dla = 0;
  const double d3F_dna_dgbb_dlb = 0;
  const double d3F_dnb_dgaa_dla = 0;
  const double d3F_dnb_dgaa_dlb = 0;
  const double d3F_dnb_dgab_dla = 0;
  const double d3F_dnb_dgab_dlb = 0;
  const double d3F_dnb_dgbb_dla = 0;
  const double d3F_dnb_dgbb_dlb = 0;
  const double d3F_dna_dgaa_dta = _t1*_t880 + _t364;
  const double d3F_dna_dgaa_dtb = 0;
  const double d3F_dna_dgab_dta = 0;
  const double d3F_dna_dgab_dtb = 0;
  const double d3F_dna_dgbb_dta = 0;
  const double d3F_dna_dgbb_dtb = _t1*_t882 + _t368;
  const double d3F_dnb_dgaa_dta = _t1*_t883 + _t364;
  const double d3F_dnb_dgaa_dtb = 0;
  const double d3F_dnb_dgab_dta = 0;
  const double d3F_dnb_dgab_dtb = 0;
  const double d3F_dnb_dgbb_dta = 0;
  const double d3F_dnb_dgbb_dtb = _t1*_t890 + _t368;
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dlb = 0;
  const double d3F_dna_dlb2 = 0;
  const double d3F_dnb_dla2 = 0;
  const double d3F_dnb_dla_dlb = 0;
  const double d3F_dnb_dlb2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dla_dtb = 0;
  const double d3F_dna_dlb_dta = 0;
  const double d3F_dna_dlb_dtb = 0;
  const double d3F_dnb_dla_dta = 0;
  const double d3F_dnb_dla_dtb = 0;
  const double d3F_dnb_dlb_dta = 0;
  const double d3F_dnb_dlb_dtb = 0;
  const double d3F_dna_dta2 = _t1*_t897 + _t370;
  const double d3F_dna_dta_dtb = 0;
  const double d3F_dna_dtb2 = _t1*_t898 + _t372;
  const double d3F_dnb_dta2 = _t1*_t899 + _t370;
  const double d3F_dnb_dta_dtb = 0;
  const double d3F_dnb_dtb2 = _t1*_t906 + _t372;
  const double d3F_dgaa3 = _t1*_t914;
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _t1*_t922;
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dlb = 0;
  const double d3F_dgaa_dgab_dla = 0;
  const double d3F_dgaa_dgab_dlb = 0;
  const double d3F_dgaa_dgbb_dla = 0;
  const double d3F_dgaa_dgbb_dlb = 0;
  const double d3F_dgab2_dla = 0;
  const double d3F_dgab2_dlb = 0;
  const double d3F_dgab_dgbb_dla = 0;
  const double d3F_dgab_dgbb_dlb = 0;
  const double d3F_dgbb2_dla = 0;
  const double d3F_dgbb2_dlb = 0;
  const double d3F_dgaa2_dta = _t1*_t925;
  const double d3F_dgaa2_dtb = 0;
  const double d3F_dgaa_dgab_dta = 0;
  const double d3F_dgaa_dgab_dtb = 0;
  const double d3F_dgaa_dgbb_dta = 0;
  const double d3F_dgaa_dgbb_dtb = 0;
  const double d3F_dgab2_dta = 0;
  const double d3F_dgab2_dtb = 0;
  const double d3F_dgab_dgbb_dta = 0;
  const double d3F_dgab_dgbb_dtb = 0;
  const double d3F_dgbb2_dta = 0;
  const double d3F_dgbb2_dtb = _t1*_t928;
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dlb = 0;
  const double d3F_dgaa_dlb2 = 0;
  const double d3F_dgab_dla2 = 0;
  const double d3F_dgab_dla_dlb = 0;
  const double d3F_dgab_dlb2 = 0;
  const double d3F_dgbb_dla2 = 0;
  const double d3F_dgbb_dla_dlb = 0;
  const double d3F_dgbb_dlb2 = 0;
  const double d3F_dgaa_dla_dta = 0;
  const double d3F_dgaa_dla_dtb = 0;
  const double d3F_dgaa_dlb_dta = 0;
  const double d3F_dgaa_dlb_dtb = 0;
  const double d3F_dgab_dla_dta = 0;
  const double d3F_dgab_dla_dtb = 0;
  const double d3F_dgab_dlb_dta = 0;
  const double d3F_dgab_dlb_dtb = 0;
  const double d3F_dgbb_dla_dta = 0;
  const double d3F_dgbb_dla_dtb = 0;
  const double d3F_dgbb_dlb_dta = 0;
  const double d3F_dgbb_dlb_dtb = 0;
  const double d3F_dgaa_dta2 = _t1*_t931;
  const double d3F_dgaa_dta_dtb = 0;
  const double d3F_dgaa_dtb2 = 0;
  const double d3F_dgab_dta2 = 0;
  const double d3F_dgab_dta_dtb = 0;
  const double d3F_dgab_dtb2 = 0;
  const double d3F_dgbb_dta2 = 0;
  const double d3F_dgbb_dta_dtb = 0;
  const double d3F_dgbb_dtb2 = _t1*_t934;
  const double d3F_dla3 = 0;
  const double d3F_dla2_dlb = 0;
  const double d3F_dla_dlb2 = 0;
  const double d3F_dlb3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla2_dtb = 0;
  const double d3F_dla_dlb_dta = 0;
  const double d3F_dla_dlb_dtb = 0;
  const double d3F_dlb2_dta = 0;
  const double d3F_dlb2_dtb = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dla_dta_dtb = 0;
  const double d3F_dla_dtb2 = 0;
  const double d3F_dlb_dta2 = 0;
  const double d3F_dlb_dta_dtb = 0;
  const double d3F_dlb_dtb2 = 0;
  const double d3F_dta3 = _t1*_t936;
  const double d3F_dta2_dtb = 0;
  const double d3F_dta_dtb2 = 0;
  const double d3F_dtb3 = _t1*_t938;
  const double d4F_dna4 = _t1*(my_piecewise3(_t33, 0, _t1019*(_t86 * _t86 * _t86 * _t86) + 0.4e1*_t1020*_t440 + 0.4e1*_t1022*_t446 + 0.12e2*_t1023*_t446 + 0.6e1*_t1024*_t743 + _t1025*_t1026*_t75 + _t1025*_t1033 + _t1027*_t762 + _t1027*_t763 + _t1028*_t315 + _t1028*_t317 + 0.6e1*_t1032*_t448 + _t1036*_t219 + _t1036*_t479 + _t1037*_t219 + _t1037*_t479 + 0.6e1*_t1038*_t475 + _t1039*_t479 + _t1045*_t173 + _t1045*_t473 + _t1046*_t584 + _t1046*_t585 + _t189*(_t219 * _t219) + _t219*_t574 + 0.2e1*_t253*_t519 + _t253*(-_t1047 + 0.2e1*_t12*_t13*_t16*_t209*_t218*_t83*p->cam_omega + (0.1e1 / 0.3e1)*_t12*_t13*_t218*_t41*_t84*p->cam_omega - _t206*_t402 - _t478*_t518 - 0.2e1*_t505 - _t507*_t953) + _t36*((0.6160e4 / 0.81e2)*_hc4[1]*_t876 - 0.280e3 / 0.9e1*_t176*_t23*_t335 - 0.440e3 / 0.9e1*_t178*_t454*ta + (0.3640e4 / 0.81e2)*_t180*_t817 + (0.28e2 / 0.3e1)*_t181*_t23*_t471 + (0.40e2 / 0.3e1)*_t183*_t464*ta - _t70*(-_hc4[16]*_t1040 - _hc4[25]*_t23*_t457 - _t1044*_t823 + (0.56e2 / 0.9e1)*_t181*_t23*_t470 + (0.80e2 / 0.9e1)*_t183*_t463*ta - _t70*(_hc4[26]*_t1041 + _hc4[31]*_t467 - _t1043*_t823 - _t70*(-_hc4[32]*_t823 - _hc4[34]*_t70))) - _t823*(-_hc4[2]*_t1040 - _t1044*_t70 + (0.56e2 / 0.9e1)*_t181*_t23*_t463 + (0.80e2 / 0.9e1)*_t183*_t460*ta - _t338*_t457 - _t823*(_hc4[17]*_t467 + _hc4[3]*_t1041 - _t1042*_t70 - _t823*(-_hc4[18]*_t70 - _hc4[4]*_t823)))) + 0.12e2*_t451*_t475 + _t479*_t574 + _t574*(_t1034 - _t1035*_t21 + _t206*_t422 + _t211) + _t76*(_t1029*_t588 + _t1048 + _t1049*_t1050 + _t1051*_t199 + _t1052*_t248 + _t1053*_t400 + _t1055*_t588 + _t1057*_t588 + _t1058*_t508 + _t1059*_t138 + _t1059*_t400 + 0.3e1*_t212*_t499 + 0.3e1*_t213*(_t1029*_t485 + _t1060*_t645 + _t42*(-_t1061 - 0.1e1 / 0.6e1*_t1062) + _t498) + 0.2e1*_t248*_t481 - _t43*(_hc3[6]*_t509 + _t1063 + _t1064*_t138 + _t1064*_t400 + _t1072*_t80 + _t403*_t491 - _t43*(_hc3[10]*_t212 + _hc3[10]*_t213 + _t1065 + _t1068*_t80 - _t43*(_hc3[13]*_t80 + _t1066)) + _t481*_t593 + _t487*(_t1062 + _t492) + _t488*_t493) - _t484*_t973 + 0.3e1*_t486*_t509 + _t494*_t977 + _t74*_t960 + _t80*(_hc3[2]*_t509 + _t1060*_t487 - _t1072*_t43 + _t1073 + _t1074*_t138 + _t1074*_t400 + _t403*_t493 + _t481*_t485 + _t488*_t496 + _t80*(_hc3[3]*_t212 + _hc3[3]*_t213 - _t1071*_t43 + _t1075 + _t80*(_hc3[4]*_t80 + _t1076)))) + _t96*(_t1000*_t1078 - _t1004*_t1080 - _t1035*_t402 + _t1077 + _t1079*(_t83 * _t83 * _t83 * _t83) - 0.6e1*_t1081*_t218 + _t1082*_t382 + _t206*_t997 + _t210*(_t218 * _t218) + (0.4e1 / 0.3e1)*_t255*_t518 + _t507*_t998 - _t85*my_piecewise3(_t8, 0, _t1029*_t1093 - _t1029*_t1095 + _t1049*_t1083 - _t1049*_t1084 - _t1049*_t1086 - _t1049*_t1088 + _t1049*_t1090 - _t1051*_t217 + _t1051*_t609 - _t1052*_t261 + _t1052*_t517 + _t1055*_t1093 - _t1055*_t1095 + _t1057*_t1093 - _t1057*_t1095 - _t1091*_t481*_t73 - _t1092*_t217 + _t1092*_t609 + _t1099*_t615 + (0.2e1 / 0.3e1)*_t481*_t603 + _t602*_t960 + _t615*((0.10e2 / 0.27e2)*_t1054*_t135 - _t1096) + _t615*((0.10e2 / 0.27e2)*_t1056*_t135 - _t1097)))) + my_piecewise3(_t37, 0, _t110*(_t1000*_t1001 + _t1003*(_t58 * _t58 * _t58 * _t58) - _t1004*_t1005 - 0.6e1*_t1006*_t170 + _t1007*_t382 + _t157*_t997 + _t162*(_t170 * _t170) + (0.4e1 / 0.3e1)*_t234*_t436 - _t402*_t947 + _t424*_t998 - _t61*my_piecewise3(_t26, 0, _t1008*_t961 + _t1009*_t962 - _t1012*_t962 - _t1013*_t962 - _t1014*_t962 + _t1015*_t962 + _t1016*_t394*_t434 - _t1017*_t169 + _t1017*_t555 - _t1018*_t401 - _t1018*_t972 + _t139*_t558 + _t139*_t560 - _t164*_t559 - _t169*_t964 - _t239*_t968 - 0.4e1 / 0.9e1*_t394*_t552 + _t401*_t558 + _t401*_t560 + _t435*_t968 + _t555*_t964 + _t558*_t972 + _t560*_t972) + _t996) + _t129*(_t171 * _t171) + _t171*_t524 + _t171*_t948 + 0.2e1*_t232*_t437 + _t232*(0.2e1*_t12*_t13*_t16*_t160*_t170*_t58*p->cam_omega + (0.1e1 / 0.3e1)*_t12*_t13*_t170*_t41*_t59*p->cam_omega - _t157*_t402 - _t384*_t436 - 0.2e1*_t421 - _t424*_t953 - _t952) + 0.6e1*_t375*_t945 + 0.6e1*_t377*_t379 + _t385*_t524 + _t385*_t948 + _t385*_t949 + _t39*(_t139*_t537 + _t139*_t976 + _t146*_t964 + _t164*_t978 + _t165*_t978 + 0.2e1*_t229*_t394 + _t229*_t968 + _t401*_t537 + _t401*_t969 + _t401*_t976 + _t410*_t977 + _t425*_t975 + _t426*_t975 - _t43*(_hc8[6]*_t425 + _hc8[6]*_t426 + _t139*_t980 + _t164*_t981 + _t165*_t981 + _t401*_t980 + _t403*_t407 - _t43*(_hc8[10]*_t164 + _hc8[10]*_t165 - _t43*(_hc8[13]*_t55 + _t983) + _t55*_t985 + _t982) + _t55*_t989 + _t979) + _t49*_t961 + _t537*_t972 + _t55*(_hc8[2]*_t425 + _hc8[2]*_t426 + _t139*_t991 + _t164*_t992 + _t165*_t992 + _t401*_t991 + _t403*_t409 - _t43*_t989 + _t55*(_hc8[3]*_t164 + _hc8[3]*_t165 - _t43*_t988 + _t55*(_hc8[4]*_t55 + _t994) + _t993) + _t990) + _t956 + _t962*_t963 - _t973*_t974) + 0.4e1*_t415*_t529 + _t524*(_t157*_t422 + _t163 - _t21*_t947 + _t946) + (_t62 * _t62 * _t62 * _t62)*_t939 + _t940*_t941 + _t941*_t950)) + 0.4e1*_t438 + 0.4e1*_t520;
  const double d4F_dna3_dnb = _t1*(my_piecewise3(_t33, 0, _t1019*_t440*_t95 + _t1020*_t1171 + _t1021*_t1171*_t446 + _t1022*_t571 + _t1023*_t683 + _t1033*_t1175 + _t1038*_t1186 + _t1039*_t263 + _t1169*_t772 + _t1169*_t774 + _t1174*_t449 + _t1176*_t1177 + _t1179*_t203 + _t1180*_t1183 + 0.3e1*_t1180*_t578 + _t1181*_t443 + _t1182*_t476 + _t1183*_t479*_t95 + _t1185*_t443 + _t1187*_t479 + _t1188*_t443 + _t219*_t630 + _t243*_t472 + _t246*_t500 + _t253*_t623 + _t253*(-_t1117*_t206 - _t1189 + (0.2e1 / 0.3e1)*_t12*_t13*_t16*_t209*_t218*_t94*p->cam_omega + (0.4e1 / 0.3e1)*_t12*_t13*_t16*_t209*_t262*_t83*p->cam_omega + (0.1e1 / 0.9e1)*_t12*_t13*_t218*_t41*_t84*p->cam_omega - _t382*_t507 - _t478*_t616 - 0.2e1*_t619 - _t648) + _t323*_t472 + _t439*_t775 + _t439*_t777 + _t439*_t779 + _t452*_t776 + _t452*_t778 + _t453*_t601 + _t474*_t601 + _t476*_t572 + _t479*_t630 + _t519*_t581 + _t519*_t582 + _t574*(_t1034 + _t1113*_t206 + _t1113*_t254 - _t1184*_t21 + _t256) + 0.3e1*_t579*_t586 + 0.3e1*_t585*_t623 + _t76*(_t1050*_t1205 + _t1053*_t137 + _t1120*_t74 - _t1134*_t484 + _t1140*_t195*_t259 + _t1192*_t499 + _t1200*_t590 + _t1203*_t248 + _t1204*_t138 + _t1204*_t400 + 0.2e1*_t1206*_t195 + _t1207*_t486 + _t1212*_t1213 + _t1212*_t610 + _t1214 + _t137*_t199*_t400 + _t149*_t494 + _t247*_t508 + _t248*_t587 - _t250*_t388 + _t260*_t499 - _t43*(_t1063 + _t1064*_t399 + _t1192*_t493 + _t1197*_t80 + _t1208*_t607 + _t1209*_t610 + _t1210*_t213 + _t149*_t491 + _t149*_t594 + _t212*_t592 + _t260*_t493 - _t43*(_hc3[10]*_t1192 + _hc3[10]*_t260 + _t1195*_t80 + _t1211) + _t587*_t593) + _t481*_t589 + _t487*(_t1172*_t1191 + _t1193*_t645 + _t1202 + _t598) + _t488*_t600 + _t509*_t591 + _t588*_t971 + _t80*(_t1073 + _t1074*_t399 + _t1190*_t607 + _t1191*_t610 + _t1192*_t496 + _t1193*_t213 - _t1197*_t43 + _t149*_t493 + _t149*_t592 + _t212*_t597 + _t260*_t496 + _t485*_t587 + _t80*(_hc3[3]*_t1192 + _hc3[3]*_t260 + _t1198*_t80 + _t1199))) + _t96*(-_t1035*_t148 + _t1078*_t1156 + _t1079*_t502*_t94 - _t1080*_t422 - _t1081*_t1235 + _t1082*_t53 + _t1113*_t1231 + _t1233 + _t1234*_t218 - _t1236*_t953 - _t1238*_t422 + (0.1e1 / 0.3e1)*_t1239*_t518 - _t1241*_t218 + _t1242 + _t206*_t387 + _t254*_t416 + _t255*_t616 + _t402*_t507 - _t85*my_piecewise3(_t8, 0, _t1083*_t1205 + _t1085*_t482*(_t1223 - _t1224) + _t1087*_t482*(_t1225 - _t1226) + _t1090*_t1205 + _t1120*_t602 - _t1203*_t261 + _t1203*_t517 + _t1213*_t1227 - _t1213*_t1229 + _t1213*_t1230 + _t1216*_t138 + _t1216*_t400 + _t1218*_t198 - _t1219*_t213 - _t1220*_t138 - _t1220*_t400 + _t1221*_t615 - _t1222*_t509*_t611 + _t1227*_t610 - _t1229*_t610 + _t1230*_t610 - _t261*_t587 + _t481*_t696 - _t481*_t697 + _t517*_t587))) + my_piecewise3(_t37, 0, _t105*_t415 + _t109*_t373*_t939 + _t110*(_t1001*_t1156 + _t1003*_t108*_t418 - _t1005*_t422 - _t1006*_t1161 + _t1007*_t53 + _t1113*_t1157 + _t1159 + _t1160*_t170 - _t1162*_t953 - _t1164*_t422 + (0.1e1 / 0.3e1)*_t1165*_t436 - _t1167*_t170 + _t1168 - _t148*_t947 + _t157*_t387 + _t233*_t416 + _t234*_t561 + _t402*_t424 - _t61*my_piecewise3(_t26, 0, _t1008*_t1121 + _t1009*_t1132 - _t1010*_t107*_t426 - _t1013*_t1132 - _t1014*_t1132 + _t1015*_t1132 - _t1122*_t1143*_t56 - _t1122*_t1153*_t90 - _t1130*_t239 + _t1130*_t435 - _t1142*_t1143*_t401 - _t1144*_t557 + _t1146*_t139 + _t1146*_t401 + _t1147*_t165*_t167 - _t1149*_t145 + _t1151*_t1152 + _t1151*_t556 + _t1152*_t1155 - _t1154*_t401 + _t1155*_t556 - _t239*_t535 + _t394*_t736 - _t394*_t737 + _t435*_t535)) + _t1100*_t654 + _t1101*_t1102 + _t1101*_t1109 + 0.3e1*_t1104*_t1105 + _t1106*_t1107 + _t1108*_t1110 + _t1108*_t654 + _t1112*_t171 + _t1112*_t385 + _t1115*_t376 + _t1116*_t385 + _t171*_t656 + _t171*_t658 + _t222*_t940 + _t222*_t950 + _t224*_t940 + _t224*_t950 + _t232*_t568 + _t232*((0.2e1 / 0.3e1)*_t108*_t12*_t13*_t16*_t160*_t170*p->cam_omega - _t1117*_t157 - _t1119 + (0.4e1 / 0.3e1)*_t12*_t13*_t16*_t160*_t240*_t58*p->cam_omega + (0.1e1 / 0.9e1)*_t12*_t13*_t170*_t41*_t59*p->cam_omega - _t382*_t424 - _t384*_t561 - 0.2e1*_t564 - _t677) + _t241*_t949 + _t378*_t785 + _t378*_t787 + _t385*_t656 + _t385*_t658 + _t39*(_t1121*_t49 + _t1122*_t1133 + _t1129*_t164 + _t1129*_t165 + _t1130*_t229 + _t1131*_t139 + _t1131*_t401 + _t1132*_t963 + _t1133*_t557 - _t1134*_t974 + _t1137*_t556 + _t1138*_t401 - _t1140*_t144*_t434 + _t1141 - _t137*_t146*_t401 - _t137*_t969 + _t149*_t410 - _t226*_t388 + _t228*_t425 + _t228*_t426 + _t229*_t535 + _t394*_t536 + _t404*_t549 - _t414*_t538 + _t414*_t539 - _t43*(_hc8[6]*_t549 + _t1122*_t1135 + _t1126*_t55 + _t1135*_t557 + _t149*_t407 + _t149*_t541 + _t164*_t540 + _t165*_t540 - _t399*_t980 - _t409*_t538 + _t409*_t539 - _t43*(-_hc8[10]*_t538 + _hc8[10]*_t539 + _t1124*_t55 + _t1136) + _t979) - _t537*_t971 + _t55*(_hc8[2]*_t549 + _t1122*_t545 - _t1126*_t43 + _t149*_t409 + _t149*_t540 + _t164*_t544 + _t165*_t544 - _t399*_t991 - _t413*_t538 + _t413*_t539 + _t545*_t557 + _t55*(-_hc8[3]*_t538 + _hc8[3]*_t539 + _t1127*_t55 + _t1128) + _t990)) + _t415*_t528 + _t437*_t531 + _t524*(_t1113*_t157 + _t1113*_t233 - _t1114*_t21 + _t235 + _t946) + 0.3e1*_t529*_t548 + 0.3e1*_t532*_t568)) + _t521 + 0.3e1*_t569 + 0.3e1*_t624;
  const double d4F_dna2_dnb2 = _t1*(my_piecewise3(_t33, 0, _t1019*_t188*_t265 + 0.2e1*_t1020*_t1293 + _t1021*_t188*_t571*_t575 + _t1024*_t790 + _t1026*_t838 + _t1032*_t627 + _t1039*_t277 + 0.4e1*_t1176*_t244 + _t1178*_t1299*_t252 + _t1182*_t1302 + _t1183*_t575*_t586 + _t1187*_t586 + _t1291*_t1292 + _t1292*_t1294 + _t1297*_t448 + _t1298*_t192 + _t1300*_t577 + _t1300*_t579 + _t1301*_t219*_t575 + _t1302*_t572 + _t1303*_t1304 + _t1304*_t578 + _t1305*_t584 + _t1305*_t585 + _t1306*_t581 + _t1306*_t582 + _t174*_t641 + _t187*_t628 + _t187*_t793 + _t203*_t633 + _t219*_t629 + _t253*(-_t1117*_t254 - _t1189 + (0.4e1 / 0.3e1)*_t12*_t13*_t16*_t209*_t262*_t94*p->cam_omega + (0.2e1 / 0.3e1)*_t12*_t13*_t16*_t209*_t276*_t83*p->cam_omega + (0.1e1 / 0.9e1)*_t12*_t13*_t276*_t41*_t84*p->cam_omega - _t382*_t647 - _t478*_t646 - _t617 - 0.2e1*_t650) + _t266*_t601 + _t277*_t574 + 0.2e1*_t451*_t632 + _t475*_t631 + 0.4e1*_t572*_t776 + _t580*_t641 + 0.2e1*_t586*_t630 + _t76*(_hc1[1]*_t587*_t637 + _t1029*_t1315 + _t1050*_t1317 + _t1053*_t267 + _t1140*_t1204 + _t1140*_t1321 + _t1200*_t589 + _t1206*_t637 + _t1207*_t591 + _t1214 + _t1274*_t199 - _t1275*_t250 + _t1296*_t588 + _t1307 + _t1309*_t600 + _t1310*_t600 + _t1314*_t213 + _t1316*_t486 + _t1320*_t195*_t399 - _t136*_t590 + _t149*_t639 + _t195*_t259*_t267 + _t212*_t635 - _t248*_t398 - _t248*_t967 - _t387*_t484 - _t393*_t590 - _t43*(_t1064*_t267 + _t1208*_t636 + _t1309*_t592 + _t1310*_t592 + _t1312*_t80 + _t1318*_t399 + _t1319 - _t136*_t593 - _t393*_t593) + _t80*(_t1074*_t267 + _t1190*_t636 + _t1308*_t80 + _t1309*_t597 + _t1310*_t597 + _t1311*_t399 + _t1313 - _t136*_t485 - _t393*_t485)) + _t96*(-_t1035*_t153 + _t1077 + _t1079*_t208*_t272 - _t1081*_t276 - _t1117*_t1184 - _t1118*_t1236 - _t1118*_t1325 + _t1231*_t155 + (0.2e1 / 0.3e1)*_t1233 - _t1238*_t382 + (0.2e1 / 0.3e1)*_t1239*_t616 - 0.4e1*_t1240*_t262 + _t1279*_t621 + (0.2e1 / 0.3e1)*_t1322 - _t1323*_t153 - _t1324*_t382 + _t1326*_t155 + _t206*_t951 + (0.1e1 / 0.3e1)*_t210*_t218*_t276 + (0.2e1 / 0.3e1)*_t210*(_t262 * _t262) - _t218*_t649 + _t254*_t951 + (0.2e1 / 0.3e1)*_t255*_t646 + _t380*_t507 + _t380*_t647 - _t85*my_piecewise3(_t8, 0, _t1029*_t1333 - _t1029*_t1334 + _t1083*_t1317 - _t1084*_t1317 - _t1086*_t1317 - _t1088*_t1317 + _t1089*_t213*_t268 - _t1091*_t1329 + _t1093*_t1296 - _t1095*_t1296 + _t1099*_t1335 - 0.16e2 / 0.3e1*_t1139*_t1228*_t1320 + (0.80e2 / 0.27e2)*_t1139*_t1336*_t515 + (0.8e1 / 0.3e1)*_t1215*_t1273 + _t1217*_t1289*_t1336 - _t1287*_t216 + _t1288*_t605 + _t1327 - _t1328*_t603 + _t1329*_t1330 - _t1331*_t217 + _t1331*_t609 + _t1332*_t615 - _t604 + _t606))) + my_piecewise3(_t37, 0, _t110*(_t1003*_t159*_t300 - _t1006*_t304 - _t1114*_t1117 - _t1118*_t1162 - _t1118*_t1283 + _t1157*_t155 + (0.2e1 / 0.3e1)*_t1159 - _t1164*_t382 + (0.2e1 / 0.3e1)*_t1165*_t561 - 0.4e1*_t1166*_t240 + _t1279*_t566 + (0.2e1 / 0.3e1)*_t1280 - _t1281*_t153 - _t1282*_t382 + _t1284*_t155 - _t153*_t947 + _t157*_t951 + (0.1e1 / 0.3e1)*_t162*_t170*_t304 + (0.2e1 / 0.3e1)*_t162*(_t240 * _t240) - _t170*_t678 + _t233*_t951 + (0.2e1 / 0.3e1)*_t234*_t675 + _t380*_t424 + _t380*_t676 - _t61*my_piecewise3(_t26, 0, (0.16e2 / 0.3e1)*_hc6[1]*_hc6[2]*_t135*_t167*_t48*_t5*_t90 + (0.8e1 / 0.3e1)*_hc6[2]*_t1271*_t1272*_t56 + (0.4e1 / 0.3e1)*_hc6[2]*_t135*_t48*_t56 + (0.1e1 / 0.3e1)*_hc6[2]*_t139*_t295*_t56 + (0.20e2 / 0.9e1)*_hc6[2]*_t145*_t166*_t296*_t431 + 0.4e1*_hc6[2]*_t391*_t48*_t5*_t56 + (0.2e1 / 0.3e1)*_hc6[2]*_t535*_t56*_t90 - _hc6[3]*_t1289*_t1290*_t56 + (0.1e1 / 0.3e1)*_hc6[3]*_t139*_t296*_t56 + (0.1e1 / 0.3e1)*_hc6[3]*_t145*_t295*_t56 + (0.1e1 / 0.3e1)*_hc6[4]*_t145*_t296*_t56 - _t1011*_t296*_t557 - _t1013*_t1268 - _t1014*_t1268 - _t1145*_t535*_t90 - 0.80e2 / 0.27e2*_t1148*_t1290 - _t1286 - _t1287*_t168 - _t1288*_t552 - _t139*_t169*_t295 + (0.10e2 / 0.27e2)*_t139*_t296*_t430*_t431 + (0.10e2 / 0.27e2)*_t145*_t295*_t430*_t431 - _t164*_t674 - _t303*_t559 - _t554) + _t996) + _t1105*_t1249 + _t1106*_t294 + _t1110*_t1248 + _t1110*_t1252 + _t1111*_t534*_t657 + _t1116*_t534 + _t1243*_t375 + _t1243*_t379 + _t1244*_t765 + _t1245*_t832 + _t1246*_t222 + _t1246*_t224 + 0.2e1*_t1247*_t131 + _t1248*_t654 + 0.4e1*_t1250*_t63 + _t1251*_t222 + _t1251*_t224 + _t1252*_t654 + _t1253*_t656 + _t1253*_t658 + _t1255*_t941 + _t1256*_t1257 + _t1257*_t1258 + _t1257*_t531 + _t128*_t293*_t939 + _t131*_t305*_t527 + _t171*_t655 + _t232*((0.4e1 / 0.3e1)*_t108*_t12*_t13*_t16*_t160*_t240*p->cam_omega - _t1117*_t233 - _t1119 + (0.2e1 / 0.3e1)*_t12*_t13*_t16*_t160*_t304*_t58*p->cam_omega + (0.1e1 / 0.9e1)*_t12*_t13*_t304*_t41*_t59*p->cam_omega - _t382*_t676 - _t384*_t675 - _t562 - 0.2e1*_t679) + _t279*_t548 + _t292*_t769 + _t292*_t770 + _t305*_t524 + _t305*_t949 + _t377*_t660 + _t379*_t659 + _t39*(_t1122*_t1270 + _t1129*_t539 - _t1131*_t1140 - _t1138*_t1140 + _t1141 - _t1147*_t547 + _t1259 + _t1261*_t144 + _t1263*_t144 + _t1267*_t139 + _t1268*_t963 + _t1269*_t535 + _t1270*_t557 + _t1274*_t146 - _t1275*_t226 - _t142*_t388 - _t144*_t399*_t669 + _t144*_t672 + _t144*_t673 + _t149*_t666 + _t164*_t662 + _t165*_t662 + _t229*_t398 + _t229*_t967 + _t295*_t537 + _t295*_t969 - _t43*(_hc8[6]*_t1261 + _hc8[6]*_t1263 + _hc8[6]*_t672 - _t1147*_t540 + _t1265*_t55 + _t1276*_t539 - _t1277*_t399 + _t1278 + _t295*_t980) + _t549*_t665 + _t55*(_hc8[2]*_t1261 + _hc8[2]*_t1263 + _hc8[2]*_t672 - _t1147*_t544 + _t1260*_t55 + _t1262*_t539 - _t1264*_t399 + _t1266 + _t295*_t991)) + 0.2e1*_t528*_t548 + 0.2e1*_t529*_t668 + 0.2e1*_t532*_t680 + _t653*_t945)) + 0.2e1*_t569 + 0.2e1*_t624 + 0.2e1*_t652 + 0.2e1*_t681;
  const double d4F_dna_dnb3 = _t1*(my_piecewise3(_t33, 0, _t1019*_t682*_t86 + _t1020*_t682 + 0.3e1*_t1174*_t627 + _t1175*_t1298 + _t1179*_t270 + _t1183*_t1339 + _t1183*_t1340 + _t1186*_t631 + _t1187*_t1341 + _t1291*_t683 + _t1294*_t683 + 0.6e1*_t1301*_t1342 + _t1303*_t1339 + _t1303*_t1340 + _t1337*_t446 + _t1338*_t572 + _t1339*_t578 + _t1340*_t578 + _t1341*_t630 + _t1343*_t191 + _t1343*_t193 + _t173*_t692 + 0.3e1*_t252*_t633 + _t253*_t699 + 0.3e1*_t263*_t629 + _t473*_t692 + 0.3e1*_t582*_t651 + _t641*_t684 + _t651*_t685 + _t76*(_hc1[1]*_t635*_t971 + _t1050*_t1346 + _t1204*_t1349 + _t1307 + _t1315*_t971 + _t1316*_t1350 + _t1321*_t267 + _t1321*_t691 + _t1345*_t80 - _t1347*_t589 - _t1347*_t638 + _t1348*_t260 + _t1351*_t5*_t965 + _t1353 + _t199*_t267*_t971 + _t248*_t688 - _t390*_t589 - _t390*_t638 + _t74*_t966) + _t96*(_t1079*_t693*_t83 + _t1113*_t1326 + _t1156*_t1359 + _t1234*_t276 - _t1235*_t649 + _t1239*_t646 - _t1241*_t276 + _t1242 + _t1322 - _t1323*_t148 - _t1324*_t422 - _t1325*_t953 + _t1360*_t53 - _t1361*_t422 + _t206*_t416 + _t254*_t387 + (0.1e1 / 0.3e1)*_t255*_t698 + _t402*_t647 - _t85*my_piecewise3(_t8, 0, _t1083*_t1346 + _t1085*_t689*(-_t1223 - _t1224) + _t1087*_t689*(-_t1225 - _t1226) + _t1090*_t1346 + _t1215*_t137*_t267 + _t1218*_t268 - _t1219*_t275 + _t1221*_t1335 - _t1222*_t645*_t695 + _t1327 + _t1328*_t643 + _t1354*_t257 - _t1355*_t136 - _t1355*_t393 + _t1356*_t267 + _t1356*_t691 - _t1357*_t267 - _t1357*_t691 + _t1358*_t267 + _t1358*_t691 - _t216*_t267*_t5*_t550 - _t261*_t688 + _t517*_t688 + _t550*_t643))) + my_piecewise3(_t37, 0, _t110*(_t1003*_t58*_t732 + _t1113*_t1284 + _t1156*_t1377 + _t1160*_t304 - _t1161*_t678 + _t1165*_t675 - _t1167*_t304 + _t1168 + _t1280 - _t1281*_t148 - _t1282*_t422 - _t1283*_t953 + _t1378*_t53 - _t1379*_t422 + _t157*_t416 + _t233*_t387 + (0.1e1 / 0.3e1)*_t234*_t738 + _t402*_t676 - _t61*my_piecewise3(_t26, 0, 0.4e1*_hc6[1]*_hc6[2]*_t135*_t167*_t296*_t5 + 0.2e1*_hc6[2]*_t135*_t56*_t90 + (0.20e2 / 0.9e1)*_hc6[2]*_t166*_t431*_t48*_t729 + 0.6e1*_hc6[2]*_t391*_t5*_t56*_t90 + (0.1e1 / 0.3e1)*_hc6[2]*_t48*_t56*_t687 - _hc6[3]*_t1144*_t296 + (0.1e1 / 0.3e1)*_hc6[3]*_t295*_t48*_t56*_t90 + (0.1e1 / 0.3e1)*_hc6[3]*_t48*_t56*_t730*_t90 + (0.1e1 / 0.3e1)*_hc6[4]*_t48*_t56*_t729 - _t1010*_t55*_t734 - _t1013*_t1373 - _t1014*_t1373 - _t1142*_t137*_t295 - _t1149*_t296 - _t1154*_t295 - _t1154*_t730 - _t1286 - _t1328*_t671 + (0.4e1 / 0.3e1)*_t135*_t166*_t167*_t295*_t5 - _t1354*_t237 - _t239*_t687 + (0.10e2 / 0.27e2)*_t295*_t430*_t431*_t48*_t90 + (0.10e2 / 0.27e2)*_t430*_t431*_t48*_t730*_t90 - _t550*_t671)) + _t1104*_t130*_t703 + _t1107*_t1365 + _t1110*_t727 + _t1112*_t305 + _t1112*_t728 + _t1116*_t1368 + _t1250*_t1366 + _t1256*_t1371 + _t1258*_t1371 + _t131*_t1362 + _t1363*_t781 + _t1363*_t783 + _t1364*_t222 + _t1364*_t224 + _t1367*_t785 + _t1367*_t787 + _t1368*_t656 + _t1368*_t658 + _t1369*_t305 + _t1369*_t728 + _t1370*_t222 + _t1370*_t224 + _t1371*_t531 + _t232*_t739 + 0.3e1*_t241*_t655 + _t319*_t725 + _t321*_t725 + _t39*(-_hc6[1]*_t662*_t971 + 0.3e1*_t1131*_t295 + _t1138*_t295 + _t1138*_t730 + _t1259 - _t1267*_t971 + _t1347*_t536 + _t1347*_t664 + _t1372*_t55 + _t1373*_t963 + _t1374*_t539 + _t1375*_t672 + _t1376 - _t146*_t295*_t971 - _t228*_t670*_t965 + _t229*_t687 + _t390*_t536 + _t390*_t664 - _t49*_t966) + _t529*_t731 + _t532*_t739 + _t62*_t702*_t939 + _t654*_t703 + _t654*_t727 + _t668*_t706 + _t668*_t726 + _t701*_t784 + _t701*_t786 + _t701*_t788 + _t705*_t785 + _t705*_t787)) + 0.3e1*_t652 + 0.3e1*_t681 + _t741;
  const double d4F_dnb4 = _t1*(my_piecewise3(_t33, 0, _t1019*(_t95 * _t95 * _t95 * _t95) + 0.6e1*_t1297*_t627 + 0.4e1*_t1337*_t571 + _t1339*_t1380 + _t1340*_t1380 + _t189*(_t277 * _t277) + _t189*_t277*_t686 + 0.4e1*_t246*_t692 + 0.6e1*_t270*_t633 + _t277*_t629 + 0.4e1*_t581*_t699 + 0.2e1*_t582*_t699 + _t582*(-_t1047 + 0.2e1*_t12*_t13*_t16*_t209*_t276*_t94*p->cam_omega + (0.1e1 / 0.3e1)*_t12*_t13*_t276*_t41*_t84*p->cam_omega - _t254*_t402 - _t478*_t698 - _t647*_t953 - 0.2e1*_t694) + _t629*_t686 + _t629*(_t1034 - _t1323*_t21 + _t254*_t422 + _t273) + _t76*(_t1050*_t1383 + _t1296*_t1315 + 0.3e1*_t1314*_t275 + _t1315*_t1388 + _t1315*_t1390 + _t1345*_t93 + _t1348*_t274 + _t1349*_t1351 + _t1350*_t695 + 0.3e1*_t1351*_t691 + _t1353 + _t1381*_t74 + _t1382*_t199 + _t1385*_t589 + _t1386*_t199 + 0.2e1*_t589*_t688 + 0.3e1*_t638*_t688) + _t96*(_t1000*_t1359 - _t1004*_t1361 + _t1077 + _t1079*(_t94 * _t94 * _t94 * _t94) + (0.4e1 / 0.3e1)*_t1239*_t698 - _t1323*_t402 + _t1360*_t382 + _t210*(_t276 * _t276) + _t254*_t997 - 0.6e1*_t276*_t649 + _t647*_t998 - _t85*my_piecewise3(_t8, 0, _t1083*_t1383 - _t1084*_t1383 - _t1086*_t1383 - _t1088*_t1383 + _t1090*_t1383 - _t1091*_t1391 + _t1296*_t1333 - _t1296*_t1334 + _t1330*_t1391 + _t1332*_t1335 + _t1333*_t1388 + _t1333*_t1390 - _t1334*_t1388 - _t1334*_t1390 + _t1335*(_t1096 + (0.10e2 / 0.27e2)*_t1389) + _t1335*(_t1097 + (0.10e2 / 0.27e2)*_t1387) + _t1381*_t602 - _t1382*_t217 + _t1382*_t609 + _t1385*_t696 - _t1385*_t697 - _t1386*_t217 + _t1386*_t609))) + my_piecewise3(_t37, 0, _t105*_t1406 + _t106*_t1245*_t1395 + (_t109 * _t109 * _t109 * _t109)*_t939 + _t110*(_t1000*_t1377 + _t1003*(_t108 * _t108 * _t108 * _t108) - _t1004*_t1379 + (0.4e1 / 0.3e1)*_t1165*_t738 - _t1281*_t402 + _t1378*_t382 + _t162*(_t304 * _t304) + _t233*_t997 - 0.6e1*_t304*_t678 - _t61*my_piecewise3(_t26, 0, _hc6[2]*_t1016*_t1414 + _t1008*_t1408 + _t1009*_t1410 - _t1012*_t1410 - _t1013*_t1410 - _t1014*_t1410 + _t1015*_t1410 - _t1145*_t1414 + _t1384*_t736 - _t1384*_t737 - _t1409*_t169 + _t1409*_t555 - _t1411*_t169 + _t1411*_t555 + _t1412*_t1415 - _t1412*_t1416 + _t1412*_t1417 + _t1415*_t295 + _t1415*_t730 - _t1416*_t730 + _t1417*_t295 + _t1417*_t730 - _t303*_t674) + _t676*_t998 + _t996) + _t118*((0.6160e4 / 0.81e2)*_hc9[1]*_t887 - _t103*(-_hc9[25]*_t30*_t710 - _t103*(_hc9[26]*_t1402 + _hc9[31]*_t720 - _t103*(-_hc9[32]*_t846 - _hc9[34]*_t103) - _t1404*_t846) - _t1405*_t846 + (0.56e2 / 0.9e1)*_t286*_t30*_t723 + (0.80e2 / 0.9e1)*_t288*_t716*tb - _t708*_t801) - 0.280e3 / 0.9e1*_t281*_t30*_t344 - 0.440e3 / 0.9e1*_t283*_t707*tb + (0.3640e4 / 0.81e2)*_t285*_t840 + (0.28e2 / 0.3e1)*_t286*_t30*_t724 + (0.40e2 / 0.3e1)*_t288*_t717*tb - _t846*(-_t103*_t1405 - _t1401*_t708 + (0.56e2 / 0.9e1)*_t286*_t30*_t716 + (0.80e2 / 0.9e1)*_t288*_t713*tb - _t347*_t710 - _t846*(_hc9[17]*_t720 + _hc9[3]*_t1402 - _t103*_t1403 - _t846*(-_hc9[18]*_t103 - _hc9[4]*_t846)))) + _t1244*_t1394*_t51 + _t1249*_t130*_t1394 + _t1256*_t1407 + _t1258*_t1407 + _t129*(_t305 * _t305) + _t129*_t305*_t728 + _t1365*_t1395 + _t1392*_t222 + _t1392*_t224 + _t1393*_t653 + _t1393*_t660 + _t1396*_t814 + _t1396*_t815 + _t1397*_t332 + _t1397*_t333 + _t1399*_t305 + _t1399*_t728 + _t1400*_t305 + _t1400*_t728 + _t1406*_t528 + _t305*_t655 + _t39*(_t107*_t1372 + _t1267*_t1412 + _t1267*_t295 + _t1267*_t730 + _t1269*_t687 + _t1374*_t302 + _t1374*_t303 + _t1375*_t734 + _t1375*_t735 + _t1376 + _t1384*_t536 + _t1408*_t49 + _t1409*_t146 + _t1410*_t963 + _t1411*_t146 + _t1413*_t295 + _t1413*_t730) + 0.2e1*_t531*_t739 + _t531*(0.2e1*_t108*_t12*_t13*_t16*_t160*_t304*p->cam_omega + (0.1e1 / 0.3e1)*_t12*_t13*_t304*_t41*_t59*p->cam_omega - _t233*_t402 - _t384*_t738 - _t676*_t953 - 0.2e1*_t733 - _t952) + _t655*_t728 + _t655*(-_t1281*_t21 + _t233*_t422 + _t301 + _t946) + 0.6e1*_t659*_t660)) + 0.4e1*_t700 + 0.4e1*_t740;
  const double d4F_dna3_dgaa = _t1*my_piecewise3(_t33, 0, _t1177*_t1424 + _t1419*_t440 + _t1420*_t314 + _t1421*_t203*_t87 + _t1421*_t442*_t446 + _t1422*_t757 + _t1425*_t314 + _t1426*_t757 + _t1427*_t476 + (0.3e1 / 0.2e1)*_t1428*_t475 + _t1429*_t219 + _t1429*_t479 + _t1433*_t500 + _t1434*_t519 + _t36*(-0.140e3 / 0.27e2*_hc4[25]*_t875 + (0.28e2 / 0.9e1)*_t114*_t176*_t181 - 0.140e3 / 0.27e2*_t115*_t335 + (0.56e2 / 0.9e1)*_t181*_t23*_t756 + (0.80e2 / 0.9e1)*_t183*_t753*ta - 0.220e3 / 0.27e2*_t311*_t892 - _t471*_t750 - _t70*(_hc4[25]*_t114*_t745 + _hc4[26]*_t1430 + _hc4[31]*_t744 - _t1431*_t823 - _t470*_t750 - _t70*(-_hc4[31]*_t750 - _hc4[34]*_t308 - _t1432*_t752)) - _t823*(_hc4[17]*_t1430 + _hc4[26]*_t744 - _t1431*_t70 + _t310*_t745 - _t463*_t750 - _t823*(-_hc4[17]*_t750 - _hc4[18]*_t755 - _hc4[27]*_t308)))) + 0.3e1*_t764;
  const double d4F_dna3_dgab = 0;
  const double d4F_dna3_dgbb = _t1*my_piecewise3(_t37, 0, _t1436*_t375 + _t1436*_t379 + _t1437*_t152*_t63 + _t1438*_t171 + _t1438*_t385 + _t1439*_t415 + _t796*_t940 + _t796*_t950) + 0.3e1*_t771;
  const double d4F_dna2_dnb_dgaa = _t1*my_piecewise3(_t33, 0, _t1181*_t1418 + _t1185*_t1418 + _t1188*_t1418 + _t1419*_t1443 + _t1423*_t1441 + _t1424*_t573 + _t1427*_t1444 + _t1427*_t1447 + _t1428*_t776 + _t1428*_t778 + _t1433*_t601 + _t1442*_t314 + _t1445*_t87 + _t1446*_t316*_t475 + _t203*_t244*_t773 + _t243*_t757 + _t323*_t757 + _t442*_t571*_t773) + _t1440 + _t764;
  const double d4F_dna2_dnb_dgab = 0;
  const double d4F_dna2_dnb_dgbb = _t1*my_piecewise3(_t37, 0, _t1102*_t1452 + _t1109*_t1452 + _t1115*_t796 + _t1435*_t785 + _t1435*_t787 + _t1439*_t548 + _t1450*_t375 + _t1450*_t379 + _t1451*_t832 + _t1453*_t63 + _t1454*_t568 + _t152*_t223*_t782 + _t331*_t765 + _t331*_t769 + _t331*_t770) + _t1448 + _t771;
  const double d4F_dna_dnb2_dgaa = _t1*my_piecewise3(_t33, 0, _hc2[2]*_t1342*_t190*_t759 + _t1293*_t1419 + _t1423*_t838 + _t1429*_t277 + _t1433*_t641 + _t1434*_t651 + _t1445*_t244 + _t270*_t773*_t87 + _t314*_t628 + _t314*_t790 + _t314*_t793 + _t316*_t632*_t760 + _t446*_t626*_t773 + _t776*_t792 + _t778*_t792) + _t1440 + _t794;
  const double d4F_dna_dnb2_dgab = 0;
  const double d4F_dna_dnb2_dgbb = _t1*my_piecewise3(_t37, 0, _t1247*_t796 + _t1255*_t51*_t766 + _t132*_t1457 + _t1438*_t305 + _t1439*_t668 + _t1451*_t1456 + _t1453*_t223 + _t1454*_t680 + _t1455*_t653 + _t1455*_t660 + _t1458*_t331 + _t1459*_t1460 + _t1459*_t661 + _t298*_t63*_t782 + _t319*_t810 + _t321*_t810 + _t785*_t813 + _t787*_t813) + _t1448 + _t816;
  const double d4F_dnb3_dgaa = _t1*my_piecewise3(_t33, 0, _t1339*_t1461 + _t1340*_t1461 + _t1343*_t1418 + _t1419*_t682 + _t1421*_t244*_t270 + _t1421*_t571*_t626 + _t1433*_t692 + (0.3e1 / 0.2e1)*_t632*_t792) + 0.3e1*_t794;
  const double d4F_dnb3_dgab = 0;
  const double d4F_dnb3_dgbb = _t1*my_piecewise3(_t37, 0, _t118*(-0.140e3 / 0.27e2*_hc9[25]*_t886 - _t103*(_hc9[25]*_t120*_t798 + _hc9[26]*_t1467 + _hc9[31]*_t797 - _t103*(-_hc9[31]*_t803 - _hc9[34]*_t325 - _t1469*_t805) - _t1468*_t846 - _t723*_t803) + (0.28e2 / 0.9e1)*_t120*_t281*_t286 - 0.140e3 / 0.27e2*_t121*_t344 + (0.56e2 / 0.9e1)*_t286*_t30*_t809 + (0.80e2 / 0.9e1)*_t288*_t806*tb - 0.220e3 / 0.27e2*_t328*_t901 - _t724*_t803 - _t846*(_hc9[17]*_t1467 + _hc9[26]*_t797 - _t103*_t1468 + _t327*_t798 - _t716*_t803 - _t846*(-_hc9[17]*_t803 - _hc9[18]*_t808 - _hc9[27]*_t325))) + _t1362*_t796 + _t1366*_t1457 + _t1437*_t223*_t298 + _t1439*_t731 + _t1454*_t739 + _t1459*_t703 + _t1459*_t727 + _t1462*_t653 + _t1462*_t660 + _t1463*_t810 + _t1464*_t331 + _t1465*_t810 + _t1466*_t305 + _t1466*_t728) + 0.3e1*_t816;
  const double d4F_dna3_dla = 0;
  const double d4F_dna3_dlb = 0;
  const double d4F_dna2_dnb_dla = 0;
  const double d4F_dna2_dnb_dlb = 0;
  const double d4F_dna_dnb2_dla = 0;
  const double d4F_dna_dnb2_dlb = 0;
  const double d4F_dnb3_dla = 0;
  const double d4F_dnb3_dlb = 0;
  const double d4F_dna3_dta = _t1*my_piecewise3(_t33, 0, _t1177*_t1473 + _t1420*_t340 + _t1422*_t825 + _t1425*_t340 + _t1426*_t825 + _t1470*_t440 + 0.3e1*_t1471*_t446 + 0.3e1*_t1474*_t87 + _t1475*_t476 + _t1479*_t219 + _t1479*_t479 + _t1480*_t519 + _t36*(-0.440e3 / 0.27e2*_hc4[2]*_t1476*ta + (0.80e2 / 0.9e1)*_t178*_t183 + (0.56e2 / 0.9e1)*_t181*_t23*_t824 + (0.80e2 / 0.9e1)*_t183*_t822*ta - 0.280e3 / 0.27e2*_t338*_t892 - _t456 - _t465 - _t70*(_hc4[17]*_t1477 + _hc4[26]*_t23*_t820 - _t1478*_t823 + _t466 - _t468 - _t70*(-_hc4[27]*_t337 - _hc4[32]*_t821 - _t469)) - _t823*(_hc4[3]*_t1477 - _t1478*_t70 + _t458 - _t461 + _t820*_t894 - _t823*(-_hc4[18]*_t821 - _hc4[4]*_t337 - _t459))) + _t476*_t828 + _t500*_t829) + 0.3e1*_t830;
  const double d4F_dna3_dtb = _t1*my_piecewise3(_t37, 0, _t1100*_t1481 + _t1107*_t1482 + _t1108*_t1481 + _t1483*_t171 + _t1483*_t385 + _t415*_t835 + _t836*_t940 + _t836*_t950) + 0.3e1*_t833;
  const double d4F_dna2_dnb_dta = _t1*my_piecewise3(_t33, 0, _t1181*_t826 + _t1185*_t826 + _t1188*_t826 + _t1441*_t1472 + _t1442*_t340 + _t1443*_t1470 + _t1444*_t1475 + _t1444*_t828 + _t1447*_t1475 + _t1447*_t828 + _t1471*_t571 + _t1473*_t573 + _t1474*_t244 + _t1485*_t192 + _t1486*_t475 + _t243*_t825 + _t323*_t825 + _t601*_t829) + _t1484 + _t830;
  const double d4F_dna2_dnb_dtb = _t1*my_piecewise3(_t37, 0, _t1102*_t1489 + _t1109*_t1489 + _t1115*_t836 + _t132*_t1490 + _t1460*_t1481 + _t1481*_t661 + _t1482*_t223 + _t1488*_t832 + _t1491*_t568 + _t349*_t765 + _t349*_t769 + _t349*_t770 + _t375*_t849 + _t379*_t849 + _t548*_t835) + _t1487 + _t833;
  const double d4F_dna_dnb2_dta = _t1*my_piecewise3(_t33, 0, _t1293*_t1470 + _t1444*_t1486 + _t1447*_t1486 + _t1472*_t838 + _t1479*_t277 + _t1480*_t651 + _t1485*_t573 + _t1492*_t446 + _t1493*_t87 + _t1494*_t583*_t95 + _t340*_t628 + _t340*_t790 + _t340*_t793 + _t632*_t828 + _t641*_t829) + _t1484 + _t839;
  const double d4F_dna_dnb2_dtb = _t1*my_piecewise3(_t37, 0, _t1247*_t836 + _t132*_t1495 + _t1456*_t1488 + _t1458*_t349 + _t1460*_t1496 + _t1460*_t849 + _t1481*_t653 + _t1481*_t660 + _t1483*_t305 + _t1490*_t294 + _t1491*_t680 + _t1496*_t661 + _t1497*_t63 + _t1498*_t533 + _t319*_t848 + _t321*_t848 + _t661*_t849 + _t668*_t835) + _t1487 + _t850;
  const double d4F_dnb3_dta = _t1*my_piecewise3(_t33, 0, _t1175*_t1493 + _t1338*_t1486 + _t1339*_t1494 + _t1340*_t1494 + _t1343*_t826 + _t1470*_t682 + _t1492*_t683 + _t692*_t829) + 0.3e1*_t839;
  const double d4F_dnb3_dtb = _t1*my_piecewise3(_t37, 0, _t118*(-_t103*(_hc9[17]*_t1500 + _hc9[26]*_t30*_t843 - _t103*(-_hc9[27]*_t346 - _hc9[32]*_t844 - _t722) - _t1501*_t846 + _t719 - _t721) - 0.440e3 / 0.27e2*_t1401*_t1499 + (0.80e2 / 0.9e1)*_t283*_t288 + (0.56e2 / 0.9e1)*_t286*_t30*_t847 + (0.80e2 / 0.9e1)*_t288*_t845*tb - 0.280e3 / 0.27e2*_t347*_t901 - _t709 - _t718 - _t846*(_hc9[3]*_t1500 - _t103*_t1501 + _t711 - _t714 + _t843*_t903 - _t846*(-_hc9[18]*_t844 - _hc9[4]*_t346 - _t712))) + _t1362*_t836 + _t1366*_t1495 + _t1463*_t848 + _t1464*_t349 + _t1465*_t848 + _t1491*_t739 + _t1496*_t703 + _t1496*_t727 + 0.3e1*_t1497*_t223 + _t1498*_t305 + _t1498*_t728 + _t703*_t849 + _t727*_t849 + _t731*_t835) + 0.3e1*_t850;
  const double d4F_dna2_dgaa2 = _t1*my_piecewise3(_t33, 0, -_t1502*_t1503 + _t1502*_t65*_t852 + _t36*((0.7e1 / 0.9e1)*_hc4[25]*_t354*_t454 + (0.10e2 / 0.9e1)*_hc4[26]*_t1476*_t354*ta + (0.7e1 / 0.9e1)*_hc4[31]*_t114*_t892 - 0.4e1 / 0.3e1*_t114*_t68*_t756 + (0.1e1 / 0.3e1)*_t176*_t351*_t68 - 0.7e1 / 0.9e1*_t181*_t352 - 0.10e2 / 0.9e1*_t351*_t746*_t748 - _t70*((0.1e1 / 0.3e1)*_hc4[25]*_t351*_t68 + (0.5e1 / 0.12e2)*_hc4[26]*_t312*_t351*ta - _hc4[32]*_t1505 - _hc4[34]*_t1504 - _t854*_t855) - _t823*((0.1e1 / 0.3e1)*_hc4[16]*_t351*_t68 + (0.5e1 / 0.12e2)*_hc4[17]*_t312*_t351*ta - 0.1e1 / 0.3e1*_hc4[26]*_t854 - _hc4[27]*_t1505 - _hc4[32]*_t1504)) + _t742*_t859 - _t743*_t851 + _t743*_t853 + _t758*_t859 - _t762*_t851 + _t762*_t853 - _t763*_t851 + _t763*_t853) + 0.2e1*_t860;
  const double d4F_dna2_dgaa_dgab = 0;
  const double d4F_dna2_dgaa_dgbb = 0;
  const double d4F_dna2_dgab2 = 0;
  const double d4F_dna2_dgab_dgbb = 0;
  const double d4F_dna2_dgbb2 = _t1*my_piecewise3(_t37, 0, (0.1e1 / 0.4e1)*_hc7[0]*_hc9[25]*_t152*_t34*_t359*_t98 + (0.1e1 / 0.4e1)*_hc7[1]*_hc8[0]*_hc9[25]*_t171*_t34*_t359*_t98 + (0.1e1 / 0.2e1)*_hc7[1]*_hc9[25]*_t34*_t359*_t50*_t62*_t98 + (0.1e1 / 0.4e1)*_hc7[2]*_hc8[0]*_hc9[25]*_t128*_t34*_t359*_t98 - 0.1e1 / 0.2e1*_t1506*_t768 - _t765*_t861 - _t769*_t861 - _t770*_t861) + 0.2e1*_t862;
  const double d4F_dna_dnb_dgaa2 = _t1*my_piecewise3(_t33, 0, -_t1507*_t772 - _t1507*_t774 + _t1508*_t772 + _t1508*_t774 + _t243*_t859 + _t323*_t859 - _t775*_t851 + _t775*_t853 - _t777*_t851 + _t777*_t853 - _t779*_t851 + _t779*_t853) + _t860 + _t863;
  const double d4F_dna_dnb_dgaa_dgab = 0;
  const double d4F_dna_dnb_dgaa_dgbb = 0;
  const double d4F_dna_dnb_dgab2 = 0;
  const double d4F_dna_dnb_dgab_dgbb = 0;
  const double d4F_dna_dnb_dgbb2 = _t1*my_piecewise3(_t37, 0, -_t1509*_t781 - _t1509*_t783 + _t1510*_t781 + _t1510*_t783 + _t319*_t871 + _t321*_t871 - _t784*_t861 + _t784*_t865 - _t786*_t861 + _t786*_t865 - _t788*_t861 + _t788*_t865) + _t862 + _t872;
  const double d4F_dnb2_dgaa2 = _t1*my_piecewise3(_t33, 0, (0.1e1 / 0.4e1)*_hc2[0]*_hc4[25]*_t270*_t34*_t354*_t65 + (0.1e1 / 0.4e1)*_hc2[1]*_hc3[0]*_hc4[25]*_t277*_t34*_t354*_t65 + (0.1e1 / 0.2e1)*_hc2[1]*_hc4[25]*_t34*_t354*_t65*_t92*_t95 + (0.1e1 / 0.4e1)*_hc2[2]*_hc3[0]*_hc4[25]*_t265*_t34*_t354*_t65 - 0.1e1 / 0.2e1*_t1503*_t1511 - _t628*_t851 - _t790*_t851 - _t793*_t851) + 0.2e1*_t863;
  const double d4F_dnb2_dgaa_dgab = 0;
  const double d4F_dnb2_dgaa_dgbb = 0;
  const double d4F_dnb2_dgab2 = 0;
  const double d4F_dnb2_dgab_dgbb = 0;
  const double d4F_dnb2_dgbb2 = _t1*my_piecewise3(_t37, 0, _t118*((0.7e1 / 0.9e1)*_hc9[25]*_t359*_t707 + (0.10e2 / 0.9e1)*_hc9[26]*_t1499*_t359*tb + (0.7e1 / 0.9e1)*_hc9[31]*_t120*_t901 - 0.4e1 / 0.3e1*_t101*_t120*_t809 + (0.1e1 / 0.3e1)*_t101*_t281*_t356 - _t103*((0.1e1 / 0.3e1)*_hc9[25]*_t101*_t356 + (0.5e1 / 0.12e2)*_hc9[26]*_t329*_t356*tb - _hc9[32]*_t1516 - _hc9[34]*_t1515 - _t866*_t867) - 0.7e1 / 0.9e1*_t286*_t357 - 0.10e2 / 0.9e1*_t356*_t799*_t801 - _t846*((0.1e1 / 0.3e1)*_hc9[16]*_t101*_t356 + (0.5e1 / 0.12e2)*_hc9[17]*_t329*_t356*tb - 0.1e1 / 0.3e1*_hc9[26]*_t866 - _hc9[27]*_t1516 - _hc9[32]*_t1515)) - _t1506*_t1514 - _t1512*_t861 + _t1512*_t865 + _t1514*_t864*_t98 + _t795*_t871 + _t811*_t871 - _t814*_t861 + _t814*_t865 - _t815*_t861 + _t815*_t865) + 0.2e1*_t872;
  const double d4F_dna2_dgaa_dla = 0;
  const double d4F_dna2_dgaa_dlb = 0;
  const double d4F_dna2_dgab_dla = 0;
  const double d4F_dna2_dgab_dlb = 0;
  const double d4F_dna2_dgbb_dla = 0;
  const double d4F_dna2_dgbb_dlb = 0;
  const double d4F_dna_dnb_dgaa_dla = 0;
  const double d4F_dna_dnb_dgaa_dlb = 0;
  const double d4F_dna_dnb_dgab_dla = 0;
  const double d4F_dna_dnb_dgab_dlb = 0;
  const double d4F_dna_dnb_dgbb_dla = 0;
  const double d4F_dna_dnb_dgbb_dlb = 0;
  const double d4F_dnb2_dgaa_dla = 0;
  const double d4F_dnb2_dgaa_dlb = 0;
  const double d4F_dnb2_dgab_dla = 0;
  const double d4F_dnb2_dgab_dlb = 0;
  const double d4F_dnb2_dgbb_dla = 0;
  const double d4F_dnb2_dgbb_dlb = 0;
  const double d4F_dna2_dgaa_dta = _t1*my_piecewise3(_t33, 0, _t1517*_t761 + _t36*((0.34e2 / 0.9e1)*_hc4[16]*_t114*_t746 + (0.20e2 / 0.9e1)*_hc4[17]*_t114*_t1518*ta + (0.14e2 / 0.9e1)*_hc4[26]*_t1476 - _t70*(-_hc4[26]*_t1519 - _hc4[27]*_t1520 - _hc4[32]*_t873) - _t750*_t824 - _t754 - _t823*(-_hc4[17]*_t1519 - _hc4[18]*_t1520 - _hc4[27]*_t873)) + _t742*_t878 + _t743*_t879 + _t758*_t878 + _t762*_t879 + _t763*_t879) + 0.2e1*_t880;
  const double d4F_dna2_dgaa_dtb = 0;
  const double d4F_dna2_dgab_dta = 0;
  const double d4F_dna2_dgab_dtb = 0;
  const double d4F_dna2_dgbb_dta = 0;
  const double d4F_dna2_dgbb_dtb = _t1*my_piecewise3(_t37, 0, _t1521*_t768 + _t765*_t881 + _t769*_t881 + _t770*_t881) + 0.2e1*_t882;
  const double d4F_dna_dnb_dgaa_dta = _t1*my_piecewise3(_t33, 0, _t1522*_t772 + _t1522*_t774 + _t243*_t878 + _t323*_t878 + _t775*_t879 + _t777*_t879 + _t779*_t879) + _t880 + _t883;
  const double d4F_dna_dnb_dgaa_dtb = 0;
  const double d4F_dna_dnb_dgab_dta = 0;
  const double d4F_dna_dnb_dgab_dtb = 0;
  const double d4F_dna_dnb_dgbb_dta = 0;
  const double d4F_dna_dnb_dgbb_dtb = _t1*my_piecewise3(_t37, 0, _t1523*_t781 + _t1523*_t783 + _t319*_t889 + _t321*_t889 + _t784*_t881 + _t786*_t881 + _t788*_t881) + _t882 + _t890;
  const double d4F_dnb2_dgaa_dta = _t1*my_piecewise3(_t33, 0, _t1511*_t1517 + _t628*_t879 + _t790*_t879 + _t793*_t879) + 0.2e1*_t883;
  const double d4F_dnb2_dgaa_dtb = 0;
  const double d4F_dnb2_dgab_dta = 0;
  const double d4F_dnb2_dgab_dtb = 0;
  const double d4F_dnb2_dgbb_dta = 0;
  const double d4F_dnb2_dgbb_dtb = _t1*my_piecewise3(_t37, 0, _t118*((0.34e2 / 0.9e1)*_hc9[16]*_t120*_t799 + (0.20e2 / 0.9e1)*_hc9[17]*_t120*_t1524*tb + (0.14e2 / 0.9e1)*_hc9[26]*_t1499 - _t103*(-_hc9[26]*_t1525 - _hc9[27]*_t1526 - _hc9[32]*_t884) - _t803*_t847 - _t807 - _t846*(-_hc9[17]*_t1525 - _hc9[18]*_t1526 - _hc9[27]*_t884)) + _t1512*_t881 + _t1513*_t1521 + _t795*_t889 + _t811*_t889 + _t814*_t881 + _t815*_t881) + 0.2e1*_t890;
  const double d4F_dna2_dla2 = 0;
  const double d4F_dna2_dla_dlb = 0;
  const double d4F_dna2_dlb2 = 0;
  const double d4F_dna_dnb_dla2 = 0;
  const double d4F_dna_dnb_dla_dlb = 0;
  const double d4F_dna_dnb_dlb2 = 0;
  const double d4F_dnb2_dla2 = 0;
  const double d4F_dnb2_dla_dlb = 0;
  const double d4F_dnb2_dlb2 = 0;
  const double d4F_dna2_dla_dta = 0;
  const double d4F_dna2_dla_dtb = 0;
  const double d4F_dna2_dlb_dta = 0;
  const double d4F_dna2_dlb_dtb = 0;
  const double d4F_dna_dnb_dla_dta = 0;
  const double d4F_dna_dnb_dla_dtb = 0;
  const double d4F_dna_dnb_dlb_dta = 0;
  const double d4F_dna_dnb_dlb_dtb = 0;
  const double d4F_dnb2_dla_dta = 0;
  const double d4F_dnb2_dla_dtb = 0;
  const double d4F_dnb2_dlb_dta = 0;
  const double d4F_dnb2_dlb_dtb = 0;
  const double d4F_dna2_dta2 = _t1*my_piecewise3(_t33, 0, _t1530*_t192*_t75 + _t36*(_hc4[3]*_t1527*_t819 + (0.28e2 / 0.9e1)*_t1518*_t894 - 0.10e2 / 0.3e1*_t65*_t822 - _t70*(-_hc4[17]*_t891 - _hc4[18]*_t1528 - _hc4[27]*_t1529) + (0.80e2 / 0.9e1)*_t818 - _t823*(-_hc4[18]*_t1529 - _hc4[3]*_t891 - _hc4[4]*_t1528)) + _t369*_t743 + _t369*_t762 + _t369*_t763 + _t742*_t896 + _t758*_t896) + 0.2e1*_t897;
  const double d4F_dna2_dta_dtb = 0;
  const double d4F_dna2_dtb2 = _t1*my_piecewise3(_t37, 0, _t1531*_t832 + _t371*_t765 + _t371*_t769 + _t371*_t770) + 0.2e1*_t898;
  const double d4F_dna_dnb_dta2 = _t1*my_piecewise3(_t33, 0, _t1530*_t772 + _t1530*_t774 + _t243*_t896 + _t323*_t896 + _t369*_t775 + _t369*_t777 + _t369*_t779) + _t897 + _t899;
  const double d4F_dna_dnb_dta_dtb = 0;
  const double d4F_dna_dnb_dtb2 = _t1*my_piecewise3(_t37, 0, _t1531*_t781 + _t1531*_t783 + _t1532*_t785 + _t319*_t905 + _t321*_t905 + _t371*_t784 + _t371*_t788) + _t898 + _t906;
  const double d4F_dnb2_dta2 = _t1*my_piecewise3(_t33, 0, _t1530*_t838 + _t369*_t628 + _t369*_t790 + _t369*_t793) + 0.2e1*_t899;
  const double d4F_dnb2_dta_dtb = 0;
  const double d4F_dnb2_dtb2 = _t1*my_piecewise3(_t37, 0, _t106*_t1531*_t294 + _t118*(_hc9[3]*_t1533*_t842 - _t103*(-_hc9[17]*_t900 - _hc9[18]*_t1534 - _hc9[27]*_t1535) + (0.28e2 / 0.9e1)*_t1524*_t903 + (0.80e2 / 0.9e1)*_t841 - 0.10e2 / 0.3e1*_t845*_t98 - _t846*(-_hc9[18]*_t1535 - _hc9[3]*_t900 - _hc9[4]*_t1534)) + _t1532*_t653 + _t371*_t814 + _t371*_t815 + _t795*_t905 + _t811*_t905) + 0.2e1*_t906;
  const double d4F_dna_dgaa3 = _t1*my_piecewise3(_t33, 0, _t1536*_t315 + _t1536*_t317 - _t1537*_t315 - _t1537*_t317 + _t1538*_t315 + _t1538*_t317 + _t36*((0.1e1 / 0.2e1)*_hc4[25]*_t183*_t910 + (0.5e1 / 0.8e1)*_hc4[26]*_t817*_t910*ta - 0.1e1 / 0.6e1*_hc4[34]*_t1476*_t354 - 0.5e1 / 0.24e2*_t1518*_t1540*ta - 0.5e1 / 0.8e1*_t1539*_t748 - 0.1e1 / 0.2e1*_t68*_t908)) + _t914;
  const double d4F_dna_dgaa2_dgab = 0;
  const double d4F_dna_dgaa2_dgbb = 0;
  const double d4F_dna_dgaa_dgab2 = 0;
  const double d4F_dna_dgaa_dgab_dgbb = 0;
  const double d4F_dna_dgaa_dgbb2 = 0;
  const double d4F_dna_dgab3 = 0;
  const double d4F_dna_dgab2_dgbb = 0;
  const double d4F_dna_dgab_dgbb2 = 0;
  const double d4F_dna_dgbb3 = _t1*my_piecewise3(_t37, 0, _t1541*_t319 + _t1541*_t321 - _t1542*_t319 - _t1542*_t321 + _t1543*_t319 + _t1543*_t321) + _t922;
  const double d4F_dnb_dgaa3 = _t1*my_piecewise3(_t33, 0, _t1536*_t243 + _t1536*_t323 - _t1537*_t243 - _t1537*_t323 + _t1538*_t243 + _t1538*_t323) + _t914;
  const double d4F_dnb_dgaa2_dgab = 0;
  const double d4F_dnb_dgaa2_dgbb = 0;
  const double d4F_dnb_dgaa_dgab2 = 0;
  const double d4F_dnb_dgaa_dgab_dgbb = 0;
  const double d4F_dnb_dgaa_dgbb2 = 0;
  const double d4F_dnb_dgab3 = 0;
  const double d4F_dnb_dgab2_dgbb = 0;
  const double d4F_dnb_dgab_dgbb2 = 0;
  const double d4F_dnb_dgbb3 = _t1*my_piecewise3(_t37, 0, _t118*((0.1e1 / 0.2e1)*_hc9[25]*_t288*_t918 + (0.5e1 / 0.8e1)*_hc9[26]*_t840*_t918*tb - 0.1e1 / 0.6e1*_hc9[34]*_t1499*_t359 - 0.1e1 / 0.2e1*_t101*_t916 - 0.5e1 / 0.24e2*_t1524*_t1545*tb - 0.5e1 / 0.8e1*_t1544*_t801) + _t1541*_t332 + _t1541*_t333 - _t1542*_t332 - _t1542*_t333 + _t1543*_t332 + _t1543*_t333) + _t922;
  const double d4F_dna_dgaa2_dla = 0;
  const double d4F_dna_dgaa2_dlb = 0;
  const double d4F_dna_dgaa_dgab_dla = 0;
  const double d4F_dna_dgaa_dgab_dlb = 0;
  const double d4F_dna_dgaa_dgbb_dla = 0;
  const double d4F_dna_dgaa_dgbb_dlb = 0;
  const double d4F_dna_dgab2_dla = 0;
  const double d4F_dna_dgab2_dlb = 0;
  const double d4F_dna_dgab_dgbb_dla = 0;
  const double d4F_dna_dgab_dgbb_dlb = 0;
  const double d4F_dna_dgbb2_dla = 0;
  const double d4F_dna_dgbb2_dlb = 0;
  const double d4F_dnb_dgaa2_dla = 0;
  const double d4F_dnb_dgaa2_dlb = 0;
  const double d4F_dnb_dgaa_dgab_dla = 0;
  const double d4F_dnb_dgaa_dgab_dlb = 0;
  const double d4F_dnb_dgaa_dgbb_dla = 0;
  const double d4F_dnb_dgaa_dgbb_dlb = 0;
  const double d4F_dnb_dgab2_dla = 0;
  const double d4F_dnb_dgab2_dlb = 0;
  const double d4F_dnb_dgab_dgbb_dla = 0;
  const double d4F_dnb_dgab_dgbb_dlb = 0;
  const double d4F_dnb_dgbb2_dla = 0;
  const double d4F_dnb_dgbb2_dlb = 0;
  const double d4F_dna_dgaa2_dta = _t1*my_piecewise3(_t33, 0, -_t1546*_t315 - _t1546*_t317 + _t1548*_t315 + _t1548*_t317 + _t36*((0.3e1 / 0.4e1)*_hc4[16]*_t312*_t351 + (0.5e1 / 0.12e2)*_hc4[17]*_t351*_t875*ta - 0.1e1 / 0.3e1*_t1432*_t1518 - _t1549*_t354*_t858 - 0.3e1 / 0.4e1*_t857)) + _t925;
  const double d4F_dna_dgaa2_dtb = 0;
  const double d4F_dna_dgaa_dgab_dta = 0;
  const double d4F_dna_dgaa_dgab_dtb = 0;
  const double d4F_dna_dgaa_dgbb_dta = 0;
  const double d4F_dna_dgaa_dgbb_dtb = 0;
  const double d4F_dna_dgab2_dta = 0;
  const double d4F_dna_dgab2_dtb = 0;
  const double d4F_dna_dgab_dgbb_dta = 0;
  const double d4F_dna_dgab_dgbb_dtb = 0;
  const double d4F_dna_dgbb2_dta = 0;
  const double d4F_dna_dgbb2_dtb = _t1*my_piecewise3(_t37, 0, (0.1e1 / 0.4e1)*_hc7[0]*_hc9[26]*_t34*_t344*_t359*_t50 + (0.1e1 / 0.4e1)*_hc7[1]*_hc8[0]*_hc9[26]*_t34*_t344*_t359*_t62 - _t1550*_t319 - _t1550*_t321) + _t928;
  const double d4F_dnb_dgaa2_dta = _t1*my_piecewise3(_t33, 0, (0.1e1 / 0.4e1)*_hc2[0]*_hc4[26]*_t335*_t34*_t354*_t92 + (0.1e1 / 0.4e1)*_hc2[1]*_hc3[0]*_hc4[26]*_t335*_t34*_t354*_t95 - _t1546*_t243 - _t1546*_t323) + _t925;
  const double d4F_dnb_dgaa2_dtb = 0;
  const double d4F_dnb_dgaa_dgab_dta = 0;
  const double d4F_dnb_dgaa_dgab_dtb = 0;
  const double d4F_dnb_dgaa_dgbb_dta = 0;
  const double d4F_dnb_dgaa_dgbb_dtb = 0;
  const double d4F_dnb_dgab2_dta = 0;
  const double d4F_dnb_dgab2_dtb = 0;
  const double d4F_dnb_dgab_dgbb_dta = 0;
  const double d4F_dnb_dgab_dgbb_dtb = 0;
  const double d4F_dnb_dgbb2_dta = 0;
  const double d4F_dnb_dgbb2_dtb = _t1*my_piecewise3(_t37, 0, _t118*((0.3e1 / 0.4e1)*_hc9[16]*_t329*_t356 + (0.5e1 / 0.12e2)*_hc9[17]*_t356*_t886*tb - 0.1e1 / 0.3e1*_t1469*_t1524 - _t1553*_t359*_t870 - 0.3e1 / 0.4e1*_t869) - _t1550*_t332 - _t1550*_t333 + _t1552*_t332 + _t1552*_t333) + _t928;
  const double d4F_dna_dgaa_dla2 = 0;
  const double d4F_dna_dgaa_dla_dlb = 0;
  const double d4F_dna_dgaa_dlb2 = 0;
  const double d4F_dna_dgab_dla2 = 0;
  const double d4F_dna_dgab_dla_dlb = 0;
  const double d4F_dna_dgab_dlb2 = 0;
  const double d4F_dna_dgbb_dla2 = 0;
  const double d4F_dna_dgbb_dla_dlb = 0;
  const double d4F_dna_dgbb_dlb2 = 0;
  const double d4F_dnb_dgaa_dla2 = 0;
  const double d4F_dnb_dgaa_dla_dlb = 0;
  const double d4F_dnb_dgaa_dlb2 = 0;
  const double d4F_dnb_dgab_dla2 = 0;
  const double d4F_dnb_dgab_dla_dlb = 0;
  const double d4F_dnb_dgab_dlb2 = 0;
  const double d4F_dnb_dgbb_dla2 = 0;
  const double d4F_dnb_dgbb_dla_dlb = 0;
  const double d4F_dnb_dgbb_dlb2 = 0;
  const double d4F_dna_dgaa_dla_dta = 0;
  const double d4F_dna_dgaa_dla_dtb = 0;
  const double d4F_dna_dgaa_dlb_dta = 0;
  const double d4F_dna_dgaa_dlb_dtb = 0;
  const double d4F_dna_dgab_dla_dta = 0;
  const double d4F_dna_dgab_dla_dtb = 0;
  const double d4F_dna_dgab_dlb_dta = 0;
  const double d4F_dna_dgab_dlb_dtb = 0;
  const double d4F_dna_dgbb_dla_dta = 0;
  const double d4F_dna_dgbb_dla_dtb = 0;
  const double d4F_dna_dgbb_dlb_dta = 0;
  const double d4F_dna_dgbb_dlb_dtb = 0;
  const double d4F_dnb_dgaa_dla_dta = 0;
  const double d4F_dnb_dgaa_dla_dtb = 0;
  const double d4F_dnb_dgaa_dlb_dta = 0;
  const double d4F_dnb_dgaa_dlb_dtb = 0;
  const double d4F_dnb_dgab_dla_dta = 0;
  const double d4F_dnb_dgab_dla_dtb = 0;
  const double d4F_dnb_dgab_dlb_dta = 0;
  const double d4F_dnb_dgab_dlb_dtb = 0;
  const double d4F_dnb_dgbb_dla_dta = 0;
  const double d4F_dnb_dgbb_dla_dtb = 0;
  const double d4F_dnb_dgbb_dlb_dta = 0;
  const double d4F_dnb_dgbb_dlb_dtb = 0;
  const double d4F_dna_dgaa_dta2 = _t1*my_piecewise3(_t33, 0, _t1555*_t315 + _t1555*_t317 + _t36*(-0.5e1 / 0.6e1*_t114*_t1554*ta - 0.2e1 / 0.3e1*_t1549 - 0.7e1 / 0.3e1*_t751*_t875)) + _t931;
  const double d4F_dna_dgaa_dta_dtb = 0;
  const double d4F_dna_dgaa_dtb2 = 0;
  const double d4F_dna_dgab_dta2 = 0;
  const double d4F_dna_dgab_dta_dtb = 0;
  const double d4F_dna_dgab_dtb2 = 0;
  const double d4F_dna_dgbb_dta2 = 0;
  const double d4F_dna_dgbb_dta_dtb = 0;
  const double d4F_dna_dgbb_dtb2 = _t1*my_piecewise3(_t37, 0, _t1556*_t319 + _t1556*_t321) + _t934;
  const double d4F_dnb_dgaa_dta2 = _t1*my_piecewise3(_t33, 0, _t1555*_t243 + _t1555*_t323) + _t931;
  const double d4F_dnb_dgaa_dta_dtb = 0;
  const double d4F_dnb_dgaa_dtb2 = 0;
  const double d4F_dnb_dgab_dta2 = 0;
  const double d4F_dnb_dgab_dta_dtb = 0;
  const double d4F_dnb_dgab_dtb2 = 0;
  const double d4F_dnb_dgbb_dta2 = 0;
  const double d4F_dnb_dgbb_dta_dtb = 0;
  const double d4F_dnb_dgbb_dtb2 = _t1*my_piecewise3(_t37, 0, _t118*(-0.5e1 / 0.6e1*_t120*_t1557*tb - 0.2e1 / 0.3e1*_t1553 - 0.7e1 / 0.3e1*_t804*_t886) + _t1556*_t332 + _t1556*_t333) + _t934;
  const double d4F_dna_dla3 = 0;
  const double d4F_dna_dla2_dlb = 0;
  const double d4F_dna_dla_dlb2 = 0;
  const double d4F_dna_dlb3 = 0;
  const double d4F_dnb_dla3 = 0;
  const double d4F_dnb_dla2_dlb = 0;
  const double d4F_dnb_dla_dlb2 = 0;
  const double d4F_dnb_dlb3 = 0;
  const double d4F_dna_dla2_dta = 0;
  const double d4F_dna_dla2_dtb = 0;
  const double d4F_dna_dla_dlb_dta = 0;
  const double d4F_dna_dla_dlb_dtb = 0;
  const double d4F_dna_dlb2_dta = 0;
  const double d4F_dna_dlb2_dtb = 0;
  const double d4F_dnb_dla2_dta = 0;
  const double d4F_dnb_dla2_dtb = 0;
  const double d4F_dnb_dla_dlb_dta = 0;
  const double d4F_dnb_dla_dlb_dtb = 0;
  const double d4F_dnb_dlb2_dta = 0;
  const double d4F_dnb_dlb2_dtb = 0;
  const double d4F_dna_dla_dta2 = 0;
  const double d4F_dna_dla_dta_dtb = 0;
  const double d4F_dna_dla_dtb2 = 0;
  const double d4F_dna_dlb_dta2 = 0;
  const double d4F_dna_dlb_dta_dtb = 0;
  const double d4F_dna_dlb_dtb2 = 0;
  const double d4F_dnb_dla_dta2 = 0;
  const double d4F_dnb_dla_dta_dtb = 0;
  const double d4F_dnb_dla_dtb2 = 0;
  const double d4F_dnb_dlb_dta2 = 0;
  const double d4F_dnb_dlb_dta_dtb = 0;
  const double d4F_dnb_dlb_dtb2 = 0;
  const double d4F_dna_dta3 = _t1*my_piecewise3(_t33, 0, _t315*_t935 + _t317*_t935 + _t36*(-_hc4[4]*_t336/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.4e1 / 0.3e1*_t1554*_t23 - 0.5e1*_t893)) + _t936;
  const double d4F_dna_dta2_dtb = 0;
  const double d4F_dna_dta_dtb2 = 0;
  const double d4F_dna_dtb3 = _t1*my_piecewise3(_t37, 0, _t319*_t937 + _t321*_t937) + _t938;
  const double d4F_dnb_dta3 = _t1*my_piecewise3(_t33, 0, _t243*_t935 + _t323*_t935) + _t936;
  const double d4F_dnb_dta2_dtb = 0;
  const double d4F_dnb_dta_dtb2 = 0;
  const double d4F_dnb_dtb3 = _t1*my_piecewise3(_t37, 0, _t118*(-_hc9[4]*_t345/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.4e1 / 0.3e1*_t1557*_t30 - 0.5e1*_t902) + _t332*_t937 + _t333*_t937) + _t938;
  const double d4F_dgaa4 = _t1*my_piecewise3(_t33, 0, (0.15e2 / 0.16e2)*_hc2[0]*_hc3[0]*_hc4[25]*_t34*_t65/(gaa * gaa * gaa) + (0.1e1 / 0.16e2)*_hc2[0]*_hc3[0]*_hc4[34]*_t34*_t817*_t910 - 0.15e2 / 0.16e2*_hc4[15]*_t113/pow(gaa, 0.7e1 / 0.2e1) - 0.3e1 / 0.8e1*_t1539*_t912);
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
  const double d4F_dgbb4 = _t1*my_piecewise3(_t37, 0, (0.15e2 / 0.16e2)*_hc7[0]*_hc8[0]*_hc9[25]*_t34*_t98/(gbb * gbb * gbb) + (0.1e1 / 0.16e2)*_hc7[0]*_hc8[0]*_hc9[34]*_t34*_t840*_t918 - 0.15e2 / 0.16e2*_hc9[15]*_t119/pow(gbb, 0.7e1 / 0.2e1) - 0.3e1 / 0.8e1*_t1544*_t920);
  const double d4F_dgaa3_dla = 0;
  const double d4F_dgaa3_dlb = 0;
  const double d4F_dgaa2_dgab_dla = 0;
  const double d4F_dgaa2_dgab_dlb = 0;
  const double d4F_dgaa2_dgbb_dla = 0;
  const double d4F_dgaa2_dgbb_dlb = 0;
  const double d4F_dgaa_dgab2_dla = 0;
  const double d4F_dgaa_dgab2_dlb = 0;
  const double d4F_dgaa_dgab_dgbb_dla = 0;
  const double d4F_dgaa_dgab_dgbb_dlb = 0;
  const double d4F_dgaa_dgbb2_dla = 0;
  const double d4F_dgaa_dgbb2_dlb = 0;
  const double d4F_dgab3_dla = 0;
  const double d4F_dgab3_dlb = 0;
  const double d4F_dgab2_dgbb_dla = 0;
  const double d4F_dgab2_dgbb_dlb = 0;
  const double d4F_dgab_dgbb2_dla = 0;
  const double d4F_dgab_dgbb2_dlb = 0;
  const double d4F_dgbb3_dla = 0;
  const double d4F_dgbb3_dlb = 0;
  const double d4F_dgaa3_dta = _t1*my_piecewise3(_t33, 0, (0.1e1 / 0.8e1)*_t1540*_t36*_t875 - 0.3e1 / 0.8e1*_t1547*_t36*_t910 + (0.3e1 / 0.8e1)*_t907*_t923);
  const double d4F_dgaa3_dtb = 0;
  const double d4F_dgaa2_dgab_dta = 0;
  const double d4F_dgaa2_dgab_dtb = 0;
  const double d4F_dgaa2_dgbb_dta = 0;
  const double d4F_dgaa2_dgbb_dtb = 0;
  const double d4F_dgaa_dgab2_dta = 0;
  const double d4F_dgaa_dgab2_dtb = 0;
  const double d4F_dgaa_dgab_dgbb_dta = 0;
  const double d4F_dgaa_dgab_dgbb_dtb = 0;
  const double d4F_dgaa_dgbb2_dta = 0;
  const double d4F_dgaa_dgbb2_dtb = 0;
  const double d4F_dgab3_dta = 0;
  const double d4F_dgab3_dtb = 0;
  const double d4F_dgab2_dgbb_dta = 0;
  const double d4F_dgab2_dgbb_dtb = 0;
  const double d4F_dgab_dgbb2_dta = 0;
  const double d4F_dgab_dgbb2_dtb = 0;
  const double d4F_dgbb3_dta = 0;
  const double d4F_dgbb3_dtb = _t1*my_piecewise3(_t37, 0, (0.1e1 / 0.8e1)*_t118*_t1545*_t886 - 0.3e1 / 0.8e1*_t118*_t1551*_t918 + (0.3e1 / 0.8e1)*_t915*_t926);
  const double d4F_dgaa2_dla2 = 0;
  const double d4F_dgaa2_dla_dlb = 0;
  const double d4F_dgaa2_dlb2 = 0;
  const double d4F_dgaa_dgab_dla2 = 0;
  const double d4F_dgaa_dgab_dla_dlb = 0;
  const double d4F_dgaa_dgab_dlb2 = 0;
  const double d4F_dgaa_dgbb_dla2 = 0;
  const double d4F_dgaa_dgbb_dla_dlb = 0;
  const double d4F_dgaa_dgbb_dlb2 = 0;
  const double d4F_dgab2_dla2 = 0;
  const double d4F_dgab2_dla_dlb = 0;
  const double d4F_dgab2_dlb2 = 0;
  const double d4F_dgab_dgbb_dla2 = 0;
  const double d4F_dgab_dgbb_dla_dlb = 0;
  const double d4F_dgab_dgbb_dlb2 = 0;
  const double d4F_dgbb2_dla2 = 0;
  const double d4F_dgbb2_dla_dlb = 0;
  const double d4F_dgbb2_dlb2 = 0;
  const double d4F_dgaa2_dla_dta = 0;
  const double d4F_dgaa2_dla_dtb = 0;
  const double d4F_dgaa2_dlb_dta = 0;
  const double d4F_dgaa2_dlb_dtb = 0;
  const double d4F_dgaa_dgab_dla_dta = 0;
  const double d4F_dgaa_dgab_dla_dtb = 0;
  const double d4F_dgaa_dgab_dlb_dta = 0;
  const double d4F_dgaa_dgab_dlb_dtb = 0;
  const double d4F_dgaa_dgbb_dla_dta = 0;
  const double d4F_dgaa_dgbb_dla_dtb = 0;
  const double d4F_dgaa_dgbb_dlb_dta = 0;
  const double d4F_dgaa_dgbb_dlb_dtb = 0;
  const double d4F_dgab2_dla_dta = 0;
  const double d4F_dgab2_dla_dtb = 0;
  const double d4F_dgab2_dlb_dta = 0;
  const double d4F_dgab2_dlb_dtb = 0;
  const double d4F_dgab_dgbb_dla_dta = 0;
  const double d4F_dgab_dgbb_dla_dtb = 0;
  const double d4F_dgab_dgbb_dlb_dta = 0;
  const double d4F_dgab_dgbb_dlb_dtb = 0;
  const double d4F_dgbb2_dla_dta = 0;
  const double d4F_dgbb2_dla_dtb = 0;
  const double d4F_dgbb2_dlb_dta = 0;
  const double d4F_dgbb2_dlb_dtb = 0;
  const double d4F_dgaa2_dta2 = _t1*my_piecewise3(_t33, 0, (0.1e1 / 0.4e1)*_hc2[0]*_hc3[0]*_hc4[27]*_t34*_t354*_t892 - 0.1e1 / 0.4e1*_hc4[17]*_t351*_t36*_t454);
  const double d4F_dgaa2_dta_dtb = 0;
  const double d4F_dgaa2_dtb2 = 0;
  const double d4F_dgaa_dgab_dta2 = 0;
  const double d4F_dgaa_dgab_dta_dtb = 0;
  const double d4F_dgaa_dgab_dtb2 = 0;
  const double d4F_dgaa_dgbb_dta2 = 0;
  const double d4F_dgaa_dgbb_dta_dtb = 0;
  const double d4F_dgaa_dgbb_dtb2 = 0;
  const double d4F_dgab2_dta2 = 0;
  const double d4F_dgab2_dta_dtb = 0;
  const double d4F_dgab2_dtb2 = 0;
  const double d4F_dgab_dgbb_dta2 = 0;
  const double d4F_dgab_dgbb_dta_dtb = 0;
  const double d4F_dgab_dgbb_dtb2 = 0;
  const double d4F_dgbb2_dta2 = 0;
  const double d4F_dgbb2_dta_dtb = 0;
  const double d4F_dgbb2_dtb2 = _t1*my_piecewise3(_t37, 0, (0.1e1 / 0.4e1)*_hc7[0]*_hc8[0]*_hc9[27]*_t34*_t359*_t901 - 0.1e1 / 0.4e1*_hc9[17]*_t118*_t356*_t707);
  const double d4F_dgaa_dla3 = 0;
  const double d4F_dgaa_dla2_dlb = 0;
  const double d4F_dgaa_dla_dlb2 = 0;
  const double d4F_dgaa_dlb3 = 0;
  const double d4F_dgab_dla3 = 0;
  const double d4F_dgab_dla2_dlb = 0;
  const double d4F_dgab_dla_dlb2 = 0;
  const double d4F_dgab_dlb3 = 0;
  const double d4F_dgbb_dla3 = 0;
  const double d4F_dgbb_dla2_dlb = 0;
  const double d4F_dgbb_dla_dlb2 = 0;
  const double d4F_dgbb_dlb3 = 0;
  const double d4F_dgaa_dla2_dta = 0;
  const double d4F_dgaa_dla2_dtb = 0;
  const double d4F_dgaa_dla_dlb_dta = 0;
  const double d4F_dgaa_dla_dlb_dtb = 0;
  const double d4F_dgaa_dlb2_dta = 0;
  const double d4F_dgaa_dlb2_dtb = 0;
  const double d4F_dgab_dla2_dta = 0;
  const double d4F_dgab_dla2_dtb = 0;
  const double d4F_dgab_dla_dlb_dta = 0;
  const double d4F_dgab_dla_dlb_dtb = 0;
  const double d4F_dgab_dlb2_dta = 0;
  const double d4F_dgab_dlb2_dtb = 0;
  const double d4F_dgbb_dla2_dta = 0;
  const double d4F_dgbb_dla2_dtb = 0;
  const double d4F_dgbb_dla_dlb_dta = 0;
  const double d4F_dgbb_dla_dlb_dtb = 0;
  const double d4F_dgbb_dlb2_dta = 0;
  const double d4F_dgbb_dlb2_dtb = 0;
  const double d4F_dgaa_dla_dta2 = 0;
  const double d4F_dgaa_dla_dta_dtb = 0;
  const double d4F_dgaa_dla_dtb2 = 0;
  const double d4F_dgaa_dlb_dta2 = 0;
  const double d4F_dgaa_dlb_dta_dtb = 0;
  const double d4F_dgaa_dlb_dtb2 = 0;
  const double d4F_dgab_dla_dta2 = 0;
  const double d4F_dgab_dla_dta_dtb = 0;
  const double d4F_dgab_dla_dtb2 = 0;
  const double d4F_dgab_dlb_dta2 = 0;
  const double d4F_dgab_dlb_dta_dtb = 0;
  const double d4F_dgab_dlb_dtb2 = 0;
  const double d4F_dgbb_dla_dta2 = 0;
  const double d4F_dgbb_dla_dta_dtb = 0;
  const double d4F_dgbb_dla_dtb2 = 0;
  const double d4F_dgbb_dlb_dta2 = 0;
  const double d4F_dgbb_dlb_dta_dtb = 0;
  const double d4F_dgbb_dlb_dtb2 = 0;
  const double d4F_dgaa_dta3 = _t1*my_piecewise3(_t33, 0, _hc4[18]*_t114*_t1476*_t929);
  const double d4F_dgaa_dta2_dtb = 0;
  const double d4F_dgaa_dta_dtb2 = 0;
  const double d4F_dgaa_dtb3 = 0;
  const double d4F_dgab_dta3 = 0;
  const double d4F_dgab_dta2_dtb = 0;
  const double d4F_dgab_dta_dtb2 = 0;
  const double d4F_dgab_dtb3 = 0;
  const double d4F_dgbb_dta3 = 0;
  const double d4F_dgbb_dta2_dtb = 0;
  const double d4F_dgbb_dta_dtb2 = 0;
  const double d4F_dgbb_dtb3 = _t1*my_piecewise3(_t37, 0, _hc9[18]*_t120*_t1499*_t932);
  const double d4F_dla4 = 0;
  const double d4F_dla3_dlb = 0;
  const double d4F_dla2_dlb2 = 0;
  const double d4F_dla_dlb3 = 0;
  const double d4F_dlb4 = 0;
  const double d4F_dla3_dta = 0;
  const double d4F_dla3_dtb = 0;
  const double d4F_dla2_dlb_dta = 0;
  const double d4F_dla2_dlb_dtb = 0;
  const double d4F_dla_dlb2_dta = 0;
  const double d4F_dla_dlb2_dtb = 0;
  const double d4F_dlb3_dta = 0;
  const double d4F_dlb3_dtb = 0;
  const double d4F_dla2_dta2 = 0;
  const double d4F_dla2_dta_dtb = 0;
  const double d4F_dla2_dtb2 = 0;
  const double d4F_dla_dlb_dta2 = 0;
  const double d4F_dla_dlb_dta_dtb = 0;
  const double d4F_dla_dlb_dtb2 = 0;
  const double d4F_dlb2_dta2 = 0;
  const double d4F_dlb2_dta_dtb = 0;
  const double d4F_dlb2_dtb2 = 0;
  const double d4F_dla_dta3 = 0;
  const double d4F_dla_dta2_dtb = 0;
  const double d4F_dla_dta_dtb2 = 0;
  const double d4F_dla_dtb3 = 0;
  const double d4F_dlb_dta3 = 0;
  const double d4F_dlb_dta2_dtb = 0;
  const double d4F_dlb_dta_dtb2 = 0;
  const double d4F_dlb_dtb3 = 0;
  const double d4F_dta4 = _t1*my_piecewise3(_t33, 0, _hc4[4]*_t1518*_t36);
  const double d4F_dta3_dtb = 0;
  const double d4F_dta2_dtb2 = 0;
  const double d4F_dta_dtb3 = 0;
  const double d4F_dtb4 = _t1*my_piecewise3(_t37, 0, _hc9[4]*_t118*_t1524);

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
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 1] += d3F_dna2_dlb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 2] += d3F_dna_dnb_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 3] += d3F_dna_dnb_dlb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 4] += d3F_dnb2_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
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
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 1] += d3F_dna_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 2] += d3F_dna_dgab_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 3] += d3F_dna_dgab_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 4] += d3F_dna_dgbb_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 5] += d3F_dna_dgbb_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 6] += d3F_dnb_dgaa_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 7] += d3F_dnb_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 8] += d3F_dnb_dgab_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 9] += d3F_dnb_dgab_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 10] += d3F_dnb_dgbb_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += d3F_dnb_dgbb_dlb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 1] += d3F_dna_dla_dlb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 2] += d3F_dna_dlb2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 3] += d3F_dnb_dla2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 4] += d3F_dnb_dla_dlb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 1] += d3F_dna_dla_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 2] += d3F_dna_dlb_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 3] += d3F_dna_dlb_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 4] += d3F_dnb_dla_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 5] += d3F_dnb_dla_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 6] += d3F_dnb_dlb_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 7] += d3F_dnb_dlb_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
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
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 1] += d3F_dgaa2_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 2] += d3F_dgaa_dgab_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 3] += d3F_dgaa_dgab_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 4] += d3F_dgaa_dgbb_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 5] += d3F_dgaa_dgbb_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 6] += d3F_dgab2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 7] += d3F_dgab2_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 8] += d3F_dgab_dgbb_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 9] += d3F_dgab_dgbb_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 10] += d3F_dgbb2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 11] += d3F_dgbb2_dlb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 1] += d3F_dgaa_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 2] += d3F_dgaa_dlb2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 3] += d3F_dgab_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 4] += d3F_dgab_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 5] += d3F_dgab_dlb2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 6] += d3F_dgbb_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 7] += d3F_dgbb_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 8] += d3F_dgbb_dlb2;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 1] += d3F_dgaa_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 2] += d3F_dgaa_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 3] += d3F_dgaa_dlb_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 4] += d3F_dgab_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 5] += d3F_dgab_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 6] += d3F_dgab_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 7] += d3F_dgab_dlb_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 8] += d3F_dgbb_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 9] += d3F_dgbb_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 10] += d3F_dgbb_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 11] += d3F_dgbb_dlb_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 1] += d3F_dla2_dlb;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 2] += d3F_dla_dlb2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 1] += d3F_dla2_dtb;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 2] += d3F_dla_dlb_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 3] += d3F_dla_dlb_dtb;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 4] += d3F_dlb2_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 5] += d3F_dlb2_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 1] += d3F_dla_dta_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 2] += d3F_dla_dtb2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 3] += d3F_dlb_dta2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 4] += d3F_dlb_dta_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 5] += d3F_dlb_dtb2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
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
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 1] += d4F_dna3_dlb;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 2] += d4F_dna2_dnb_dla;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 3] += d4F_dna2_dnb_dlb;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 4] += d4F_dna_dnb2_dla;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 5] += d4F_dna_dnb2_dlb;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 6] += d4F_dnb3_dla;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 7] += d4F_dnb3_dlb;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 1] += d4F_dna3_dtb;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 2] += d4F_dna2_dnb_dta;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 3] += d4F_dna2_dnb_dtb;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 4] += d4F_dna_dnb2_dta;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 5] += d4F_dna_dnb2_dtb;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 6] += d4F_dnb3_dta;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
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
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 1] += d4F_dna2_dgaa_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 2] += d4F_dna2_dgab_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 3] += d4F_dna2_dgab_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 4] += d4F_dna2_dgbb_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 5] += d4F_dna2_dgbb_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 6] += d4F_dna_dnb_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 7] += d4F_dna_dnb_dgaa_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 8] += d4F_dna_dnb_dgab_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 9] += d4F_dna_dnb_dgab_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 10] += d4F_dna_dnb_dgbb_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 11] += d4F_dna_dnb_dgbb_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 12] += d4F_dnb2_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 13] += d4F_dnb2_dgaa_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 14] += d4F_dnb2_dgab_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 15] += d4F_dnb2_dgab_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 16] += d4F_dnb2_dgbb_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 17] += d4F_dnb2_dgbb_dlb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 1] += d4F_dna2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 2] += d4F_dna2_dgab_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 3] += d4F_dna2_dgab_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 4] += d4F_dna2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 5] += d4F_dna2_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 6] += d4F_dna_dnb_dgaa_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 7] += d4F_dna_dnb_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 8] += d4F_dna_dnb_dgab_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 9] += d4F_dna_dnb_dgab_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 10] += d4F_dna_dnb_dgbb_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 11] += d4F_dna_dnb_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 12] += d4F_dnb2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 13] += d4F_dnb2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 14] += d4F_dnb2_dgab_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 15] += d4F_dnb2_dgab_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 16] += d4F_dnb2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 1] += d4F_dna2_dla_dlb;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 2] += d4F_dna2_dlb2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 3] += d4F_dna_dnb_dla2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 4] += d4F_dna_dnb_dla_dlb;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 5] += d4F_dna_dnb_dlb2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 6] += d4F_dnb2_dla2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 7] += d4F_dnb2_dla_dlb;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 8] += d4F_dnb2_dlb2;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 0] += d4F_dna2_dla_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 1] += d4F_dna2_dla_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 2] += d4F_dna2_dlb_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 3] += d4F_dna2_dlb_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 4] += d4F_dna_dnb_dla_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 5] += d4F_dna_dnb_dla_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 6] += d4F_dna_dnb_dlb_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 7] += d4F_dna_dnb_dlb_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 8] += d4F_dnb2_dla_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 9] += d4F_dnb2_dla_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 10] += d4F_dnb2_dlb_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 11] += d4F_dnb2_dlb_dtb;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 1] += d4F_dna2_dta_dtb;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 2] += d4F_dna2_dtb2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 3] += d4F_dna_dnb_dta2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 4] += d4F_dna_dnb_dta_dtb;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 5] += d4F_dna_dnb_dtb2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 6] += d4F_dnb2_dta2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 7] += d4F_dnb2_dta_dtb;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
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
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 1] += d4F_dna_dgaa2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 2] += d4F_dna_dgaa_dgab_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 3] += d4F_dna_dgaa_dgab_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 4] += d4F_dna_dgaa_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 5] += d4F_dna_dgaa_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 6] += d4F_dna_dgab2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 7] += d4F_dna_dgab2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 8] += d4F_dna_dgab_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 9] += d4F_dna_dgab_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 10] += d4F_dna_dgbb2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 11] += d4F_dna_dgbb2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 12] += d4F_dnb_dgaa2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 13] += d4F_dnb_dgaa2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 14] += d4F_dnb_dgaa_dgab_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 15] += d4F_dnb_dgaa_dgab_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 16] += d4F_dnb_dgaa_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 17] += d4F_dnb_dgaa_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 18] += d4F_dnb_dgab2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 19] += d4F_dnb_dgab2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 20] += d4F_dnb_dgab_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 21] += d4F_dnb_dgab_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 22] += d4F_dnb_dgbb2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 23] += d4F_dnb_dgbb2_dlb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 1] += d4F_dna_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 2] += d4F_dna_dgaa_dgab_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 3] += d4F_dna_dgaa_dgab_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 4] += d4F_dna_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 5] += d4F_dna_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 6] += d4F_dna_dgab2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 7] += d4F_dna_dgab2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 8] += d4F_dna_dgab_dgbb_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 9] += d4F_dna_dgab_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 10] += d4F_dna_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 11] += d4F_dna_dgbb2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 12] += d4F_dnb_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 13] += d4F_dnb_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 14] += d4F_dnb_dgaa_dgab_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 15] += d4F_dnb_dgaa_dgab_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 16] += d4F_dnb_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 17] += d4F_dnb_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 18] += d4F_dnb_dgab2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 19] += d4F_dnb_dgab2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 20] += d4F_dnb_dgab_dgbb_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 21] += d4F_dnb_dgab_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 22] += d4F_dnb_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 1] += d4F_dna_dgaa_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 2] += d4F_dna_dgaa_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 3] += d4F_dna_dgab_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 4] += d4F_dna_dgab_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 5] += d4F_dna_dgab_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 6] += d4F_dna_dgbb_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 7] += d4F_dna_dgbb_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 8] += d4F_dna_dgbb_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 9] += d4F_dnb_dgaa_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 10] += d4F_dnb_dgaa_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 11] += d4F_dnb_dgaa_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 12] += d4F_dnb_dgab_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 13] += d4F_dnb_dgab_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 14] += d4F_dnb_dgab_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 15] += d4F_dnb_dgbb_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 16] += d4F_dnb_dgbb_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 17] += d4F_dnb_dgbb_dlb2;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 0] += d4F_dna_dgaa_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 1] += d4F_dna_dgaa_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 2] += d4F_dna_dgaa_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 3] += d4F_dna_dgaa_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 4] += d4F_dna_dgab_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 5] += d4F_dna_dgab_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 6] += d4F_dna_dgab_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 7] += d4F_dna_dgab_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 8] += d4F_dna_dgbb_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 9] += d4F_dna_dgbb_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 10] += d4F_dna_dgbb_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 11] += d4F_dna_dgbb_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 12] += d4F_dnb_dgaa_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 13] += d4F_dnb_dgaa_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 14] += d4F_dnb_dgaa_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 15] += d4F_dnb_dgaa_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 16] += d4F_dnb_dgab_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 17] += d4F_dnb_dgab_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 18] += d4F_dnb_dgab_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 19] += d4F_dnb_dgab_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 20] += d4F_dnb_dgbb_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 21] += d4F_dnb_dgbb_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 22] += d4F_dnb_dgbb_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 23] += d4F_dnb_dgbb_dlb_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 1] += d4F_dna_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 2] += d4F_dna_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 3] += d4F_dna_dgab_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 4] += d4F_dna_dgab_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 5] += d4F_dna_dgab_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 6] += d4F_dna_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 7] += d4F_dna_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 8] += d4F_dna_dgbb_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 9] += d4F_dnb_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 10] += d4F_dnb_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 11] += d4F_dnb_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 12] += d4F_dnb_dgab_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 13] += d4F_dnb_dgab_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 14] += d4F_dnb_dgab_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 15] += d4F_dnb_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 16] += d4F_dnb_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 1] += d4F_dna_dla2_dlb;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 2] += d4F_dna_dla_dlb2;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 3] += d4F_dna_dlb3;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 4] += d4F_dnb_dla3;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 5] += d4F_dnb_dla2_dlb;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 6] += d4F_dnb_dla_dlb2;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 7] += d4F_dnb_dlb3;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 0] += d4F_dna_dla2_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 1] += d4F_dna_dla2_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 2] += d4F_dna_dla_dlb_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 3] += d4F_dna_dla_dlb_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 4] += d4F_dna_dlb2_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 5] += d4F_dna_dlb2_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 6] += d4F_dnb_dla2_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 7] += d4F_dnb_dla2_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 8] += d4F_dnb_dla_dlb_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 9] += d4F_dnb_dla_dlb_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 10] += d4F_dnb_dlb2_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 11] += d4F_dnb_dlb2_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 0] += d4F_dna_dla_dta2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 1] += d4F_dna_dla_dta_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 2] += d4F_dna_dla_dtb2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 3] += d4F_dna_dlb_dta2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 4] += d4F_dna_dlb_dta_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 5] += d4F_dna_dlb_dtb2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 6] += d4F_dnb_dla_dta2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 7] += d4F_dnb_dla_dta_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 8] += d4F_dnb_dla_dtb2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 9] += d4F_dnb_dlb_dta2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 10] += d4F_dnb_dlb_dta_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 11] += d4F_dnb_dlb_dtb2;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 1] += d4F_dna_dta2_dtb;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 2] += d4F_dna_dta_dtb2;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 3] += d4F_dna_dtb3;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 4] += d4F_dnb_dta3;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 5] += d4F_dnb_dta2_dtb;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 6] += d4F_dnb_dta_dtb2;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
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
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 1] += d4F_dgaa3_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 2] += d4F_dgaa2_dgab_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 3] += d4F_dgaa2_dgab_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 4] += d4F_dgaa2_dgbb_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 5] += d4F_dgaa2_dgbb_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 6] += d4F_dgaa_dgab2_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 7] += d4F_dgaa_dgab2_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 8] += d4F_dgaa_dgab_dgbb_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 9] += d4F_dgaa_dgab_dgbb_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 10] += d4F_dgaa_dgbb2_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 11] += d4F_dgaa_dgbb2_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 12] += d4F_dgab3_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 13] += d4F_dgab3_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 14] += d4F_dgab2_dgbb_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 15] += d4F_dgab2_dgbb_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 16] += d4F_dgab_dgbb2_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 17] += d4F_dgab_dgbb2_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 18] += d4F_dgbb3_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 19] += d4F_dgbb3_dlb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 1] += d4F_dgaa3_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 2] += d4F_dgaa2_dgab_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 3] += d4F_dgaa2_dgab_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 4] += d4F_dgaa2_dgbb_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 5] += d4F_dgaa2_dgbb_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 6] += d4F_dgaa_dgab2_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 7] += d4F_dgaa_dgab2_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 8] += d4F_dgaa_dgab_dgbb_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 9] += d4F_dgaa_dgab_dgbb_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 10] += d4F_dgaa_dgbb2_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 11] += d4F_dgaa_dgbb2_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 12] += d4F_dgab3_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 13] += d4F_dgab3_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 14] += d4F_dgab2_dgbb_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 15] += d4F_dgab2_dgbb_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 16] += d4F_dgab_dgbb2_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 17] += d4F_dgab_dgbb2_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 18] += d4F_dgbb3_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 1] += d4F_dgaa2_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 2] += d4F_dgaa2_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 3] += d4F_dgaa_dgab_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 4] += d4F_dgaa_dgab_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 5] += d4F_dgaa_dgab_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 6] += d4F_dgaa_dgbb_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 7] += d4F_dgaa_dgbb_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 8] += d4F_dgaa_dgbb_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 9] += d4F_dgab2_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 10] += d4F_dgab2_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 11] += d4F_dgab2_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 12] += d4F_dgab_dgbb_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 13] += d4F_dgab_dgbb_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 14] += d4F_dgab_dgbb_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 15] += d4F_dgbb2_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 16] += d4F_dgbb2_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 17] += d4F_dgbb2_dlb2;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 0] += d4F_dgaa2_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 1] += d4F_dgaa2_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 2] += d4F_dgaa2_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 3] += d4F_dgaa2_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 4] += d4F_dgaa_dgab_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 5] += d4F_dgaa_dgab_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 6] += d4F_dgaa_dgab_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 7] += d4F_dgaa_dgab_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 8] += d4F_dgaa_dgbb_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 9] += d4F_dgaa_dgbb_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 10] += d4F_dgaa_dgbb_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 11] += d4F_dgaa_dgbb_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 12] += d4F_dgab2_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 13] += d4F_dgab2_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 14] += d4F_dgab2_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 15] += d4F_dgab2_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 16] += d4F_dgab_dgbb_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 17] += d4F_dgab_dgbb_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 18] += d4F_dgab_dgbb_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 19] += d4F_dgab_dgbb_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 20] += d4F_dgbb2_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 21] += d4F_dgbb2_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 22] += d4F_dgbb2_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 23] += d4F_dgbb2_dlb_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 1] += d4F_dgaa2_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 2] += d4F_dgaa2_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 3] += d4F_dgaa_dgab_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 4] += d4F_dgaa_dgab_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 5] += d4F_dgaa_dgab_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 6] += d4F_dgaa_dgbb_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 7] += d4F_dgaa_dgbb_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 8] += d4F_dgaa_dgbb_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 9] += d4F_dgab2_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 10] += d4F_dgab2_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 11] += d4F_dgab2_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 12] += d4F_dgab_dgbb_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 13] += d4F_dgab_dgbb_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 14] += d4F_dgab_dgbb_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 15] += d4F_dgbb2_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 16] += d4F_dgbb2_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 1] += d4F_dgaa_dla2_dlb;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 2] += d4F_dgaa_dla_dlb2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 3] += d4F_dgaa_dlb3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 4] += d4F_dgab_dla3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 5] += d4F_dgab_dla2_dlb;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 6] += d4F_dgab_dla_dlb2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 7] += d4F_dgab_dlb3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 8] += d4F_dgbb_dla3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 9] += d4F_dgbb_dla2_dlb;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 10] += d4F_dgbb_dla_dlb2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 11] += d4F_dgbb_dlb3;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 0] += d4F_dgaa_dla2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 1] += d4F_dgaa_dla2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 2] += d4F_dgaa_dla_dlb_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 3] += d4F_dgaa_dla_dlb_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 4] += d4F_dgaa_dlb2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 5] += d4F_dgaa_dlb2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 6] += d4F_dgab_dla2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 7] += d4F_dgab_dla2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 8] += d4F_dgab_dla_dlb_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 9] += d4F_dgab_dla_dlb_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 10] += d4F_dgab_dlb2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 11] += d4F_dgab_dlb2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 12] += d4F_dgbb_dla2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 13] += d4F_dgbb_dla2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 14] += d4F_dgbb_dla_dlb_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 15] += d4F_dgbb_dla_dlb_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 16] += d4F_dgbb_dlb2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 17] += d4F_dgbb_dlb2_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 0] += d4F_dgaa_dla_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 1] += d4F_dgaa_dla_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 2] += d4F_dgaa_dla_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 3] += d4F_dgaa_dlb_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 4] += d4F_dgaa_dlb_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 5] += d4F_dgaa_dlb_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 6] += d4F_dgab_dla_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 7] += d4F_dgab_dla_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 8] += d4F_dgab_dla_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 9] += d4F_dgab_dlb_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 10] += d4F_dgab_dlb_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 11] += d4F_dgab_dlb_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 12] += d4F_dgbb_dla_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 13] += d4F_dgbb_dla_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 14] += d4F_dgbb_dla_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 15] += d4F_dgbb_dlb_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 16] += d4F_dgbb_dlb_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 17] += d4F_dgbb_dlb_dtb2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 1] += d4F_dgaa_dta2_dtb;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 2] += d4F_dgaa_dta_dtb2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 3] += d4F_dgaa_dtb3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 4] += d4F_dgab_dta3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 5] += d4F_dgab_dta2_dtb;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 6] += d4F_dgab_dta_dtb2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 7] += d4F_dgab_dtb3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 8] += d4F_dgbb_dta3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 9] += d4F_dgbb_dta2_dtb;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 10] += d4F_dgbb_dta_dtb2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 1] += d4F_dla3_dlb;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 2] += d4F_dla2_dlb2;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 3] += d4F_dla_dlb3;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 4] += d4F_dlb4;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 0] += d4F_dla3_dta;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 1] += d4F_dla3_dtb;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 2] += d4F_dla2_dlb_dta;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 3] += d4F_dla2_dlb_dtb;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 4] += d4F_dla_dlb2_dta;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 5] += d4F_dla_dlb2_dtb;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 6] += d4F_dlb3_dta;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 7] += d4F_dlb3_dtb;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 0] += d4F_dla2_dta2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 1] += d4F_dla2_dta_dtb;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 2] += d4F_dla2_dtb2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 3] += d4F_dla_dlb_dta2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 4] += d4F_dla_dlb_dta_dtb;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 5] += d4F_dla_dlb_dtb2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 6] += d4F_dlb2_dta2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 7] += d4F_dlb2_dta_dtb;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 8] += d4F_dlb2_dtb2;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 0] += d4F_dla_dta3;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 1] += d4F_dla_dta2_dtb;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 2] += d4F_dla_dta_dtb2;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 3] += d4F_dla_dtb3;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 4] += d4F_dlb_dta3;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 5] += d4F_dlb_dta2_dtb;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 6] += d4F_dlb_dta_dtb2;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 7] += d4F_dlb_dtb3;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 1] += d4F_dta3_dtb;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 2] += d4F_dta2_dtb2;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 3] += d4F_dta_dtb3;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
}
#endif
