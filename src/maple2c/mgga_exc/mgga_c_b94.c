/*
  Generated from python/mgga_exc/mgga_c_b94.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_b94
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
}

static inline void br89_aux_dfdx(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = _t1 - 0.2e1*x + 0.3e1;
  const double _t3 = x - 0.2e1;
  const double _t4 = exp(-0.2e1 / 0.3e1*x)/(_t3 * _t3);

  const double f = -0.2e1 / 0.3e1*_t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.4e1 / 0.9e1)*_t4*(_t1 + 0.3e1*_t2/_t3 - 0.5e1*x + 0.6e1);
  out[1] = df_dx;
#endif
}

static inline void br89_Q(const xc_func_type *p, double x, double u, double t, double *out) {
  const mgga_c_b94_params *params = (const mgga_c_b94_params *)(p->params);


  const double f = (0.1e1 / 0.12e2)*(-0.8e1*params->gamma*t + params->gamma*(x * x) + 0.2e1*u);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.2e1 / 0.3e1*params->gamma;
  out[1] = df_dt;
  const double df_du = 0.1e1 / 0.6e1;
  out[2] = df_du;
  const double df_dx = (0.1e1 / 0.6e1)*params->gamma*x;
  out[3] = df_dx;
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
}

static inline void br89_v(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / (x));
  const double _t2 = x + 0.2e1;
  const double _t3 = xc_expm1(-x);
  const double _t4 = _t1*_t2*_t3;
  const double _t5 = _t4 + 0.1e1;
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI*M_CBRTPI*exp((0.1e1 / 0.3e1)*x)/M_CBRT3;

  const double f = (0.2e1 / 0.3e1)*_t5*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.2e1 / 0.9e1)*_t6*(0.3e1*_t1*(-_t2*(_t3 + 0.1e1) + _t3 - _t4) + _t5);
  out[1] = df_dx;
#endif
}

static inline void br89_mx(const xc_func_type *p, double Q, double *out) {

  const double _t1 = xc_mgga_x_br89_get_x(Q);
#ifndef XC_DONT_COMPILE_VXC
  double _hc0[2];
  br89_aux_dfdx(p, _t1, _hc0);
#endif

  const double f = _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dQ = -0.2e1 / 0.3e1*(M_CBRTPI * M_CBRTPI)/((Q * Q)*_hc0[0]);
  out[1] = df_dQ;
#endif
}

static inline void br89_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[4];
  br89_Q(p, x, u, t, _hc0);
  double _hc1[2];
  br89_cQ(p, _hc0[0], _hc1);
  double _hc2[2];
  br89_mx(p, _hc1[0], _hc2);
  double _hc3[2];
  br89_v(p, _hc2[0], _hc3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = (0.1e1 / 0.2e1)*_hc1[1]*_hc2[1]*_hc3[1];
#endif

  const double f = -0.1e1 / 0.2e1*_hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t1;
  out[1] = df_dt;
  const double df_du = -_hc0[2]*_t1;
  out[2] = df_du;
  const double df_dx = -_hc0[3]*_t1;
  out[3] = df_dx;
#endif
}

static inline void b94_css(const xc_func_type *p, double rs, double z, double xs, double us, double ts, double *out) {
  const mgga_c_b94_params *params = (const mgga_c_b94_params *)(p->params);

  double _hc0[4];
  br89_f(p, xs, us, ts, _hc0);
  const double _t1 = (rs * rs * rs);
  const double _t2 = (xs * xs);
  const double _t3 = (0.1e1 / ((_hc0[0])));
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = z + 0.1e1;
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*M_CBRTPI*_t3*params->css/(M_CBRT3*POW_1_3(_t6));
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*xc_x_minus_log1p((0.2e1 / 0.9e1)*_t7)/(M_CBRTPI * M_CBRTPI);
  const double _t9 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t10 = (0.1e1 / (M_CBRT3 * M_CBRT3 * M_CBRT3));
  const double _t11 = (M_CBRTPI * M_CBRTPI * M_CBRTPI);
  const double _t12 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t13 = (_t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t14 = ((params->css) * (params->css) * (params->css));
  const double _t15 = _t10*_t11*_t12*_t13*_t14*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = -_t2 + 0.8e1*ts;
  const double _t17 = _hc0[1]*_t16;
  const double _t18 = 0.0088888888888888871*_t8;
  const double _t19 = _t18*_t3;
  const double _t20 = M_CBRT2;
  const double _t21 = (0.1e1 / (M_CBRT3 * M_CBRT3));
  const double _t22 = (M_CBRTPI * M_CBRTPI);
  const double _t23 = (0.1e1 / (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t24 = (0.1e1 / ((0.2e1*_t7 + 0.9e1)));
  const double _t25 = ((params->css) * (params->css));
  const double _t26 = 0.023703703703703699*_t20*_t21*_t22*_t23*_t24*_t25*_t9;
  const double _t27 = (0.1e1 / 0.4e1)*_t1*_t10*_t11*_t12*_t14*_t9;
  const double _t28 = _t13*_t27;
  const double _t29 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t30 = 0.023703703703703699*_t20*_t21*_t22*_t23*_t24*_t25*_t29;
  const double _t31 = (0.1e1 / 0.4e1)*_t16;
  const double _t32 = 0.0059259259259259248*_t8;
  const double _t33 = _hc0[3]*_t16;
#endif

  const double f = -0.0029629629629629624*_t1*_t15*_t8*(-0.1e1 / 0.4e1*_t2 + 0.2e1*ts);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts = _t28*(_t17*_t19 + _t17*_t26 - 0.023703703703703699*_t8);
  out[1] = df_dts;
  const double df_dus = _hc0[2]*_t1*_t10*_t11*_t12*_t13*_t14*_t31*(_t18 + _t30)/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  out[2] = df_dus;
  const double df_dxs = _t28*(_t19*_t33 + _t26*_t33 + _t32*xs);
  out[3] = df_dxs;
  const double df_dz = _t16*_t27*(POW_1_3(_t5) * POW_1_3(_t5))*(0.007901234567901233*_t20*_t21*_t22*_t23*_t24*_t25*_t29 - 0.0049382716049382706*_t8);
  out[4] = df_dz;
  const double df_drs = _t15*_t31*(rs * rs)*(-_t30 + _t32);
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_b94_params *params = (const mgga_c_b94_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t2 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t5 = (0.1e1 / (na));
  double _hc0[4];
  br89_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _t1*la, _t1*ta, _hc0);
  const double _t3 = (0.2e1 / 0.3e1)*M_CBRTPI/(M_CBRT3*_hc0[0]*POW_1_3(na));
  const double _t4 = params->cab*my_piecewise3(_t2, 0, _t3);

  const double zk = -0.40000000000000002*_t4*na*xc_x_minus_log1p(0.2e1*_t4) + 0.2e1*my_piecewise3(_t2, 0, 0.01185185185185185*(M_CBRTPI * M_CBRTPI * M_CBRTPI)*_t5*((params->css) * (params->css) * (params->css))*((0.1e1 / 0.4e1)*_t5*gaa - 0.2e1*ta)*xc_x_minus_log1p(_t3*params->css)/((M_CBRT3 * M_CBRT3 * M_CBRT3)*((_hc0[0]) * (_hc0[0]) * (_hc0[0]))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_b94_params *params = (const mgga_c_b94_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t8 = (0.1e1 / (POW_1_3(na)));
  const double _t10 = M_CBRTPI/M_CBRT3;
  const double _t19 = (0.1e1 / (na));
  const double _t20 = _t19*gaa;
  const double _t24 = (0.1e1 / (M_CBRT3 * M_CBRT3 * M_CBRT3));
  const double _t25 = (M_CBRTPI * M_CBRTPI * M_CBRTPI);
  const double _t26 = ((params->css) * (params->css) * (params->css));
  const double _t29 = 0.5e1*ta;
  const double _t30 = _t2*_t8;
  const double _t36 = (0.1e1 / (na * na));
  const double _t38 = _t20 - 0.8e1*ta;
  const double _t39 = -_t38;
  const double _t40 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t42 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[4];
  br89_f(p, _t1*_t2*_t3, _t6*la, _t6*ta, _hc0);
  const double _t9 = (0.1e1 / ((_hc0[0])));
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
  const double _t13 = (0.2e1 / 0.3e1)*_t12;
  const double _t14 = my_piecewise3(_t7, 0, _t13);
  const double _t15 = _t14*params->cab;
  const double _t16 = 0.2e1*_t15;
  const double _t17 = 0.40000000000000002*xc_x_minus_log1p(_t16);
  const double _t18 = _t15*_t17;
  const double _t21 = xc_x_minus_log1p(_t13*params->css);
  const double _t22 = _t19*_t21;
  const double _t23 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t27 = _t23*_t24*_t25*_t26;
  const double _t28 = _t18*na - 0.2e1*my_piecewise3(_t7, 0, 0.01185185185185185*_t22*_t27*((0.1e1 / 0.4e1)*_t20 - 0.2e1*ta));
  const double _t31 = _hc0[1]*_t29*_t30 + 0.5e1*_hc0[2]*_t30*la + 0.4e1*_hc0[3]*_t1;
  const double _t32 = _t2*_t3*_t31*_t9 - 0.1e1;
  const double _t33 = na*my_piecewise3(_t7, 0, (0.2e1 / 0.9e1)*_t11*_t3*_t32);
  const double _t34 = _t17*params->cab;
  const double _t35 = 1.6000000000000001*(_t14 * _t14)*((params->cab) * (params->cab) * (params->cab))/(_t16 + 0.1e1);
  const double _t37 = _t21*_t36;
  const double _t41 = _t2*_t21;
  const double _t43 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t44 = (M_CBRTPI * M_CBRTPI)*((params->css) * (params->css))/((M_CBRT3 * M_CBRT3)*(0.2e1*_t12*params->css + 0.3e1));
  const double _t45 = _t43*_t44;
  const double _t46 = (0.1e1 / 0.4e1)*_t27;
  const double _t47 = _t10*_t43;
  const double _t48 = _hc0[3]/_t1;
  const double _t49 = _t2*_t48;
  const double _t50 = my_piecewise3(_t7, 0, -0.1e1 / 0.3e1*_t47*_t49*_t5);
  const double _t51 = _t34*na;
  const double _t52 = _t35*na;
  const double _t53 = _t38*_t9;
  const double _t54 = _t23*_t38*_t44;
  const double _t55 = _hc0[2]*_t4;
  const double _t56 = (0.2e1 / 0.3e1)*_t36*_t47;
  const double _t57 = my_piecewise3(_t7, 0, -_t55*_t56);
  const double _t58 = 0.035555555555555549*_t21;
  const double _t59 = _hc0[1]*_t4;
  const double _t60 = my_piecewise3(_t7, 0, -_t56*_t59);

  const double zk = -_t28;
  const double dF_dna = -_t28 - na*(_t18 + _t33*_t34 + _t33*_t35 - 0.2e1*my_piecewise3(_t7, 0, -_t46*(0.01185185185185185*_t31*_t39*_t40*_t41*_t9 + 0.0052674897119341551*_t32*_t39*_t42*_t45 + 0.007901234567901233*_t37*_t39 + 0.031604938271604932*_t37*(_t20 - _t29))));
  const double dF_dgaa = -na*(_t50*_t51 + _t50*_t52 - 0.2e1*my_piecewise3(_t7, 0, _t46*(0.01185185185185185*_t21*_t36 - 0.017777777777777774*_t41*_t48*_t53/(na * na * POW_1_3(na)) - 0.007901234567901233*_t49*_t54/(na * na * na))));
  const double dF_dla = -na*(_t51*_t57 + _t52*_t57 - 0.2e1*my_piecewise3(_t7, 0, -0.1e1 / 0.4e1*_t24*_t25*_t26*_t38*_t42*_t55*(0.015802469135802466*_t45/(POW_1_3(na) * POW_1_3(na)) + _t58)/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))));
  const double dF_dta = -na*(_t51*_t60 + _t52*_t60 - 0.2e1*my_piecewise3(_t7, 0, -_t46*(0.094814814814814796*_t22 + 0.015802469135802466*_t40*_t54*_t59 + _t42*_t53*_t58*_t59)));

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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_b94_params *params = (const mgga_c_b94_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t9 = (0.2e1 / 0.3e1)*M_CBRTPI/(M_CBRT3*POW_1_3(_t2));
  const double _t11 = 0.0059259259259259248*M_CBRT2*(M_CBRTPI * M_CBRTPI * M_CBRTPI)*(POW_1_3(_t2) * POW_1_3(_t2))*((params->css) * (params->css) * (params->css))/(M_CBRT3 * M_CBRT3 * M_CBRT3);
  const double _t12 = -_t1 - p->dens_threshold <= 0;
  double _hc0[2];
  z_thr(p, _t4, _hc0);
  double _hc1[4];
  br89_f(p, sqrt(gaa)/(na * POW_1_3(na)), _t5*la, _t5*ta, _hc1);
  double _hc2[2];
  z_thr(p, -_t4, _hc2);
  double _hc3[4];
  br89_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _t6*lb, _t6*tb, _hc3);
  const double _t8 = _hc0[0] + 0.1e1;
  const double _t10 = _t9/(_hc1[0]*POW_1_3(_t8));
  const double _t13 = _hc2[0] + 0.1e1;
  const double _t14 = _t9/(_hc3[0]*POW_1_3(_t13));
  const double _t15 = params->cab*(my_piecewise3(_t12, 0, _t14) + my_piecewise3(_t7, 0, _t10));

  const double zk = -0.80000000000000004*_t15*_t3*na*nb*xc_x_minus_log1p(_t15) + my_piecewise3(_t12, 0, _t11*(_t13 * POW_1_3(_t13) * POW_1_3(_t13))*_t6*((0.1e1 / 0.4e1)*gbb/nb - 0.2e1*tb)*xc_x_minus_log1p(_t14*params->css)/((_hc3[0]) * (_hc3[0]) * (_hc3[0]))) + my_piecewise3(_t7, 0, _t11*_t5*(_t8 * POW_1_3(_t8) * POW_1_3(_t8))*((0.1e1 / 0.4e1)*gaa/na - 0.2e1*ta)*xc_x_minus_log1p(_t10*params->css)/((_hc1[0]) * (_hc1[0]) * (_hc1[0])));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_b94_params *params = (const mgga_c_b94_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = gaa/na;
  const double _t14 = M_CBRT2*(M_CBRTPI * M_CBRTPI * M_CBRTPI)*((params->css) * (params->css) * (params->css))/(M_CBRT3 * M_CBRT3 * M_CBRT3);
  const double _t17 = (0.1e1 / (POW_1_3(_t2)));
  const double _t18 = M_CBRTPI/M_CBRT3;
  const double _t19 = _t17*_t18;
  const double _t20 = (0.2e1 / 0.3e1)*_t19;
  const double _t27 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t28 = 0.0059259259259259248*_t27;
  const double _t31 = -_t1 - p->dens_threshold <= 0;
  const double _t33 = gbb/nb;
  const double _t44 = 0.80000000000000004*_t3*nb;
  const double _t53 = 0.0039506172839506165*_t17;
  const double _t55 = _t4 - 0.1e1;
  const double _t56 = 0.0098765432098765413*_t17;
  const double _t58 = (0.1e1 / (M_CBRT3 * M_CBRT3));
  const double _t59 = (M_CBRTPI * M_CBRTPI);
  const double _t61 = ((params->css) * (params->css));
  const double _t64 = 0.2e1*params->css;
  const double _t67 = _t33 - 0.8e1*tb;
  const double _t68 = -_t67;
  const double _t69 = _t10*_t68;
  const double _t70 = (0.1e1 / 0.4e1)*_t14;
  const double _t72 = (0.2e1 / 0.9e1)*_t18/(_t2 * POW_1_3(_t2));
  const double _t73 = -_t55;
  const double _t75 = (0.1e1 / (POW_1_3(na)));
  const double _t76 = 0.5e1*ta;
  const double _t80 = _t44*na;
  const double _t84 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t85 = 0.015802469135802466*_t27;
  const double _t87 = _t13 - 0.8e1*ta;
  const double _t88 = -_t87;
  const double _t89 = _t7*_t88;
  const double _t94 = _t58*_t59*_t61;
  const double _t95 = 0.0026337448559670775*_t94;
  const double _t98 = _t4 + 0.1e1;
  const double _t100 = (0.1e1 / (POW_1_3(nb)));
  const double _t101 = 0.5e1*tb;
  const double _t107 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t112 = (0.1e1 / 0.3e1)*_t19;
  const double _t115 = 0.0088888888888888871*_t27;
  const double _t118 = 0.0039506172839506165*_t94;
  const double _t127 = 0.017777777777777774*_t27;
  const double _t129 = 0.007901234567901233*_t94;
  const double _t134 = 0.047407407407407398*_t27;
  double _hc0[2];
  z_thr(p, _t4, _hc0);
  double _hc1[4];
  br89_f(p, _t5*_t6, _t7*la, _t7*ta, _hc1);
  double _hc2[2];
  z_thr(p, -_t4, _hc2);
  double _hc3[4];
  br89_f(p, _t8*_t9, _t10*lb, _t10*tb, _hc3);
  const double _t12 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t15 = _hc0[0] + 0.1e1;
  const double _t16 = (_t15 * POW_1_3(_t15) * POW_1_3(_t15));
  const double _t21 = (0.1e1 / ((_hc1[0])));
  const double _t22 = (0.1e1 / (POW_1_3(_t15)));
  const double _t23 = _t21*_t22;
  const double _t24 = _t20*_t23;
  const double _t25 = xc_x_minus_log1p(_t24*params->css);
  const double _t26 = _t16*_t25;
  const double _t29 = _t26*_t28;
  const double _t30 = my_piecewise3(_t11, 0, _t12*_t14*_t29*_t7*((0.1e1 / 0.4e1)*_t13 - 0.2e1*ta));
  const double _t32 = (0.1e1 / ((_hc3[0]) * (_hc3[0]) * (_hc3[0])));
  const double _t34 = _hc2[0] + 0.1e1;
  const double _t35 = (_t34 * POW_1_3(_t34) * POW_1_3(_t34));
  const double _t36 = (0.1e1 / ((_hc3[0])));
  const double _t37 = (0.1e1 / (POW_1_3(_t34)));
  const double _t38 = _t36*_t37;
  const double _t39 = _t20*_t38;
  const double _t40 = xc_x_minus_log1p(_t39*params->css);
  const double _t41 = _t35*_t40;
  const double _t42 = _t28*_t41;
  const double _t43 = my_piecewise3(_t31, 0, _t10*_t14*_t32*_t42*((0.1e1 / 0.4e1)*_t33 - 0.2e1*tb));
  const double _t45 = my_piecewise3(_t11, 0, _t24) + my_piecewise3(_t31, 0, _t39);
  const double _t46 = _t45*params->cab;
  const double _t47 = xc_x_minus_log1p(_t46);
  const double _t48 = _t46*_t47;
  const double _t49 = _t44*_t48;
  const double _t50 = _t49*na;
  const double _t51 = 0.80000000000000004*_t48*na;
  const double _t52 = -_t51*nb/(_t2 * _t2);
  const double _t54 = _t41*_t53;
  const double _t57 = _hc2[1]*(POW_1_3(_t34) * POW_1_3(_t34))*_t40*_t56;
  const double _t60 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t62 = _hc2[1]/_t34;
  const double _t63 = _t55*_t62 + 0.1e1;
  const double _t65 = _t19*_t38;
  const double _t66 = (0.1e1 / ((_t64*_t65 + 0.3e1)));
  const double _t71 = _t32*_t70;
  const double _t74 = _hc0[1]/_t15;
  const double _t77 = _hc1[1]*_t75*_t76 + 0.5e1*_hc1[2]*_t75*la + 0.4e1*_hc1[3]*_t5;
  const double _t78 = _t21*_t77/(na * na * POW_1_3(na)) - _t3*_t73*_t74 - _t3;
  const double _t79 = _t19*_t23;
  const double _t81 = _t80*(my_piecewise3(_t11, 0, (0.2e1 / 0.9e1)*_t78*_t79) + my_piecewise3(_t31, 0, -_t38*_t63*_t72));
  const double _t82 = _t47*params->cab;
  const double _t83 = (_t45 * _t45)*((params->cab) * (params->cab) * (params->cab))/(_t46 + 0.1e1);
  const double _t86 = _t26*_t53;
  const double _t90 = (POW_1_3(_t15) * POW_1_3(_t15));
  const double _t91 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t92 = _t15/(_t64*_t79 + 0.3e1);
  const double _t93 = _t91*_t92;
  const double _t96 = _t12*_t70;
  const double _t97 = -_t30 - _t43 + _t50;
  const double _t99 = _t74*_t98 - 0.1e1;
  const double _t102 = _hc3[1]*_t100*_t101 + 0.5e1*_hc3[2]*_t100*lb + 0.4e1*_hc3[3]*_t8;
  const double _t103 = _t102*_t36/(nb * nb * POW_1_3(nb)) - _t3*_t62*_t98 - _t3;
  const double _t104 = my_piecewise3(_t11, 0, _t23*_t72*_t99) + my_piecewise3(_t31, 0, (0.2e1 / 0.9e1)*_t103*_t65);
  const double _t105 = _t80*_t82;
  const double _t106 = _t80*_t83;
  const double _t108 = _t34*_t66;
  const double _t109 = _t108*_t60;
  const double _t110 = _t22*_t91;
  const double _t111 = _hc1[3]/_t5;
  const double _t113 = my_piecewise3(_t11, 0, -_t110*_t111*_t112*_t6);
  const double _t114 = _t21*_t87;
  const double _t116 = _t111/(na * na * na);
  const double _t117 = _t12*_t87*_t92;
  const double _t119 = _t37*_t60;
  const double _t120 = _hc3[3]/_t8;
  const double _t121 = my_piecewise3(_t31, 0, -_t112*_t119*_t120*_t9);
  const double _t122 = _t36*_t67;
  const double _t123 = _t120/(nb * nb * nb);
  const double _t124 = _t108*_t32*_t67;
  const double _t125 = _t110*_t20*_t7;
  const double _t126 = my_piecewise3(_t11, 0, -_hc1[2]*_t125);
  const double _t128 = _t127*_t26;
  const double _t130 = _t10*_t119*_t20;
  const double _t131 = my_piecewise3(_t31, 0, -_hc3[2]*_t130);
  const double _t132 = _t127*_t41;
  const double _t133 = my_piecewise3(_t11, 0, -_hc1[1]*_t125);
  const double _t135 = _hc1[1]*_t7;
  const double _t136 = my_piecewise3(_t31, 0, -_hc3[1]*_t130);
  const double _t137 = _hc3[1]*_t10;

  const double zk = _t30 + _t43 - _t50;
  const double dF_dna = -_t2*(_t49 + _t52 + _t81*_t82 + _t81*_t83 - my_piecewise3(_t11, 0, -_t96*(_hc0[1]*_t25*_t56*_t73*_t89*_t90 + _t21*_t29*_t77*_t88/(na * na * na * na) + _t26*_t84*_t85*(_t13 - _t76) + _t78*_t89*_t93*_t95 + _t86*_t89)) - my_piecewise3(_t31, 0, _t69*_t71*(0.0026337448559670775*_t3*_t34*_t58*_t59*_t60*_t61*_t63*_t66 - _t54 - _t55*_t57))) - _t97;
  const double dF_dnb = -_t2*(_t104*_t105 + _t104*_t106 + _t3*_t51 + _t52 - my_piecewise3(_t11, 0, _t89*_t96*(0.0098765432098765413*_hc0[1]*_t17*_t25*_t90*_t98 - _t3*_t93*_t95*_t99 - _t86)) - my_piecewise3(_t31, 0, -_t71*(_t102*_t36*_t42*_t68/(nb * nb * nb * nb) + _t103*_t109*_t69*_t95 + _t107*_t41*_t85*(-_t101 + _t33) + _t54*_t69 + _t57*_t69*_t98))) - _t97;
  const double dF_dgaa = -_t2*(_t105*_t113 + _t106*_t113 - my_piecewise3(_t11, 0, _t96*(-_t114*_t115*_t116*_t26 - _t116*_t117*_t118 + 0.0059259259259259248*_t16*_t25*_t27*_t84)));
  const double dF_dgab = 0;
  const double dF_dgbb = -_t2*(_t105*_t121 + _t106*_t121 - my_piecewise3(_t31, 0, _t71*(0.0059259259259259248*_t107*_t27*_t35*_t40 - _t115*_t122*_t123*_t41 - _t118*_t123*_t124)));
  const double dF_dla = -_t2*(_t105*_t126 + _t106*_t126 - my_piecewise3(_t11, 0, -_hc1[2]*_t70*_t87*(_t128 + _t129*_t93)/(((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*(na * na * na * POW_1_3(na)))));
  const double dF_dlb = -_t2*(_t105*_t131 + _t106*_t131 - my_piecewise3(_t31, 0, -_hc3[2]*_t67*_t70*(_t109*_t129 + _t132)/(((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*(nb * nb * nb * POW_1_3(nb)))));
  const double dF_dta = -_t2*(_t105*_t133 + _t106*_t133 - my_piecewise3(_t11, 0, -_t7*_t96*(_t114*_t128*_t135 + _t117*_t129*_t135 + _t134*_t26)));
  const double dF_dtb = -_t2*(_t105*_t136 + _t106*_t136 - my_piecewise3(_t31, 0, -_t10*_t71*(_t122*_t132*_t137 + _t124*_t129*_t137 + _t134*_t41)));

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
