/*
  Generated from python/mgga_exc/mgga_x_th.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_th
*/

#ifndef _MGGA_X_TH_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void th_f0(const xc_func_type *p, double p_, double u, double t, double *out) {

  const double _t1 = (0.1e1 / (t));
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t3 = M_PI*((0.7e1 / 0.27e2)*(M_PI * M_CBRTPI)*_t1*_t2*p_ + 0.1e1);
  const double _t4 = (0.27e2 / 0.10e2)*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / (t * t * t));
  const double _t6 = (M_PI * M_PI * M_CBRTPI)*_t2;
  const double _t7 = (0.7e1 / 0.10e2)*_t6;
  const double _t8 = (0.1e1 / (t * t));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = (0.1e1 / (t * t * t * t));
  const double _t10 = _t6*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = pow(t, -0.5e1);
  const double _t12 = _t11*_t6;
#endif

  const double f = -_t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t4*_t8 + _t5*_t7*p_;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -0.14e2 / 0.5e1*_t10*p_ - 0.27e2 / 0.5e1*_t3*_t5;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = (0.63e2 / 0.5e1)*_t12*p_ + (0.81e2 / 0.5e1)*_t3*_t9;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.324e3 / 0.5e1*_t11*_t3 - 0.336e3 / 0.5e1*_t6*p_/pow(t, 0.6e1);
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
  const double df_dp_ = -_t7*_t8;
  out[15] = df_dp_;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp__dt = (0.7e1 / 0.5e1)*_t5*_t6;
  out[16] = d2f_dp__dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp__dt2 = -0.21e2 / 0.5e1*_t10;
  out[17] = d3f_dp__dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp__dt3 = (0.84e2 / 0.5e1)*_t12;
  out[18] = d4f_dp__dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp__du = 0;
  out[19] = d2f_dp__du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp__du_dt = 0;
  out[20] = d3f_dp__du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp__du_dt2 = 0;
  out[21] = d4f_dp__du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp__du2 = 0;
  out[22] = d3f_dp__du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp__du2_dt = 0;
  out[23] = d4f_dp__du2_dt;
  const double d4f_dp__du3 = 0;
  out[24] = d4f_dp__du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp_2 = 0;
  out[25] = d2f_dp_2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_2_dt = 0;
  out[26] = d3f_dp_2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_2_dt2 = 0;
  out[27] = d4f_dp_2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_2_du = 0;
  out[28] = d3f_dp_2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_2_du_dt = 0;
  out[29] = d4f_dp_2_du_dt;
  const double d4f_dp_2_du2 = 0;
  out[30] = d4f_dp_2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_3 = 0;
  out[31] = d3f_dp_3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_3_dt = 0;
  out[32] = d4f_dp_3_dt;
  const double d4f_dp_3_du = 0;
  out[33] = d4f_dp_3_du;
  const double d4f_dp_4 = 0;
  out[34] = d4f_dp_4;
#endif
}

GPU_DEVICE_FUNCTION static inline void th_f(const xc_func_type *p, double p_, double u, double t, double *out) {

  double _hc0[35];
  th_f0(p, p_, 0, 0.2e1*t, _hc0);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI/M_CBRT3;
  const double _t2 = (0.2e1 / 0.3e1)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.4e1 / 0.3e1)*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.8e1 / 0.3e1)*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.16e2 / 0.3e1)*_t1;
