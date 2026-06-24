/*
  Generated from python/mgga_vxc/mgga_x_tb09.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_tb09
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

/* ---- helpers ---- */

static inline void br89_aux_dfdx(const xc_func_type *p, double x, double *out) {

  const double _t1 = 0.2e1*x;
  const double _t2 = -_t1 + (x * x) + 0.3e1;
  const double _t3 = x - 0.2e1;
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = exp(-0.2e1 / 0.3e1*x);
  const double _t6 = _t4*_t5;
  const double _t7 = (0.2e1 / 0.3e1)*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _t1 - 0.2e1;
  const double _t9 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t10 = _t2*_t5;
  const double _t11 = _t10*_t9;
  const double _t12 = _t2*_t6;
#endif

  const double f = -_t2*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.4e1 / 0.3e1)*_t11 + (0.4e1 / 0.9e1)*_t12 - _t7*_t8;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.4e1*_t10/(_t3 * _t3 * _t3 * _t3) - 0.16e2 / 0.9e1*_t11 - 0.8e1 / 0.27e2*_t12 + (0.8e1 / 0.9e1)*_t4*_t5*_t8 + (0.8e1 / 0.3e1)*_t5*_t8*_t9 - 0.4e1 / 0.3e1*_t6;
  out[2] = d2f_dx2;
#endif
}

static inline void br89_Q(const xc_func_type *p, double x, double u, double t, double *out) {


  const double f = -0.53333333333333333*t + (0.1e1 / 0.6e1)*u + 0.066666666666666666*(x * x);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.53333333333333333;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0.1e1 / 0.6e1;
  out[3] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[4] = d2f_du_dt;
  const double d2f_du2 = 0;
  out[5] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.13333333333333333*x;
  out[6] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0;
  out[7] = d2f_dx_dt;
  const double d2f_dx_du = 0;
  out[8] = d2f_dx_du;
  const double d2f_dx2 = 0.13333333333333333;
  out[9] = d2f_dx2;
#endif
}

static inline void br89_cQ(const xc_func_type *p, double Q, double *out) {

  const double _t1 = my_piecewise3(Q >= 0, Q, -Q) < 4.9999999999999999e-13;

  const double f = my_piecewise3(_t1, my_piecewise3(Q > 0, 4.9999999999999999e-13, -4.9999999999999999e-13), Q);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dQ = my_piecewise3(_t1, 0, 0.1e1);
  out[1] = df_dQ;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dQ2 = 0;
  out[2] = d2f_dQ2;
#endif
}

static inline void br89_v(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.2e1)*x + 0.1e1;
  const double _t2 = xc_expm1(-x);
  const double _t3 = (0.1e1 / (x));
  const double _t4 = _t2*_t3;
  const double _t5 = -_t1*_t4 - 0.1e1 / 0.2e1;
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI*M_CBRTPI*exp((0.1e1 / 0.3e1)*x)/M_CBRT3;
  const double _t7 = (0.4e1 / 0.3e1)*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _t5*_t6;
  const double _t9 = (0.1e1 / (x * x));
  const double _t10 = _t2 + 0.1e1;
  const double _t11 = -_t10;
  const double _t12 = _t11*_t3;
  const double _t13 = -_t1*_t12 + _t1*_t2*_t9 - 0.1e1 / 0.2e1*_t4;
#endif

  const double f = -_t5*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t13*_t7 - 0.4e1 / 0.9e1*_t8;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.8e1 / 0.9e1*_t13*_t6 - _t7*(-_t1*_t10*_t3 + 0.2e1*_t1*_t11*_t9 - 0.2e1*_t1*_t2/(x * x * x) - _t12 + _t2*_t9) - 0.4e1 / 0.27e2*_t8;
  out[2] = d2f_dx2;
#endif
}

