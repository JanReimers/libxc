/*
  Generated from python/mgga_exc/hyb_mgga_x_wr2scan.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_mgga_x_wr2scan
*/

#ifndef _HYB_MGGA_X_WR2SCAN_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void z_thr(const xc_func_type *p, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void gga_s(const xc_func_type *p, double x, double *out) {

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

GPU_DEVICE_FUNCTION static inline void mgga_alpha_reg(const xc_func_type *p, double x, double t, double eta, double *out) {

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

GPU_DEVICE_FUNCTION static inline void mgga_p(const xc_func_type *p, double x, double *out) {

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

GPU_DEVICE_FUNCTION static inline void opz_pow_n_m1(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = pow(p->zeta_threshold, n);
  const double _t3 = p->zeta_threshold - 0.1e1;
  const double _t4 = z > _t3;
  const double _t5 = my_piecewise3(_t4, z, _t3);
  const double _t6 = xc_log1p(_t5);
  const double _t7 = _t6*n;
  const double _t8 = xc_expm1(_t7);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = log(p->zeta_threshold);
  const double _t10 = _t8 + 0.1e1;
  const double _t11 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t10*(_t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _t10*(_t6 * _t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t5 + 0.1e1;
  const double _t15 = my_piecewise3(_t4, 0.1e1, 0);
  const double _t16 = _t15/_t14;
  const double _t17 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.2e1*_t11;
  const double _t19 = _t12*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (_t15 * _t15)/(_t14 * _t14);
  const double _t21 = _t10*_t20;
  const double _t22 = _t21*n;
  const double _t23 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t21*_t7;
  const double _t25 = _t20*_t23;
  const double _t26 = (_t15 * _t15 * _t15)/(_t14 * _t14 * _t14);
  const double _t27 = _t10*_t26;
  const double _t28 = 0.2e1*_t27;
  const double _t29 = (n * n * n);
  const double _t30 = _t10*_t29;
  const double _t31 = 0.3e1*_t23;
  const double _t32 = _t27*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = 0.6e1*n;
  const double _t34 = _t11*_t26;
  const double _t35 = (_t15 * _t15 * _t15 * _t15)/(_t14 * _t14 * _t14 * _t14);
  const double _t36 = _t10*_t35;
#endif

  const double f = my_piecewise3(_t1, _t2 - 0.1e1, _t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t1, _t2*_t9, _t11);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = my_piecewise3(_t1, _t2*(_t9 * _t9), _t12);
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9), _t13);
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn4 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9 * _t9), _t10*(_t6 * _t6 * _t6 * _t6));
  out[4] = d4f_dn4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t17*n);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t1, 0, _t17*_t7 + _t17);
  out[6] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t1, 0, _t16*_t18 + _t19*n);
  out[7] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dn3 = my_piecewise3(_t1, 0, _t13*_t16*n + 0.3e1*_t19);
  out[8] = d4f_dz_dn3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, 0, _t21*_t23 - _t22);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t1, 0, _t11*_t25 - _t21 + 0.2e1*_t22 - _t24);
  out[10] = d3f_dz2_dn;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dn2 = my_piecewise3(_t1, 0, -_t12*_t20*n + _t12*_t25 - _t18*_t20 + 0.2e1*_t21 + 0.4e1*_t24);
  out[11] = d4f_dz2_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t1, 0, _t26*_t30 + _t28*n - _t32);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dn = my_piecewise3(_t1, 0, -_t27*_t33 + _t28*_t7 + _t28 + _t29*_t34 - _t31*_t34 + _t32);
  out[13] = d4f_dz3_dn;
  const double d4f_dz4 = my_piecewise3(_t1, 0, 0.11e2*_t23*_t36 - 0.6e1*_t30*_t35 - _t33*_t36 + _t36*(n * n * n * n));
  out[14] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void att_erf_aux1(const xc_func_type *p, double a, double *out) {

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

GPU_DEVICE_FUNCTION static inline void att_erf_aux2(const xc_func_type *p, double a, double *out) {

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

GPU_DEVICE_FUNCTION static inline void att_erf_aux3(const xc_func_type *p, double a, double *out) {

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

GPU_DEVICE_FUNCTION static inline void attenuation_erf0(const xc_func_type *p, double a, double *out) {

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

GPU_DEVICE_FUNCTION static inline void attenuation_erf(const xc_func_type *p, double a, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_h1x(const xc_func_type *p, double x, double *out) {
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

GPU_DEVICE_FUNCTION static inline void scan_gx(const xc_func_type *p, double x, double *out) {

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

GPU_DEVICE_FUNCTION static inline void rscan_f_alpha_large(const xc_func_type *p, double a, double *out) {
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

GPU_DEVICE_FUNCTION static inline void r2scan_f_alpha_neg(const xc_func_type *p, double a, double *out) {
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

GPU_DEVICE_FUNCTION static inline void r2scan_f(const xc_func_type *p, double x, double u, double t, double *out) {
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

GPU_DEVICE_FUNCTION static inline void wr2scan_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.1e1 / 0.3e1, _hc0);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = M_CBRT3;
  const double _t3 = _t1*_t2;
  const double _t4 = _t3*rs;
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t6 = _t5*p->cam_omega;
  const double _t7 = _t4*_t6;
  const double _t8 = _hc0[0] + 0.1e1;
  const double _t9 = (0.1e1 / 0.6e1)/_t8;
  const double _t10 = -p->cam_alpha - p->cam_beta + 1.0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.1e1 / (_t8 * _t8));
  const double _t15 = (0.1e1 / 0.6e1)*_hc0[5]*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = (0.1e1 / 0.6e1)*_t14;
  const double _t23 = _hc0[9]*_t22;
  const double _t25 = ((_hc0[5]) * (_hc0[5]));
  const double _t26 = (0.1e1 / 0.3e1)*_t25;
  const double _t27 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t31 = (rs * rs);
  const double _t32 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t33 = M_CBRT2;
  const double _t34 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t35 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t36 = ((p->cam_omega) * (p->cam_omega));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _t26*_t27;
  const double _t49 = (0.1e1 / (M_PI));
  const double _t50 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t53 = (rs * rs * rs);
  const double _t54 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t55 = pow(_t8, -0.6e1);
  const double _t56 = _t54*_t55;
  const double _t57 = _t53*_t56;
  const double _t58 = _hc0[12]*_t22;
  const double _t62 = pow(_t8, -0.5e1);
  const double _t65 = (0.1e1 / 0.3e1)*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t72 = pow(_t8, -0.7e1);
  const double _t75 = ((_hc0[9]) * (_hc0[9]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = _hc0[5]*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = _t31*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = _t25*_t62;
  const double _t86 = _t31*_t85;
  const double _t98 = _hc0[5]*_t27;
  const double _t103 = _hc0[9]*rs;
  const double _t105 = (0.2e1 / 0.9e1)*rs;
  const double _t112 = _t78*rs;
#endif
  double _hc1[5];
  attenuation_erf(p, _t7*_t9, _hc1);
  double _hc2[35];
  r2scan_f(p, x, 0, t, _hc2);
  const double _t11 = _hc1[0]*_t10;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _hc2[0]*_t10;
  const double _t13 = _hc1[1]*_t7;
  const double _t16 = _t13*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = _hc2[1]*_t10;
  const double _t18 = _t15*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _hc2[2]*_t10;
  const double _t20 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc2[15]*_t10;
  const double _t24 = _t13*_t23;
  const double _t28 = _t12*_t27;
  const double _t29 = _t13*_t28;
  const double _t30 = (0.1e1 / 0.18e2)*_t12;
  const double _t37 = _hc1[2]*_t33*_t34*_t35*_t36;
  const double _t38 = _t32*_t37;
  const double _t39 = _t25*_t38;
  const double _t40 = _t31*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _t17*_t27;
  const double _t42 = _t26*_t41;
  const double _t43 = (0.1e1 / 0.18e2)*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _t13*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _t21*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = _hc2[16]*_t10;
  const double _t48 = _hc2[25]*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _hc1[3]*_t49*_t50;
  const double _t52 = _t30*_t51;
  const double _t59 = _t13*_t58;
  const double _t60 = _t12*_t54;
  const double _t61 = _t13*_t32;
  const double _t63 = _t37*_t62;
  const double _t64 = _t60*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t66 = (0.1e1 / 0.18e2)*_t51;
  const double _t67 = _t17*_t66;
  const double _t68 = _t54*_t61;
  const double _t69 = _t54*_t63*_t65;
  const double _t70 = _t21*_t66;
  const double _t73 = _t12*_t51;
  const double _t74 = _t53*_t73;
  const double _t76 = _t12*_t71;
  const double _t77 = _hc0[9]*_t12;
  const double _t80 = 0.2e1*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = _t12*_t38;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t82 = _t12*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t83 = (0.1e1 / 0.108e3)*_hc1[4]*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(M_PI * M_CBRTPI);
  const double _t84 = _t82*_t83;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t87 = _hc1[1]*_t6;
  const double _t88 = _t87*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t89 = _t3*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = _t10*_t89;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t91 = _t82*_t87;
  const double _t92 = _t27*_t30;
  const double _t93 = _t37*rs;
  const double _t94 = _hc0[5]*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = _t3*_t87;
  const double _t96 = (0.1e1 / 0.18e2)*_t41;
  const double _t97 = _t15*_t95;
  const double _t99 = (0.1e1 / 0.18e2)*_t93;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = _t98*_t99;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = _t21*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = _t10*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = _t103*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = _t23*_t95;
  const double _t107 = _t105*_t39;
  const double _t108 = _t32*_t82;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t109 = _t14*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = (0.1e1 / 0.18e2)*_t109;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = _t10*_t110;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = (0.1e1 / 0.9e1)*_t37;
  const double _t114 = _hc0[5]*_t113;
#endif

  const double f = _hc2[0]*_t11;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc2[1]*_t11;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc2[2]*_t11;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc2[3]*_t11;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc2[4]*_t11;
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
  const double df_dx = _hc2[15]*_t11;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc2[16]*_t11;
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc2[17]*_t11;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _hc2[18]*_t11;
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
  const double d2f_dx2 = _hc2[25]*_t11;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc2[26]*_t11;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _hc2[27]*_t11;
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
  const double d3f_dx3 = _hc2[31]*_t11;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc2[32]*_t11;
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = _hc2[34]*_t11;
  out[34] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t12*_t16;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t13*_t18;
  out[36] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_t16*_t19;
  out[37] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = -_hc2[3]*_t20;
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
  const double d2f_dz_dx = -_t16*_t21;
  out[45] = d2f_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx_dt = -_hc2[16]*_t20;
  out[46] = d3f_dz_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx_dt2 = -_hc2[17]*_t20;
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
  const double d3f_dz_dx2 = -_hc2[25]*_t20;
  out[51] = d3f_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx2_dt = -_hc2[26]*_t20;
  out[52] = d4f_dz_dx2_dt;
  const double d4f_dz_dx2_du = 0;
  out[53] = d4f_dz_dx2_du;
  const double d4f_dz_dx3 = -_hc2[31]*_t20;
  out[54] = d4f_dz_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t12*_t24 + _t26*_t29 + _t30*_t40;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t13*_t42 - _t17*_t24 + _t17*_t43;
  out[56] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = -_t19*_t24 + _t19*_t43 + _t19*_t45;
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
  const double d3f_dz2_dx = _t13*_t46 - _t21*_t24 + _t21*_t43;
  out[61] = d3f_dz2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dx_dt = -_t24*_t47 + _t43*_t47 + _t45*_t47;
  out[62] = d4f_dz2_dx_dt;
  const double d4f_dz2_dx_du = 0;
  out[63] = d4f_dz2_dx_du;
  const double d4f_dz2_dx2 = -_t24*_t48 + _t43*_t48 + _t45*_t48;
  out[64] = d4f_dz2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[5]*_hc0[9]*_hc1[1]*_hc2[0]*_t1*_t10*_t2*_t27*_t5*p->cam_omega*rs + (0.1e1 / 0.6e1)*_hc0[5]*_hc0[9]*_hc1[2]*_hc2[0]*_t10*_t31*_t32*_t33*_t34*_t35*_t36 - _t12*_t59 - _t52*_t57 - _t60*_t61 - _t64*_t65;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc0[5]*_hc0[9]*_hc1[1]*_hc2[1]*_t1*_t10*_t2*_t27*_t5*p->cam_omega*rs + (0.1e1 / 0.6e1)*_hc0[5]*_hc0[9]*_hc1[2]*_hc2[1]*_t10*_t31*_t32*_t33*_t34*_t35*_t36 - _t17*_t59 - _t17*_t68 - _t17*_t69 - _t57*_t67;
  out[66] = d4f_dz3_dt;
  const double d4f_dz3_du = 0;
  out[67] = d4f_dz3_du;
  const double d4f_dz3_dx = _hc0[5]*_hc0[9]*_hc1[1]*_hc2[15]*_t1*_t10*_t2*_t27*_t5*p->cam_omega*rs + (0.1e1 / 0.6e1)*_hc0[5]*_hc0[9]*_hc1[2]*_hc2[15]*_t10*_t31*_t32*_t33*_t34*_t35*_t36 - _t21*_t59 - _t21*_t68 - _t21*_t69 - _t57*_t70;
  out[68] = d4f_dz3_dx;
  const double d4f_dz4 = (0.4e1 / 0.3e1)*_hc0[12]*_hc0[5]*_t29 + (0.2e1 / 0.9e1)*_hc0[12]*_t12*_t31*_t37*_t78 - _hc0[14]*_t12*_t13*_t22 - _hc0[9]*_t26*_t55*_t74 + 0.4e1*_t13*_t62*_t76 - 0.6e1*_t25*_t61*_t77 + _t29*_t75 + (0.1e1 / 0.6e1)*_t31*_t75*_t81 + (0.2e1 / 0.3e1)*_t71*_t72*_t74 + _t71*_t84*(rs * rs * rs * rs)/pow(_t8, 0.8e1) + _t76*_t79*_t80 - _t77*_t80*_t86;
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t82*_t88;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t17*_t89;
  out[71] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc2[2]*_t90;
  out[72] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc2[3]*_t90;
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
  const double d2f_drs_dx = _t21*_t89;
  out[80] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_dt = _hc2[16]*_t90;
  out[81] = d3f_drs_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_dt2 = _hc2[17]*_t90;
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
  const double d3f_drs_dx2 = _hc2[25]*_t90;
  out[86] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx2_dt = _hc2[26]*_t90;
  out[87] = d4f_drs_dx2_dt;
  const double d4f_drs_dx2_du = 0;
  out[88] = d4f_drs_dx2_du;
  const double d4f_drs_dx3 = _hc2[31]*_t90;
  out[89] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t15*_t91 - _t92*_t94;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = -_t18*_t95 - _t94*_t96;
  out[91] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = -_t100*_t19 - _t19*_t97;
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
  const double d3f_drs_dz_dx = -_t101*_t99 - _t21*_t97;
  out[96] = d3f_drs_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dx_dt = -_hc2[16]*_t102 - _t100*_t47;
  out[97] = d4f_drs_dz_dx_dt;
  const double d4f_drs_dz_dx_du = 0;
  out[98] = d4f_drs_dz_dx_du;
  const double d4f_drs_dz_dx2 = -_hc2[25]*_t102 - _t100*_t48;
  out[99] = d4f_drs_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc0[9]*_t22*_t91 - _t104*_t92 + _t105*_t25*_t81 + _t44*_t91 + _t52*_t86;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = -_t104*_t96 - _t106*_t17 + _t107*_t17 + _t42*_t95 + _t67*_t86;
  out[101] = d4f_drs_dz2_dt;
  const double d4f_drs_dz2_du = 0;
  out[102] = d4f_drs_dz2_du;
  const double d4f_drs_dz2_dx = -0.1e1 / 0.18e2*_t104*_t21*_t27 - _t106*_t21 + _t107*_t21 + _t46*_t95 + _t70*_t86;
  out[103] = d4f_drs_dz2_dx;
  const double d4f_drs_dz3 = -_hc0[12]*_t92*_t93 + _hc0[5]*_hc0[9]*_hc1[1]*_hc2[0]*_t1*_t10*_t2*_t27*_t5*p->cam_omega + (0.2e1 / 0.3e1)*_hc0[5]*_hc0[9]*_hc1[2]*_hc2[0]*_t10*_t32*_t33*_t34*_t35*_t36*rs + (0.1e1 / 0.6e1)*_hc0[5]*_hc0[9]*_hc1[3]*_hc2[0]*_t10*_t31*_t49*_t50*_t62 - _t108*_t54*_t87 - 0.1e1 / 0.2e1*_t31*_t56*_t73 - _t53*_t54*_t72*_t84 - _t58*_t91 - _t64*rs;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t109*_t30;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t110*_t17;
  out[106] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc2[2]*_t111;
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
  const double d3f_drs2_dx = _t110*_t21;
  out[111] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx_dt = _hc2[16]*_t111;
  out[112] = d4f_drs2_dx_dt;
  const double d4f_drs2_dx_du = 0;
  out[113] = d4f_drs2_dx_du;
  const double d4f_drs2_dx2 = _hc2[25]*_t111;
  out[114] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_t112*_t52 - _t114*_t28;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = -_t112*_t67 - _t114*_t41;
  out[116] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz_du = 0;
  out[117] = d4f_drs2_dz_du;
  const double d4f_drs2_dz_dx = -_t101*_t113 - _t112*_t70;
  out[118] = d4f_drs2_dz_dx;
  const double d4f_drs2_dz2 = -_hc0[9]*_t113*_t28 - _t103*_t32*_t52 + _t25*_t79*_t84 + _t26*_t81 + (0.1e1 / 0.3e1)*_t73*_t85*rs;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t51*_t92;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t41*_t66;
  out[121] = d4f_drs3_dt;
  const double d4f_drs3_du = 0;
  out[122] = d4f_drs3_du;
  const double d4f_drs3_dx = _t27*_t70;
  out[123] = d4f_drs3_dx;
  const double d4f_drs3_dz = -_hc0[5]*_t12*_t4*_t62*_t83 - 0.1e1 / 0.6e1*_t73*_t78;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _t108*_t83;
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_x_spin_z0(const xc_func_type *p, double rs, double *out) {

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

#define _HYB_MGGA_X_WR2SCAN_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "hyb_mgga_x_wr2scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "hyb_mgga_x_wr2scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "hyb_mgga_x_wr2scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "hyb_mgga_x_wr2scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "hyb_mgga_x_wr2scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "hyb_mgga_x_wr2scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "hyb_mgga_x_wr2scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "hyb_mgga_x_wr2scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "hyb_mgga_x_wr2scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "hyb_mgga_x_wr2scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_wr2scan_params *params = (const mgga_x_wr2scan_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t3 = (0.1e1 / 0.6e1)*_t2;
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t5 = p->zeta_threshold - 0.1e1;
  const double _t6 = -_t5;
  const double _t7 = my_piecewise3(_t6 <= 0, POW_1_3(p->zeta_threshold) - 0.1e1, xc_expm1((0.1e1 / 0.3e1)*xc_log1p(my_piecewise3(_t6 > 0, 0, _t5)))) + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t8*p->cam_omega;
  const double _t10 = _t4*_t9;
  const double _t11 = _t10*_t3;
  const double _t12 = POW_1_3(0.6e1);
  const double _t13 = (0.1e1 / (M_CBRTPI));
  const double _t14 = _t12*_t13;
  const double _t15 = (0.1e1 / 0.2e1)*_t14;
  const double _t16 = (0.1e1 / (na * POW_1_3(na)));
  const double _t17 = M_CBRT2;
  const double _t18 = sqrt(gaa);
  const double _t19 = _t17*_t18;
  const double _t20 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t21 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t22 = _t21*ta;
  const double _t23 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t24 = -p->cam_alpha - p->cam_beta + 1.0;
  double _hc0[5];
  attenuation_erf(p, _t1*_t11, _hc0);
  double _hc1[5];
  lda_x_spin_z0(p, _t1*_t15, _hc1);
  double _hc2[35];
  r2scan_f(p, _t16*_t19, 0, _t20*_t22, _hc2);
  const double _t25 = _hc0[0]*_t24;
  const double _t26 = _hc1[0]*_t25;
  const double _t27 = 0.2e1*my_piecewise3(_t23, 0, _hc2[0]*_t26);
  const double zk = _t27;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = (0.5e1 / 0.3e1)*_t31;
  const double _t33 = _t22*_t32;
  const double _t35 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t36 = (0.4e1 / 0.3e1)*_t35;
  const double _t40 = (0.1e1 / 0.18e2)*_t2;
  const double _t44 = 0.2e1*na;
  const double _t45 = (0.1e1 / (_t18));
  const double _t46 = _t17*_t45;
  const double _t28 = _hc2[0]*_t25;
  const double _t29 = _hc1[1]*_t16;
  const double _t30 = _t14*_t29;
  const double _t34 = _hc2[15]*_t19;
  const double _t37 = -_hc2[1]*_t33 - _t34*_t36;
  const double _t38 = _hc1[0]*_t24;
  const double _t39 = _hc2[0]*_t38;
  const double _t41 = _hc0[1]*_t16;
  const double _t42 = _t10*_t41;
  const double _t43 = my_piecewise3(_t23, 0, _hc0[0]*_hc1[0]*_t24*_t37 - 0.1e1 / 0.6e1*_t28*_t30 - _t39*_t40*_t42);
  const double _t47 = _hc2[15]*_t46;
  const double _t48 = _t16*_t26;
  const double _t49 = 0.2e1*my_piecewise3(_t23, 0, (0.1e1 / 0.2e1)*_t47*_t48);
  const double _t50 = _hc2[1]*_t21;
  const double _t51 = 0.2e1*my_piecewise3(_t23, 0, _t20*_t26*_t50);
  const double dF_dna = _t27 + _t43*_t44;
  const double dF_dgaa = _t49*na;
  const double dF_dta = _t51*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t54 = (0.1e1 / 0.36e2)*_t31;
  const double _t55 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t61 = (0.1e1 / 0.18e2)*_t31;
  const double _t62 = (0.1e1 / (M_PI));
  const double _t69 = (0.2e1 / 0.27e2)*_t2;
  const double _t72 = ((p->cam_omega) * (p->cam_omega));
  const double _t73 = (0.1e1 / (_t7 * _t7));
  const double _t76 = M_CBRT3;
  const double _t77 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t78 = _t76*_t77;
  const double _t83 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t84 = (0.40e2 / 0.9e1)*_t83;
  const double _t86 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t87 = (0.28e2 / 0.9e1)*_t86;
  const double _t88 = _t19*_t36;
  const double _t95 = POW_1_3(0.12e2);
  const double _t100 = (0.2e1 / 0.3e1)*_t83;
  const double _t103 = (0.1e1 / (na * na * na * na));
  const double _t104 = (0.5e1 / 0.3e1)*_t103;
  const double _t105 = (0.2e1 / 0.3e1)*_t35;
  const double _t111 = (0.1e1 / (na * na * na));
  const double _t116 = (0.8e1 / 0.3e1)*_t103;
  const double _t117 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t118 = (0.10e2 / 0.3e1)*_t117;
  const double _t126 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t129 = (0.1e1 / (gaa));
  const double _t52 = _hc1[1]*_t14;
  const double _t53 = _t28*_t52;
  const double _t56 = _hc1[2]*_t2;
  const double _t57 = _t55*_t56;
  const double _t58 = _t28*_t57;
  const double _t59 = _t25*_t37;
  const double _t60 = (0.1e1 / 0.3e1)*_t30;
  const double _t63 = _hc0[1]*_t9;
  const double _t64 = _hc2[0]*_t63;
  const double _t65 = _hc1[1]*_t24;
  const double _t66 = _t17*_t65;
  const double _t67 = _t64*_t66;
  const double _t68 = _t62*_t67;
  const double _t70 = _hc0[1]*_t10;
  const double _t71 = _t39*_t70;
  const double _t74 = _hc0[2]*_t72*_t73;
  const double _t75 = (0.1e1 / 0.108e3)*_t74;
  const double _t79 = _t39*_t78;
  const double _t80 = _t37*_t38;
  const double _t81 = _t2*_t80;
  const double _t82 = (0.1e1 / 0.9e1)*_t42;
  const double _t85 = _hc2[1]*_t22;
  const double _t89 = -_hc2[16]*_t88 - _hc2[2]*_t33;
  const double _t90 = -_hc2[16]*_t33 - _hc2[25]*_t88;
  const double _t91 = -_t33*_t89 + _t34*_t87 + _t84*_t85 - _t88*_t90;
  const double _t92 = my_piecewise3(_t23, 0, _t26*_t91 + _t31*_t75*_t79 + (0.2e1 / 0.9e1)*_t35*_t53 + _t35*_t69*_t71 + _t54*_t58 - _t59*_t60 + _t61*_t68 - _t81*_t82);
  const double _t93 = _hc2[15]*_t25;
  const double _t94 = _t45*_t93;
  const double _t96 = _hc1[1]*_t13;
  const double _t97 = _t95*_t96;
  const double _t98 = _t94*_t97;
  const double _t99 = _hc2[25]*_t21;
  const double _t101 = _hc2[16]*_t45;
  const double _t102 = _t101*ta;
  const double _t106 = -_t100*_t99 - _t102*_t104 - _t105*_t47;
  const double _t107 = _t2*_t38;
  const double _t108 = _t107*_t70;
  const double _t109 = _t108*_t47;
  const double _t110 = my_piecewise3(_t23, 0, _hc0[0]*_hc1[0]*_t106*_t24 - _t109*_t54 - 0.1e1 / 0.12e2*_t31*_t98);
  const double _t112 = _hc2[1]*_t25;
  const double _t113 = _t76*_t96;
  const double _t114 = _t112*_t113;
  const double _t115 = _hc2[16]*_t18;
  const double _t119 = _hc2[2]*_t17;
  const double _t120 = _t119*ta;
  const double _t121 = -_t115*_t116 - _t118*_t120 - _t32*_t50;
  const double _t122 = _hc2[1]*_t63;
  const double _t123 = _t38*_t55;
  const double _t124 = _t122*_t123;
  const double _t125 = my_piecewise3(_t23, 0, _hc0[0]*_hc1[0]*_t121*_t24 - 0.1e1 / 0.3e1*_t111*_t114 - _t111*_t124*_t40);
  const double _t127 = _hc2[15]*_t126;
  const double _t128 = _t127*_t17;
  const double _t130 = 0.2e1*my_piecewise3(_t23, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[0]*_hc2[25]*_t129*_t21*_t24*_t31 - 0.1e1 / 0.4e1*_t128*_t48);
  const double _t131 = _t111*_t26;
  const double _t132 = 0.2e1*my_piecewise3(_t23, 0, _t101*_t131);
  const double _t133 = 0.2e1*_t26;
  const double _t134 = 0.2e1*my_piecewise3(_t23, 0, _t119*_t133*_t86);
  const double d2F_dna2 = 0.4e1*_t43 + _t44*_t92;
  const double d2F_dna_dgaa = _t110*_t44 + _t49;
  const double d2F_dna_dta = _t125*_t44 + _t51;
  const double d2F_dgaa2 = _t130*na;
  const double d2F_dgaa_dta = _t132*na;
  const double d2F_dta2 = _t134*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t135 = (0.1e1 / 0.36e2)*_t62;
  const double _t136 = _t103*_t135;
  const double _t138 = (0.1e1 / 0.9e1)*_t83;
  const double _t139 = (0.1e1 / 0.648e3)*_t103;
  const double _t140 = (0.1e1 / (M_PI * M_PI));
  const double _t144 = (0.1e1 / 0.72e2)*_t103;
  const double _t148 = (0.2e1 / 0.9e1)*_t62;
  const double _t150 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t153 = POW_1_3(0.18e2);
  const double _t162 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t163 = (0.440e3 / 0.27e2)*_t162;
  const double _t164 = (0.280e3 / 0.27e2)*_t117;
  const double _t165 = _t22*_t84;
  const double _t166 = _t19*_t87;
  const double _t180 = _t12*_t77;
  const double _t184 = (0.14e2 / 0.9e1)*_t162;
  const double _t185 = pow(na, -0.5e1);
  const double _t186 = (0.40e2 / 0.9e1)*ta;
  const double _t187 = (0.14e2 / 0.9e1)*_t86;
  const double _t188 = _t105*_t46;
  const double _t189 = _t100*_t21;
  const double _t191 = _t104*_t45;
  const double _t194 = _t191*ta;
  const double _t198 = (0.1e1 / 0.18e2)*_t117;
  const double _t200 = (0.1e1 / 0.9e1)*_t62;
  const double _t203 = (0.56e2 / 0.9e1)*_t185;
  const double _t204 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t206 = _t21*_t32;
  const double _t207 = _t116*_t18;
  const double _t209 = _t118*_t17;
  const double _t222 = (0.2e1 / 0.3e1)*_t185;
  const double _t223 = (0.1e1 / 0.3e1)*_t83;
  const double _t224 = (0.5e1 / 0.6e1)*ta;
  const double _t231 = (0.4e1 / 0.3e1)*_t204;
  const double _t232 = 0.3e1*_t103;
  const double _t234 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t235 = (0.5e1 / 0.3e1)*_t234;
  const double _t238 = _t162*_t21;
  const double _t241 = pow(na, -0.6e1);
  const double _t243 = (0.20e2 / 0.3e1)*ta;
  const double _t244 = (0.20e2 / 0.3e1)*_t117;
  const double _t246 = _t21*_t234;
  const double _t247 = (0.8e1 / 0.3e1)*_t246;
  const double _t254 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t257 = (0.1e1 / (gaa * gaa));
  const double _t137 = _hc1[3]*_t28;
  const double _t141 = _hc0[3]*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(_t7 * _t7 * _t7);
  const double _t142 = _t140*_t141;
  const double _t143 = _t142*_t39;
  const double _t145 = _hc1[2]*_t24;
  const double _t146 = _t145*_t77*_t95;
  const double _t147 = _t146*_t64;
  const double _t149 = _t2*_t71;
  const double _t151 = _hc2[0]*_t150;
  const double _t152 = _t151*_t74;
  const double _t154 = _t153*_t65;
  const double _t155 = _t152*_t154;
  const double _t156 = _t74*_t83;
  const double _t157 = _t103*_t4*_t66;
  const double _t158 = _t25*_t91;
  const double _t159 = _t15*_t29;
  const double _t160 = _t38*_t91;
  const double _t161 = _t11*_t41;
  const double _t167 = -_hc2[17]*_t88 - _hc2[3]*_t33;
  const double _t168 = -_hc2[17]*_t33 - _hc2[26]*_t88;
  const double _t169 = _hc2[16]*_t166 + _hc2[2]*_t165 - _t167*_t33 - _t168*_t88;
  const double _t170 = -_hc2[26]*_t33 - _hc2[31]*_t88;
  const double _t171 = _hc2[16]*_t165 + _hc2[25]*_t166 - _t168*_t33 - _t170*_t88;
  const double _t172 = -_t163*_t85 - _t164*_t34 - _t169*_t33 + (0.56e2 / 0.9e1)*_t17*_t18*_t86*_t90 - _t171*_t88 + (0.80e2 / 0.9e1)*_t21*_t83*_t89*ta;
  const double _t173 = my_piecewise3(_t23, 0, _hc0[0]*_hc1[0]*_t172*_t24 + (0.2e1 / 0.3e1)*_hc0[0]*_hc1[1]*_t12*_t13*_t24*_t35*_t37 + (0.1e1 / 0.12e2)*_hc0[0]*_hc1[2]*_t2*_t24*_t31*_t37*_t55 + (0.2e1 / 0.9e1)*_hc0[1]*_hc1[0]*_t2*_t24*_t35*_t37*_t4*_t8*p->cam_omega + (0.1e1 / 0.6e1)*_hc0[1]*_hc1[1]*_t17*_t24*_t31*_t37*_t62*_t8*p->cam_omega + (0.1e1 / 0.36e2)*_hc0[2]*_hc1[0]*_t24*_t31*_t37*_t72*_t73*_t76*_t77 - _t136*_t137 - _t138*_t58 - _t139*_t143 - _t139*_t155 - _t144*_t147 - _t148*_t67*_t83 - 0.14e2 / 0.81e2*_t149*_t86 - 0.1e1 / 0.324e3*_t152*_t157 - 0.1e1 / 0.27e2*_t156*_t79 - _t158*_t159 - _t160*_t161 - 0.14e2 / 0.27e2*_t53*_t86);
  const double _t174 = _t4*_t56;
  const double _t175 = _t103*_t174;
  const double _t176 = _t25*_t60;
  const double _t177 = _hc2[15]*_t45;
  const double _t178 = _t63*_t65;
  const double _t179 = _t178*_t21;
  const double _t181 = _t180*_t38*_t74;
  const double _t182 = _t103*_t181;
  const double _t183 = _t107*_t82;
  const double _t190 = _hc2[17]*ta;
  const double _t192 = _t101*_t17;
  const double _t193 = -_hc2[26]*_t189 - _t105*_t192 - _t190*_t191;
  const double _t195 = -_hc2[25]*_t188 - _hc2[26]*_t194 - _hc2[31]*_t189;
  const double _t196 = _t101*_t185*_t186 + _t184*_t99 + _t187*_t47 - _t188*_t90 - _t193*_t33 - _t195*_t88;
  const double _t197 = my_piecewise3(_t23, 0, -_t106*_t176 - _t106*_t183 + (0.1e1 / 0.27e2)*_t109*_t83 + _t136*_t177*_t179 + _t138*_t98 + (0.1e1 / 0.36e2)*_t175*_t94 + (0.1e1 / 0.216e3)*_t177*_t182 + _t196*_t26);
  const double _t199 = _t112*_t153*_t56;
  const double _t201 = _t122*_t65;
  const double _t202 = _t38*_t78;
  const double _t205 = _t119*_t204;
  const double _t208 = _hc2[3]*ta;
  const double _t210 = -_hc2[17]*_t207 - _hc2[2]*_t206 - _t208*_t209;
  const double _t211 = -_hc2[16]*_t206 - _hc2[26]*_t207 - _t190*_t209;
  const double _t212 = _t115*_t203 + (0.80e2 / 0.9e1)*_t205*ta - _t206*_t89 - _t210*_t33 - _t211*_t88 + _t50*_t84;
  const double _t213 = my_piecewise3(_t23, 0, (0.4e1 / 0.9e1)*_t103*_t114 + _t103*_t124*_t69 + _t117*_t200*_t201 + _t117*_t202*_t50*_t75 - _t121*_t176 - _t121*_t183 + _t198*_t199 + _t212*_t26);
  const double _t214 = _t127*_t25;
  const double _t215 = _t31*_t97;
  const double _t216 = (0.1e1 / 0.12e2)*_t25;
  const double _t217 = _t113*_t216;
  const double _t218 = _hc2[25]*_t103*_t129;
  const double _t219 = (0.1e1 / 0.72e2)*_t63;
  const double _t220 = (0.1e1 / 0.72e2)*_t108;
  const double _t221 = _hc2[31]*_t45;
  const double _t225 = _hc2[26]*_t17;
  const double _t226 = _t129*_t204*_t225;
  const double _t227 = (0.1e1 / 0.3e1)*_hc2[15]*_t126*_t17*_t35 + (0.5e1 / 0.6e1)*_hc2[16]*_t103*_t126*ta - _t129*_t223*_t99 - _t221*_t222 - _t224*_t226;
  const double _t228 = my_piecewise3(_t23, 0, -_t123*_t2*_t218*_t219 + _t128*_t220*_t31 + (0.1e1 / 0.24e2)*_t214*_t215 - _t217*_t218 + _t227*_t26);
  const double _t229 = _t101*_t25;
  const double _t230 = _t117*_t52;
  const double _t233 = _hc2[17]*_t45;
  const double _t236 = -_t101*_t232 - _t22*_t233*_t235 - _t225*_t231;
  const double _t237 = my_piecewise3(_t23, 0, _hc0[0]*_hc1[0]*_t236*_t24 - _t101*_t108*_t198 - 0.1e1 / 0.6e1*_t229*_t230);
  const double _t239 = _hc2[2]*_t25;
  const double _t240 = _t113*_t239;
  const double _t242 = _hc2[3]*_t241;
  const double _t245 = _hc2[17]*_t18;
  const double _t248 = -_t119*_t244 - _t242*_t243 - _t245*_t247;
  const double _t249 = _t107*_t162;
  const double _t250 = _hc2[2]*_t63;
  const double _t251 = _t153*_t250;
  const double _t252 = my_piecewise3(_t23, 0, _hc0[0]*_hc1[0]*_t24*_t248 - 0.1e1 / 0.3e1*_t238*_t240 - 0.1e1 / 0.9e1*_t249*_t251);
  const double _t253 = _hc2[31]*_t26;
  const double _t255 = _hc2[15]*_t17;
  const double _t256 = _t254*_t255;
  const double _t258 = 0.2e1*my_piecewise3(_t23, 0, (0.1e1 / 0.4e1)*_t103*_t126*_t253 + (0.3e1 / 0.8e1)*_t256*_t48 - 0.3e1 / 0.8e1*_t257*_t26*_t31*_t99);
  const double _t259 = _hc2[16]*_t126;
  const double _t260 = 0.2e1*my_piecewise3(_t23, 0, (0.1e1 / 0.2e1)*_hc0[0]*_hc1[0]*_hc2[26]*_t117*_t129*_t17*_t24 - 0.1e1 / 0.2e1*_t131*_t259);
  const double _t261 = _t238*_t26;
  const double _t262 = 0.2e1*my_piecewise3(_t23, 0, _t233*_t261);
  const double _t263 = 0.4e1*_t26;
  const double _t264 = 0.2e1*my_piecewise3(_t23, 0, _hc2[3]*_t185*_t263);
  const double d3F_dna3 = _t173*_t44 + 0.6e1*_t92;
  const double d3F_dna2_dgaa = 0.4e1*_t110 + _t197*_t44;
  const double d3F_dna2_dta = 0.4e1*_t125 + _t213*_t44;
  const double d3F_dna_dgaa2 = _t130 + _t228*_t44;
  const double d3F_dna_dgaa_dta = _t132 + _t237*_t44;
  const double d3F_dna_dta2 = _t134 + _t252*_t44;
  const double d3F_dgaa3 = _t258*na;
  const double d3F_dgaa2_dta = _t260*na;
  const double d3F_dgaa_dta2 = _t262*na;
  const double d3F_dta3 = _t264*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
#endif
#if _KMAX >= 4
  const double _t265 = (0.1e1 / 0.216e3)*_t204;
  const double _t266 = (0.1e1 / 0.81e2)*_t185;
  const double _t269 = (0.1e1 / 0.162e3)*_t103;
  const double _t273 = (0.1e1 / 0.3e1)*_t17;
  const double _t277 = _t163*_t22;
  const double _t278 = _t164*_t19;
  const double _t283 = _t204*_t62;
  const double _t284 = _t185*_t45;
  const double _t286 = _t200*_t21;
  const double _t292 = _t184*_t21;
  const double _t294 = (0.2e1 / 0.9e1)*_t204;
  const double _t296 = (0.1e1 / 0.36e2)*_t234;
  const double _t298 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t299 = _t21*_t84;
  const double _t300 = _t18*_t203;
  const double _t301 = _t17*_t204;
  const double _t302 = (0.80e2 / 0.9e1)*_t301;
  const double _t303 = _t209*ta;
  const double _t307 = _t222*_t45;
  const double _t309 = _t21*_t223;
  const double _t311 = _t224*_t301;
  const double _t312 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t313 = _t17*_t231;
  const double _t314 = _t232*_t45;
  const double _t315 = _t22*_t235*_t45;
  const double _t316 = pow(na, -0.7e1);
  const double _t317 = _t21*_t312;
  const double _t318 = _t241*_t243;
  const double _t319 = _t17*_t244;
  const double _t321 = _t103*_t254;
  const double _t267 = _t204*_t70;
  const double _t268 = _t204*_t65;
  const double _t270 = _t37*_t63;
  const double _t271 = _t150*_t74;
  const double _t272 = _t271*_t37;
  const double _t274 = _t74*_t78;
  const double _t275 = (0.2e1 / 0.3e1)*_t25;
  const double _t276 = (0.2e1 / 0.9e1)*_t107;
  const double _t279 = -_hc2[18]*_t33 - _hc2[27]*_t88;
  const double _t280 = -_hc2[27]*_t33 - _hc2[32]*_t88;
  const double _t281 = _hc2[17]*_t165 + _hc2[26]*_t166 - _t279*_t33 - _t280*_t88;
  const double _t282 = _hc1[3]*_t25;
  const double _t285 = (0.1e1 / 0.9e1)*_t174;
  const double _t287 = _hc2[15]*_t284;
  const double _t288 = _t142*_t38;
  const double _t289 = (0.1e1 / 0.54e2)*_t181;
  const double _t290 = _t159*_t25;
  const double _t291 = _t161*_t38;
  const double _t293 = -_hc2[27]*_t194 - _hc2[32]*_t189 - _t105*_t225*_t45;
  const double _t295 = _t234*_t50;
  const double _t297 = _t234*_t75;
  const double _t304 = (0.8e1 / 0.3e1)*_hc2[27];
  const double _t305 = _t18*_t304;
  const double _t306 = -_hc2[17]*_t206 - _hc2[18]*_t303 - _t103*_t305;
  const double _t308 = _hc2[26]*_t129;
  const double _t310 = _hc2[27]*_t129;
  const double _t320 = _hc2[31]*_t126*_t204;
  const double _t322 = _t233*_t241;
  const double _t323 = _hc2[18]/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t324 = _hc2[3]*_t298;
  const double d4F_dna4 = 0.8e1*_t173 + _t44*my_piecewise3(_t23, 0, (0.1e1 / 0.11664e5)*_hc0[4]*_t204*_t39*_t4*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/((M_PI * M_PI * M_CBRTPI * M_CBRTPI)*(_t7 * _t7 * _t7 * _t7)) + _hc1[2]*_t158*_t3*_t31*_t55 - _hc1[3]*_t103*_t200*_t59 + (0.1e1 / 0.162e3)*_hc1[3]*_t151*_t24*_t267 + _hc1[4]*_t180*_t265*_t28 + (0.1e1 / 0.972e3)*_hc2[0]*_t12*_t141*_t268/(M_PI * M_PI * M_CBRTPI) + _hc2[0]*_t140*_t145*_t21*_t265*_t74 - 0.1e1 / 0.18e2*_t103*_t146*_t270 + (0.140e3 / 0.243e3)*_t117*_t149 + (0.140e3 / 0.81e2)*_t117*_t53 + _t137*_t148*_t185 - _t142*_t269*_t80 + _t143*_t266 + (0.1e1 / 0.9e1)*_t147*_t185 + (0.2e1 / 0.81e2)*_t152*_t185*_t4*_t66 - _t154*_t269*_t272 + _t155*_t266 - 0.4e1 / 0.27e2*_t156*_t78*_t80 - 0.1e1 / 0.81e2*_t157*_t272 + _t158*_t36*_t52 + (0.4e1 / 0.9e1)*_t160*_t2*_t35*_t70 + _t160*_t274*_t61 + (0.40e2 / 0.81e2)*_t162*_t58 + (0.80e2 / 0.81e2)*_t162*_t68 + (0.40e2 / 0.243e3)*_t162*_t74*_t79 - _t172*_t275*_t30 - _t172*_t276*_t42 + _t178*_t273*_t31*_t62*_t91 + _t26*(-0.280e3 / 0.9e1*_t117*_t19*_t90 - 0.440e3 / 0.9e1*_t162*_t22*_t89 + (0.40e2 / 0.3e1)*_t169*_t22*_t83 + (0.28e2 / 0.3e1)*_t171*_t19*_t86 + (0.3640e4 / 0.81e2)*_t204*_t34 + (0.6160e4 / 0.81e2)*_t234*_t85 - _t33*(-_hc2[16]*_t278 - _hc2[2]*_t277 + (0.80e2 / 0.9e1)*_t167*_t21*_t83*ta + (0.56e2 / 0.9e1)*_t168*_t17*_t18*_t86 - _t281*_t88 - _t33*(_hc2[17]*_t166 + _hc2[3]*_t165 - _t279*_t88 - _t33*(-_hc2[18]*_t88 - _hc2[4]*_t33))) - _t88*(-_hc2[16]*_t277 - _hc2[25]*_t278 + (0.80e2 / 0.9e1)*_t168*_t21*_t83*ta + (0.56e2 / 0.9e1)*_t17*_t170*_t18*_t86 - _t281*_t33 - _t88*(_hc2[26]*_t165 + _hc2[31]*_t166 - _t280*_t33 - _t88*(-_hc2[32]*_t33 - _hc2[34]*_t88)))) - 0.8e1 / 0.9e1*_t270*_t62*_t66*_t83 - 0.56e2 / 0.27e2*_t52*_t59*_t86 - 0.4e1 / 0.9e1*_t57*_t59*_t83 - 0.56e2 / 0.81e2*_t70*_t81*_t86);
  const double d4F_dna3_dgaa = 0.6e1*_t197 + _t44*my_piecewise3(_t23, 0, _hc0[0]*_hc1[0]*_t24*(-0.440e3 / 0.27e2*_t102*_t241 - 0.140e3 / 0.27e2*_t117*_t47 + (0.56e2 / 0.9e1)*_t17*_t18*_t195*_t86 + (0.28e2 / 0.9e1)*_t17*_t45*_t86*_t90 - _t171*_t188 + (0.80e2 / 0.9e1)*_t193*_t21*_t83*ta - 0.140e3 / 0.27e2*_t234*_t99 - _t33*(_hc2[26]*_t292 - _t168*_t188 + _t187*_t192 + (0.40e2 / 0.9e1)*_t190*_t284 - _t293*_t88 - _t33*(-_hc2[17]*_t188 - _hc2[18]*_t194 - _hc2[27]*_t189)) - _t88*(_hc2[25]*_t187*_t46 + _hc2[26]*_t186*_t284 + _hc2[31]*_t292 - _t170*_t188 - _t293*_t33 - _t88*(-_hc2[32]*_t194 - _hc2[34]*_t189 - _t105*_t17*_t221))) + (0.2e1 / 0.3e1)*_hc0[0]*_hc1[1]*_t106*_t12*_t13*_t24*_t35 + (0.1e1 / 0.12e2)*_hc0[0]*_hc1[2]*_t106*_t2*_t24*_t31*_t55 + (0.2e1 / 0.9e1)*_hc0[1]*_hc1[0]*_t106*_t2*_t24*_t35*_t4*_t8*p->cam_omega + (0.1e1 / 0.6e1)*_hc0[1]*_hc1[1]*_t106*_t17*_t24*_t31*_t62*_t8*p->cam_omega + (0.1e1 / 0.36e2)*_hc0[2]*_hc1[0]*_t106*_t24*_t31*_t72*_t73*_t76*_t77 - _t145*_t177*_t204*_t219*_t78 - 0.7e1 / 0.27e2*_t162*_t98 - 0.1e1 / 0.432e3*_t177*_t268*_t271*_t55 - _t178*_t286*_t287 - _t196*_t290 - _t196*_t291 - 0.1e1 / 0.1296e4*_t204*_t288*_t47 - 0.7e1 / 0.81e2*_t249*_t47*_t70 - 0.1e1 / 0.72e2*_t282*_t283*_t47 - _t284*_t285*_t93 - _t287*_t289);
  const double d4F_dna3_dta = 0.6e1*_t213 + _t44*my_piecewise3(_t23, 0, _hc0[0]*_hc1[0]*_t24*(-0.560e3 / 0.27e2*_t115*_t241 - 0.880e3 / 0.27e2*_t120*_t298 - _t163*_t50 - _t169*_t206 + (0.56e2 / 0.9e1)*_t17*_t18*_t211*_t86 + (0.80e2 / 0.9e1)*_t21*_t210*_t83*ta + (0.80e2 / 0.9e1)*_t21*_t83*_t89 - _t33*(_hc2[17]*_t300 + _hc2[2]*_t299 - _t167*_t206 + _t208*_t302 - _t306*_t88 - _t33*(-_hc2[18]*_t207 - _hc2[3]*_t206 - _hc2[4]*_t303)) - _t88*(_hc2[16]*_t299 + _hc2[26]*_t300 - _t168*_t206 + _t190*_t302 - _t306*_t33 - _t88*(-_hc2[26]*_t206 - _hc2[27]*_t303 - _hc2[32]*_t207))) + (0.2e1 / 0.3e1)*_hc0[0]*_hc1[1]*_t12*_t121*_t13*_t24*_t35 + (0.1e1 / 0.12e2)*_hc0[0]*_hc1[2]*_t121*_t2*_t24*_t31*_t55 + (0.2e1 / 0.9e1)*_hc0[1]*_hc1[0]*_t121*_t2*_t24*_t35*_t4*_t8*p->cam_omega + (0.1e1 / 0.6e1)*_hc0[1]*_hc1[1]*_t121*_t17*_t24*_t31*_t62*_t8*p->cam_omega + (0.1e1 / 0.36e2)*_hc0[2]*_hc1[0]*_t121*_t24*_t31*_t72*_t73*_t76*_t77 - _hc2[1]*_t150*_t297*_t4*_t65 - 0.28e2 / 0.27e2*_t114*_t185 - _t122*_t145*_t180*_t296 - 0.14e2 / 0.81e2*_t124*_t185*_t2 - _t135*_t282*_t295 - _t199*_t294 - 0.4e1 / 0.9e1*_t201*_t283 - 0.1e1 / 0.27e2*_t204*_t274*_t38*_t50 - _t212*_t290 - _t212*_t291 - 0.1e1 / 0.648e3*_t288*_t295);
  const double d4F_dna2_dgaa2 = 0.4e1*_t228 + _t44*my_piecewise3(_t23, 0, _hc0[0]*_hc1[0]*_t24*((0.7e1 / 0.9e1)*_hc2[25]*_t129*_t162*_t21 + (0.20e2 / 0.9e1)*_hc2[26]*_t129*_t17*_t298*ta + (0.14e2 / 0.9e1)*_hc2[31]*_t241*_t45 + (0.1e1 / 0.3e1)*_t126*_t17*_t35*_t90 - 0.7e1 / 0.9e1*_t128*_t86 - 0.20e2 / 0.9e1*_t185*_t259*ta - _t195*_t36*_t46 - _t33*((0.1e1 / 0.3e1)*_hc2[16]*_t126*_t17*_t35 + (0.5e1 / 0.6e1)*_hc2[17]*_t103*_t126*ta - _hc2[32]*_t307 - _t308*_t309 - _t310*_t311) - _t88*((0.1e1 / 0.3e1)*_hc2[25]*_t126*_t17*_t35 + (0.5e1 / 0.6e1)*_hc2[26]*_t103*_t126*ta - _hc2[31]*_t129*_t309 - _hc2[32]*_t129*_t311 - _hc2[34]*_t307)) + (0.1e1 / 0.9e1)*_hc0[0]*_hc1[1]*_hc2[25]*_t129*_t13*_t185*_t24*_t76 + (0.1e1 / 0.72e2)*_hc0[0]*_hc1[2]*_hc2[25]*_t129*_t17*_t2*_t204*_t24*_t4 + (0.1e1 / 0.54e2)*_hc0[1]*_hc1[0]*_hc2[25]*_t129*_t185*_t2*_t24*_t55*_t8*p->cam_omega + (0.1e1 / 0.36e2)*_hc0[1]*_hc1[1]*_hc2[25]*_t129*_t204*_t24*_t62*_t8*p->cam_omega + (0.1e1 / 0.432e3)*_hc0[2]*_hc1[0]*_hc2[25]*_t129*_t204*_t24*_t72*_t73*_t77*_t95 - 0.1e1 / 0.54e2*_t108*_t128*_t83 - _t127*_t144*_t179*_t62 - 0.1e1 / 0.432e3*_t127*_t182 - 0.1e1 / 0.72e2*_t175*_t214 - _t176*_t227 - _t183*_t227 - 0.1e1 / 0.18e2*_t214*_t83*_t97);
  const double d4F_dna2_dgaa_dta = 0.4e1*_t237 + _t44*my_piecewise3(_t23, 0, _t101*_t202*_t297 + _t101*_t267*_t38*_t69 - _t176*_t236 + (0.1e1 / 0.18e2)*_t178*_t192*_t234*_t62 - _t183*_t236 + _t229*_t294*_t52 + _t229*_t296*_t57 + _t26*((0.68e2 / 0.9e1)*_hc2[16]*_t185*_t45 + (0.40e2 / 0.9e1)*_hc2[17]*_t21*_t312*_t45*ta + (0.28e2 / 0.9e1)*_hc2[26]*_t17*_t298 - _t188*_t211 - _t193*_t206 - _t33*(-_hc2[17]*_t314 - _hc2[18]*_t315 - _hc2[27]*_t313) - _t88*(-_hc2[26]*_t314 - _hc2[27]*_t315 - _hc2[32]*_t313)));
  const double d4F_dna2_dta2 = 0.4e1*_t252 + _t44*my_piecewise3(_t23, 0, _hc2[2]*_t241*_t289 + (0.4e1 / 0.27e2)*_t107*_t234*_t251 - _t176*_t248 - _t183*_t248 + _t239*_t241*_t285 + (0.4e1 / 0.9e1)*_t240*_t246 + _t241*_t250*_t286*_t65 + _t26*((0.160e3 / 0.9e1)*_t205 + (0.160e3 / 0.9e1)*_t208*_t316 - 0.10e2 / 0.3e1*_t21*_t210*_t31 + (0.56e2 / 0.9e1)*_t245*_t317 - _t33*(-_hc2[18]*_t18*_t247 - _hc2[3]*_t319 - _hc2[4]*_t318) - _t88*(-_hc2[17]*_t319 - _hc2[18]*_t318 - _t246*_t305)));
  const double d4F_dna_dgaa3 = _t258 + _t44*my_piecewise3(_t23, 0, _hc0[0]*_hc1[0]*_t24*(-0.5e1 / 0.4e1*_hc2[16]*_t321*ta + (0.1e1 / 0.2e1)*_hc2[25]*_t21*_t257*_t83 + (0.5e1 / 0.4e1)*_hc2[26]*_t17*_t204*_t257*ta - 0.5e1 / 0.12e2*_hc2[32]*_t126*_t22*_t312 - _hc2[34]*_t129*_t273*_t298 - 0.1e1 / 0.2e1*_t256*_t35) + (0.1e1 / 0.8e1)*_hc0[0]*_hc1[1]*_hc2[25]*_t103*_t13*_t24*_t257*_t76 + (0.1e1 / 0.48e2)*_hc0[1]*_hc1[0]*_hc2[25]*_t103*_t2*_t24*_t257*_t55*_t8*p->cam_omega - 0.1e1 / 0.48e2*_t108*_t256*_t31 - 0.1e1 / 0.16e2*_t215*_t254*_t93 - _t220*_t320 - 0.1e1 / 0.24e2*_t25*_t320*_t52);
  const double d4F_dna_dgaa2_dta = _t260 + _t44*my_piecewise3(_t23, 0, -_t107*_t153*_t296*_t308*_t63 + (0.1e1 / 0.36e2)*_t108*_t117*_t259 + _t216*_t230*_t259 - _t217*_t246*_t308 + _t26*((0.3e1 / 0.2e1)*_hc2[16]*_t103*_t126 + (0.5e1 / 0.6e1)*_hc2[17]*_t126*_t21*_t234*ta - 0.2e1 / 0.3e1*_hc2[32]*_t317*_t45 - 0.3e1 / 0.2e1*_t226 - 0.5e1 / 0.3e1*_t310*_t316*ta));
  const double d4F_dna_dgaa_dta2 = _t262 + _t44*my_piecewise3(_t23, 0, _hc0[0]*_hc1[0]*_t24*(-0.14e2 / 0.3e1*_t233*_t246 - _t304*_t316 - 0.10e2 / 0.3e1*_t323*_t46*ta) - 0.1e1 / 0.3e1*_t113*_t25*_t322 - _t123*_t322*_t40*_t63);
  const double d4F_dna_dta3 = _t264 + _t44*my_piecewise3(_t23, 0, _hc0[0]*_hc1[0]*_t24*(-0.20e2 / 0.3e1*_hc2[4]*_t22/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.16e2 / 0.3e1*_t19*_t323 - 0.20e2*_t242) - _t275*_t324*_t52 - _t276*_t324*_t70);
  const double d4F_dgaa4 = _t44*my_piecewise3(_t23, 0, (0.15e2 / 0.16e2)*_hc0[0]*_hc1[0]*_hc2[25]*_t21*_t24*_t31/(gaa * gaa * gaa) + (0.1e1 / 0.8e1)*_hc0[0]*_hc1[0]*_hc2[34]*_t17*_t204*_t24*_t257 - 0.3e1 / 0.4e1*_t253*_t321 - 0.15e2 / 0.16e2*_t255*_t48/pow(gaa, 0.7e1 / 0.2e1));
  const double d4F_dgaa3_dta = _t44*my_piecewise3(_t23, 0, (0.3e1 / 0.4e1)*_hc2[16]*_t131*_t254 + (0.1e1 / 0.4e1)*_hc2[32]*_t126*_t246*_t26 - 0.3e1 / 0.4e1*_t117*_t225*_t257*_t26);
  const double d4F_dgaa2_dta2 = _t44*my_piecewise3(_t23, 0, _hc0[0]*_hc1[0]*_hc2[27]*_t129*_t24*_t241 - 0.1e1 / 0.2e1*_hc2[17]*_t126*_t261);
  const double d4F_dgaa_dta3 = _t44*my_piecewise3(_t23, 0, _hc2[18]*_t133*_t298*_t46);
  const double d4F_dta4 = _t44*my_piecewise3(_t23, 0, _hc2[4]*_t263*_t317);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
#endif
#else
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
  const double _t10 = POW_1_3(p->zeta_threshold) - 0.1e1;
  const double _t12 = p->zeta_threshold - 0.1e1;
  const double _t16 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t17 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t18 = _t16*_t17*p->cam_omega;
  const double _t20 = (0.1e1 / (POW_1_3(_t1)));
  const double _t21 = (0.1e1 / 0.6e1)*_t20;
  const double _t22 = POW_1_3(0.6e1);
  const double _t23 = (0.1e1 / (M_CBRTPI));
  const double _t24 = _t22*_t23;
  const double _t25 = (0.1e1 / 0.2e1)*_t20;
  const double _t26 = _t24*_t25;
  const double _t27 = sqrt(gaa);
  const double _t28 = (0.1e1 / (na * POW_1_3(na)));
  const double _t29 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t37 = sqrt(gbb);
  const double _t38 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t39 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t40 = -p->dens_threshold + na <= 0;
  const double _t41 = -p->cam_alpha - p->cam_beta + 1.0;
  const double _t44 = -_t4 - p->dens_threshold <= 0;
  double _hc0[5];
  z_thr(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, _t6, _hc1);
  const double _t8 = _hc0[0] + _t7;
  const double _t9 = _t8 <= 0;
  const double _t11 = _t8 > 0;
  const double _t13 = my_piecewise3(_t11, _hc1[0], _t12);
  const double _t14 = xc_expm1((0.1e1 / 0.3e1)*xc_log1p(_t13));
  const double _t15 = my_piecewise3(_t9, _t10, _t14) + 0.1e1;
  const double _t19 = _t18/_t15;
  double _hc2[5];
  attenuation_erf(p, _t19*_t21, _hc2);
  double _hc3[15];
  lda_x_spin(p, _t26, _hc1[0], _hc3);
  double _hc4[35];
  r2scan_f(p, _t27*_t28, 0, _t29*ta, _hc4);
  double _hc5[5];
  z_thr(p, -_t3, _hc5);
  double _hc6[5];
  z_thr(p, -_t6, _hc6);
  const double _t30 = _hc5[0] + _t7;
  const double _t31 = _t30 <= 0;
  const double _t32 = _t30 > 0;
  const double _t33 = my_piecewise3(_t32, _hc6[0], _t12);
  const double _t34 = xc_expm1((0.1e1 / 0.3e1)*xc_log1p(_t33));
  const double _t35 = my_piecewise3(_t31, _t10, _t34) + 0.1e1;
  const double _t36 = _t18/_t35;
  const double _t42 = _hc2[0]*_t41;
  const double _t43 = _hc3[0]*_t42;
  double _hc7[5];
  attenuation_erf(p, _t21*_t36, _hc7);
  double _hc8[15];
  lda_x_spin(p, _t26, _hc6[0], _hc8);
  double _hc9[35];
  r2scan_f(p, _t37*_t38, 0, _t39*tb, _hc9);
  const double _t45 = _hc7[0]*_t41;
  const double _t46 = _hc9[0]*_t45;
  const double _t47 = my_piecewise3(_t40, 0, _hc4[0]*_t43) + my_piecewise3(_t44, 0, _hc8[0]*_t46);
  const double zk = _t47;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t48 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t49 = _t24*_t48;
  const double _t50 = (0.1e1 / 0.6e1)*_t49;
  const double _t52 = -_t2;
  const double _t53 = (0.1e1 / (_t1 * _t1));
  const double _t54 = _t5*_t53;
  const double _t55 = _t52 + _t54;
  const double _t60 = (0.1e1 / 0.18e2)*_t48;
  const double _t70 = _t18*_t21;
  const double _t75 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t76 = (0.5e1 / 0.3e1)*_t75;
  const double _t78 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t79 = _t27*_t78;
  const double _t80 = (0.4e1 / 0.3e1)*_t79;
  const double _t83 = -_t55;
  const double _t103 = _t2 + _t54;
  const double _t104 = -_t103;
  const double _t113 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t114 = (0.5e1 / 0.3e1)*_t113;
  const double _t116 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t117 = _t116*_t37;
  const double _t118 = (0.4e1 / 0.3e1)*_t117;
  const double _t131 = (0.1e1 / (_t27));
  const double _t137 = (0.1e1 / (_t37));
  const double _t84 = _hc1[1]*_t83;
  const double _t89 = _t19*_t60;
  const double _t90 = _t14 + 0.1e1;
  const double _t91 = my_piecewise3(_t11, _t84, 0);
  const double _t92 = _t90*_t91;
  const double _t93 = _t13 + 0.1e1;
  const double _t94 = (0.1e1 / (_t93));
  const double _t95 = (0.1e1 / 0.3e1)*_t94;
  const double _t96 = my_piecewise3(_t9, 0, _t92*_t95);
  const double _t97 = (0.1e1 / (_t15 * _t15));
  const double _t98 = _t70*_t97;
  const double _t99 = -_t89 - _t96*_t98;
  const double _t105 = _hc1[1]*_t104;
  const double _t107 = my_piecewise3(_t11, _t105, 0);
  const double _t108 = _t90*_t95;
  const double _t109 = my_piecewise3(_t9, 0, _t107*_t108);
  const double _t110 = -_t109*_t98 - _t89;
  const double _t56 = _hc6[1]*_t55;
  const double _t61 = _t36*_t60;
  const double _t62 = _t34 + 0.1e1;
  const double _t63 = my_piecewise3(_t32, _t56, 0);
  const double _t64 = _t62*_t63;
  const double _t65 = _t33 + 0.1e1;
  const double _t66 = (0.1e1 / (_t65));
  const double _t67 = (0.1e1 / 0.3e1)*_t66;
  const double _t68 = my_piecewise3(_t31, 0, _t64*_t67);
  const double _t69 = (0.1e1 / (_t35 * _t35));
  const double _t71 = _t69*_t70;
  const double _t72 = -_t61 - _t68*_t71;
  const double _t77 = _hc4[1]*_t76;
  const double _t81 = -_hc4[15]*_t80 - _t77*ta;
  const double _t82 = -_hc3[5]*_t50;
  const double _t85 = _hc3[1]*_t84 + _t82;
  const double _t86 = _hc4[0]*_t42;
  const double _t87 = _hc4[0]*_t41;
  const double _t88 = _hc3[0]*_t87;
  const double _t100 = _hc2[1]*_t99;
  const double _t101 = my_piecewise3(_t40, 0, _t100*_t88 + _t43*_t81 + _t85*_t86);
  const double _t106 = _hc3[1]*_t105 + _t82;
  const double _t111 = _hc2[1]*_t88;
  const double _t112 = my_piecewise3(_t40, 0, _t106*_t86 + _t110*_t111);
  const double _t121 = _hc6[1]*_t103;
  const double _t123 = my_piecewise3(_t32, _t121, 0);
  const double _t124 = _t62*_t67;
  const double _t125 = my_piecewise3(_t31, 0, _t123*_t124);
  const double _t126 = -_t125*_t71 - _t61;
  const double _t130 = _t28*_t43;
  const double _t132 = _hc4[15]*_t131;
  const double _t133 = (0.1e1 / 0.2e1)*_t132;
  const double _t134 = my_piecewise3(_t40, 0, _t130*_t133);
  const double _t141 = _hc4[1]*_t29;
  const double _t142 = my_piecewise3(_t40, 0, _t141*_t43);
  const double _t51 = -_hc8[5]*_t50;
  const double _t57 = _hc8[1]*_t56 + _t51;
  const double _t58 = _hc8[0]*_t41;
  const double _t59 = _hc9[0]*_t58;
  const double _t73 = _hc7[1]*_t72;
  const double _t74 = my_piecewise3(_t44, 0, _t46*_t57 + _t59*_t73);
  const double _t102 = _t101 + _t74;
  const double _t115 = _hc9[1]*_t114;
  const double _t119 = -_hc9[15]*_t118 - _t115*tb;
  const double _t120 = _t119*_t45;
  const double _t122 = _hc8[1]*_t121 + _t51;
  const double _t127 = _hc7[1]*_t59;
  const double _t128 = my_piecewise3(_t44, 0, _hc8[0]*_t120 + _t122*_t46 + _t126*_t127);
  const double _t129 = _t112 + _t128;
  const double _t135 = _hc8[0]*_t45;
  const double _t136 = _t135*_t38;
  const double _t138 = _hc9[15]*_t137;
  const double _t139 = (0.1e1 / 0.2e1)*_t138;
  const double _t140 = my_piecewise3(_t44, 0, _t136*_t139);
  const double _t143 = _hc9[1]*_t39;
  const double _t144 = my_piecewise3(_t44, 0, _t135*_t143);
  const double dF_dna = _t1*_t102 + _t47;
  const double dF_dnb = _t1*_t129 + _t47;
  const double dF_dgaa = _t1*_t134;
  const double dF_dgbb = _t1*_t140;
  const double dF_dta = _t1*_t142;
  const double dF_dtb = _t1*_t144;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t145 = 0.2e1*_t53;
  const double _t146 = -_t145;
  const double _t147 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t148 = 0.2e1*_t147;
  const double _t149 = _t148*_t5;
  const double _t150 = _t146 + _t149;
  const double _t151 = -_t150;
  const double _t158 = (_t55 * _t55);
  const double _t160 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t161 = (0.2e1 / 0.9e1)*_t160;
  const double _t162 = _t161*_t24;
  const double _t171 = (0.2e1 / 0.27e2)*_t160;
  const double _t173 = (0.1e1 / 0.9e1)*_t48;
  const double _t179 = _t18*_t20;
  const double _t198 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t199 = (0.28e2 / 0.9e1)*_t198;
  const double _t200 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t201 = (0.40e2 / 0.9e1)*_t200;
  const double _t211 = (_t83 * _t83);
  const double _t285 = _t145 + _t149;
  const double _t287 = (_t104 * _t104);
  const double _t308 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t309 = (0.28e2 / 0.9e1)*_t308;
  const double _t310 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t311 = (0.40e2 / 0.9e1)*_t310;
  const double _t315 = -_t285;
  const double _t317 = (_t103 * _t103);
  const double _t332 = (0.2e1 / 0.3e1)*_t200;
  const double _t333 = (0.2e1 / 0.3e1)*_t78;
  const double _t336 = (0.1e1 / (na * na * na * na));
  const double _t337 = (0.5e1 / 0.6e1)*_t336;
  const double _t349 = (0.2e1 / 0.3e1)*_t310;
  const double _t350 = (0.2e1 / 0.3e1)*_t116;
  const double _t353 = (0.1e1 / (nb * nb * nb * nb));
  const double _t354 = (0.5e1 / 0.6e1)*_t353;
  const double _t359 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t360 = (0.5e1 / 0.3e1)*ta;
  const double _t361 = _t359*_t360;
  const double _t363 = (0.4e1 / 0.3e1)*_t336;
  const double _t368 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t369 = (0.5e1 / 0.3e1)*tb;
  const double _t370 = _t368*_t369;
  const double _t372 = (0.4e1 / 0.3e1)*_t353;
  const double _t375 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t378 = (0.1e1 / (gaa));
  const double _t380 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t383 = (0.1e1 / (gbb));
  const double _t385 = (0.1e1 / (na * na * na));
  const double _t389 = (0.1e1 / (nb * nb * nb));
  const double _t205 = _hc1[1]*_t150;
  const double _t212 = _hc1[2]*_t211;
  const double _t217 = (_t99 * _t99);
  const double _t223 = _t171*_t19;
  const double _t224 = _t18*_t97;
  const double _t225 = _t224*_t96;
  const double _t226 = _t173*_t225;
  const double _t227 = (_t96 * _t96);
  const double _t228 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t229 = _t179*_t228;
  const double _t230 = _t227*_t229;
  const double _t231 = (_t91 * _t91);
  const double _t232 = (0.1e1 / (_t93 * _t93));
  const double _t233 = _t232*_t90;
  const double _t234 = (0.2e1 / 0.9e1)*_t233;
  const double _t235 = my_piecewise3(_t11, _t205 + _t212, 0);
  const double _t236 = my_piecewise3(_t9, 0, _t108*_t235 - _t231*_t234);
  const double _t237 = _t223 + _t226 + (0.1e1 / 0.3e1)*_t230 - _t236*_t98;
  const double _t265 = _hc1[2]*_t83;
  const double _t266 = _t104*_t265;
  const double _t267 = _hc1[1]*_t149;
  const double _t276 = _t109*_t224;
  const double _t277 = _t229*_t96;
  const double _t278 = _t109*_t277;
  const double _t279 = _t232*_t92;
  const double _t280 = (0.2e1 / 0.9e1)*_t279;
  const double _t281 = my_piecewise3(_t11, _t266 + _t267, 0);
  const double _t282 = my_piecewise3(_t9, 0, -_t107*_t280 + _t108*_t281);
  const double _t283 = _t223 + _t225*_t60 + _t276*_t60 + (0.1e1 / 0.3e1)*_t278 - _t282*_t98;
  const double _t286 = _hc1[1]*_t285;
  const double _t288 = _hc1[2]*_t287;
  const double _t291 = (_t110 * _t110);
  const double _t293 = _t173*_t276;
  const double _t294 = (_t109 * _t109);
  const double _t295 = _t229*_t294;
  const double _t296 = (_t107 * _t107);
  const double _t297 = my_piecewise3(_t11, _t286 + _t288, 0);
  const double _t298 = my_piecewise3(_t9, 0, _t108*_t297 - _t234*_t296);
  const double _t299 = _t223 + _t293 + (0.1e1 / 0.3e1)*_t295 - _t298*_t98;
  const double _t152 = _hc6[1]*_t151;
  const double _t159 = _hc6[2]*_t158;
  const double _t166 = (_t72 * _t72);
  const double _t172 = _t171*_t36;
  const double _t174 = _t18*_t69;
  const double _t175 = _t174*_t68;
  const double _t176 = _t173*_t175;
  const double _t177 = (_t68 * _t68);
  const double _t178 = (0.1e1 / (_t35 * _t35 * _t35));
  const double _t180 = _t178*_t179;
  const double _t181 = _t177*_t180;
  const double _t182 = (_t63 * _t63);
  const double _t183 = (0.1e1 / (_t65 * _t65));
  const double _t184 = _t183*_t62;
  const double _t185 = (0.2e1 / 0.9e1)*_t184;
  const double _t186 = my_piecewise3(_t32, _t152 + _t159, 0);
  const double _t187 = my_piecewise3(_t31, 0, _t124*_t186 - _t182*_t185);
  const double _t188 = _t172 + _t176 + (0.1e1 / 0.3e1)*_t181 - _t187*_t71;
  const double _t190 = _t42*_t81;
  const double _t191 = 0.2e1*_t190;
  const double _t192 = _hc4[16]*_t76;
  const double _t193 = -_hc4[25]*_t80 - _t192*ta;
  const double _t194 = _hc4[2]*_t76;
  const double _t195 = -_hc4[16]*_t80 - _t194*ta;
  const double _t196 = _t195*_t76;
  const double _t197 = _hc4[15]*_t27;
  const double _t202 = _hc4[1]*_t201;
  const double _t203 = -_t196*ta + _t197*_t199 + _t202*ta;
  const double _t204 = -_t193*_t80 + _t203;
  const double _t206 = (0.1e1 / 0.6e1)*_hc3[6];
  const double _t207 = -_t206*_t49;
  const double _t208 = _hc3[2]*_t84 + _t207;
  const double _t209 = -_hc3[9]*_t50;
  const double _t210 = _hc3[6]*_t84 + _t209;
  const double _t213 = _hc3[5]*_t24;
  const double _t214 = _t161*_t213;
  const double _t215 = _hc3[1]*_t212 + _t214;
  const double _t216 = _hc3[1]*_t205 + _t208*_t84 - _t210*_t50 + _t215;
  const double _t218 = _hc2[2]*_t88;
  const double _t219 = _hc3[0]*_t41;
  const double _t220 = _t219*_t81;
  const double _t221 = 0.2e1*_t100;
  const double _t222 = _t85*_t87;
  const double _t238 = my_piecewise3(_t40, 0, _t111*_t237 + _t191*_t85 + _t204*_t43 + _t216*_t86 + _t217*_t218 + _t220*_t221 + _t221*_t222);
  const double _t244 = _hc6[2]*_t55;
  const double _t245 = _t103*_t244;
  const double _t253 = _t125*_t174;
  const double _t254 = _t180*_t68;
  const double _t255 = _t125*_t254;
  const double _t256 = _t183*_t64;
  const double _t257 = (0.2e1 / 0.9e1)*_t256;
  const double _t258 = _hc6[1]*_t149;
  const double _t259 = my_piecewise3(_t32, _hc6[2]*_t103*_t55 - _t258, 0);
  const double _t260 = my_piecewise3(_t31, 0, -_t123*_t257 + _t124*_t259);
  const double _t261 = _t172 + _t175*_t60 + _t253*_t60 + (0.1e1 / 0.3e1)*_t255 - _t260*_t71;
  const double _t263 = _t106*_t42;
  const double _t264 = _hc3[2]*_t105 + _t207;
  const double _t268 = _hc3[1]*_t267;
  const double _t269 = _hc3[6]*_t105 + _t209;
  const double _t270 = _t214 - _t269*_t50;
  const double _t271 = _hc3[1]*_t266 + _t264*_t84 + _t268 + _t270;
  const double _t272 = _hc2[1]*_t110;
  const double _t273 = _t106*_t87;
  const double _t274 = _t272*_t87;
  const double _t275 = _t218*_t99;
  const double _t284 = my_piecewise3(_t40, 0, _t100*_t273 + _t110*_t275 + _t111*_t283 + _t220*_t272 + _t263*_t81 + _t271*_t86 + _t274*_t85);
  const double _t289 = _hc3[1]*_t288;
  const double _t290 = _hc3[1]*_t286 + _t105*_t264 + _t270 + _t289;
  const double _t292 = 0.2e1*_t274;
  const double _t300 = my_piecewise3(_t40, 0, _t106*_t292 + _t111*_t299 + _t218*_t291 + _t290*_t86);
  const double _t316 = _hc6[1]*_t315;
  const double _t318 = _hc6[2]*_t317;
  const double _t321 = (_t126 * _t126);
  const double _t323 = _t173*_t253;
  const double _t324 = (_t125 * _t125);
  const double _t325 = _t180*_t324;
  const double _t326 = (_t123 * _t123);
  const double _t327 = my_piecewise3(_t32, _t316 + _t318, 0);
  const double _t328 = my_piecewise3(_t31, 0, _t124*_t327 - _t185*_t326);
  const double _t329 = _t172 + _t323 + (0.1e1 / 0.3e1)*_t325 - _t328*_t71;
  const double _t334 = _hc4[16]*_t131;
  const double _t335 = _t334*ta;
  const double _t338 = -_hc4[25]*_t332 - _t132*_t333 - _t335*_t337;
  const double _t339 = _t42*_t85;
  const double _t340 = _t133*_t28;
  const double _t341 = _t100*_t219;
  const double _t342 = my_piecewise3(_t40, 0, _t338*_t43 + _t339*_t340 + _t340*_t341);
  const double _t347 = _t219*_t272;
  const double _t348 = my_piecewise3(_t40, 0, _t263*_t340 + _t340*_t347);
  const double _t362 = _hc4[16]*_t27;
  const double _t364 = -_hc4[2]*_t361 - _t362*_t363 - _t77;
  const double _t365 = my_piecewise3(_t40, 0, _t141*_t339 + _t141*_t341 + _t364*_t43);
  const double _t367 = my_piecewise3(_t40, 0, _t141*_t263 + _t141*_t347);
  const double _t376 = _hc4[15]*_t375;
  const double _t377 = (0.1e1 / 0.4e1)*_t376;
  const double _t379 = my_piecewise3(_t40, 0, (0.1e1 / 0.4e1)*_hc2[0]*_hc3[0]*_hc4[25]*_t378*_t41*_t75 - _t130*_t377);
  const double _t386 = _t385*_t43;
  const double _t387 = (0.1e1 / 0.2e1)*_t334;
  const double _t388 = my_piecewise3(_t40, 0, _t386*_t387);
  const double _t393 = _hc4[2]*_t198;
  const double _t394 = my_piecewise3(_t40, 0, _t393*_t43);
  const double _t153 = -_hc8[9]*_t50;
  const double _t154 = _hc8[6]*_t56;
  const double _t155 = _t153 + _t154;
  const double _t156 = -_hc8[6]*_t50;
  const double _t157 = _hc8[2]*_t56 + _t156;
  const double _t163 = _hc8[5]*_t162;
  const double _t164 = _hc8[1]*_t159 + _t157*_t56 + _t163;
  const double _t165 = _hc8[1]*_t152 - _t155*_t50 + _t164;
  const double _t167 = _hc7[2]*_t59;
  const double _t168 = _hc9[0]*_t41;
  const double _t169 = _t168*_t57;
  const double _t170 = 0.2e1*_t73;
  const double _t189 = my_piecewise3(_t44, 0, _t127*_t188 + _t165*_t46 + _t166*_t167 + _t169*_t170);
  const double _t239 = _t189 + _t238;
  const double _t240 = _hc8[6]*_t121;
  const double _t241 = _t153 + _t240;
  const double _t242 = _t163 - _t241*_t50;
  const double _t243 = _hc8[2]*_t121 + _t156;
  const double _t246 = _hc6[1]*_hc8[1];
  const double _t247 = _hc8[1]*_t245 - _t149*_t246 + _t243*_t56;
  const double _t248 = _t242 + _t247;
  const double _t249 = _t119*_t58;
  const double _t250 = _hc7[1]*_t126;
  const double _t251 = _t122*_t168;
  const double _t252 = _t167*_t72;
  const double _t262 = my_piecewise3(_t44, 0, _t120*_t57 + _t126*_t252 + _t127*_t261 + _t169*_t250 + _t248*_t46 + _t249*_t73 + _t251*_t73);
  const double _t301 = 0.2e1*_t120;
  const double _t302 = _hc9[16]*_t114;
  const double _t303 = -_hc9[25]*_t118 - _t302*tb;
  const double _t304 = _hc9[2]*_t114;
  const double _t305 = -_hc9[16]*_t118 - _t304*tb;
  const double _t306 = _t114*_t305;
  const double _t307 = _hc9[15]*_t37;
  const double _t312 = _hc9[1]*_t311;
  const double _t313 = -_t306*tb + _t307*_t309 + _t312*tb;
  const double _t314 = -_t118*_t303 + _t313;
  const double _t319 = _hc8[1]*_t318 + _t121*_t243;
  const double _t320 = _hc8[1]*_t316 + _t242 + _t319;
  const double _t322 = 0.2e1*_t250;
  const double _t330 = my_piecewise3(_t44, 0, _t122*_t301 + _t127*_t329 + _t135*_t314 + _t167*_t321 + _t249*_t322 + _t251*_t322 + _t320*_t46);
  const double _t331 = _t300 + _t330;
  const double _t343 = _t45*_t57;
  const double _t344 = _t139*_t38;
  const double _t345 = _t58*_t73;
  const double _t346 = my_piecewise3(_t44, 0, _t343*_t344 + _t344*_t345);
  const double _t351 = _hc9[16]*_t137;
  const double _t352 = _t351*tb;
  const double _t355 = -_hc9[25]*_t349 - _t138*_t350 - _t352*_t354;
  const double _t356 = _t122*_t45;
  const double _t357 = _t250*_t58;
  const double _t358 = my_piecewise3(_t44, 0, _t135*_t355 + _t344*_t356 + _t344*_t357);
  const double _t366 = my_piecewise3(_t44, 0, _t143*_t343 + _t143*_t345);
  const double _t371 = _hc9[16]*_t37;
  const double _t373 = -_hc9[2]*_t370 - _t115 - _t371*_t372;
  const double _t374 = my_piecewise3(_t44, 0, _t135*_t373 + _t143*_t356 + _t143*_t357);
  const double _t381 = _hc9[15]*_t380;
  const double _t382 = (0.1e1 / 0.4e1)*_t381;
  const double _t384 = my_piecewise3(_t44, 0, (0.1e1 / 0.4e1)*_hc7[0]*_hc8[0]*_hc9[25]*_t113*_t383*_t41 - _t136*_t382);
  const double _t390 = _t135*_t389;
  const double _t391 = (0.1e1 / 0.2e1)*_t351;
  const double _t392 = my_piecewise3(_t44, 0, _t390*_t391);
  const double _t395 = _hc9[2]*_t308;
  const double _t396 = my_piecewise3(_t44, 0, _t135*_t395);
  const double d2F_dna2 = _t1*_t239 + 0.2e1*_t101 + 0.2e1*_t74;
  const double d2F_dna_dnb = _t1*(_t262 + _t284) + _t102 + _t129;
  const double d2F_dnb2 = _t1*_t331 + 0.2e1*_t112 + 0.2e1*_t128;
  const double d2F_dna_dgaa = _t1*_t342 + _t134;
  const double d2F_dna_dgbb = _t1*_t346 + _t140;
  const double d2F_dnb_dgaa = _t1*_t348 + _t134;
  const double d2F_dnb_dgbb = _t1*_t358 + _t140;
  const double d2F_dna_dta = _t1*_t365 + _t142;
  const double d2F_dna_dtb = _t1*_t366 + _t144;
  const double d2F_dnb_dta = _t1*_t367 + _t142;
  const double d2F_dnb_dtb = _t1*_t374 + _t144;
  const double d2F_dgaa2 = _t1*_t379;
  const double d2F_dgbb2 = _t1*_t384;
  const double d2F_dgaa_dta = _t1*_t388;
  const double d2F_dgbb_dtb = _t1*_t392;
  const double d2F_dta2 = _t1*_t394;
  const double d2F_dtb2 = _t1*_t396;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double _t404 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t405 = (0.14e2 / 0.27e2)*_t404;
  const double _t406 = _t24*_t405;
  const double _t408 = 0.6e1*_t147;
  const double _t409 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t410 = _t409*_t5;
  const double _t411 = 0.6e1*_t410;
  const double _t412 = -_t408 + _t411;
  const double _t414 = (_t55 * _t55 * _t55);
  const double _t416 = 0.4e1*_t53;
  const double _t417 = 0.4e1*_t147;
  const double _t418 = _t417*_t5;
  const double _t419 = -_t416 + _t418;
  const double _t420 = -_t419;
  const double _t423 = (0.4e1 / 0.9e1)*_t160;
  const double _t424 = _t24*_t423;
  const double _t437 = (0.4e1 / 0.27e2)*_t160;
  const double _t439 = (0.2e1 / 0.9e1)*_t48;
  const double _t440 = (0.1e1 / 0.3e1)*_t179;
  const double _t443 = (0.14e2 / 0.81e2)*_t404;
  const double _t449 = (0.1e1 / 0.3e1)*_t48;
  const double _t466 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t467 = (0.440e3 / 0.27e2)*_t466;
  const double _t469 = (0.280e3 / 0.27e2)*_t359;
  const double _t479 = _t199*_t27;
  const double _t485 = -_t5*_t53;
  const double _t486 = _t2 + _t485;
  const double _t500 = -_t412;
  const double _t502 = (_t83 * _t83 * _t83);
  const double _t553 = -0.2e1*_t147 + _t411;
  const double _t582 = _t485 + _t52;
  const double _t599 = -_t553;
  const double _t697 = _t408 + _t411;
  const double _t698 = -_t697;
  const double _t700 = (_t104 * _t104 * _t104);
  const double _t704 = _t416 + _t418;
  const double _t721 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t722 = (0.440e3 / 0.27e2)*_t721;
  const double _t724 = (0.280e3 / 0.27e2)*_t368;
  const double _t734 = _t309*_t37;
  const double _t745 = (_t103 * _t103 * _t103);
  const double _t747 = -_t704;
  const double _t763 = (0.14e2 / 0.9e1)*_t466;
  const double _t764 = (0.14e2 / 0.9e1)*_t198;
  const double _t765 = pow(na, -0.5e1);
  const double _t766 = _t131*_t765;
  const double _t769 = _t131*_t333;
  const double _t771 = _t337*ta;
  const double _t774 = _t131*_t771;
  const double _t816 = (0.14e2 / 0.9e1)*_t721;
  const double _t817 = (0.14e2 / 0.9e1)*_t308;
  const double _t818 = pow(nb, -0.5e1);
  const double _t819 = _t137*_t818;
  const double _t822 = _t137*_t350;
  const double _t824 = _t354*tb;
  const double _t827 = _t137*_t824;
  const double _t837 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t839 = (0.40e2 / 0.9e1)*ta;
  const double _t840 = (0.28e2 / 0.9e1)*_t765;
  const double _t841 = _t27*_t363;
  const double _t843 = _t76*ta;
  const double _t860 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t862 = (0.40e2 / 0.9e1)*tb;
  const double _t863 = (0.28e2 / 0.9e1)*_t818;
  const double _t864 = _t37*_t372;
  const double _t866 = _t114*tb;
  const double _t874 = _t200*_t378;
  const double _t876 = _t378*_t837;
  const double _t878 = (0.5e1 / 0.12e2)*ta;
  const double _t886 = _t310*_t383;
  const double _t888 = _t383*_t860;
  const double _t890 = (0.5e1 / 0.12e2)*tb;
  const double _t893 = (0.2e1 / 0.3e1)*_t837;
  const double _t894 = (0.3e1 / 0.2e1)*_t336;
  const double _t895 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t896 = _t895*ta;
  const double _t897 = (0.5e1 / 0.6e1)*_t896;
  const double _t904 = (0.2e1 / 0.3e1)*_t860;
  const double _t905 = (0.3e1 / 0.2e1)*_t353;
  const double _t906 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t907 = _t906*tb;
  const double _t908 = (0.5e1 / 0.6e1)*_t907;
  const double _t911 = (0.10e2 / 0.3e1)*_t359;
  const double _t912 = pow(na, -0.6e1);
  const double _t915 = (0.4e1 / 0.3e1)*_t895;
  const double _t920 = (0.10e2 / 0.3e1)*_t368;
  const double _t921 = pow(nb, -0.6e1);
  const double _t924 = (0.4e1 / 0.3e1)*_t906;
  const double _t927 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t930 = (0.1e1 / (gaa * gaa));
  const double _t933 = (0.1e1 / 0.8e1)*_t336*_t375;
  const double _t935 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t938 = (0.1e1 / (gbb * gbb));
  const double _t941 = (0.1e1 / 0.8e1)*_t353*_t380;
  const double _t944 = (0.1e1 / 0.4e1)*_t375;
  const double _t947 = (0.1e1 / 0.4e1)*_t380;
  const double _t461 = (_t99 * _t99 * _t99);
  const double _t487 = _hc1[1]*_t486;
  const double _t501 = _hc1[1]*_t500;
  const double _t503 = _hc1[3]*_t502;
  const double _t504 = _t150*_t265;
  const double _t505 = _t265*_t419;
  const double _t508 = 0.2e1*_t212;
  const double _t509 = 0.2e1*_t205;
  const double _t522 = _t19*_t437;
  const double _t523 = _t440*_t97;
  const double _t524 = _t225*_t439 + (0.2e1 / 0.3e1)*_t230 - _t236*_t523 + _t522;
  const double _t525 = _t19*_t443;
  const double _t526 = (_t96 * _t96 * _t96);
  const double _t527 = (0.1e1 / (_t15 * _t15 * _t15 * _t15));
  const double _t528 = _t179*_t527;
  const double _t529 = _t526*_t528;
  const double _t530 = _t18*_t228;
  const double _t531 = _t227*_t530;
  const double _t532 = (0.1e1 / (_t93 * _t93 * _t93));
  const double _t533 = (0.10e2 / 0.27e2)*_t532;
  const double _t534 = _t90*(_t91 * _t91 * _t91);
  const double _t535 = (0.2e1 / 0.3e1)*_t279;
  const double _t536 = my_piecewise3(_t11, _t501 + _t503 + _t504 + _t505, 0);
  const double _t537 = my_piecewise3(_t9, 0, _t108*_t536 - _t235*_t535 + _t533*_t534);
  const double _t538 = _t16*_t17*_t20*_t228*_t236*_t96*p->cam_omega + (0.1e1 / 0.6e1)*_t16*_t17*_t236*_t48*_t97*p->cam_omega - _t161*_t225 - _t449*_t531 - _t525 - _t529 - _t537*_t98;
  const double _t583 = _hc1[1]*_t582;
  const double _t589 = 0.2e1*_t110;
  const double _t596 = 0.2e1*_t283;
  const double _t600 = _hc1[1]*_t599;
  const double _t601 = _t265*_t418;
  const double _t602 = _hc1[3]*_t211;
  const double _t603 = _t582*_t602;
  const double _t604 = _hc1[2]*_t104;
  const double _t605 = _t150*_t604;
  const double _t616 = _t226 + (0.2e1 / 0.3e1)*_t278 - _t282*_t523 + _t293 + _t522;
  const double _t617 = _t533*_t90;
  const double _t618 = _t107*_t234;
  const double _t619 = (0.4e1 / 0.9e1)*_t279;
  const double _t620 = my_piecewise3(_t11, _t600 + _t601 + _t603 + _t605, 0);
  const double _t621 = my_piecewise3(_t9, 0, _t107*_t231*_t617 + _t108*_t620 - _t235*_t618 - _t281*_t619);
  const double _t622 = _t225*_t437;
  const double _t623 = _t109*_t227;
  const double _t624 = _t528*_t623;
  const double _t625 = _t530*_t96;
  const double _t626 = _t109*_t625;
  const double _t627 = -0.1e1 / 0.9e1*_t16*_t17*_t282*_t48*_t97*p->cam_omega + _t439*_t626 + _t525;
  const double _t628 = (0.1e1 / 0.3e1)*_t109*_t16*_t17*_t20*_t228*_t236*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t17*_t20*_t228*_t282*_t96*p->cam_omega + (0.1e1 / 0.18e2)*_t16*_t17*_t236*_t48*_t97*p->cam_omega - _t171*_t276 - _t173*_t531 - _t621*_t98 - _t622 - _t624 - _t627;
  const double _t641 = _hc1[1]*_t148;
  const double _t642 = _t265*_t285;
  const double _t643 = _hc1[3]*_t287;
  const double _t644 = _t486*_t643;
  const double _t645 = _hc1[1]*_t411;
  const double _t648 = _t418*_t604;
  const double _t652 = (0.4e1 / 0.9e1)*_t233;
  const double _t653 = _t107*_t652;
  const double _t654 = my_piecewise3(_t11, -_t641 + _t642 + _t644 - _t645 + _t648, 0);
  const double _t655 = my_piecewise3(_t9, 0, _t108*_t654 - _t280*_t297 - _t281*_t653 + _t296*_t533*_t92);
  const double _t656 = _t294*_t530;
  const double _t657 = _t276*_t437;
  const double _t658 = _t294*_t528;
  const double _t659 = _t658*_t96;
  const double _t660 = (0.2e1 / 0.3e1)*_t109*_t16*_t17*_t20*_t228*_t282*p->cam_omega + (0.1e1 / 0.3e1)*_t16*_t17*_t20*_t228*_t298*_t96*p->cam_omega + (0.1e1 / 0.18e2)*_t16*_t17*_t298*_t48*_t97*p->cam_omega - _t171*_t225 - _t173*_t656 - _t627 - _t655*_t98 - _t657 - _t659;
  const double _t693 = (_t110 * _t110 * _t110);
  const double _t699 = _hc1[1]*_t698;
  const double _t701 = _hc1[3]*_t700;
  const double _t702 = 0.2e1*_t288;
  const double _t703 = _t285*_t604;
  const double _t705 = _t604*_t704;
  const double _t707 = _t276*_t439 + (0.2e1 / 0.3e1)*_t295 - _t298*_t523 + _t522;
  const double _t708 = (_t109 * _t109 * _t109);
  const double _t709 = _t528*_t708;
  const double _t710 = (_t107 * _t107 * _t107);
  const double _t711 = (0.2e1 / 0.3e1)*_t233;
  const double _t712 = _t107*_t711;
  const double _t713 = my_piecewise3(_t11, _t699 + _t701 + _t703 + _t705, 0);
  const double _t714 = my_piecewise3(_t9, 0, _t108*_t713 - _t297*_t712 + _t617*_t710);
  const double _t715 = _t109*_t16*_t17*_t20*_t228*_t298*p->cam_omega + (0.1e1 / 0.6e1)*_t16*_t17*_t298*_t48*_t97*p->cam_omega - _t161*_t276 - _t449*_t656 - _t525 - _t709 - _t714*_t98;
  const double _t397 = (_t72 * _t72 * _t72);
  const double _t413 = _hc6[1]*_t412;
  const double _t415 = _hc6[3]*_t414;
  const double _t421 = _t244*_t420;
  const double _t422 = _t151*_t244;
  const double _t438 = _t36*_t437;
  const double _t441 = _t440*_t69;
  const double _t442 = _t175*_t439 + (0.2e1 / 0.3e1)*_t181 - _t187*_t441 + _t438;
  const double _t444 = _t36*_t443;
  const double _t445 = (_t68 * _t68 * _t68);
  const double _t446 = (0.1e1 / (_t35 * _t35 * _t35 * _t35));
  const double _t447 = _t179*_t446;
  const double _t448 = _t445*_t447;
  const double _t450 = _t178*_t18;
  const double _t451 = _t177*_t450;
  const double _t452 = (0.1e1 / (_t65 * _t65 * _t65));
  const double _t453 = (0.10e2 / 0.27e2)*_t452;
  const double _t454 = _t62*(_t63 * _t63 * _t63);
  const double _t455 = (0.2e1 / 0.3e1)*_t256;
  const double _t456 = my_piecewise3(_t32, _t413 + _t415 + _t421 + _t422, 0);
  const double _t457 = my_piecewise3(_t31, 0, _t124*_t456 - _t186*_t455 + _t453*_t454);
  const double _t458 = _t16*_t17*_t178*_t187*_t20*_t68*p->cam_omega + (0.1e1 / 0.6e1)*_t16*_t17*_t187*_t48*_t69*p->cam_omega - _t161*_t175 - _t444 - _t448 - _t449*_t451 - _t457*_t71;
  const double _t460 = 0.3e1*_t204;
  const double _t462 = _hc2[3]*_t88;
  const double _t463 = 0.3e1*_t190;
  const double _t464 = _hc2[2]*_t217;
  const double _t465 = 0.3e1*_t220;
  const double _t468 = _hc4[1]*_t467;
  const double _t470 = _hc4[2]*_t201;
  const double _t471 = _hc4[3]*_t76;
  const double _t472 = -_hc4[17]*_t80 - _t471*ta;
  const double _t473 = _t472*_t76;
  const double _t474 = _hc4[17]*_t76;
  const double _t475 = -_hc4[26]*_t80 - _t474*ta;
  const double _t476 = _t199*_t362 + _t470*ta - _t473*ta - _t475*_t80;
  const double _t477 = _t476*_t76;
  const double _t478 = _hc4[16]*_t201;
  const double _t480 = _t475*_t76;
  const double _t481 = _hc4[26]*_t76;
  const double _t482 = -_hc4[31]*_t80 - _t481*ta;
  const double _t483 = _hc4[25]*_t479 + _t478*ta - _t480*ta - _t482*_t80;
  const double _t484 = (0.56e2 / 0.9e1)*_t193*_t198*_t27 + (0.80e2 / 0.9e1)*_t195*_t200*ta - _t197*_t469 - _t468*ta - _t477*ta - _t483*_t80;
  const double _t488 = _hc3[1]*_t487 + _t82;
  const double _t489 = _hc2[2]*_t87;
  const double _t490 = _t217*_t489;
  const double _t491 = 0.3e1*_t490;
  const double _t492 = _t41*_t81;
  const double _t493 = _t492*_t85;
  const double _t494 = 0.6e1*_t493;
  const double _t495 = _t100*_t87;
  const double _t496 = 0.3e1*_t495;
  const double _t497 = _hc2[1]*_t237;
  const double _t498 = 0.3e1*_t497;
  const double _t499 = -_t213*_t405;
  const double _t506 = _t210*_t24;
  const double _t507 = _hc3[2]*_t487 + _t207;
  const double _t510 = _hc3[9]*_t162;
  const double _t511 = -_hc3[12]*_t50;
  const double _t512 = _hc3[10]*_t84 + _t511;
  const double _t513 = -_hc3[10]*_t50;
  const double _t514 = _hc3[7]*_t84 + _t513;
  const double _t515 = _hc3[6]*_t205 + _hc3[6]*_t212 - _t50*_t512 + _t510 + _t514*_t84;
  const double _t516 = -_hc3[7]*_t50;
  const double _t517 = _hc3[3]*_t84 + _t516;
  const double _t518 = _hc3[6]*_t162;
  const double _t519 = _hc3[2]*_t212 + _t518;
  const double _t520 = _hc3[2]*_t205 - _t50*_t514 + _t517*_t84 + _t519;
  const double _t521 = _hc3[1]*_t501 + _hc3[1]*_t503 + _hc3[1]*_t504 + _hc3[1]*_t505 + _t208*_t509 + _t423*_t506 + _t499 - _t50*_t515 + _t507*_t508 + _t520*_t84;
  const double _t539 = my_piecewise3(_t40, 0, _t100*_t494 + _t111*_t538 + _t216*_t463 + _t216*_t496 + _t220*_t498 + _t222*_t498 + _t237*_t275 + _t275*_t524 + _t339*_t460 + _t341*_t460 + _t43*_t484 + _t461*_t462 + _t464*_t465 + _t488*_t491 + _t521*_t86);
  const double _t552 = 0.2e1*_t261;
  const double _t554 = _hc6[1]*_t553;
  const double _t555 = _t244*_t418;
  const double _t556 = _hc6[2]*_t103;
  const double _t557 = _t151*_t556;
  const double _t558 = _hc6[3]*_t158;
  const double _t559 = _t103*_t558;
  const double _t568 = _t176 + (0.2e1 / 0.3e1)*_t255 - _t260*_t441 + _t323 + _t438;
  const double _t569 = _t453*_t62;
  const double _t570 = _t123*_t185;
  const double _t571 = (0.4e1 / 0.9e1)*_t256;
  const double _t572 = my_piecewise3(_t32, _t554 - _t555 + _t557 + _t559, 0);
  const double _t573 = my_piecewise3(_t31, 0, _t123*_t182*_t569 + _t124*_t572 - _t186*_t570 - _t259*_t571);
  const double _t574 = _t175*_t437;
  const double _t575 = _t125*_t177;
  const double _t576 = _t447*_t575;
  const double _t577 = _t450*_t68;
  const double _t578 = _t125*_t577;
  const double _t579 = -0.1e1 / 0.9e1*_t16*_t17*_t260*_t48*_t69*p->cam_omega + _t439*_t578 + _t444;
  const double _t580 = (0.1e1 / 0.3e1)*_t125*_t16*_t17*_t178*_t187*_t20*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t17*_t178*_t20*_t260*_t68*p->cam_omega + (0.1e1 / 0.18e2)*_t16*_t17*_t187*_t48*_t69*p->cam_omega - _t171*_t253 - _t173*_t451 - _t573*_t71 - _t574 - _t576 - _t579;
  const double _t584 = _hc3[1]*_t583 + _t82;
  const double _t585 = _t106*_t492;
  const double _t586 = 0.2e1*_t272;
  const double _t587 = 0.2e1*_t495;
  const double _t588 = _t217*_t462;
  const double _t590 = _hc2[2]*_t99;
  const double _t591 = _t220*_t590;
  const double _t592 = _t489*_t85;
  const double _t593 = _t592*_t99;
  const double _t594 = _hc2[1]*_t273;
  const double _t595 = _t110*_t218;
  const double _t597 = _hc2[1]*_t220;
  const double _t598 = _hc2[1]*_t222;
  const double _t606 = _hc3[2]*_t583 + _t207;
  const double _t607 = _hc3[7]*_t105 + _t513;
  const double _t608 = _hc3[10]*_t105 + _t511;
  const double _t609 = -_t50*_t608 + _t510;
  const double _t610 = _hc3[6]*_t266 + _hc3[6]*_t267 + _t607*_t84 + _t609;
  const double _t611 = _hc3[3]*_t105 + _t516;
  const double _t612 = _hc3[2]*_t267;
  const double _t613 = -_t50*_t607 + _t518;
  const double _t614 = _hc3[2]*_t266 + _t611*_t84 + _t612 + _t613;
  const double _t615 = _hc3[1]*_t600 + _hc3[1]*_t601 + _hc3[1]*_t603 + _hc3[1]*_t605 + _t162*_t210 + _t162*_t269 + _t205*_t264 + _t208*_t266 + _t208*_t267 + _t212*_t606 + _t499 - _t50*_t610 + _t614*_t84;
  const double _t629 = my_piecewise3(_t40, 0, _t110*_t588 + _t111*_t628 + _t191*_t271 + _t204*_t263 + _t204*_t347 + _t216*_t274 + _t221*_t585 + _t237*_t594 + _t237*_t595 + _t271*_t587 + _t275*_t616 + _t490*_t584 + _t493*_t586 + _t589*_t591 + _t589*_t593 + _t596*_t597 + _t596*_t598 + _t615*_t86);
  const double _t631 = _t290*_t42;
  const double _t632 = _hc2[2]*_t291;
  const double _t633 = _t291*_t489;
  const double _t634 = _t290*_t87;
  const double _t635 = _t291*_t462;
  const double _t636 = _t273*_t590;
  const double _t637 = _hc2[1]*_t299;
  const double _t638 = _t637*_t87;
  const double _t639 = _hc3[2]*_t288;
  const double _t640 = _hc3[2]*_t286 + _t105*_t611 + _t613 + _t639;
  const double _t646 = 0.2e1*_t264;
  const double _t647 = _hc1[1]*_t264;
  const double _t649 = _hc3[6]*_t286 + _hc3[6]*_t288 + _t105*_t607 + _t609;
  const double _t650 = _t269*_t424 + _t499 - _t50*_t649;
  const double _t651 = -_hc3[1]*_t641 + _hc3[1]*_t642 + _hc3[1]*_t644 - _hc3[1]*_t645 + _hc3[1]*_t648 + _t266*_t646 + _t418*_t647 + _t640*_t84 + _t650;
  const double _t661 = my_piecewise3(_t40, 0, _t100*_t634 + _t111*_t660 + _t220*_t632 + _t220*_t637 + _t271*_t292 + _t275*_t299 + _t488*_t633 + _t585*_t586 + _t589*_t636 + _t594*_t596 + _t595*_t596 + _t631*_t81 + _t635*_t99 + _t638*_t85 + _t651*_t86);
  const double _t667 = 0.2e1*_t126;
  const double _t671 = _hc6[1]*_t148;
  const double _t672 = _t244*_t315;
  const double _t673 = _hc6[3]*_t317;
  const double _t674 = _t55*_t673;
  const double _t677 = _t418*_t556;
  const double _t682 = (0.4e1 / 0.9e1)*_t184;
  const double _t683 = _t123*_t682;
  const double _t684 = _hc6[1]*_t411;
  const double _t685 = my_piecewise3(_t32, _t671 + _t672 + _t674 - _t677 + _t684, 0);
  const double _t686 = my_piecewise3(_t31, 0, _t124*_t685 - _t257*_t327 - _t259*_t683 + _t326*_t453*_t64);
  const double _t687 = _t324*_t450;
  const double _t688 = _t253*_t437;
  const double _t689 = _t324*_t447;
  const double _t690 = _t68*_t689;
  const double _t691 = (0.2e1 / 0.3e1)*_t125*_t16*_t17*_t178*_t20*_t260*p->cam_omega + (0.1e1 / 0.3e1)*_t16*_t17*_t178*_t20*_t328*_t68*p->cam_omega + (0.1e1 / 0.18e2)*_t16*_t17*_t328*_t48*_t69*p->cam_omega - _t171*_t175 - _t173*_t687 - _t579 - _t686*_t71 - _t688 - _t690;
  const double _t694 = 0.3e1*_t584;
  const double _t695 = 0.3e1*_t274;
  const double _t696 = 0.3e1*_t594;
  const double _t706 = _hc3[1]*_t699 + _hc3[1]*_t701 + _hc3[1]*_t703 + _hc3[1]*_t705 + _t105*_t640 + _t286*_t646 + _t606*_t702 + _t650;
  const double _t716 = my_piecewise3(_t40, 0, _t111*_t715 + _t290*_t695 + _t299*_t595 + _t299*_t696 + _t462*_t693 + _t595*_t707 + _t633*_t694 + _t706*_t86);
  const double _t719 = (_t126 * _t126 * _t126);
  const double _t744 = _hc6[1]*_t697;
  const double _t746 = _hc6[3]*_t745;
  const double _t748 = _t556*_t747;
  const double _t749 = _t315*_t556;
  const double _t751 = _t253*_t439 + (0.2e1 / 0.3e1)*_t325 - _t328*_t441 + _t438;
  const double _t752 = (_t125 * _t125 * _t125);
  const double _t753 = _t447*_t752;
  const double _t754 = (_t123 * _t123 * _t123);
  const double _t755 = (0.2e1 / 0.3e1)*_t184;
  const double _t756 = _t123*_t755;
  const double _t757 = my_piecewise3(_t32, _t744 + _t746 + _t748 + _t749, 0);
  const double _t758 = my_piecewise3(_t31, 0, _t124*_t757 - _t327*_t756 + _t569*_t754);
  const double _t759 = _t125*_t16*_t17*_t178*_t20*_t328*p->cam_omega + (0.1e1 / 0.6e1)*_t16*_t17*_t328*_t48*_t69*p->cam_omega - _t161*_t253 - _t444 - _t449*_t687 - _t71*_t758 - _t753;
  const double _t762 = 0.2e1*_t339;
  const double _t767 = _hc4[16]*ta;
  const double _t768 = (0.20e2 / 0.9e1)*_t767;
  const double _t770 = _hc4[17]*_t131;
  const double _t772 = -_hc4[16]*_t769 - _hc4[26]*_t332 - _t770*_t771;
  const double _t773 = _t76*_t772;
  const double _t775 = -_hc4[25]*_t769 - _hc4[26]*_t774 - _hc4[31]*_t332;
  const double _t776 = _hc4[25]*_t763 + _t132*_t764 - _t193*_t769 + _t766*_t768 - _t773*ta - _t775*_t80;
  const double _t777 = _t216*_t42;
  const double _t778 = _t219*_t464;
  const double _t779 = _t219*_t221;
  const double _t780 = _t132*_t28;
  const double _t781 = _t41*_t85;
  const double _t782 = _t100*_t781;
  const double _t783 = _t219*_t497;
  const double _t784 = my_piecewise3(_t40, 0, _t338*_t762 + _t338*_t779 + _t340*_t777 + _t340*_t778 + _t340*_t783 + _t43*_t776 + _t780*_t782);
  const double _t792 = _t271*_t42;
  const double _t793 = _t100*_t106;
  const double _t794 = _t340*_t41;
  const double _t795 = _t272*_t85;
  const double _t796 = _t110*_t590;
  const double _t797 = _t219*_t796;
  const double _t798 = _hc2[1]*_t283;
  const double _t799 = _t219*_t798;
  const double _t800 = my_piecewise3(_t40, 0, _t263*_t338 + _t338*_t347 + _t340*_t792 + _t340*_t797 + _t340*_t799 + _t793*_t794 + _t794*_t795);
  const double _t810 = _t219*_t632;
  const double _t811 = _t41*_t780;
  const double _t812 = _t106*_t811;
  const double _t813 = _t219*_t637;
  const double _t814 = my_piecewise3(_t40, 0, _t272*_t812 + _t340*_t631 + _t340*_t810 + _t340*_t813);
  const double _t838 = _hc4[2]*_t837;
  const double _t842 = -_hc4[17]*_t841 - _hc4[3]*_t361 - _t194;
  const double _t844 = -_hc4[17]*_t361 - _hc4[26]*_t841 - _t192;
  const double _t845 = -_t196 + _t202 + _t362*_t840 - _t80*_t844 + _t838*_t839 - _t842*_t843;
  const double _t846 = _t141*_t42;
  const double _t847 = _t141*_t219;
  const double _t848 = _t141*_t41;
  const double _t849 = _t848*_t85;
  const double _t850 = my_piecewise3(_t40, 0, _t216*_t846 + _t221*_t849 + _t364*_t762 + _t364*_t779 + _t43*_t845 + _t464*_t847 + _t497*_t847);
  const double _t854 = my_piecewise3(_t40, 0, _t263*_t364 + _t271*_t846 + _t347*_t364 + _t793*_t848 + _t795*_t848 + _t796*_t847 + _t798*_t847);
  const double _t858 = _t106*_t586;
  const double _t859 = my_piecewise3(_t40, 0, _t141*_t631 + _t141*_t810 + _t141*_t813 + _t848*_t858);
  const double _t871 = _t28*_t377;
  const double _t872 = _hc4[25]*_t378;
  const double _t873 = (0.1e1 / 0.4e1)*_t75*_t872;
  const double _t875 = (0.1e1 / 0.3e1)*_hc4[31];
  const double _t877 = _hc4[26]*_t876;
  const double _t879 = (0.1e1 / 0.3e1)*_hc4[15]*_t375*_t78 + (0.5e1 / 0.12e2)*_hc4[16]*_t336*_t375*ta - 0.1e1 / 0.3e1*_hc4[25]*_t874 - _t766*_t875 - _t877*_t878;
  const double _t880 = my_piecewise3(_t40, 0, -_t339*_t871 + _t339*_t873 - _t341*_t871 + _t341*_t873 + _t43*_t879);
  const double _t883 = my_piecewise3(_t40, 0, (0.1e1 / 0.4e1)*_hc2[0]*_hc4[25]*_t106*_t378*_t41*_t75 + (0.1e1 / 0.4e1)*_hc2[1]*_hc3[0]*_hc4[25]*_t110*_t378*_t41*_t75 - _t263*_t871 - _t347*_t871);
  const double _t898 = -_hc4[26]*_t893 - _t334*_t894 - _t770*_t897;
  const double _t899 = _t385*_t387;
  const double _t900 = my_piecewise3(_t40, 0, _t339*_t899 + _t341*_t899 + _t43*_t898);
  const double _t903 = my_piecewise3(_t40, 0, _t263*_t899 + _t347*_t899);
  const double _t913 = _hc4[3]*_t912;
  const double _t914 = _hc4[17]*_t27;
  const double _t916 = -_hc4[2]*_t911 - _t360*_t913 - _t914*_t915;
  const double _t917 = my_piecewise3(_t40, 0, _t339*_t393 + _t341*_t393 + _t43*_t916);
  const double _t919 = my_piecewise3(_t40, 0, _t263*_t393 + _t347*_t393);
  const double _t928 = _hc4[15]*_t927;
  const double _t929 = (0.3e1 / 0.8e1)*_t928;
  const double _t931 = (0.3e1 / 0.8e1)*_hc4[25]*_t930;
  const double _t932 = _hc4[31]*_t43;
  const double _t934 = my_piecewise3(_t40, 0, _t130*_t929 - _t43*_t75*_t931 + _t932*_t933);
  const double _t943 = _hc4[16]*_t386;
  const double _t945 = my_piecewise3(_t40, 0, (0.1e1 / 0.4e1)*_hc2[0]*_hc3[0]*_hc4[26]*_t359*_t378*_t41 - _t943*_t944);
  const double _t949 = (0.1e1 / 0.2e1)*_t43;
  const double _t950 = _t466*_t770;
  const double _t951 = my_piecewise3(_t40, 0, _t949*_t950);
  const double _t955 = _hc4[3]*_t765;
  const double _t956 = my_piecewise3(_t40, 0, _t43*_t955);
  const double _t398 = _hc7[3]*_t59;
  const double _t399 = _hc7[2]*_t166;
  const double _t400 = 0.3e1*_t169;
  const double _t401 = _t165*_t168;
  const double _t402 = 0.3e1*_t401;
  const double _t403 = _hc7[1]*_t188;
  const double _t407 = -_hc8[5]*_t406;
  const double _t425 = 0.2e1*_t157;
  const double _t426 = _hc8[9]*_t162;
  const double _t427 = -_hc8[12]*_t50;
  const double _t428 = _hc8[10]*_t56 + _t427;
  const double _t429 = -_hc8[10]*_t50;
  const double _t430 = _hc8[7]*_t56 + _t429;
  const double _t431 = _hc8[6]*_t152 + _hc8[6]*_t159 + _t426 - _t428*_t50 + _t430*_t56;
  const double _t432 = _hc8[6]*_t162;
  const double _t433 = -_hc8[7]*_t50;
  const double _t434 = _hc8[3]*_t56 + _t433;
  const double _t435 = _hc8[2]*_t152 + _hc8[2]*_t159 - _t430*_t50 + _t432 + _t434*_t56;
  const double _t436 = _hc8[1]*_t413 + _hc8[1]*_t415 + _hc8[1]*_t421 + _hc8[1]*_t422 + _t152*_t425 + _t155*_t424 + _t159*_t425 + _t407 - _t431*_t50 + _t435*_t56;
  const double _t459 = my_piecewise3(_t44, 0, _t127*_t458 + _t188*_t252 + _t252*_t442 + _t397*_t398 + _t399*_t400 + _t400*_t403 + _t402*_t73 + _t436*_t46);
  const double _t540 = _t459 + _t539;
  const double _t541 = _t119*_t41;
  const double _t542 = _t170*_t541;
  const double _t543 = _t168*_t250;
  const double _t544 = _t168*_t73;
  const double _t545 = 0.2e1*_t248;
  const double _t546 = _t166*_t398;
  const double _t547 = _t126*_t169;
  const double _t548 = _hc7[2]*_t72;
  const double _t549 = 0.2e1*_t548;
  const double _t550 = _t126*_t167;
  const double _t551 = _hc7[1]*_t169;
  const double _t560 = _hc8[7]*_t121 + _t429;
  const double _t561 = _hc8[10]*_t121 + _t427;
  const double _t562 = _t426 - _t50*_t561;
  const double _t563 = _hc8[6]*_t245 - _hc8[6]*_t258 + _t56*_t560 + _t562;
  const double _t564 = _hc8[3]*_t121 + _t433;
  const double _t565 = _t432 - _t50*_t560;
  const double _t566 = _hc8[2]*_t245 - _hc8[2]*_t258 + _t56*_t564 + _t565;
  const double _t567 = _hc8[1]*_t554 - _hc8[1]*_t555 + _hc8[1]*_t557 + _hc8[1]*_t559 + _t152*_t243 + _t155*_t162 + _t157*_t245 - _t157*_t258 + _t159*_t243 + _t162*_t241 + _t407 - _t50*_t563 + _t56*_t566;
  const double _t581 = my_piecewise3(_t44, 0, _t120*_t165 + _t126*_t546 + _t127*_t580 + _t165*_t543 + _t188*_t550 + _t249*_t399 + _t249*_t403 + _t251*_t399 + _t251*_t403 + _t252*_t568 + _t46*_t567 + _t542*_t57 + _t544*_t545 + _t547*_t549 + _t551*_t552);
  const double _t630 = 0.2e1*_t262 + 0.2e1*_t284;
  const double _t662 = _hc7[2]*_t321;
  const double _t663 = _t541*_t57;
  const double _t664 = _t168*_t320;
  const double _t665 = _t321*_t398;
  const double _t666 = _t249*_t548;
  const double _t668 = _t251*_t548;
  const double _t669 = _hc7[1]*_t329;
  const double _t670 = _hc8[2]*_t316 + _hc8[2]*_t318 + _t121*_t564 + _t565;
  const double _t675 = _hc6[1]*_t243;
  const double _t676 = 0.2e1*_t243;
  const double _t678 = _hc8[6]*_t316 + _hc8[6]*_t318 + _t121*_t560 + _t562;
  const double _t679 = _t241*_t424 + _t407 - _t50*_t678;
  const double _t680 = _hc8[1]*_t671 + _hc8[1]*_t672 + _hc8[1]*_t674 - _hc8[1]*_t677 + _t245*_t676 + _t246*_t411 - _t418*_t675 + _t56*_t670 + _t679;
  const double _t681 = _hc7[1]*_t552;
  const double _t692 = my_piecewise3(_t44, 0, _t122*_t542 + _t127*_t691 + _t169*_t662 + _t169*_t669 + _t248*_t301 + _t249*_t681 + _t251*_t681 + _t252*_t329 + _t314*_t343 + _t314*_t345 + _t322*_t663 + _t46*_t680 + _t543*_t545 + _t550*_t552 + _t664*_t73 + _t665*_t72 + _t666*_t667 + _t667*_t668);
  const double _t717 = 0.3e1*_t314;
  const double _t718 = 0.3e1*_t120;
  const double _t720 = 0.3e1*_t662;
  const double _t723 = _hc9[1]*_t722;
  const double _t725 = _hc9[2]*_t311;
  const double _t726 = _hc9[3]*_t114;
  const double _t727 = -_hc9[17]*_t118 - _t726*tb;
  const double _t728 = _t114*_t727;
  const double _t729 = _hc9[17]*_t114;
  const double _t730 = -_hc9[26]*_t118 - _t729*tb;
  const double _t731 = -_t118*_t730 + _t309*_t371 + _t725*tb - _t728*tb;
  const double _t732 = _t114*_t731;
  const double _t733 = _hc9[16]*_t311;
  const double _t735 = _t114*_t730;
  const double _t736 = _hc9[26]*_t114;
  const double _t737 = -_hc9[31]*_t118 - _t736*tb;
  const double _t738 = _hc9[25]*_t734 - _t118*_t737 + _t733*tb - _t735*tb;
  const double _t739 = -_t118*_t738 + (0.56e2 / 0.9e1)*_t303*_t308*_t37 + (0.80e2 / 0.9e1)*_t305*_t310*tb - _t307*_t724 - _t723*tb - _t732*tb;
  const double _t740 = _t122*_t541;
  const double _t741 = 0.6e1*_t740;
  const double _t742 = 0.3e1*_t543;
  const double _t743 = 0.3e1*_t669;
  const double _t750 = _hc8[1]*_t744 + _hc8[1]*_t746 + _hc8[1]*_t748 + _hc8[1]*_t749 + _t121*_t670 + _t316*_t676 + _t318*_t676 + _t679;
  const double _t760 = my_piecewise3(_t44, 0, _t127*_t759 + _t135*_t739 + _t249*_t720 + _t249*_t743 + _t250*_t741 + _t251*_t720 + _t251*_t743 + _t320*_t718 + _t320*_t742 + _t329*_t550 + _t356*_t717 + _t357*_t717 + _t398*_t719 + _t46*_t750 + _t550*_t751);
  const double _t761 = _t716 + _t760;
  const double _t785 = _t165*_t45;
  const double _t786 = _t399*_t58;
  const double _t787 = _t138*_t38;
  const double _t788 = _t41*_t57;
  const double _t789 = _t73*_t788;
  const double _t790 = _t403*_t58;
  const double _t791 = my_piecewise3(_t44, 0, _t344*_t785 + _t344*_t786 + _t344*_t790 + _t787*_t789);
  const double _t801 = _t248*_t45;
  const double _t802 = _t250*_t57;
  const double _t803 = _t344*_t41;
  const double _t804 = _t122*_t73;
  const double _t805 = _t126*_t548;
  const double _t806 = _t58*_t805;
  const double _t807 = _hc7[1]*_t261;
  const double _t808 = _t58*_t807;
  const double _t809 = my_piecewise3(_t44, 0, _t343*_t355 + _t344*_t801 + _t344*_t806 + _t344*_t808 + _t345*_t355 + _t802*_t803 + _t803*_t804);
  const double _t815 = 0.2e1*_t356;
  const double _t820 = _hc9[16]*tb;
  const double _t821 = (0.20e2 / 0.9e1)*_t820;
  const double _t823 = _hc9[17]*_t137;
  const double _t825 = -_hc9[16]*_t822 - _hc9[26]*_t349 - _t823*_t824;
  const double _t826 = _t114*_t825;
  const double _t828 = -_hc9[25]*_t822 - _hc9[26]*_t827 - _hc9[31]*_t349;
  const double _t829 = _hc9[25]*_t816 - _t118*_t828 + _t138*_t817 - _t303*_t822 + _t819*_t821 - _t826*tb;
  const double _t830 = _t320*_t45;
  const double _t831 = _t344*_t58;
  const double _t832 = _t322*_t58;
  const double _t833 = _t41*_t787;
  const double _t834 = _t122*_t833;
  const double _t835 = _t58*_t669;
  const double _t836 = my_piecewise3(_t44, 0, _t135*_t829 + _t250*_t834 + _t344*_t830 + _t344*_t835 + _t355*_t815 + _t355*_t832 + _t662*_t831);
  const double _t851 = _t143*_t41;
  const double _t852 = _t170*_t57;
  const double _t853 = my_piecewise3(_t44, 0, _t143*_t785 + _t143*_t786 + _t143*_t790 + _t851*_t852);
  const double _t855 = _t143*_t45;
  const double _t856 = _t143*_t58;
  const double _t857 = my_piecewise3(_t44, 0, _t248*_t855 + _t343*_t373 + _t345*_t373 + _t802*_t851 + _t804*_t851 + _t805*_t856 + _t807*_t856);
  const double _t861 = _hc9[2]*_t860;
  const double _t865 = -_hc9[17]*_t864 - _hc9[3]*_t370 - _t304;
  const double _t867 = -_hc9[17]*_t370 - _hc9[26]*_t864 - _t302;
  const double _t868 = -_t118*_t867 - _t306 + _t312 + _t371*_t863 + _t861*_t862 - _t865*_t866;
  const double _t869 = _t122*_t851;
  const double _t870 = my_piecewise3(_t44, 0, _t135*_t868 + _t320*_t855 + _t322*_t869 + _t373*_t815 + _t373*_t832 + _t662*_t856 + _t669*_t856);
  const double _t881 = _t38*_t382;
  const double _t882 = my_piecewise3(_t44, 0, (0.1e1 / 0.4e1)*_hc7[0]*_hc9[25]*_t113*_t383*_t41*_t57 + (0.1e1 / 0.4e1)*_hc7[1]*_hc8[0]*_hc9[25]*_t113*_t383*_t41*_t72 - _t343*_t881 - _t345*_t881);
  const double _t884 = _hc9[25]*_t383;
  const double _t885 = (0.1e1 / 0.4e1)*_t113*_t884;
  const double _t887 = (0.1e1 / 0.3e1)*_hc9[31];
  const double _t889 = _hc9[26]*_t888;
  const double _t891 = (0.1e1 / 0.3e1)*_hc9[15]*_t116*_t380 + (0.5e1 / 0.12e2)*_hc9[16]*_t353*_t380*tb - 0.1e1 / 0.3e1*_hc9[25]*_t886 - _t819*_t887 - _t889*_t890;
  const double _t892 = my_piecewise3(_t44, 0, _t135*_t891 - _t356*_t881 + _t356*_t885 - _t357*_t881 + _t357*_t885);
  const double _t901 = _t389*_t391;
  const double _t902 = my_piecewise3(_t44, 0, _t343*_t901 + _t345*_t901);
  const double _t909 = -_hc9[26]*_t904 - _t351*_t905 - _t823*_t908;
  const double _t910 = my_piecewise3(_t44, 0, _t135*_t909 + _t356*_t901 + _t357*_t901);
  const double _t918 = my_piecewise3(_t44, 0, _t343*_t395 + _t345*_t395);
  const double _t922 = _hc9[3]*_t921;
  const double _t923 = _hc9[17]*_t37;
  const double _t925 = -_hc9[2]*_t920 - _t369*_t922 - _t923*_t924;
  const double _t926 = my_piecewise3(_t44, 0, _t135*_t925 + _t356*_t395 + _t357*_t395);
  const double _t936 = _hc9[15]*_t935;
  const double _t937 = (0.3e1 / 0.8e1)*_t936;
  const double _t939 = (0.3e1 / 0.8e1)*_hc9[25]*_t938;
  const double _t940 = _hc9[31]*_t135;
  const double _t942 = my_piecewise3(_t44, 0, -_t113*_t135*_t939 + _t136*_t937 + _t940*_t941);
  const double _t946 = _hc9[16]*_t390;
  const double _t948 = my_piecewise3(_t44, 0, (0.1e1 / 0.4e1)*_hc7[0]*_hc8[0]*_hc9[26]*_t368*_t383*_t41 - _t946*_t947);
  const double _t952 = (0.1e1 / 0.2e1)*_t135;
  const double _t953 = _t721*_t823;
  const double _t954 = my_piecewise3(_t44, 0, _t952*_t953);
  const double _t957 = _hc9[3]*_t818;
  const double _t958 = my_piecewise3(_t44, 0, _t135*_t957);
  const double d3F_dna3 = _t1*_t540 + 0.3e1*_t189 + 0.3e1*_t238;
  const double d3F_dna2_dnb = _t1*(_t581 + _t629) + _t239 + _t630;
  const double d3F_dna_dnb2 = _t1*(_t661 + _t692) + _t331 + _t630;
  const double d3F_dnb3 = _t1*_t761 + 0.3e1*_t300 + 0.3e1*_t330;
  const double d3F_dna2_dgaa = _t1*_t784 + 0.2e1*_t342;
  const double d3F_dna2_dgbb = _t1*_t791 + 0.2e1*_t346;
  const double d3F_dna_dnb_dgaa = _t1*_t800 + _t342 + _t348;
  const double d3F_dna_dnb_dgbb = _t1*_t809 + _t346 + _t358;
  const double d3F_dnb2_dgaa = _t1*_t814 + 0.2e1*_t348;
  const double d3F_dnb2_dgbb = _t1*_t836 + 0.2e1*_t358;
  const double d3F_dna2_dta = _t1*_t850 + 0.2e1*_t365;
  const double d3F_dna2_dtb = _t1*_t853 + 0.2e1*_t366;
  const double d3F_dna_dnb_dta = _t1*_t854 + _t365 + _t367;
  const double d3F_dna_dnb_dtb = _t1*_t857 + _t366 + _t374;
  const double d3F_dnb2_dta = _t1*_t859 + 0.2e1*_t367;
  const double d3F_dnb2_dtb = _t1*_t870 + 0.2e1*_t374;
  const double d3F_dna_dgaa2 = _t1*_t880 + _t379;
  const double d3F_dna_dgbb2 = _t1*_t882 + _t384;
  const double d3F_dnb_dgaa2 = _t1*_t883 + _t379;
  const double d3F_dnb_dgbb2 = _t1*_t892 + _t384;
  const double d3F_dna_dgaa_dta = _t1*_t900 + _t388;
  const double d3F_dna_dgbb_dtb = _t1*_t902 + _t392;
  const double d3F_dnb_dgaa_dta = _t1*_t903 + _t388;
  const double d3F_dnb_dgbb_dtb = _t1*_t910 + _t392;
  const double d3F_dna_dta2 = _t1*_t917 + _t394;
  const double d3F_dna_dtb2 = _t1*_t918 + _t396;
  const double d3F_dnb_dta2 = _t1*_t919 + _t394;
  const double d3F_dnb_dtb2 = _t1*_t926 + _t396;
  const double d3F_dgaa3 = _t1*_t934;
  const double d3F_dgbb3 = _t1*_t942;
  const double d3F_dgaa2_dta = _t1*_t945;
  const double d3F_dgbb2_dtb = _t1*_t948;
  const double d3F_dgaa_dta2 = _t1*_t951;
  const double d3F_dgbb_dtb2 = _t1*_t954;
  const double d3F_dta3 = _t1*_t956;
  const double d3F_dtb3 = _t1*_t958;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#if _KMAX >= 4
  const double _t962 = 0.2e1*na - 0.2e1*nb;
  const double _t963 = -_t147*_t962;
  const double _t971 = (0.28e2 / 0.81e2)*_t404;
  const double _t973 = (0.2e1 / 0.3e1)*_t48;
  const double _t974 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t975 = (0.140e3 / 0.81e2)*_t974;
  const double _t977 = 0.24e2*_t409;
  const double _t978 = 0.24e2*_t5/pow(_t1, 0.5e1);
  const double _t979 = -_t977 + _t978;
  const double _t983 = 0.12e2*_t147;
  const double _t984 = 0.12e2*_t409;
  const double _t985 = _t5*_t984;
  const double _t986 = -_t983 + _t985;
  const double _t991 = 0.6e1*_t53;
  const double _t992 = _t408*_t5;
  const double _t996 = (0.14e2 / 0.9e1)*_t404;
  const double _t999 = (0.2e1 / 0.3e1)*_t160*_t24;
  const double _t1015 = (0.140e3 / 0.243e3)*_t974;
  const double _t1017 = (0.56e2 / 0.81e2)*_t404;
  const double _t1018 = (0.8e1 / 0.9e1)*_t160;
  const double _t1019 = _t18*_t48;
  const double _t1020 = (0.4e1 / 0.3e1)*_t1019;
  const double _t1022 = 0.4e1*_t179;
  const double _t1024 = (0.4e1 / 0.3e1)*_t48;
  const double _t1040 = -_t145 + _t147*_t962;
  const double _t1045 = _t467*ta;
  const double _t1046 = _t201*ta;
  const double _t1067 = 0.6e1*na - 0.6e1*nb;
  const double _t1069 = 0.4e1*na - 0.4e1*nb;
  const double _t1109 = (0.1e1 / 0.6e1)*_t48;
  const double _t1113 = (0.8e1 / 0.27e2)*_t160;
  const double _t1114 = (0.4e1 / 0.9e1)*_t48;
  const double _t1116 = _t978 - _t984;
  const double _t1126 = -0.4e1*_t147 + _t985;
  const double _t1130 = (0.28e2 / 0.27e2)*_t404;
  const double _t1135 = 0.8e1*_t147*_t5;
  const double _t1142 = _t18*_t449;
  const double _t1244 = 0.8e1*(_t5 * _t5)/pow(_t1, 0.6e1);
  const double _t1246 = _t1130*_t24;
  const double _t1251 = (0.16e2 / 0.27e2)*_t160;
  const double _t1260 = _t145 + _t147*_t962;
  const double _t1310 = 0.18e2*_t410;
  const double _t1321 = _t5*_t983;
  const double _t1322 = _t24*_t996;
  const double _t1354 = _t977 + _t978;
  const double _t1358 = _t983 + _t985;
  const double _t1372 = _t311*tb;
  const double _t1399 = (0.20e2 / 0.9e1)*_t766*ta;
  const double _t1438 = (0.20e2 / 0.9e1)*_t819*tb;
  const double _t1447 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t1448 = _t837*_t839;
  const double _t1471 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1472 = _t860*_t862;
  const double _t1474 = (0.1e1 / 0.3e1)*_t766;
  const double _t1475 = _t876*_t878;
  const double _t1485 = (0.1e1 / 0.3e1)*_t819;
  const double _t1486 = _t888*_t890;
  const double _t1489 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1490 = _t131*_t894;
  const double _t1491 = _t131*_t897;
  const double _t1496 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1497 = _t137*_t905;
  const double _t1498 = _t137*_t908;
  const double _t1499 = pow(na, -0.7e1);
  const double _t1500 = _t360*_t912;
  const double _t1501 = _t27*_t915;
  const double _t1505 = pow(nb, -0.7e1);
  const double _t1506 = _t369*_t921;
  const double _t1507 = _t37*_t924;
  const double _t1511 = _t336*_t927;
  const double _t1516 = _t353*_t935;
  const double _t1041 = _hc1[1]*_t1040;
  const double _t1052 = _t161*_t19;
  const double _t1053 = _t224*_t236;
  const double _t1057 = 0.4e1*_t538;
  const double _t1058 = _t19*_t971;
  const double _t1060 = _hc1[1]*_t979;
  const double _t1061 = _hc1[4]*(_t83 * _t83 * _t83 * _t83);
  const double _t1062 = _hc1[2]*(_t150 * _t150);
  const double _t1063 = -_t265*_t986;
  const double _t1064 = 0.2e1*_t265*_t500;
  const double _t1065 = _hc1[2]*_t150;
  const double _t1066 = _t1065*_t419;
  const double _t1068 = _t602*(_t1067*_t147 - _t991);
  const double _t1070 = _t602*(_t1069*_t147 - _t416);
  const double _t1071 = _t1040*_t602;
  const double _t1088 = _t1015*_t19;
  const double _t1089 = _t526*_t527;
  const double _t1090 = _t1022/pow(_t15, 0.5e1);
  const double _t1091 = _t236*_t625;
  const double _t1092 = _t227*_t528;
  const double _t1093 = _t224*_t537;
  const double _t1094 = (0.80e2 / 0.81e2)/(_t93 * _t93 * _t93 * _t93);
  const double _t1095 = _t1094*_t90;
  const double _t1156 = _hc1[2]*_t486*_t582;
  const double _t1162 = 0.3e1*_t110;
  const double _t1163 = _t1162*_t217;
  const double _t1167 = _t110*_t237;
  const double _t1171 = _t224*_t282;
  const double _t1175 = _t1058 + _t1114*_t626 - 0.2e1 / 0.9e1*_t16*_t17*_t282*_t48*_t97*p->cam_omega;
  const double _t1176 = _hc1[1]*_t1116;
  const double _t1187 = _t265*_t599;
  const double _t1188 = -_t1126*_t265;
  const double _t1189 = _t500*_t604;
  const double _t1190 = _hc1[4]*_t502*_t582;
  const double _t1191 = 0.2e1*_t603;
  const double _t1194 = _hc1[3]*_t104*_t83;
  const double _t1195 = _t1194*_t419;
  const double _t1196 = _t1194*_t150;
  const double _t1197 = _hc1[2]*_t149*_t419;
  const double _t1198 = _t1065*_t149;
  const double _t1199 = _t602*_t992;
  const double _t1200 = _t1135*_t265;
  const double _t1202 = _t281*_t711;
  const double _t1203 = _t224*_t621;
  const double _t1204 = _t1019*_t527;
  const double _t1205 = _t1204*_t623;
  const double _t1206 = _t229*_t282;
  const double _t1207 = 0.3e1*_t282;
  const double _t1208 = _t282*_t625;
  const double _t1209 = _t109*_t530;
  const double _t1210 = _t1209*_t236;
  const double _t1211 = _t109*_t229;
  const double _t1212 = _t109*_t528*_t96;
  const double _t1213 = 0.3e1*_t1212;
  const double _t1214 = _t1088 - _t1171*_t161 + _t423*_t626;
  const double _t1261 = _hc1[1]*_t1260;
  const double _t1264 = _t291*_t99;
  const double _t1266 = 0.4e1*_t110;
  const double _t1267 = 0.2e1*_t299;
  const double _t1271 = _t1266*_t283;
  const double _t1272 = 0.2e1*_t660;
  const double _t1273 = 0.2e1*_t628;
  const double _t1274 = _hc1[1]*_t978;
  const double _t1277 = 0.2e1*_t266;
  const double _t1278 = _hc1[1]*_t418;
  const double _t1282 = _t1065*_t285;
  const double _t1283 = _t1260*_t602;
  const double _t1284 = _t1040*_t643;
  const double _t1285 = _hc1[4]*_t211*_t287;
  const double _t1286 = _t265*_t417;
  const double _t1287 = 0.2e1*_t604;
  const double _t1288 = _t1287*_t599;
  const double _t1289 = _hc1[2]*_t1244;
  const double _t1291 = _t265*_t985;
  const double _t1292 = _t1135*_t1194;
  const double _t1293 = _t1204*_t294*_t96;
  const double _t1294 = _t224*_t298;
  const double _t1295 = _t298*_t625;
  const double _t1296 = _t1209*_t282;
  const double _t1297 = _t224*_t655;
  const double _t1300 = _t110*_t707;
  const double _t1301 = _t110*_t299;
  const double _t1302 = 0.3e1*_t299;
  const double _t1303 = _t110*_t283;
  const double _t1305 = 0.2e1*_t286;
  const double _t1307 = _hc1[1]*_t984;
  const double _t1308 = _t265*_t698;
  const double _t1309 = _hc1[4]*_t486*_t700;
  const double _t1311 = _t408*_t604;
  const double _t1315 = _t1194*_t285;
  const double _t1316 = _t1194*_t704;
  const double _t1317 = _t1310*_t604;
  const double _t1318 = _hc1[2]*_t285;
  const double _t1319 = _t1318*_t992;
  const double _t1320 = _t643*_t992;
  const double _t1324 = _t527*_t708;
  const double _t1325 = _t224*_t714;
  const double _t1326 = _t1209*_t298;
  const double _t1355 = _hc1[1]*_t1354;
  const double _t1356 = _hc1[2]*(_t285 * _t285);
  const double _t1357 = _hc1[4]*(_t104 * _t104 * _t104 * _t104);
  const double _t1359 = -_t1358*_t604;
  const double _t1360 = _t1318*_t704;
  const double _t1361 = _t1260*_t643;
  const double _t1362 = _t643*(_t1069*_t147 + _t416);
  const double _t1363 = _t643*(_t1067*_t147 + _t991);
  const double _t1364 = _t1287*_t698;
  const double _t1416 = _t110*_t217;
  const double _t966 = _t161*_t36;
  const double _t967 = _t174*_t187;
  const double _t972 = _t36*_t971;
  const double _t980 = -_hc6[1]*_t979;
  const double _t981 = _hc6[4]*(_t55 * _t55 * _t55 * _t55);
  const double _t982 = _hc6[2]*(_t151 * _t151);
  const double _t987 = _t244*_t986;
  const double _t988 = 0.2e1*_t244*_t412;
  const double _t989 = _hc6[2]*_t151;
  const double _t990 = _t420*_t989;
  const double _t993 = _t558*(_t991 - _t992);
  const double _t994 = _t420*_t558;
  const double _t995 = _t151*_t558;
  const double _t1016 = _t1015*_t36;
  const double _t1021 = _t445*_t446;
  const double _t1023 = _t1022/pow(_t35, 0.5e1);
  const double _t1025 = _t187*_t577;
  const double _t1026 = _t177*_t447;
  const double _t1027 = _t174*_t457;
  const double _t1028 = (0.80e2 / 0.81e2)/(_t65 * _t65 * _t65 * _t65);
  const double _t1029 = _t1028*_t62;
  const double _t1030 = _hc2[4]*_t88;
  const double _t1031 = _hc2[3]*_t220;
  const double _t1032 = _hc2[3]*_t87;
  const double _t1033 = _t1032*_t461;
  const double _t1034 = 0.6e1*_t204;
  const double _t1035 = _t464*_t492;
  const double _t1036 = _t203 + _t79*((0.16e2 / 0.9e1)*_hc4[25]*_t79 + _t75*_t768);
  const double _t1037 = 0.4e1*_t484;
  const double _t1038 = 0.12e2*_t100;
  const double _t1039 = _t204*_t41;
  const double _t1042 = -0.1e1 / 0.36e2*_hc3[9]*_t22*_t23*_t48;
  const double _t1043 = _hc3[1]*_t1041 + _t215 + _t487*_t507 + _t49*(-_t1042 - _t206*_t487);
  const double _t1044 = _t216*_t492;
  const double _t1047 = -_hc4[18]*_t843 - _hc4[27]*_t80;
  const double _t1048 = -_hc4[27]*_t843 - _hc4[32]*_t80;
  const double _t1049 = _hc4[17]*_t1046 + _hc4[26]*_t479 - _t1047*_t843 - _t1048*_t80;
  const double _t1050 = 0.4e1*_t521;
  const double _t1051 = _t216*_t87;
  const double _t1054 = 0.4e1*_t591;
  const double _t1055 = 0.4e1*_t593;
  const double _t1056 = _t218*_t237;
  const double _t1059 = _t213*_t975;
  const double _t1072 = 0.3e1*_t208;
  const double _t1073 = _hc3[3]*_t487 + _t516;
  const double _t1074 = -0.1e1 / 0.36e2*_hc3[10]*_t22*_t23*_t48;
  const double _t1075 = _hc3[7]*_t487;
  const double _t1076 = -_hc3[9]*_t406;
  const double _t1077 = _hc3[12]*_t162;
  const double _t1078 = -_hc3[14]*_t50;
  const double _t1079 = -_hc3[13]*_t50;
  const double _t1080 = _hc3[11]*_t84 + _t1079;
  const double _t1081 = _hc3[10]*_t162;
  const double _t1082 = -_hc3[11]*_t50;
  const double _t1083 = _hc3[8]*_t84 + _t1082;
  const double _t1084 = _hc3[7]*_t205 + _hc3[7]*_t212 - _t1080*_t50 + _t1081 + _t1083*_t84;
  const double _t1085 = -_hc3[6]*_t406;
  const double _t1086 = _hc3[7]*_t162;
  const double _t1087 = -_hc3[8]*_t50;
  const double _t1110 = _t174*_t260;
  const double _t1115 = _t1114*_t578 - 0.2e1 / 0.9e1*_t16*_t17*_t260*_t48*_t69*p->cam_omega + _t972;
  const double _t1117 = -_hc6[1]*_t1116;
  const double _t1125 = _t412*_t556;
  const double _t1127 = _t1126*_t244;
  const double _t1128 = _t244*_t553;
  const double _t1129 = _hc6[4]*_t103*_t414;
  const double _t1132 = _hc6[3]*_t103*_t55;
  const double _t1133 = _t1132*_t151;
  const double _t1134 = _t1132*_t420;
  const double _t1136 = _t1135*_t244;
  const double _t1137 = _t558*_t992;
  const double _t1138 = _t149*_t989;
  const double _t1139 = _hc6[2]*_t149*_t420;
  const double _t1141 = _t259*_t755;
  const double _t1143 = _t174*_t573;
  const double _t1144 = _t1019*_t446;
  const double _t1145 = _t1144*_t575;
  const double _t1146 = _t180*_t260;
  const double _t1147 = 0.3e1*_t260;
  const double _t1148 = _t260*_t577;
  const double _t1149 = _t125*_t450;
  const double _t1150 = _t1149*_t187;
  const double _t1151 = _t125*_t180;
  const double _t1152 = _t125*_t447*_t68;
  const double _t1153 = 0.3e1*_t1152;
  const double _t1154 = _t1016 - _t1110*_t161 + _t423*_t578;
  const double _t1155 = _t41*_t460;
  const double _t1157 = _t214 + _t49*(-_t1042 - _t206*_t583);
  const double _t1158 = _hc3[1]*_t1156 + _t1157 + _t268 + _t487*_t606;
  const double _t1159 = 0.3e1*_t272;
  const double _t1160 = _t271*_t492;
  const double _t1161 = 0.6e1*_t100;
  const double _t1164 = _t489*_t99;
  const double _t1165 = _t1162*_t1164;
  const double _t1166 = _t271*_t87;
  const double _t1168 = _hc2[2]*_t1167;
  const double _t1169 = _t462*_t99;
  const double _t1170 = 0.3e1*_t798;
  const double _t1172 = _t590*_t616;
  const double _t1173 = _t218*_t283;
  const double _t1174 = _hc2[1]*_t628;
  const double _t1177 = _hc3[3]*_t583 + _t516;
  const double _t1178 = _hc3[8]*_t105 + _t1082;
  const double _t1179 = _hc3[11]*_t105 + _t1079;
  const double _t1180 = _t1081 - _t1179*_t50;
  const double _t1181 = _hc3[7]*_t266 + _hc3[7]*_t267 + _t1178*_t84 + _t1180;
  const double _t1182 = _hc3[4]*_t105 + _t1087;
  const double _t1183 = _t1086 - _t1178*_t50;
  const double _t1184 = 0.2e1*_t208;
  const double _t1185 = _hc3[7]*_t583;
  const double _t1186 = _t49*(-_t1074 - 0.1e1 / 0.6e1*_t1185) + _t518;
  const double _t1192 = _t1185 + _t513;
  const double _t1193 = _t1077 - _t50*(_hc3[13]*_t105 + _t1078);
  const double _t1201 = _t1059 + _t424*_t610;
  const double _t1225 = 0.2e1*_t568;
  const double _t1229 = 0.2e1*_t580;
  const double _t1233 = _hc6[1]*_t418;
  const double _t1237 = _t315*_t989;
  const double _t1238 = _t151*_t673;
  const double _t1239 = _t315*_t558;
  const double _t1240 = _hc6[4]*_t158*_t317;
  const double _t1241 = 0.2e1*_t556;
  const double _t1242 = _t1241*_t553;
  const double _t1243 = _t244*_t417;
  const double _t1245 = _hc6[2]*_t1244;
  const double _t1249 = _t244*_t985;
  const double _t1250 = _t1132*_t1135;
  const double _t1252 = _t1144*_t324*_t68;
  const double _t1253 = _t174*_t328;
  const double _t1254 = _t328*_t577;
  const double _t1255 = _t1149*_t260;
  const double _t1256 = _t174*_t686;
  const double _t1257 = -_hc6[1]*_t978;
  const double _t1258 = _t492*_t632;
  const double _t1259 = 0.2e1*_t488;
  const double _t1262 = _hc3[1]*_t1261 + _t1157 + _t289 + _t583*_t606;
  const double _t1263 = _t290*_t492;
  const double _t1265 = _t1032*_t1264;
  const double _t1268 = _hc2[2]*_t273;
  const double _t1269 = 0.4e1*_t798;
  const double _t1270 = _hc2[2]*_t220;
  const double _t1275 = _hc3[1]*_t1274;
  const double _t1276 = _hc3[3]*_t286 + _hc3[3]*_t288 + _t105*_t1182 + _t1183;
  const double _t1279 = _hc3[7]*_t286 + _hc3[7]*_t288 + _t105*_t1178 + _t1180;
  const double _t1280 = _t1085 - _t1279*_t50 + _t424*_t607;
  const double _t1281 = _hc3[2]*_t1261 + _t1177*_t583 + _t1186 + _t639;
  const double _t1290 = _t1076 + _t424*_t608 - _t50*(_hc3[10]*_t286 + _hc3[10]*_t288 + _t105*_t1179 + _t1193);
  const double _t1298 = _t1032*_t693;
  const double _t1299 = 0.3e1*_t637;
  const double _t1304 = _hc2[1]*_t715;
  const double _t1306 = _hc3[2]*_t699 + _hc3[2]*_t701 + _hc3[2]*_t703 + _hc3[2]*_t705 + _t105*_t1276 + _t1177*_t702 + _t1280 + _t1305*_t611;
  const double _t1312 = 0.3e1*_t640;
  const double _t1313 = 0.3e1*_t264;
  const double _t1314 = 0.3e1*_t606;
  const double _t1323 = _t1059 - _t1322*_t269 - _t50*(_hc3[6]*_t699 + _hc3[6]*_t701 + _hc3[6]*_t703 + _hc3[6]*_t705 + _t105*_t1279 + _t1192*_t702 + _t1290 + _t1305*_t607) + _t649*_t999;
  const double _t1333 = 0.3e1*_t329;
  const double _t1336 = 0.3e1*_t691;
  const double _t1338 = _t244*_t697;
  const double _t1339 = _hc6[4]*_t55*_t745;
  const double _t1342 = _t408*_t556;
  const double _t1343 = _t1132*_t747;
  const double _t1344 = _t1132*_t315;
  const double _t1345 = _hc6[2]*_t315;
  const double _t1346 = _t1345*_t992;
  const double _t1347 = _t673*_t992;
  const double _t1348 = _t1310*_t556;
  const double _t1350 = _t446*_t752;
  const double _t1351 = _t174*_t758;
  const double _t1352 = _t1149*_t328;
  const double _t1353 = 0.4e1*_t1268;
  const double _t1380 = 0.4e1*_t759;
  const double _t1381 = -_hc6[1]*_t1354;
  const double _t1382 = _hc6[2]*(_t315 * _t315);
  const double _t1383 = _hc6[4]*(_t103 * _t103 * _t103 * _t103);
  const double _t1384 = _t1358*_t556;
  const double _t1385 = _t1345*_t747;
  const double _t1386 = _t673*(-_t991 - _t992);
  const double _t1387 = _t673*_t747;
  const double _t1388 = _t315*_t673;
  const double _t1389 = _t1241*_t697;
  const double _t1390 = 0.3e1*_t339;
  const double _t1391 = _t219*_t340;
  const double _t1392 = _hc2[3]*_t1391;
  const double _t1393 = 0.3e1*_t777;
  const double _t1394 = 0.3e1*_t778;
  const double _t1395 = (0.3e1 / 0.2e1)*_t811;
  const double _t1396 = _t338*_t41;
  const double _t1397 = _t1396*_t85;
  const double _t1398 = 0.3e1*_t341;
  const double _t1400 = -_hc4[26]*_t769 - _hc4[27]*_t774 - _hc4[32]*_t332;
  const double _t1401 = _hc4[32]*_t131;
  const double _t1402 = _t219*_t338;
  const double _t1403 = _t780*_t781;
  const double _t1404 = _t340*_t42;
  const double _t1405 = _t1391*_t590;
  const double _t1406 = _hc2[1]*_t1391;
  const double _t1412 = 0.2e1*_t800;
  const double _t1413 = 0.2e1*_t792;
  const double _t1414 = _t106*_t221;
  const double _t1415 = _t271*_t811;
  const double _t1417 = _t589*_t590;
  const double _t1418 = _t106*_t41;
  const double _t1419 = _hc2[1]*_t596;
  const double _t1433 = _hc2[2]*_t1391;
  const double _t1442 = _hc2[3]*_t847;
  const double _t1443 = _t464*_t848;
  const double _t1444 = _t364*_t41;
  const double _t1445 = _t1444*_t85;
  const double _t1446 = _t216*_t848;
  const double _t1449 = -_hc4[18]*_t361 - _hc4[27]*_t841 - _t474;
  const double _t1450 = _t219*_t364;
  const double _t1451 = _t590*_t847;
  const double _t1452 = _hc2[1]*_t847;
  const double _t1456 = 0.2e1*_t854;
  const double _t1457 = _t271*_t848;
  const double _t1458 = _t106*_t848;
  const double _t1464 = _t632*_t848;
  const double _t1465 = _t290*_t848;
  const double _t1466 = _hc2[2]*_t847;
  const double _t1476 = (0.1e1 / 0.2e1)*_t782;
  const double _t1477 = _t28*_t376;
  const double _t1479 = _t41*_t871;
  const double _t1480 = _t41*_t873;
  const double _t1483 = _t1418*_t272;
  const double _t1492 = _t334*_t385;
  const double _t1494 = _t41*_t899;
  const double _t1502 = _t393*_t41;
  const double _t1508 = _t28*_t929;
  const double _t1509 = _t75*_t931;
  const double _t1510 = _hc4[31]*_t933;
  const double _t1512 = _hc4[32]*_t375;
  const double _t1518 = _hc4[16]*_t385*_t944;
  const double _t1519 = _hc4[26]*_t359;
  const double _t1520 = (0.1e1 / 0.4e1)*_t1519*_t378;
  const double _t1521 = _hc4[27]*_t1499;
  const double _t1526 = _hc4[18]/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t1527 = (0.1e1 / 0.2e1)*_t950;
  const double _t959 = _hc7[4]*_t59;
  const double _t960 = _hc7[3]*_t397;
  const double _t961 = 0.4e1*_t169;
  const double _t964 = -0.1e1 / 0.36e2*_hc8[9]*_t22*_t23*_t48;
  const double _t965 = _t168*(_t164 + _t246*(_t145 + _t963) + _t49*(-0.1e1 / 0.6e1*_t154 - _t964));
  const double _t968 = _t548*_t961;
  const double _t969 = _t167*_t188;
  const double _t970 = _hc7[1]*_t458;
  const double _t976 = _hc8[5]*_t24*_t975;
  const double _t997 = _t155*_t24;
  const double _t998 = 0.3e1*_t157;
  const double _t1000 = 0.3e1*_t435;
  const double _t1001 = -_hc8[9]*_t406;
  const double _t1002 = 0.2e1*_t430;
  const double _t1003 = _hc8[12]*_t162;
  const double _t1004 = -_hc8[14]*_t50;
  const double _t1005 = -_hc8[13]*_t50;
  const double _t1006 = _hc8[11]*_t56 + _t1005;
  const double _t1007 = _hc8[10]*_t162;
  const double _t1008 = -_hc8[11]*_t50;
  const double _t1009 = _hc8[8]*_t56 + _t1008;
  const double _t1010 = _hc8[7]*_t152 + _hc8[7]*_t159 - _t1006*_t50 + _t1007 + _t1009*_t56;
  const double _t1011 = -_hc8[6]*_t406;
  const double _t1012 = 0.2e1*_t434;
  const double _t1013 = _hc8[7]*_t162;
  const double _t1014 = -_hc8[8]*_t50;
  const double _t1096 = 0.3e1*_t399;
  const double _t1097 = _t163 + _t49*(-0.1e1 / 0.6e1*_t240 - _t964);
  const double _t1098 = _t1097 + _t247;
  const double _t1099 = _t168*_t399;
  const double _t1100 = _t165*_t541;
  const double _t1101 = 0.3e1*_t73;
  const double _t1102 = _t126*_t400;
  const double _t1103 = _hc7[3]*_t166;
  const double _t1104 = 0.3e1*_t403;
  const double _t1105 = _t168*_t248;
  const double _t1106 = _hc7[2]*_t188;
  const double _t1107 = _t398*_t72;
  const double _t1108 = _t1107*_t126;
  const double _t1111 = _t548*_t568;
  const double _t1112 = _t167*_t261;
  const double _t1118 = _hc8[8]*_t121 + _t1008;
  const double _t1119 = _hc8[11]*_t121 + _t1005;
  const double _t1120 = _t1007 - _t1119*_t50;
  const double _t1121 = _hc8[7]*_t245 - _hc8[7]*_t258 + _t1118*_t56 + _t1120;
  const double _t1122 = _hc8[4]*_t121 + _t1014;
  const double _t1123 = _t1013 - _t1118*_t50;
  const double _t1124 = 0.2e1*_t566;
  const double _t1131 = _t1003 - _t50*(_hc8[13]*_t121 + _t1004);
  const double _t1140 = _t424*_t563 + _t976;
  const double _t1215 = 0.2e1*_t740;
  const double _t1216 = _t117*((0.16e2 / 0.9e1)*_hc9[25]*_t117 + _t113*_t821) + _t313;
  const double _t1217 = _t314*_t41;
  const double _t1218 = _t1097 + _t246*(_t146 + _t963) + _t319;
  const double _t1219 = _t248*_t541;
  const double _t1220 = _t1103*_t667;
  const double _t1221 = _hc7[3]*_t321*_t72;
  const double _t1222 = 0.4e1*_t805;
  const double _t1223 = _t1106*_t667;
  const double _t1224 = 0.4e1*_t807;
  const double _t1226 = _hc7[2]*_t126;
  const double _t1227 = _t1226*_t261;
  const double _t1228 = _hc7[1]*_t249;
  const double _t1230 = _hc7[1]*_t251;
  const double _t1231 = -_t246*_t978;
  const double _t1232 = _hc8[3]*_t316 + _hc8[3]*_t318 + _t1122*_t121 + _t1123;
  const double _t1234 = 0.2e1*_t564;
  const double _t1235 = _hc8[7]*_t316 + _hc8[7]*_t318 + _t1118*_t121 + _t1120;
  const double _t1236 = _t1011 - _t1235*_t50 + _t424*_t560;
  const double _t1247 = 0.2e1*_t560;
  const double _t1248 = _t1001 + _t424*_t561 - _t50*(_hc8[10]*_t316 + _hc8[10]*_t318 + _t1119*_t121 + _t1131);
  const double _t1327 = _hc7[3]*_t719;
  const double _t1328 = _t41*_t717;
  const double _t1329 = _t320*_t541;
  const double _t1330 = 0.6e1*_t250;
  const double _t1331 = 0.3e1*_t1221;
  const double _t1332 = 0.3e1*_t664;
  const double _t1334 = _hc7[2]*_t547;
  const double _t1335 = 0.6e1*_t1227;
  const double _t1337 = _hc8[2]*_t744 + _hc8[2]*_t746 + _hc8[2]*_t748 + _hc8[2]*_t749 + _t121*_t1232 + _t1234*_t316 + _t1234*_t318 + _t1236;
  const double _t1340 = 0.3e1*_t670;
  const double _t1341 = 0.3e1*_t243;
  const double _t1349 = -_t1322*_t241 - _t50*(_hc8[6]*_t744 + _hc8[6]*_t746 + _hc8[6]*_t748 + _hc8[6]*_t749 + _t121*_t1235 + _t1247*_t316 + _t1247*_t318 + _t1248) + _t678*_t999 + _t976;
  const double _t1365 = 0.4e1*_t1327;
  const double _t1366 = 0.6e1*_t314;
  const double _t1367 = 0.12e2*_t740;
  const double _t1368 = 0.6e1*_t662;
  const double _t1369 = 0.4e1*_t739;
  const double _t1370 = 0.12e2*_t250;
  const double _t1371 = _hc9[2]*tb;
  const double _t1373 = -_hc9[18]*_t866 - _hc9[27]*_t118;
  const double _t1374 = -_hc9[27]*_t866 - _hc9[32]*_t118;
  const double _t1375 = _hc9[17]*_t1372 + _hc9[26]*_t734 - _t118*_t1374 - _t1373*_t866;
  const double _t1376 = 0.4e1*_t750;
  const double _t1377 = 0.4e1*_t1226;
  const double _t1378 = _t1377*_t249;
  const double _t1379 = _t1377*_t251;
  const double _t1407 = _t787*_t788;
  const double _t1408 = (0.3e1 / 0.2e1)*_t1407;
  const double _t1409 = (0.3e1 / 0.2e1)*_t833;
  const double _t1410 = _t344*_t45;
  const double _t1411 = _t548*_t831;
  const double _t1420 = 0.2e1*_t809;
  const double _t1421 = _t122*_t41;
  const double _t1422 = _t1421*_t344;
  const double _t1423 = _t355*_t41;
  const double _t1424 = _t248*_t833;
  const double _t1425 = _t126*_t831;
  const double _t1426 = _hc7[1]*_t831;
  const double _t1427 = 0.2e1*_t801;
  const double _t1428 = _t344*_t788;
  const double _t1429 = _t322*_t57;
  const double _t1430 = _t122*_t1423;
  const double _t1431 = _t355*_t58;
  const double _t1432 = _t126*_t549;
  const double _t1434 = 0.3e1*_t356;
  const double _t1435 = 0.3e1*_t830;
  const double _t1436 = (0.3e1 / 0.2e1)*_t834;
  const double _t1437 = 0.3e1*_t357;
  const double _t1439 = -_hc9[26]*_t822 - _hc9[27]*_t827 - _hc9[32]*_t349;
  const double _t1440 = _hc9[32]*_t137;
  const double _t1441 = _t1226*_t831;
  const double _t1453 = _t57*_t851;
  const double _t1454 = _t165*_t851;
  const double _t1455 = _t548*_t856;
  const double _t1459 = 0.2e1*_t857;
  const double _t1460 = _t373*_t41;
  const double _t1461 = _t248*_t851;
  const double _t1462 = _t126*_t856;
  const double _t1463 = _hc7[1]*_t856;
  const double _t1467 = _t122*_t1460;
  const double _t1468 = _t320*_t851;
  const double _t1469 = _t373*_t58;
  const double _t1470 = _t1226*_t856;
  const double _t1473 = -_hc9[18]*_t370 - _hc9[27]*_t864 - _t729;
  const double _t1478 = _t38*_t381;
  const double _t1481 = _t41*_t881;
  const double _t1482 = _t41*_t885;
  const double _t1484 = _t58*_t662;
  const double _t1487 = _t1421*_t250;
  const double _t1488 = (0.1e1 / 0.2e1)*_t1487;
  const double _t1493 = _t351*_t389;
  const double _t1495 = _t41*_t901;
  const double _t1503 = _t395*_t41;
  const double _t1504 = _t395*_t58;
  const double _t1513 = _t38*_t937;
  const double _t1514 = _t113*_t939;
  const double _t1515 = _hc9[31]*_t941;
  const double _t1517 = _hc9[32]*_t380;
  const double _t1522 = _hc9[16]*_t389*_t947;
  const double _t1523 = _hc9[26]*_t368;
  const double _t1524 = (0.1e1 / 0.4e1)*_t1523*_t383;
  const double _t1525 = _hc9[27]*_t1505;
  const double _t1528 = (0.1e1 / 0.2e1)*_t953;
  const double _t1529 = _hc9[18]/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double d4F_dna4 = _t1*(my_piecewise3(_t40, 0, _t1030*(_t99 * _t99 * _t99 * _t99) + 0.4e1*_t1031*_t461 + 0.4e1*_t1033*_t488 + _t1034*_t777 + _t1034*_t783 + 0.12e2*_t1035*_t488 + 0.6e1*_t1036*_t778 + _t1037*_t339 + _t1037*_t341 + _t1038*_t1039*_t85 + _t1038*_t1044 + 0.6e1*_t1043*_t490 + _t1050*_t190 + _t1050*_t495 + 0.6e1*_t1051*_t497 + _t1054*_t237 + _t1054*_t524 + _t1055*_t237 + _t1055*_t524 + _t1056*_t524 + _t1057*_t597 + _t1057*_t598 + _t111*(_t1017*_t225 + _t1018*_t531 + _t1020*_t1089 - _t1024*_t1091 - _t1053*_t423 + _t1088 + _t1090*(_t96 * _t96 * _t96 * _t96) - 0.6e1*_t1092*_t236 + _t1093*_t439 + _t229*(_t236 * _t236) + (0.4e1 / 0.3e1)*_t277*_t537 - _t98*my_piecewise3(_t9, 0, -_t1095*(_t91 * _t91 * _t91 * _t91) + (0.20e2 / 0.9e1)*_t231*_t235*_t532*_t90 - (_t235 * _t235)*_t711 - 0.8e1 / 0.9e1*_t279*_t536 + (0.1e1 / 0.3e1)*_t90*_t94*my_piecewise3(_t11, _t1060 + _t1061 + _t1062 + _t1063 + _t1064 + _t1066 + _t1068 + _t1070 + _t1071, 0))) + _t218*(_t237 * _t237) + _t237*_t588 + 0.2e1*_t275*_t538 + _t275*(-_t1058 + 0.2e1*_t16*_t17*_t20*_t228*_t236*_t96*p->cam_omega + (0.1e1 / 0.3e1)*_t16*_t17*_t236*_t48*_t97*p->cam_omega - _t225*_t423 - _t523*_t537 - 0.2e1*_t529 - _t531*_t973) + _t43*((0.6160e4 / 0.81e2)*_hc4[1]*_t896 - 0.280e3 / 0.9e1*_t193*_t27*_t359 - 0.440e3 / 0.9e1*_t195*_t466*ta + (0.3640e4 / 0.81e2)*_t197*_t837 + (0.28e2 / 0.3e1)*_t198*_t27*_t483 + (0.40e2 / 0.3e1)*_t200*_t476*ta - _t80*(-_hc4[16]*_t1045 - _hc4[25]*_t27*_t469 - _t1049*_t843 + (0.56e2 / 0.9e1)*_t198*_t27*_t482 + (0.80e2 / 0.9e1)*_t200*_t475*ta - _t80*(_hc4[26]*_t1046 + _hc4[31]*_t479 - _t1048*_t843 - _t80*(-_hc4[32]*_t843 - _hc4[34]*_t80))) - _t843*(-_hc4[2]*_t1045 - _t1049*_t80 + (0.56e2 / 0.9e1)*_t198*_t27*_t475 + (0.80e2 / 0.9e1)*_t200*_t472*ta - _t362*_t469 - _t843*(_hc4[17]*_t479 + _hc4[3]*_t1046 - _t1047*_t80 - _t843*(-_hc4[18]*_t80 - _hc4[4]*_t843)))) + 0.12e2*_t493*_t497 + _t524*_t588 + _t588*(_t1052 - _t1053*_t25 + _t225*_t449 + _t230) + _t86*(_hc3[1]*_t1060 + _hc3[1]*_t1061 + _hc3[1]*_t1062 + _hc3[1]*_t1063 + _hc3[1]*_t1064 + _hc3[1]*_t1066 + _hc3[1]*_t1068 + _hc3[1]*_t1070 + _hc3[1]*_t1071 + _t1059 + _t1072*_t501 + _t1072*_t504 + _t1072*_t505 + 0.3e1*_t205*_t520 + 0.3e1*_t212*(_hc3[2]*_t1041 + _t1073*_t487 + _t49*(-_t1074 - 0.1e1 / 0.6e1*_t1075) + _t519) - _t50*(_hc3[6]*_t501 + _hc3[6]*_t503 + _hc3[6]*_t504 + _hc3[6]*_t505 + _t1076 + _t1084*_t84 + _t424*_t512 - _t50*(_hc3[10]*_t205 + _hc3[10]*_t212 + _t1077 + _t1080*_t84 - _t50*(_hc3[13]*_t84 + _t1078)) + _t508*(_t1075 + _t513) + _t509*_t514) + 0.3e1*_t503*_t507 - _t506*_t996 + _t515*_t999 + _t84*(_hc3[2]*_t501 + _hc3[2]*_t503 + _hc3[2]*_t504 + _hc3[2]*_t505 + _t1073*_t508 - _t1084*_t50 + _t1085 + _t424*_t514 + _t509*_t517 + _t84*(_hc3[3]*_t205 + _hc3[3]*_t212 - _t1083*_t50 + _t1086 + _t84*(_hc3[4]*_t84 + _t1087))))) + my_piecewise3(_t44, 0, _t127*(_t1016 + _t1017*_t175 + _t1018*_t451 + _t1020*_t1021 + _t1023*(_t68 * _t68 * _t68 * _t68) - _t1024*_t1025 - 0.6e1*_t1026*_t187 + _t1027*_t439 + _t180*(_t187 * _t187) + (0.4e1 / 0.3e1)*_t254*_t457 - _t423*_t967 - _t71*my_piecewise3(_t31, 0, -_t1029*(_t63 * _t63 * _t63 * _t63) + (0.20e2 / 0.9e1)*_t182*_t186*_t452*_t62 - (_t186 * _t186)*_t755 - 0.8e1 / 0.9e1*_t256*_t456 + (0.1e1 / 0.3e1)*_t62*_t66*my_piecewise3(_t32, _t980 + _t981 + _t982 + _t987 + _t988 + _t990 + _t993 + _t994 + _t995, 0))) + _t167*(_t188 * _t188) + _t188*_t546 + _t188*_t968 + 0.2e1*_t252*_t458 + _t252*(0.2e1*_t16*_t17*_t178*_t187*_t20*_t68*p->cam_omega + (0.1e1 / 0.3e1)*_t16*_t17*_t187*_t48*_t69*p->cam_omega - _t175*_t423 - _t441*_t457 - 0.2e1*_t448 - _t451*_t973 - _t972) + 0.6e1*_t399*_t965 + 0.6e1*_t401*_t403 + 0.4e1*_t436*_t544 + _t442*_t546 + _t442*_t968 + _t442*_t969 + _t46*(_hc8[1]*_t980 + _hc8[1]*_t981 + _hc8[1]*_t982 + _hc8[1]*_t987 + _hc8[1]*_t988 + _hc8[1]*_t990 + _hc8[1]*_t993 + _hc8[1]*_t994 + _hc8[1]*_t995 + _t1000*_t152 + _t1000*_t159 + _t413*_t998 + _t415*_t998 + _t421*_t998 + _t422*_t998 + _t431*_t999 - _t50*(_hc8[6]*_t413 + _hc8[6]*_t415 + _hc8[6]*_t421 + _hc8[6]*_t422 + _t1001 + _t1002*_t152 + _t1002*_t159 + _t1010*_t56 + _t424*_t428 - _t50*(_hc8[10]*_t152 + _hc8[10]*_t159 + _t1003 + _t1006*_t56 - _t50*(_hc8[13]*_t56 + _t1004))) + _t56*(_hc8[2]*_t413 + _hc8[2]*_t415 + _hc8[2]*_t421 + _hc8[2]*_t422 - _t1010*_t50 + _t1011 + _t1012*_t152 + _t1012*_t159 + _t424*_t430 + _t56*(_hc8[3]*_t152 + _hc8[3]*_t159 - _t1009*_t50 + _t1013 + _t56*(_hc8[4]*_t56 + _t1014))) + _t976 - _t996*_t997) + _t546*(_t175*_t449 + _t181 - _t25*_t967 + _t966) + (_t72 * _t72 * _t72 * _t72)*_t959 + _t960*_t961 + _t961*_t970)) + 0.4e1*_t459 + 0.4e1*_t539;
  const double d4F_dna3_dnb = _t1*(my_piecewise3(_t40, 0, _t1030*_t110*_t461 + _t1031*_t1163 + _t1032*_t1163*_t488 + _t1033*_t584 + _t1035*_t694 + _t1044*_t1159 + _t1051*_t1170 + _t1056*_t283 + _t110*_t1169*_t524 + _t111*(-_t1053*_t161 + _t1089*_t1142 + _t109*_t1090*_t526 - _t1091*_t449 - _t1092*_t1207 + _t1093*_t60 + _t1109*_t1203 + _t1205 + _t1206*_t236 - _t1208*_t973 - _t1210*_t449 + (0.1e1 / 0.3e1)*_t1211*_t537 - _t1213*_t236 + _t1214 + _t225*_t405 + _t276*_t443 + _t277*_t621 + _t423*_t531 - _t98*my_piecewise3(_t9, 0, -_t107*_t1094*_t534 + (0.10e2 / 0.9e1)*_t107*_t235*_t532*_t90*_t91 - _t1202*_t235 + (0.10e2 / 0.9e1)*_t231*_t281*_t532*_t90 - _t535*_t620 - _t536*_t618 + (0.1e1 / 0.3e1)*_t90*_t94*my_piecewise3(_t11, _t1176 + _t1187 + _t1188 + _t1189 + _t1190 + _t1195 + _t1196 + _t1197 + _t1198 + _t1199, 0))) + _t1155*_t793 + _t1155*_t795 + _t1158*_t491 + _t1160*_t1161 + _t1165*_t216 + _t1166*_t498 + _t1167*_t1169 + 0.3e1*_t1167*_t592 + _t1168*_t465 + _t1172*_t465 + _t1173*_t524 + _t1174*_t465 + _t237*_t636 + _t263*_t484 + _t274*_t521 + _t275*_t628 + _t275*((0.2e1 / 0.3e1)*_t109*_t16*_t17*_t20*_t228*_t236*p->cam_omega - _t1113*_t225 - _t1175 + (0.4e1 / 0.3e1)*_t16*_t17*_t20*_t228*_t282*_t96*p->cam_omega + (0.1e1 / 0.9e1)*_t16*_t17*_t236*_t48*_t97*p->cam_omega - _t439*_t531 - _t523*_t621 - 0.2e1*_t624 - _t657) + _t347*_t484 + _t460*_t792 + _t460*_t797 + _t460*_t799 + _t463*_t615 + _t494*_t796 + _t494*_t798 + _t496*_t615 + _t498*_t585 + _t524*_t636 + _t538*_t594 + _t538*_t595 + _t588*(_t1052 + _t1109*_t225 + _t1109*_t276 - _t1171*_t25 + _t278) + 0.3e1*_t593*_t616 + 0.3e1*_t598*_t628 + _t86*(_hc3[1]*_t1176 + _hc3[1]*_t1187 + _hc3[1]*_t1188 + _hc3[1]*_t1189 + _hc3[1]*_t1190 + _hc3[1]*_t1195 + _hc3[1]*_t1196 + _hc3[1]*_t1197 + _hc3[1]*_t1198 + _hc3[1]*_t1199 - _t1130*_t506 + _t1184*_t600 + _t1184*_t605 + _t1191*_t507 + _t1200*_t208 + _t1201 + _t162*_t515 + _t264*_t501 + _t264*_t504 + _t264*_t505 + _t266*_t520 + _t267*_t520 - _t269*_t406 - _t50*(_hc3[6]*_t600 + _hc3[6]*_t601 + _hc3[6]*_t603 + _hc3[6]*_t605 + _t1076 + _t1181*_t84 + _t1192*_t212 + _t162*_t512 + _t162*_t608 + _t205*_t607 + _t266*_t514 + _t267*_t514 - _t50*(_hc3[10]*_t266 + _hc3[10]*_t267 + _t1179*_t84 + _t1193)) + _t503*_t606 + _t508*(_hc3[2]*_t1156 + _t1177*_t487 + _t1186 + _t612) + _t509*_t614 + _t84*(_hc3[2]*_t600 + _hc3[2]*_t601 + _hc3[2]*_t603 + _hc3[2]*_t605 + _t1085 + _t1177*_t212 - _t1181*_t50 + _t162*_t514 + _t162*_t607 + _t205*_t611 + _t266*_t517 + _t267*_t517 + _t84*(_hc3[3]*_t266 + _hc3[3]*_t267 + _t1182*_t84 + _t1183)))) + my_piecewise3(_t44, 0, _t1096*_t663 + 0.3e1*_t1098*_t1099 + _t1100*_t1101 + _t1102*_t1103 + _t1102*_t1106 + _t1104*_t1105 + _t1104*_t663 + _t1108*_t188 + _t1108*_t442 + _t1111*_t400 + _t1112*_t442 + _t120*_t436 + _t126*_t397*_t959 + _t127*(_t1021*_t1142 + _t1023*_t125*_t445 - _t1025*_t449 - _t1026*_t1147 + _t1027*_t60 + _t1109*_t1143 + _t1145 + _t1146*_t187 - _t1148*_t973 - _t1150*_t449 + (0.1e1 / 0.3e1)*_t1151*_t457 - _t1153*_t187 + _t1154 - _t161*_t967 + _t175*_t405 + _t253*_t443 + _t254*_t573 + _t423*_t451 - _t71*my_piecewise3(_t31, 0, -_t1028*_t123*_t454 - _t1141*_t186 + (0.10e2 / 0.9e1)*_t123*_t186*_t452*_t62*_t63 + (0.10e2 / 0.9e1)*_t182*_t259*_t452*_t62 - _t455*_t572 - _t456*_t570 + (0.1e1 / 0.3e1)*_t62*_t66*my_piecewise3(_t32, _t1117 + _t1125 + _t1127 + _t1128 + _t1129 + _t1133 + _t1134 - _t1137 - _t1138 - _t1139, 0))) + _t188*_t666 + _t188*_t668 + _t249*_t960 + _t249*_t970 + _t251*_t960 + _t251*_t970 + _t252*_t580 + _t252*(-_t1113*_t175 - _t1115 + (0.2e1 / 0.3e1)*_t125*_t16*_t17*_t178*_t187*_t20*p->cam_omega + (0.4e1 / 0.3e1)*_t16*_t17*_t178*_t20*_t260*_t68*p->cam_omega + (0.1e1 / 0.9e1)*_t16*_t17*_t187*_t48*_t69*p->cam_omega - _t439*_t451 - _t441*_t573 - 0.2e1*_t576 - _t688) + _t261*_t969 + _t402*_t805 + _t402*_t807 + _t436*_t543 + _t442*_t666 + _t442*_t668 + _t458*_t550 + _t46*(_hc8[1]*_t1117 + _hc8[1]*_t1125 + _hc8[1]*_t1127 + _hc8[1]*_t1128 + _hc8[1]*_t1129 + _hc8[1]*_t1133 + _hc8[1]*_t1134 - _hc8[1]*_t1137 - _hc8[1]*_t1138 - _hc8[1]*_t1139 + _t1124*_t152 + _t1124*_t159 - _t1130*_t997 - _t1136*_t157 + _t1140 + _t162*_t431 - _t241*_t406 + _t243*_t413 + _t243*_t415 + _t243*_t421 + _t243*_t422 + _t245*_t435 - _t258*_t435 + _t425*_t554 + _t425*_t557 + _t425*_t559 - _t50*(_hc8[6]*_t554 - _hc8[6]*_t555 + _hc8[6]*_t557 + _hc8[6]*_t559 + _t1001 + _t1121*_t56 + _t152*_t560 + _t159*_t560 + _t162*_t428 + _t162*_t561 + _t245*_t430 - _t258*_t430 - _t50*(_hc8[10]*_t245 - _hc8[10]*_t258 + _t1119*_t56 + _t1131)) + _t56*(_hc8[2]*_t554 - _hc8[2]*_t555 + _hc8[2]*_t557 + _hc8[2]*_t559 + _t1011 - _t1121*_t50 + _t152*_t564 + _t159*_t564 + _t162*_t430 + _t162*_t560 + _t245*_t434 - _t258*_t434 + _t56*(_hc8[3]*_t245 - _hc8[3]*_t258 + _t1122*_t56 + _t1123))) + 0.3e1*_t544*_t567 + _t546*(_t1109*_t175 + _t1109*_t253 - _t1110*_t25 + _t255 + _t966) + 0.3e1*_t551*_t580)) + _t540 + 0.3e1*_t581 + 0.3e1*_t629;
  const double d4F_dna2_dnb2 = _t1*(my_piecewise3(_t40, 0, _t1030*_t217*_t291 + 0.2e1*_t1031*_t1264 + _t1032*_t217*_t584*_t589 + _t1036*_t810 + _t1039*_t858 + _t1043*_t633 + _t1056*_t299 + _t111*(-_t1053*_t171 + _t1088 + _t1090*_t227*_t294 - _t1092*_t298 - _t1113*_t1171 - _t1114*_t1208 - _t1114*_t1296 + _t1203*_t173 + (0.2e1 / 0.3e1)*_t1205 - _t1210*_t439 + (0.2e1 / 0.3e1)*_t1211*_t621 - 0.4e1*_t1212*_t282 + _t1251*_t626 + (0.2e1 / 0.3e1)*_t1293 - _t1294*_t171 - _t1295*_t439 + _t1297*_t173 + _t225*_t971 + (0.1e1 / 0.3e1)*_t229*_t236*_t298 + (0.2e1 / 0.3e1)*_t229*(_t282 * _t282) - _t236*_t658 + _t276*_t971 + (0.2e1 / 0.3e1)*_t277*_t655 + _t437*_t531 + _t437*_t656 - _t98*my_piecewise3(_t9, 0, (0.40e2 / 0.27e2)*_t107*_t281*_t532*_t90*_t91 - _t1095*_t231*_t296 + (0.10e2 / 0.27e2)*_t231*_t297*_t532*_t90 - _t234*_t235*_t297 + (0.10e2 / 0.27e2)*_t235*_t296*_t532*_t90 - (_t281 * _t281)*_t652 - _t619*_t654 - _t620*_t653 + (0.1e1 / 0.3e1)*_t90*_t94*my_piecewise3(_t11, _t1274 + _t1282 + _t1283 + _t1284 + _t1285 - _t1286 + _t1288 + _t1289 - _t1291 + _t1292, 0))) + 0.4e1*_t1160*_t272 + _t1164*_t1266*_t271 + _t1166*_t1269 + _t1169*_t589*_t616 + _t1173*_t616 + _t1258*_t1259 + _t1259*_t1265 + _t1262*_t490 + _t1263*_t221 + _t1267*_t591 + _t1267*_t593 + _t1268*_t237*_t589 + _t1269*_t585 + _t1270*_t1271 + _t1271*_t592 + _t1272*_t597 + _t1272*_t598 + _t1273*_t594 + _t1273*_t595 + _t191*_t651 + _t204*_t631 + _t204*_t813 + _t216*_t638 + _t237*_t635 + _t275*((0.4e1 / 0.3e1)*_t109*_t16*_t17*_t20*_t228*_t282*p->cam_omega - _t1113*_t276 - _t1175 + (0.2e1 / 0.3e1)*_t16*_t17*_t20*_t228*_t298*_t96*p->cam_omega + (0.1e1 / 0.9e1)*_t16*_t17*_t298*_t48*_t97*p->cam_omega - _t439*_t656 - _t523*_t655 - _t622 - 0.2e1*_t659) + _t292*_t615 + _t299*_t588 + 0.2e1*_t493*_t637 + _t497*_t634 + 0.4e1*_t585*_t796 + _t587*_t651 + 0.2e1*_t616*_t636 + _t86*(_hc3[1]*_t1282 + _hc3[1]*_t1283 + _hc3[1]*_t1284 + _hc3[1]*_t1285 - _hc3[1]*_t1286 + _hc3[1]*_t1288 + _hc3[1]*_t1289 - _hc3[1]*_t1291 + _hc3[1]*_t1292 + _t1191*_t606 + _t1200*_t264 + _t1201 - _t1246*_t269 + _t1275 + _t1277*_t614 + _t1278*_t614 + _t1281*_t212 + _t162*_t649 + _t205*_t640 - _t208*_t641 + _t208*_t642 - _t208*_t645 + _t208*_t648 - _t405*_t506 - _t50*(-_hc3[6]*_t641 + _hc3[6]*_t642 + _hc3[6]*_t644 - _hc3[6]*_t645 + _hc3[6]*_t648 + _t1277*_t607 + _t1278*_t607 + _t1279*_t84 + _t1290) + _t507*_t644 + _t600*_t646 + _t605*_t646 + _t84*(-_hc3[2]*_t641 + _hc3[2]*_t642 + _hc3[2]*_t644 - _hc3[2]*_t645 + _hc3[2]*_t648 + _t1276*_t84 + _t1277*_t611 + _t1278*_t611 + _t1280))) + my_piecewise3(_t44, 0, _t1099*_t1218 + _t1100*_t322 + _t1105*_t1222 + _t1105*_t1224 + _t1107*_t568*_t667 + _t1112*_t568 + _t1215*_t399 + _t1215*_t403 + _t1216*_t786 + _t1217*_t852 + 0.4e1*_t1219*_t73 + _t1220*_t249 + _t1220*_t251 + 0.2e1*_t1221*_t169 + _t1222*_t663 + _t1223*_t249 + _t1223*_t251 + _t1224*_t663 + _t1225*_t666 + _t1225*_t668 + _t1227*_t961 + _t1228*_t1229 + _t1229*_t1230 + _t1229*_t550 + _t127*(_t1016 + _t1023*_t177*_t324 - _t1026*_t328 - _t1110*_t1113 - _t1114*_t1148 - _t1114*_t1255 + _t1143*_t173 + (0.2e1 / 0.3e1)*_t1145 - _t1150*_t439 + (0.2e1 / 0.3e1)*_t1151*_t573 - 0.4e1*_t1152*_t260 + _t1251*_t578 + (0.2e1 / 0.3e1)*_t1252 - _t1253*_t171 - _t1254*_t439 + _t1256*_t173 - _t171*_t967 + _t175*_t971 + (0.1e1 / 0.3e1)*_t180*_t187*_t328 + (0.2e1 / 0.3e1)*_t180*(_t260 * _t260) - _t187*_t689 + _t253*_t971 + (0.2e1 / 0.3e1)*_t254*_t686 + _t437*_t451 + _t437*_t687 - _t71*my_piecewise3(_t31, 0, -_t1029*_t182*_t326 + (0.40e2 / 0.27e2)*_t123*_t259*_t452*_t62*_t63 + (0.10e2 / 0.27e2)*_t182*_t327*_t452*_t62 - _t185*_t186*_t327 + (0.10e2 / 0.27e2)*_t186*_t326*_t452*_t62 - (_t259 * _t259)*_t682 - _t571*_t685 - _t572*_t683 + (0.1e1 / 0.3e1)*_t62*_t66*my_piecewise3(_t32, _t1237 + _t1238 + _t1239 + _t1240 + _t1242 + _t1243 + _t1245 + _t1249 - _t1250 + _t1257, 0))) + _t166*_t321*_t959 + _t169*_t329*_t549 + _t188*_t665 + _t252*(-_t1113*_t253 - _t1115 + (0.4e1 / 0.3e1)*_t125*_t16*_t17*_t178*_t20*_t260*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t17*_t178*_t20*_t328*_t68*p->cam_omega + (0.1e1 / 0.9e1)*_t16*_t17*_t328*_t48*_t69*p->cam_omega - _t439*_t687 - _t441*_t686 - _t574 - 0.2e1*_t690) + _t301*_t567 + _t314*_t785 + _t314*_t790 + _t329*_t546 + _t329*_t969 + _t401*_t669 + _t403*_t664 + _t46*(_hc8[1]*_t1237 + _hc8[1]*_t1238 + _hc8[1]*_t1239 + _hc8[1]*_t1240 + _hc8[1]*_t1242 + _hc8[1]*_t1243 + _hc8[1]*_t1245 + _hc8[1]*_t1249 - _hc8[1]*_t1250 + _t1124*_t245 - _t1136*_t243 + _t1140 + _t1231 - _t1233*_t566 - _t1246*_t241 + _t152*_t670 - _t155*_t406 + _t157*_t671 + _t157*_t672 + _t157*_t674 - _t157*_t677 + _t157*_t684 + _t159*_t670 + _t162*_t678 - _t50*(_hc8[6]*_t671 + _hc8[6]*_t672 + _hc8[6]*_t674 - _hc8[6]*_t677 + _hc8[6]*_t684 - _t1233*_t560 + _t1235*_t56 + _t1247*_t245 + _t1248) + _t554*_t676 + _t557*_t676 + _t559*_t676 + _t56*(_hc8[2]*_t671 + _hc8[2]*_t672 + _hc8[2]*_t674 - _hc8[2]*_t677 + _hc8[2]*_t684 + _t1232*_t56 - _t1233*_t564 + _t1234*_t245 + _t1236)) + 0.2e1*_t543*_t567 + 0.2e1*_t544*_t680 + 0.2e1*_t551*_t691 + _t662*_t965)) + 0.2e1*_t581 + 0.2e1*_t629 + 0.2e1*_t661 + 0.2e1*_t692;
  const double d4F_dna_dnb3 = _t1*(my_piecewise3(_t40, 0, _t1030*_t693*_t99 + _t1031*_t693 + _t111*(_t1090*_t708*_t96 + _t1109*_t1297 + _t1142*_t1324 + _t1206*_t298 - _t1207*_t658 + _t1211*_t655 - _t1213*_t298 + _t1214 + _t1293 - _t1294*_t161 - _t1295*_t449 - _t1296*_t973 + _t1325*_t60 - _t1326*_t449 + _t225*_t443 + _t276*_t405 + (0.1e1 / 0.3e1)*_t277*_t714 + _t423*_t656 - _t98*my_piecewise3(_t9, 0, (0.10e2 / 0.9e1)*_t107*_t297*_t532*_t90*_t91 - _t1094*_t710*_t92 - _t1202*_t297 - _t280*_t713 + (0.10e2 / 0.9e1)*_t281*_t296*_t532*_t90 - _t654*_t712 + (0.1e1 / 0.3e1)*_t90*_t94*my_piecewise3(_t11, _t1274 + _t1307 + _t1308 + _t1309 - _t1311 + _t1315 + _t1316 - _t1317 + _t1319 + _t1320, 0))) + 0.3e1*_t1158*_t633 + _t1159*_t1263 + _t1165*_t290 + _t1169*_t1300 + _t1169*_t1301 + _t1170*_t634 + _t1173*_t1302 + _t1258*_t694 + _t1265*_t694 + 0.6e1*_t1268*_t1303 + _t1270*_t1300 + _t1270*_t1301 + _t1298*_t488 + _t1299*_t585 + _t1300*_t592 + _t1301*_t592 + _t1302*_t636 + _t1304*_t220 + _t1304*_t222 + _t190*_t706 + 0.3e1*_t271*_t638 + _t275*_t715 + 0.3e1*_t283*_t635 + _t495*_t706 + 0.3e1*_t595*_t660 + _t651*_t695 + _t660*_t696 + _t86*(_hc1[1]*_t640*_t992 + _hc3[1]*_t1307 + _hc3[1]*_t1308 + _hc3[1]*_t1309 - _hc3[1]*_t1311 + _hc3[1]*_t1315 + _hc3[1]*_t1316 - _hc3[1]*_t1317 + _hc3[1]*_t1319 + _hc3[1]*_t1320 + _t1275 + _t1306*_t84 - _t1310*_t647 + _t1312*_t266 + _t1313*_t642 + _t1314*_t644 + _t1321*_t264*_t604 + _t1323 - _t408*_t647)) + my_piecewise3(_t44, 0, _t1098*_t168*_t720 + _t1101*_t1329 + _t1105*_t743 + _t1108*_t329 + _t1108*_t751 + _t1112*_t1333 + _t1219*_t1330 + _t1228*_t1336 + _t1230*_t1336 + _t127*(_t1023*_t68*_t752 + _t1109*_t1256 + _t1142*_t1350 + _t1146*_t328 - _t1147*_t689 + _t1151*_t686 - _t1153*_t328 + _t1154 + _t1252 - _t1253*_t161 - _t1254*_t449 - _t1255*_t973 + _t1351*_t60 - _t1352*_t449 + _t175*_t443 + _t253*_t405 + (0.1e1 / 0.3e1)*_t254*_t758 + _t423*_t687 - _t71*my_piecewise3(_t31, 0, -_t1028*_t64*_t754 - _t1141*_t327 + (0.10e2 / 0.9e1)*_t123*_t327*_t452*_t62*_t63 - _t257*_t757 + (0.10e2 / 0.9e1)*_t259*_t326*_t452*_t62 + (0.1e1 / 0.3e1)*_t62*_t66*my_piecewise3(_t32, -_hc6[1]*_t984 + _t1257 + _t1338 + _t1339 + _t1342 + _t1343 + _t1344 - _t1346 - _t1347 + _t1348, 0) - _t685*_t756)) + _t1327*_t169 + _t1328*_t802 + _t1328*_t804 + _t1331*_t249 + _t1331*_t251 + _t1332*_t805 + _t1332*_t807 + _t1333*_t666 + _t1333*_t668 + _t1334*_t329 + _t1334*_t751 + _t1335*_t249 + _t1335*_t251 + _t1336*_t550 + _t252*_t759 + 0.3e1*_t261*_t665 + _t343*_t739 + _t345*_t739 + _t46*(-_hc6[1]*_t670*_t992 + _hc8[1]*_t1338 + _hc8[1]*_t1339 + _hc8[1]*_t1342 + _hc8[1]*_t1343 + _hc8[1]*_t1344 - _hc8[1]*_t1346 - _hc8[1]*_t1347 + _hc8[1]*_t1348 + _t1231 + _t1310*_t675 - _t1321*_t243*_t556 + _t1337*_t56 + _t1340*_t245 + _t1341*_t672 + _t1341*_t674 + _t1349 - _t246*_t984 + _t408*_t675) + _t544*_t750 + _t551*_t759 + _t663*_t720 + _t663*_t743 + _t680*_t718 + _t680*_t742 + _t717*_t801 + _t717*_t806 + _t717*_t808 + _t719*_t72*_t959 + _t741*_t805 + _t741*_t807)) + 0.3e1*_t661 + 0.3e1*_t692 + _t761;
  const double d4F_dnb4 = _t1*(my_piecewise3(_t40, 0, _t1030*(_t110 * _t110 * _t110 * _t110) + _t111*(_t1017*_t276 + _t1018*_t656 + _t1020*_t1324 - _t1024*_t1326 + _t1088 + (_t109 * _t109 * _t109 * _t109)*_t1090 + (0.4e1 / 0.3e1)*_t1211*_t714 - _t1294*_t423 + _t1325*_t439 + _t229*(_t298 * _t298) - 0.6e1*_t298*_t658 - _t98*my_piecewise3(_t9, 0, -(_t107 * _t107 * _t107 * _t107)*_t1095 - 0.8e1 / 0.9e1*_t107*_t233*_t713 + (0.20e2 / 0.9e1)*_t296*_t297*_t532*_t90 - (_t297 * _t297)*_t711 + (0.1e1 / 0.3e1)*_t90*_t94*my_piecewise3(_t11, _t1355 + _t1356 + _t1357 + _t1359 + _t1360 + _t1361 + _t1362 + _t1363 + _t1364, 0))) + 0.6e1*_t1262*_t633 + 0.4e1*_t1298*_t584 + _t1300*_t1353 + _t1301*_t1353 + _t218*(_t299 * _t299) + _t218*_t299*_t707 + 0.4e1*_t274*_t706 + 0.6e1*_t290*_t638 + _t299*_t635 + 0.4e1*_t594*_t715 + 0.2e1*_t595*_t715 + _t595*(-_t1058 + 0.2e1*_t109*_t16*_t17*_t20*_t228*_t298*p->cam_omega + (0.1e1 / 0.3e1)*_t16*_t17*_t298*_t48*_t97*p->cam_omega - _t276*_t423 - _t523*_t714 - _t656*_t973 - 0.2e1*_t709) + _t635*_t707 + _t635*(_t1052 - _t1294*_t25 + _t276*_t449 + _t295) + _t86*(_hc3[1]*_t1355 + _hc3[1]*_t1356 + _hc3[1]*_t1357 + _hc3[1]*_t1359 + _hc3[1]*_t1360 + _hc3[1]*_t1361 + _hc3[1]*_t1362 + _hc3[1]*_t1363 + _hc3[1]*_t1364 + _t105*_t1306 + 0.3e1*_t1281*_t288 + _t1312*_t286 + _t1313*_t699 + _t1313*_t703 + _t1313*_t705 + _t1314*_t701 + _t1323)) + my_piecewise3(_t44, 0, _t120*_t1376 + _t1216*_t1368*_t58 + _t1217*_t122*_t1370 + _t1218*_t1368*_t168 + _t1228*_t1380 + _t1230*_t1380 + (_t126 * _t126 * _t126 * _t126)*_t959 + _t127*(_t1016 + _t1017*_t253 + _t1018*_t687 + _t1020*_t1350 + _t1023*(_t125 * _t125 * _t125 * _t125) - _t1024*_t1352 + (0.4e1 / 0.3e1)*_t1151*_t758 - _t1253*_t423 + _t1351*_t439 + _t180*(_t328 * _t328) - 0.6e1*_t328*_t689 - _t71*my_piecewise3(_t31, 0, -_t1029*(_t123 * _t123 * _t123 * _t123) - 0.8e1 / 0.9e1*_t123*_t184*_t757 + (0.20e2 / 0.9e1)*_t326*_t327*_t452*_t62 - (_t327 * _t327)*_t755 + (0.1e1 / 0.3e1)*_t62*_t66*my_piecewise3(_t32, _t1381 + _t1382 + _t1383 + _t1384 + _t1385 + _t1386 + _t1387 + _t1388 + _t1389, 0))) + _t1329*_t1370 + _t135*((0.6160e4 / 0.81e2)*_hc9[1]*_t907 - _t118*(-_hc9[25]*_t37*_t724 - _t118*(_hc9[26]*_t1372 + _hc9[31]*_t734 - _t118*(-_hc9[32]*_t866 - _hc9[34]*_t118) - _t1374*_t866) - _t1375*_t866 + (0.56e2 / 0.9e1)*_t308*_t37*_t737 + (0.80e2 / 0.9e1)*_t310*_t730*tb - _t722*_t820) - 0.280e3 / 0.9e1*_t303*_t368*_t37 - 0.440e3 / 0.9e1*_t305*_t721*tb + (0.3640e4 / 0.81e2)*_t307*_t860 + (0.28e2 / 0.3e1)*_t308*_t37*_t738 + (0.40e2 / 0.3e1)*_t310*_t731*tb - _t866*(-_t118*_t1375 - _t1371*_t722 + (0.56e2 / 0.9e1)*_t308*_t37*_t730 + (0.80e2 / 0.9e1)*_t310*_t727*tb - _t371*_t724 - _t866*(_hc9[17]*_t734 + _hc9[3]*_t1372 - _t118*_t1373 - _t866*(-_hc9[18]*_t118 - _hc9[4]*_t866)))) + _t1365*_t249 + _t1365*_t251 + _t1366*_t830 + _t1366*_t835 + _t1367*_t662 + _t1367*_t669 + _t1369*_t356 + _t1369*_t357 + _t1376*_t543 + _t1378*_t329 + _t1378*_t751 + _t1379*_t329 + _t1379*_t751 + _t167*(_t329 * _t329) + _t167*_t329*_t751 + _t329*_t665 + _t46*(_hc8[1]*_t1381 + _hc8[1]*_t1382 + _hc8[1]*_t1383 + _hc8[1]*_t1384 + _hc8[1]*_t1385 + _hc8[1]*_t1386 + _hc8[1]*_t1387 + _hc8[1]*_t1388 + _hc8[1]*_t1389 + _t121*_t1337 + _t1340*_t316 + _t1340*_t318 + _t1341*_t744 + _t1341*_t746 + _t1341*_t748 + _t1341*_t749 + _t1349) + 0.2e1*_t550*_t759 + _t550*(0.2e1*_t125*_t16*_t17*_t178*_t20*_t328*p->cam_omega + (0.1e1 / 0.3e1)*_t16*_t17*_t328*_t48*_t69*p->cam_omega - _t253*_t423 - _t441*_t758 - _t687*_t973 - 0.2e1*_t753 - _t972) + 0.6e1*_t664*_t669 + _t665*_t751 + _t665*(-_t1253*_t25 + _t253*_t449 + _t325 + _t966))) + 0.4e1*_t716 + 0.4e1*_t760;
  const double d4F_dna3_dgaa = _t1*my_piecewise3(_t40, 0, _t100*_t1395*_t216 + _t1161*_t1397 + _t1390*_t776 + _t1392*_t461 + _t1393*_t338 + _t1394*_t338 + _t1395*_t464*_t488 + _t1398*_t776 + _t1402*_t498 + (0.3e1 / 0.2e1)*_t1403*_t497 + _t1404*_t521 + _t1405*_t237 + _t1405*_t524 + _t1406*_t538 + _t43*(-0.140e3 / 0.27e2*_hc4[25]*_t895 + (0.28e2 / 0.9e1)*_t131*_t193*_t198 - 0.140e3 / 0.27e2*_t132*_t359 + (0.56e2 / 0.9e1)*_t198*_t27*_t775 + (0.80e2 / 0.9e1)*_t200*_t772*ta - 0.220e3 / 0.27e2*_t335*_t912 - _t483*_t769 - _t80*(_hc4[25]*_t131*_t764 + _hc4[26]*_t1399 + _hc4[31]*_t763 - _t1400*_t843 - _t482*_t769 - _t80*(-_hc4[31]*_t769 - _hc4[34]*_t332 - _t1401*_t771)) - _t843*(_hc4[17]*_t1399 + _hc4[26]*_t763 - _t1400*_t80 + _t334*_t764 - _t475*_t769 - _t843*(-_hc4[17]*_t769 - _hc4[18]*_t774 - _hc4[27]*_t332)))) + 0.3e1*_t784;
  const double d4F_dna3_dgbb = _t1*my_piecewise3(_t44, 0, _t1408*_t399 + _t1408*_t403 + _t1409*_t165*_t73 + _t1410*_t436 + _t1411*_t188 + _t1411*_t442 + _t831*_t960 + _t831*_t970) + 0.3e1*_t791;
  const double d4F_dna2_dnb_dgaa = _t1*my_piecewise3(_t40, 0, _t100*_t1415 + _t1168*_t1391 + _t1172*_t1391 + _t1174*_t1391 + _t1392*_t1416 + _t1396*_t1414 + _t1397*_t586 + _t1402*_t1417 + _t1402*_t1419 + _t1403*_t796 + _t1403*_t798 + _t1404*_t615 + _t1413*_t338 + _t1418*_t340*_t497 + _t216*_t272*_t794 + _t263*_t776 + _t347*_t776 + _t464*_t584*_t794) + _t1412 + _t784;
  const double d4F_dna2_dnb_dgbb = _t1*my_piecewise3(_t44, 0, _t1103*_t1425 + _t1106*_t1425 + _t1111*_t831 + _t1407*_t805 + _t1407*_t807 + _t1410*_t567 + _t1422*_t399 + _t1422*_t403 + _t1423*_t852 + _t1424*_t73 + _t1426*_t580 + _t165*_t250*_t803 + _t355*_t785 + _t355*_t786 + _t355*_t790) + _t1420 + _t791;
  const double d4F_dna_dnb2_dgaa = _t1*my_piecewise3(_t40, 0, _hc2[2]*_t1303*_t219*_t780 + _t100*_t290*_t794 + _t1264*_t1392 + _t1396*_t858 + _t1404*_t651 + _t1405*_t299 + _t1406*_t660 + _t1415*_t272 + _t338*_t631 + _t338*_t810 + _t338*_t813 + _t340*_t637*_t781 + _t488*_t632*_t794 + _t796*_t812 + _t798*_t812) + _t1412 + _t814;
  const double d4F_dna_dnb2_dgbb = _t1*my_piecewise3(_t44, 0, _t1221*_t831 + _t1227*_t58*_t787 + _t1410*_t680 + _t1411*_t329 + _t1423*_t1429 + _t1424*_t250 + _t1426*_t691 + _t1427*_t355 + _t1428*_t662 + _t1428*_t669 + _t1430*_t170 + _t1431*_t1432 + _t1431*_t681 + _t320*_t73*_t803 + _t343*_t829 + _t345*_t829 + _t805*_t834 + _t807*_t834) + _t1420 + _t836;
  const double d4F_dnb3_dgaa = _t1*my_piecewise3(_t40, 0, _t1300*_t1433 + _t1301*_t1433 + _t1304*_t1391 + _t1392*_t693 + _t1395*_t272*_t290 + _t1395*_t584*_t632 + _t1404*_t706 + (0.3e1 / 0.2e1)*_t637*_t812) + 0.3e1*_t814;
  const double d4F_dnb3_dgbb = _t1*my_piecewise3(_t44, 0, _t1327*_t831 + _t1330*_t1430 + _t135*(-0.140e3 / 0.27e2*_hc9[25]*_t906 - _t118*(_hc9[25]*_t137*_t817 + _hc9[26]*_t1438 + _hc9[31]*_t816 - _t118*(-_hc9[31]*_t822 - _hc9[34]*_t349 - _t1440*_t824) - _t1439*_t866 - _t737*_t822) + (0.28e2 / 0.9e1)*_t137*_t303*_t308 - 0.140e3 / 0.27e2*_t138*_t368 + (0.56e2 / 0.9e1)*_t308*_t37*_t828 + (0.80e2 / 0.9e1)*_t310*_t825*tb - 0.220e3 / 0.27e2*_t352*_t921 - _t738*_t822 - _t866*(_hc9[17]*_t1438 + _hc9[26]*_t816 - _t118*_t1439 + _t351*_t817 - _t730*_t822 - _t866*(-_hc9[17]*_t822 - _hc9[18]*_t827 - _hc9[27]*_t349))) + _t1409*_t250*_t320 + _t1410*_t750 + _t1426*_t759 + _t1431*_t720 + _t1431*_t743 + _t1434*_t829 + _t1435*_t355 + _t1436*_t662 + _t1436*_t669 + _t1437*_t829 + _t1441*_t329 + _t1441*_t751) + 0.3e1*_t836;
  const double d4F_dna3_dta = _t1*my_piecewise3(_t40, 0, 0.3e1*_t100*_t1446 + _t1161*_t1445 + _t1390*_t845 + _t1393*_t364 + _t1394*_t364 + _t1398*_t845 + _t1442*_t461 + 0.3e1*_t1443*_t488 + _t1450*_t498 + _t1451*_t237 + _t1451*_t524 + _t1452*_t538 + _t43*(-0.440e3 / 0.27e2*_hc4[2]*_t1447*ta + (0.80e2 / 0.9e1)*_t195*_t200 + (0.56e2 / 0.9e1)*_t198*_t27*_t844 + (0.80e2 / 0.9e1)*_t200*_t842*ta - 0.280e3 / 0.27e2*_t362*_t912 - _t468 - _t477 - _t80*(_hc4[17]*_t1448 + _hc4[26]*_t27*_t840 - _t1449*_t843 + _t478 - _t480 - _t80*(-_hc4[27]*_t361 - _hc4[32]*_t841 - _t481)) - _t843*(_hc4[3]*_t1448 - _t1449*_t80 + _t470 - _t473 + _t840*_t914 - _t843*(-_hc4[18]*_t841 - _hc4[4]*_t361 - _t471))) + _t498*_t849 + _t521*_t846) + 0.3e1*_t850;
  const double d4F_dna3_dtb = _t1*my_piecewise3(_t44, 0, _t1096*_t1453 + _t1101*_t1454 + _t1104*_t1453 + _t1455*_t188 + _t1455*_t442 + _t436*_t855 + _t856*_t960 + _t856*_t970) + 0.3e1*_t853;
  const double d4F_dna2_dnb_dta = _t1*my_piecewise3(_t40, 0, _t1168*_t847 + _t1172*_t847 + _t1174*_t847 + _t1413*_t364 + _t1414*_t1444 + _t1416*_t1442 + _t1417*_t1450 + _t1417*_t849 + _t1419*_t1450 + _t1419*_t849 + _t1443*_t584 + _t1445*_t586 + _t1446*_t272 + _t1457*_t221 + _t1458*_t497 + _t263*_t845 + _t347*_t845 + _t615*_t846) + _t1456 + _t850;
  const double d4F_dna2_dnb_dtb = _t1*my_piecewise3(_t44, 0, _t1103*_t1462 + _t1106*_t1462 + _t1111*_t856 + _t1432*_t1453 + _t1453*_t681 + _t1454*_t250 + _t1460*_t852 + _t1461*_t170 + _t1463*_t580 + _t373*_t785 + _t373*_t786 + _t373*_t790 + _t399*_t869 + _t403*_t869 + _t567*_t855) + _t1459 + _t853;
  const double d4F_dna_dnb2_dta = _t1*my_piecewise3(_t40, 0, _t100*_t1465 + _t110*_t1466*_t596 + _t1264*_t1442 + _t1417*_t1458 + _t1419*_t1458 + _t1444*_t858 + _t1451*_t299 + _t1452*_t660 + _t1457*_t586 + _t1464*_t488 + _t364*_t631 + _t364*_t810 + _t364*_t813 + _t637*_t849 + _t651*_t846) + _t1456 + _t859;
  const double d4F_dna_dnb2_dtb = _t1*my_piecewise3(_t44, 0, _t1221*_t856 + _t1427*_t373 + _t1429*_t1460 + _t1432*_t1469 + _t1432*_t869 + _t1453*_t662 + _t1453*_t669 + _t1455*_t329 + _t1461*_t322 + _t1463*_t691 + _t1467*_t170 + _t1468*_t73 + _t1469*_t681 + _t1470*_t552 + _t343*_t868 + _t345*_t868 + _t680*_t855 + _t681*_t869) + _t1459 + _t870;
  const double d4F_dnb3_dta = _t1*my_piecewise3(_t40, 0, _t1159*_t1465 + _t1299*_t1458 + _t1300*_t1466 + _t1301*_t1466 + _t1304*_t847 + _t1442*_t693 + _t1464*_t694 + _t706*_t846) + 0.3e1*_t859;
  const double d4F_dnb3_dtb = _t1*my_piecewise3(_t44, 0, _t1327*_t856 + _t1330*_t1467 + _t135*(-_t118*(_hc9[17]*_t1472 + _hc9[26]*_t37*_t863 - _t118*(-_hc9[27]*_t370 - _hc9[32]*_t864 - _t736) - _t1473*_t866 + _t733 - _t735) - 0.440e3 / 0.27e2*_t1371*_t1471 + (0.80e2 / 0.9e1)*_t305*_t310 + (0.56e2 / 0.9e1)*_t308*_t37*_t867 + (0.80e2 / 0.9e1)*_t310*_t865*tb - 0.280e3 / 0.27e2*_t371*_t921 - _t723 - _t732 - _t866*(_hc9[3]*_t1472 - _t118*_t1473 + _t725 - _t728 + _t863*_t923 - _t866*(-_hc9[18]*_t864 - _hc9[4]*_t370 - _t726))) + _t1434*_t868 + _t1435*_t373 + _t1437*_t868 + _t1463*_t759 + 0.3e1*_t1468*_t250 + _t1469*_t720 + _t1469*_t743 + _t1470*_t329 + _t1470*_t751 + _t720*_t869 + _t743*_t869 + _t750*_t855) + 0.3e1*_t870;
  const double d4F_dna2_dgaa2 = _t1*my_piecewise3(_t40, 0, -_t1476*_t1477 + _t1476*_t75*_t872 + _t43*((0.7e1 / 0.9e1)*_hc4[25]*_t378*_t466 + (0.10e2 / 0.9e1)*_hc4[26]*_t1447*_t378*ta + (0.7e1 / 0.9e1)*_hc4[31]*_t131*_t912 - 0.4e1 / 0.3e1*_t131*_t775*_t78 + (0.1e1 / 0.3e1)*_t193*_t375*_t78 - 0.7e1 / 0.9e1*_t198*_t376 - 0.10e2 / 0.9e1*_t375*_t765*_t767 - _t80*((0.1e1 / 0.3e1)*_hc4[25]*_t375*_t78 + (0.5e1 / 0.12e2)*_hc4[26]*_t336*_t375*ta - _hc4[32]*_t1475 - _hc4[34]*_t1474 - _t874*_t875) - _t843*((0.1e1 / 0.3e1)*_hc4[16]*_t375*_t78 + (0.5e1 / 0.12e2)*_hc4[17]*_t336*_t375*ta - 0.1e1 / 0.3e1*_hc4[26]*_t874 - _hc4[27]*_t1475 - _hc4[32]*_t1474)) + _t762*_t879 - _t777*_t871 + _t777*_t873 - _t778*_t871 + _t778*_t873 + _t779*_t879 - _t783*_t871 + _t783*_t873) + 0.2e1*_t880;
  const double d4F_dna2_dgbb2 = _t1*my_piecewise3(_t44, 0, (0.1e1 / 0.4e1)*_hc7[0]*_hc9[25]*_t113*_t165*_t383*_t41 + (0.1e1 / 0.4e1)*_hc7[1]*_hc8[0]*_hc9[25]*_t113*_t188*_t383*_t41 + (0.1e1 / 0.2e1)*_hc7[1]*_hc9[25]*_t113*_t383*_t41*_t57*_t72 + (0.1e1 / 0.4e1)*_hc7[2]*_hc8[0]*_hc9[25]*_t113*_t166*_t383*_t41 - 0.1e1 / 0.2e1*_t1478*_t789 - _t785*_t881 - _t786*_t881 - _t790*_t881) + 0.2e1*_t882;
  const double d4F_dna_dnb_dgaa2 = _t1*my_piecewise3(_t40, 0, -_t1479*_t793 - _t1479*_t795 + _t1480*_t793 + _t1480*_t795 + _t263*_t879 + _t347*_t879 - _t792*_t871 + _t792*_t873 - _t797*_t871 + _t797*_t873 - _t799*_t871 + _t799*_t873) + _t880 + _t883;
  const double d4F_dna_dnb_dgbb2 = _t1*my_piecewise3(_t44, 0, -_t1481*_t802 - _t1481*_t804 + _t1482*_t802 + _t1482*_t804 + _t343*_t891 + _t345*_t891 - _t801*_t881 + _t801*_t885 - _t806*_t881 + _t806*_t885 - _t808*_t881 + _t808*_t885) + _t882 + _t892;
  const double d4F_dnb2_dgaa2 = _t1*my_piecewise3(_t40, 0, (0.1e1 / 0.4e1)*_hc2[0]*_hc4[25]*_t290*_t378*_t41*_t75 + (0.1e1 / 0.4e1)*_hc2[1]*_hc3[0]*_hc4[25]*_t299*_t378*_t41*_t75 + (0.1e1 / 0.2e1)*_hc2[1]*_hc4[25]*_t106*_t110*_t378*_t41*_t75 + (0.1e1 / 0.4e1)*_hc2[2]*_hc3[0]*_hc4[25]*_t291*_t378*_t41*_t75 - 0.1e1 / 0.2e1*_t1477*_t1483 - _t631*_t871 - _t810*_t871 - _t813*_t871) + 0.2e1*_t883;
  const double d4F_dnb2_dgbb2 = _t1*my_piecewise3(_t44, 0, _t113*_t1488*_t884 + _t135*((0.7e1 / 0.9e1)*_hc9[25]*_t383*_t721 + (0.10e2 / 0.9e1)*_hc9[26]*_t1471*_t383*tb + (0.7e1 / 0.9e1)*_hc9[31]*_t137*_t921 - 0.4e1 / 0.3e1*_t116*_t137*_t828 + (0.1e1 / 0.3e1)*_t116*_t303*_t380 - _t118*((0.1e1 / 0.3e1)*_hc9[25]*_t116*_t380 + (0.5e1 / 0.12e2)*_hc9[26]*_t353*_t380*tb - _hc9[32]*_t1486 - _hc9[34]*_t1485 - _t886*_t887) - 0.7e1 / 0.9e1*_t308*_t381 - 0.10e2 / 0.9e1*_t380*_t818*_t820 - _t866*((0.1e1 / 0.3e1)*_hc9[16]*_t116*_t380 + (0.5e1 / 0.12e2)*_hc9[17]*_t353*_t380*tb - 0.1e1 / 0.3e1*_hc9[26]*_t886 - _hc9[27]*_t1486 - _hc9[32]*_t1485)) - _t1478*_t1488 - _t1484*_t881 + _t1484*_t885 + _t815*_t891 - _t830*_t881 + _t830*_t885 + _t832*_t891 - _t835*_t881 + _t835*_t885) + 0.2e1*_t892;
  const double d4F_dna2_dgaa_dta = _t1*my_piecewise3(_t40, 0, _t1492*_t782 + _t43*((0.34e2 / 0.9e1)*_hc4[16]*_t131*_t765 + (0.20e2 / 0.9e1)*_hc4[17]*_t131*_t1489*ta + (0.14e2 / 0.9e1)*_hc4[26]*_t1447 - _t769*_t844 - _t773 - _t80*(-_hc4[26]*_t1490 - _hc4[27]*_t1491 - _hc4[32]*_t893) - _t843*(-_hc4[17]*_t1490 - _hc4[18]*_t1491 - _hc4[27]*_t893)) + _t762*_t898 + _t777*_t899 + _t778*_t899 + _t779*_t898 + _t783*_t899) + 0.2e1*_t900;
  const double d4F_dna2_dgbb_dtb = _t1*my_piecewise3(_t44, 0, _t1493*_t789 + _t785*_t901 + _t786*_t901 + _t790*_t901) + 0.2e1*_t902;
  const double d4F_dna_dnb_dgaa_dta = _t1*my_piecewise3(_t40, 0, _t1494*_t793 + _t1494*_t795 + _t263*_t898 + _t347*_t898 + _t792*_t899 + _t797*_t899 + _t799*_t899) + _t900 + _t903;
  const double d4F_dna_dnb_dgbb_dtb = _t1*my_piecewise3(_t44, 0, _t1495*_t802 + _t1495*_t804 + _t343*_t909 + _t345*_t909 + _t801*_t901 + _t806*_t901 + _t808*_t901) + _t902 + _t910;
  const double d4F_dnb2_dgaa_dta = _t1*my_piecewise3(_t40, 0, _t1483*_t1492 + _t631*_t899 + _t810*_t899 + _t813*_t899) + 0.2e1*_t903;
  const double d4F_dnb2_dgbb_dtb = _t1*my_piecewise3(_t44, 0, _t135*((0.34e2 / 0.9e1)*_hc9[16]*_t137*_t818 + (0.20e2 / 0.9e1)*_hc9[17]*_t137*_t1496*tb + (0.14e2 / 0.9e1)*_hc9[26]*_t1471 - _t118*(-_hc9[26]*_t1497 - _hc9[27]*_t1498 - _hc9[32]*_t904) - _t822*_t867 - _t826 - _t866*(-_hc9[17]*_t1497 - _hc9[18]*_t1498 - _hc9[27]*_t904)) + _t1484*_t901 + _t1487*_t1493 + _t815*_t909 + _t830*_t901 + _t832*_t909 + _t835*_t901) + 0.2e1*_t910;
  const double d4F_dna2_dta2 = _t1*my_piecewise3(_t40, 0, _t1502*_t221*_t85 + _t393*_t777 + _t393*_t778 + _t393*_t783 + _t43*(_hc4[3]*_t1499*_t839 + (0.28e2 / 0.9e1)*_t1489*_t914 - 0.10e2 / 0.3e1*_t75*_t842 - _t80*(-_hc4[17]*_t911 - _hc4[18]*_t1500 - _hc4[27]*_t1501) + (0.80e2 / 0.9e1)*_t838 - _t843*(-_hc4[18]*_t1501 - _hc4[3]*_t911 - _hc4[4]*_t1500)) + _t762*_t916 + _t779*_t916) + 0.2e1*_t917;
  const double d4F_dna2_dtb2 = _t1*my_piecewise3(_t44, 0, _t1503*_t852 + _t395*_t785 + _t395*_t786 + _t395*_t790) + 0.2e1*_t918;
  const double d4F_dna_dnb_dta2 = _t1*my_piecewise3(_t40, 0, _t1502*_t793 + _t1502*_t795 + _t263*_t916 + _t347*_t916 + _t393*_t792 + _t393*_t797 + _t393*_t799) + _t917 + _t919;
  const double d4F_dna_dnb_dtb2 = _t1*my_piecewise3(_t44, 0, _t1503*_t802 + _t1503*_t804 + _t1504*_t805 + _t343*_t925 + _t345*_t925 + _t395*_t801 + _t395*_t808) + _t918 + _t926;
  const double d4F_dnb2_dta2 = _t1*my_piecewise3(_t40, 0, _t1502*_t858 + _t393*_t631 + _t393*_t810 + _t393*_t813) + 0.2e1*_t919;
  const double d4F_dnb2_dtb2 = _t1*my_piecewise3(_t44, 0, _t122*_t1503*_t322 + _t135*(_hc9[3]*_t1505*_t862 - 0.10e2 / 0.3e1*_t113*_t865 - _t118*(-_hc9[17]*_t920 - _hc9[18]*_t1506 - _hc9[27]*_t1507) + (0.28e2 / 0.9e1)*_t1496*_t923 + (0.80e2 / 0.9e1)*_t861 - _t866*(-_hc9[18]*_t1507 - _hc9[3]*_t920 - _hc9[4]*_t1506)) + _t1504*_t662 + _t395*_t830 + _t395*_t835 + _t815*_t925 + _t832*_t925) + 0.2e1*_t926;
  const double d4F_dna_dgaa3 = _t1*my_piecewise3(_t40, 0, _t1508*_t339 + _t1508*_t341 - _t1509*_t339 - _t1509*_t341 + _t1510*_t339 + _t1510*_t341 + _t43*((0.1e1 / 0.2e1)*_hc4[25]*_t200*_t930 + (0.5e1 / 0.8e1)*_hc4[26]*_t837*_t930*ta - 0.1e1 / 0.6e1*_hc4[34]*_t1447*_t378 - 0.5e1 / 0.24e2*_t1489*_t1512*ta - 0.5e1 / 0.8e1*_t1511*_t767 - 0.1e1 / 0.2e1*_t78*_t928)) + _t934;
  const double d4F_dna_dgbb3 = _t1*my_piecewise3(_t44, 0, _t1513*_t343 + _t1513*_t345 - _t1514*_t343 - _t1514*_t345 + _t1515*_t343 + _t1515*_t345) + _t942;
  const double d4F_dnb_dgaa3 = _t1*my_piecewise3(_t40, 0, _t1508*_t263 + _t1508*_t347 - _t1509*_t263 - _t1509*_t347 + _t1510*_t263 + _t1510*_t347) + _t934;
  const double d4F_dnb_dgbb3 = _t1*my_piecewise3(_t44, 0, _t135*((0.1e1 / 0.2e1)*_hc9[25]*_t310*_t938 + (0.5e1 / 0.8e1)*_hc9[26]*_t860*_t938*tb - 0.1e1 / 0.6e1*_hc9[34]*_t1471*_t383 - 0.1e1 / 0.2e1*_t116*_t936 - 0.5e1 / 0.24e2*_t1496*_t1517*tb - 0.5e1 / 0.8e1*_t1516*_t820) + _t1513*_t356 + _t1513*_t357 - _t1514*_t356 - _t1514*_t357 + _t1515*_t356 + _t1515*_t357) + _t942;
  const double d4F_dna_dgaa2_dta = _t1*my_piecewise3(_t40, 0, -_t1518*_t339 - _t1518*_t341 + _t1520*_t339 + _t1520*_t341 + _t43*((0.3e1 / 0.4e1)*_hc4[16]*_t336*_t375 + (0.5e1 / 0.12e2)*_hc4[17]*_t375*_t895*ta - 0.1e1 / 0.3e1*_t1401*_t1489 - _t1521*_t378*_t878 - 0.3e1 / 0.4e1*_t877)) + _t945;
  const double d4F_dna_dgbb2_dtb = _t1*my_piecewise3(_t44, 0, (0.1e1 / 0.4e1)*_hc7[0]*_hc9[26]*_t368*_t383*_t41*_t57 + (0.1e1 / 0.4e1)*_hc7[1]*_hc8[0]*_hc9[26]*_t368*_t383*_t41*_t72 - _t1522*_t343 - _t1522*_t345) + _t948;
  const double d4F_dnb_dgaa2_dta = _t1*my_piecewise3(_t40, 0, (0.1e1 / 0.4e1)*_hc2[0]*_hc4[26]*_t106*_t359*_t378*_t41 + (0.1e1 / 0.4e1)*_hc2[1]*_hc3[0]*_hc4[26]*_t110*_t359*_t378*_t41 - _t1518*_t263 - _t1518*_t347) + _t945;
  const double d4F_dnb_dgbb2_dtb = _t1*my_piecewise3(_t44, 0, _t135*((0.3e1 / 0.4e1)*_hc9[16]*_t353*_t380 + (0.5e1 / 0.12e2)*_hc9[17]*_t380*_t906*tb - 0.1e1 / 0.3e1*_t1440*_t1496 - _t1525*_t383*_t890 - 0.3e1 / 0.4e1*_t889) - _t1522*_t356 - _t1522*_t357 + _t1524*_t356 + _t1524*_t357) + _t948;
  const double d4F_dna_dgaa_dta2 = _t1*my_piecewise3(_t40, 0, _t1527*_t339 + _t1527*_t341 + _t43*(-0.5e1 / 0.6e1*_t131*_t1526*ta - 0.2e1 / 0.3e1*_t1521 - 0.7e1 / 0.3e1*_t770*_t895)) + _t951;
  const double d4F_dna_dgbb_dtb2 = _t1*my_piecewise3(_t44, 0, _t1528*_t343 + _t1528*_t345) + _t954;
  const double d4F_dnb_dgaa_dta2 = _t1*my_piecewise3(_t40, 0, _t1527*_t263 + _t1527*_t347) + _t951;
  const double d4F_dnb_dgbb_dtb2 = _t1*my_piecewise3(_t44, 0, _t135*(-0.5e1 / 0.6e1*_t137*_t1529*tb - 0.2e1 / 0.3e1*_t1525 - 0.7e1 / 0.3e1*_t823*_t906) + _t1528*_t356 + _t1528*_t357) + _t954;
  const double d4F_dna_dta3 = _t1*my_piecewise3(_t40, 0, _t339*_t955 + _t341*_t955 + _t43*(-_hc4[4]*_t360/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.4e1 / 0.3e1*_t1526*_t27 - 0.5e1*_t913)) + _t956;
  const double d4F_dna_dtb3 = _t1*my_piecewise3(_t44, 0, _t343*_t957 + _t345*_t957) + _t958;
  const double d4F_dnb_dta3 = _t1*my_piecewise3(_t40, 0, _t263*_t955 + _t347*_t955) + _t956;
  const double d4F_dnb_dtb3 = _t1*my_piecewise3(_t44, 0, _t135*(-_hc9[4]*_t369/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.4e1 / 0.3e1*_t1529*_t37 - 0.5e1*_t922) + _t356*_t957 + _t357*_t957) + _t958;
  const double d4F_dgaa4 = _t1*my_piecewise3(_t40, 0, (0.15e2 / 0.16e2)*_hc2[0]*_hc3[0]*_hc4[25]*_t41*_t75/(gaa * gaa * gaa) + (0.1e1 / 0.16e2)*_hc2[0]*_hc3[0]*_hc4[34]*_t41*_t837*_t930 - 0.15e2 / 0.16e2*_hc4[15]*_t130/pow(gaa, 0.7e1 / 0.2e1) - 0.3e1 / 0.8e1*_t1511*_t932);
  const double d4F_dgbb4 = _t1*my_piecewise3(_t44, 0, (0.15e2 / 0.16e2)*_hc7[0]*_hc8[0]*_hc9[25]*_t113*_t41/(gbb * gbb * gbb) + (0.1e1 / 0.16e2)*_hc7[0]*_hc8[0]*_hc9[34]*_t41*_t860*_t938 - 0.15e2 / 0.16e2*_hc9[15]*_t136/pow(gbb, 0.7e1 / 0.2e1) - 0.3e1 / 0.8e1*_t1516*_t940);
  const double d4F_dgaa3_dta = _t1*my_piecewise3(_t40, 0, (0.1e1 / 0.8e1)*_t1512*_t43*_t895 - 0.3e1 / 0.8e1*_t1519*_t43*_t930 + (0.3e1 / 0.8e1)*_t927*_t943);
  const double d4F_dgbb3_dtb = _t1*my_piecewise3(_t44, 0, (0.1e1 / 0.8e1)*_t135*_t1517*_t906 - 0.3e1 / 0.8e1*_t135*_t1523*_t938 + (0.3e1 / 0.8e1)*_t935*_t946);
  const double d4F_dgaa2_dta2 = _t1*my_piecewise3(_t40, 0, (0.1e1 / 0.4e1)*_hc2[0]*_hc3[0]*_hc4[27]*_t378*_t41*_t912 - 0.1e1 / 0.4e1*_hc4[17]*_t375*_t43*_t466);
  const double d4F_dgbb2_dtb2 = _t1*my_piecewise3(_t44, 0, (0.1e1 / 0.4e1)*_hc7[0]*_hc8[0]*_hc9[27]*_t383*_t41*_t921 - 0.1e1 / 0.4e1*_hc9[17]*_t135*_t380*_t721);
  const double d4F_dgaa_dta3 = _t1*my_piecewise3(_t40, 0, _hc4[18]*_t131*_t1447*_t949);
  const double d4F_dgbb_dtb3 = _t1*my_piecewise3(_t44, 0, _hc9[18]*_t137*_t1471*_t952);
  const double d4F_dta4 = _t1*my_piecewise3(_t40, 0, _hc4[4]*_t1489*_t43);
  const double d4F_dtb4 = _t1*my_piecewise3(_t44, 0, _hc9[4]*_t135*_t1496);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 1] += d4F_dna3_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 2] += d4F_dna2_dnb_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 3] += d4F_dna2_dnb_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 4] += d4F_dna_dnb2_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 5] += d4F_dna_dnb2_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 6] += d4F_dnb3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 5] += d4F_dna2_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 6] += d4F_dna_dnb_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 11] += d4F_dna_dnb_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 12] += d4F_dnb2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 2] += d4F_dna2_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 3] += d4F_dna_dnb_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 5] += d4F_dna_dnb_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 6] += d4F_dnb2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 11] += d4F_dna_dgbb2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 12] += d4F_dnb_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 8] += d4F_dna_dgbb_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 9] += d4F_dnb_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 3] += d4F_dna_dtb3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 4] += d4F_dnb_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
#endif
#endif
}
#endif