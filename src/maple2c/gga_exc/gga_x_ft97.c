/*
  Generated from python/gga_exc/gga_x_ft97.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_ft97
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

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
}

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

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3/rs;

  const double f = -_hc0[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t4;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs);
  out[2] = df_drs;
#endif
}

static inline void ft97_beta(const xc_func_type *p, double rs, double z, double xs, double *out) {
  gga_x_ft97_params *params = (gga_x_ft97_params *)(p->params);

  const double _t1 = z + 0.1e1;
  const double _t2 = ((_t1/(rs * rs * rs)) * (_t1/(rs * rs * rs)) * POW_1_3(_t1/(rs * rs * rs)) * POW_1_3(_t1/(rs * rs * rs)))/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t3 = _t2*(xs * xs);
  const double _t4 = 0.9e1*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t3;
  const double _t5 = (0.1e1 / ((_t4 + 0.256e3*params->beta2)));
  const double _t6 = _t5*params->beta1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = M_CBRT3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = -_t7 + 0.27e2*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = -_t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _t8*params->beta1;
#endif

  const double f = _t4*_t6 + params->beta0;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = 0.18e2*_t10*_t2*_t6*xs;
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.24e2*_t10*_t11/_t1;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.72e2*_t11*_t7*_t9/rs;
  out[3] = df_drs;
#endif
}

static inline void ft97_fx(const xc_func_type *p, double rs, double z, double xs, double *out) {

  double _hc0[4];
  ft97_beta(p, rs, z, xs, _hc0);
  const double _t1 = (xs * xs);
  const double _t2 = (0.2e1 / 0.3e1)*_hc0[0];
  const double _t3 = xc_asinh(_t1);
  const double _t4 = ((_hc0[0]) * (_hc0[0]))*_t1;
  const double _t5 = (_t3 * _t3)*_t4;
  const double _t6 = 0.9e1*_t5 + 0.1e1;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI/(M_CBRT3*sqrt(_t6));
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc0[1]*xs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = 0.2e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = 0.3e1/_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _t7*_t9*(-_t10*_t5 + 0.1e1 / 0.3e1);
#endif

  const double f = _t1*_t2*_t7 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = 0.2e1*_t7*xs*(-_t10*_t3*_t4*(_hc0[0]*_t3 + _hc0[0]*_t9/sqrt((xs * xs * xs * xs) + 0.1e1) + _t3*_t8) + _t2 + (0.1e1 / 0.3e1)*_t8);
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[2]*_t11;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3]*_t11;
  out[3] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_ft97_params *params;

  assert(p->params != NULL);
  params = (gga_x_ft97_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  const double _t1 = gaa*((_hc0[0] + 0.1e1) * (_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1));
  const double _t2 = _t1*params->beta1/(_t1 + 0.4e1*params->beta2) + params->beta0;
  const double _t3 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t3;

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*(0.1e1 + (0.4e1 / 0.3e1)*M_CBRT2*M_CBRTPI*_t2*_t3/(M_CBRT3*sqrt(0.9e1*(_t2 * _t2)*_t4*((xc_asinh(_t4)) * (xc_asinh(_t4))) + 0.1e1))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_ft97_params *params;

  assert(p->params != NULL);
  params = (gga_x_ft97_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t3 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = _t3*gaa;
  const double _t5 = M_CBRT2;
  const double _t6 = gaa*((_hc0[0] + 0.1e1) * (_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1));
  const double _t7 = _t6/(_t6 + 0.4e1*params->beta2);
  const double _t8 = _t7*params->beta1;
  const double _t9 = _t8 + params->beta0;
  const double _t10 = (0.1e1 / (M_CBRT3));
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t4;
  const double _t12 = xc_asinh(_t11);
  const double _t13 = (_t9 * _t9);
  const double _t14 = 0.9e1*_t13;
  const double _t15 = _t11*(_t12 * _t12)*_t14 + 0.1e1;
  const double _t16 = pow(_t15, -0.1e1 / 0.2e1);
  const double _t17 = M_CBRTPI*_t10*_t16;
  const double _t18 = _t17*_t5*_t9;
  const double _t20 = 0.4e1*_t4;
  const double _t21 = _t12*_t5;
  const double _t22 = 0.2e1*_t5;
  const double _t23 = _t20/sqrt(_t22*(gaa * gaa)/(na * na * na * na * na * POW_1_3(na)) + 0.1e1);
  const double _t24 = _t21*_t4/_t15;
  const double _t25 = (0.2e1 / 0.3e1)*_t8;
  const double _t26 = _t7 - 0.1e1;
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1/POW_1_3(na), _hc0[0], _hc1);
  const double _t19 = my_piecewise3(_t2, 0, _hc1[0]*((0.4e1 / 0.3e1)*_t18*_t4 + 0.1e1));

  const double zk = 0.2e1*_t19;
  const double dF_dna = 0.2e1*_t19 + 0.2e1*na*my_piecewise3(_t2, 0, (0.1e1 / 0.18e2)*(0.32e2*M_CBRTPI*_hc1[0]*_t10*_t16*_t5*_t9*gaa*(_t14*_t24*(_t21 + _t23) - 0.2e1)/(na * na * POW_1_3(na)) - _hc1[2]*_t1*(_t18*_t20 + 0.3e1))/(na * POW_1_3(na)));
  const double dF_dgaa = 0.2e1*na*my_piecewise3(_t2, 0, -_hc1[0]*_t17*_t22*_t3*(0.3e1*_t13*_t24*(-0.2e1*_t21*_t26*_t8 + _t21*_t9 + _t23*_t9) + _t25*_t26 - _t25 - 0.2e1 / 0.3e1*params->beta0));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_ft97_params *params;

  assert(p->params != NULL);
  params = (gga_x_ft97_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2));
  const double _t5 = 0.8e1*params->beta2;
  const double _t6 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = M_CBRT2*(_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t10 = (0.2e1 / 0.3e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI/M_CBRT3;
  const double _t11 = gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  double _hc0[2];
  z_thr(p, _t3, _hc0);
  double _hc1[3];
  lda_x_spin(p, _t4, _hc0[0], _hc1);
  double _hc2[2];
  z_thr(p, -_t3, _hc2);
  double _hc3[3];
  lda_x_spin(p, _t4, _hc2[0], _hc3);
  const double _t8 = _t6*_t7*((_hc0[0] + 0.1e1) * (_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1));
  const double _t9 = _t8*params->beta1/(_t5 + _t8) + params->beta0;
  const double _t12 = _t11*_t7*((_hc2[0] + 0.1e1) * (_hc2[0] + 0.1e1) * POW_1_3(_hc2[0] + 0.1e1) * POW_1_3(_hc2[0] + 0.1e1));
  const double _t13 = _t12*params->beta1/(_t12 + _t5) + params->beta0;

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc3[0]*(_t10*_t11*_t13/sqrt(0.9e1*_t11*(_t13 * _t13)*((xc_asinh(_t11)) * (xc_asinh(_t11))) + 0.1e1) + 0.1e1)) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*(_t10*_t6*_t9/sqrt(0.9e1*_t6*(_t9 * _t9)*((xc_asinh(_t6)) * (xc_asinh(_t6))) + 0.1e1) + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_ft97_params *params;

  assert(p->params != NULL);
  params = (gga_x_ft97_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*_t5/POW_1_3(_t2);
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t8 = 0.8e1*params->beta2;
  const double _t9 = M_CBRT2;
  const double _t10 = (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t11 = _t10*_t9;
  const double _t13 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = _t13*gaa;
  const double _t21 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t22 = (0.2e1 / 0.3e1)*_t21;
  const double _t26 = xc_asinh(_t14);
  const double _t27 = 0.9e1*(_t26 * _t26);
  const double _t30 = (0.1e1 / (M_CBRT3));
  const double _t31 = M_CBRTPI*_t30;
  const double _t34 = -_t1 - p->dens_threshold <= 0;
  const double _t36 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t37 = _t36*gbb;
  const double _t47 = xc_asinh(_t37);
  const double _t48 = 0.9e1*(_t47 * _t47);
  const double _t53 = _t5/(_t2 * POW_1_3(_t2));
  const double _t55 = _t4 - 0.1e1;
  const double _t57 = 0.6e1*_t3;
  const double _t59 = 0.2e1*_t21;
  const double _t62 = (gbb * gbb);
  const double _t63 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t69 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t70 = 0.64e2*_t69;
  const double _t76 = 0.4e1*_t69;
  const double _t82 = 0.2e1*_t26;
  const double _t83 = _t69*_t9;
  const double _t84 = (gaa * gaa);
  const double _t85 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t87 = _t4 + 0.1e1;
  const double _t94 = 0.2e1*_t47;
  const double _t98 = (0.4e1 / 0.3e1)*_t10;
  const double _t99 = 0.3e1*_t21;
  double _hc0[2];
  z_thr(p, _t4, _hc0);
  double _hc1[3];
  lda_x_spin(p, _t6, _hc0[0], _hc1);
  double _hc2[2];
  z_thr(p, -_t4, _hc2);
  double _hc3[3];
  lda_x_spin(p, _t6, _hc2[0], _hc3);
  const double _t12 = _hc0[0] + 0.1e1;
  const double _t15 = (_t12 * _t12 * POW_1_3(_t12) * POW_1_3(_t12))*_t14;
  const double _t16 = _t11*_t15;
  const double _t17 = (0.1e1 / ((_t16 + _t8)));
  const double _t18 = _t16*_t17;
  const double _t19 = _t18*params->beta1;
  const double _t20 = _t19 + params->beta0;
  const double _t23 = _t20*_t22;
  const double _t24 = (_t20 * _t20);
  const double _t25 = _t14*_t24;
  const double _t28 = _t25*_t27 + 0.1e1;
  const double _t29 = pow(_t28, -0.1e1 / 0.2e1);
  const double _t32 = _t29*_t31;
  const double _t33 = _t14*_t32;
  const double _t35 = _hc2[0] + 0.1e1;
  const double _t38 = (_t35 * _t35 * POW_1_3(_t35) * POW_1_3(_t35))*_t37;
  const double _t39 = _t11*_t38;
  const double _t40 = (0.1e1 / ((_t39 + _t8)));
  const double _t41 = _t39*_t40;
  const double _t42 = _t41*params->beta1;
  const double _t43 = _t42 + params->beta0;
  const double _t44 = _t22*_t43;
  const double _t45 = (_t43 * _t43);
  const double _t46 = _t37*_t45;
  const double _t49 = _t46*_t48 + 0.1e1;
  const double _t50 = _t31/sqrt(_t49);
  const double _t51 = _t37*_t50;
  const double _t52 = my_piecewise3(_t34, 0, _hc3[0]*(_t44*_t51 + 0.1e1)) + my_piecewise3(_t7, 0, _hc1[0]*(_t23*_t33 + 0.1e1));
  const double _t54 = -_hc3[2]*_t53;
  const double _t56 = _hc2[1]*_t55;
  const double _t58 = _hc3[1]*_t57;
  const double _t60 = _t43*_t59;
  const double _t61 = _t51*_t60 + 0.3e1;
  const double _t64 = (0.1e1 / (_t49));
  const double _t65 = _t35 + _t56;
  const double _t66 = _hc3[0]*_t50;
  const double _t67 = _t40*params->beta1;
  const double _t68 = (_t35 * POW_1_3(_t35) * POW_1_3(_t35))*_t67;
  const double _t71 = _hc1[2]*_t53;
  const double _t72 = _hc0[1]*_t55;
  const double _t73 = _hc1[1]*_t57;
  const double _t74 = _t20*_t59;
  const double _t75 = _t33*_t74 + 0.3e1;
  const double _t77 = _t12*_t2/na;
  const double _t78 = _t17*params->beta1;
  const double _t79 = (_t12 * POW_1_3(_t12) * POW_1_3(_t12))*_t78;
  const double _t80 = _t79*gaa*(-_hc0[0] + _t18*(-_hc0[1]*_t55 + _t12 - _t77) + _t72 + _t77 - 0.1e1)/(na * POW_1_3(na) * POW_1_3(na));
  const double _t81 = (0.1e1 / (_t28));
  const double _t86 = 0.2e1*_t14*_t20/sqrt(_t84*_t85 + 0.1e1) + _t20*_t26;
  const double _t88 = _hc0[1]*_t87;
  const double _t89 = _t12 - _t88;
  const double _t90 = _hc1[0]*_t32;
  const double _t91 = _hc2[1]*_t87;
  const double _t92 = -_t2*_t35/nb + _t35 + _t91;
  const double _t93 = _t68*gbb*(-_t41*_t92 + _t92)/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t95 = 0.2e1*_t37*_t43/sqrt(_t62*_t63 + 0.1e1) + _t43*_t47;
  const double _t96 = _t46*_t47*_t64;
  const double _t97 = _t18 - 0.1e1;
  const double _t100 = _t41 - 0.1e1;

  const double zk = _t52;
  const double dF_dna = _t2*(my_piecewise3(_t34, 0, (0.1e1 / 0.18e2)*_t61*(_t54 + _t56*_t58) - 0.1e1 / 0.18e2*_t62*_t66*_t68*_t70*(-_t41*_t65 + _t65)*(_t45*_t48*_t64*gbb/pow(nb, 0.8e1) - _t63)) + my_piecewise3(_t7, 0, (0.8e1 / 0.9e1)*M_CBRTPI*_hc1[0]*_t29*_t30*gaa*(0.9e1*_t13*_t21*_t24*_t26*_t81*gaa*(_t80*_t82*_t83 + _t86) - _t74 - _t76*_t80)/(na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.18e2*_t75*(_t71 + _t72*_t73))) + _t52;
  const double dF_dnb = _t2*(my_piecewise3(_t34, 0, (0.1e1 / 0.18e2)*_t61*(_t54 + _t58*_t91) + (0.8e1 / 0.9e1)*_t66*gbb*(0.9e1*_t21*_t96*(-_t83*_t93*_t94 + _t95) - _t60 + _t76*_t93)/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) + my_piecewise3(_t7, 0, -0.1e1 / 0.18e2*_t70*_t79*_t84*_t90*(-_t18*_t89 + _t89)*(_t24*_t27*_t81*gaa/pow(na, 0.8e1) - _t85) - 0.1e1 / 0.18e2*_t75*(_t71 + _t73*_t88))) + _t52;
  const double dF_dgaa = _t2*my_piecewise3(_t7, 0, -_t13*_t90*(_t15*_t78*_t97*_t98 - _t23 + _t25*_t26*_t81*_t99*(-_t19*_t82*_t97 + _t86)));
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t34, 0, -_t36*_t66*(_t100*_t38*_t67*_t98 - _t44 + _t96*_t99*(-_t100*_t42*_t94 + _t95)));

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
}
#endif
