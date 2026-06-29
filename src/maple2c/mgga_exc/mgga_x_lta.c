/*
  Generated from python/mgga_exc/mgga_x_lta.py via
  python/libxc_codegen.py with Python 3.14.6, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_lta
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

static inline void lta_f(const xc_func_type *p, double x, double u, double t, double *out) {
  const mgga_x_lta_params *params = (const mgga_x_lta_params *)(p->params);

  const double _t1 = (0.4e1 / 0.5e1)*params->ltafrac;
  const double _t2 = pow((0.5e1 / 0.9e1)*POW_1_3(0.6e1)*t/(M_PI * M_CBRTPI), _t1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / (t * t));
  const double _t5 = _t2*((params->ltafrac) * (params->ltafrac));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = (0.1e1 / (t * t * t));
  const double _t7 = _t2*_t6;
  const double _t8 = ((params->ltafrac) * (params->ltafrac) * (params->ltafrac));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t9 = (0.1e1 / (t * t * t * t));
  const double _t10 = _t2*_t9;
#endif

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t3/t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_t3*_t4 + (0.16e2 / 0.25e2)*_t4*_t5;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -0.48e2 / 0.25e2*_t5*_t6 + (0.64e2 / 0.125e3)*_t7*_t8 + (0.8e1 / 0.5e1)*_t7*params->ltafrac;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.384e3 / 0.125e3*_t10*_t8 + (0.256e3 / 0.625e3)*_t10*((params->ltafrac) * (params->ltafrac) * (params->ltafrac) * (params->ltafrac)) - 0.24e2 / 0.5e1*_t10*params->ltafrac + (0.176e3 / 0.25e2)*_t5*_t9;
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
  const mgga_x_lta_params *params = (const mgga_x_lta_params *)(p->params);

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
  const double _t12 = pow(n_s, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t16 = (0.5e1 / 0.3e1)*_t15;
  const double _t17 = _t16*tau_s;
  const double _t18 = (0.1e1 / (n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t23 = (0.5e1 / 0.3e1)*tau_s;
  const double _t24 = _t22*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t28 = (0.10e2 / 0.3e1)*_t22;
  const double _t29 = pow(n_s, -0.6e1);
  const double _t33 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t40 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t41 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t44 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t47 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t48 = (0.40e2 / 0.9e1)*_t47;
  const double _t50 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t52 = (tau_s * tau_s);
  const double _t53 = (0.25e2 / 0.9e1)*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = (0.65e2 / 0.9e1)*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = (0.440e3 / 0.27e2)*_t27;
  const double _t75 = (0.400e3 / 0.27e2)*_t52;
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[35];
  lta_f(p, 0, 0, _t5*tau_s, _hc1);
  const double _t7 = my_piecewise3(_t6, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc0[0]*_hc1[1];
  const double _t9 = my_piecewise3(_t6, 0, _t5*_t8);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = my_piecewise3(_t6, 0, _hc0[0]*_hc1[2]*_t10);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = my_piecewise3(_t6, 0, _hc0[0]*_hc1[3]*_t12);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = _hc0[5]*_t3;
  const double _t20 = (0.1e1 / 0.6e1)*_t19;
  const double _t21 = my_piecewise3(_t6, 0, -_hc1[0]*_t18*_t20 - _t17*_t8);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = -_hc1[1]*_t16 - _hc1[2]*_t24;
  const double _t26 = my_piecewise3(_t6, 0, _hc0[0]*_t25 - _hc1[1]*_t20/(n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _hc1[3]*_t29;
  const double _t31 = -_hc1[2]*_t28 - _t23*_t30;
  const double _t32 = my_piecewise3(_t6, 0, _hc0[0]*_t31 - _hc1[2]*_t20*_t27);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = _hc1[3]*_t33;
  const double _t35 = _hc1[4]*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = (0.2e1 / 0.9e1)*_hc1[0];
  const double _t38 = _t19*_t37;
  const double _t39 = (0.1e1 / 0.36e2)*_hc1[0];
  const double _t42 = _hc0[9]*_t40*_t41;
  const double _t43 = _t15*_t42;
  const double _t45 = _hc1[1]*_t44;
  const double _t46 = _t19*tau_s;
  const double _t49 = _hc1[1]*_t48;
  const double _t51 = _hc1[2]*_t50;
  const double _t54 = _t49*tau_s + _t51*_t53;
  const double _t55 = my_piecewise3(_t6, 0, _hc0[0]*_t54 + _t36*_t38 + _t39*_t43 + (0.5e1 / 0.9e1)*_t45*_t46);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = (0.2e1 / 0.9e1)*_t19;
  const double _t57 = (0.1e1 / 0.36e2)*_t42;
  const double _t58 = _t18*_t19;
  const double _t59 = (0.1e1 / 0.3e1)*_t58;
  const double _t61 = -_hc1[2]*_t16 - _hc1[3]*_t24;
  const double _t62 = -_t17*_t61 + _t49 + _t51*_t60;
  const double _t63 = my_piecewise3(_t6, 0, _hc0[0]*_t62 + _hc1[1]*_t22*_t57 - _t25*_t59 + _t45*_t56);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _hc1[3]*tau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _hc0[12]/M_PI;
  const double _t67 = (0.14e2 / 0.27e2)*_t19;
  const double _t68 = (0.1e1 / 0.9e1)*_t42;
  const double _t69 = _hc1[1]*_t12;
  const double _t70 = _hc1[1]*_t50;
  const double _t71 = _hc0[5]*_t18*_t4;
  const double _t73 = _hc1[1]*_t72;
  const double _t74 = _hc1[2]*_t33;
  const double _t76 = _hc1[2]*_t48;
  const double _t77 = _hc1[3]*_t50;
  const double _t78 = _t53*_t77 + _t76*tau_s;
  const double _t79 = _t16*_t78;
  const double _t80 = -_t73*tau_s - _t74*_t75 - _t79*tau_s;
  const double _t81 = my_piecewise3(_t6, 0, _hc0[0]*_t80 - _hc1[0]*_t10*_t67 - _hc1[0]*_t47*_t68 - _t39*_t44*_t66 - 0.5e1 / 0.36e2*_t42*_t70*tau_s - 0.10e2 / 0.9e1*_t46*_t69 - _t54*_t71);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = _hc1[1]*_t64;
  const double _t83 = _hc1[1]*tau_s;
#endif

  const double f = my_piecewise3(_t6, 0, _t7*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t6, 0, _t9*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t6, 0, _t11*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t6, 0, _t13*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, _hc0[0]*_hc1[4]*_t14));
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = 0;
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
  const double df_dn_s = my_piecewise3(_t6, 0, _t21*n_s + _t7);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t6, 0, _t26*n_s + _t9);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t6, 0, _t11 + _t32*n_s);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t6, 0, _t13 + n_s*my_piecewise3(_t6, 0, _hc0[0]*(-0.5e1*_t30 - _t35/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s))) - _t20*_t34));
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = 0;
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
  const double d2f_dn_s2 = my_piecewise3(_t6, 0, 0.2e1*_t21 + _t55*n_s);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t6, 0, 0.2e1*_t26 + _t63*n_s);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t6, 0, 0.2e1*_t32 + n_s*my_piecewise3(_t6, 0, _hc0[0]*(-0.10e2 / 0.3e1*_t15*_t61 - _t17*(-_hc1[3]*_t28 - _t29*_t35) + (0.80e2 / 0.9e1)*_t51 + (0.40e2 / 0.9e1)*_t65/pow(n_s, 0.7e1)) + _hc1[2]*_t29*_t57 + _hc1[2]*_t56*_t64 - _t31*_t59));
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = 0;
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
  const double d3f_dn_s3 = my_piecewise3(_t6, 0, 0.3e1*_t55 + _t81*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t6, 0, 0.3e1*_t63 + n_s*my_piecewise3(_t6, 0, _hc0[0]*(-_t17*(-_t17*(-_hc1[3]*_t16 - _hc1[4]*_t24) + _t60*_t77 + _t76) + (0.80e2 / 0.9e1)*_t47*_t61*tau_s - _t73 - 0.280e3 / 0.9e1*_t74*tau_s - _t79) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t25*_t37 + (0.1e1 / 0.12e2)*_hc0[9]*_t15*_t25*_t40*_t41 - _t62*_t71 - 0.1e1 / 0.36e2*_t66*_t82 - _t67*_t69 - _t68*_t70));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = 0;
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = 0;
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t6, 0, 0.4e1*_t81 + n_s*my_piecewise3(_t6, 0, _hc0[0]*((0.2200e4 / 0.27e2)*_hc1[2]*_t52/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - _t17*(-_hc1[2]*_t72*tau_s - _t17*(_hc1[4]*_t50*_t53 + _t48*_t65) - _t34*_t75) + (0.40e2 / 0.3e1)*_t47*_t78*tau_s + (0.6160e4 / 0.81e2)*_t82*tau_s) + (0.1e1 / 0.216e3)*_hc0[14]*_hc1[0]*_t1*_t50/(M_PI * M_CBRTPI) + (0.140e3 / 0.81e2)*_hc1[0]*_t19*_t22 + (0.40e2 / 0.81e2)*_hc1[0]*_t27*_t42 + _t12*_t36*_t66 + (0.5e1 / 0.27e2)*_t14*_t66*_t83 + (0.280e3 / 0.81e2)*_t19*_t29*_t83 + (0.20e2 / 0.27e2)*_t33*_t42*_t83 + (0.4e1 / 0.3e1)*_t38*_t54 + (0.1e1 / 0.6e1)*_t43*_t54 - 0.2e1 / 0.3e1*_t58*_t80));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_lta_params *params = (const mgga_x_lta_params *)(p->params);

  const double na = rho[0];
  const double ta = tau[0];

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, 0, 0, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_lta_params *params = (const mgga_x_lta_params *)(p->params);

  const double na = rho[0];
  const double ta = tau[0];

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, 0, 0, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dta = _hc0[1];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_lta_params *params = (const mgga_x_lta_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, 0, 0, _t2, _hc0);
  double _hc1[70];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, _t2, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_lta_params *params = (const mgga_x_lta_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, 0, 0, _t2, _hc0);
  double _hc1[70];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, _t2, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc1[65];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc1[56];
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_lta_params *params = (const mgga_x_lta_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, 0, 0, _t2, _hc0);
  double _hc1[70];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, _t2, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc1[65];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc1[56];
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc1[69];
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc1[66];
  const double d4F_dna2_dta2 = (0.1e1 / 0.8e1)*_hc1[57];
  const double d4F_dna_dta3 = (0.1e1 / 0.8e1)*_hc0[38];
  const double d4F_dta4 = (0.1e1 / 0.8e1)*_hc0[4];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_lta_params *params = (const mgga_x_lta_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, 0, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, 0, 0, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_lta_params *params = (const mgga_x_lta_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, 0, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, 0, 0, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_lta_params *params = (const mgga_x_lta_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, 0, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, 0, 0, tb, _hc1);
  double _hc2[70];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[55];
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_lta_params *params = (const mgga_x_lta_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, 0, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, 0, 0, tb, _hc1);
  double _hc2[70];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[55];
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];
  const double d3F_dna3 = _hc2[65];
  const double d3F_dnb3 = _hc3[65];
  const double d3F_dna2_dta = _hc2[56];
  const double d3F_dnb2_dtb = _hc3[56];
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dta3 = _hc0[3];
  const double d3F_dtb3 = _hc1[3];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_lta_params *params = (const mgga_x_lta_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, 0, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, 0, 0, tb, _hc1);
  double _hc2[70];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[55];
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];
  const double d3F_dna3 = _hc2[65];
  const double d3F_dnb3 = _hc3[65];
  const double d3F_dna2_dta = _hc2[56];
  const double d3F_dnb2_dtb = _hc3[56];
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dta3 = _hc0[3];
  const double d3F_dtb3 = _hc1[3];
  const double d4F_dna4 = _hc2[69];
  const double d4F_dnb4 = _hc3[69];
  const double d4F_dna3_dta = _hc2[66];
  const double d4F_dnb3_dtb = _hc3[66];
  const double d4F_dna2_dta2 = _hc2[57];
  const double d4F_dnb2_dtb2 = _hc3[57];
  const double d4F_dna_dta3 = _hc0[38];
  const double d4F_dnb_dtb3 = _hc1[38];
  const double d4F_dta4 = _hc0[4];
  const double d4F_dtb4 = _hc1[4];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
}
#endif
