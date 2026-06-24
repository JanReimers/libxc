/*
  Generated from python/mgga_vxc/mgga_x_2d_prp10.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_2d_prp10
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

/* ---- helpers ---- */

static inline void prhg07_C(const xc_func_type *p, double x, double u, double t, double *out) {


  const double f = -t + (0.1e1 / 0.4e1)*u + (0.1e1 / 0.8e1)*(x * x);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.1e1;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0.1e1 / 0.4e1;
  out[3] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[4] = d2f_du_dt;
  const double d2f_du2 = 0;
  out[5] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.4e1)*x;
  out[6] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0;
  out[7] = d2f_dx_dt;
  const double d2f_dx_du = 0;
  out[8] = d2f_dx_du;
  const double d2f_dx2 = 0.1e1 / 0.4e1;
  out[9] = d2f_dx2;
#endif
}

static inline void prhg07_y(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / (M_PI));
  const double _t2 = _t1*x;
  const double _t3 = _t2 > -0.99999999989999999;
  const double _t4 = my_piecewise3(_t3, _t2, -0.99999999989999999);
  const double _t5 = LambertW(_t4*exp(-0.1e1));
  const double _t6 = _t5 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = my_piecewise3(_t3, _t1, 0);
  const double _t8 = _t5/_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = (_t7 * _t7);
  const double _t10 = (0.1e1 / (_t4 * _t4));
  const double _t11 = _t10*_t9;
#endif

  const double f = _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t7*_t8/_t4;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t10*_t5*_t9/(_t6 * _t6) - _t11*(_t5 * _t5)/(_t6 * _t6 * _t6) - _t11*_t8;
  out[2] = d2f_dx2;
#endif
}

