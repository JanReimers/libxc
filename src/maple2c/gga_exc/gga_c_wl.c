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

  const double zk = (0.060010000000000001*_t1 - 0.74860000000000004)/_hc0[0];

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
  const double _t9 = 0.060010000000000001*_t6 - 0.74860000000000004;
  const double _t11 = 0.8e1*_t4*_t5/na;
  double _hc0[10];
  f_den(p, _t1*_t3, _t7, _t7, _hc0);
  const double _t8 = (0.1e1 / ((_hc0[0])));
  const double _t10 = _t8*_t9;

  const double zk = _t10;
  const double dF_dna = (0.1e1 / 0.6e1)*_t8*(_t2*_t8*_t9*(_hc0[1]*_t11 + _hc0[3]*_t11 + _hc0[6]*_t1) - 0.12001999999999996*_t6 - 4.4916);
  const double dF_dgaa = _t3*_t8*(-_t10*_t4*(_hc0[1] + _hc0[3]) + 0.060010000000000001)/_t5;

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
  const double _t10 = 0.060010000000000001*_t7 - 0.74860000000000004;
  const double _t13 = _t5/na;
  const double _t14 = _t13*_t4;
  const double _t15 = 0.8e1*_t14;
  const double _t17 = (0.1e1 / (_t5));
  const double _t21 = 0.21336888888888886*_t14;
  const double _t22 = 0.14e2*_t14;
  const double _t27 = (0.1e1 / 0.6e1)*_t17;
  const double _t28 = 0.040006666666666663*_t14;
  const double _t30 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t31 = (0.1e1 / (gaa));
  double _hc0[10];
  f_den(p, _t1*_t3, _t8, _t8, _hc0);
  const double _t9 = (0.1e1 / ((_hc0[0])));
  const double _t11 = _t10*_t9;
  const double _t12 = _hc0[6]*_t1;
  const double _t16 = _hc0[1]*_t15 + _hc0[3]*_t15 + _t12;
  const double _t18 = _hc0[1] + _hc0[3];
  const double _t19 = _t18*_t4;
  const double _t20 = _t11*_t19;
  const double _t23 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t24 = _t10*_t2*_t23;
  const double _t25 = _t6*_t9;
  const double _t26 = _t19*_t25;
  const double _t29 = _t2*_t9;

  const double zk = _t11;
  const double dF_dna = (0.1e1 / 0.6e1)*_t9*(_t10*_t16*_t2*_t9 - 0.12001999999999996*_t7 - 4.4916);
  const double dF_dgaa = _t17*_t3*_t9*(0.060010000000000001 - _t20);
  const double d2F_dna2 = _t25*((0.1e1 / 0.3e1)*_t11*_t16 - 0.2e1 / 0.9e1*_t11*(_hc0[1]*_t22 + _hc0[3]*_t22 + _t12) + 0.026671111111111097*_t13 + (0.1e1 / 0.18e2)*(_t16 * _t16)*_t24 - _t7*_t9*(_hc0[1]*_t21 + _hc0[3]*_t21 + 0.026671111111111107*_t12));
  const double d2F_dna_dgaa = _t25*(-_t16*_t19*_t24*_t27 + _t17*_t29*(_hc0[1]*_t28 + _hc0[3]*_t28 + 0.0050008333333333328*_t12) - 0.010001666666666662*_t17 + _t20*_t27 + 0.040006666666666663*_t26);
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_t29*(0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t10*(_t18 * _t18)*_t23*_t31*_t6 + _t10*_t18*_t30*_t4*_t9 - 0.12002*_t26*_t31 - 0.060010000000000001*_t30);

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

  const double zk = -(0.74860000000000004 - 0.060010000000000001*sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)))*sqrt(0.1e1 - ((na - nb) * (na - nb))/(_t1 * _t1))/_hc0[0];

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
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t11 = _t10*_t9;
  const double _t12 = 0.74860000000000004 - 0.060010000000000001*_t11;
  const double _t13 = na - nb;
  const double _t14 = sqrt(0.1e1 - (_t13 * _t13)/(_t1 * _t1));
  const double _t15 = _t12*_t14;
  const double _t17 = _t13/_t1;
  const double _t18 = _t12*_t17/_t14;
  const double _t21 = 0.080013333333333325*_t11*_t14 + _t15;
  const double _t22 = 0.060010000000000001*_t2/_t10;
  double _hc0[10];
  f_den(p, (0.1e1 / 0.2e1)*_t2*_t3, _t4*_t5, _t6*_t7, _hc0);
  const double _t8 = (0.1e1 / ((_hc0[0])));
  const double _t16 = _t15*_t8;
  const double _t19 = _hc0[6]*_t3*_t9;
  const double _t20 = (0.1e1 / 0.6e1)*_t1*_t16;
  const double _t23 = _t1*_t12*_t8;
  const double _t24 = _t14*_t8;
  const double _t25 = (0.1e1 / 0.2e1)*_t24;

  const double zk = -_t16;
  const double dF_dna = -_t8*(_t18*(_t17 - 0.1e1) + _t20*(0.8e1*_hc0[3]*_t4/(na * na * POW_1_3(na)) + _t19) + _t21);
  const double dF_dnb = -_t8*(_t18*(_t17 + 0.1e1) + _t20*(0.8e1*_hc0[1]*_t6/(nb * nb * POW_1_3(nb)) + _t19) + _t21);
  const double dF_dgaa = _t25*(_hc0[3]*_t23*_t5/_t4 + _t22);
  const double dF_dgab = _t22*_t24;
  const double dF_dgbb = _t25*(_hc0[1]*_t23*_t7/_t6 + _t22);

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
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t11 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = sqrt(_t12);
  const double _t14 = _t11*_t13;
  const double _t15 = 0.74860000000000004 - 0.060010000000000001*_t14;
  const double _t16 = (0.1e1 / (_t1 * _t1));
  const double _t17 = na - nb;
  const double _t18 = (_t17 * _t17);
  const double _t19 = _t16*_t18;
  const double _t20 = 0.1e1 - _t19;
  const double _t21 = sqrt(_t20);
  const double _t22 = _t15*_t21;
  const double _t24 = (0.1e1 / (_t1));
  const double _t25 = _t17*_t24;
  const double _t26 = _t25 - 0.1e1;
  const double _t27 = (0.1e1 / (_t21));
  const double _t28 = _t15*_t27;
  const double _t29 = _t25*_t28;
  const double _t30 = _t26*_t29;
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t39 = 0.080013333333333325*_t14*_t21 + _t22;
  const double _t40 = _t25 + 0.1e1;
  const double _t41 = _t29*_t40;
  const double _t42 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t48 = (0.1e1 / (_t13));
  const double _t49 = 0.060010000000000001*_t2;
  const double _t50 = _t48*_t49;
  const double _t54 = _t1*_t15;
  const double _t60 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t61 = -0.026671111111111097*_t13*_t21*_t60;
  const double _t62 = _t13*_t27/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t63 = _t62*(_t18*_t24 - na + nb);
  const double _t66 = _t16*_t26;
  const double _t67 = _t17*_t28;
  const double _t68 = _t66*_t67;
  const double _t69 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t70 = pow(_t20, -0.3e1 / 0.2e1);
  const double _t75 = 0.3e1*_t19;
  const double _t76 = _t75 + 0.1e1;
  const double _t78 = _t40*_t62;
  const double _t80 = _t16*_t40;
  const double _t81 = _t67*_t80;
  const double _t87 = (0.1e1 / 0.2e1)*_t30;
  const double _t88 = -0.010001666666666662*_t11*_t21*_t48;
  const double _t90 = _t2*_t48;
  const double _t92 = _t27*_t48*_t60*(0.030005*na - 0.030005*nb);
  const double _t97 = -0.020003333333333324*_t21*_t24;
  const double _t98 = _t27*(0.060010000000000001*na - 0.060010000000000001*nb);
  const double _t104 = (0.1e1 / 0.2e1)*_t41;
  const double _t106 = pow(_t12, -0.3e1 / 0.2e1);
  const double _t107 = _t106*_t49;
  const double _t112 = (0.1e1 / (_t12));
  const double _t113 = 0.030005*_t2;
  const double _t114 = _t113*_t48;
  double _hc0[10];
  f_den(p, (0.1e1 / 0.2e1)*_t2*_t5, _t6*_t7, _t8*_t9, _hc0);
  const double _t10 = (0.1e1 / ((_hc0[0])));
  const double _t23 = _t10*_t22;
  const double _t32 = _hc0[3]*_t6;
  const double _t33 = _t31*_t32;
  const double _t34 = _hc0[6]*_t5;
  const double _t35 = _t11*_t34;
  const double _t36 = 0.8e1*_t33 + _t35;
  const double _t37 = _t23*_t36;
  const double _t38 = (0.1e1 / 0.6e1)*_t37;
  const double _t43 = _hc0[1]*_t8;
  const double _t44 = _t42*_t43;
  const double _t45 = _t35 + 0.8e1*_t44;
  const double _t46 = _t23*_t45;
  const double _t47 = (0.1e1 / 0.6e1)*_t46;
  const double _t51 = _hc0[3]/_t6;
  const double _t52 = _t10*_t7;
  const double _t53 = _t51*_t52;
  const double _t55 = _t10*_t21;
  const double _t56 = (0.1e1 / 0.2e1)*_t55;
  const double _t57 = _hc0[1]/_t8;
  const double _t58 = _t10*_t9;
  const double _t59 = _t57*_t58;
  const double _t64 = 0.026671111111111107*_t35;
  const double _t65 = _t14*_t55;
  const double _t71 = _t34*_t60;
  const double _t72 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t73 = _t1*_t22*_t72;
  const double _t74 = (0.1e1 / 0.18e2)*_t73;
  const double _t77 = _t10*_t36;
  const double _t79 = 0.013335555555555554*_t35;
  const double _t82 = _t10*_t45;
  const double _t83 = (0.2e1 / 0.3e1)*_t1*_t23;
  const double _t84 = _t51*_t7;
  const double _t85 = (0.1e1 / 0.6e1)*_t73;
  const double _t86 = _t36*_t85;
  const double _t89 = 0.0050008333333333328*_t35;
  const double _t91 = _t55*_t90;
  const double _t93 = _t26*_t92 + _t88 + _t91*(0.040006666666666663*_t33 + _t89);
  const double _t94 = (0.1e1 / 0.2e1)*_t23;
  const double _t95 = 0.040006666666666663*_t65;
  const double _t96 = _t84*_t94 + _t84*_t95;
  const double _t99 = 0.010001666666666666*_t35;
  const double _t100 = _t10*_t90;
  const double _t101 = _t57*_t9;
  const double _t102 = _t101*_t94 + _t101*_t95;
  const double _t103 = _t45*_t85;
  const double _t105 = _t40*_t92 + _t88 + _t91*(0.040006666666666663*_t44 + _t89);
  const double _t108 = 0.12002*_t100;
  const double _t109 = _t54*_t72;
  const double _t110 = 0.2e1*_t109;
  const double _t111 = (0.1e1 / 0.4e1)*_t55;
  const double _t115 = _t114*_t55;

  const double zk = -_t23;
  const double dF_dna = -_t10*(_t1*_t38 + _t30 + _t39);
  const double dF_dnb = -_t10*(_t1*_t47 + _t39 + _t41);
  const double dF_dgaa = _t56*(_t50 + _t53*_t54);
  const double dF_dgab = _t50*_t55;
  const double dF_dgbb = _t56*(_t50 + _t54*_t59);
  const double d2F_dna2 = _t10*((0.2e1 / 0.9e1)*_t1*_t10*_t15*_t21*(0.14e2*_t32/(na * na * na * POW_1_3(na)) + _t71) + _t15*_t18*(_t26 * _t26)*_t69*_t70 + _t15*_t24*_t27*(-0.4e1*_t25 + _t76) - 0.1e1 / 0.3e1*_t30*_t77 - (_t36 * _t36)*_t74 - 0.1e1 / 0.3e1*_t37 - _t61 - 0.16002666666666662*_t63 - _t65*(0.21336888888888886*_t33 + _t64) - 0.2e1*_t68);
  const double d2F_dna_dnb = _t10*((0.2e1 / 0.9e1)*_hc0[6]*_t10*_t11*_t15*_t21*_t3*_t4 + _t15*_t18*_t26*_t40*_t69*_t70 - _t24*_t28*(0.1e1 - _t75) - 0.1e1 / 0.6e1*_t30*_t82 - _t36*_t45*_t74 - _t38 - 0.1e1 / 0.6e1*_t41*_t77 - _t47 - _t61 - 0.080013333333333311*_t63 - _t65*(0.10668444444444443*_t33 + _t79) - _t65*(0.10668444444444443*_t44 + _t79) - _t68 - _t78*(0.080013333333333325*na - 0.080013333333333325*nb) - _t81);
  const double d2F_dnb2 = _t10*((0.2e1 / 0.9e1)*_t1*_t10*_t15*_t21*(0.14e2*_t43/(nb * nb * nb * POW_1_3(nb)) + _t71) + _t15*_t18*(_t40 * _t40)*_t69*_t70 + _t15*_t24*_t27*(0.4e1*_t17*_t24 + _t76) - 0.1e1 / 0.3e1*_t41*_t82 - (_t45 * _t45)*_t74 - 0.1e1 / 0.3e1*_t46 - _t61 - _t65*(0.21336888888888886*_t44 + _t64) - _t78*(0.16002666666666665*na - 0.16002666666666665*nb) - 0.2e1*_t81);
  const double d2F_dna_dgaa = _t10*(-_t31*_t51*_t83 + _t53*_t87 + _t84*_t86 + _t93 + _t96);
  const double d2F_dna_dgab = _t100*(_t55*(0.080013333333333325*_t33 + _t99) + _t66*_t98 + _t97);
  const double d2F_dna_dgbb = _t10*(_t101*_t86 + _t102 + _t59*_t87 + _t93);
  const double d2F_dnb_dgaa = _t10*(_t103*_t84 + _t104*_t53 + _t105 + _t96);
  const double d2F_dnb_dgab = _t100*(_t55*(0.080013333333333325*_t44 + _t99) + _t80*_t98 + _t97);
  const double d2F_dnb_dgbb = _t10*(_t101*_t103 + _t102 + _t104*_t59 + _t105 - _t42*_t57*_t83);
  const double d2F_dgaa2 = -_t111*(((_hc0[3]) * (_hc0[3]))*_t110/(gaa*(na * na * POW_1_3(na) * POW_1_3(na))) + _hc0[3]*_t52*_t54/pow(gaa, 0.3e1 / 0.2e1) + _t107 + _t108*_t84);
  const double d2F_dgaa_dgab = -_t115*(_t112 + _t53);
  const double d2F_dgaa_dgbb = -_t56*(_t101*_t109*_t84 + _t106*_t113 + _t114*_t53 + _t114*_t59);
  const double d2F_dgab2 = -_t107*_t55;
  const double d2F_dgab_dgbb = -_t115*(_t112 + _t59);
  const double d2F_dgbb2 = -_t111*(((_hc0[1]) * (_hc0[1]))*_t110/(gbb*(nb * nb * POW_1_3(nb) * POW_1_3(nb))) + _hc0[1]*_t54*_t58/pow(gbb, 0.3e1 / 0.2e1) + _t101*_t108 + _t107);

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
