/*
  Generated from python/mgga_exc/mgga_x_gdme.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_gdme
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

static inline void gdme_f(const xc_func_type *p, double x, double u, double t, double *out) {
  const mgga_x_gdme_params *params = (const mgga_x_gdme_params *)(p->params);

  const double _t1 = M_CBRTPI/M_CBRT3;
  const double _t2 = ((params->a) * (params->a)) - params->a + 0.1e1 / 0.2e1;
  const double _t3 = M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*params->BB/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t4 = (0.2e1 / 0.27e2)*_t3;

  const double f = (0.4e1 / 0.9e1)*M_CBRT3*_t1*(params->AA + (0.3e1 / 0.5e1)*params->BB)/(M_PI * M_CBRTPI) + _t4*(_t2*u - 0.2e1*t);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.4e1 / 0.27e2*_t3;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _t2*_t4;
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
  const double df_dx = 0;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0;
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0;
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
  const double d2f_dx2 = 0;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = 0;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0;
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
  const double d3f_dx3 = 0;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0;
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = 0;
  out[34] = d4f_dx4;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_x_gdme_params *params = (const mgga_x_gdme_params *)(p->params);

  const double _t1 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t14 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t15 = (0.5e1 / 0.3e1)*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t28 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t29 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t32 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t33 = (0.40e2 / 0.9e1)*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t40 = (0.7e1 / 0.9e1)*_t39;
  const double _t42 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t50 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t53 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t54 = (0.440e3 / 0.27e2)*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t58 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t60 = pow(n_s, -0.5e1);
  const double _t61 = (0.104e3 / 0.27e2)*_t60;
  const double _t62 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t64 = (0.6160e4 / 0.81e2)*_t58;
#endif
  double _hc0[35];
  gdme_f(p, 0, _t1*lapl_s, _t1*tau_s, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t5/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc1);
  const double _t7 = my_piecewise3(_t6, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc1[0]*_t1;
  const double _t9 = my_piecewise3(_t6, 0, _hc0[1]*_t8);
  const double _t10 = my_piecewise3(_t6, 0, _hc0[5]*_t8);
  const double _t12 = _hc1[5]*_t4;
  const double _t13 = (0.1e1 / 0.6e1)*_t12;
  const double _t16 = _hc0[1]*tau_s;
  const double _t17 = _hc0[5]*_t15;
  const double _t18 = -_t15*_t16 - _t17*lapl_s;
  const double _t19 = my_piecewise3(_t6, 0, -_hc0[0]*_t11*_t13 + _hc1[0]*_t18);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc0[1]*_hc1[0];
  const double _t21 = _t13/(n_s * n_s * n_s);
  const double _t22 = my_piecewise3(_t6, 0, -_hc0[1]*_t21 - _t15*_t20);
  const double _t23 = my_piecewise3(_t6, 0, -_hc0[5]*_t21 - _hc1[0]*_t17);
  const double _t24 = (0.2e1 / 0.9e1)*_hc0[0];
  const double _t26 = _t12*_t25;
  const double _t27 = (0.1e1 / 0.36e2)*_hc0[0];
  const double _t30 = _hc1[9]*_t28*_t29;
  const double _t31 = _t14*_t30;
  const double _t34 = _hc0[5]*_t33;
  const double _t35 = _t16*_t33 + _t34*lapl_s;
  const double _t36 = _t12*_t18;
  const double _t37 = my_piecewise3(_t6, 0, _hc1[0]*_t35 - 0.1e1 / 0.3e1*_t11*_t36 + _t24*_t26 + _t27*_t31);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc0[1]*_t12;
  const double _t41 = (0.1e1 / 0.36e2)*_hc0[1];
  const double _t43 = _t30*_t42;
  const double _t44 = my_piecewise3(_t6, 0, _t20*_t33 + _t38*_t40 + _t41*_t43);
  const double _t45 = _hc0[5]*_t12;
  const double _t46 = (0.1e1 / 0.36e2)*_hc0[5];
  const double _t47 = my_piecewise3(_t6, 0, _hc1[0]*_t34 + _t40*_t45 + _t43*_t46);
  const double _t48 = _hc1[12]/M_PI;
  const double _t49 = _t39*_t48;
  const double _t51 = _hc0[0]*_t12;
  const double _t52 = _t30*_t32;
  const double _t55 = _hc0[5]*_t54;
  const double _t56 = -_t16*_t54 - _t55*lapl_s;
  const double _t57 = my_piecewise3(_t6, 0, -0.1e1 / 0.9e1*_hc0[0]*_t52 + _hc1[0]*_t56 - _hc1[5]*_t11*_t35*_t5 + (0.2e1 / 0.3e1)*_hc1[5]*_t18*_t2*_t25*_t3 + (0.1e1 / 0.12e2)*_hc1[9]*_t14*_t18*_t28*_t29 - _t27*_t49 - 0.14e2 / 0.27e2*_t50*_t51);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _t48*_t58;
  const double _t63 = (0.1e1 / 0.4e1)*_t30*_t62;
#endif

  const double f = my_piecewise3(_t6, 0, _t7*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t6, 0, _t9*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = 0;
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = 0;
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = 0;
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = my_piecewise3(_t6, 0, _t10*n_s);
  out[5] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = 0;
  out[6] = d2f_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s_dtau_s2 = 0;
  out[7] = d3f_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s_dtau_s3 = 0;
  out[8] = d4f_dlapl_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s2 = 0;
  out[9] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s2_dtau_s = 0;
  out[10] = d3f_dlapl_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s2_dtau_s2 = 0;
  out[11] = d4f_dlapl_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s3 = 0;
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = 0;
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = 0;
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = 0;
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = 0;
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = 0;
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = 0;
  out[18] = d4f_dsigma_ss_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dlapl_s = 0;
  out[19] = d2f_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s_dtau_s = 0;
  out[20] = d3f_dsigma_ss_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s_dtau_s2 = 0;
  out[21] = d4f_dsigma_ss_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s2 = 0;
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = 0;
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = 0;
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = 0;
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = 0;
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = 0;
  out[27] = d4f_dsigma_ss2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dlapl_s = 0;
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = 0;
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = 0;
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = 0;
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = 0;
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = 0;
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = 0;
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t6, 0, _t19*n_s + _t7);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t6, 0, _t22*n_s + _t9);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = 0;
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = 0;
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = my_piecewise3(_t6, 0, _t10 + _t23*n_s);
  out[39] = d2f_dn_s_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s_dtau_s = 0;
  out[40] = d3f_dn_s_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s_dtau_s2 = 0;
  out[41] = d4f_dn_s_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s2 = 0;
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = 0;
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = 0;
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = 0;
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = 0;
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = 0;
  out[47] = d4f_dn_s_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dlapl_s = 0;
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = 0;
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = 0;
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = 0;
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = 0;
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = 0;
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = 0;
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t6, 0, 0.2e1*_t19 + _t37*n_s);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t6, 0, 0.2e1*_t22 + _t44*n_s);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = 0;
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = my_piecewise3(_t6, 0, 0.2e1*_t23 + _t47*n_s);
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = 0;
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = 0;
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = 0;
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = 0;
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = 0;
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = 0;
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t6, 0, 0.3e1*_t37 + _t57*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t6, 0, 0.3e1*_t44 + n_s*my_piecewise3(_t6, 0, -_hc0[1]*_t63 - _t20*_t54 - _t38*_t61 - _t41*_t59));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = my_piecewise3(_t6, 0, 0.3e1*_t47 + n_s*my_piecewise3(_t6, 0, -_hc0[5]*_t63 - _hc1[0]*_t55 - _t45*_t61 - _t46*_t59));
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = 0;
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t6, 0, 0.4e1*_t57 + n_s*my_piecewise3(_t6, 0, (0.1e1 / 0.216e3)*_hc0[0]*_hc1[14]*_t2*_t62/(M_PI * M_CBRTPI) + (0.40e2 / 0.81e2)*_hc0[0]*_t30*_t53 + _hc1[0]*(_hc0[5]*_t64*lapl_s + _t16*_t64) - 0.2e1 / 0.3e1*_t11*_t12*_t56 - 0.1e1 / 0.9e1*_t18*_t49 - 0.4e1 / 0.9e1*_t18*_t52 + _t24*_t48*_t60 + (0.4e1 / 0.3e1)*_t26*_t35 + (0.1e1 / 0.6e1)*_t31*_t35 - 0.56e2 / 0.27e2*_t36*_t50 + (0.140e3 / 0.81e2)*_t42*_t51));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_gdme_params *params = (const mgga_x_gdme_params *)(p->params);

  const double na = rho[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, 0, (0.1e1 / 0.2e1)*la, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_gdme_params *params = (const mgga_x_gdme_params *)(p->params);

  const double na = rho[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  double _hc0[70];
  xchan(p, _t1, 0, (0.1e1 / 0.2e1)*la, (0.1e1 / 0.2e1)*ta, _hc0);
  double _hc1[70];
  xchan(p, _t1, 0, 0, 0, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dla = _hc1[5];
  const double dF_dta = _hc1[1];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_gdme_params *params = (const mgga_x_gdme_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.2e1)*la;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, 0, _t2, _t3, _hc0);
  double _hc1[70];
  xchan(p, _t1, 0, 0, 0, _hc1);
  double _hc2[70];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, _t2, _t3, _hc2);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dla = _hc1[5];
  const double dF_dta = _hc1[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc2[55];
  const double d2F_dna_dla = (0.1e1 / 0.2e1)*_hc0[39];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dla2 = (0.1e1 / 0.2e1)*_hc1[9];
  const double d2F_dla_dta = (0.1e1 / 0.2e1)*_hc1[6];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc1[2];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_gdme_params *params = (const mgga_x_gdme_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.2e1)*la;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, 0, _t2, _t3, _hc0);
  double _hc1[70];
  xchan(p, _t1, 0, 0, 0, _hc1);
  double _hc2[70];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, _t2, _t3, _hc2);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dla = _hc1[5];
  const double dF_dta = _hc1[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc2[55];
  const double d2F_dna_dla = (0.1e1 / 0.2e1)*_hc0[39];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dla2 = (0.1e1 / 0.2e1)*_hc1[9];
  const double d2F_dla_dta = (0.1e1 / 0.2e1)*_hc1[6];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc1[2];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc2[65];
  const double d3F_dna2_dla = (0.1e1 / 0.4e1)*_hc2[58];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc2[56];
  const double d3F_dna_dla2 = (0.1e1 / 0.4e1)*_hc0[42];
  const double d3F_dna_dla_dta = (0.1e1 / 0.4e1)*_hc0[40];
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dla3 = (0.1e1 / 0.4e1)*_hc1[12];
  const double d3F_dla2_dta = (0.1e1 / 0.4e1)*_hc1[10];
  const double d3F_dla_dta2 = (0.1e1 / 0.4e1)*_hc1[7];
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc1[3];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_gdme_params *params = (const mgga_x_gdme_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.2e1)*la;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, 0, _t2, _t3, _hc0);
  double _hc1[70];
  xchan(p, _t1, 0, 0, 0, _hc1);
  double _hc2[70];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, _t2, _t3, _hc2);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dla = _hc1[5];
  const double dF_dta = _hc1[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc2[55];
  const double d2F_dna_dla = (0.1e1 / 0.2e1)*_hc0[39];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dla2 = (0.1e1 / 0.2e1)*_hc1[9];
  const double d2F_dla_dta = (0.1e1 / 0.2e1)*_hc1[6];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc1[2];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc2[65];
  const double d3F_dna2_dla = (0.1e1 / 0.4e1)*_hc2[58];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc2[56];
  const double d3F_dna_dla2 = (0.1e1 / 0.4e1)*_hc0[42];
  const double d3F_dna_dla_dta = (0.1e1 / 0.4e1)*_hc0[40];
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dla3 = (0.1e1 / 0.4e1)*_hc1[12];
  const double d3F_dla2_dta = (0.1e1 / 0.4e1)*_hc1[10];
  const double d3F_dla_dta2 = (0.1e1 / 0.4e1)*_hc1[7];
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc1[3];
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc2[69];
  const double d4F_dna3_dla = (0.1e1 / 0.8e1)*_hc2[67];
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc2[66];
  const double d4F_dna2_dla2 = (0.1e1 / 0.8e1)*_hc2[60];
  const double d4F_dna2_dla_dta = (0.1e1 / 0.8e1)*_hc2[59];
  const double d4F_dna2_dta2 = (0.1e1 / 0.8e1)*_hc2[57];
  const double d4F_dna_dla3 = (0.1e1 / 0.8e1)*_hc0[44];
  const double d4F_dna_dla2_dta = (0.1e1 / 0.8e1)*_hc0[43];
  const double d4F_dna_dla_dta2 = (0.1e1 / 0.8e1)*_hc0[41];
  const double d4F_dna_dta3 = (0.1e1 / 0.8e1)*_hc0[38];
  const double d4F_dla4 = (0.1e1 / 0.8e1)*_hc1[14];
  const double d4F_dla3_dta = (0.1e1 / 0.8e1)*_hc1[13];
  const double d4F_dla2_dta2 = (0.1e1 / 0.8e1)*_hc1[11];
  const double d4F_dla_dta3 = (0.1e1 / 0.8e1)*_hc1[8];
  const double d4F_dta4 = (0.1e1 / 0.8e1)*_hc1[4];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 0] += d4F_dna2_dla_dta;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 0] += d4F_dna_dla2_dta;
  out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 0] += d4F_dna_dla_dta2;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  out->v4lapl3tau[ip*p->dim.v4lapl3tau + 0] += d4F_dla3_dta;
  out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 0] += d4F_dla2_dta2;
  out->v4lapltau3[ip*p->dim.v4lapltau3 + 0] += d4F_dla_dta3;
  out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_gdme_params *params = (const mgga_x_gdme_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, 0, la, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, 0, lb, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_gdme_params *params = (const mgga_x_gdme_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, 0, la, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, 0, lb, tb, _hc1);
  double _hc2[70];
  xchan(p, na, 0, 0, 0, _hc2);
  double _hc3[70];
  xchan(p, nb, 0, 0, 0, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dla = _hc2[5];
  const double dF_dlb = _hc3[5];
  const double dF_dta = _hc2[1];
  const double dF_dtb = _hc3[1];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_gdme_params *params = (const mgga_x_gdme_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, 0, la, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, 0, lb, tb, _hc1);
  double _hc2[70];
  xchan(p, na, 0, 0, 0, _hc2);
  double _hc3[70];
  xchan(p, nb, 0, 0, 0, _hc3);
  double _hc4[70];
  xchan(p, na, gaa, la, ta, _hc4);
  double _hc5[70];
  xchan(p, nb, gbb, lb, tb, _hc5);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dla = _hc2[5];
  const double dF_dlb = _hc3[5];
  const double dF_dta = _hc2[1];
  const double dF_dtb = _hc3[1];
  const double d2F_dna2 = _hc4[55];
  const double d2F_dnb2 = _hc5[55];
  const double d2F_dna_dla = _hc0[39];
  const double d2F_dnb_dlb = _hc1[39];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dla2 = _hc2[9];
  const double d2F_dlb2 = _hc3[9];
  const double d2F_dla_dta = _hc2[6];
  const double d2F_dlb_dtb = _hc3[6];
  const double d2F_dta2 = _hc2[2];
  const double d2F_dtb2 = _hc3[2];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_gdme_params *params = (const mgga_x_gdme_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, 0, la, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, 0, lb, tb, _hc1);
  double _hc2[70];
  xchan(p, na, 0, 0, 0, _hc2);
  double _hc3[70];
  xchan(p, nb, 0, 0, 0, _hc3);
  double _hc4[70];
  xchan(p, na, gaa, la, ta, _hc4);
  double _hc5[70];
  xchan(p, nb, gbb, lb, tb, _hc5);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dla = _hc2[5];
  const double dF_dlb = _hc3[5];
  const double dF_dta = _hc2[1];
  const double dF_dtb = _hc3[1];
  const double d2F_dna2 = _hc4[55];
  const double d2F_dnb2 = _hc5[55];
  const double d2F_dna_dla = _hc0[39];
  const double d2F_dnb_dlb = _hc1[39];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dla2 = _hc2[9];
  const double d2F_dlb2 = _hc3[9];
  const double d2F_dla_dta = _hc2[6];
  const double d2F_dlb_dtb = _hc3[6];
  const double d2F_dta2 = _hc2[2];
  const double d2F_dtb2 = _hc3[2];
  const double d3F_dna3 = _hc4[65];
  const double d3F_dnb3 = _hc5[65];
  const double d3F_dna2_dla = _hc4[58];
  const double d3F_dnb2_dlb = _hc5[58];
  const double d3F_dna2_dta = _hc4[56];
  const double d3F_dnb2_dtb = _hc5[56];
  const double d3F_dna_dla2 = _hc0[42];
  const double d3F_dnb_dlb2 = _hc1[42];
  const double d3F_dna_dla_dta = _hc0[40];
  const double d3F_dnb_dlb_dtb = _hc1[40];
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dla3 = _hc2[12];
  const double d3F_dlb3 = _hc3[12];
  const double d3F_dla2_dta = _hc2[10];
  const double d3F_dlb2_dtb = _hc3[10];
  const double d3F_dla_dta2 = _hc2[7];
  const double d3F_dlb_dtb2 = _hc3[7];
  const double d3F_dta3 = _hc2[3];
  const double d3F_dtb3 = _hc3[3];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  out->v3rholapltau[ip*p->dim.v3rholapltau + 7] += d3F_dnb_dlb_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
  out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  out->v3lapl2tau[ip*p->dim.v3lapl2tau + 5] += d3F_dlb2_dtb;
  out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  out->v3lapltau2[ip*p->dim.v3lapltau2 + 5] += d3F_dlb_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_gdme_params *params = (const mgga_x_gdme_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, 0, la, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, 0, lb, tb, _hc1);
  double _hc2[70];
  xchan(p, na, 0, 0, 0, _hc2);
  double _hc3[70];
  xchan(p, nb, 0, 0, 0, _hc3);
  double _hc4[70];
  xchan(p, na, gaa, la, ta, _hc4);
  double _hc5[70];
  xchan(p, nb, gbb, lb, tb, _hc5);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dla = _hc2[5];
  const double dF_dlb = _hc3[5];
  const double dF_dta = _hc2[1];
  const double dF_dtb = _hc3[1];
  const double d2F_dna2 = _hc4[55];
  const double d2F_dnb2 = _hc5[55];
  const double d2F_dna_dla = _hc0[39];
  const double d2F_dnb_dlb = _hc1[39];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dla2 = _hc2[9];
  const double d2F_dlb2 = _hc3[9];
  const double d2F_dla_dta = _hc2[6];
  const double d2F_dlb_dtb = _hc3[6];
  const double d2F_dta2 = _hc2[2];
  const double d2F_dtb2 = _hc3[2];
  const double d3F_dna3 = _hc4[65];
  const double d3F_dnb3 = _hc5[65];
  const double d3F_dna2_dla = _hc4[58];
  const double d3F_dnb2_dlb = _hc5[58];
  const double d3F_dna2_dta = _hc4[56];
  const double d3F_dnb2_dtb = _hc5[56];
  const double d3F_dna_dla2 = _hc0[42];
  const double d3F_dnb_dlb2 = _hc1[42];
  const double d3F_dna_dla_dta = _hc0[40];
  const double d3F_dnb_dlb_dtb = _hc1[40];
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dla3 = _hc2[12];
  const double d3F_dlb3 = _hc3[12];
  const double d3F_dla2_dta = _hc2[10];
  const double d3F_dlb2_dtb = _hc3[10];
  const double d3F_dla_dta2 = _hc2[7];
  const double d3F_dlb_dtb2 = _hc3[7];
  const double d3F_dta3 = _hc2[3];
  const double d3F_dtb3 = _hc3[3];
  const double d4F_dna4 = _hc4[69];
  const double d4F_dnb4 = _hc5[69];
  const double d4F_dna3_dla = _hc4[67];
  const double d4F_dnb3_dlb = _hc5[67];
  const double d4F_dna3_dta = _hc4[66];
  const double d4F_dnb3_dtb = _hc5[66];
  const double d4F_dna2_dla2 = _hc4[60];
  const double d4F_dnb2_dlb2 = _hc5[60];
  const double d4F_dna2_dla_dta = _hc4[59];
  const double d4F_dnb2_dlb_dtb = _hc5[59];
  const double d4F_dna2_dta2 = _hc4[57];
  const double d4F_dnb2_dtb2 = _hc5[57];
  const double d4F_dna_dla3 = _hc0[44];
  const double d4F_dnb_dlb3 = _hc1[44];
  const double d4F_dna_dla2_dta = _hc0[43];
  const double d4F_dnb_dlb2_dtb = _hc1[43];
  const double d4F_dna_dla_dta2 = _hc0[41];
  const double d4F_dnb_dlb_dtb2 = _hc1[41];
  const double d4F_dna_dta3 = _hc0[38];
  const double d4F_dnb_dtb3 = _hc1[38];
  const double d4F_dla4 = _hc2[14];
  const double d4F_dlb4 = _hc3[14];
  const double d4F_dla3_dta = _hc2[13];
  const double d4F_dlb3_dtb = _hc3[13];
  const double d4F_dla2_dta2 = _hc2[11];
  const double d4F_dlb2_dtb2 = _hc3[11];
  const double d4F_dla_dta3 = _hc2[8];
  const double d4F_dlb_dtb3 = _hc3[8];
  const double d4F_dta4 = _hc2[4];
  const double d4F_dtb4 = _hc3[4];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  out->v3rholapltau[ip*p->dim.v3rholapltau + 7] += d3F_dnb_dlb_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
  out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  out->v3lapl2tau[ip*p->dim.v3lapl2tau + 5] += d3F_dlb2_dtb;
  out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  out->v3lapltau2[ip*p->dim.v3lapltau2 + 5] += d3F_dlb_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 7] += d4F_dnb3_dlb;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 8] += d4F_dnb2_dlb2;
  out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 0] += d4F_dna2_dla_dta;
  out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 11] += d4F_dnb2_dlb_dtb;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 7] += d4F_dnb_dlb3;
  out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 0] += d4F_dna_dla2_dta;
  out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 11] += d4F_dnb_dlb2_dtb;
  out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 0] += d4F_dna_dla_dta2;
  out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 11] += d4F_dnb_dlb_dtb2;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  out->v4lapl4[ip*p->dim.v4lapl4 + 4] += d4F_dlb4;
  out->v4lapl3tau[ip*p->dim.v4lapl3tau + 0] += d4F_dla3_dta;
  out->v4lapl3tau[ip*p->dim.v4lapl3tau + 7] += d4F_dlb3_dtb;
  out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 0] += d4F_dla2_dta2;
  out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 8] += d4F_dlb2_dtb2;
  out->v4lapltau3[ip*p->dim.v4lapltau3 + 0] += d4F_dla_dta3;
  out->v4lapltau3[ip*p->dim.v4lapltau3 + 7] += d4F_dlb_dtb3;
  out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
}
#endif