#endif

  const double f = -_hc0[0]*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t3;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[2]*_t4;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[3]*_t5;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.32e2 / 0.3e1*_hc0[4]*_t1;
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
  const double df_dp_ = -_hc0[15]*_t2;
  out[15] = df_dp_;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp__dt = -_hc0[16]*_t3;
  out[16] = d2f_dp__dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp__dt2 = -_hc0[17]*_t4;
  out[17] = d3f_dp__dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp__dt3 = -_hc0[18]*_t5;
  out[18] = d4f_dp__dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp__du = 0;
  out[19] = d2f_dp__du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp__du_dt = 0;
  out[20] = d3f_dp__du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp__du_dt2 = 0;
  out[21] = d4f_dp__du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp__du2 = 0;
  out[22] = d3f_dp__du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp__du2_dt = 0;
  out[23] = d4f_dp__du2_dt;
  const double d4f_dp__du3 = 0;
  out[24] = d4f_dp__du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp_2 = 0;
  out[25] = d2f_dp_2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_2_dt = 0;
  out[26] = d3f_dp_2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_2_dt2 = 0;
  out[27] = d4f_dp_2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_2_du = 0;
  out[28] = d3f_dp_2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_2_du_dt = 0;
  out[29] = d4f_dp_2_du_dt;
  const double d4f_dp_2_du2 = 0;
  out[30] = d4f_dp_2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_3 = 0;
  out[31] = d3f_dp_3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_3_dt = 0;
  out[32] = d4f_dp_3_dt;
  const double d4f_dp_3_du = 0;
  out[33] = d4f_dp_3_du;
  const double d4f_dp_4 = 0;
  out[34] = d4f_dp_4;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t6 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t7 = _t1*_t6;
  const double _t8 = (0.1e1 / 0.24e2)*_t7;
  const double _t9 = _t5*_t8;
  const double _t10 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t11 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = pow(n_s, -0.5e1);
  const double _t21 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = pow(n_s, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t43 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t44 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t45 = _t43*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = pow(n_s, -0.8e1);
  const double _t60 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t68 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t70 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t73 = (0.5e1 / 0.3e1)*_t5;
  const double _t77 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t78 = (0.1e1 / 0.9e1)*_t77;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t83 = (0.5e1 / 0.3e1)*_t30;
  const double _t87 = (0.1e1 / 0.9e1)*sigma_ss;
  const double _t88 = _t42*_t87;
  const double _t91 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = (0.10e2 / 0.3e1)*_t30;
  const double _t94 = (0.5e1 / 0.3e1)*_t34;
  const double _t96 = _t94*lapl_s;
  const double _t98 = _t50*_t87;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t101 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = 0.5e1*_t34;
  const double _t104 = (0.5e1 / 0.3e1)*_t37;
  const double _t106 = _t104*lapl_s;
  const double _t107 = _t54*_t7;
  const double _t108 = _t107*_t87;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t109 = _t83*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = _t94*tau_s;
  const double _t114 = _t7*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _t104*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t120 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t122 = _t43/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t125 = (0.5e1 / 0.72e2)*_t7;
  const double _t126 = _t125*_t42;
  const double _t128 = (0.1e1 / 0.216e3)*sigma_ss;
  const double _t129 = _t101*_t128;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t133 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t135 = (0.13e2 / 0.72e2)*_t42;
  const double _t136 = (0.5e1 / 0.72e2)*tau_s;
  const double _t139 = _t125*_t50;
  const double _t140 = _t128*_t59;
  const double _t143 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t145 = (0.1e1 / 0.4e1)*_t50;
  const double _t146 = _t107*_t136;
  const double _t148 = (0.5e1 / 0.72e2)*_t107;
  const double _t149 = _t128*_t65;
  const double _t155 = _t145*_t7;
  const double _t156 = _t148*lapl_s;
  const double _t157 = _t149*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t159 = (0.1e1 / (M_PI * M_PI * M_PI));
  const double _t160 = (0.1e1 / 0.576e3)*_t159;
  const double _t161 = pow(n_s, -0.9e1);
  const double _t163 = (0.1e1 / 0.864e3)*sigma_ss;
  const double _t164 = (0.1e1 / 0.108e3)*_t101;
  const double _t165 = (0.5e1 / 0.1728e4)*_t59;
  const double _t167 = _t165*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t170 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t172 = _t163*_t68;
  const double _t173 = (0.7e1 / 0.576e3)*_t59;
  const double _t174 = (0.5e1 / 0.1728e4)*_t65;
  const double _t179 = (0.5e1 / 0.6912e4)*_t68;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t181 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t184 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t185 = _t184*_t43;
  const double _t189 = (0.1e1 / 0.3e1)*_t70;
  const double _t190 = (0.40e2 / 0.9e1)*_t77;
  const double _t193 = (0.11e2 / 0.27e2)*_t91;
  const double _t206 = _t7*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t217 = (0.40e2 / 0.9e1)*_t42;
  const double _t219 = (0.11e2 / 0.27e2)*sigma_ss;
  const double _t220 = _t101*_t219;
  const double _t221 = _t83*tau_s;
  const double _t222 = _t7*_t88;
  const double _t224 = _t73*lapl_s;
  const double _t226 = _t73*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t233 = (0.80e2 / 0.9e1)*_t42;
  const double _t234 = (0.40e2 / 0.9e1)*_t50;
  const double _t235 = _t234*lapl_s;
  const double _t236 = _t219*_t59;
  const double _t237 = (0.10e2 / 0.3e1)*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t239 = _t206*sigma_ss;
  const double _t241 = _t217*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t247 = _t234*tau_s;
  const double _t248 = _t236*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t250 = (0.1e1 / (M_PI * M_PI));
  const double _t253 = (0.5e1 / 0.27e2)*_t101*_t7;
  const double _t255 = (0.11e2 / 0.648e3)*sigma_ss;
  const double _t260 = _t126*tau_s;
  const double _t261 = _t126*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t269 = _t135*_t7;
  const double _t270 = _t139*tau_s;
  const double _t271 = _t139*lapl_s;
  const double _t273 = _t140*_t45;
  const double _t274 = (0.5e1 / 0.648e3)*_t161;
  const double _t275 = _t161*_t163;
  const double _t276 = _t165*tau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t284 = (0.440e3 / 0.27e2)*_t91;
  const double _t287 = (0.154e3 / 0.81e2)*_t133;
  const double _t322 = _t193*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t338 = (0.440e3 / 0.27e2)*_t101;
  const double _t341 = (0.154e3 / 0.81e2)*_t143;
  const double _t342 = _t217*tau_s;
  const double _t343 = _t220*_t7;
  const double _t352 = (0.55e2 / 0.81e2)*_t143*_t7;
  const double _t353 = _t143*_t255;
  const double _t357 = (0.6160e4 / 0.81e2)*_t133;
  const double _t358 = (0.440e3 / 0.9e1)*_t91;
  const double _t359 = (0.40e2 / 0.3e1)*_t77;
  const double _t360 = _t7*sigma_ss;
  const double _t363 = _t190*lapl_s;
  const double _t364 = _t322*sigma_ss;
  const double _t367 = _t190*tau_s;
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[35];
  th_f(p, _t9*sigma_ss, _t10*lapl_s, _t10*tau_s, _hc1);
  const double _t12 = my_piecewise3(_t11, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc0[0]*_t10;
  const double _t14 = my_piecewise3(_t11, 0, _hc1[1]*_t13);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc0[0]*_t15;
  const double _t17 = my_piecewise3(_t11, 0, _hc1[2]*_t16);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _hc0[0]*_t18;
  const double _t20 = my_piecewise3(_t11, 0, _hc1[3]*_t19);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t22 = _hc0[0]*_t21;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = my_piecewise3(_t11, 0, _hc1[5]*_t13);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = my_piecewise3(_t11, 0, _hc1[6]*_t16);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = my_piecewise3(_t11, 0, _hc1[7]*_t19);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = my_piecewise3(_t11, 0, _hc1[9]*_t16);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = my_piecewise3(_t11, 0, _hc1[10]*_t19);
  const double _t28 = my_piecewise3(_t11, 0, _hc1[12]*_t19);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = my_piecewise3(_t11, 0, _hc0[0]*_hc1[15]*_t9);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = _hc0[0]*_t8;
  const double _t32 = _t30*_t31;
  const double _t33 = my_piecewise3(_t11, 0, _hc1[16]*_t32);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _t31*_t34;
  const double _t36 = my_piecewise3(_t11, 0, _hc1[17]*_t35);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = _t31*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = my_piecewise3(_t11, 0, _hc1[19]*_t32);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = my_piecewise3(_t11, 0, _hc1[20]*_t35);
  const double _t41 = my_piecewise3(_t11, 0, _hc1[22]*_t35);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = _hc1[25]*_t45;
  const double _t47 = (0.1e1 / 0.576e3)*_hc0[0];
  const double _t48 = my_piecewise3(_t11, 0, _t42*_t46*_t47);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc1[26]*_t45;
  const double _t51 = _t47*_t50;
  const double _t52 = my_piecewise3(_t11, 0, _t49*_t51);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t53 = _hc1[27]*_t45;
  const double _t55 = _t47*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _hc1[28]*_t45;
  const double _t57 = my_piecewise3(_t11, 0, _t51*_t56);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t58 = _t45*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _hc1[31]*_t60;
  const double _t62 = (0.1e1 / 0.2304e4)*_hc0[0];
  const double _t63 = my_piecewise3(_t11, 0, _t59*_t61*_t62);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _hc1[32]*_t60;
  const double _t66 = _t62*_t65;
  const double _t67 = _hc1[33]*_t60;
  const double _t69 = _hc1[34]*_t1/(M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t71 = _hc0[5]*_t3;
  const double _t72 = (0.1e1 / 0.6e1)*_t71;
  const double _t74 = _hc1[1]*_t73;
  const double _t75 = _hc1[5]*_t73;
  const double _t76 = _hc1[15]*_t7;
  const double _t79 = _t76*_t78;
  const double _t80 = -_t74*tau_s - _t75*lapl_s - _t79*sigma_ss;
  const double _t81 = my_piecewise3(_t11, 0, _hc0[0]*_t80 - _hc1[0]*_t70*_t72);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t82 = _t72/(n_s * n_s * n_s);
  const double _t84 = _hc1[2]*tau_s;
  const double _t85 = _hc1[6]*_t83;
  const double _t86 = _hc1[16]*_t7;
  const double _t89 = -_t74 - _t83*_t84 - _t85*lapl_s - _t86*_t88;
  const double _t90 = my_piecewise3(_t11, 0, _hc0[0]*_t89 - _hc1[1]*_t82);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = _t72*_t91;
  const double _t95 = _hc1[3]*tau_s;
  const double _t97 = _hc1[17]*_t7;
  const double _t99 = -_hc1[2]*_t93 - _hc1[7]*_t96 - _t94*_t95 - _t97*_t98;
  const double _t100 = my_piecewise3(_t11, 0, _hc0[0]*_t99 - _hc1[2]*_t92);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = _t101*_t72;
  const double _t105 = _hc1[4]*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t110 = _hc1[19]*_t7;
  const double _t111 = -_hc1[9]*_t109 - _t110*_t88 - _t75 - _t85*tau_s;
  const double _t112 = my_piecewise3(_t11, 0, _hc0[0]*_t111 - _hc1[5]*_t82);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = -_hc1[10]*_t96 - _hc1[20]*_t114 - _hc1[6]*_t93 - _hc1[7]*_t113;
  const double _t116 = my_piecewise3(_t11, 0, _hc0[0]*_t115 - _hc1[6]*_t92);
  const double _t118 = -_hc1[10]*_t113 - _hc1[12]*_t96 - _hc1[22]*_t114 - _hc1[9]*_t93;
  const double _t119 = my_piecewise3(_t11, 0, _hc0[0]*_t118 - _hc1[9]*_t92);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t121 = (0.1e1 / 0.144e3)*_hc1[15];
  const double _t123 = _hc0[5]*_t122;
  const double _t124 = _hc1[16]*tau_s;
  const double _t127 = _hc1[19]*lapl_s;
  const double _t130 = -_t124*_t126 - _t126*_t127 - _t129*_t46 - _t79;
  const double _t131 = my_piecewise3(_t11, 0, _hc0[0]*_t130 - _t120*_t121*_t123);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t132 = (0.1e1 / 0.144e3)*_hc1[16];
  const double _t134 = _t123*_t133;
  const double _t137 = _t136*_t97;
  const double _t138 = _hc1[20]*lapl_s;
  const double _t141 = -_t135*_t86 - _t137*_t50 - _t138*_t139 - _t140*_t49;
  const double _t142 = my_piecewise3(_t11, 0, _hc0[0]*_t141 - _t132*_t134);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t144 = (0.1e1 / 0.144e3)*_t123*_t143;
  const double _t147 = _hc1[21]*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = (0.1e1 / 0.144e3)*_hc1[19];
  const double _t151 = _hc1[20]*tau_s;
  const double _t152 = _hc1[22]*lapl_s;
  const double _t153 = -_t110*_t135 - _t139*_t151 - _t139*_t152 - _t140*_t56;
  const double _t154 = my_piecewise3(_t11, 0, _hc0[0]*_t153 - _t134*_t150);
  const double _t158 = _hc0[5]*_t21;
  const double _t162 = _t161*_t61;
  const double _t166 = _t49*tau_s;
  const double _t168 = -_t162*_t163 - _t164*_t46 - _t165*_t166 - _t167*_t56;
  const double _t169 = my_piecewise3(_t11, 0, _hc0[0]*_t168 - _hc1[25]*_t158*_t160);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t171 = _hc0[5]*_t160*_t170;
  const double _t175 = _t53*tau_s;
  const double _t176 = _hc1[29]*_t45;
  const double _t177 = _t174*_t176;
  const double _t178 = _hc1[30]*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t180 = (0.2e1 / 0.9e1)*_hc1[0];
  const double _t182 = _t181*_t71;
  const double _t183 = (0.1e1 / 0.36e2)*_hc1[0];
  const double _t186 = _hc0[9]*_t185;
  const double _t187 = _t186*_t5;
  const double _t188 = _t71*_t80;
  const double _t191 = _hc1[1]*_t190;
  const double _t192 = _hc1[5]*_t190;
  const double _t194 = _t193*_t76;
  const double _t195 = _hc1[6]*_t73;
  const double _t196 = _hc1[9]*_t73;
  const double _t197 = _t110*_t78;
  const double _t198 = -_t195*tau_s - _t196*lapl_s - _t197*sigma_ss;
  const double _t199 = _t198*_t73;
  const double _t200 = _hc1[2]*_t73;
  const double _t201 = _t78*_t86;
  const double _t202 = -_t195*lapl_s - _t200*tau_s - _t201*sigma_ss;
  const double _t203 = _t202*_t73;
  const double _t204 = _hc1[16]*_t73;
  const double _t205 = _hc1[19]*_t73;
  const double _t207 = _hc1[25]*_t206;
  const double _t208 = -_t204*tau_s - _t205*lapl_s - _t207*sigma_ss;
  const double _t209 = _t206*_t208;
  const double _t210 = _t191*tau_s + _t192*lapl_s + _t194*sigma_ss - _t199*lapl_s - _t203*tau_s - _t209*sigma_ss;
  const double _t211 = my_piecewise3(_t11, 0, _hc0[0]*_t210 + _t180*_t182 + _t183*_t187 - _t188*_t189);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t212 = (0.2e1 / 0.9e1)*_t71;
  const double _t213 = _t120*_t212;
  const double _t214 = (0.1e1 / 0.36e2)*_hc1[1];
  const double _t215 = _t186*_t30;
  const double _t216 = _t189*_t71;
  const double _t218 = _hc1[6]*_t217;
  const double _t223 = -_hc1[10]*_t109 - _hc1[20]*_t222 - _hc1[7]*_t221 - _t195;
  const double _t225 = -_hc1[7]*_t109 - _t200 - _t83*_t95 - _t88*_t97;
  const double _t227 = -_hc1[17]*_t221 - _hc1[20]*_t109 - _hc1[26]*_t222 - _t204;
  const double _t228 = _t206*_t227;
  const double _t229 = _t191 - _t203 + _t217*_t84 + _t218*lapl_s + _t220*_t86 - _t223*_t224 - _t225*_t226 - _t228*sigma_ss;
  const double _t230 = my_piecewise3(_t11, 0, _hc0[0]*_t229 + _hc1[1]*_t213 + _t214*_t215 - _t216*_t89);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t231 = _t133*_t212;
  const double _t232 = (0.1e1 / 0.36e2)*_t186*_t34;
  const double _t238 = -_hc1[11]*_t96 - _hc1[21]*_t114 - _hc1[7]*_t93 - _hc1[8]*_t113;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t240 = (0.1e1 / 0.36e2)*_hc1[5];
  const double _t242 = -_hc1[10]*_t221 - _hc1[12]*_t109 - _hc1[22]*_t222 - _t196;
  const double _t243 = -_hc1[20]*_t221 - _hc1[22]*_t109 - _hc1[28]*_t222 - _t205;
  const double _t244 = _t206*_t243;
  const double _t245 = _hc1[9]*_t241 + _t110*_t220 + _t192 - _t199 + _t218*tau_s - _t223*_t226 - _t224*_t242 - _t244*sigma_ss;
  const double _t246 = my_piecewise3(_t11, 0, _hc0[0]*_t245 + _hc1[5]*_t213 - _t111*_t216 + _t215*_t240);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t249 = -_hc1[10]*_t93 - _hc1[11]*_t113 - _hc1[13]*_t96 - _hc1[23]*_t114;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t251 = _hc0[9]*_t42;
  const double _t252 = _hc1[15]*_t123;
  const double _t254 = _t143*_t46;
  const double _t256 = -_t126*_t151 - _t126*_t152 - _t129*_t56 - _t197;
  const double _t257 = _t256*_t73;
  const double _t258 = -_t126*_t138 - _t129*_t49 - _t137*_t42 - _t201;
  const double _t259 = _t258*_t73;
  const double _t262 = _hc1[31]*_t45;
  const double _t263 = -_hc1[26]*_t260 - _hc1[28]*_t261 - _t129*_t262 - _t207;
  const double _t264 = _t124*_t253 + _t127*_t253 + _t194 - _t209 - _t239*_t263 + _t254*_t255 - _t257*lapl_s - _t259*tau_s;
  const double _t265 = my_piecewise3(_t11, 0, _hc0[0]*_t264 + _t121*_t250*_t251 - _t130*_t216 + (0.1e1 / 0.108e3)*_t18*_t252);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t266 = _hc0[9]*_t250;
  const double _t267 = _t266*_t50;
  const double _t268 = (0.1e1 / 0.108e3)*_t122*_t158;
  const double _t272 = -_hc1[20]*_t269 - _hc1[21]*_t270 - _hc1[23]*_t271 - _t140*_t176;
  const double _t277 = _hc1[32]*_t45;
  const double _t278 = _hc1[33]*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t279 = _hc0[12]/M_PI;
  const double _t280 = _t120*_t279;
  const double _t281 = (0.14e2 / 0.27e2)*_t71;
  const double _t282 = _hc1[0]*_t186;
  const double _t283 = _hc0[5]*_t4*_t70;
  const double _t285 = _hc1[1]*_t284;
  const double _t286 = _hc1[5]*_t284;
  const double _t288 = _t287*_t76;
  const double _t289 = _hc1[6]*_t190;
  const double _t290 = _hc1[9]*_t190;
  const double _t291 = _t110*_t193;
  const double _t292 = _hc1[10]*_t73;
  const double _t293 = _hc1[12]*_t73;
  const double _t294 = _hc1[22]*_t206;
  const double _t295 = -_t292*tau_s - _t293*lapl_s - _t294*sigma_ss;
  const double _t296 = _t295*_t73;
  const double _t297 = _hc1[7]*_t73;
  const double _t298 = _hc1[20]*_t206;
  const double _t299 = -_t292*lapl_s - _t297*tau_s - _t298*sigma_ss;
  const double _t300 = _t299*_t73;
  const double _t301 = _hc1[20]*_t73;
  const double _t302 = _hc1[22]*_t73;
  const double _t303 = _hc1[28]*_t206;
  const double _t304 = -_t301*tau_s - _t302*lapl_s - _t303*sigma_ss;
  const double _t305 = _t206*_t304;
  const double _t306 = _t289*tau_s + _t290*lapl_s + _t291*sigma_ss - _t296*lapl_s - _t300*tau_s - _t305*sigma_ss;
  const double _t307 = _t306*_t73;
  const double _t308 = _hc1[2]*_t190;
  const double _t309 = _t193*_t86;
  const double _t310 = _hc1[3]*_t73;
  const double _t311 = _t78*_t97;
  const double _t312 = -_t297*lapl_s - _t310*tau_s - _t311*sigma_ss;
  const double _t313 = _t312*_t73;
  const double _t314 = _hc1[17]*_t73;
  const double _t315 = _hc1[26]*_t206;
  const double _t316 = -_t301*lapl_s - _t314*tau_s - _t315*sigma_ss;
  const double _t317 = _t206*_t316;
  const double _t318 = _t289*lapl_s - _t300*lapl_s + _t308*tau_s + _t309*sigma_ss - _t313*tau_s - _t317*sigma_ss;
  const double _t319 = _t318*_t73;
  const double _t320 = _hc1[16]*_t190;
  const double _t321 = _hc1[19]*_t190;
  const double _t323 = _hc1[25]*_t322;
  const double _t324 = _t304*_t73;
  const double _t325 = _t316*_t73;
  const double _t326 = _hc1[26]*_t73;
  const double _t327 = _hc1[28]*_t73;
  const double _t328 = _hc1[31]*_t206;
  const double _t329 = -_t326*tau_s - _t327*lapl_s - _t328*sigma_ss;
  const double _t330 = _t206*_t329;
  const double _t331 = _t320*tau_s + _t321*lapl_s + _t323*sigma_ss - _t324*lapl_s - _t325*tau_s - _t330*sigma_ss;
  const double _t332 = _t206*_t331;
  const double _t333 = (0.22e2 / 0.27e2)*_t1*_t208*_t6*_t91*sigma_ss + (0.80e2 / 0.9e1)*_t198*_t77*lapl_s + (0.80e2 / 0.9e1)*_t202*_t77*tau_s - _t285*tau_s - _t286*lapl_s - _t288*sigma_ss - _t307*lapl_s - _t319*tau_s - _t332*sigma_ss;
  const double _t334 = my_piecewise3(_t11, 0, _hc0[0]*_t333 + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t181*_t2*_t80 + (0.1e1 / 0.12e2)*_hc0[9]*_t184*_t43*_t5*_t80 - _hc1[0]*_t15*_t281 - _t183*_t280 - _t210*_t283 - _t282*_t78);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t335 = _t133*_t279;
  const double _t336 = _t18*_t281;
  const double _t337 = (0.1e1 / 0.9e1)*_t185*_t251;
  const double _t339 = _hc1[6]*_t338;
  const double _t340 = _t86*sigma_ss;
  const double _t344 = -_hc1[11]*_t221 - _hc1[13]*_t109 - _hc1[23]*_t222 - _t292;
  const double _t345 = -_hc1[11]*_t109 - _hc1[21]*_t222 - _hc1[8]*_t221 - _t297;
  const double _t346 = -_hc1[21]*_t221 - _hc1[23]*_t109 - _hc1[29]*_t222 - _t301;
  const double _t347 = _hc1[10]*_t241 + _hc1[20]*_t343 + _hc1[7]*_t342 - _t224*_t344 - _t226*_t345 - _t239*_t346 + _t289 - _t300;
  const double _t348 = -_hc1[18]*_t221 - _hc1[21]*_t109 - _hc1[27]*_t222 - _t314;
  const double _t349 = _hc1[9]*lapl_s;
  const double _t350 = _t110*sigma_ss;
  const double _t351 = -_hc1[23]*_t221 - _hc1[24]*_t109 - _hc1[30]*_t222 - _t302;
  const double _t354 = -_hc1[21]*_t260 - _hc1[23]*_t261 - _t129*_t176 - _t298;
  const double _t355 = -_hc1[29]*_t260 - _hc1[30]*_t261 - _t129*_t278 - _t303;
  const double _t356 = -_hc1[27]*_t260 - _hc1[29]*_t261 - _t129*_t277 - _t315;
  const double _t361 = _hc1[6]*_t284;
  const double _t362 = _hc1[10]*_t190;
  const double _t365 = -_hc1[11]*_t226 - _hc1[13]*_t224 - _hc1[23]*_t239;
  const double _t366 = -_hc1[23]*_t226 - _hc1[24]*_t224 - _hc1[30]*_t239;
  const double _t368 = -_hc1[11]*_t224 - _hc1[21]*_t239 - _hc1[8]*_t226;
  const double _t369 = -_hc1[21]*_t226 - _hc1[23]*_t224 - _hc1[29]*_t239;
  const double _t370 = _hc1[20]*_t364 + _hc1[7]*_t367 - _t224*_t365 - _t226*_t368 - _t239*_t369 + _t362*lapl_s;
  const double _t371 = -_hc1[29]*_t226 - _hc1[30]*_t224 - _hc1[33]*_t239;
  const double _t372 = _hc1[20]*_t367 + _hc1[22]*_t363 + _hc1[28]*_t364 - _t224*_t366 - _t226*_t369 - _t239*_t371;
  const double _t373 = -_hc1[18]*_t226 - _hc1[21]*_t224 - _hc1[27]*_t239;
  const double _t374 = -_hc1[27]*_t226 - _hc1[29]*_t224 - _hc1[32]*_t239;
  const double _t375 = _hc1[17]*_t367 + _hc1[20]*_t363 + _hc1[26]*_t364 - _t224*_t369 - _t226*_t373 - _t239*_t374;
#endif

  const double f = my_piecewise3(_t11, 0, _t12*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t11, 0, _t14*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t11, 0, _t17*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t11, 0, _t20*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t11, 0, n_s*my_piecewise3(_t11, 0, _hc1[4]*_t22));
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = my_piecewise3(_t11, 0, _t23*n_s);
  out[5] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = my_piecewise3(_t11, 0, _t24*n_s);
  out[6] = d2f_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s_dtau_s2 = my_piecewise3(_t11, 0, _t25*n_s);
  out[7] = d3f_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s_dtau_s3 = my_piecewise3(_t11, 0, n_s*my_piecewise3(_t11, 0, _hc1[8]*_t22));
  out[8] = d4f_dlapl_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s2 = my_piecewise3(_t11, 0, _t26*n_s);
  out[9] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s2_dtau_s = my_piecewise3(_t11, 0, _t27*n_s);
  out[10] = d3f_dlapl_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s2_dtau_s2 = my_piecewise3(_t11, 0, n_s*my_piecewise3(_t11, 0, _hc1[11]*_t22));
  out[11] = d4f_dlapl_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s3 = my_piecewise3(_t11, 0, _t28*n_s);
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = my_piecewise3(_t11, 0, n_s*my_piecewise3(_t11, 0, _hc1[13]*_t22));
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = my_piecewise3(_t11, 0, n_s*my_piecewise3(_t11, 0, _hc1[14]*_t22));
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t11, 0, _t29*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t11, 0, _t33*n_s);
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = my_piecewise3(_t11, 0, _t36*n_s);
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t11, 0, n_s*my_piecewise3(_t11, 0, _hc1[18]*_t38));
  out[18] = d4f_dsigma_ss_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dlapl_s = my_piecewise3(_t11, 0, _t39*n_s);
  out[19] = d2f_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s_dtau_s = my_piecewise3(_t11, 0, _t40*n_s);
  out[20] = d3f_dsigma_ss_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s_dtau_s2 = my_piecewise3(_t11, 0, n_s*my_piecewise3(_t11, 0, _hc1[21]*_t38));
  out[21] = d4f_dsigma_ss_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s2 = my_piecewise3(_t11, 0, _t41*n_s);
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = my_piecewise3(_t11, 0, n_s*my_piecewise3(_t11, 0, _hc1[23]*_t38));
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = my_piecewise3(_t11, 0, n_s*my_piecewise3(_t11, 0, _hc1[24]*_t38));
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t11, 0, _t48*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t11, 0, _t52*n_s);
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t11, 0, n_s*my_piecewise3(_t11, 0, _t53*_t55));
  out[27] = d4f_dsigma_ss2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dlapl_s = my_piecewise3(_t11, 0, _t57*n_s);
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = my_piecewise3(_t11, 0, n_s*my_piecewise3(_t11, 0, _hc1[29]*_t58));
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = my_piecewise3(_t11, 0, n_s*my_piecewise3(_t11, 0, _hc1[30]*_t58));
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t11, 0, _t63*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t11, 0, n_s*my_piecewise3(_t11, 0, _t64*_t66));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = my_piecewise3(_t11, 0, n_s*my_piecewise3(_t11, 0, _t66*_t67));
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t11, 0, n_s*my_piecewise3(_t11, 0, (0.1e1 / 0.55296e5)*_hc0[0]*_t68*_t69));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t11, 0, _t12 + _t81*n_s);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t11, 0, _t14 + _t90*n_s);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t11, 0, _t100*n_s + _t17);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t11, 0, _t20 + n_s*my_piecewise3(_t11, 0, _hc0[0]*(-_hc1[18]*_t108 - _hc1[3]*_t103 - _hc1[8]*_t106 - _t104*_t105) - _hc1[3]*_t102));
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = my_piecewise3(_t11, 0, _t112*n_s + _t23);
  out[39] = d2f_dn_s_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s_dtau_s = my_piecewise3(_t11, 0, _t116*n_s + _t24);
  out[40] = d3f_dn_s_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s_dtau_s2 = my_piecewise3(_t11, 0, _t25 + n_s*my_piecewise3(_t11, 0, _hc0[0]*(-_hc1[11]*_t106 - _hc1[21]*_t108 - _hc1[7]*_t103 - _hc1[8]*_t117) - _hc1[7]*_t102));
  out[41] = d4f_dn_s_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s2 = my_piecewise3(_t11, 0, _t119*n_s + _t26);
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = my_piecewise3(_t11, 0, _t27 + n_s*my_piecewise3(_t11, 0, _hc0[0]*(-_hc1[10]*_t103 - _hc1[11]*_t117 - _hc1[13]*_t106 - _hc1[23]*_t108) - _hc1[10]*_t102));
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = my_piecewise3(_t11, 0, _t28 + n_s*my_piecewise3(_t11, 0, _hc0[0]*(-_hc1[12]*_t103 - _hc1[13]*_t117 - _hc1[14]*_t106 - _hc1[24]*_t108) - _hc1[12]*_t102));
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t11, 0, _t131*n_s + _t29);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t11, 0, _t142*n_s + _t33);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t11, 0, _t36 + n_s*my_piecewise3(_t11, 0, _hc0[0]*(-_hc1[18]*_t146 - _t145*_t97 - _t147*_t148 - _t149*_t53) - _hc1[17]*_t144));
  out[47] = d4f_dn_s_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dlapl_s = my_piecewise3(_t11, 0, _t154*n_s + _t39);
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = my_piecewise3(_t11, 0, _t40 + n_s*my_piecewise3(_t11, 0, _hc0[0]*(-_hc1[20]*_t155 - _hc1[21]*_t146 - _hc1[23]*_t156 - _hc1[29]*_t157) - _hc1[20]*_t144));
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = my_piecewise3(_t11, 0, _t41 + n_s*my_piecewise3(_t11, 0, _hc0[0]*(-_hc1[22]*_t155 - _hc1[23]*_t146 - _hc1[24]*_t156 - _hc1[30]*_t157) - _hc1[22]*_t144));
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t11, 0, _t169*n_s + _t48);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t11, 0, _t52 + n_s*my_piecewise3(_t11, 0, _hc0[0]*(-_t172*_t64 - _t173*_t49 - _t174*_t175 - _t177*lapl_s) - _hc1[26]*_t171));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = my_piecewise3(_t11, 0, _t57 + n_s*my_piecewise3(_t11, 0, _hc0[0]*(-_t172*_t67 - _t173*_t56 - _t174*_t178*lapl_s - _t177*tau_s) - _hc1[28]*_t171));
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t11, 0, _t63 + n_s*my_piecewise3(_t11, 0, _hc0[0]*(-0.1e1 / 0.288e3*_t162 - _t179*_t64*tau_s - _t179*_t67*lapl_s - 0.1e1 / 0.20736e5*_t69*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s))) - 0.1e1 / 0.13824e5*_hc0[5]*_hc1[31]*_t1/((M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)))));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t11, 0, _t211*n_s + 0.2e1*_t81);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t11, 0, _t230*n_s + 0.2e1*_t90);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t11, 0, 0.2e1*_t100 + n_s*my_piecewise3(_t11, 0, _hc0[0]*(_hc1[2]*_t233 + _hc1[7]*_t235 - _t224*_t238 - _t225*_t237 - _t226*(-_hc1[18]*_t114 - _hc1[3]*_t93 - _hc1[8]*_t96 - _t105*_t94) + _t234*_t95 + _t236*_t97 - _t239*(-_hc1[17]*_t93 - _hc1[18]*_t113 - _hc1[21]*_t96 - _hc1[27]*_t114)) + _hc1[2]*_t231 + _hc1[2]*_t232 - _t216*_t99));
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = my_piecewise3(_t11, 0, 0.2e1*_t112 + _t246*n_s);
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = my_piecewise3(_t11, 0, 0.2e1*_t116 + n_s*my_piecewise3(_t11, 0, _hc0[0]*(_hc1[10]*_t235 + _hc1[20]*_t248 + _hc1[6]*_t233 + _hc1[7]*_t247 - _t223*_t237 - _t224*_t249 - _t226*_t238 - _t239*(-_hc1[20]*_t93 - _hc1[21]*_t113 - _hc1[23]*_t96 - _hc1[29]*_t114)) + _hc1[6]*_t231 + _hc1[6]*_t232 - _t115*_t216));
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = my_piecewise3(_t11, 0, 0.2e1*_t119 + n_s*my_piecewise3(_t11, 0, _hc0[0]*(_hc1[10]*_t247 + _hc1[12]*_t235 + _hc1[22]*_t248 + _hc1[9]*_t233 - _t224*(-_hc1[12]*_t93 - _hc1[13]*_t113 - _hc1[14]*_t96 - _hc1[24]*_t114) - _t226*_t249 - _t237*_t242 - _t239*(-_hc1[22]*_t93 - _hc1[23]*_t113 - _hc1[24]*_t96 - _hc1[30]*_t114)) + _hc1[9]*_t231 + _hc1[9]*_t232 - _t118*_t216));
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t11, 0, 0.2e1*_t131 + _t265*n_s);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t11, 0, 0.2e1*_t142 + n_s*my_piecewise3(_t11, 0, _hc0[0]*((0.16e2 / 0.27e2)*_hc1[16]*_t1*_t101*_t6 + (0.5e1 / 0.27e2)*_hc1[17]*_t1*_t59*_t6*tau_s + (0.5e1 / 0.27e2)*_hc1[20]*_t1*_t59*_t6*lapl_s + (0.11e2 / 0.648e3)*_hc1[26]*_t161*_t43*_t44*sigma_ss - _t224*_t272 - _t226*(-_hc1[18]*_t270 - _t135*_t97 - _t139*_t147 - _t140*_t53) - _t228 - _t239*(-_hc1[26]*_t269 - _hc1[27]*_t270 - _hc1[29]*_t271 - _hc1[32]*_t273) - _t259) + _hc1[16]*_t268 + _t132*_t267 - _t141*_t216));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = my_piecewise3(_t11, 0, 0.2e1*_t154 + n_s*my_piecewise3(_t11, 0, _hc0[0]*((0.16e2 / 0.27e2)*_hc1[19]*_t1*_t101*_t6 + (0.5e1 / 0.27e2)*_hc1[20]*_t1*_t59*_t6*tau_s + (0.5e1 / 0.27e2)*_hc1[22]*_t1*_t59*_t6*lapl_s + (0.11e2 / 0.648e3)*_hc1[28]*_t161*_t43*_t44*sigma_ss - _t224*(-_hc1[22]*_t269 - _hc1[23]*_t270 - _hc1[24]*_t271 - _t140*_t178) - _t226*_t272 - _t239*(-_hc1[28]*_t269 - _hc1[29]*_t270 - _hc1[30]*_t271 - _hc1[33]*_t273) - _t244 - _t257) + _hc1[19]*_t268 + _t150*_t267 - _t153*_t216));
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t11, 0, 0.2e1*_t169 + n_s*my_piecewise3(_t11, 0, _hc0[0]*(_t166*_t274 - _t224*(-_t164*_t56 - _t167*_t178 - _t176*_t276 - _t275*_t67) - _t226*(-_t164*_t49 - _t165*_t175 - _t167*_t176 - _t275*_t64) - _t239*(-_hc1[34]*_t275*_t60 - _t164*_t262 - _t167*_t278 - _t276*_t277) + (0.11e2 / 0.324e3)*_t254 - 0.2e1 / 0.9e1*_t263*_t7*_t77 + _t274*_t56*lapl_s + (0.11e2 / 0.2592e4)*_t61*sigma_ss/pow(n_s, 0.10e2)) + (0.1e1 / 0.432e3)*_hc0[5]*_hc1[25]*_t159*_t37 + (0.1e1 / 0.3456e4)*_hc0[9]*_hc1[25]*_t1*_t59/(M_PI * M_PI * M_PI * M_CBRTPI) - _t168*_t216));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t11, 0, 0.3e1*_t211 + _t334*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t11, 0, 0.3e1*_t230 + n_s*my_piecewise3(_t11, 0, _hc0[0]*((0.22e2 / 0.27e2)*_t1*_t227*_t6*_t91*sigma_ss + (0.80e2 / 0.9e1)*_t202*_t77 + (0.80e2 / 0.9e1)*_t223*_t77*lapl_s - _t224*_t347 + (0.80e2 / 0.9e1)*_t225*_t77*tau_s - _t226*(_hc1[7]*_t241 + _t217*_t95 + _t220*_t97 - _t224*_t345 - _t226*(-_hc1[18]*_t222 - _hc1[8]*_t109 - _t105*_t83 - _t310) - _t239*_t348 + _t308 - _t313) - _t239*(_hc1[17]*_t342 + _hc1[20]*_t241 + _hc1[26]*_t343 - _t224*_t346 - _t226*_t348 - _t239*(-_hc1[27]*_t221 - _hc1[29]*_t109 - _hc1[32]*_t222 - _t326) + _t320 - _t325) - _t285 - _t319 - _t338*_t84 - _t339*lapl_s - _t340*_t341) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t181*_t2*_t89 + (0.1e1 / 0.12e2)*_hc0[9]*_t184*_t43*_t5*_t89 - _hc1[1]*_t336 - _hc1[1]*_t337 - _t214*_t335 - _t229*_t283));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = my_piecewise3(_t11, 0, 0.3e1*_t246 + n_s*my_piecewise3(_t11, 0, _hc0[0]*((0.22e2 / 0.27e2)*_t1*_t243*_t6*_t91*sigma_ss + (0.80e2 / 0.9e1)*_t198*_t77 + (0.80e2 / 0.9e1)*_t223*_t77*tau_s - _t224*(_hc1[10]*_t342 + _hc1[12]*_t241 + _hc1[22]*_t343 - _t224*(-_hc1[13]*_t221 - _hc1[14]*_t109 - _hc1[24]*_t222 - _t293) - _t226*_t344 - _t239*_t351 + _t290 - _t296) - _t226*_t347 - _t239*(_hc1[20]*_t342 + _hc1[22]*_t241 + _hc1[28]*_t343 - _t224*_t351 - _t226*_t346 - _t239*(-_hc1[29]*_t221 - _hc1[30]*_t109 - _hc1[33]*_t222 - _t327) + _t321 - _t324) + (0.80e2 / 0.9e1)*_t242*_t77*lapl_s - _t286 - _t307 - _t338*_t349 - _t339*tau_s - _t341*_t350) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t111*_t181*_t2 + (0.1e1 / 0.12e2)*_hc0[9]*_t111*_t184*_t43*_t5 - _hc1[5]*_t336 - _hc1[5]*_t337 - _t240*_t335 - _t245*_t283));
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t11, 0, 0.3e1*_t265 + n_s*my_piecewise3(_t11, 0, _hc0[0]*((0.22e2 / 0.27e2)*_t1*_t208*_t6*_t91 + (0.22e2 / 0.27e2)*_t1*_t263*_t6*_t91*sigma_ss - _t124*_t352 - _t127*_t352 - 0.77e2 / 0.972e3*_t170*_t46*sigma_ss - _t224*(_t151*_t253 + _t152*_t253 - _t224*(-_hc1[23]*_t260 - _hc1[24]*_t261 - _t129*_t178 - _t294) - _t226*_t354 - _t239*_t355 + _t291 - _t305 + _t353*_t56) - _t226*((0.5e1 / 0.27e2)*_t101*_t97*tau_s + _t138*_t253 - _t224*_t354 - _t226*(-_hc1[18]*_t260 - _t126*_t147 - _t129*_t53 - _t311) - _t239*_t356 + _t309 - _t317 + _t353*_t49) - _t239*(_hc1[26]*_t253*tau_s + _hc1[28]*_t253*lapl_s - _t224*_t355 - _t226*_t356 - _t239*(-_hc1[32]*_t260 - _hc1[33]*_t261 - _hc1[34]*_t129*_t45 - _t328) + _t262*_t353 + _t323 - _t330) + (0.80e2 / 0.9e1)*_t256*_t77*lapl_s + (0.80e2 / 0.9e1)*_t258*_t77*tau_s - _t288 - _t332) - 0.1e1 / 0.864e3*_hc0[12]*_hc1[15]*_t1*_t21/(M_PI * M_PI * M_CBRTPI) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t130*_t181*_t2 + (0.1e1 / 0.12e2)*_hc0[9]*_t130*_t184*_t43*_t5 - 0.1e1 / 0.36e2*_hc1[15]*_t101*_t266 - 0.7e1 / 0.324e3*_t252*_t34 - _t264*_t283));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t11, 0, 0.4e1*_t334 + n_s*my_piecewise3(_t11, 0, _hc0[0]*(_hc1[1]*_t357*tau_s + _hc1[5]*_t357*lapl_s - 0.154e3 / 0.27e2*_t133*_t208*_t7*sigma_ss - _t198*_t358*lapl_s - _t202*_t358*tau_s + (0.2618e4 / 0.243e3)*_t21*_t76*sigma_ss - _t224*((0.22e2 / 0.27e2)*_t1*_t304*_t6*_t91*sigma_ss - _t224*(_hc1[12]*_t363 + _hc1[22]*_t364 - _t224*(-_hc1[13]*_t226 - _hc1[14]*_t224 - _hc1[24]*_t239) - _t226*_t365 - _t239*_t366 + _t362*tau_s) - _t226*_t370 - _t239*_t372 - _t284*_t349 - _t287*_t350 + (0.80e2 / 0.9e1)*_t295*_t77*lapl_s + (0.80e2 / 0.9e1)*_t299*_t77*tau_s - _t361*tau_s) - _t226*((0.22e2 / 0.27e2)*_t1*_t316*_t6*_t91*sigma_ss - _t224*_t370 - _t226*(_hc1[7]*_t363 + _t190*_t95 + _t193*_t97*sigma_ss - _t224*_t368 - _t226*(-_hc1[18]*_t239 - _hc1[8]*_t224 - _t105*_t73) - _t239*_t373) - _t239*_t375 - _t284*_t84 - _t287*_t340 + (0.80e2 / 0.9e1)*_t299*_t77*lapl_s + (0.80e2 / 0.9e1)*_t312*_t77*tau_s - _t361*lapl_s) - _t239*(-_hc1[25]*_t287*_t360 + (0.22e2 / 0.27e2)*_t1*_t329*_t6*_t91*sigma_ss - _t124*_t284 - _t127*_t284 - _t224*_t372 - _t226*_t375 - _t239*(_hc1[26]*_t367 + _hc1[28]*_t363 + _hc1[31]*_t364 - _t224*_t371 - _t226*_t374 - _t239*(-_hc1[32]*_t226 - _hc1[33]*_t224 - _hc1[34]*_t239)) + (0.80e2 / 0.9e1)*_t304*_t77*lapl_s + (0.80e2 / 0.9e1)*_t316*_t77*tau_s) + _t306*_t359*lapl_s + _t318*_t359*tau_s + (0.11e2 / 0.9e1)*_t331*_t360*_t91) + (0.1e1 / 0.216e3)*_hc0[14]*_hc1[0]*_t42*_t7 + (0.140e3 / 0.81e2)*_hc1[0]*_t30*_t71 - 0.56e2 / 0.27e2*_t15*_t188 + _t18*_t180*_t279 + (0.4e1 / 0.3e1)*_t182*_t210 - 0.4e1 / 0.9e1*_t186*_t77*_t80 + (0.1e1 / 0.6e1)*_t187*_t210 - 0.1e1 / 0.9e1*_t280*_t80 + (0.40e2 / 0.81e2)*_t282*_t91 - 0.2e1 / 0.3e1*_t333*_t70*_t71));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_X_TH_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_x_th.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_x_th.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_x_th.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_x_th.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_x_th.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_x_th.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_x_th.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_x_th.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_x_th.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_x_th.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  const double zk = 0.2e1*_hc0[0]/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  double _hc1[70];
  xchan(p, _t1, 0, 0, _t3, _hc1);
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc1[15];
  const double dF_dta = _hc0[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  double _hc2[70];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc2);
  double _hc3[70];
  xchan(p, _t1, 0, 0, 0, _hc3);
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc2[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc3[25];
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc1[16];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc2[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc2[61];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc2[56];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc0[46];
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc3[31];
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc3[26];
  const double d3F_dgaa_dta2 = (0.1e1 / 0.8e1)*_hc1[17];
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];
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
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc2[69];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc2[68];
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc2[66];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc2[64];
  const double d4F_dna2_dgaa_dta = (0.1e1 / 0.16e2)*_hc2[62];
  const double d4F_dna2_dta2 = (0.1e1 / 0.8e1)*_hc2[57];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[54];
  const double d4F_dna_dgaa2_dta = (0.1e1 / 0.32e2)*_hc0[52];
  const double d4F_dna_dgaa_dta2 = (0.1e1 / 0.16e2)*_hc0[47];
  const double d4F_dna_dta3 = (0.1e1 / 0.8e1)*_hc0[38];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc3[34];
  const double d4F_dgaa3_dta = (0.1e1 / 0.64e2)*_hc3[32];
  const double d4F_dgaa2_dta2 = (0.1e1 / 0.32e2)*_hc3[27];
  const double d4F_dgaa_dta3 = (0.1e1 / 0.16e2)*_hc1[18];
  const double d4F_dta4 = (0.1e1 / 0.8e1)*_hc0[4];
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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);
  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  double _hc2[70];
  xchan(p, na, 0, 0, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, 0, 0, tb, _hc3);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc2[15];
  const double dF_dgbb = _hc3[15];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  double _hc4[70];
  xchan(p, na, gaa, la, ta, _hc4);
  double _hc5[70];
  xchan(p, nb, gbb, lb, tb, _hc5);
  double _hc6[70];
  xchan(p, na, 0, 0, 0, _hc6);
  double _hc7[70];
  xchan(p, nb, 0, 0, 0, _hc7);
  const double d2F_dna2 = _hc4[55];
  const double d2F_dnb2 = _hc5[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc6[25];
  const double d2F_dgbb2 = _hc7[25];
  const double d2F_dgaa_dta = _hc2[16];
  const double d2F_dgbb_dtb = _hc3[16];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = _hc4[65];
  const double d3F_dnb3 = _hc5[65];
  const double d3F_dna2_dgaa = _hc4[61];
  const double d3F_dnb2_dgbb = _hc5[61];
  const double d3F_dna2_dta = _hc4[56];
  const double d3F_dnb2_dtb = _hc5[56];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dta = _hc0[46];
  const double d3F_dnb_dgbb_dtb = _hc1[46];
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dgaa3 = _hc6[31];
  const double d3F_dgbb3 = _hc7[31];
  const double d3F_dgaa2_dta = _hc6[26];
  const double d3F_dgbb2_dtb = _hc7[26];
  const double d3F_dgaa_dta2 = _hc2[17];
  const double d3F_dgbb_dtb2 = _hc3[17];
  const double d3F_dta3 = _hc0[3];
  const double d3F_dtb3 = _hc1[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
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
  const double d4F_dna4 = _hc4[69];
  const double d4F_dnb4 = _hc5[69];
  const double d4F_dna3_dgaa = _hc4[68];
  const double d4F_dnb3_dgbb = _hc5[68];
  const double d4F_dna3_dta = _hc4[66];
  const double d4F_dnb3_dtb = _hc5[66];
  const double d4F_dna2_dgaa2 = _hc4[64];
  const double d4F_dnb2_dgbb2 = _hc5[64];
  const double d4F_dna2_dgaa_dta = _hc4[62];
  const double d4F_dnb2_dgbb_dtb = _hc5[62];
  const double d4F_dna2_dta2 = _hc4[57];
  const double d4F_dnb2_dtb2 = _hc5[57];
  const double d4F_dna_dgaa3 = _hc0[54];
  const double d4F_dnb_dgbb3 = _hc1[54];
  const double d4F_dna_dgaa2_dta = _hc0[52];
  const double d4F_dnb_dgbb2_dtb = _hc1[52];
  const double d4F_dna_dgaa_dta2 = _hc0[47];
  const double d4F_dnb_dgbb_dtb2 = _hc1[47];
  const double d4F_dna_dta3 = _hc0[38];
  const double d4F_dnb_dtb3 = _hc1[38];
  const double d4F_dgaa4 = _hc6[34];
  const double d4F_dgbb4 = _hc7[34];
  const double d4F_dgaa3_dta = _hc6[32];
  const double d4F_dgbb3_dtb = _hc7[32];
  const double d4F_dgaa2_dta2 = _hc6[27];
  const double d4F_dgbb2_dtb2 = _hc7[27];
  const double d4F_dgaa_dta3 = _hc2[18];
  const double d4F_dgbb_dtb3 = _hc3[18];
  const double d4F_dta4 = _hc0[4];
  const double d4F_dtb4 = _hc1[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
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