static inline void tb09_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {
  const mgga_x_tb09_params *params = (const mgga_x_tb09_params *)(p->params);

  double _hc0[10];
  br89_Q(p, x, u, t, _hc0);
  double _hc1[3];
  br89_cQ(p, _hc0[0], _hc1);
  const double _t1 = xc_mgga_x_br89_get_x(_hc1[0]);
  const double _t2 = M_CBRT3*params->c/M_CBRTPI;
  const double _t3 = M_CBRT2*_t2;
  const double _t4 = -0.1e1 / 0.8e1*params->alpha*(x * x) + t;
  const double _t5 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t6 = _t4 > _t5;
  const double _t7 = my_piecewise3(_t6, _t4, _t5);
  const double _t8 = sqrt(_t7);
  const double _t9 = sqrt(0.30e2);
  const double _t10 = (0.1e1 / (M_PI));
  const double _t11 = 0.3e1*params->c - 0.2e1;
  const double _t12 = _t10*_t11*_t9;
  const double _t14 = z + 0.1e1;
  const double _t15 = POW_1_3(_t14/(rs * rs * rs));
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = M_CBRTPI;
  const double _t18 = M_CBRT3/_t17;
  const double _t19 = _t16*_t18;
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = _hc1[1]/((_hc1[0]) * (_hc1[0]));
  const double _t25 = my_piecewise3(_t6, 0.1e1, 0);
  const double _t26 = (0.1e1 / (_t8));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = ((_hc1[1]) * (_hc1[1]));
  const double _t30 = _t29*_t3;
  const double _t31 = ((_hc0[1]) * (_hc0[1]))*_t30;
  const double _t32 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t34 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t36 = (0.1e1 / 0.3e1)*(M_PI * M_CBRTPI);
  const double _t37 = _t31*_t36;
  const double _t39 = (0.1e1 / 0.24e2)/pow(_t7, 0.3e1 / 0.2e1);
  const double _t40 = _t12*_t39;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = POW_1_3(0.6e1);
  const double _t43 = _t15*_t2*_t42;
  const double _t44 = _hc0[3]*_t43;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t47 = (0.1e1 / 0.6e1)*M_PI;
  const double _t49 = _hc0[1]*_t29;
  const double _t50 = _t44*_t49;
  const double _t53 = ((_hc0[3]) * (_hc0[3]))*_t29;
  const double _t54 = _t43*_t53;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t55 = (0.1e1 / 0.4e1)*params->alpha;
  const double _t56 = my_piecewise3(_t6, -_t55*x, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _t30*_t36;
  const double _t66 = ((_hc0[6]) * (_hc0[6]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t67 = _t15*_t18;
  const double _t69 = (0.1e1 / (_t14));
  const double _t70 = (0.1e1 / 0.6e1)*_t69;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _t67*_t70;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t73 = (0.1e1 / (rs));
#endif
  double _hc2[3];
  br89_v(p, _t1, _hc2);
#ifndef XC_DONT_COMPILE_VXC
  double _hc3[3];
  br89_aux_dfdx(p, _t1, _hc3);
#endif
  const double _t13 = (0.3e1 / 0.4e1)*_hc2[0]*_t3 + (0.1e1 / 0.6e1)*_t12*_t8;
  const double _t20 = _t13*_t19;
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = _hc2[1]/_hc3[0];
  const double _t22 = (M_CBRTPI * M_CBRTPI)*_t21;
  const double _t24 = (0.1e1 / 0.2e1)*_t22*_t23*_t3;
  const double _t27 = -_hc0[1]*_t24 + (0.1e1 / 0.12e2)*_t10*_t11*_t25*_t26*_t9;
  const double _t28 = _t19*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _t22*_t32;
  const double _t35 = _hc2[2]*_t34/((_hc3[0]) * (_hc3[0]));
  const double _t38 = _hc2[1]*_hc3[1]*_t34/((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t41 = _t17*_t21;
  const double _t45 = _t23*_t41*_t44;
  const double _t46 = (0.1e1 / 0.4e1)*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t48 = _t35*_t47;
  const double _t51 = _t38*_t47;
  const double _t52 = _t16*_t2*_t32*_t41*_t42;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = -_hc0[6]*_t24 + (0.1e1 / 0.12e2)*_t10*_t11*_t26*_t56*_t9;
  const double _t58 = _t19*_t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = _t30*_t33;
  const double _t60 = _hc0[6]*_t59;
  const double _t62 = _t35*_t61;
  const double _t63 = _hc0[6]*_t62;
  const double _t64 = _t38*_t61;
  const double _t65 = _hc0[6]*_t64;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t68 = _t13*_t67;
  const double _t71 = _t68*_t70;
#endif

  const double f = _t20;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t28;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t19*(-(_t25 * _t25)*_t40 + _t31*_t33 + _t35*_t37 - _t37*_t38);
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = -_t46;
  out[3] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = _hc0[3]*_t49*_t52 + _t48*_t50 - _t50*_t51;
  out[4] = d2f_du_dt;
  const double d2f_du2 = _t48*_t54 - _t51*_t54 + _t52*_t53;
  out[5] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t58;
  out[6] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _t19*(_hc0[1]*_t60 + _hc0[1]*_t63 - _hc0[1]*_t65 - _t12*_t25*_t39*_t56);
  out[7] = d2f_dx_dt;
  const double d2f_dx_du = _t19*(_hc0[3]*_t60 + _hc0[3]*_t63 - _hc0[3]*_t65);
  out[8] = d2f_dx_du;
  const double d2f_dx2 = _t19*(-_hc0[9]*_t24 + (0.1e1 / 0.12e2)*_t12*_t26*my_piecewise3(_t6, -_t55, 0) - _t40*(_t56 * _t56) + _t59*_t66 + _t62*_t66 - _t64*_t66);
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t71;
  out[10] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t27*_t72;
  out[11] = d2f_dz_dt;
  const double d2f_dz_du = -0.1e1 / 0.12e2*_t45*_t69;
  out[12] = d2f_dz_du;
  const double d2f_dz_dx = _t57*_t72;
  out[13] = d2f_dz_dx;
  const double d2f_dz2 = -0.1e1 / 0.9e1*_t68/(_t14 * _t14);
  out[14] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t20*_t73;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_t28*_t73;
  out[16] = d2f_drs_dt;
  const double d2f_drs_du = _t46*_t73;
  out[17] = d2f_drs_du;
  const double d2f_drs_dx = -_t58*_t73;
  out[18] = d2f_drs_dx;
  const double d2f_drs_dz = -_t71*_t73;
  out[19] = d2f_drs_dz;
  const double d2f_drs2 = _t68/(rs * rs);
  out[20] = d2f_drs2;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_tb09_params *params = (const mgga_x_tb09_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = M_CBRT2;
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t2*gaa*params->alpha;
  const double _t6 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t7 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = (0.1e1 / 0.8e1)/_t7;
  double _hc0[10];
  br89_Q(p, _t1*sqrt(gaa)/(na * POW_1_3(na)), _t4*la, _t4*ta, _hc0);
  double _hc1[3];
  br89_cQ(p, _hc0[0], _hc1);
  double _hc2[3];
  br89_v(p, xc_mgga_x_br89_get_x(_hc1[0]), _hc2);

  const double vrho_0 = (0.1e1 / 0.2e1)*_t2*POW_1_3(na)*((0.3e1 / 0.4e1)*M_CBRT3*_hc2[0]*_t1*params->c/M_CBRTPI + (0.1e1 / 0.6e1)*sqrt(0.30e2)*(0.3e1*params->c - 0.2e1)*sqrt(my_piecewise3(_t8*(0.8e1*_t2*na*ta - _t5 - 0.8e1*_t6*_t7) > 0, _t2*_t3*ta - _t5*_t8, _t6))/M_PI);

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_tb09_params *params = (const mgga_x_tb09_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (na * POW_1_3(na)));
  const double _t2 = M_CBRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t10 = M_CBRT3*params->c/M_CBRTPI;
  const double _t11 = _t10*_t2;
  const double _t12 = _t6*params->alpha;
  const double _t13 = _t12*gaa;
  const double _t14 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t15 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = (0.1e1 / 0.8e1)*_t16;
  const double _t18 = _t17*(-_t13 - 0.8e1*_t14*_t15 + 0.8e1*_t6*na*ta) > 0;
  const double _t19 = sqrt(my_piecewise3(_t18, -_t13*_t17 + _t6*_t7*ta, _t14));
  const double _t20 = sqrt(0.30e2);
  const double _t21 = (0.1e1 / (M_PI));
  const double _t22 = 0.3e1*params->c - 0.2e1;
  const double _t24 = (0.1e1 / 0.2e1)*POW_1_3(na);
  const double _t25 = (0.5e1 / 0.3e1)*_t16;
  const double _t26 = _t25*_t6*ta;
  const double _t29 = (0.1e1 / (_t19));
  const double _t30 = _t24*_t6;
  double _hc0[10];
  br89_Q(p, _t5, _t8*la, _t8*ta, _hc0);
  double _hc1[3];
  br89_cQ(p, _hc0[0], _hc1);
  const double _t9 = xc_mgga_x_br89_get_x(_hc1[0]);
  double _hc2[3];
  br89_v(p, _t9, _hc2);
  double _hc3[3];
  br89_aux_dfdx(p, _t9, _hc3);
  double _hc4[10];
  br89_Q(p, 0, 0, 0, _hc4);
  double _hc5[10];
  br89_Q(p, _t5, 0, 0, _hc5);
  const double _t23 = _t6*((0.3e1 / 0.4e1)*_hc2[0]*_t11 + (0.1e1 / 0.6e1)*_t19*_t20*_t21*_t22);
  const double _t27 = _hc4[3]*_t6;
  const double _t28 = (M_CBRTPI * M_CBRTPI)*_hc1[1]*_hc2[1]/(((_hc1[0]) * (_hc1[0]))*_hc3[0]);
  const double _t31 = _t10*_t28;
  const double _t32 = _t1*_t31;

  const double vrho_0 = _t23*_t24;
  const double v2rho2_0 = (0.1e1 / 0.6e1)*_t23/(POW_1_3(na) * POW_1_3(na)) + _t30*(-0.1e1 / 0.2e1*_t11*_t28*(-_hc4[1]*_t26 - 0.4e1 / 0.3e1*_hc5[6]*_t4/(na * na * POW_1_3(na)) - _t25*_t27*la) + (0.1e1 / 0.12e2)*_t20*_t21*_t22*_t29*my_piecewise3(_t18, (0.1e1 / 0.3e1)*_t13/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t26, 0));
  const double v2rhosigma_0 = _t30*(-0.1e1 / 0.4e1*_hc5[6]*_t32*_t6/_t3 + (0.1e1 / 0.12e2)*_t20*_t21*_t22*_t29*my_piecewise3(_t18, -_t12*_t17, 0));
  const double v2rholapl_0 = -0.1e1 / 0.2e1*_t27*_t32;
  const double v2rhotau_0 = _t30*(-_hc4[1]*_t31*_t7 + (0.1e1 / 0.12e2)*_t20*_t21*_t22*_t29*my_piecewise3(_t18, _t8, 0));

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += v2rholapl_0;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += v2rhotau_0;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_tb09_params *params = (const mgga_x_tb09_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t3 = (0.3e1 / 0.4e1)*M_CBRT2*M_CBRT3*params->c/M_CBRTPI;
  const double _t4 = gaa*params->alpha;
  const double _t5 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t7 = 0.8e1*_t6;
  const double _t8 = (0.1e1 / 0.8e1)/_t5;
  const double _t9 = (0.1e1 / 0.6e1)*sqrt(0.30e2)*(0.3e1*params->c - 0.2e1)/M_PI;
  const double _t10 = gbb*params->alpha;
  const double _t11 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t12 = (0.1e1 / 0.8e1)/_t11;
  double _hc0[10];
  br89_Q(p, sqrt(gaa)/(na * POW_1_3(na)), _t1*la, _t1*ta, _hc0);
  double _hc1[3];
  br89_cQ(p, _hc0[0], _hc1);
  double _hc2[3];
  br89_v(p, xc_mgga_x_br89_get_x(_hc1[0]), _hc2);
  double _hc3[10];
  br89_Q(p, sqrt(gbb)/(nb * POW_1_3(nb)), _t2*lb, _t2*tb, _hc3);
  double _hc4[3];
  br89_cQ(p, _hc3[0], _hc4);
  double _hc5[3];
  br89_v(p, xc_mgga_x_br89_get_x(_hc4[0]), _hc5);

  const double vrho_0 = POW_1_3(na)*(_hc2[0]*_t3 + _t9*sqrt(my_piecewise3(_t8*(-_t4 - _t5*_t7 + 0.8e1*na*ta) > 0, _t1*ta - _t4*_t8, _t6)));
  const double vrho_1 = POW_1_3(nb)*(_hc5[0]*_t3 + _t9*sqrt(my_piecewise3(_t12*(-_t10 - _t11*_t7 + 0.8e1*nb*tb) > 0, -_t10*_t12 + _t2*tb, _t6)));

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += vrho_1;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_tb09_params *params = (const mgga_x_tb09_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t6 = sqrt(gbb);
  const double _t7 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = POW_1_3(na);
  const double _t12 = M_CBRT2*M_CBRT3*params->c/M_CBRTPI;
  const double _t13 = (0.3e1 / 0.4e1)*_t12;
  const double _t14 = gaa*params->alpha;
  const double _t15 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t16 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t17 = 0.8e1*_t16;
  const double _t18 = (0.1e1 / (_t15));
  const double _t19 = (0.1e1 / 0.8e1)*_t18;
  const double _t20 = _t19*(-_t14 - _t15*_t17 + 0.8e1*na*ta) > 0;
  const double _t21 = sqrt(my_piecewise3(_t20, -_t14*_t19 + _t4*ta, _t16));
  const double _t22 = sqrt(0.30e2);
  const double _t23 = (0.1e1 / (M_PI));
  const double _t24 = 0.3e1*params->c - 0.2e1;
  const double _t25 = (0.1e1 / 0.6e1)*_t22*_t23*_t24;
  const double _t27 = POW_1_3(nb);
  const double _t28 = gbb*params->alpha;
  const double _t29 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = (0.1e1 / 0.8e1)*_t30;
  const double _t32 = _t31*(-_t17*_t29 - _t28 + 0.8e1*nb*tb) > 0;
  const double _t33 = sqrt(my_piecewise3(_t32, -_t28*_t31 + _t9*tb, _t16));
  const double _t35 = (0.5e1 / 0.3e1)*_t18;
  const double _t36 = _t35*ta;
  const double _t37 = (M_CBRTPI * M_CBRTPI)*_t12;
  const double _t38 = (0.1e1 / 0.2e1)*_t37;
  const double _t41 = (0.1e1 / (_t21));
  const double _t42 = (0.5e1 / 0.3e1)*_t30;
  const double _t43 = _t42*tb;
  const double _t46 = (0.1e1 / (_t33));
  const double _t47 = (0.1e1 / 0.4e1)*_t37;
  double _hc0[10];
  br89_Q(p, _t3, _t4*la, _t4*ta, _hc0);
  double _hc1[3];
  br89_cQ(p, _hc0[0], _hc1);
  const double _t5 = xc_mgga_x_br89_get_x(_hc1[0]);
  double _hc2[3];
  br89_v(p, _t5, _hc2);
  double _hc3[10];
  br89_Q(p, _t8, _t9*lb, _t9*tb, _hc3);
  double _hc4[3];
  br89_cQ(p, _hc3[0], _hc4);
  const double _t10 = xc_mgga_x_br89_get_x(_hc4[0]);
  const double _t26 = _hc2[0]*_t13 + _t21*_t25;
  double _hc5[3];
  br89_v(p, _t10, _hc5);
  double _hc6[3];
  br89_aux_dfdx(p, _t5, _hc6);
  double _hc7[10];
  br89_Q(p, 0, 0, 0, _hc7);
  double _hc8[10];
  br89_Q(p, _t3, 0, 0, _hc8);
  double _hc9[3];
  br89_aux_dfdx(p, _t10, _hc9);
  double _hc10[10];
  br89_Q(p, _t8, 0, 0, _hc10);
  const double _t34 = _hc5[0]*_t13 + _t25*_t33;
  const double _t39 = _hc1[1]*_hc2[1]/(((_hc1[0]) * (_hc1[0]))*_hc6[0]);
  const double _t40 = _t38*_t39;
  const double _t44 = _hc4[1]*_hc5[1]/(((_hc4[0]) * (_hc4[0]))*_hc9[0]);
  const double _t45 = _t38*_t44;

  const double vrho_0 = _t11*_t26;
  const double vrho_1 = _t27*_t34;
  const double v2rho2_0 = _t11*((0.1e1 / 0.12e2)*_t22*_t23*_t24*_t41*my_piecewise3(_t20, (0.1e1 / 0.3e1)*_t14/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t36, 0) - _t40*(-_hc7[1]*_t36 - _hc7[3]*_t35*la - 0.4e1 / 0.3e1*_hc8[6]*_t1/(na * na * POW_1_3(na)))) + (0.1e1 / 0.3e1)*_t26/(POW_1_3(na) * POW_1_3(na));
  const double v2rho2_1 = 0;
  const double v2rho2_2 = _t27*((0.1e1 / 0.12e2)*_t22*_t23*_t24*_t46*my_piecewise3(_t32, (0.1e1 / 0.3e1)*_t28/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t43, 0) - _t45*(-0.4e1 / 0.3e1*_hc10[6]*_t6/(nb * nb * POW_1_3(nb)) - _hc7[1]*_t43 - _hc7[3]*_t42*lb)) + (0.1e1 / 0.3e1)*_t34/(POW_1_3(nb) * POW_1_3(nb));
  const double v2rhosigma_0 = _t11*(-_hc8[6]*_t2*_t39*_t47/_t1 + (0.1e1 / 0.12e2)*_t22*_t23*_t24*_t41*my_piecewise3(_t20, -_t19*params->alpha, 0));
  const double v2rhosigma_1 = 0;
  const double v2rhosigma_2 = 0;
  const double v2rhosigma_3 = 0;
  const double v2rhosigma_4 = 0;
  const double v2rhosigma_5 = _t27*(-_hc10[6]*_t44*_t47*_t7/_t6 + (0.1e1 / 0.12e2)*_t22*_t23*_t24*_t46*my_piecewise3(_t32, -_t31*params->alpha, 0));
  const double v2rholapl_0 = -_hc7[3]*_t2*_t40;
  const double v2rholapl_1 = 0;
  const double v2rholapl_2 = 0;
  const double v2rholapl_3 = -_hc7[3]*_t45*_t7;
  const double v2rhotau_0 = _t11*(-_hc7[1]*_t4*_t40 + (0.1e1 / 0.12e2)*_t22*_t23*_t24*_t41*my_piecewise3(_t20, _t4, 0));
  const double v2rhotau_1 = 0;
  const double v2rhotau_2 = 0;
  const double v2rhotau_3 = _t27*(-_hc7[1]*_t45*_t9 + (0.1e1 / 0.12e2)*_t22*_t23*_t24*_t46*my_piecewise3(_t32, _t9, 0));

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += vrho_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += v2rho2_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += v2rho2_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += v2rhosigma_1;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += v2rhosigma_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += v2rhosigma_3;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += v2rhosigma_4;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += v2rhosigma_5;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += v2rholapl_0;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += v2rholapl_1;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += v2rholapl_2;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += v2rholapl_3;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += v2rhotau_0;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += v2rhotau_1;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += v2rhotau_2;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += v2rhotau_3;
}
#endif
