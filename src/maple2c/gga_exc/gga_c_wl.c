/*
  Generated from python/gga_exc/gga_c_wl.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_wl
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

static inline void f_num(const xc_func_type *p, double z, double xt, double *out) {
  const double _t1 = 0.060010000000000001*xt - 0.74860000000000004;
  const double _t2 = (z * z);
  const double _t3 = 0.1e1 - _t2;
  const double _t4 = sqrt(_t3);
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t5*z;

  const double f = _t1*_t4;
  const double df_dxt = 0.060010000000000001*_t4;
  const double d2f_dxt2 = 0;
  const double df_dz = -_t1*_t6;
  const double d2f_dz_dxt = -0.060010000000000001*_t6;
  const double d2f_dz2 = -_t1*_t5*(_t2/_t3 + 0.1e1);

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_dz;
  out[4] = d2f_dz_dxt;
  out[5] = d2f_dz2;
}

static inline void f_den(const xc_func_type *p, double rs, double xs0, double xs1, double *out) {

  const double f = rs + 0.90000000000000002*xs0 + 0.90000000000000002*xs1 + 3.60073;
  const double df_dxs1 = 0.90000000000000002;
  const double d2f_dxs12 = 0;
  const double df_dxs0 = 0.90000000000000002;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0;
  const double df_drs = 0.1e1;
  const double d2f_drs_dxs1 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d2f_drs2 = 0;

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_drs;
  out[7] = d2f_drs_dxs1;
  out[8] = d2f_drs_dxs0;
  out[9] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = M_CBRT2*_t1;
  double _hc0[10];
  f_den(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _t2, _t2, _hc0);
  double _hc1[6];
  f_num(p, 0, _t1, _hc1);

  const double zk = _hc1[0]/_hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = M_CBRT2;
  const double _t5 = sqrt(gaa);
  const double _t6 = _t5/(na * POW_1_3(na));
  const double _t7 = _t4*_t6;
  const double _t10 = 0.8e1*_t4*_t5/na;
  double _hc0[10];
  f_den(p, _t1*_t3, _t7, _t7, _hc0);
  double _hc1[6];
  f_num(p, 0, _t6, _hc1);
  const double _t8 = (0.1e1 / ((_hc0[0])));
  const double _t9 = _hc1[0]*_t8;

  const double zk = _t9;
  const double dF_dna = _t8*(_hc1[0] - 0.4e1 / 0.3e1*_hc1[1]*_t6 + (0.1e1 / 0.6e1)*_t2*_t9*(_hc0[1]*_t10 + _hc0[3]*_t10 + _hc0[6]*_t1));
  const double dF_dgaa = _t3*_t8*(_hc1[1] - _t4*_t9*(_hc0[1] + _hc0[3]))/_t5;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = M_CBRT2;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = _t4*_t7;
  const double _t13 = _t5/na;
  const double _t14 = _t13*_t4;
  const double _t15 = 0.8e1*_t14;
  const double _t18 = (0.1e1 / (_t5));
  const double _t23 = 0.14e2*_t14;
  const double _t28 = 0.2e1*_t18;
  const double _t31 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t32 = (0.1e1 / (gaa));
  double _hc0[10];
  f_den(p, _t1*_t3, _t8, _t8, _hc0);
  double _hc1[6];
  f_num(p, 0, _t7, _hc1);
  const double _t9 = (0.1e1 / ((_hc0[0])));
  const double _t10 = _hc1[0]*_t9;
  const double _t11 = _hc1[1]*_t7;
  const double _t12 = _hc0[6]*_t1;
  const double _t16 = _hc0[1]*_t15 + _hc0[3]*_t15 + _t12;
  const double _t17 = _t10*_t16;
  const double _t19 = _hc0[1] + _hc0[3];
  const double _t20 = _t19*_t4;
  const double _t21 = _t10*_t20;
  const double _t22 = 0.8e1*_hc1[1];
  const double _t24 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t25 = _hc1[0]*_t2*_t24;
  const double _t26 = _t6*_t9;
  const double _t27 = _hc1[1]*_t18;
  const double _t29 = _t20*_t26;
  const double _t30 = _t2*_t9;

  const double zk = _t10;
  const double dF_dna = _t9*(_hc1[0] - 0.4e1 / 0.3e1*_t11 + (0.1e1 / 0.6e1)*_t17*_t2);
  const double dF_dgaa = _t18*_t3*_t9*(_hc1[1] - _t21);
  const double d2F_dna2 = (0.1e1 / 0.18e2)*_t26*(-0.4e1*_t10*(_hc0[1]*_t23 + _hc0[3]*_t23 + _t12) - 0.8e1*_t11*_t16*_t9 + _t13*_t22 + (_t16 * _t16)*_t25 + 0.6e1*_t17);
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t26*(-_t16*_t20*_t25*_t28 + _t16*_t27*_t30 + _t21*_t28 + _t22*_t29 - 0.2e1*_t27);
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_t30*(0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc1[0]*(_t19 * _t19)*_t24*_t32*_t6 + _hc1[0]*_t19*_t31*_t4*_t9 - 0.2e1*_hc1[1]*_t29*_t32 - _hc1[1]*_t31);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  double _hc0[10];
  f_den(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), _hc0);
  double _hc1[6];
  f_num(p, (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), _hc1);

  const double zk = _hc1[0]/_hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = sqrt(gbb);
  const double _t7 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t8*(na - nb);
  const double _t10 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t11 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t19 = (0.1e1 / 0.3e1)*_t1;
  double _hc0[10];
  f_den(p, (0.1e1 / 0.2e1)*_t2*_t3, _t4*_t5, _t6*_t7, _hc0);
  double _hc1[6];
  f_num(p, _t9, _t10*_t11, _hc1);
  const double _t12 = (0.1e1 / ((_hc0[0])));
  const double _t13 = _hc1[0]*_t12;
  const double _t14 = _hc0[6]*_t10*_t3;
  const double _t15 = _t1*_t13;
  const double _t16 = (0.1e1 / 0.6e1)*_t15;
  const double _t17 = 0.4e1*_hc1[1]*_t11/(_t1 * _t1 * POW_1_3(_t1));
  const double _t18 = 0.3e1*_hc1[3]*_t8;
  const double _t20 = _hc1[1]*_t2/_t11;
  const double _t21 = (0.1e1 / 0.2e1)*_t12;

  const double zk = _t13;
  const double dF_dna = _t12*(_hc1[0] + _t16*(0.8e1*_hc0[3]*_t4/(na * na * POW_1_3(na)) + _t14) - _t19*(_t17 - _t18*(0.1e1 - _t9)));
  const double dF_dnb = _t12*(_hc1[0] + _t16*(0.8e1*_hc0[1]*_t6/(nb * nb * POW_1_3(nb)) + _t14) - _t19*(_t17 + _t18*(_t9 + 0.1e1)));
  const double dF_dgaa = _t21*(-_hc0[3]*_t15*_t5/_t4 + _t20);
  const double dF_dgab = _t12*_t20;
  const double dF_dgbb = _t21*(-_hc0[1]*_t15*_t7/_t6 + _t20);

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = sqrt(gbb);
  const double _t7 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = sqrt(_t12);
  const double _t17 = 0.8e1/(na * na * POW_1_3(na));
  const double _t23 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t24 = _t13*_t23;
  const double _t26 = 0.1e1 - _t10;
  const double _t30 = (0.1e1 / 0.3e1)*_t1;
  const double _t32 = 0.8e1/(nb * nb * POW_1_3(nb));
  const double _t35 = _t10 + 0.1e1;
  const double _t37 = (0.1e1 / (_t13));
  const double _t40 = (0.1e1 / (_t4));
  const double _t45 = (0.1e1 / (_t6));
  const double _t51 = (0.1e1 / 0.9e1)*_t1;
  const double _t53 = _t13/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t59 = -_t8*_t9;
  const double _t60 = _t59 + 0.1e1;
  const double _t61 = 0.3e1*_t9;
  const double _t63 = _t26*_t61;
  const double _t64 = _t59 - 0.1e1;
  const double _t67 = (0.1e1 / 0.18e2)*_t1;
  const double _t72 = 0.2e1*_t1;
  const double _t78 = _t11*_t37;
  const double _t79 = 0.2e1*_t78;
  const double _t86 = (0.1e1 / 0.3e1)*_t9;
  const double _t98 = (0.1e1 / (_t12));
  double _hc0[10];
  f_den(p, (0.1e1 / 0.2e1)*_t2*_t3, _t4*_t5, _t6*_t7, _hc0);
  double _hc1[6];
  f_num(p, _t10, _t11*_t13, _hc1);
  const double _t14 = (0.1e1 / ((_hc0[0])));
  const double _t15 = _hc1[0]*_t14;
  const double _t16 = _hc0[3]*_t4;
  const double _t18 = _hc0[6]*_t3;
  const double _t19 = _t11*_t18;
  const double _t20 = _t16*_t17 + _t19;
  const double _t21 = (0.1e1 / 0.6e1)*_t15*_t20;
  const double _t22 = 0.4e1*_hc1[1];
  const double _t25 = _t22*_t24;
  const double _t27 = _hc1[3]*_t9;
  const double _t28 = 0.3e1*_t27;
  const double _t29 = _t25 - _t26*_t28;
  const double _t31 = _hc0[1]*_t6;
  const double _t33 = _t19 + _t31*_t32;
  const double _t34 = (0.1e1 / 0.6e1)*_t15*_t33;
  const double _t36 = _t25 + _t28*_t35;
  const double _t38 = _hc1[1]*_t2;
  const double _t39 = _t37*_t38;
  const double _t41 = _hc0[3]*_t40*_t5;
  const double _t42 = _t1*_t15;
  const double _t43 = (0.1e1 / 0.2e1)*_t14;
  const double _t44 = _t14*_t39;
  const double _t46 = _hc0[1]*_t45*_t7;
  const double _t47 = (0.8e1 / 0.3e1)*_hc1[1]*_t24;
  const double _t48 = _t18*_t23;
  const double _t49 = (0.2e1 / 0.9e1)*_t42;
  const double _t50 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t52 = _t14*_t20;
  const double _t54 = 0.28e2*_hc1[1]*_t53;
  const double _t55 = 0.18e2*_hc1[3];
  const double _t56 = _t55/(_t1 * _t1);
  const double _t57 = 0.12e2*_hc1[4]*_t53;
  const double _t58 = 0.4e1*_hc1[4]*_t24;
  const double _t62 = _hc1[5]*_t61;
  const double _t65 = _t27*_t64;
  const double _t66 = _t27*_t60;
  const double _t68 = _hc1[0]*_t50;
  const double _t69 = _t14*_t33;
  const double _t70 = _t35*_t57 + _t54;
  const double _t71 = _t14*_t41;
  const double _t73 = _t29*_t72;
  const double _t74 = _t68*_t72;
  const double _t75 = _t20*_t74;
  const double _t76 = 0.3e1*_hc1[4];
  const double _t77 = _t22 - _t26*_t76;
  const double _t80 = _t20*_t44 - _t77*_t79;
  const double _t81 = 0.6e1*_hc1[1]*_t78;
  const double _t82 = 0.6e1*_t15;
  const double _t83 = -_t41*_t82 + _t81;
  const double _t84 = (0.1e1 / 0.12e2)*_t14;
  const double _t85 = _hc1[1]*_t9;
  const double _t87 = (0.1e1 / 0.6e1)*_hc1[1];
  const double _t88 = _t14*_t2*_t37;
  const double _t89 = _t14*_t46;
  const double _t90 = -_t46*_t82 + _t81;
  const double _t91 = _t36*_t72;
  const double _t92 = _t33*_t74;
  const double _t93 = _t22 + _t35*_t76;
  const double _t94 = _t33*_t44 - _t79*_t93;
  const double _t95 = _t38/pow(_t12, 0.3e1 / 0.2e1);
  const double _t96 = _t41*_t44;
  const double _t97 = (0.1e1 / 0.4e1)*_t14;
  const double _t99 = _t39*_t43;
  const double _t100 = _t44*_t46;

  const double zk = _t15;
  const double dF_dna = _t14*(_hc1[0] + _t1*_t21 - _t29*_t30);
  const double dF_dnb = _t14*(_hc1[0] + _t1*_t34 - _t30*_t36);
  const double dF_dgaa = _t43*(_t39 - _t41*_t42);
  const double dF_dgab = _t44;
  const double dF_dgbb = _t43*(_t39 - _t42*_t46);
  const double d2F_dna2 = _t14*((0.1e1 / 0.18e2)*_hc1[0]*_t1*(_t20 * _t20)*_t50 + (0.1e1 / 0.3e1)*_hc1[0]*_t14*_t20 + 0.2e1*_hc1[3]*_t26*_t9 - _t29*_t51*_t52 - _t47 - _t49*(0.14e2*_t16/(na * na * na * POW_1_3(na)) + _t48) - _t51*(_t26*_t56 + _t26*_t57 - _t54 + _t63*(_t58 - _t60*_t62)));
  const double d2F_dna_dnb = _t14*(-0.2e1 / 0.9e1*_t15*_t19 + _t20*_t33*_t67*_t68 + _t21 + _t34 - _t47 + _t51*(-_t63*(_t58 - _t62*_t64) + _t70 + _t55*_t8/(_t1 * _t1 * _t1)) - _t52*_t67*(_t25 - 0.3e1*_t65) + _t65 + _t66 - _t67*_t69*(_t25 - 0.3e1*_t66));
  const double d2F_dnb2 = _t14*((0.1e1 / 0.18e2)*_hc1[0]*_t1*(_t33 * _t33)*_t50 + (0.1e1 / 0.3e1)*_hc1[0]*_t14*_t33 + (0.1e1 / 0.9e1)*_t1*(_t35*_t56 + _t35*_t61*(_t35*_t62 + _t58) + _t70) - 0.2e1*_t27*_t35 - _t36*_t51*_t69 - _t47 - _t49*(0.14e2*_t31/(nb * nb * nb * POW_1_3(nb)) + _t48));
  const double d2F_dna_dgaa = _t84*(_hc0[3]*_t17*_t40*_t42 - _t41*_t75 + _t71*_t73 + _t80 + _t83);
  const double d2F_dna_dgab = _t88*(_t52*_t87 - _t77*_t86 + _t85);
  const double d2F_dna_dgbb = _t84*(-_t46*_t75 + _t73*_t89 + _t80 + _t90);
  const double d2F_dnb_dgaa = _t84*(-_t41*_t92 + _t71*_t91 + _t83 + _t94);
  const double d2F_dnb_dgab = _t88*(_t69*_t87 + _t85 - _t86*_t93);
  const double d2F_dnb_dgbb = _t84*(_hc0[1]*_t32*_t42*_t45 - _t46*_t92 + _t89*_t91 + _t90 + _t94);
  const double d2F_dgaa2 = _t97*(0.2e1*((_hc0[3]) * (_hc0[3]))*_hc1[0]*_t1*_t50/(gaa*(na * na * POW_1_3(na) * POW_1_3(na))) + _hc0[3]*_hc1[0]*_t1*_t14*_t5/pow(gaa, 0.3e1 / 0.2e1) - _t95 - 0.2e1*_t96);
  const double d2F_dgaa_dgab = -_t99*(_t71 + _t98);
  const double d2F_dgaa_dgbb = _t97*(0.2e1*_hc0[1]*_hc0[3]*_hc1[0]*_t1*_t40*_t45*_t5*_t50*_t7 - _t100 - _t95 - _t96);
  const double d2F_dgab2 = -_t14*_t95;
  const double d2F_dgab_dgbb = -_t99*(_t89 + _t98);
  const double d2F_dgbb2 = _t97*(0.2e1*((_hc0[1]) * (_hc0[1]))*_hc1[0]*_t1*_t50/(gbb*(nb * nb * POW_1_3(nb) * POW_1_3(nb))) + _hc0[1]*_hc1[0]*_t1*_t14*_t7/pow(gbb, 0.3e1 / 0.2e1) - 0.2e1*_t100 - _t95);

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
}
#endif
