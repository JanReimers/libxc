/*
  Generated from python/gga_exc/gga_x_kt.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_kt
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

static inline void kt_fx(const xc_func_type *p, double rs, double z, double xs, double *out) {
  gga_x_kt_params *params = (gga_x_kt_params *)(p->params);

  const double _t1 = (0.1e1 / (M_CBRT3));
  const double _t2 = M_CBRT3;
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t2;
  const double _t4 = M_CBRTPI*_t1*_t3*params->gamma;
  const double _t5 = z + 0.1e1;
  const double _t6 = ((_t5/(rs * rs * rs)) * POW_1_3(_t5/(rs * rs * rs)))/(M_PI * M_CBRTPI);
  const double _t7 = _t2*_t6;
  const double _t8 = _t6/(0.3e1*_t7 + 0.16e2*params->delta);
  const double _t9 = _t8*(xs * xs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = -_t3 + 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = M_CBRTPI*_t1*_t9*params->gamma;
#endif

  const double f = -0.2e1*_t4*_t9 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = -0.1e1 / 0.4e1*_t4*_t6*xs/((0.3e1 / 0.16e2)*_t7 + params->delta);
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.8e1 / 0.3e1)*_t10*_t11/_t5;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.8e1*_t10*_t11/rs;
  out[3] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_kt_params *params;

  assert(p->params != NULL);
  params = (gga_x_kt_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  const double _t1 = (na * POW_1_3(na));
  const double _t2 = ((_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1));

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*(0.1e1 - 0.8e1 / 0.3e1*M_CBRTPI*_t2*gaa*params->gamma/(M_CBRT3*_t1*((POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t1*_t2 + 0.4e1*params->delta))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_kt_params *params;

  assert(p->params != NULL);
  params = (gga_x_kt_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t3 = ((_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1));
  const double _t4 = (na * POW_1_3(na));
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = (0.1e1 / (M_CBRT3));
  const double _t7 = M_CBRTPI*_t3*_t5*_t6*params->gamma;
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t3;
  const double _t9 = _t4*_t8;
  const double _t10 = (0.1e1 / ((_t9 + 0.4e1*params->delta)));
  const double _t11 = _t10*_t7*gaa;
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1/POW_1_3(na), _hc0[0], _hc1);
  const double _t12 = my_piecewise3(_t2, 0, _hc1[0]*(0.1e1 - 0.8e1 / 0.3e1*_t11));

  const double zk = 0.2e1*_t12;
  const double dF_dna = 0.2e1*_t12 + 0.2e1*na*my_piecewise3(_t2, 0, (0.32e2 / 0.9e1)*M_CBRTPI*_hc1[0]*_t10*_t3*_t6*gaa*params->gamma*(_t10*_t8/na + (0.1e1 / (na * na * POW_1_3(na)))) - 0.1e1 / 0.18e2*_hc1[2]*_t1*_t5*(0.3e1 - 0.8e1*_t11));
  const double dF_dgaa = 0.2e1*na*my_piecewise3(_t2, 0, -0.2e1 / 0.3e1*_hc1[0]*_t7/((0.1e1 / 0.4e1)*_t9 + params->delta));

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
  gga_x_kt_params *params;

  assert(p->params != NULL);
  params = (gga_x_kt_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2));
  const double _t6 = 0.4e1*params->delta;
  const double _t7 = (_t2 * POW_1_3(_t2));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t7;
  const double _t9 = (0.4e1 / 0.3e1)*M_CBRT2*M_CBRTPI*_t7*params->gamma/M_CBRT3;
  double _hc0[2];
  z_thr(p, _t3, _hc0);
  double _hc1[3];
  lda_x_spin(p, _t4, _hc0[0], _hc1);
  double _hc2[2];
  z_thr(p, -_t3, _hc2);
  double _hc3[3];
  lda_x_spin(p, _t4, _hc2[0], _hc3);
  const double _t5 = ((_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1));
  const double _t10 = ((_hc2[0] + 0.1e1) * POW_1_3(_hc2[0] + 0.1e1));

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc3[0]*(-_t10*_t9*gbb/((nb * nb * POW_1_3(nb) * POW_1_3(nb))*(_t10*_t8 + _t6)) + 0.1e1)) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*(-_t5*_t9*gaa/((na * na * POW_1_3(na) * POW_1_3(na))*(_t5*_t8 + _t6)) + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_kt_params *params;

  assert(p->params != NULL);
  params = (gga_x_kt_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = POW_1_3(_t2);
  const double _t6 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t7 = (0.1e1 / 0.2e1)*_t6/_t5;
  const double _t8 = -p->dens_threshold + na <= 0;
  const double _t9 = M_CBRT2;
  const double _t10 = (_t2 * POW_1_3(_t2));
  const double _t11 = M_CBRTPI*params->gamma/M_CBRT3;
  const double _t12 = _t10*_t11*_t9;
  const double _t13 = (0.4e1 / 0.3e1)*_t12;
  const double _t16 = 0.4e1*params->delta;
  const double _t17 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t10;
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = _t21*gaa;
  const double _t24 = -_t1 - p->dens_threshold <= 0;
  const double _t30 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t31 = _t30*gbb;
  const double _t34 = _t6/_t10;
  const double _t36 = _t4 - 0.1e1;
  const double _t38 = 0.6e1*_t3;
  const double _t40 = 0.4e1*_t12;
  const double _t43 = 0.2e1*_t10;
  const double _t45 = 0.32e2*_t11*_t5;
  const double _t51 = 0.2e1*_t2;
  const double _t55 = _t4 + 0.1e1;
  const double _t58 = (0.1e1 / 0.3e1)*_t12;
  double _hc0[2];
  z_thr(p, _t4, _hc0);
  double _hc1[3];
  lda_x_spin(p, _t7, _hc0[0], _hc1);
  double _hc2[2];
  z_thr(p, -_t4, _hc2);
  double _hc3[3];
  lda_x_spin(p, _t7, _hc2[0], _hc3);
  const double _t14 = _hc0[0] + 0.1e1;
  const double _t15 = (_t14 * POW_1_3(_t14));
  const double _t18 = _t15*_t17;
  const double _t19 = (0.1e1 / ((_t16 + _t18)));
  const double _t20 = _t15*_t19;
  const double _t23 = _t20*_t22;
  const double _t25 = _hc2[0] + 0.1e1;
  const double _t26 = (_t25 * POW_1_3(_t25));
  const double _t27 = _t17*_t26;
  const double _t28 = (0.1e1 / ((_t16 + _t27)));
  const double _t29 = _t26*_t28;
  const double _t32 = _t29*_t31;
  const double _t33 = my_piecewise3(_t24, 0, _hc3[0]*(-_t13*_t32 + 0.1e1)) + my_piecewise3(_t8, 0, _hc1[0]*(-_t13*_t23 + 0.1e1));
  const double _t35 = -_hc3[2]*_t34;
  const double _t37 = _hc2[1]*_t36;
  const double _t39 = _hc3[1]*_t38;
  const double _t41 = -_t32*_t40 + 0.3e1;
  const double _t42 = _t25*_t9;
  const double _t44 = _t29*_t43;
  const double _t46 = _hc3[0]*POW_1_3(_t25)*_t28*_t31*_t45;
  const double _t47 = _hc1[2]*_t34;
  const double _t48 = _hc1[1]*_t38;
  const double _t49 = -_t23*_t40 + 0.3e1;
  const double _t50 = _t14*_t9;
  const double _t52 = -_hc0[1]*_t36;
  const double _t53 = _t20*_t43;
  const double _t54 = _hc1[0]*POW_1_3(_t14)*_t19*_t22*_t45;
  const double _t56 = _hc0[1]*_t55;
  const double _t57 = _hc2[1]*_t55;

  const double zk = _t33;
  const double dF_dna = _t2*(my_piecewise3(_t24, 0, (0.1e1 / 0.18e2)*_t41*(_t35 + _t37*_t39) - 0.1e1 / 0.18e2*_t46*(_t37*_t9 + _t42 - _t44*(_t25 + _t37))) + my_piecewise3(_t8, 0, -0.1e1 / 0.18e2*_t49*(_hc0[1]*_t36*_t48 + _t47) - 0.1e1 / 0.18e2*_t54*(-_t50*_t51/na + _t50 + _t52*_t9 - _t53*(_t14 + _t52)))) + _t33;
  const double dF_dnb = _t2*(my_piecewise3(_t24, 0, (0.1e1 / 0.18e2)*_t41*(_t35 + _t39*_t57) - 0.1e1 / 0.18e2*_t46*(-_t42*_t51/nb + _t42 - _t44*(_t25 + _t57) + _t57*_t9)) + my_piecewise3(_t8, 0, -0.1e1 / 0.18e2*_t49*(_t47 + _t48*_t56) - 0.1e1 / 0.18e2*_t54*(_t50 + _t53*(_hc0[1]*_t55 - _t14) - _t56*_t9))) + _t33;
  const double dF_dgaa = _t2*my_piecewise3(_t8, 0, -_hc1[0]*_t15*_t21*_t58/((0.1e1 / 0.4e1)*_t18 + params->delta));
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t24, 0, -_hc3[0]*_t26*_t30*_t58/((0.1e1 / 0.4e1)*_t27 + params->delta));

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
