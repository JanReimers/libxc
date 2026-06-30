/*
  Generated from python/mgga_exc/mgga_k_csk_loc.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_k_csk_loc
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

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

static inline void mgga_q(const xc_func_type *p, double u, double *out) {

  const double _t1 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)/(M_PI * M_CBRTPI);

  const double f = _t1*u;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _t1;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = 0;
  out[4] = d4f_du4;
#endif
}

static inline void csk_z(const xc_func_type *p, double p_, double q, double *out) {
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double _t1 = params->csk_cp - 0.5e1 / 0.3e1;

  const double f = _t1*p_ + params->csk_cq*q;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dq = params->csk_cq;
  out[1] = df_dq;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dq2 = 0;
  out[2] = d2f_dq2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dq3 = 0;
  out[3] = d3f_dq3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dq4 = 0;
  out[4] = d4f_dq4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = _t1;
  out[5] = df_dp_;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp__dq = 0;
  out[6] = d2f_dp__dq;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp__dq2 = 0;
  out[7] = d3f_dp__dq2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp__dq3 = 0;
  out[8] = d4f_dp__dq3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp_2 = 0;
  out[9] = d2f_dp_2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_2_dq = 0;
  out[10] = d3f_dp_2_dq;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_2_dq2 = 0;
  out[11] = d4f_dp_2_dq2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_3 = 0;
  out[12] = d3f_dp_3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_3_dq = 0;
  out[13] = d4f_dp_3_dq;
  const double d4f_dp_4 = 0;
  out[14] = d4f_dp_4;
#endif
}

static inline void csk_I_negz(const xc_func_type *p, double z, double *out) {
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double _t1 = z >= 0;
  const double _t2 = my_piecewise3(_t1, z, -z);
  const double _t3 = xc_expm1(-pow(_t2, -params->csk_a));
  const double _t4 = pow(-_t3, (0.1e1 / ((params->csk_a))));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = my_piecewise3(_t1, 0.1e1, -0.1e1);
  const double _t6 = _t3 + 0.1e1;
  const double _t7 = _t4/_t3;
  const double _t8 = _t6*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = (_t5 * _t5);
  const double _t10 = 0.2e1*params->csk_a;
  const double _t11 = pow(_t2, -_t10 - 0.2e1)*_t9;
  const double _t12 = _t8*params->csk_a;
  const double _t13 = pow(_t2, -params->csk_a - 0.2e1)*_t9;
  const double _t14 = -_t6*_t7;
  const double _t15 = _t4*(_t6 * _t6)/(_t3 * _t3);
  const double _t16 = _t11*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = (_t5 * _t5 * _t5);
  const double _t18 = 0.3e1*params->csk_a;
  const double _t19 = _t17*pow(_t2, -_t18 - 0.3e1);
  const double _t20 = _t4*(_t6 * _t6 * _t6)/(_t3 * _t3 * _t3);
  const double _t21 = _t19*_t20;
  const double _t22 = _t17*pow(_t2, -params->csk_a - 0.3e1);
  const double _t23 = _t17*pow(_t2, -_t10 - 0.3e1);
  const double _t24 = _t18*_t8;
  const double _t25 = 0.3e1*_t15;
  const double _t26 = _t23*_t25;
  const double _t27 = ((params->csk_a) * (params->csk_a));
  const double _t28 = _t27*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t29 = pow(_t2, -params->csk_a - 0.4e1);
  const double _t30 = (_t5 * _t5 * _t5 * _t5);
  const double _t31 = _t30*_t7;
  const double _t32 = _t31*(-0.6e1*_t3 - 0.6e1);
  const double _t33 = _t29*_t32;
  const double _t34 = pow(_t2, -0.4e1*params->csk_a - 0.4e1)*_t30;
  const double _t35 = _t34*_t4*(_t6 * _t6 * _t6 * _t6)/(_t3 * _t3 * _t3 * _t3);
  const double _t36 = pow(_t2, -_t10 - 0.4e1);
  const double _t37 = 0.11e2*_t30;
  const double _t38 = _t12*_t37;
  const double _t39 = _t15*_t36;
  const double _t40 = _t37*_t39;
  const double _t41 = pow(_t2, -_t18 - 0.4e1);
  const double _t42 = _t30*_t41;
  const double _t43 = 0.6e1*_t20;
  const double _t44 = _t42*_t43;
  const double _t45 = ((params->csk_a) * (params->csk_a) * (params->csk_a));
  const double _t46 = _t34*_t45;
  const double _t47 = _t42*params->csk_a;
  const double _t48 = 0.18e2*_t15;
  const double _t49 = 0.7e1*_t39;
  const double _t50 = 0.12e2*_t20;
  const double _t51 = 0.6e1*_t35;
  const double _t52 = _t32*_t41;
  const double _t53 = _t31*_t36;
  const double _t54 = _t30*_t45;
  const double _t55 = _t27*_t34;
  const double _t56 = 0.7e1*_t15;
  const double _t57 = _t42*_t45;
#endif

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = pow(_t2, -params->csk_a - 0.1e1)*_t5*_t8;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t11*_t12 - _t12*_t13 + _t13*_t14 - _t16*params->csk_a + _t16;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t15*_t18*_t19 - _t18*_t21 - _t19*_t25*_t27 + _t19*_t28 + 0.2e1*_t21*_t27 + _t21 + _t22*_t24 + _t22*_t28 + _t22*_t7*(0.2e1*_t3 + 0.2e1) - _t23*_t24 + _t23*_t27*_t7*(-0.3e1*_t3 - 0.3e1) + _t26*_t27 - _t26;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t14*_t29*_t54 - 0.18e2*_t20*_t55 + _t27*_t33 + 0.11e2*_t27*_t35 - _t27*_t40 + _t27*_t44 + _t27*_t52 + _t27*_t53*(0.18e2*_t3 + 0.18e2) - _t29*_t38 + _t30*_t49*params->csk_a + _t33 + _t34*_t43*params->csk_a + _t35 + _t36*_t38 + _t40 - _t44 - _t45*_t51 + _t45*_t52 + _t45*_t53*(0.7e1*_t3 + 0.7e1) + _t46*_t50 - _t46*_t56 + _t46*_t8 - _t47*_t48 + _t47*_t50 + _t48*_t57 - _t49*_t54 - _t50*_t57 - _t51*params->csk_a + _t55*_t56;
  out[4] = d4f_dz4;
#endif
}

static inline void csk_I(const xc_func_type *p, double z, double *out) {
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double _t1 = (0.1e1 / ((params->csk_a)));
  const double _t2 = -pow(-log(XC_EPSILON), -_t1);
  const double _t3 = z > _t2;
  const double _t4 = my_piecewise3(_t3, _t2, z);
  const double _t5 = -pow(-log(0.1e1 - XC_EPSILON), -_t1);
  const double _t6 = _t4 > _t5;
  const double _t7 = z < _t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = my_piecewise3(_t6, my_piecewise3(_t3, 0, 0.1e1), 0);
#endif
  double _hc0[5];
  csk_I_negz(p, my_piecewise3(_t6, _t4, _t5), _hc0);

  const double f = my_piecewise5(_t7, 0, _t3, 0.1e1, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t7, 0, _t3, 0, _hc0[1]*_t8);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise5(_t7, 0, _t3, 0, _hc0[2]*(_t8 * _t8));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise5(_t7, 0, _t3, 0, _hc0[3]*(_t8 * _t8 * _t8));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise5(_t7, 0, _t3, 0, _hc0[4]*(_t8 * _t8 * _t8 * _t8));
  out[4] = d4f_dz4;
#endif
}

static inline void csk_f0(const xc_func_type *p, double p_, double q, double z, double *out) {

  double _hc0[5];
  csk_I(p, z, _hc0);

  const double f = _hc0[0]*z + (0.5e1 / 0.3e1)*p_ + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[0] + _hc0[1]*z;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc0[1] + _hc0[2]*z;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.3e1*_hc0[2] + _hc0[3]*z;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0.4e1*_hc0[3] + _hc0[4]*z;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dq = 0;
  out[5] = df_dq;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dq_dz = 0;
  out[6] = d2f_dq_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dq_dz2 = 0;
  out[7] = d3f_dq_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dq_dz3 = 0;
  out[8] = d4f_dq_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dq2 = 0;
  out[9] = d2f_dq2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dq2_dz = 0;
  out[10] = d3f_dq2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dq2_dz2 = 0;
  out[11] = d4f_dq2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dq3 = 0;
  out[12] = d3f_dq3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dq3_dz = 0;
  out[13] = d4f_dq3_dz;
  const double d4f_dq4 = 0;
  out[14] = d4f_dq4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = 0.5e1 / 0.3e1;
  out[15] = df_dp_;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp__dz = 0;
  out[16] = d2f_dp__dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp__dz2 = 0;
  out[17] = d3f_dp__dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp__dz3 = 0;
  out[18] = d4f_dp__dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp__dq = 0;
  out[19] = d2f_dp__dq;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp__dq_dz = 0;
  out[20] = d3f_dp__dq_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp__dq_dz2 = 0;
  out[21] = d4f_dp__dq_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp__dq2 = 0;
  out[22] = d3f_dp__dq2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp__dq2_dz = 0;
  out[23] = d4f_dp__dq2_dz;
  const double d4f_dp__dq3 = 0;
  out[24] = d4f_dp__dq3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp_2 = 0;
  out[25] = d2f_dp_2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_2_dz = 0;
  out[26] = d3f_dp_2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_2_dz2 = 0;
  out[27] = d4f_dp_2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_2_dq = 0;
  out[28] = d3f_dp_2_dq;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_2_dq_dz = 0;
  out[29] = d4f_dp_2_dq_dz;
  const double d4f_dp_2_dq2 = 0;
  out[30] = d4f_dp_2_dq2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_3 = 0;
  out[31] = d3f_dp_3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_3_dz = 0;
  out[32] = d4f_dp_3_dz;
  const double d4f_dp_3_dq = 0;
  out[33] = d4f_dp_3_dq;
  const double d4f_dp_4 = 0;
  out[34] = d4f_dp_4;
#endif
}

static inline void csk_f(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[5];
  mgga_p(p, x, _hc0);
  double _hc1[5];
  mgga_q(p, u, _hc1);
  double _hc2[15];
  csk_z(p, _hc0[0], _hc1[0], _hc2);
  double _hc3[35];
  csk_f0(p, _hc0[0], 0, _hc2[0], _hc3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = _hc1[1]*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2 = ((_hc1[1]) * (_hc1[1]))*((_hc2[1]) * (_hc2[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t3 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc2[5]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[1]*_hc2[5];
  const double _t6 = ((_hc2[5]) * (_hc2[5]));
  const double _t7 = ((_hc0[1]) * (_hc0[1]))*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = _hc0[2]*_hc2[5];
  const double _t9 = _hc3[2]*_t8;
  const double _t10 = _hc3[3]*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t11 = _hc3[3]*_t8;
  const double _t12 = _hc3[4]*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _hc0[1]*_t6;
  const double _t14 = 0.2e1*_hc0[2]*_t13;
  const double _t15 = _t10 + _t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = _hc0[3]*_hc3[2];
  const double _t17 = _hc2[5]*_t16;
  const double _t18 = _hc3[3]*_t14;
#endif

  const double f = _hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc3[1]*_t1;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _hc3[2]*_t2;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = _hc3[3]*_t3;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_hc3[4];
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_hc3[15] + _hc0[1]*_t4;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = _hc3[2]*_t1*_t5;
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = _hc3[3]*_t2*_t5;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = _hc3[4]*_t3*_t5;
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[2]*_hc3[15] + _hc0[2]*_t4 + _hc3[2]*_t7;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = _t1*_t10 + _t1*_t9;
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = _t11*_t2 + _t12*_t2;
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[3]*_hc3[15] + _hc0[3]*_t4 + _hc3[2]*_t14 + _t15*_t5;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = _t1*_t17 + _t1*_t18 + _t5*(_t1*_t11 + _t1*_t12);
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = _hc0[4]*_hc3[15] + _hc0[4]*_t4 + 0.3e1*_t13*_t16 + 0.3e1*_t15*_t8 + _t5*(_t17 + _t18 + _t5*(_t11 + _t12));
  out[14] = d4f_dx4;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double _t1 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t2 = sqrt(sigma_ss);
  const double _t3 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t4 = -p->dens_threshold + n_s <= 0;
  const double _t5 = (POW_1_3(n_s) * POW_1_3(n_s));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = (M_PI * M_CBRTPI);
  const double _t8 = my_piecewise3(0.2e1 - 0.2e1*p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), ((0.2e1 - p->zeta_threshold) * POW_1_3(0.2e1 - p->zeta_threshold) * POW_1_3(0.2e1 - p->zeta_threshold)));
  const double _t9 = _t6*_t7*_t8;
  const double _t10 = (0.3e1 / 0.20e2)*_t9;
  const double _t11 = _t10*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = pow(n_s, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (0.1e1 / (_t2));
  const double _t20 = (0.3e1 / 0.40e2)*_t9;
  const double _t21 = _t19*_t20;
  const double _t24 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _t19*_t24;
  const double _t27 = (0.1e1 / (n_s * n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = pow(sigma_ss, -0.3e1 / 0.2e1);
  const double _t33 = (0.3e1 / 0.80e2)*_t9;
  const double _t34 = _t32*_t33;
  const double _t35 = (0.1e1 / (n_s * n_s));
  const double _t36 = (0.1e1 / (sigma_ss));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _t33*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _t24*_t9;
  const double _t44 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t45 = (0.3e1 / 0.160e3)*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _t46*_t9;
  const double _t49 = pow(sigma_ss, -0.5e1 / 0.2e1);
  const double _t50 = (0.9e1 / 0.160e3)*_t9;
  const double _t51 = (0.1e1 / (sigma_ss * sigma_ss));
  const double _t54 = pow(n_s, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t55 = _t54*_t9;
  const double _t56 = (0.9e1 / 0.160e3)*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = (0.1e1 / (POW_1_3(n_s)));
  const double _t59 = (0.1e1 / 0.10e2)*_t9;
  const double _t60 = (0.5e1 / 0.3e1)*_t14;
  const double _t62 = (0.4e1 / 0.3e1)*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t66 = (0.5e1 / 0.3e1)*lapl_s;
  const double _t67 = _t16*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = (0.10e2 / 0.3e1)*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t79 = (0.1e1 / 0.20e2)*_t19;
  const double _t82 = (0.2e1 / 0.3e1)*_t39;
  const double _t83 = (0.2e1 / 0.3e1)*_t19;
  const double _t84 = (0.5e1 / 0.6e1)*lapl_s;
  const double _t85 = _t19*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = (0.2e1 / 0.3e1)*_t44;
  const double _t90 = (0.3e1 / 0.2e1)*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t94 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = (0.1e1 / 0.40e2)*_t32;
  const double _t98 = (0.1e1 / (n_s * n_s * n_s));
  const double _t100 = (0.1e1 / 0.3e1)*_t19;
  const double _t101 = _t100*_t54;
  const double _t102 = (0.1e1 / 0.3e1)*_t36;
  const double _t104 = (0.5e1 / 0.12e2)*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t107 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t109 = _t104*_t36;
  const double _t110 = _t16*_t9;
  const double _t111 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t112 = _t32*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t113 = (0.1e1 / 0.30e2)*_t9;
  const double _t114 = _t58*_t9;
  const double _t115 = (0.1e1 / 0.5e1)*_t114;
  const double _t116 = (0.40e2 / 0.9e1)*_t39;
  const double _t118 = (0.28e2 / 0.9e1)*_t2;
  const double _t121 = _t24*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t129 = (0.40e2 / 0.9e1)*lapl_s;
  const double _t131 = _t27*_t62;
  const double _t133 = _t60*lapl_s;
  const double _t140 = (0.1e1 / 0.60e2)*_t19;
  const double _t142 = (0.14e2 / 0.9e1)*_t57;
  const double _t143 = (0.14e2 / 0.9e1)*_t19;
  const double _t144 = (0.20e2 / 0.9e1)*lapl_s;
  const double _t145 = _t24*_t83;
  const double _t146 = _t27*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t152 = _t27*_t90;
  const double _t153 = _t30*lapl_s;
  const double _t154 = _t102*_t39;
  const double _t155 = _t109*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t156 = (0.2e1 / 0.45e2)*_t9;
  const double _t157 = _t1*_t59;
  const double _t158 = (0.3e1 / 0.10e2)*_t114;
  const double _t159 = (0.440e3 / 0.27e2)*_t57;
  const double _t161 = (0.280e3 / 0.27e2)*_t2;
  const double _t164 = _t118*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t184 = _t143*_t46;
  const double _t185 = _t144*_t19;
  const double _t187 = _t116*lapl_s;
#endif
  double _hc0[15];
  csk_f(p, _t1*_t2, _t3*lapl_s, _hc0);
  const double _t12 = my_piecewise3(_t4, 0, _hc0[0]*_t11);
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = my_piecewise3(_t4, 0, _hc0[1]*_t10/n_s);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = my_piecewise3(_t4, 0, _hc0[2]*_t10*_t14);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = my_piecewise3(_t4, 0, _hc0[3]*_t10*_t16);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = _hc0[5]/_t5;
  const double _t23 = my_piecewise3(_t4, 0, _t21*_t22);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = my_piecewise3(_t4, 0, _hc0[6]*_t20*_t25);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _hc0[7]*_t27;
  const double _t29 = my_piecewise3(_t4, 0, _t21*_t28);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _hc0[8]*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = my_piecewise3(_t4, 0, (0.3e1 / 0.80e2)*_hc0[9]*_t35*_t36*_t6*_t7*_t8 - _t22*_t34);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _hc0[10]*_t39;
  const double _t42 = _hc0[6]*_t41;
  const double _t43 = my_piecewise3(_t4, 0, -0.3e1 / 0.80e2*_t32*_t42 + _t38*_t40);
  const double _t48 = _hc0[12]*_t47;
  const double _t52 = _hc0[9]*_t51;
  const double _t53 = my_piecewise3(_t4, 0, _t22*_t49*_t50 - _t35*_t50*_t52 + _t45*_t48);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t61 = _hc0[1]*_t60;
  const double _t63 = _hc0[5]*_t24;
  const double _t64 = -_t61*lapl_s - _t62*_t63;
  const double _t65 = my_piecewise3(_t4, 0, _hc0[0]*_t58*_t59 + _t11*_t64);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = _hc0[6]*_t27;
  const double _t69 = -_hc0[2]*_t67 - _t61 - _t62*_t68;
  const double _t70 = my_piecewise3(_t4, 0, _hc0[1]*_t35*_t59 + _t11*_t69);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _hc0[3]*_t18;
  const double _t73 = _hc0[7]*_t30;
  const double _t74 = -_hc0[2]*_t71 - _t62*_t73 - _t66*_t72;
  const double _t75 = my_piecewise3(_t4, 0, _hc0[2]*_t39*_t59 + _t11*_t74);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = _hc0[4]*_t66;
  const double _t78 = _hc0[8]*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t80 = _hc0[5]*_t3;
  const double _t81 = _t80*_t9;
  const double _t86 = -_hc0[9]*_t82 - _t63*_t83 - _t68*_t85;
  const double _t87 = my_piecewise3(_t4, 0, _t11*_t86 + _t79*_t81);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = _hc0[6]*_t47;
  const double _t91 = _t19*_t73;
  const double _t92 = -_hc0[10]*_t89 - _t68*_t90 - _t84*_t91;
  const double _t93 = my_piecewise3(_t4, 0, _t11*_t92 + _t79*_t88);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = _hc0[11]*_t94;
  const double _t96 = _hc0[8]*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _hc0[9]*_t36*_t9;
  const double _t103 = _hc0[10]*_t36*_t44;
  const double _t105 = -_hc0[12]*_t101 + (0.1e1 / 0.3e1)*_hc0[5]*_t24*_t32 + (0.5e1 / 0.12e2)*_hc0[6]*_t27*_t32*lapl_s - _hc0[9]*_t102*_t39 - _t103*_t104;
  const double _t106 = my_piecewise3(_t4, 0, _t105*_t11 - _t81*_t97 + (0.1e1 / 0.40e2)*_t98*_t99);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = _hc0[13]*_t107;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t117 = _hc0[1]*_t116;
  const double _t119 = _hc0[5]*_t46;
  const double _t120 = _hc0[2]*_t60;
  const double _t122 = -_hc0[6]*_t121 - _t120*lapl_s;
  const double _t123 = _t122*_t60;
  const double _t124 = _hc0[6]*_t60;
  const double _t125 = -_hc0[9]*_t121 - _t124*lapl_s;
  const double _t126 = _t117*lapl_s + _t118*_t119 - _t121*_t125 - _t123*lapl_s;
  const double _t127 = my_piecewise3(_t4, 0, -_hc0[0]*_t1*_t113 + _t11*_t126 + _t115*_t64);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t128 = _hc0[2]*_t44;
  const double _t130 = _hc0[6]*_t54;
  const double _t132 = -_hc0[3]*_t67 - _hc0[7]*_t131 - _t120;
  const double _t134 = -_hc0[10]*_t131 - _hc0[7]*_t67 - _t124;
  const double _t135 = _t117 + _t118*_t130 - _t121*_t134 - _t123 + _t128*_t129 - _t132*_t133;
  const double _t136 = my_piecewise3(_t4, 0, -_hc0[1]*_t113*_t98 + _t11*_t135 + _t115*_t69);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t137 = _hc0[3]*_t129;
  const double _t138 = _hc0[7]*_t118;
  const double _t139 = _hc0[11]*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t141 = _hc0[5]*_t14*_t9;
  const double _t147 = -_hc0[10]*_t82 - _hc0[6]*_t145 - _hc0[7]*_t146;
  const double _t148 = _t147*_t60;
  const double _t149 = -_hc0[10]*_t146 - _hc0[12]*_t82 - _hc0[9]*_t145;
  const double _t150 = _hc0[9]*_t142 + _t119*_t143 - _t121*_t149 - _t125*_t145 + _t130*_t144*_t19 - _t148*lapl_s;
  const double _t151 = my_piecewise3(_t4, 0, _t11*_t150 + _t115*_t86 - _t140*_t141);
  const double _t160 = _hc0[1]*_t159;
  const double _t162 = _hc0[5]*_t16;
  const double _t163 = _hc0[2]*_t116;
  const double _t165 = _hc0[3]*_t60;
  const double _t166 = -_hc0[7]*_t121 - _t165*lapl_s;
  const double _t167 = _t166*_t60;
  const double _t168 = _hc0[7]*_t60;
  const double _t169 = -_hc0[10]*_t121 - _t168*lapl_s;
  const double _t170 = _hc0[6]*_t164 - _t121*_t169 + _t163*lapl_s - _t167*lapl_s;
  const double _t171 = _t170*_t60;
  const double _t172 = _hc0[6]*_t116;
  const double _t173 = _t169*_t60;
  const double _t174 = _hc0[10]*_t60;
  const double _t175 = -_hc0[12]*_t121 - _t174*lapl_s;
  const double _t176 = _hc0[9]*_t164 - _t121*_t175 + _t172*lapl_s - _t173*lapl_s;
  const double _t177 = -_t121*_t176 + (0.80e2 / 0.9e1)*_t122*_t39*lapl_s + (0.56e2 / 0.9e1)*_t125*_t2*_t46 - _t160*lapl_s - _t161*_t162 - _t171*lapl_s;
  const double _t178 = my_piecewise3(_t4, 0, _hc0[0]*_t156*_t24 + _t11*_t177 + _t126*_t158 - _t157*_t64);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t179 = _hc0[2]*lapl_s;
  const double _t180 = _hc0[6]*_t161;
  const double _t181 = -_hc0[11]*_t131 - _hc0[8]*_t67 - _t168;
  const double _t182 = _hc0[10]*_t54;
  const double _t183 = _hc0[6]*lapl_s;
  const double _t186 = -_hc0[10]*_t145 - _hc0[11]*_t146 - _hc0[13]*_t82;
  const double _t188 = -_hc0[11]*_t121 - _hc0[8]*_t133;
  const double _t189 = -_hc0[11]*_t133 - _hc0[13]*_t121;
  const double _t190 = _hc0[10]*_t164 + _hc0[7]*_t187 - _t121*_t189 - _t133*_t188;
#endif

  const double f = my_piecewise3(_t4, 0, _t12*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = 0;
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
  const double df_dlapl_s = my_piecewise3(_t4, 0, _t13*n_s);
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
  const double d2f_dlapl_s2 = my_piecewise3(_t4, 0, _t15*n_s);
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
  const double d3f_dlapl_s3 = my_piecewise3(_t4, 0, _t17*n_s);
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = 0;
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, _hc0[4]*_t10*_t18));
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t4, 0, _t23*n_s);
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
  const double d2f_dsigma_ss_dlapl_s = my_piecewise3(_t4, 0, _t26*n_s);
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
  const double d3f_dsigma_ss_dlapl_s2 = my_piecewise3(_t4, 0, _t29*n_s);
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = 0;
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, _t20*_t30*_t31));
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t4, 0, _t37*n_s);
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
  const double d3f_dsigma_ss2_dlapl_s = my_piecewise3(_t4, 0, _t43*n_s);
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = 0;
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, _hc0[11]*_t38*_t44 - _t28*_t34));
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t4, 0, _t53*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = 0;
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, _hc0[13]*_t45*_t55 - _t40*_t50*_t51 + _t42*_t56));
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, (0.3e1 / 0.320e3)*_hc0[14]*_t51*_t57*_t6*_t7*_t8 + (0.9e1 / 0.64e2)*_hc0[9]*_t35*_t6*_t7*_t8/(sigma_ss * sigma_ss * sigma_ss) - 0.9e1 / 0.64e2*_t22*_t9/pow(sigma_ss, 0.7e1 / 0.2e1) - _t48*_t56));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t4, 0, _t12 + _t65*n_s);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = 0;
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
  const double d2f_dn_s_dlapl_s = my_piecewise3(_t4, 0, _t13 + _t70*n_s);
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
  const double d3f_dn_s_dlapl_s2 = my_piecewise3(_t4, 0, _t15 + _t75*n_s);
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = 0;
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = my_piecewise3(_t4, 0, _t17 + n_s*my_piecewise3(_t4, 0, _hc0[3]*_t44*_t59 + _t11*(-0.5e1*_t72 - _t76/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) - _t77*_t78)));
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t4, 0, _t23 + _t87*n_s);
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
  const double d3f_dn_s_dsigma_ss_dlapl_s = my_piecewise3(_t4, 0, _t26 + _t93*n_s);
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = 0;
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = my_piecewise3(_t4, 0, _t29 + n_s*my_piecewise3(_t4, 0, _hc0[7]*_t55*_t79 + _t11*(-_t77*_t96 - 0.7e1 / 0.3e1*_t91 - 0.2e1 / 0.3e1*_t95)));
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t4, 0, _t106*n_s + _t37);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = 0;
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = my_piecewise3(_t4, 0, _t43 + n_s*my_piecewise3(_t4, 0, (0.1e1 / 0.40e2)*_hc0[10]*_t36*_t57*_t9 + _t11*((0.3e1 / 0.4e1)*_hc0[6]*_t27*_t32 + (0.5e1 / 0.12e2)*_hc0[7]*_t30*_t32*lapl_s - _t100*_t108 - 0.3e1 / 0.4e1*_t103 - _t109*_t95) - _t88*_t97));
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t4, 0, _t53 + n_s*my_piecewise3(_t4, 0, (0.1e1 / 0.80e2)*_hc0[12]*_t110*_t32 + _t11*((0.5e1 / 0.8e1)*_hc0[10]*_t44*_t51*lapl_s - 0.1e1 / 0.6e1*_hc0[14]*_t111*_t36 + (0.1e1 / 0.2e1)*_hc0[9]*_t39*_t51 - 0.5e1 / 0.24e2*_t108*_t112 - 0.1e1 / 0.2e1*_t49*_t63 - 0.5e1 / 0.8e1*_t49*_t68*lapl_s) + _t33*_t49*_t80 - _t33*_t52*_t98));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t4, 0, _t127*n_s + 0.2e1*_t65);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = 0;
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = 0;
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = my_piecewise3(_t4, 0, _t136*n_s + 0.2e1*_t70);
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = 0;
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = my_piecewise3(_t4, 0, 0.2e1*_t75 + n_s*my_piecewise3(_t4, 0, -_hc0[2]*_t113*_t57 + _t11*(_t107*_t138 - _t121*(-_hc0[7]*_t71 - _hc0[8]*_t18*_t66 - _t139*_t62) + (0.80e2 / 0.9e1)*_t128 - 0.10e2 / 0.3e1*_t132*_t14 - _t133*(-_hc0[3]*_t71 - _t18*_t76 - _t30*_t78) + _t137*_t94) + _t115*_t74));
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t4, 0, _t151*n_s + 0.2e1*_t87);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = 0;
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = my_piecewise3(_t4, 0, 0.2e1*_t93 + n_s*my_piecewise3(_t4, 0, -_hc0[6]*_t110*_t140 + _t11*((0.14e2 / 0.9e1)*_hc0[10]*_t111 + (0.34e2 / 0.9e1)*_hc0[6]*_t19*_t54 + (0.20e2 / 0.9e1)*_hc0[7]*_t107*_t19*lapl_s - _t121*(-_hc0[10]*_t152 - _hc0[13]*_t89 - _t139*_t85) - _t133*(-_hc0[11]*_t89 - _hc0[7]*_t152 - 0.5e1 / 0.6e1*_t153*_t31) - _t134*_t145 - _t148) + _t115*_t92));
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t4, 0, 0.2e1*_t106 + n_s*my_piecewise3(_t4, 0, _t105*_t115 + _t11*((0.10e2 / 0.9e1)*_hc0[10]*_t111*_t36*lapl_s + (0.7e1 / 0.9e1)*_hc0[12]*_t18*_t19 + (0.7e1 / 0.9e1)*_hc0[9]*_t36*_t57 - 0.10e2 / 0.9e1*_t112*_t130 - 0.7e1 / 0.9e1*_t119*_t32 - _t121*((0.5e1 / 0.12e2)*_hc0[10]*_t27*_t32*lapl_s - _hc0[12]*_t154 - _hc0[13]*_t155 - _hc0[14]*_t101 + (0.1e1 / 0.3e1)*_hc0[9]*_t24*_t32) + (0.1e1 / 0.3e1)*_t125*_t24*_t32 - _t133*(-_hc0[10]*_t154 - _hc0[11]*_t155 - _hc0[13]*_t101 + (0.1e1 / 0.3e1)*_hc0[6]*_t24*_t32 + (0.5e1 / 0.12e2)*_hc0[7]*_t27*_t32*lapl_s) - 0.4e1 / 0.3e1*_t149*_t25) + (0.1e1 / 0.120e3)*_t141*_t32 - 0.1e1 / 0.120e3*_t27*_t99));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t4, 0, 0.3e1*_t127 + _t178*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = 0;
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = my_piecewise3(_t4, 0, 0.3e1*_t136 + n_s*my_piecewise3(_t4, 0, _hc0[1]*_t156*_t27 + _t11*(-0.440e3 / 0.27e2*_t111*_t179 - _t121*(_hc0[7]*_t129*_t44 + _t118*_t182 - _t121*(-_hc0[11]*_t67 - _hc0[13]*_t131 - _t174) - _t133*_t181 + _t172 - _t173) + (0.80e2 / 0.9e1)*_t122*_t39 + (0.80e2 / 0.9e1)*_t132*_t39*lapl_s - _t133*(-_t121*_t181 - _t133*(-_hc0[4]*_t67 - _t165 - _t27*_t78) + _t137*_t44 + _t138*_t54 + _t163 - _t167) + (0.56e2 / 0.9e1)*_t134*_t2*_t46 - _t160 - _t171 - _t18*_t180) + _t135*_t158 - _t157*_t69));
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t4, 0, 0.3e1*_t151 + n_s*my_piecewise3(_t4, 0, (0.1e1 / 0.45e2)*_hc0[5]*_t19*_t39*_t9 + _t11*(-0.140e3 / 0.27e2*_hc0[9]*_t30 - _t121*(_hc0[12]*_t142 + _hc0[9]*_t184 - _t121*(-_hc0[12]*_t145 - _hc0[13]*_t146 - _hc0[14]*_t82) - _t133*_t186 - _t145*_t175 + _t182*_t185) + (0.28e2 / 0.9e1)*_t125*_t19*_t46 - _t133*(_hc0[10]*_t142 + _hc0[6]*_t184 + _hc0[7]*_t185*_t54 - _t121*_t186 - _t133*(-_hc0[11]*_t82 - _hc0[7]*_t145 - _t27*_t96) - _t145*_t169) - _t145*_t176 + (0.80e2 / 0.9e1)*_t147*_t39*lapl_s + (0.56e2 / 0.9e1)*_t149*_t2*_t46 - 0.140e3 / 0.27e2*_t162*_t19 - 0.220e3 / 0.27e2*_t18*_t183*_t19) + _t150*_t158 - _t157*_t86));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t4, 0, 0.4e1*_t178 + n_s*my_piecewise3(_t4, 0, -0.14e2 / 0.135e3*_hc0[0]*_t47 - 0.1e1 / 0.5e1*_t1*_t126*_t9 + _t11*((0.6160e4 / 0.81e2)*_hc0[1]*_t153 + (0.3640e4 / 0.81e2)*_hc0[5]*_t2*_t44 - _t121*(-_hc0[9]*_t16*_t161 - _t121*(_hc0[10]*_t187 + _hc0[12]*_t164 - _t121*(-_hc0[13]*_t133 - _hc0[14]*_t121) - _t133*_t189) - _t133*_t190 - _t159*_t183 + (0.80e2 / 0.9e1)*_t169*_t39*lapl_s + (0.56e2 / 0.9e1)*_t175*_t2*_t46) - 0.440e3 / 0.9e1*_t122*_t57*lapl_s - 0.280e3 / 0.9e1*_t125*_t16*_t2 - _t133*(-_t121*_t190 - _t133*(_hc0[3]*_t187 - _t121*_t188 - _t133*(-_hc0[4]*_t133 - _t24*_t78) + _t138*_t46) - _t159*_t179 - _t16*_t180 + (0.80e2 / 0.9e1)*_t166*_t39*lapl_s + (0.56e2 / 0.9e1)*_t169*_t2*_t46) + (0.40e2 / 0.3e1)*_t170*_t39*lapl_s + (0.28e2 / 0.3e1)*_t176*_t2*_t46) + (0.2e1 / 0.5e1)*_t114*_t177 + (0.8e1 / 0.45e2)*_t41*_t64));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, 0, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, 0, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dla = _hc0[5];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, 0, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dla = _hc0[5];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dla = (0.1e1 / 0.2e1)*_hc0[39];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dla = (0.1e1 / 0.4e1)*_hc0[19];
  const double d2F_dla2 = (0.1e1 / 0.2e1)*_hc0[9];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, 0, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dla = _hc0[5];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dla = (0.1e1 / 0.2e1)*_hc0[39];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dla = (0.1e1 / 0.4e1)*_hc0[19];
  const double d2F_dla2 = (0.1e1 / 0.2e1)*_hc0[9];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[61];
  const double d3F_dna2_dla = (0.1e1 / 0.4e1)*_hc0[58];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dla = (0.1e1 / 0.8e1)*_hc0[48];
  const double d3F_dna_dla2 = (0.1e1 / 0.4e1)*_hc0[42];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dla = (0.1e1 / 0.16e2)*_hc0[28];
  const double d3F_dgaa_dla2 = (0.1e1 / 0.8e1)*_hc0[22];
  const double d3F_dla3 = (0.1e1 / 0.4e1)*_hc0[12];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, 0, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dla = _hc0[5];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dla = (0.1e1 / 0.2e1)*_hc0[39];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dla = (0.1e1 / 0.4e1)*_hc0[19];
  const double d2F_dla2 = (0.1e1 / 0.2e1)*_hc0[9];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[61];
  const double d3F_dna2_dla = (0.1e1 / 0.4e1)*_hc0[58];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dla = (0.1e1 / 0.8e1)*_hc0[48];
  const double d3F_dna_dla2 = (0.1e1 / 0.4e1)*_hc0[42];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dla = (0.1e1 / 0.16e2)*_hc0[28];
  const double d3F_dgaa_dla2 = (0.1e1 / 0.8e1)*_hc0[22];
  const double d3F_dla3 = (0.1e1 / 0.4e1)*_hc0[12];
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[69];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[68];
  const double d4F_dna3_dla = (0.1e1 / 0.8e1)*_hc0[67];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[64];
  const double d4F_dna2_dgaa_dla = (0.1e1 / 0.16e2)*_hc0[63];
  const double d4F_dna2_dla2 = (0.1e1 / 0.8e1)*_hc0[60];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[54];
  const double d4F_dna_dgaa2_dla = (0.1e1 / 0.32e2)*_hc0[53];
  const double d4F_dna_dgaa_dla2 = (0.1e1 / 0.16e2)*_hc0[50];
  const double d4F_dna_dla3 = (0.1e1 / 0.8e1)*_hc0[44];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[34];
  const double d4F_dgaa3_dla = (0.1e1 / 0.64e2)*_hc0[33];
  const double d4F_dgaa2_dla2 = (0.1e1 / 0.32e2)*_hc0[30];
  const double d4F_dgaa_dla3 = (0.1e1 / 0.16e2)*_hc0[24];
  const double d4F_dla4 = (0.1e1 / 0.8e1)*_hc0[14];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  double _hc0[70];
  xchan(p, na, gaa, la, 0, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, lb, 0, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  double _hc0[70];
  xchan(p, na, gaa, la, 0, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, lb, 0, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dla = _hc0[5];
  const double dF_dlb = _hc1[5];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  double _hc0[70];
  xchan(p, na, gaa, la, 0, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, lb, 0, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dla = _hc0[5];
  const double dF_dlb = _hc1[5];
  const double d2F_dna2 = _hc0[55];
  const double d2F_dnb2 = _hc1[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dla = _hc0[39];
  const double d2F_dnb_dlb = _hc1[39];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dla = _hc0[19];
  const double d2F_dgbb_dlb = _hc1[19];
  const double d2F_dla2 = _hc0[9];
  const double d2F_dlb2 = _hc1[9];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  double _hc0[70];
  xchan(p, na, gaa, la, 0, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, lb, 0, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dla = _hc0[5];
  const double dF_dlb = _hc1[5];
  const double d2F_dna2 = _hc0[55];
  const double d2F_dnb2 = _hc1[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dla = _hc0[39];
  const double d2F_dnb_dlb = _hc1[39];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dla = _hc0[19];
  const double d2F_dgbb_dlb = _hc1[19];
  const double d2F_dla2 = _hc0[9];
  const double d2F_dlb2 = _hc1[9];
  const double d3F_dna3 = _hc0[65];
  const double d3F_dnb3 = _hc1[65];
  const double d3F_dna2_dgaa = _hc0[61];
  const double d3F_dnb2_dgbb = _hc1[61];
  const double d3F_dna2_dla = _hc0[58];
  const double d3F_dnb2_dlb = _hc1[58];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dla = _hc0[48];
  const double d3F_dnb_dgbb_dlb = _hc1[48];
  const double d3F_dna_dla2 = _hc0[42];
  const double d3F_dnb_dlb2 = _hc1[42];
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dla = _hc0[28];
  const double d3F_dgbb2_dlb = _hc1[28];
  const double d3F_dgaa_dla2 = _hc0[22];
  const double d3F_dgbb_dlb2 = _hc1[22];
  const double d3F_dla3 = _hc0[12];
  const double d3F_dlb3 = _hc1[12];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += d3F_dnb_dgbb_dlb;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 11] += d3F_dgbb2_dlb;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 8] += d3F_dgbb_dlb2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  double _hc0[70];
  xchan(p, na, gaa, la, 0, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, lb, 0, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dla = _hc0[5];
  const double dF_dlb = _hc1[5];
  const double d2F_dna2 = _hc0[55];
  const double d2F_dnb2 = _hc1[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dla = _hc0[39];
  const double d2F_dnb_dlb = _hc1[39];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dla = _hc0[19];
  const double d2F_dgbb_dlb = _hc1[19];
  const double d2F_dla2 = _hc0[9];
  const double d2F_dlb2 = _hc1[9];
  const double d3F_dna3 = _hc0[65];
  const double d3F_dnb3 = _hc1[65];
  const double d3F_dna2_dgaa = _hc0[61];
  const double d3F_dnb2_dgbb = _hc1[61];
  const double d3F_dna2_dla = _hc0[58];
  const double d3F_dnb2_dlb = _hc1[58];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dla = _hc0[48];
  const double d3F_dnb_dgbb_dlb = _hc1[48];
  const double d3F_dna_dla2 = _hc0[42];
  const double d3F_dnb_dlb2 = _hc1[42];
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dla = _hc0[28];
  const double d3F_dgbb2_dlb = _hc1[28];
  const double d3F_dgaa_dla2 = _hc0[22];
  const double d3F_dgbb_dlb2 = _hc1[22];
  const double d3F_dla3 = _hc0[12];
  const double d3F_dlb3 = _hc1[12];
  const double d4F_dna4 = _hc0[69];
  const double d4F_dnb4 = _hc1[69];
  const double d4F_dna3_dgaa = _hc0[68];
  const double d4F_dnb3_dgbb = _hc1[68];
  const double d4F_dna3_dla = _hc0[67];
  const double d4F_dnb3_dlb = _hc1[67];
  const double d4F_dna2_dgaa2 = _hc0[64];
  const double d4F_dnb2_dgbb2 = _hc1[64];
  const double d4F_dna2_dgaa_dla = _hc0[63];
  const double d4F_dnb2_dgbb_dlb = _hc1[63];
  const double d4F_dna2_dla2 = _hc0[60];
  const double d4F_dnb2_dlb2 = _hc1[60];
  const double d4F_dna_dgaa3 = _hc0[54];
  const double d4F_dnb_dgbb3 = _hc1[54];
  const double d4F_dna_dgaa2_dla = _hc0[53];
  const double d4F_dnb_dgbb2_dlb = _hc1[53];
  const double d4F_dna_dgaa_dla2 = _hc0[50];
  const double d4F_dnb_dgbb_dlb2 = _hc1[50];
  const double d4F_dna_dla3 = _hc0[44];
  const double d4F_dnb_dlb3 = _hc1[44];
  const double d4F_dgaa4 = _hc0[34];
  const double d4F_dgbb4 = _hc1[34];
  const double d4F_dgaa3_dla = _hc0[33];
  const double d4F_dgbb3_dlb = _hc1[33];
  const double d4F_dgaa2_dla2 = _hc0[30];
  const double d4F_dgbb2_dlb2 = _hc1[30];
  const double d4F_dgaa_dla3 = _hc0[24];
  const double d4F_dgbb_dlb3 = _hc1[24];
  const double d4F_dla4 = _hc0[14];
  const double d4F_dlb4 = _hc1[14];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += d3F_dnb_dgbb_dlb;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 11] += d3F_dgbb2_dlb;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 8] += d3F_dgbb_dlb2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 7] += d4F_dnb3_dlb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 17] += d4F_dnb2_dgbb_dlb;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 8] += d4F_dnb2_dlb2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 23] += d4F_dnb_dgbb2_dlb;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 17] += d4F_dnb_dgbb_dlb2;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 7] += d4F_dnb_dlb3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 19] += d4F_dgbb3_dlb;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 17] += d4F_dgbb2_dlb2;
  out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 11] += d4F_dgbb_dlb3;
  out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  out->v4lapl4[ip*p->dim.v4lapl4 + 4] += d4F_dlb4;
}
#endif
