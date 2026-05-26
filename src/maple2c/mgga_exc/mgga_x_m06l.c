/*
  Generated from python/mgga_exc/mgga_x_m06l.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_m06l
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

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

static inline void pbe_f0(const xc_func_type *p, double s, double *out) {
  const double _t1 = (s * s);
  const double _t2 = 0.2195149727645171*_t1 + 0.80400000000000005;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (0.1e1 / (_t2 * _t2));

  const double f = 1.804 - 0.6464160000000001*_t3;
  const double df_ds = 0.28379598126909622*_t4*s;
  const double d2f_ds2 = _t4*(-0.24918986839586025*_t1*_t3 + 0.28379598126909622);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void pbe_f(const xc_func_type *p, double x, double *out) {
  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  double _hc0[3];
  pbe_f0(p, _t1*x, _hc0);

  const double f = _hc0[0];
  const double df_dx = _hc0[1]*_t1;
  const double d2f_dx2 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)*_hc0[2]/(M_PI * M_CBRTPI);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void gvt4_gamm(const xc_func_type *p, double alpha, double x, double z, double *out) {
  const double _t1 = (x * x) + z;
  const double _t2 = 0.2e1*alpha;

  const double f = _t1*alpha + 0.1e1;
  const double df_dz = alpha;
  const double d2f_dz2 = 0;
  const double df_dx = _t2*x;
  const double d2f_dx_dz = 0;
  const double d2f_dx2 = _t2;
  const double df_dalpha = _t1;
  const double d2f_dalpha_dz = 0.1e1;
  const double d2f_dalpha_dx = 0.2e1*x;
  const double d2f_dalpha2 = 0;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_dx;
  out[4] = d2f_dx_dz;
  out[5] = d2f_dx2;
  out[6] = df_dalpha;
  out[7] = d2f_dalpha_dz;
  out[8] = d2f_dalpha_dx;
  out[9] = d2f_dalpha2;
}

static inline void m06_f(const xc_func_type *p, double x, double u, double t, double *out) {
  mgga_x_m06l_params *params = (mgga_x_m06l_params *)(p->params);
  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t3 = (x * x);
  const double _t4 = 0.5e1*_t3;
  const double _t5 = 0.10e2*t;
  const double _t6 = 0.3e1*_t1;
  const double _t7 = _t5 - _t6;
  const double _t8 = _t4*params->d[1] + _t7*params->d[2];
  const double _t10 = (_t7 * _t7);
  const double _t11 = _t7*params->d[4];
  const double _t12 = _t10*params->d[5] + _t11*_t4 + 0.25e2*params->d[3]*(x * x * x * x);
  const double _t13 = _t5 + _t6;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t14*params->a[1];
  const double _t16 = -_t15*_t7;
  const double _t17 = pow(_t7, 0.10e2);
  const double _t18 = pow(_t13, -0.10e2);
  const double _t19 = _t18*params->a[10];
  const double _t20 = _t17*_t19;
  const double _t21 = (0.1e1 / (_t13 * _t13));
  const double _t22 = _t21*params->a[2];
  const double _t23 = _t10*_t22;
  const double _t24 = (_t7 * _t7 * _t7 * _t7);
  const double _t25 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t26 = _t25*params->a[4];
  const double _t27 = _t24*_t26;
  const double _t28 = pow(_t7, 0.6e1);
  const double _t29 = pow(_t13, -0.6e1);
  const double _t30 = _t29*params->a[6];
  const double _t31 = _t28*_t30;
  const double _t32 = pow(_t7, 0.8e1);
  const double _t33 = pow(_t13, -0.8e1);
  const double _t34 = _t33*params->a[8];
  const double _t35 = _t32*_t34;
  const double _t36 = params->a[11]/pow(_t13, 0.11e2);
  const double _t37 = _t36*pow(_t7, 0.11e2);
  const double _t38 = (_t7 * _t7 * _t7);
  const double _t39 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t40 = _t39*params->a[3];
  const double _t41 = _t38*_t40;
  const double _t42 = pow(_t7, 0.5e1);
  const double _t43 = pow(_t13, -0.5e1);
  const double _t44 = _t43*params->a[5];
  const double _t45 = _t42*_t44;
  const double _t46 = pow(_t7, 0.7e1);
  const double _t47 = pow(_t13, -0.7e1);
  const double _t48 = _t47*params->a[7];
  const double _t49 = _t46*_t48;
  const double _t50 = pow(_t7, 0.9e1);
  const double _t51 = pow(_t13, -0.9e1);
  const double _t52 = _t51*params->a[9];
  const double _t53 = _t50*_t52;
  const double _t54 = _t16 + _t20 + _t23 + _t27 + _t31 + _t35 - _t37 - _t41 - _t45 - _t49 - _t53 + params->a[0];
  const double _t56 = 0.2e1*_t7;
  const double _t57 = _t4*params->d[4] + _t56*params->d[5];
  const double _t62 = (0.3e1 / 0.25e2)*_t12;
  const double _t63 = -_t7;
  const double _t64 = _t14*params->a[2];
  const double _t65 = pow(_t63, 0.9e1);
  const double _t66 = _t51*params->a[10];
  const double _t67 = pow(_t63, 0.10e2);
  const double _t68 = _t18*params->a[11];
  const double _t69 = (_t63 * _t63);
  const double _t70 = 0.3e1*params->a[3];
  const double _t71 = (_t63 * _t63 * _t63);
  const double _t72 = _t39*params->a[4];
  const double _t73 = (_t63 * _t63 * _t63 * _t63);
  const double _t74 = _t25*params->a[5];
  const double _t75 = pow(_t63, 0.5e1);
  const double _t76 = _t43*params->a[6];
  const double _t77 = pow(_t63, 0.6e1);
  const double _t78 = _t29*params->a[7];
  const double _t79 = pow(_t63, 0.7e1);
  const double _t80 = _t47*params->a[8];
  const double _t81 = pow(_t63, 0.8e1);
  const double _t82 = _t33*params->a[9];
  const double _t83 = 0.5e1*_t14*(_t15*_t63 + 0.10e2*_t19*_t67 + _t21*_t69*_t70 + 0.2e1*_t22*_t69 + 0.4e1*_t26*_t73 + 0.6e1*_t30*_t77 + 0.8e1*_t34*_t81 + 0.11e2*_t36*pow(_t63, 0.11e2) + 0.3e1*_t40*_t71 + 0.5e1*_t44*_t75 + 0.7e1*_t48*_t79 + 0.9e1*_t52*_t65 - _t56*_t64 + 0.10e2*_t65*_t66 + 0.11e2*_t67*_t68 + 0.4e1*_t71*_t72 + 0.5e1*_t73*_t74 + 0.6e1*_t75*_t76 + 0.7e1*_t77*_t78 + 0.8e1*_t79*_t80 + 0.9e1*_t81*_t82 + params->a[1]);
  const double _t87 = (0.3e1 / 0.5e1)*_t57;
  const double _t91 = _t10*_t21;
  const double _t93 = _t3*params->d[3];
  const double _t94 = x*(_t11 + 0.10e2*_t93);
  double _hc0[10];
  gvt4_gamm(p, 0.0018672599999999999, x, -0.3e1 / 0.5e1*_t1 + 0.2e1*t, _hc0);
  double _hc1[3];
  pbe_f(p, x, _hc1);
  const double _t2 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t9 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t55 = _t2*params->d[0];
  const double _t58 = (0.2e1 / 0.5e1)*_t9;
  const double _t59 = _t58*_t8;
  const double _t60 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t61 = _hc0[1]*_t60;
  const double _t84 = 0.2e1*_t9*params->d[2];
  const double _t85 = ((_hc0[1]) * (_hc0[1]));
  const double _t86 = _t9*params->d[0];
  const double _t88 = _t60*_t8;
  const double _t89 = pow(_hc0[0], -0.5e1);
  const double _t90 = _t12*_t89;
  const double _t92 = 0.2e1*_t2*params->d[1];
  const double _t95 = _hc0[3]*_t60;
  const double _t96 = _t9*params->d[1]*x;
  const double _t97 = ((_hc0[3]) * (_hc0[3]));

  const double f = _hc1[0]*_t54 + (0.1e1 / 0.25e2)*_t12*_t9 + (0.1e1 / 0.5e1)*_t2*_t8 + params->d[0]/_hc0[0];
  const double df_dt = -0.2e1*_hc0[1]*_t55 - 0.2e1*_hc0[1]*_t59 - 0.2e1*_hc1[0]*_t83 + 0.2e1*_t2*params->d[2] + (0.2e1 / 0.5e1)*_t57*_t9 - 0.2e1*_t61*_t62;
  const double d2f_dt2 = -0.8e1*_hc0[1]*_t84 + 0.200e3*_hc1[0]*_t21*(-_t14*_t7*_t70 + _t16 + 0.121e3*_t17*_t68 + 0.55e2*_t20 + 0.3e1*_t23 + 0.15e2*_t24*_t25*params->a[6] + 0.25e2*_t24*_t74 + 0.10e2*_t27 + 0.28e2*_t28*_t29*params->a[8] + 0.49e2*_t28*_t78 + 0.21e2*_t31 + 0.45e2*_t32*_t33*params->a[10] + 0.81e2*_t32*_t82 + 0.36e2*_t35 - 0.66e2*_t37 - 0.10e2*_t38*_t39*params->a[5] - 0.16e2*_t38*_t72 - 0.6e1*_t41 - 0.21e2*_t42*_t43*params->a[7] - 0.36e2*_t42*_t76 - 0.15e2*_t45 - 0.36e2*_t46*_t47*params->a[9] - 0.64e2*_t46*_t80 - 0.28e2*_t49 - 0.55e2*_t50*_t51*params->a[11] - 0.100e3*_t50*_t66 - 0.45e2*_t53 - 0.4e1*_t64*_t7 + 0.9e1*_t91*params->a[3] + 0.6e1*_t91*params->a[4] + params->a[1] + params->a[2]) - 0.8e1*_t61*_t87 + 0.8e1*_t85*_t86 + (0.24e2 / 0.5e1)*_t85*_t88 + (0.48e2 / 0.25e2)*_t85*_t90 + 0.8e1*_t9*params->d[5];
  const double df_du = 0;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = -_hc0[3]*_t55 - _hc0[3]*_t59 + _hc1[1]*_t54 + _t58*_t94 - _t62*_t95 + _t92*x;
  const double d2f_dx_dt = (0.24e2 / 0.25e2)*_hc0[1]*_hc0[3]*_t12*_t89 + (0.12e2 / 0.5e1)*_hc0[1]*_hc0[3]*_t60*_t8 + 0.4e1*_hc0[1]*_hc0[3]*_t9*params->d[0] - 0.8e1*_hc0[1]*_t96 - 0.2e1*_hc0[3]*_t84 - 0.2e1*_hc1[1]*_t83 - 0.12e2 / 0.5e1*_t61*_t94 - 0.2e1*_t87*_t95 + 0.4e1*_t9*params->d[4]*x;
  const double d2f_dx_du = 0;
  const double d2f_dx2 = -0.8e1*_hc0[3]*_t96 - _hc0[5]*_t55 - _hc0[5]*_t59 - _hc0[5]*_t60*_t62 + _hc1[2]*_t54 + _t58*(_t11 + 0.30e2*_t93) + 0.2e1*_t86*_t97 + (0.6e1 / 0.5e1)*_t88*_t97 + (0.12e2 / 0.25e2)*_t90*_t97 + _t92 - 0.12e2 / 0.5e1*_t94*_t95;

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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m06l_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  double _hc2[10];
  m06_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m06l_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = M_CBRT2;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t2, _hc0[0], _hc1);
  double _hc2[10];
  m06_f(p, _t3*_t6, 0, _t7*ta, _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc1[0]*_hc2[0]);

  const double zk = _t9;
  const double dF_dna = _t9 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*_t4*(0.5e1*_hc2[1]*_t1*_t4*ta + 0.4e1*_hc2[6]*_t3)/na + _hc1[3]*_hc2[0]*_t2));
  const double dF_dgaa = na*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[6]*_t6/_t3);
  const double dF_dla = na*my_piecewise3(_t8, 0, 0);
  const double dF_dta = na*my_piecewise3(_t8, 0, _hc1[0]*_hc2[1]*_t7);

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m06l_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.12e2)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = M_CBRT2;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = _t8/(na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t13 = 0.4e1*_t4;
  const double _t14 = 0.5e1*ta;
  const double _t15 = _t1*_t14*_t5;
  const double _t20 = (0.1e1 / (_t4));
  const double _t23 = my_piecewise3(_t10, 0, 0);
  const double _t24 = _t23*na;
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t28 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t34 = 0.2e1*_t8;
  const double _t36 = (0.1e1 / (na * na * na));
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t3, _hc0[0], _hc1);
  double _hc2[10];
  m06_f(p, _t4*_t7, 0, _t9*ta, _hc2);
  const double _t11 = my_piecewise3(_t10, 0, _hc1[0]*_hc2[0]);
  const double _t12 = _hc1[3]*_hc2[0]*_t3;
  const double _t16 = _hc2[1]*_t15 + _hc2[6]*_t13;
  const double _t17 = 0.2e1*_hc1[0];
  const double _t18 = _t17*_t5;
  const double _t19 = my_piecewise3(_t10, 0, -0.1e1 / 0.6e1*_t6*(_t12 + _t16*_t18/na));
  const double _t21 = _hc1[0]*_t20;
  const double _t22 = my_piecewise3(_t10, 0, (0.1e1 / 0.2e1)*_hc2[6]*_t21*_t7);
  const double _t25 = my_piecewise3(_t10, 0, _hc1[0]*_hc2[1]*_t9);
  const double _t29 = _hc1[3]*_t2;
  const double _t30 = M_CBRT3*_t29;
  const double _t31 = _hc2[1]*_t8;
  const double _t33 = _hc2[6]*_t5;
  const double _t35 = _hc2[7]/(na * na * na * na);

  const double zk = _t11;
  const double dF_dna = _t11 + _t19*na;
  const double dF_dgaa = _t22*na;
  const double dF_dla = _t24;
  const double dF_dta = _t25*na;
  const double d2F_dna2 = 0.2e1*_t19 + na*my_piecewise3(_t10, 0, (0.2e1 / 0.9e1)*_hc1[0]*(_t14*(_hc2[2]*_t15 + _hc2[7]*_t13)/pow(na, 0.5e1) + 0.20e2*_t28*_t31*ta + 0.14e2*_t32*_t33*_t4 + _t34*_t4*(_hc2[7]*_t15 + _hc2[9]*_t13)/(na * na * na * na * POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.18e2)*POW_1_3(0.18e2)*_hc1[5]*_hc2[0]*_t26/(M_CBRTPI * M_CBRTPI) + (0.2e1 / 0.9e1)*_t12*_t27 + (0.2e1 / 0.9e1)*_t16*_t28*_t30);
  const double d2F_dna_dgaa = _t22 + na*my_piecewise3(_t10, 0, -0.1e1 / 0.6e1*_hc2[6]*_t20*_t26*_t30 - 0.1e1 / 0.6e1*_t17*(_hc2[9]*_t28*_t34 + _t14*_t20*_t35 + 0.2e1*_t20*_t27*_t33));
  const double d2F_dna_dla = _t23*(na + 0.1e1);
  const double d2F_dna_dta = _t25 + na*my_piecewise3(_t10, 0, -0.1e1 / 0.3e1*_hc1[0]*(0.10e2*_hc2[2]*_t5*ta/(na * na * na * na * POW_1_3(na)) + 0.5e1*_t26*_t31 + 0.8e1*_t35*_t4) - 0.1e1 / 0.3e1*POW_1_3(0.6e1)*_hc2[1]*_t29*_t36);
  const double d2F_dgaa2 = na*my_piecewise3(_t10, 0, (0.1e1 / 0.4e1)*_hc1[0]*_t7*(-_hc2[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc2[9]*_t5*_t6/gaa));
  const double d2F_dgaa_dla = _t24;
  const double d2F_dgaa_dta = na*my_piecewise3(_t10, 0, _hc2[7]*_t21*_t36);
  const double d2F_dla2 = _t24;
  const double d2F_dla_dta = _t24;
  const double d2F_dta2 = na*my_piecewise3(_t10, 0, _hc2[2]*_t18*_t32);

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m06l_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc1[6];
  lda_x_spin(p, _t1/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[10];
  m06_f(p, sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);
  double _hc3[6];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[10];
  m06_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m06l_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = (0.1e1 / (POW_1_3(nb)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  double _hc1[6];
  lda_x_spin(p, _t1*_t3, _hc0[0], _hc1);
  double _hc2[10];
  m06_f(p, _t4*_t5, 0, _t6*ta, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t3*_t7, _hc0[0], _hc3);
  double _hc4[10];
  m06_f(p, _t8*_t9, 0, _t10*tb, _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*(0.5e1*_hc2[1]*_t1*ta + 0.4e1*_hc2[6]*_t4)/na + _hc1[3]*_hc2[0]*_t2));
  const double dF_dnb = _t14 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t9*(0.2e1*_hc3[0]*(0.5e1*_hc4[1]*_t7*tb + 0.4e1*_hc4[6]*_t8)/nb + _hc3[3]*_hc4[0]*_t2));
  const double dF_dgaa = na*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[6]*_t5/_t4);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc3[0]*_hc4[6]*_t9/_t8);
  const double dF_dla = na*my_piecewise3(_t11, 0, 0);
  const double dF_dlb = nb*my_piecewise3(_t13, 0, 0);
  const double dF_dta = na*my_piecewise3(_t11, 0, _hc1[0]*_hc2[1]*_t6);
  const double dF_dtb = nb*my_piecewise3(_t13, 0, _hc3[0]*_hc4[1]*_t10);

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m06l_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = (0.1e1 / (POW_1_3(nb)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  const double _t17 = 0.4e1*_t4;
  const double _t19 = _t1*ta;
  const double _t25 = 0.4e1*_t8;
  const double _t27 = _t7*tb;
  const double _t31 = (0.1e1 / (_t4));
  const double _t35 = (0.1e1 / (_t8));
  const double _t39 = my_piecewise3(_t11, 0, 0);
  const double _t40 = _t39*na;
  const double _t41 = my_piecewise3(_t13, 0, 0);
  const double _t42 = _t41*nb;
  const double _t45 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t46 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t47 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t48 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t49 = 0.4e1*_t48;
  const double _t50 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t52 = 0.5e1*_t19;
  const double _t53 = 0.5e1*ta;
  const double _t54 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t55 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t56 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t57 = 0.4e1*_t56;
  const double _t58 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t60 = 0.5e1*_t27;
  const double _t61 = 0.5e1*tb;
  const double _t62 = (0.1e1 / (na * na * na * na));
  const double _t64 = (0.1e1 / (nb * nb * nb * nb));
  const double _t66 = (0.1e1 / (na * na * na));
  const double _t67 = (0.1e1 / (nb * nb * nb));
  double _hc1[6];
  lda_x_spin(p, _t1*_t3, _hc0[0], _hc1);
  double _hc2[10];
  m06_f(p, _t4*_t5, 0, _t6*ta, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t3*_t7, _hc0[0], _hc3);
  double _hc4[10];
  m06_f(p, _t8*_t9, 0, _t10*tb, _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);
  const double _t15 = _hc1[3]*_t2;
  const double _t16 = _hc2[0]*_t15;
  const double _t18 = 0.5e1*_hc2[1];
  const double _t20 = _hc2[6]*_t17 + _t18*_t19;
  const double _t21 = 0.2e1*_hc1[0];
  const double _t22 = my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t5*(_t16 + _t20*_t21/na));
  const double _t23 = _hc3[3]*_t2;
  const double _t24 = _hc4[0]*_t23;
  const double _t26 = 0.5e1*_hc4[1];
  const double _t28 = _hc4[6]*_t25 + _t26*_t27;
  const double _t29 = 0.2e1*_hc3[0];
  const double _t30 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t9*(_t24 + _t28*_t29/nb));
  const double _t32 = _hc2[6]*_t31;
  const double _t33 = _hc1[0]*_t5;
  const double _t34 = my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_t32*_t33);
  const double _t36 = _hc4[6]*_t35;
  const double _t37 = _hc3[0]*_t9;
  const double _t38 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t36*_t37);
  const double _t43 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[1]*_t6);
  const double _t44 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[1]*_t10);
  const double _t51 = _hc2[7]*_t17;
  const double _t59 = _hc4[7]*_t25;
  const double _t63 = _hc2[7]*_t31;
  const double _t65 = _hc4[7]*_t35;

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + _t22*na;
  const double dF_dnb = _t14 + _t30*nb;
  const double dF_dgaa = _t34*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t38*nb;
  const double dF_dla = _t40;
  const double dF_dlb = _t42;
  const double dF_dta = _t43*na;
  const double dF_dtb = _t44*nb;
  const double d2F_dna2 = 0.2e1*_t22 + na*my_piecewise3(_t11, 0, (0.1e1 / 0.9e1)*_hc1[0]*(0.40e2*_hc2[1]*_t48*ta + 0.28e2*_hc2[6]*_t4*_t50 + _t17*(_hc2[7]*_t52 + _hc2[9]*_t17)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t53*(_hc2[2]*_t52 + _t51)/pow(na, 0.5e1)) + (0.1e1 / 0.36e2)*_hc1[5]*_hc2[0]*_t45*_t46 + (0.1e1 / 0.36e2)*_t15*_t20*_t49 + (0.2e1 / 0.9e1)*_t16*_t47);
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t30 + nb*my_piecewise3(_t13, 0, (0.1e1 / 0.9e1)*_hc3[0]*(0.40e2*_hc4[1]*_t56*tb + 0.28e2*_hc4[6]*_t58*_t8 + _t25*(_hc4[7]*_t60 + _hc4[9]*_t25)/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t61*(_hc4[2]*_t60 + _t59)/pow(nb, 0.5e1)) + (0.1e1 / 0.36e2)*_hc3[5]*_hc4[0]*_t46*_t54 + (0.1e1 / 0.36e2)*_t23*_t28*_t57 + (0.2e1 / 0.9e1)*_t24*_t55);
  const double d2F_dna_dgaa = _t34 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.12e2*_t15*_t32*_t45 - 0.1e1 / 0.12e2*_t21*(_hc2[9]*_t49 + 0.4e1*_t32*_t47 + _t53*_t62*_t63));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t38 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t23*_t36*_t54 - 0.1e1 / 0.12e2*_t29*(_hc4[9]*_t57 + 0.4e1*_t36*_t55 + _t61*_t64*_t65));
  const double d2F_dna_dla = _t39*(na + 0.1e1);
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = _t41*(nb + 0.1e1);
  const double d2F_dna_dta = _t43 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_hc2[1]*_t15*_t66 - 0.1e1 / 0.6e1*_t21*(_hc2[2]*_t53/(na * na * na * na * POW_1_3(na)) + _t18*_t45 + _t51*_t62));
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _t44 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc4[1]*_t23*_t67 - 0.1e1 / 0.6e1*_t29*(_hc4[2]*_t61/(nb * nb * nb * nb * POW_1_3(nb)) + _t26*_t54 + _t59*_t64));
  const double d2F_dgaa2 = na*my_piecewise3(_t11, 0, (0.1e1 / 0.4e1)*_t33*(-_hc2[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc2[9]*_t5/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t37*(-_hc4[6]/pow(gbb, 0.3e1 / 0.2e1) + _hc4[9]*_t9/gbb));
  const double d2F_dgaa_dla = _t40;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = _t42;
  const double d2F_dgaa_dta = na*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc1[0]*_t63*_t66);
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc3[0]*_t65*_t67);
  const double d2F_dla2 = _t40;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = _t42;
  const double d2F_dla_dta = _t40;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = _t42;
  const double d2F_dta2 = na*my_piecewise3(_t11, 0, _hc1[0]*_hc2[2]*_t50);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = nb*my_piecewise3(_t13, 0, _hc3[0]*_hc4[2]*_t58);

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif
