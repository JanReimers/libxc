/*
  Generated from python/mgga_vxc/mgga_x_tb09.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_tb09
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = my_piecewise5(_t1, 0, _t3, 0, 0);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3;
  const double _t5 = _t4/rs;
  const double _t6 = _t4/(rs * rs);

  const double f = -_hc0[0]*_t5;
  const double df_dz = -_hc0[1]*_t5;
  const double d2f_dz2 = -_hc0[2]*_t5;
  const double df_drs = _hc0[0]*_t6;
  const double d2f_drs_dz = _hc0[1]*_t6;
  const double d2f_drs2 = -0.3e1 / 0.8e1*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void br89_aux_dfdx(const xc_func_type *p, double x, double *out) {
  const double _t1 = -0.2e1 / 0.3e1*x;
  const double _t2 = (x * x);
  const double _t3 = x - 0.2e1;
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = _t4*exp(_t1);
  const double _t6 = _t2 - 0.2e1*x + 0.3e1;
  const double _t7 = (0.1e1 / (_t3));
  const double _t8 = _t6*_t7;

  const double f = -0.2e1*_t5*(_t1 + (0.1e1 / 0.3e1)*_t2 + 0.1e1);
  const double df_dx = (0.4e1 / 0.9e1)*_t5*(_t2 + 0.3e1*_t8 - 0.5e1*x + 0.6e1);
  const double d2f_dx2 = 0.4e1*_t5*(-0.2e1 / 0.27e2*_t2 - _t4*_t6 + (0.4e1 / 0.3e1)*_t7*(x - 0.1e1) - 0.4e1 / 0.9e1*_t8 + (0.16e2 / 0.27e2)*x - 0.1e1);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void br89_Q(const xc_func_type *p, double x, double u, double t, double *out) {

  const double f = (0.1e1 / 0.6e1)*(-3.2000000000000002*t + u + 0.40000000000000002*(x * x));
  const double df_dt = -0.53333333333333333;
  const double d2f_dt2 = 0;
  const double df_du = 0.1e1 / 0.6e1;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = 0.13333333333333333*x;
  const double d2f_dx_dt = 0;
  const double d2f_dx_du = 0;
  const double d2f_dx2 = 0.13333333333333333;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_du;
  out[4] = d2f_du_dt;
  out[5] = d2f_du2;
  out[6] = df_dx;
  out[7] = d2f_dx_dt;
  out[8] = d2f_dx_du;
  out[9] = d2f_dx2;
}

static inline void br89_cQ(const xc_func_type *p, double Q, double *out) {
  const double _t1 = my_piecewise3(Q >= 0, Q, -Q) < 4.9999999999999999e-13;
  const double _t2 = Q > 0;
  const double _t3 = my_piecewise3(_t2, 0, 0);

  const double f = my_piecewise3(_t1, my_piecewise3(_t2, 4.9999999999999999e-13, -4.9999999999999999e-13), Q);
  const double df_dQ = my_piecewise3(_t1, _t3, 0.1e1);
  const double d2f_dQ2 = my_piecewise3(_t1, _t3, 0);

  out[0] = f;
  out[1] = df_dQ;
  out[2] = d2f_dQ2;
}

static inline void br89_v(const xc_func_type *p, double x, double *out) {
  const double _t1 = exp((0.1e1 / 0.3e1)*x);
  const double _t2 = (x + 0.2e1)*exp(-x);
  const double _t3 = (0.1e1 / (x));
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI*M_CBRTPI/M_CBRT3;
  const double _t5 = _t3*_t4;
  const double _t6 = exp(-0.2e1 / 0.3e1*x);
  const double _t7 = _t6*(x + 0.1e1);
  const double _t8 = 0.3e1*_t7;
  const double _t9 = 0.2e1 - _t2;
  const double _t10 = _t1*_t9;
  const double _t11 = (0.1e1 / (x * x));

  const double f = (0.4e1 / 0.3e1)*_t1*_t5*((0.1e1 / 0.2e1)*_t2 - 0.1e1);
  const double df_dx = (0.2e1 / 0.9e1)*_t5*(0.3e1*_t1*_t3*_t9 - _t10 - _t8);
  const double d2f_dx2 = (0.4e1 / 0.27e2)*_t4*(0.3e1*_t10*_t11 - 0.1e1 / 0.2e1*_t10*_t3 - 0.9e1*_t10/(x * x * x) + 0.9e1*_t11*_t7 - _t3*_t8 + (0.9e1 / 0.2e1)*_t6);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void tb09_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {
  mgga_x_tb09_params *params = (mgga_x_tb09_params *)(p->params);
  double _hc0[10];
  br89_Q(p, x, u, t, _hc0);
  double _hc1[3];
  br89_cQ(p, _hc0[0], _hc1);
  const double _t1 = xc_mgga_x_br89_get_x(_hc1[0]);
  const double _t2 = M_CBRT3*params->c/M_CBRTPI;
  const double _t3 = M_CBRT2*_t2;
  const double _t4 = -0.1e1 / 0.8e1*params->alpha*(x * x) + t;
  const double _t5 = _t4 > 1.0e-10;
  const double _t6 = my_piecewise3(_t5, _t4, 1.0e-10);
  const double _t7 = sqrt(_t6);
  const double _t8 = sqrt(0.30e2)*(0.3e1*params->c - 0.2e1)/M_PI;
  const double _t9 = 0.2e1*_t8;
  const double _t11 = M_CBRTPI;
  const double _t12 = z + 0.1e1;
  const double _t13 = POW_1_3(_t12/(rs * rs * rs));
  const double _t14 = M_CBRT3*_t13/_t11;
  const double _t15 = (0.1e1 / 0.24e2)*_t14;
  const double _t17 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t20 = (M_CBRTPI * M_CBRTPI);
  const double _t21 = _t20*_t3;
  const double _t26 = my_piecewise3(_t5, 0.1e1, 0);
  const double _t27 = (0.1e1 / (_t7));
  const double _t28 = _t27*_t8;
  const double _t31 = ((_hc0[1]) * (_hc0[1]));
  const double _t35 = ((_hc1[1]) * (_hc1[1]));
  const double _t38 = 0.8e1*(M_PI * M_CBRTPI)*_t3/((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t39 = _t31*_t38;
  const double _t45 = _t27*_t9;
  const double _t46 = -_t45*my_piecewise3(_t5, 0, 0);
  const double _t47 = _t8/pow(_t6, 0.3e1 / 0.2e1);
  const double _t48 = (0.1e1 / 0.48e2)*_t14;
  const double _t50 = _hc0[3]*_t11;
  const double _t54 = (0.1e1 / ((_hc1[0])));
  const double _t55 = 0.2e1*_t17;
  const double _t59 = (0.1e1 / 0.4e1)*params->alpha;
  const double _t60 = my_piecewise3(_t5, -_t59*x, 0);
  const double _t63 = _hc0[1]*_hc0[6];
  const double _t66 = _t20*_t55;
  const double _t67 = ((_hc0[6]) * (_hc0[6]));
  const double _t69 = (0.1e1 / (_t12));
  const double _t70 = (0.1e1 / 0.72e2)*_t69;
  const double _t72 = _t14*_t70;
  const double _t73 = (0.1e1 / (rs));
  double _hc2[3];
  br89_v(p, _t1, _hc2);
  double _hc3[3];
  br89_aux_dfdx(p, _t1, _hc3);
  const double _t10 = 0.9e1*_hc2[0]*_t3 + _t7*_t9;
  const double _t16 = _t10*_t15;
  const double _t18 = (0.1e1 / ((_hc3[0])));
  const double _t19 = _t17*_t18;
  const double _t22 = _t19*_t21;
  const double _t23 = _hc0[1]*_t22;
  const double _t24 = _hc1[1]*_hc2[1];
  const double _t25 = 0.6e1*_t24;
  const double _t29 = _t23*_t25 - _t26*_t28;
  const double _t30 = _t15*_t29;
  const double _t32 = _hc1[2]*_hc2[1];
  const double _t33 = 0.12e2*_t22;
  const double _t34 = _t32*_t33;
  const double _t36 = _hc2[1]*_t35;
  const double _t37 = 0.24e2*_t18*_t21*_t36/((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t40 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t41 = _hc2[2]*_t35;
  const double _t42 = _t40*_t41;
  const double _t43 = _hc3[1]*_t36;
  const double _t44 = _t43/((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t49 = POW_1_3(0.6e1)*_t13*_t19*_t2;
  const double _t51 = _t24*_t50;
  const double _t52 = (0.1e1 / 0.4e1)*_t49*_t51;
  const double _t53 = 0.3e1*_t32;
  const double _t56 = _t40*_t43;
  const double _t57 = (0.1e1 / 0.12e2)*_t49;
  const double _t58 = _t57*(0.6e1*_hc2[1]*_t11*_t35*_t54 + 0.2e1*M_PI*_hc2[2]*_t17*_t18*_t35 - _t11*_t53 - M_PI*_t55*_t56);
  const double _t61 = _hc0[6]*_t22*_t25 - _t28*_t60;
  const double _t62 = _t15*_t61;
  const double _t64 = _t38*_t42;
  const double _t65 = _t38*_t44;
  const double _t68 = _t10*_t14;
  const double _t71 = _t68*_t70;

  const double f = _t16;
  const double df_dt = -_t30;
  const double d2f_dt2 = -_t48*((_t26 * _t26)*_t47 + _t31*_t34 - _t31*_t37 - _t39*_t42 + _t39*_t44 + _t46);
  const double df_du = -_t52;
  const double d2f_du_dt = _hc0[1]*_hc0[3]*_t58;
  const double d2f_du2 = ((_hc0[3]) * (_hc0[3]))*_t58;
  const double df_dx = -_t62;
  const double d2f_dx_dt = -_t48*(0.12e2*_hc0[6]*_t23*_t32 + _t26*_t47*_t60 - _t37*_t63 + _t46 - _t63*_t64 + _t63*_t65);
  const double d2f_dx_du = -_hc0[6]*_t50*_t57*(-_t18*_t41*_t66 - 0.6e1*_t36*_t54 + _t53 + _t56*_t66);
  const double d2f_dx2 = -_t48*(_hc0[9]*_t24*_t33 + _t34*_t67 - _t37*_t67 - _t45*my_piecewise3(_t5, -_t59, 0) + _t47*(_t60 * _t60) - _t64*_t67 + _t65*_t67);
  const double df_dz = _t71;
  const double d2f_dz_dt = -_t29*_t72;
  const double d2f_dz_du = -_t51*_t57*_t69;
  const double d2f_dz_dx = -_t61*_t72;
  const double d2f_dz2 = -0.1e1 / 0.108e3*_t68/(_t12 * _t12);
  const double df_drs = -_t16*_t73;
  const double d2f_drs_dt = _t30*_t73;
  const double d2f_drs_du = _t52*_t73;
  const double d2f_drs_dx = _t62*_t73;
  const double d2f_drs_dz = -_t71*_t73;
  const double d2f_drs2 = (0.1e1 / 0.12e2)*_t68/(rs * rs);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_du;
  out[4] = d2f_du_dt;
  out[5] = d2f_du2;
  out[6] = df_dx;
  out[7] = d2f_dx_dt;
  out[8] = d2f_dx_du;
  out[9] = d2f_dx2;
  out[10] = df_dz;
  out[11] = d2f_dz_dt;
  out[12] = d2f_dz_du;
  out[13] = d2f_dz_dx;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dt;
  out[17] = d2f_drs_du;
  out[18] = d2f_drs_dx;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_tb09_params *params;

  assert(p->params != NULL);
  params = (mgga_x_tb09_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[21];
  tb09_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _t1*la, _t1*ta, _hc0);

  const double vrho_0 = _hc0[0];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_tb09_params *params;

  assert(p->params != NULL);
  params = (mgga_x_tb09_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = M_CBRT2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t3*_t4;
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = _t6/(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = 0.10e2*_t2*_t6;
  double _hc0[21];
  tb09_f(p, (0.1e1 / 0.2e1)*_t1/POW_1_3(na), 0, _t2*_t5, _t7*la, _t7*ta, _hc0);

  const double vrho_0 = _hc0[0];
  const double v2rho2_0 = -0.1e1 / 0.6e1*_t2*(_hc0[1]*_t8*ta + _hc0[15]*_t1 + _hc0[3]*_t8*la + 0.8e1*_hc0[6]*_t5/na);
  const double v2rhosigma_0 = (0.1e1 / 0.2e1)*_hc0[6]*_t2*_t3/_t4;
  const double v2rholapl_0 = _hc0[3]*_t7;
  const double v2rhotau_0 = _hc0[1]*_t7;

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
  mgga_x_tb09_params *params;

  assert(p->params != NULL);
  params = (mgga_x_tb09_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (na - nb)/_t1;
  const double _t4 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t5 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[21];
  tb09_f(p, _t2, _t3, sqrt(gaa)/(na * POW_1_3(na)), _t4*la, _t4*ta, _hc0);
  double _hc1[21];
  tb09_f(p, _t2, -_t3, sqrt(gbb)/(nb * POW_1_3(nb)), _t5*lb, _t5*tb, _hc1);

  const double vrho_0 = _hc0[0];
  const double vrho_1 = _hc1[0];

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
  mgga_x_tb09_params *params;

  assert(p->params != NULL);
  params = (mgga_x_tb09_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = sqrt(gbb);
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t12 = (0.5e1 / 0.3e1)/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = (0.1e1 / 0.6e1)*_t2/(_t1 * POW_1_3(_t1));
  const double _t15 = _t5 + 0.1e1;
  const double _t16 = (0.5e1 / 0.3e1)/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  double _hc0[21];
  tb09_f(p, _t3, _t5, _t6*_t7, _t8*la, _t8*ta, _hc0);
  double _hc1[21];
  tb09_f(p, _t3, -_t5, _t10*_t9, _t11*lb, _t11*tb, _hc1);
  const double _t14 = _hc0[15]*_t13;

  const double vrho_0 = _hc0[0];
  const double vrho_1 = _hc1[0];
  const double v2rho2_0 = -_hc0[1]*_t12*ta + _hc0[10]*_t4*(0.1e1 - _t5) - _hc0[3]*_t12*la - 0.4e1 / 0.3e1*_hc0[6]*_t6/(na * na * POW_1_3(na)) - _t14;
  const double v2rho2_1 = -_hc0[10]*_t15*_t4 - _t14;
  const double v2rho2_2 = -_hc1[1]*_t16*tb + _hc1[10]*_t15*_t4 - _hc1[15]*_t13 - _hc1[3]*_t16*lb - 0.4e1 / 0.3e1*_hc1[6]*_t9/(nb * nb * POW_1_3(nb));
  const double v2rhosigma_0 = (0.1e1 / 0.2e1)*_hc0[6]*_t7/_t6;
  const double v2rhosigma_1 = 0;
  const double v2rhosigma_2 = 0;
  const double v2rhosigma_3 = 0;
  const double v2rhosigma_4 = 0;
  const double v2rhosigma_5 = (0.1e1 / 0.2e1)*_hc1[6]*_t10/_t9;
  const double v2rholapl_0 = _hc0[3]*_t8;
  const double v2rholapl_1 = 0;
  const double v2rholapl_2 = 0;
  const double v2rholapl_3 = _hc1[3]*_t11;
  const double v2rhotau_0 = _hc0[1]*_t8;
  const double v2rhotau_1 = 0;
  const double v2rhotau_2 = 0;
  const double v2rhotau_3 = _hc1[1]*_t11;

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