static inline void prhg07_v(const xc_func_type *p, double y, double *out) {

  const double _t1 = pow(M_PI, 0.3e1 / 0.2e1);
  const double _t2 = (0.1e1 / 0.2e1)*y;
  const double _t3 = xc_bessel_I0(_t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = xc_bessel_I1(_t2);
  const double _t5 = (0.3e1 / 0.16e2)*_t1;
#endif

  const double f = (0.3e1 / 0.8e1)*_t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dy = _t4*_t5;
  out[1] = df_dy;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dy2 = _t5*((0.1e1 / 0.2e1)*_t3 - _t4/y);
  out[2] = d2f_dy2;
#endif
}

static inline void prp10_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {

  double _hc0[10];
  prhg07_C(p, x, u, t, _hc0);
  double _hc1[3];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[3];
  prhg07_v(p, _hc1[0], _hc2);
  const double _t1 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t2 = (0.8e1 / 0.3e1)*_t1;
  const double _t3 = (0.1e1 / (M_PI));
  const double _t4 = t - 0.1e1 / 0.8e1*(x * x);
  const double _t5 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t6 = _t4 > _t5;
  const double _t7 = my_piecewise3(_t6, _t4, _t5);
  const double _t8 = sqrt(_t7);
  const double _t9 = -_hc2[0]*_t2 + (0.4e1 / 0.3e1)*_t3*_t8;
  const double _t10 = (0.1e1 / (rs * rs));
  const double _t11 = z + 0.1e1;
  const double _t12 = M_SQRT2*sqrt(_t10*_t11);
  const double _t13 = _t1*_t12;
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = _t14*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc2[1]*_t2;
  const double _t17 = _hc1[1]*_t16;
  const double _t18 = my_piecewise3(_t6, 0.1e1, 0);
  const double _t19 = (0.1e1 / (_t8));
  const double _t20 = -_hc0[1]*_t17 + (0.2e1 / 0.3e1)*_t18*_t19*_t3;
  const double _t21 = _t14*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = ((_hc0[1]) * (_hc0[1]));
  const double _t23 = _hc1[2]*_t16;
  const double _t24 = ((_hc1[1]) * (_hc1[1]))*_hc2[2];
  const double _t25 = _t2*_t24;
  const double _t26 = (0.1e1 / 0.3e1)/pow(_t7, 0.3e1 / 0.2e1);
  const double _t27 = _t26*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = (0.4e1 / 0.3e1)*_t12*_t3;
  const double _t29 = _hc2[1]*_t28;
  const double _t30 = _hc0[3]*_t29;
  const double _t31 = _hc1[1]*_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t24*_t28;
  const double _t33 = ((_hc0[3]) * (_hc0[3]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = my_piecewise3(_t6, -0.1e1 / 0.4e1*x, 0);
  const double _t35 = -_hc0[6]*_t17 + (0.2e1 / 0.3e1)*_t19*_t3*_t34;
  const double _t36 = _t14*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = _hc0[1]*_hc0[6];
  const double _t38 = _hc0[3]*_hc0[6];
  const double _t39 = ((_hc0[6]) * (_hc0[6]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t40 = _t13*_t9;
  const double _t41 = (0.1e1 / (_t11));
  const double _t42 = (0.1e1 / 0.4e1)*_t41;
  const double _t43 = _t40*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = _t13*_t42;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = (0.1e1 / (rs));
#endif

  const double f = _t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t21;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t14*(-(_t18 * _t18)*_t27 - _t22*_t23 - _t22*_t25);
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = -_t31;
  out[3] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = -_hc0[1]*_hc0[3]*_t32 - _hc0[1]*_hc1[2]*_t30;
  out[4] = d2f_du_dt;
  const double d2f_du2 = -_hc1[2]*_t29*_t33 - _t32*_t33;
  out[5] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t36;
  out[6] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _t14*(-_t18*_t26*_t3*_t34 - _t23*_t37 - _t25*_t37);
  out[7] = d2f_dx_dt;
  const double d2f_dx_du = _t14*(-_t23*_t38 - _t25*_t38);
  out[8] = d2f_dx_du;
  const double d2f_dx2 = _t14*(-_hc0[9]*_t17 + (0.2e1 / 0.3e1)*_t19*_t3*my_piecewise3(_t6, -0.1e1 / 0.4e1, 0) - _t23*_t39 - _t25*_t39 - _t27*(_t34 * _t34));
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t43;
  out[10] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t20*_t44;
  out[11] = d2f_dz_dt;
  const double d2f_dz_du = -0.2e1 / 0.3e1*_hc0[3]*_hc1[1]*_hc2[1]*_t12*_t3*_t41;
  out[12] = d2f_dz_du;
  const double d2f_dz_dx = _t35*_t44;
  out[13] = d2f_dz_dx;
  const double d2f_dz2 = -0.1e1 / 0.8e1*_t40/(_t11 * _t11);
  out[14] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t15*_t45;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_t21*_t45;
  out[16] = d2f_drs_dt;
  const double d2f_drs_du = _t31*_t45;
  out[17] = d2f_drs_du;
  const double d2f_drs_dx = -_t36*_t45;
  out[18] = d2f_drs_dx;
  const double d2f_drs_dz = -_t43*_t45;
  out[19] = d2f_drs_dz;
  const double d2f_drs2 = _t10*_t40;
  out[20] = d2f_drs2;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = M_SQRT2;
  const double _t2 = (0.1e1 / (na * na));
  const double _t3 = 0.2e1*_t2;
  const double _t4 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t5 = (na * na * na);
  const double _t6 = (0.1e1 / 0.4e1)/_t5;
  double _hc0[10];
  prhg07_C(p, _t1*sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), _t3*la, _t3*ta, _hc0);
  double _hc1[3];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[3];
  prhg07_v(p, _hc1[0], _hc2);

  const double vrho_0 = (0.1e1 / 0.2e1)*_t1*sqrt(na)*(-0.8e1 / 0.3e1*_hc2[0]/sqrt(M_PI) + (0.4e1 / 0.3e1)*sqrt(my_piecewise3(_t6*(-0.4e1*_t4*_t5 - gaa + 0.8e1*na*ta) > 0, 0.2e1*_t2*ta - _t6*gaa, _t4))/M_PI);

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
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

  const double _t1 = pow(na, -0.3e1 / 0.2e1);
  const double _t2 = M_SQRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / (na * na));
  const double _t7 = 0.2e1*_t6;
  const double _t8 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t9 = (0.8e1 / 0.3e1)*_t8;
  const double _t10 = (0.1e1 / (M_PI));
  const double _t11 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t12 = (na * na * na);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = (0.1e1 / 0.4e1)*_t13;
  const double _t15 = _t14*(-0.4e1*_t11*_t12 - gaa + 0.8e1*na*ta) > 0;
  const double _t16 = sqrt(my_piecewise3(_t15, -_t14*gaa + 0.2e1*_t6*ta, _t11));
  const double _t18 = sqrt(na);
  const double _t19 = (0.1e1 / 0.2e1)*_t18;
  const double _t20 = 0.4e1*_t13;
  const double _t21 = _t20*ta;
  const double _t24 = (0.1e1 / (_t16));
  const double _t25 = _t19*_t2;
  const double _t27 = _t1*_t2;
  double _hc0[10];
  prhg07_C(p, _t5, _t7*la, _t7*ta, _hc0);
  double _hc1[3];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[3];
  prhg07_v(p, _hc1[0], _hc2);
  double _hc3[10];
  prhg07_C(p, 0, 0, 0, _hc3);
  double _hc4[10];
  prhg07_C(p, _t5, 0, 0, _hc4);
  const double _t17 = _t2*(-_hc2[0]*_t9 + (0.4e1 / 0.3e1)*_t10*_t16);
  const double _t22 = _hc1[1]*_hc2[1];
  const double _t23 = _t22*_t9;
  const double _t26 = _t22*_t8;

  const double vrho_0 = _t17*_t19;
  const double v2rho2_0 = (0.1e1 / 0.4e1)*_t17/_t18 + _t25*((0.2e1 / 0.3e1)*_t10*_t24*my_piecewise3(_t15, -_t21 + (0.3e1 / 0.4e1)*gaa/(na * na * na * na), 0) - _t23*(-_hc3[1]*_t21 - _hc3[3]*_t20*la - 0.3e1 / 0.2e1*_hc4[6]*_t4/pow(na, 0.5e1 / 0.2e1)));
  const double v2rhosigma_0 = _t25*(-0.4e1 / 0.3e1*_hc4[6]*_t26*_t27/_t3 + (0.2e1 / 0.3e1)*_t10*_t24*my_piecewise3(_t15, -_t14, 0));
  const double v2rholapl_0 = -_hc3[3]*_t23*_t27;
  const double v2rhotau_0 = _t25*(-0.16e2 / 0.3e1*_hc3[1]*_t26*_t6 + (0.2e1 / 0.3e1)*_t10*_t24*my_piecewise3(_t15, _t7, 0));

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = (0.1e1 / (na * na));
  const double _t2 = (0.1e1 / (nb * nb));
  const double _t3 = (0.8e1 / 0.3e1)/sqrt(M_PI);
  const double _t4 = (0.1e1 / (M_PI));
  const double _t5 = (na * na * na);
  const double _t6 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t7 = 0.8e1*_t6;
  const double _t8 = (0.1e1 / 0.8e1)/_t5;
  const double _t9 = (nb * nb * nb);
  const double _t10 = (0.1e1 / 0.8e1)/_t9;
  double _hc0[10];
  prhg07_C(p, sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), _t1*la, _t1*ta, _hc0);
  double _hc1[3];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[3];
  prhg07_v(p, _hc1[0], _hc2);
  double _hc3[10];
  prhg07_C(p, sqrt(gbb)/pow(nb, 0.3e1 / 0.2e1), _t2*lb, _t2*tb, _hc3);
  double _hc4[3];
  prhg07_y(p, _hc3[0], _hc4);
  double _hc5[3];
  prhg07_v(p, _hc4[0], _hc5);

  const double vrho_0 = sqrt(na)*(-_hc2[0]*_t3 + (0.4e1 / 0.3e1)*_t4*sqrt(my_piecewise3(_t8*(-_t5*_t7 - gaa + 0.8e1*na*ta) > 0, _t1*ta - _t8*gaa, _t6)));
  const double vrho_1 = sqrt(nb)*(-_hc5[0]*_t3 + (0.4e1 / 0.3e1)*_t4*sqrt(my_piecewise3(_t10*(-_t7*_t9 - gbb + 0.8e1*nb*tb) > 0, -_t10*gbb + _t2*tb, _t6)));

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = pow(na, -0.3e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (na * na));
  const double _t5 = sqrt(gbb);
  const double _t6 = pow(nb, -0.3e1 / 0.2e1);
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (nb * nb));
  const double _t9 = sqrt(na);
  const double _t10 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t11 = (0.8e1 / 0.3e1)*_t10;
  const double _t12 = (0.1e1 / (M_PI));
  const double _t13 = (na * na * na);
  const double _t14 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t15 = 0.8e1*_t14;
  const double _t16 = (0.1e1 / (_t13));
  const double _t17 = (0.1e1 / 0.8e1)*_t16;
  const double _t18 = _t17*(-_t13*_t15 - gaa + 0.8e1*na*ta) > 0;
  const double _t19 = sqrt(my_piecewise3(_t18, -_t17*gaa + _t4*ta, _t14));
  const double _t21 = sqrt(nb);
  const double _t22 = (nb * nb * nb);
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = (0.1e1 / 0.8e1)*_t23;
  const double _t25 = _t24*(-_t15*_t22 - gbb + 0.8e1*nb*tb) > 0;
  const double _t26 = sqrt(my_piecewise3(_t25, -_t24*gbb + _t8*tb, _t14));
  const double _t28 = 0.2e1*_t16;
  const double _t29 = _t28*ta;
  const double _t32 = (0.1e1 / (_t19));
  const double _t33 = 0.2e1*_t23;
  const double _t34 = _t33*tb;
  const double _t37 = (0.1e1 / (_t26));
  const double _t38 = (0.4e1 / 0.3e1)*_t10;
  double _hc0[10];
  prhg07_C(p, _t3, _t4*la, _t4*ta, _hc0);
  double _hc1[3];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[3];
  prhg07_v(p, _hc1[0], _hc2);
  double _hc3[10];
  prhg07_C(p, _t7, _t8*lb, _t8*tb, _hc3);
  double _hc4[3];
  prhg07_y(p, _hc3[0], _hc4);
  double _hc5[3];
  prhg07_v(p, _hc4[0], _hc5);
  double _hc6[10];
  prhg07_C(p, 0, 0, 0, _hc6);
  double _hc7[10];
  prhg07_C(p, _t3, 0, 0, _hc7);
  double _hc8[10];
  prhg07_C(p, _t7, 0, 0, _hc8);
  const double _t20 = -_hc2[0]*_t11 + (0.4e1 / 0.3e1)*_t12*_t19;
  const double _t27 = -_hc5[0]*_t11 + (0.4e1 / 0.3e1)*_t12*_t26;
  const double _t30 = _hc1[1]*_hc2[1];
  const double _t31 = _t11*_t30;
  const double _t35 = _hc4[1]*_hc5[1];
  const double _t36 = _t11*_t35;

  const double vrho_0 = _t20*_t9;
  const double vrho_1 = _t21*_t27;
  const double v2rho2_0 = (0.1e1 / 0.2e1)*_t20/_t9 + _t9*((0.2e1 / 0.3e1)*_t12*_t32*my_piecewise3(_t18, -_t29 + (0.3e1 / 0.8e1)*gaa/(na * na * na * na), 0) - _t31*(-_hc6[1]*_t29 - _hc6[3]*_t28*la - 0.3e1 / 0.2e1*_hc7[6]*_t1/pow(na, 0.5e1 / 0.2e1)));
  const double v2rho2_1 = 0;
  const double v2rho2_2 = _t21*((0.2e1 / 0.3e1)*_t12*_t37*my_piecewise3(_t25, -_t34 + (0.3e1 / 0.8e1)*gbb/(nb * nb * nb * nb), 0) - _t36*(-_hc6[1]*_t34 - _hc6[3]*_t33*lb - 0.3e1 / 0.2e1*_hc8[6]*_t5/pow(nb, 0.5e1 / 0.2e1))) + (0.1e1 / 0.2e1)*_t27/_t21;
  const double v2rhosigma_0 = _t9*(-_hc7[6]*_t2*_t30*_t38/_t1 + (0.2e1 / 0.3e1)*_t12*_t32*my_piecewise3(_t18, -_t17, 0));
  const double v2rhosigma_1 = 0;
  const double v2rhosigma_2 = 0;
  const double v2rhosigma_3 = 0;
  const double v2rhosigma_4 = 0;
  const double v2rhosigma_5 = _t21*(-_hc8[6]*_t35*_t38*_t6/_t5 + (0.2e1 / 0.3e1)*_t12*_t37*my_piecewise3(_t25, -_t24, 0));
  const double v2rholapl_0 = -_hc6[3]*_t2*_t31;
  const double v2rholapl_1 = 0;
  const double v2rholapl_2 = 0;
  const double v2rholapl_3 = -_hc6[3]*_t36*_t6;
  const double v2rhotau_0 = _t9*(-_hc6[1]*_t31*_t4 + (0.2e1 / 0.3e1)*_t12*_t32*my_piecewise3(_t18, _t4, 0));
  const double v2rhotau_1 = 0;
  const double v2rhotau_2 = 0;
  const double v2rhotau_3 = _t21*(-_hc6[1]*_t36*_t8 + (0.2e1 / 0.3e1)*_t12*_t37*my_piecewise3(_t25, _t8, 0));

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
