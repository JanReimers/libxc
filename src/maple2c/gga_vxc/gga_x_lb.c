/*
  Generated from python/gga_vxc/gga_x_lb.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_lb
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void lb_f0(const xc_func_type *p, double rs, double z, double x, double *out) {
  const gga_x_lb_params *params = (const gga_x_lb_params *)(p->params);

  const double _t1 = x < 0.300e3;
  const double _t2 = (x * x);
  const double _t3 = params->gamma*x;
  const double _t4 = params->beta*xc_asinh(_t3);
  const double _t5 = 0.3e1*_t4;
  const double _t6 = _t5*x + 0.1e1;
  const double _t7 = params->beta/_t6;
  const double _t8 = log(0.2e1*_t3);
  const double _t9 = (0.1e1 / 0.3e1)/_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = 0.2e1*_t7;
  const double _t11 = _t2*((params->gamma) * (params->gamma)) + 0.1e1;
  const double _t12 = params->beta/sqrt(_t11);
  const double _t13 = _t12*_t3;
  const double _t14 = -0.3e1*_t13 - _t5;
  const double _t15 = params->beta/(_t6 * _t6);
  const double _t16 = _t15*_t2;
  const double _t17 = (0.1e1 / (_t8 * _t8));
  const double _t18 = (0.1e1 / 0.3e1)*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _t14*_t15;
  const double _t20 = _t12*params->gamma;
  const double _t21 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t22 = ((params->gamma) * (params->gamma) * (params->gamma));
  const double _t23 = _t21*_t22;
  const double _t24 = _t2*params->beta;
  const double _t25 = _t23*_t24;
  const double _t26 = -0.6e1*_t20 + 0.3e1*_t25;
  const double _t27 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t28 = _t24*_t27;
  const double _t29 = -0.6e1*_t13 - 0.6e1*_t4;
  const double _t30 = _t14*_t29;
  const double _t31 = (0.1e1 / (x));
  const double _t32 = (0.1e1 / (_t8 * _t8 * _t8));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t15*_t26;
  const double _t34 = 0.6e1*x;
  const double _t35 = (x * x * x);
  const double _t36 = pow(params->gamma, 0.5e1)/pow(_t11, 0.5e1 / 0.2e1);
  const double _t37 = _t35*_t36*params->beta;
  const double _t38 = 0.12e2*_t21*_t22*params->beta*x - 0.9e1*_t37;
  const double _t39 = _t27*_t30;
  const double _t40 = -0.12e2*_t20 + 0.6e1*_t25;
  const double _t41 = _t14*_t28;
  const double _t42 = _t28*_t29;
  const double _t43 = -0.9e1*_t13 - 0.9e1*_t4;
  const double _t44 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t45 = _t24*_t30*_t44;
  const double _t46 = (0.1e1 / (_t2));
  const double _t47 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = 0.8e1*x;
  const double _t49 = 0.12e2*params->beta;
  const double _t50 = _t14*_t40;
  const double _t51 = _t48*params->beta;
  const double _t52 = _t43*_t44;
  const double _t53 = 0.3e1*_t26;
  const double _t54 = _t24*_t52;
  const double _t55 = (0.1e1 / (_t35));
#endif

  const double f = -my_piecewise3(_t1, _t2*_t7, _t9*x);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -my_piecewise3(_t1, _t10*x + _t14*_t16, -_t18 + _t9);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -my_piecewise3(_t1, _t10 + _t16*_t26 + 0.4e1*_t19*x + _t28*_t30, -_t18*_t31 + (0.2e1 / 0.3e1)*_t31*_t32);
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -my_piecewise3(_t1, _t16*_t38 + 0.6e1*_t19 + 0.2e1*_t26*_t42 + _t33*_t34 + _t34*_t39*params->beta + _t40*_t41 + _t43*_t45, _t18*_t46 - 0.2e1*_t46*_t47);
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = -my_piecewise3(_t1, _t15*_t38*_t48 + _t16*(_t23*_t49 - 0.63e2*_t24*_t36 + 0.45e2*params->beta*pow(params->gamma, 0.7e1)*(x * x * x * x)/pow(_t11, 0.7e1 / 0.2e1)) + _t24*_t30*_t43*(-0.12e2*_t13 - 0.12e2*_t4)/pow(_t6, 0.5e1) + 0.16e2*_t26*_t27*_t29*params->beta*x + _t27*_t50*_t51 + _t28*_t40*_t53 + _t29*_t53*_t54 + _t30*_t51*_t52 + 0.12e2*_t33 + 0.3e1*_t38*_t42 + _t39*_t49 + _t41*(0.24e2*_t21*_t22*params->beta*x - 0.18e2*_t37) + _t45*(-0.18e2*_t20 + 0.9e1*_t25) + 0.2e1*_t50*_t54, -0.2e1 / 0.3e1*_t17*_t55 - 0.2e1 / 0.3e1*_t32*_t55 + 0.4e1*_t47*_t55 + 0.8e1*_t55/pow(_t8, 0.5e1));
  out[4] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dx = 0;
  out[6] = d2f_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx2 = 0;
  out[7] = d3f_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx3 = 0;
  out[8] = d4f_dz_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dx = 0;
  out[10] = d3f_dz2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dx2 = 0;
  out[11] = d4f_dz2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dx = 0;
  out[13] = d4f_dz3_dx;
  const double d4f_dz4 = 0;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = 0;
  out[16] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = 0;
  out[17] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx3 = 0;
  out[18] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dx = 0;
  out[20] = d3f_drs_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dx2 = 0;
  out[21] = d4f_drs_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dx = 0;
  out[23] = d4f_drs_dz2_dx;
  const double d4f_drs_dz3 = 0;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = 0;
  out[26] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx2 = 0;
  out[27] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dx = 0;
  out[29] = d4f_drs2_dz_dx;
  const double d4f_drs2_dz2 = 0;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dx = 0;
  out[32] = d4f_drs3_dx;
  const double d4f_drs3_dz = 0;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = 0;
  out[34] = d4f_drs4;
#endif
}

static inline void lb_f(const xc_func_type *p, double rs, double z, double x, double *out) {
  const gga_x_lb_params *params = (const gga_x_lb_params *)(p->params);

  double _hc0[35];
  lb_f0(p, 0, 0, x, _hc0);
  const double _t1 = -M_CBRT2*M_CBRT3*params->alpha/M_CBRTPI + _hc0[0];
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = z + 0.1e1;
  const double _t4 = M_CBRT3*POW_1_3(_t2*_t3)/M_CBRTPI;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t1*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc0[1]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _hc0[2]*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _hc0[3]*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _t1*_t4;
  const double _t11 = (0.1e1 / (_t3));
  const double _t12 = (0.1e1 / 0.6e1)*_t11;
  const double _t13 = _t10*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _t12*_t4;
  const double _t15 = _hc0[1]*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = _hc0[2]*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = (0.1e1 / (_t3 * _t3));
  const double _t18 = (0.1e1 / 0.9e1)*_t17;
  const double _t19 = _t10*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = _t18*_t4;
  const double _t21 = _hc0[1]*_t20;
  const double _t22 = (0.5e1 / 0.27e2)/(_t3 * _t3 * _t3);
  const double _t23 = _t10*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = _hc0[1]*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = _t4/(rs * rs);
  const double _t27 = _t1*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _hc0[1]*_t26;
  const double _t29 = (0.1e1 / 0.3e1)*_t11;
  const double _t30 = 0.3e1*_t2;
#endif

  const double f = _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t7;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t8;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t9;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = _hc0[4]*_t5;
  out[4] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t13;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dx = _t15;
  out[6] = d2f_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx2 = _t16;
  out[7] = d3f_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx3 = _hc0[3]*_t14;
  out[8] = d4f_dz_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t19;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dx = -_t21;
  out[10] = d3f_dz2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dx2 = -_hc0[2]*_t20;
  out[11] = d4f_dz2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t23;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dx = _t22*_t24;
  out[13] = d4f_dz3_dx;
  const double d4f_dz4 = -0.40e2 / 0.81e2*_t10/(_t3 * _t3 * _t3 * _t3);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t25*_t6;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = -_t25*_t7;
  out[16] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = -_t25*_t8;
  out[17] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx3 = -_t25*_t9;
  out[18] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t13*_t25;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dx = -_t15*_t25;
  out[20] = d3f_drs_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dx2 = -_t16*_t25;
  out[21] = d4f_drs_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t19*_t25;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dx = _t21*_t25;
  out[23] = d4f_drs_dz2_dx;
  const double d4f_drs_dz3 = -_t23*_t25;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t27;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = _t28;
  out[26] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx2 = _hc0[2]*_t26;
  out[27] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t27*_t29;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dx = _t28*_t29;
  out[29] = d4f_drs2_dz_dx;
  const double d4f_drs2_dz2 = -0.2e1 / 0.9e1*_t17*_t27;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t10*_t30;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dx = -_t24*_t30;
  out[32] = d4f_drs3_dx;
  const double d4f_drs3_dz = -_t10*_t11*_t2;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = 0.12e2*_t10/(rs * rs * rs * rs);
  out[34] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_lb_params *params = (const gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  double _hc0[35];
  lb_f0(p, 0, 0, _t1*sqrt(gaa)/(na * POW_1_3(na)), _hc0);

  const double vrho_0 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*POW_1_3(na)*(-M_CBRT3*_t1*params->alpha/M_CBRTPI + _hc0[0]);

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_lb_params *params = (const gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  double _hc0[35];
  lb_f0(p, 0, 0, _t1*_t2/(na * POW_1_3(na)), _hc0);
  const double _t4 = -M_CBRT3*_t1*params->alpha/M_CBRTPI + _hc0[0];

  const double vrho_0 = (0.1e1 / 0.2e1)*_t3*_t4*POW_1_3(na);
  const double v2rho2_0 = -0.4e1 / 0.3e1*_hc0[1]*_t2/(na * na) + (0.1e1 / 0.6e1)*_t3*_t4/(POW_1_3(na) * POW_1_3(na));
  const double v2rhosigma_0 = (0.1e1 / 0.2e1)*_hc0[1]/(_t2*na);

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_lb_params *params = (const gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = _t1*_t2;
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = POW_1_3(na);
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = (0.1e1 / (na * na));
  const double _t11 = (0.1e1 / (na));
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na)));
  double _hc0[35];
  lb_f0(p, 0, 0, _t3/(na * POW_1_3(na)), _hc0);
  const double _t5 = -M_CBRT3*_t1*params->alpha/M_CBRTPI + _hc0[0];
  const double _t6 = _t4*_t5;
  const double _t10 = _hc0[1]*_t2;
  const double _t12 = _hc0[1]/_t2;
  const double _t13 = _hc0[2]*_t4;

  const double vrho_0 = _t6*_t8;
  const double v2rho2_0 = -0.4e1 / 0.3e1*_t10*_t9 + (0.1e1 / 0.6e1)*_t4*_t5/(POW_1_3(na) * POW_1_3(na));
  const double v2rhosigma_0 = (0.1e1 / 0.2e1)*_t11*_t12;
  const double v3rho3_0 = -0.8e1 / 0.9e1*_t10/(na * na * na) + (0.1e1 / 0.2e1)*_t4*_t7*((0.28e2 / 0.9e1)*_hc0[1]*_t3/(na * na * na * POW_1_3(na)) + (0.16e2 / 0.9e1)*_t13*gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na))) - 0.1e1 / 0.9e1*_t6/(na * POW_1_3(na) * POW_1_3(na));
  const double v3rho2sigma_0 = (0.1e1 / 0.6e1)*_t12*_t9 + _t4*_t8*(-0.2e1 / 0.3e1*_t1*_t12*_t14 - 0.2e1 / 0.3e1*_t13/(na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double v3rhosigma2_0 = -0.1e1 / 0.4e1*_hc0[1]*_t11/pow(gaa, 0.3e1 / 0.2e1) + (0.1e1 / 0.4e1)*_hc0[2]*_t1*_t14/gaa;

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += v3rho3_0;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += v3rho2sigma_0;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += v3rhosigma2_0;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_lb_params *params = (const gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = _t1*_t2;
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = POW_1_3(na);
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = (0.1e1 / (na * na));
  const double _t11 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t12 = (0.1e1 / (na));
  const double _t13 = (0.1e1 / (_t2));
  const double _t15 = (0.1e1 / (na * na * na));
  const double _t17 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t20 = (0.16e2 / 0.9e1)*gaa;
  const double _t22 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t23 = (0.28e2 / 0.9e1)*_t22;
  const double _t25 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = (0.2e1 / 0.3e1)*_t25;
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t28 = _t1*_t27;
  const double _t30 = _t4*_t8;
  const double _t31 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t33 = (0.1e1 / (gaa));
  const double _t34 = _t11*_t4;
  const double _t36 = (0.4e1 / 0.3e1)*_t27*_t3;
  const double _t37 = _t1*_t22;
  const double _t38 = (0.2e1 / 0.3e1)*_t13;
  double _hc0[35];
  lb_f0(p, 0, 0, _t3/(na * POW_1_3(na)), _hc0);
  const double _t5 = -M_CBRT3*_t1*params->alpha/M_CBRTPI + _hc0[0];
  const double _t6 = _t4*_t5;
  const double _t10 = _hc0[1]*_t2;
  const double _t14 = _hc0[1]*_t13;
  const double _t16 = (0.8e1 / 0.9e1)*_t10;
  const double _t18 = _hc0[2]*_t4;
  const double _t19 = _t17*_t18;
  const double _t21 = _hc0[1]*_t3;
  const double _t24 = _t19*_t20 + _t21*_t23;
  const double _t29 = -0.2e1 / 0.3e1*_t14*_t28 - _t18*_t26;
  const double _t32 = _hc0[1]*_t31;
  const double _t35 = _hc0[3]*_t4;
  const double _t39 = _hc0[2]*_t28;

  const double vrho_0 = _t6*_t8;
  const double v2rho2_0 = -0.4e1 / 0.3e1*_t10*_t9 + (0.1e1 / 0.6e1)*_t11*_t4*_t5;
  const double v2rhosigma_0 = (0.1e1 / 0.2e1)*_t12*_t14;
  const double v3rho3_0 = -_t15*_t16 + (0.1e1 / 0.2e1)*_t24*_t4*_t7 - 0.1e1 / 0.9e1*_t6/(na * POW_1_3(na) * POW_1_3(na));
  const double v3rho2sigma_0 = (0.1e1 / 0.6e1)*_t14*_t9 + _t29*_t30;
  const double v3rhosigma2_0 = (0.1e1 / 0.4e1)*_hc0[2]*_t1*_t27*_t33 - 0.1e1 / 0.4e1*_t12*_t32;
  const double v4rho4_0 = _t16/(na * na * na * na) + (0.1e1 / 0.2e1)*_t24*_t34 + _t30*(-0.224e3 / 0.27e2*_t18*gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.280e3 / 0.27e2*_t21/(na * na * na * na * POW_1_3(na)) - _t36*(_hc0[2]*_t23*_t3 + _t17*_t20*_t35)) + (0.5e1 / 0.27e2)*_t6/(na * na * POW_1_3(na) * POW_1_3(na));
  const double v4rho3sigma_0 = -0.1e1 / 0.9e1*_t14*_t15 + (0.1e1 / 0.3e1)*_t29*_t34 + _t30*((0.14e2 / 0.9e1)*_t14*_t37 + (0.22e2 / 0.9e1)*_t19 - _t36*(-_t26*_t35 - _t38*_t39));
  const double v4rho2sigma2_0 = (0.1e1 / 0.12e2)*_hc0[2]*_t33*_t37 + _t30*((0.1e1 / 0.3e1)*_hc0[1]*_t1*_t27*_t31 - _hc0[3]*_t38/pow(na, 0.5e1) - 0.1e1 / 0.3e1*_t18*_t25*_t33) - 0.1e1 / 0.12e2*_t32*_t9;
  const double v4rhosigma3_0 = (0.3e1 / 0.8e1)*_hc0[1]*_t12/pow(gaa, 0.5e1 / 0.2e1) + (0.1e1 / 0.8e1)*_t25*_t31*_t35 - 0.3e1 / 0.8e1*_t39/(gaa * gaa);

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += v3rho3_0;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += v3rho2sigma_0;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += v3rhosigma2_0;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += v4rho4_0;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += v4rho3sigma_0;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += v4rho2sigma2_0;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += v4rhosigma3_0;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_lb_params *params = (const gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[35];
  lb_f0(p, 0, 0, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[35];
  lb_f0(p, 0, 0, sqrt(gbb)/(nb * POW_1_3(nb)), _hc1);
  const double _t1 = M_CBRT2*M_CBRT3*params->alpha/M_CBRTPI;

  const double vrho_0 = POW_1_3(na)*(_hc0[0] - _t1);
  const double vrho_1 = POW_1_3(nb)*(_hc1[0] - _t1);

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += vrho_1;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_lb_params *params = (const gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = sqrt(gbb);
  const double _t3 = M_CBRT2*M_CBRT3*params->alpha/M_CBRTPI;
  double _hc0[35];
  lb_f0(p, 0, 0, _t1/(na * POW_1_3(na)), _hc0);
  double _hc1[35];
  lb_f0(p, 0, 0, _t2/(nb * POW_1_3(nb)), _hc1);
  const double _t4 = _hc0[0] - _t3;
  const double _t5 = _hc1[0] - _t3;

  const double vrho_0 = _t4*POW_1_3(na);
  const double vrho_1 = _t5*POW_1_3(nb);
  const double v2rho2_0 = -0.4e1 / 0.3e1*_hc0[1]*_t1/(na * na) + (0.1e1 / 0.3e1)*_t4/(POW_1_3(na) * POW_1_3(na));
  const double v2rho2_1 = 0;
  const double v2rho2_2 = -0.4e1 / 0.3e1*_hc1[1]*_t2/(nb * nb) + (0.1e1 / 0.3e1)*_t5/(POW_1_3(nb) * POW_1_3(nb));
  const double v2rhosigma_0 = (0.1e1 / 0.2e1)*_hc0[1]/(_t1*na);
  const double v2rhosigma_1 = 0;
  const double v2rhosigma_2 = 0;
  const double v2rhosigma_3 = 0;
  const double v2rhosigma_4 = 0;
  const double v2rhosigma_5 = (0.1e1 / 0.2e1)*_hc1[1]/(_t2*nb);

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
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_lb_params *params = (const gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = sqrt(gbb);
  const double _t3 = POW_1_3(na);
  const double _t4 = M_CBRT2*M_CBRT3*params->alpha/M_CBRTPI;
  const double _t6 = POW_1_3(nb);
  const double _t8 = (0.1e1 / (na * na));
  const double _t10 = (0.1e1 / (nb * nb));
  const double _t12 = (0.1e1 / (na));
  const double _t14 = (0.1e1 / (nb));
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t17 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  double _hc0[35];
  lb_f0(p, 0, 0, _t1/(na * POW_1_3(na)), _hc0);
  double _hc1[35];
  lb_f0(p, 0, 0, _t2/(nb * POW_1_3(nb)), _hc1);
  const double _t5 = _hc0[0] - _t4;
  const double _t7 = _hc1[0] - _t4;
  const double _t9 = _hc0[1]*_t1;
  const double _t11 = _hc1[1]*_t2;
  const double _t13 = _hc0[1]/_t1;
  const double _t15 = _hc1[1]/_t2;

  const double vrho_0 = _t3*_t5;
  const double vrho_1 = _t6*_t7;
  const double v2rho2_0 = (0.1e1 / 0.3e1)*_t5/(POW_1_3(na) * POW_1_3(na)) - 0.4e1 / 0.3e1*_t8*_t9;
  const double v2rho2_1 = 0;
  const double v2rho2_2 = -0.4e1 / 0.3e1*_t10*_t11 + (0.1e1 / 0.3e1)*_t7/(POW_1_3(nb) * POW_1_3(nb));
  const double v2rhosigma_0 = (0.1e1 / 0.2e1)*_t12*_t13;
  const double v2rhosigma_1 = 0;
  const double v2rhosigma_2 = 0;
  const double v2rhosigma_3 = 0;
  const double v2rhosigma_4 = 0;
  const double v2rhosigma_5 = (0.1e1 / 0.2e1)*_t14*_t15;
  const double v3rho3_0 = _t3*((0.16e2 / 0.9e1)*_hc0[2]*gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.28e2 / 0.9e1)*_t9/(na * na * na * POW_1_3(na))) - 0.2e1 / 0.9e1*_t5/(na * POW_1_3(na) * POW_1_3(na)) - 0.8e1 / 0.9e1*_t9/(na * na * na);
  const double v3rho3_1 = 0;
  const double v3rho3_2 = 0;
  const double v3rho3_3 = -0.8e1 / 0.9e1*_t11/(nb * nb * nb) + _t6*((0.16e2 / 0.9e1)*_hc1[2]*gbb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.28e2 / 0.9e1)*_t11/(nb * nb * nb * POW_1_3(nb))) - 0.2e1 / 0.9e1*_t7/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double v3rho2sigma_0 = (0.1e1 / 0.6e1)*_t13*_t8 + _t3*(-0.2e1 / 0.3e1*_hc0[2]/(na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.2e1 / 0.3e1*_t13*_t16);
  const double v3rho2sigma_1 = 0;
  const double v3rho2sigma_2 = 0;
  const double v3rho2sigma_3 = 0;
  const double v3rho2sigma_4 = 0;
  const double v3rho2sigma_5 = 0;
  const double v3rho2sigma_6 = 0;
  const double v3rho2sigma_7 = 0;
  const double v3rho2sigma_8 = (0.1e1 / 0.6e1)*_t10*_t15 + _t6*(-0.2e1 / 0.3e1*_hc1[2]/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.2e1 / 0.3e1*_t15*_t17);
  const double v3rhosigma2_0 = -0.1e1 / 0.4e1*_hc0[1]*_t12/pow(gaa, 0.3e1 / 0.2e1) + (0.1e1 / 0.4e1)*_hc0[2]*_t16/gaa;
  const double v3rhosigma2_1 = 0;
  const double v3rhosigma2_2 = 0;
  const double v3rhosigma2_3 = 0;
  const double v3rhosigma2_4 = 0;
  const double v3rhosigma2_5 = 0;
  const double v3rhosigma2_6 = 0;
  const double v3rhosigma2_7 = 0;
  const double v3rhosigma2_8 = 0;
  const double v3rhosigma2_9 = 0;
  const double v3rhosigma2_10 = 0;
  const double v3rhosigma2_11 = -0.1e1 / 0.4e1*_hc1[1]*_t14/pow(gbb, 0.3e1 / 0.2e1) + (0.1e1 / 0.4e1)*_hc1[2]*_t17/gbb;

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += v3rho3_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += v3rho3_1;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += v3rho3_2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += v3rho3_3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += v3rho2sigma_0;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += v3rho2sigma_1;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += v3rho2sigma_2;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += v3rho2sigma_3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += v3rho2sigma_4;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += v3rho2sigma_5;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += v3rho2sigma_6;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += v3rho2sigma_7;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += v3rho2sigma_8;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += v3rhosigma2_0;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += v3rhosigma2_1;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += v3rhosigma2_2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += v3rhosigma2_3;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += v3rhosigma2_4;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += v3rhosigma2_5;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += v3rhosigma2_6;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += v3rhosigma2_7;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += v3rhosigma2_8;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += v3rhosigma2_9;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += v3rhosigma2_10;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += v3rhosigma2_11;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_lb_params *params = (const gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = sqrt(gbb);
  const double _t3 = POW_1_3(na);
  const double _t4 = M_CBRT2*M_CBRT3*params->alpha/M_CBRTPI;
  const double _t6 = POW_1_3(nb);
  const double _t8 = (0.1e1 / (na * na));
  const double _t10 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t11 = (0.1e1 / (nb * nb));
  const double _t13 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t14 = (0.1e1 / (na));
  const double _t15 = (0.1e1 / (_t1));
  const double _t17 = (0.1e1 / (nb));
  const double _t18 = (0.1e1 / (_t2));
  const double _t20 = (0.1e1 / (na * na * na));
  const double _t22 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = (0.16e2 / 0.9e1)*gaa;
  const double _t25 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t26 = (0.28e2 / 0.9e1)*_t25;
  const double _t28 = (0.1e1 / (nb * nb * nb));
  const double _t30 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t32 = (0.16e2 / 0.9e1)*gbb;
  const double _t33 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t34 = (0.28e2 / 0.9e1)*_t33;
  const double _t36 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t37 = (0.2e1 / 0.3e1)*_t36;
  const double _t38 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t39 = (0.2e1 / 0.3e1)*_t38;
  const double _t41 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t42 = (0.2e1 / 0.3e1)*_t41;
  const double _t43 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t44 = (0.2e1 / 0.3e1)*_t43;
  const double _t46 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t48 = (0.1e1 / (gaa));
  const double _t49 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t51 = (0.1e1 / (gbb));
  const double _t52 = (0.4e1 / 0.3e1)*_t1*_t38;
  const double _t53 = (0.4e1 / 0.3e1)*_t2*_t43;
  double _hc0[35];
  lb_f0(p, 0, 0, _t1/(na * POW_1_3(na)), _hc0);
  double _hc1[35];
  lb_f0(p, 0, 0, _t2/(nb * POW_1_3(nb)), _hc1);
  const double _t5 = _hc0[0] - _t4;
  const double _t7 = _hc1[0] - _t4;
  const double _t9 = _hc0[1]*_t1;
  const double _t12 = _hc1[1]*_t2;
  const double _t16 = _hc0[1]*_t15;
  const double _t19 = _hc1[1]*_t18;
  const double _t21 = (0.8e1 / 0.9e1)*_t9;
  const double _t23 = _hc0[2]*_t22;
  const double _t27 = _t23*_t24 + _t26*_t9;
  const double _t29 = (0.8e1 / 0.9e1)*_t12;
  const double _t31 = _hc1[2]*_t30;
  const double _t35 = _t12*_t34 + _t31*_t32;
  const double _t40 = -_hc0[2]*_t37 - _t16*_t39;
  const double _t45 = -_hc1[2]*_t42 - _t19*_t44;
  const double _t47 = _hc0[1]*_t46;
  const double _t50 = _hc1[1]*_t49;
  const double _t54 = _hc0[2]*_t48;
  const double _t55 = _hc1[2]*_t51;

  const double vrho_0 = _t3*_t5;
  const double vrho_1 = _t6*_t7;
  const double v2rho2_0 = (0.1e1 / 0.3e1)*_t10*_t5 - 0.4e1 / 0.3e1*_t8*_t9;
  const double v2rho2_1 = 0;
  const double v2rho2_2 = -0.4e1 / 0.3e1*_t11*_t12 + (0.1e1 / 0.3e1)*_t13*_t7;
  const double v2rhosigma_0 = (0.1e1 / 0.2e1)*_t14*_t16;
  const double v2rhosigma_1 = 0;
  const double v2rhosigma_2 = 0;
  const double v2rhosigma_3 = 0;
  const double v2rhosigma_4 = 0;
  const double v2rhosigma_5 = (0.1e1 / 0.2e1)*_t17*_t19;
  const double v3rho3_0 = -_t20*_t21 + _t27*_t3 - 0.2e1 / 0.9e1*_t5/(na * POW_1_3(na) * POW_1_3(na));
  const double v3rho3_1 = 0;
  const double v3rho3_2 = 0;
  const double v3rho3_3 = -_t28*_t29 + _t35*_t6 - 0.2e1 / 0.9e1*_t7/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double v3rho2sigma_0 = (0.1e1 / 0.6e1)*_t16*_t8 + _t3*_t40;
  const double v3rho2sigma_1 = 0;
  const double v3rho2sigma_2 = 0;
  const double v3rho2sigma_3 = 0;
  const double v3rho2sigma_4 = 0;
  const double v3rho2sigma_5 = 0;
  const double v3rho2sigma_6 = 0;
  const double v3rho2sigma_7 = 0;
  const double v3rho2sigma_8 = (0.1e1 / 0.6e1)*_t11*_t19 + _t45*_t6;
  const double v3rhosigma2_0 = (0.1e1 / 0.4e1)*_hc0[2]*_t38*_t48 - 0.1e1 / 0.4e1*_t14*_t47;
  const double v3rhosigma2_1 = 0;
  const double v3rhosigma2_2 = 0;
  const double v3rhosigma2_3 = 0;
  const double v3rhosigma2_4 = 0;
  const double v3rhosigma2_5 = 0;
  const double v3rhosigma2_6 = 0;
  const double v3rhosigma2_7 = 0;
  const double v3rhosigma2_8 = 0;
  const double v3rhosigma2_9 = 0;
  const double v3rhosigma2_10 = 0;
  const double v3rhosigma2_11 = (0.1e1 / 0.4e1)*_hc1[2]*_t43*_t51 - 0.1e1 / 0.4e1*_t17*_t50;
  const double v4rho4_0 = _t10*_t27 + _t21/(na * na * na * na) + _t3*(-0.224e3 / 0.27e2*_hc0[2]*gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t52*(_hc0[2]*_t1*_t26 + _hc0[3]*_t22*_t24) - 0.280e3 / 0.27e2*_t9/(na * na * na * na * POW_1_3(na))) + (0.10e2 / 0.27e2)*_t5/(na * na * POW_1_3(na) * POW_1_3(na));
  const double v4rho4_1 = 0;
  const double v4rho4_2 = 0;
  const double v4rho4_3 = 0;
  const double v4rho4_4 = _t13*_t35 + _t29/(nb * nb * nb * nb) + _t6*(-0.224e3 / 0.27e2*_hc1[2]*gbb/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.280e3 / 0.27e2*_t12/(nb * nb * nb * nb * POW_1_3(nb)) - _t53*(_hc1[2]*_t2*_t34 + _hc1[3]*_t30*_t32)) + (0.10e2 / 0.27e2)*_t7/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double v4rho3sigma_0 = (0.2e1 / 0.3e1)*_t10*_t40 - 0.1e1 / 0.9e1*_t16*_t20 + _t3*((0.14e2 / 0.9e1)*_t16*_t25 + (0.22e2 / 0.9e1)*_t23 - _t52*(-_hc0[2]*_t15*_t39 - _hc0[3]*_t37));
  const double v4rho3sigma_1 = 0;
  const double v4rho3sigma_2 = 0;
  const double v4rho3sigma_3 = 0;
  const double v4rho3sigma_4 = 0;
  const double v4rho3sigma_5 = 0;
  const double v4rho3sigma_6 = 0;
  const double v4rho3sigma_7 = 0;
  const double v4rho3sigma_8 = 0;
  const double v4rho3sigma_9 = 0;
  const double v4rho3sigma_10 = 0;
  const double v4rho3sigma_11 = (0.2e1 / 0.3e1)*_t13*_t45 - 0.1e1 / 0.9e1*_t19*_t28 + _t6*((0.14e2 / 0.9e1)*_t19*_t33 + (0.22e2 / 0.9e1)*_t31 - _t53*(-_hc1[2]*_t18*_t44 - _hc1[3]*_t42));
  const double v4rho2sigma2_0 = (0.1e1 / 0.12e2)*_t25*_t54 + _t3*((0.1e1 / 0.3e1)*_hc0[1]*_t38*_t46 - 0.1e1 / 0.3e1*_hc0[3]*_t15/pow(na, 0.5e1) - 0.1e1 / 0.3e1*_t36*_t54) - 0.1e1 / 0.12e2*_t47*_t8;
  const double v4rho2sigma2_1 = 0;
  const double v4rho2sigma2_2 = 0;
  const double v4rho2sigma2_3 = 0;
  const double v4rho2sigma2_4 = 0;
  const double v4rho2sigma2_5 = 0;
  const double v4rho2sigma2_6 = 0;
  const double v4rho2sigma2_7 = 0;
  const double v4rho2sigma2_8 = 0;
  const double v4rho2sigma2_9 = 0;
  const double v4rho2sigma2_10 = 0;
  const double v4rho2sigma2_11 = 0;
  const double v4rho2sigma2_12 = 0;
  const double v4rho2sigma2_13 = 0;
  const double v4rho2sigma2_14 = 0;
  const double v4rho2sigma2_15 = 0;
  const double v4rho2sigma2_16 = 0;
  const double v4rho2sigma2_17 = -0.1e1 / 0.12e2*_t11*_t50 + (0.1e1 / 0.12e2)*_t33*_t55 + _t6*((0.1e1 / 0.3e1)*_hc1[1]*_t43*_t49 - 0.1e1 / 0.3e1*_hc1[3]*_t18/pow(nb, 0.5e1) - 0.1e1 / 0.3e1*_t41*_t55);
  const double v4rhosigma3_0 = (0.3e1 / 0.8e1)*_hc0[1]*_t14/pow(gaa, 0.5e1 / 0.2e1) - 0.3e1 / 0.8e1*_hc0[2]*_t38/(gaa * gaa) + (0.1e1 / 0.8e1)*_hc0[3]*_t36*_t46;
  const double v4rhosigma3_1 = 0;
  const double v4rhosigma3_2 = 0;
  const double v4rhosigma3_3 = 0;
  const double v4rhosigma3_4 = 0;
  const double v4rhosigma3_5 = 0;
  const double v4rhosigma3_6 = 0;
  const double v4rhosigma3_7 = 0;
  const double v4rhosigma3_8 = 0;
  const double v4rhosigma3_9 = 0;
  const double v4rhosigma3_10 = 0;
  const double v4rhosigma3_11 = 0;
  const double v4rhosigma3_12 = 0;
  const double v4rhosigma3_13 = 0;
  const double v4rhosigma3_14 = 0;
  const double v4rhosigma3_15 = 0;
  const double v4rhosigma3_16 = 0;
  const double v4rhosigma3_17 = 0;
  const double v4rhosigma3_18 = 0;
  const double v4rhosigma3_19 = (0.3e1 / 0.8e1)*_hc1[1]*_t17/pow(gbb, 0.5e1 / 0.2e1) - 0.3e1 / 0.8e1*_hc1[2]*_t43/(gbb * gbb) + (0.1e1 / 0.8e1)*_hc1[3]*_t41*_t49;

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += v3rho3_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += v3rho3_1;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += v3rho3_2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += v3rho3_3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += v3rho2sigma_0;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += v3rho2sigma_1;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += v3rho2sigma_2;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += v3rho2sigma_3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += v3rho2sigma_4;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += v3rho2sigma_5;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += v3rho2sigma_6;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += v3rho2sigma_7;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += v3rho2sigma_8;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += v3rhosigma2_0;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += v3rhosigma2_1;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += v3rhosigma2_2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += v3rhosigma2_3;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += v3rhosigma2_4;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += v3rhosigma2_5;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += v3rhosigma2_6;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += v3rhosigma2_7;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += v3rhosigma2_8;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += v3rhosigma2_9;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += v3rhosigma2_10;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += v3rhosigma2_11;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += v4rho4_0;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += v4rho4_1;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += v4rho4_2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += v4rho4_3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += v4rho4_4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += v4rho3sigma_0;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += v4rho3sigma_1;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += v4rho3sigma_2;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += v4rho3sigma_3;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += v4rho3sigma_4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += v4rho3sigma_5;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += v4rho3sigma_6;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += v4rho3sigma_7;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += v4rho3sigma_8;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += v4rho3sigma_9;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += v4rho3sigma_10;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += v4rho3sigma_11;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += v4rho2sigma2_0;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += v4rho2sigma2_1;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += v4rho2sigma2_2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += v4rho2sigma2_3;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += v4rho2sigma2_4;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += v4rho2sigma2_5;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += v4rho2sigma2_6;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += v4rho2sigma2_7;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += v4rho2sigma2_8;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += v4rho2sigma2_9;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += v4rho2sigma2_10;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += v4rho2sigma2_11;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += v4rho2sigma2_12;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += v4rho2sigma2_13;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += v4rho2sigma2_14;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += v4rho2sigma2_15;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += v4rho2sigma2_16;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += v4rho2sigma2_17;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += v4rhosigma3_0;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += v4rhosigma3_1;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += v4rhosigma3_2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += v4rhosigma3_3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += v4rhosigma3_4;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += v4rhosigma3_5;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += v4rhosigma3_6;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += v4rhosigma3_7;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += v4rhosigma3_8;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += v4rhosigma3_9;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += v4rhosigma3_10;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += v4rhosigma3_11;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += v4rhosigma3_12;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += v4rhosigma3_13;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += v4rhosigma3_14;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += v4rhosigma3_15;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += v4rhosigma3_16;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += v4rhosigma3_17;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += v4rhosigma3_18;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += v4rhosigma3_19;
}
#endif
