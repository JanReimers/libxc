/*
  Generated from python/mgga_exc/mgga_x_rlda.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_rlda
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

static inline void rlda_f(const xc_func_type *p, double x, double u, double t, double *out) {
  const mgga_x_rlda_params *params = (const mgga_x_rlda_params *)(p->params);

  const double _t1 = 0.2e1*t - 0.1e1 / 0.4e1*u;
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_PI*M_CBRTPI*params->prefactor/M_CBRT3;
  const double _t3 = (0.5e1 / 0.2e1)*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2/(_t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t6 = _t2*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _t2/(_t1 * _t1 * _t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t8 = _t2/pow(_t1, 0.5e1);
#endif

  const double f = _t3/_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.5e1*_t4;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0.20e2*_t6;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -0.120e3*_t7;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.960e3*_t8;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = (0.5e1 / 0.8e1)*_t4;
  out[5] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = -_t3*_t5;
  out[6] = d2f_du_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du_dt2 = 0.15e2*_t7;
  out[7] = d3f_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du_dt3 = -0.120e3*_t8;
  out[8] = d4f_du_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = (0.5e1 / 0.16e2)*_t6;
  out[9] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du2_dt = -0.15e2 / 0.8e1*_t7;
  out[10] = d3f_du2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du2_dt2 = 0.15e2*_t8;
  out[11] = d4f_du2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = (0.15e2 / 0.64e2)*_t7;
  out[12] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du3_dt = -0.15e2 / 0.8e1*_t8;
  out[13] = d4f_du3_dt;
  const double d4f_du4 = (0.15e2 / 0.64e2)*_t8;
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
  const mgga_x_rlda_params *params = (const mgga_x_rlda_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t6 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = pow(n_s, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t26 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t27 = (0.5e1 / 0.3e1)*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t34 = (0.5e1 / 0.3e1)*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t41 = (0.10e2 / 0.3e1)*_t33;
  const double _t42 = pow(n_s, -0.6e1);
  const double _t43 = (0.5e1 / 0.3e1)*_t42;
  const double _t45 = _t43*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t50 = 0.5e1*_t42;
  const double _t51 = (0.5e1 / 0.3e1)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t53 = _t51*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = _t34*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = _t43*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t60 = _t51*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t64 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t67 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t68 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t72 = (0.1e1 / 0.3e1)*_t23;
  const double _t73 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t74 = (0.40e2 / 0.9e1)*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t92 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t93 = (0.40e2 / 0.9e1)*_t92;
  const double _t95 = _t34*tau_s;
  const double _t97 = _t27*lapl_s;
  const double _t99 = _t27*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t105 = (0.80e2 / 0.9e1)*_t92;
  const double _t106 = (0.40e2 / 0.9e1)/pow(n_s, 0.7e1);
  const double _t107 = _t106*lapl_s;
  const double _t108 = (0.10e2 / 0.3e1)*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t111 = _t93*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t115 = _t106*tau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t122 = (0.440e3 / 0.27e2)*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t147 = (0.440e3 / 0.27e2)*_t48;
  const double _t149 = _t93*tau_s;
  const double _t154 = (0.6160e4 / 0.81e2)*_t102;
  const double _t155 = (0.440e3 / 0.9e1)*_t39;
  const double _t156 = (0.40e2 / 0.3e1)*_t73;
  const double _t159 = _t74*lapl_s;
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[35];
  rlda_f(p, 0, _t5*lapl_s, _t5*tau_s, _hc1);
  const double _t7 = my_piecewise3(_t6, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc0[0]*_t5;
  const double _t9 = my_piecewise3(_t6, 0, _hc1[1]*_t8);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _hc0[0]*_t10;
  const double _t12 = my_piecewise3(_t6, 0, _hc1[2]*_t11);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc0[0]*_t13;
  const double _t15 = my_piecewise3(_t6, 0, _hc1[3]*_t14);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = _hc0[0]/(n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = my_piecewise3(_t6, 0, _hc1[5]*_t8);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = my_piecewise3(_t6, 0, _hc1[6]*_t11);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = my_piecewise3(_t6, 0, _hc1[7]*_t14);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = my_piecewise3(_t6, 0, _hc1[9]*_t11);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = my_piecewise3(_t6, 0, _hc1[10]*_t14);
  const double _t22 = my_piecewise3(_t6, 0, _hc1[12]*_t14);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _hc0[5]*_t3;
  const double _t25 = (0.1e1 / 0.6e1)*_t24;
  const double _t28 = _hc1[1]*_t27;
  const double _t29 = _hc1[5]*_t27;
  const double _t30 = -_t28*tau_s - _t29*lapl_s;
  const double _t31 = my_piecewise3(_t6, 0, _hc0[0]*_t30 - _hc1[0]*_t23*_t25);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t25/(n_s * n_s * n_s);
  const double _t35 = _hc1[2]*tau_s;
  const double _t36 = _hc1[6]*_t34;
  const double _t37 = -_t28 - _t34*_t35 - _t36*lapl_s;
  const double _t38 = my_piecewise3(_t6, 0, _hc0[0]*_t37 - _hc1[1]*_t32);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _t25*_t39;
  const double _t44 = _hc1[3]*tau_s;
  const double _t46 = -_hc1[2]*_t41 - _hc1[7]*_t45 - _t43*_t44;
  const double _t47 = my_piecewise3(_t6, 0, _hc0[0]*_t46 - _hc1[2]*_t40);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _t25*_t48;
  const double _t52 = _hc1[4]*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = -_hc1[9]*_t54 - _t29 - _t36*tau_s;
  const double _t56 = my_piecewise3(_t6, 0, _hc0[0]*_t55 - _hc1[5]*_t32);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = -_hc1[10]*_t45 - _hc1[6]*_t41 - _hc1[7]*_t57;
  const double _t59 = my_piecewise3(_t6, 0, _hc0[0]*_t58 - _hc1[6]*_t40);
  const double _t61 = -_hc1[10]*_t57 - _hc1[12]*_t45 - _hc1[9]*_t41;
  const double _t62 = my_piecewise3(_t6, 0, _hc0[0]*_t61 - _hc1[9]*_t40);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t63 = (0.2e1 / 0.9e1)*_hc1[0];
  const double _t65 = _t24*_t64;
  const double _t66 = (0.1e1 / 0.36e2)*_hc1[0];
  const double _t69 = _hc0[9]*_t67*_t68;
  const double _t70 = _t26*_t69;
  const double _t71 = _t24*_t30;
  const double _t75 = _hc1[1]*_t74;
  const double _t76 = _hc1[5]*_t74;
  const double _t77 = _hc1[6]*_t27;
  const double _t78 = _hc1[9]*_t27;
  const double _t79 = -_t77*tau_s - _t78*lapl_s;
  const double _t80 = _t27*_t79;
  const double _t81 = _hc1[2]*_t27;
  const double _t82 = -_t77*lapl_s - _t81*tau_s;
  const double _t83 = _t27*_t82;
  const double _t84 = _t75*tau_s + _t76*lapl_s - _t80*lapl_s - _t83*tau_s;
  const double _t85 = my_piecewise3(_t6, 0, _hc0[0]*_t84 + _t63*_t65 + _t66*_t70 - _t71*_t72);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = (0.2e1 / 0.9e1)*_t24;
  const double _t88 = _t86*_t87;
  const double _t89 = (0.1e1 / 0.36e2)*_hc1[1];
  const double _t90 = _t33*_t69;
  const double _t91 = _t24*_t72;
  const double _t94 = _hc1[6]*_t93;
  const double _t96 = -_hc1[10]*_t54 - _hc1[7]*_t95 - _t77;
  const double _t98 = -_hc1[7]*_t54 - _t34*_t44 - _t81;
  const double _t100 = _t35*_t93 + _t75 - _t83 + _t94*lapl_s - _t96*_t97 - _t98*_t99;
  const double _t101 = my_piecewise3(_t6, 0, _hc0[0]*_t100 + _hc1[1]*_t88 - _t37*_t91 + _t89*_t90);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _t102*_t87;
  const double _t104 = (0.1e1 / 0.36e2)*_t42*_t69;
  const double _t109 = -_hc1[11]*_t45 - _hc1[7]*_t41 - _hc1[8]*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = (0.1e1 / 0.36e2)*_hc1[5];
  const double _t112 = -_hc1[10]*_t95 - _hc1[12]*_t54 - _t78;
  const double _t113 = _hc1[9]*_t111 - _t112*_t97 + _t76 - _t80 + _t94*tau_s - _t96*_t99;
  const double _t114 = my_piecewise3(_t6, 0, _hc0[0]*_t113 + _hc1[5]*_t88 + _t110*_t90 - _t55*_t91);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = -_hc1[10]*_t41 - _hc1[11]*_t57 - _hc1[13]*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t117 = _hc0[12]/M_PI;
  const double _t118 = _t117*_t86;
  const double _t119 = (0.14e2 / 0.27e2)*_t24;
  const double _t120 = (0.1e1 / 0.9e1)*_t69;
  const double _t121 = _hc0[5]*_t23*_t4;
  const double _t123 = _hc1[1]*_t122;
  const double _t124 = _hc1[5]*_t122;
  const double _t125 = _hc1[6]*_t74;
  const double _t126 = _hc1[9]*_t74;
  const double _t127 = _hc1[10]*_t27;
  const double _t128 = _hc1[12]*_t27;
  const double _t129 = -_t127*tau_s - _t128*lapl_s;
  const double _t130 = _t129*_t27;
  const double _t131 = _hc1[7]*_t27;
  const double _t132 = -_t127*lapl_s - _t131*tau_s;
  const double _t133 = _t132*_t27;
  const double _t134 = _t125*tau_s + _t126*lapl_s - _t130*lapl_s - _t133*tau_s;
  const double _t135 = _t134*_t27;
  const double _t136 = _hc1[2]*_t74;
  const double _t137 = _hc1[3]*_t27;
  const double _t138 = -_t131*lapl_s - _t137*tau_s;
  const double _t139 = _t138*_t27;
  const double _t140 = _t125*lapl_s - _t133*lapl_s + _t136*tau_s - _t139*tau_s;
  const double _t141 = _t140*_t27;
  const double _t142 = -_t123*tau_s - _t124*lapl_s - _t135*lapl_s - _t141*tau_s + (0.80e2 / 0.9e1)*_t73*_t79*lapl_s + (0.80e2 / 0.9e1)*_t73*_t82*tau_s;
  const double _t143 = my_piecewise3(_t6, 0, _hc0[0]*_t142 + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t30*_t64 + (0.1e1 / 0.12e2)*_hc0[9]*_t26*_t30*_t67*_t68 - _hc1[0]*_t10*_t119 - _hc1[0]*_t120*_t73 - _t118*_t66 - _t121*_t84);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t144 = _t102*_t117;
  const double _t145 = _t119*_t13;
  const double _t146 = _t120*_t92;
  const double _t148 = _hc1[6]*_t147;
  const double _t150 = -_hc1[11]*_t95 - _hc1[13]*_t54 - _t127;
  const double _t151 = -_hc1[11]*_t54 - _hc1[8]*_t95 - _t131;
  const double _t152 = _hc1[10]*_t111 + _hc1[7]*_t149 + _t125 - _t133 - _t150*_t97 - _t151*_t99;
  const double _t153 = _hc1[9]*lapl_s;
  const double _t157 = _hc1[6]*_t122;
  const double _t158 = _hc1[10]*_t74;
  const double _t160 = -_hc1[11]*_t99 - _hc1[13]*_t97;
  const double _t161 = -_hc1[11]*_t97 - _hc1[8]*_t99;
  const double _t162 = _hc1[7]*_t74*tau_s + _t158*lapl_s - _t160*_t97 - _t161*_t99;
#endif

  const double f = my_piecewise3(_t6, 0, _t7*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t6, 0, _t9*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t6, 0, _t12*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t6, 0, _t15*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, _hc1[4]*_t16));
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = my_piecewise3(_t6, 0, _t17*n_s);
  out[5] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = my_piecewise3(_t6, 0, _t18*n_s);
  out[6] = d2f_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s_dtau_s2 = my_piecewise3(_t6, 0, _t19*n_s);
  out[7] = d3f_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s_dtau_s3 = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, _hc1[8]*_t16));
  out[8] = d4f_dlapl_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s2 = my_piecewise3(_t6, 0, _t20*n_s);
  out[9] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s2_dtau_s = my_piecewise3(_t6, 0, _t21*n_s);
  out[10] = d3f_dlapl_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s2_dtau_s2 = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, _hc1[11]*_t16));
  out[11] = d4f_dlapl_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s3 = my_piecewise3(_t6, 0, _t22*n_s);
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, _hc1[13]*_t16));
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, _hc1[14]*_t16));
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
  const double df_dn_s = my_piecewise3(_t6, 0, _t31*n_s + _t7);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t6, 0, _t38*n_s + _t9);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t6, 0, _t12 + _t47*n_s);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t6, 0, _t15 + n_s*my_piecewise3(_t6, 0, _hc0[0]*(-_hc1[3]*_t50 - _hc1[8]*_t53 - _t51*_t52) - _hc1[3]*_t49));
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = my_piecewise3(_t6, 0, _t17 + _t56*n_s);
  out[39] = d2f_dn_s_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s_dtau_s = my_piecewise3(_t6, 0, _t18 + _t59*n_s);
  out[40] = d3f_dn_s_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s_dtau_s2 = my_piecewise3(_t6, 0, _t19 + n_s*my_piecewise3(_t6, 0, _hc0[0]*(-_hc1[11]*_t53 - _hc1[7]*_t50 - _hc1[8]*_t60) - _hc1[7]*_t49));
  out[41] = d4f_dn_s_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s2 = my_piecewise3(_t6, 0, _t20 + _t62*n_s);
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = my_piecewise3(_t6, 0, _t21 + n_s*my_piecewise3(_t6, 0, _hc0[0]*(-_hc1[10]*_t50 - _hc1[11]*_t60 - _hc1[13]*_t53) - _hc1[10]*_t49));
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = my_piecewise3(_t6, 0, _t22 + n_s*my_piecewise3(_t6, 0, _hc0[0]*(-_hc1[12]*_t50 - _hc1[13]*_t60 - _hc1[14]*_t53) - _hc1[12]*_t49));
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
  const double d2f_dn_s2 = my_piecewise3(_t6, 0, 0.2e1*_t31 + _t85*n_s);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t6, 0, _t101*n_s + 0.2e1*_t38);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t6, 0, 0.2e1*_t47 + n_s*my_piecewise3(_t6, 0, _hc0[0]*(_hc1[2]*_t105 + _hc1[7]*_t107 + _t106*_t44 - _t108*_t98 - _t109*_t97 - _t99*(-_hc1[3]*_t41 - _hc1[8]*_t45 - _t43*_t52)) + _hc1[2]*_t103 + _hc1[2]*_t104 - _t46*_t91));
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = my_piecewise3(_t6, 0, _t114*n_s + 0.2e1*_t56);
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = my_piecewise3(_t6, 0, 0.2e1*_t59 + n_s*my_piecewise3(_t6, 0, _hc0[0]*(_hc1[10]*_t107 + _hc1[6]*_t105 + _hc1[7]*_t115 - _t108*_t96 - _t109*_t99 - _t116*_t97) + _hc1[6]*_t103 + _hc1[6]*_t104 - _t58*_t91));
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = my_piecewise3(_t6, 0, 0.2e1*_t62 + n_s*my_piecewise3(_t6, 0, _hc0[0]*(_hc1[10]*_t115 + _hc1[12]*_t107 + _hc1[9]*_t105 - _t108*_t112 - _t116*_t99 - _t97*(-_hc1[12]*_t41 - _hc1[13]*_t57 - _hc1[14]*_t45)) + _hc1[9]*_t103 + _hc1[9]*_t104 - _t61*_t91));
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
  const double d3f_dn_s3 = my_piecewise3(_t6, 0, _t143*n_s + 0.3e1*_t85);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t6, 0, 0.3e1*_t101 + n_s*my_piecewise3(_t6, 0, _hc0[0]*(-_t123 - _t141 - _t147*_t35 - _t148*lapl_s - _t152*_t97 + (0.80e2 / 0.9e1)*_t73*_t82 + (0.80e2 / 0.9e1)*_t73*_t96*lapl_s + (0.80e2 / 0.9e1)*_t73*_t98*tau_s - _t99*(_hc1[7]*_t111 + _t136 - _t139 - _t151*_t97 + _t44*_t93 - _t99*(-_hc1[8]*_t54 - _t137 - _t34*_t52))) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t37*_t64 + (0.1e1 / 0.12e2)*_hc0[9]*_t26*_t37*_t67*_t68 - _hc1[1]*_t145 - _hc1[1]*_t146 - _t100*_t121 - _t144*_t89));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = my_piecewise3(_t6, 0, 0.3e1*_t114 + n_s*my_piecewise3(_t6, 0, _hc0[0]*((0.80e2 / 0.9e1)*_t112*_t73*lapl_s - _t124 - _t135 - _t147*_t153 - _t148*tau_s - _t152*_t99 + (0.80e2 / 0.9e1)*_t73*_t79 + (0.80e2 / 0.9e1)*_t73*_t96*tau_s - _t97*(_hc1[10]*_t149 + _hc1[12]*_t111 + _t126 - _t130 - _t150*_t99 - _t97*(-_hc1[13]*_t95 - _hc1[14]*_t54 - _t128))) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t55*_t64 + (0.1e1 / 0.12e2)*_hc0[9]*_t26*_t55*_t67*_t68 - _hc1[5]*_t145 - _hc1[5]*_t146 - _t110*_t144 - _t113*_t121));
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = 0;
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t6, 0, 0.4e1*_t143 + n_s*my_piecewise3(_t6, 0, _hc0[0]*(_hc1[1]*_t154*tau_s + _hc1[5]*_t154*lapl_s + _t134*_t156*lapl_s + _t140*_t156*tau_s - _t155*_t79*lapl_s - _t155*_t82*tau_s - _t97*(-_t122*_t153 + (0.80e2 / 0.9e1)*_t129*_t73*lapl_s + (0.80e2 / 0.9e1)*_t132*_t73*tau_s - _t157*tau_s - _t162*_t99 - _t97*(_hc1[12]*_t159 + _t158*tau_s - _t160*_t99 - _t97*(-_hc1[13]*_t99 - _hc1[14]*_t97))) - _t99*(-_t122*_t35 + (0.80e2 / 0.9e1)*_t132*_t73*lapl_s + (0.80e2 / 0.9e1)*_t138*_t73*tau_s - _t157*lapl_s - _t162*_t97 - _t99*(_hc1[7]*_t159 - _t161*_t97 + _t44*_t74 - _t99*(-_hc1[8]*_t97 - _t27*_t52)))) + (0.1e1 / 0.216e3)*_hc0[14]*_hc1[0]*_t1*_t92/(M_PI * M_CBRTPI) + (0.140e3 / 0.81e2)*_hc1[0]*_t24*_t33 + (0.40e2 / 0.81e2)*_hc1[0]*_t39*_t69 - 0.56e2 / 0.27e2*_t10*_t71 + _t117*_t13*_t63 - 0.1e1 / 0.9e1*_t118*_t30 - 0.2e1 / 0.3e1*_t142*_t23*_t24 - 0.4e1 / 0.9e1*_t30*_t69*_t73 + (0.4e1 / 0.3e1)*_t65*_t84 + (0.1e1 / 0.6e1)*_t70*_t84));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_rlda_params *params = (const mgga_x_rlda_params *)(p->params);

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
  const mgga_x_rlda_params *params = (const mgga_x_rlda_params *)(p->params);

  const double na = rho[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, 0, (0.1e1 / 0.2e1)*la, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dla = _hc0[5];
  const double dF_dta = _hc0[1];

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
  const mgga_x_rlda_params *params = (const mgga_x_rlda_params *)(p->params);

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
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, _t2, _t3, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dla = _hc0[5];
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dla = (0.1e1 / 0.2e1)*_hc0[39];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dla2 = (0.1e1 / 0.2e1)*_hc0[9];
  const double d2F_dla_dta = (0.1e1 / 0.2e1)*_hc0[6];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];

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
  const mgga_x_rlda_params *params = (const mgga_x_rlda_params *)(p->params);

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
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, _t2, _t3, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dla = _hc0[5];
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dla = (0.1e1 / 0.2e1)*_hc0[39];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dla2 = (0.1e1 / 0.2e1)*_hc0[9];
  const double d2F_dla_dta = (0.1e1 / 0.2e1)*_hc0[6];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc1[65];
  const double d3F_dna2_dla = (0.1e1 / 0.4e1)*_hc1[58];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc1[56];
  const double d3F_dna_dla2 = (0.1e1 / 0.4e1)*_hc0[42];
  const double d3F_dna_dla_dta = (0.1e1 / 0.4e1)*_hc0[40];
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dla3 = (0.1e1 / 0.4e1)*_hc0[12];
  const double d3F_dla2_dta = (0.1e1 / 0.4e1)*_hc0[10];
  const double d3F_dla_dta2 = (0.1e1 / 0.4e1)*_hc0[7];
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];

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
  const mgga_x_rlda_params *params = (const mgga_x_rlda_params *)(p->params);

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
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, _t2, _t3, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dla = _hc0[5];
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dla = (0.1e1 / 0.2e1)*_hc0[39];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dla2 = (0.1e1 / 0.2e1)*_hc0[9];
  const double d2F_dla_dta = (0.1e1 / 0.2e1)*_hc0[6];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc1[65];
  const double d3F_dna2_dla = (0.1e1 / 0.4e1)*_hc1[58];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc1[56];
  const double d3F_dna_dla2 = (0.1e1 / 0.4e1)*_hc0[42];
  const double d3F_dna_dla_dta = (0.1e1 / 0.4e1)*_hc0[40];
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dla3 = (0.1e1 / 0.4e1)*_hc0[12];
  const double d3F_dla2_dta = (0.1e1 / 0.4e1)*_hc0[10];
  const double d3F_dla_dta2 = (0.1e1 / 0.4e1)*_hc0[7];
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc1[69];
  const double d4F_dna3_dla = (0.1e1 / 0.8e1)*_hc1[67];
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc1[66];
  const double d4F_dna2_dla2 = (0.1e1 / 0.8e1)*_hc1[60];
  const double d4F_dna2_dla_dta = (0.1e1 / 0.8e1)*_hc1[59];
  const double d4F_dna2_dta2 = (0.1e1 / 0.8e1)*_hc1[57];
  const double d4F_dna_dla3 = (0.1e1 / 0.8e1)*_hc0[44];
  const double d4F_dna_dla2_dta = (0.1e1 / 0.8e1)*_hc0[43];
  const double d4F_dna_dla_dta2 = (0.1e1 / 0.8e1)*_hc0[41];
  const double d4F_dna_dta3 = (0.1e1 / 0.8e1)*_hc0[38];
  const double d4F_dla4 = (0.1e1 / 0.8e1)*_hc0[14];
  const double d4F_dla3_dta = (0.1e1 / 0.8e1)*_hc0[13];
  const double d4F_dla2_dta2 = (0.1e1 / 0.8e1)*_hc0[11];
  const double d4F_dla_dta3 = (0.1e1 / 0.8e1)*_hc0[8];
  const double d4F_dta4 = (0.1e1 / 0.8e1)*_hc0[4];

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
  const mgga_x_rlda_params *params = (const mgga_x_rlda_params *)(p->params);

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
  const mgga_x_rlda_params *params = (const mgga_x_rlda_params *)(p->params);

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
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dla = _hc0[5];
  const double dF_dlb = _hc1[5];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];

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
  const mgga_x_rlda_params *params = (const mgga_x_rlda_params *)(p->params);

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
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dla = _hc0[5];
  const double dF_dlb = _hc1[5];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[55];
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dla = _hc0[39];
  const double d2F_dnb_dlb = _hc1[39];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dla2 = _hc0[9];
  const double d2F_dlb2 = _hc1[9];
  const double d2F_dla_dta = _hc0[6];
  const double d2F_dlb_dtb = _hc1[6];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];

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
  const mgga_x_rlda_params *params = (const mgga_x_rlda_params *)(p->params);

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
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dla = _hc0[5];
  const double dF_dlb = _hc1[5];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[55];
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dla = _hc0[39];
  const double d2F_dnb_dlb = _hc1[39];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dla2 = _hc0[9];
  const double d2F_dlb2 = _hc1[9];
  const double d2F_dla_dta = _hc0[6];
  const double d2F_dlb_dtb = _hc1[6];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];
  const double d3F_dna3 = _hc2[65];
  const double d3F_dnb3 = _hc3[65];
  const double d3F_dna2_dla = _hc2[58];
  const double d3F_dnb2_dlb = _hc3[58];
  const double d3F_dna2_dta = _hc2[56];
  const double d3F_dnb2_dtb = _hc3[56];
  const double d3F_dna_dla2 = _hc0[42];
  const double d3F_dnb_dlb2 = _hc1[42];
  const double d3F_dna_dla_dta = _hc0[40];
  const double d3F_dnb_dlb_dtb = _hc1[40];
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dla3 = _hc0[12];
  const double d3F_dlb3 = _hc1[12];
  const double d3F_dla2_dta = _hc0[10];
  const double d3F_dlb2_dtb = _hc1[10];
  const double d3F_dla_dta2 = _hc0[7];
  const double d3F_dlb_dtb2 = _hc1[7];
  const double d3F_dta3 = _hc0[3];
  const double d3F_dtb3 = _hc1[3];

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
  const mgga_x_rlda_params *params = (const mgga_x_rlda_params *)(p->params);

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
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dla = _hc0[5];
  const double dF_dlb = _hc1[5];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[55];
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dla = _hc0[39];
  const double d2F_dnb_dlb = _hc1[39];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dla2 = _hc0[9];
  const double d2F_dlb2 = _hc1[9];
  const double d2F_dla_dta = _hc0[6];
  const double d2F_dlb_dtb = _hc1[6];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];
  const double d3F_dna3 = _hc2[65];
  const double d3F_dnb3 = _hc3[65];
  const double d3F_dna2_dla = _hc2[58];
  const double d3F_dnb2_dlb = _hc3[58];
  const double d3F_dna2_dta = _hc2[56];
  const double d3F_dnb2_dtb = _hc3[56];
  const double d3F_dna_dla2 = _hc0[42];
  const double d3F_dnb_dlb2 = _hc1[42];
  const double d3F_dna_dla_dta = _hc0[40];
  const double d3F_dnb_dlb_dtb = _hc1[40];
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dla3 = _hc0[12];
  const double d3F_dlb3 = _hc1[12];
  const double d3F_dla2_dta = _hc0[10];
  const double d3F_dlb2_dtb = _hc1[10];
  const double d3F_dla_dta2 = _hc0[7];
  const double d3F_dlb_dtb2 = _hc1[7];
  const double d3F_dta3 = _hc0[3];
  const double d3F_dtb3 = _hc1[3];
  const double d4F_dna4 = _hc2[69];
  const double d4F_dnb4 = _hc3[69];
  const double d4F_dna3_dla = _hc2[67];
  const double d4F_dnb3_dlb = _hc3[67];
  const double d4F_dna3_dta = _hc2[66];
  const double d4F_dnb3_dtb = _hc3[66];
  const double d4F_dna2_dla2 = _hc2[60];
  const double d4F_dnb2_dlb2 = _hc3[60];
  const double d4F_dna2_dla_dta = _hc2[59];
  const double d4F_dnb2_dlb_dtb = _hc3[59];
  const double d4F_dna2_dta2 = _hc2[57];
  const double d4F_dnb2_dtb2 = _hc3[57];
  const double d4F_dna_dla3 = _hc0[44];
  const double d4F_dnb_dlb3 = _hc1[44];
  const double d4F_dna_dla2_dta = _hc0[43];
  const double d4F_dnb_dlb2_dtb = _hc1[43];
  const double d4F_dna_dla_dta2 = _hc0[41];
  const double d4F_dnb_dlb_dtb2 = _hc1[41];
  const double d4F_dna_dta3 = _hc0[38];
  const double d4F_dnb_dtb3 = _hc1[38];
  const double d4F_dla4 = _hc0[14];
  const double d4F_dlb4 = _hc1[14];
  const double d4F_dla3_dta = _hc0[13];
  const double d4F_dlb3_dtb = _hc1[13];
  const double d4F_dla2_dta2 = _hc0[11];
  const double d4F_dlb2_dtb2 = _hc1[11];
  const double d4F_dla_dta3 = _hc0[8];
  const double d4F_dlb_dtb3 = _hc1[8];
  const double d4F_dta4 = _hc0[4];
  const double d4F_dtb4 = _hc1[4];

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
