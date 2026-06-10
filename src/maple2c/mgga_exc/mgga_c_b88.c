/*
  Generated from python/mgga_exc/mgga_c_b88.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_b88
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

static inline void b86_f(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.0070000000000000001*_t1 + 0.1e1;
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI/(M_CBRT3*pow(_t2, 0.4e1 / 0.5e1));

  const double f = 0.0024999999999999996*_t1*_t3 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t3*x*(-2.8e-5*_t1/_t2 + 0.0049999999999999992);
  out[1] = df_dx;
#endif
}

static inline void b88_css(const xc_func_type *p, double rs, double z, double xs, double ts, double *out) {

  double _hc0[2];
  b86_f(p, xs, _hc0);
  const double _t1 = (xs * xs);
  const double _t2 = (0.1e1 / ((_hc0[0])));
  const double _t3 = (rs * rs * rs);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = z + 0.1e1;
  const double _t6 = _t4*_t5;
  const double _t7 = 0.21333333333333332*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*M_CBRTPI*_t2/(M_CBRT3*POW_1_3(_t6));
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*xc_x_minus_log1p(_t7)/(M_CBRTPI * M_CBRTPI);
  const double _t9 = (_t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t11 = (M_CBRTPI * M_CBRTPI * M_CBRTPI)*_t10*(_t4 * POW_1_3(_t4) * POW_1_3(_t4))/(M_CBRT3 * M_CBRT3 * M_CBRT3);
  const double _t12 = _t11*_t3;
  const double _t13 = _t12*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = 0.0052428799999999984*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = -_t1 + 0.8e1*ts;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _t15*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = M_CBRT2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.1e1 / (M_CBRT3 * M_CBRT3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (M_CBRTPI * M_CBRTPI);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = (0.1e1 / (POW_1_3(_t6) * POW_1_3(_t6)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = (0.1e1 / ((_t7 + 0.1e1)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = _t17*_t18*_t19*_t20*_t21;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
#endif

  const double f = -0.0026214399999999992*_t13*_t8*(-0.1e1 / 0.4e1*_t1 + 0.2e1*ts);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts = -_t13*_t14;
  out[1] = df_dts;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = (0.1e1 / 0.4e1)*_t13*(0.0021474836479999991*_hc0[1]*_t10*_t15*_t22 + 0.0078643199999999976*_hc0[1]*_t16*_t2 + _t14*xs);
  out[2] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t12*(POW_1_3(_t5) * POW_1_3(_t5))*(-0.0010922666666666663*_t16 + _t17*_t18*_t19*_t20*_t21*_t23*(-0.00017895697066666656*_t1 + 0.0014316557653333325*ts));
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t11*_t9*(rs * rs)*(0.0013107199999999996*_t16 - _t22*_t23*(-0.00053687091199999977*_t1 + 0.0042949672959999982*ts));
  out[4] = df_drs;
#endif
}

static inline void b88_par(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[2];
  z_thr(p, z, _hc0);
  double _hc1[5];
  b88_css(p, rs, _hc0[0], xs0, ts0, _hc1);
  double _hc2[2];
  z_thr(p, -z, _hc2);
  double _hc3[5];
  b88_css(p, rs, _hc2[0], xs1, ts1, _hc3);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold;
  const double _t3 = _t1*(z + 0.1e1) <= p->dens_threshold;

  const double f = my_piecewise3(_t2, 0, _hc3[0]) + my_piecewise3(_t3, 0, _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = my_piecewise3(_t2, 0, _hc3[1]);
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = my_piecewise3(_t3, 0, _hc1[1]);
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = my_piecewise3(_t2, 0, _hc3[2]);
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = my_piecewise3(_t3, 0, _hc1[2]);
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, -_hc2[1]*_hc3[3]) + my_piecewise3(_t3, 0, _hc0[1]*_hc1[3]);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t2, 0, _hc3[4]) + my_piecewise3(_t3, 0, _hc1[4]);
  out[6] = df_drs;
#endif
}

static inline void b88_cab(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {

  double _hc0[2];
  z_thr(p, z, _hc0);
  double _hc1[2];
  b86_f(p, xs0, _hc1);
  double _hc2[2];
  z_thr(p, -z, _hc2);
  double _hc3[2];
  b86_f(p, xs1, _hc3);
  const double _t1 = z - 0.1e1;
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = _t2/M_PI;
  const double _t4 = z + 0.1e1;
  const double _t5 = (0.3e1 / 0.8e1)*_t3;
  const double _t6 = -_t1*_t5 <= p->dens_threshold;
  const double _t7 = (0.1e1 / ((_hc3[0])));
  const double _t8 = _hc2[0] + 0.1e1;
  const double _t9 = (0.1e1 / (POW_1_3(_t2*_t8)));
  const double _t10 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*M_CBRTPI/M_CBRT3;
  const double _t11 = (0.2e1 / 0.9e1)*_t10;
  const double _t12 = _t11*_t9;
  const double _t13 = _t12*_t7;
  const double _t14 = my_piecewise3(_t6, 0, _t13);
  const double _t15 = _t4*_t5 <= p->dens_threshold;
  const double _t16 = (0.1e1 / ((_hc1[0])));
  const double _t17 = _hc0[0] + 0.1e1;
  const double _t18 = (0.1e1 / (POW_1_3(_t17*_t2)));
  const double _t19 = _t11*_t18;
  const double _t20 = _t16*_t19;
  const double _t21 = my_piecewise3(_t15, 0, _t20);
  const double _t22 = _t14 + _t21;
  const double _t23 = xc_x_minus_log1p(0.63*_t22);
  const double _t24 = 0.094500000000000015*_t23;
  const double _t25 = _t22*_t24;
  const double _t26 = _t25*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = 0.037507050000000007*(_t22 * _t22)/(0.63*_t14 + 0.63*_t21 + 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _t1*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = _t28*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = _t29*(_t24 + _t27);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = (0.2e1 / 0.27e2)*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = _t28*(my_piecewise3(_t15, 0, -_hc0[1]*_t16*_t18*_t31/_t17) + my_piecewise3(_t6, 0, _hc2[1]*_t31*_t7*_t9/_t8));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = my_piecewise3(_t15, 0, _t20*_t33) + my_piecewise3(_t6, 0, _t13*_t33);
#endif

  const double f = _t1*_t26*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t30*my_piecewise3(_t6, 0, -_hc3[1]*_t12/((_hc3[0]) * (_hc3[0])));
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t30*my_piecewise3(_t15, 0, -_hc1[1]*_t19/((_hc1[0]) * (_hc1[0])));
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t3*(_t1*_t25 + _t24*_t32 + _t26 + _t27*_t32);
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t29*(-0.28350000000000003*_t22*_t23*_t33 + _t24*_t34 + _t27*_t34);
  out[4] = df_drs;
#endif
}

static inline void b88_c_f(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[5];
  b88_cab(p, rs, z, xs0, xs1, _hc0);
  double _hc1[7];
  b88_par(p, rs, z, xs0, xs1, ts0, ts1, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc1[1];
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc1[2];
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1] + _hc1[3];
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[2] + _hc1[4];
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[3] + _hc1[5];
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[4] + _hc1[6];
  out[6] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  double _hc1[2];
  b86_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc1);
  const double _t1 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t2 = (0.1e1 / (na));
  const double _t3 = _hc0[0] + 0.1e1;
  const double _t4 = M_CBRTPI/(M_CBRT3*_hc1[0]*POW_1_3(_t3)*POW_1_3(na));
  const double _t5 = my_piecewise3(_t1, 0, (0.2e1 / 0.3e1)*_t4);

  const double zk = -0.252*_t5*na*xc_x_minus_log1p(1.26*_t5) + 0.2e1*my_piecewise3(_t1, 0, 0.010485759999999995*(M_CBRTPI * M_CBRTPI * M_CBRTPI)*_t2*(_t3 * POW_1_3(_t3) * POW_1_3(_t3))*((0.1e1 / 0.4e1)*_t2*gaa - 0.2e1*ta)*xc_x_minus_log1p(0.6399999999999999*_t4)/((M_CBRT3 * M_CBRT3 * M_CBRT3)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / (na * POW_1_3(na)));
  const double _t2 = M_CBRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = (0.1e1 / (na));
  const double _t7 = _t6*gaa;
  const double _t8 = _hc0[0] + 0.1e1;
  const double _t9 = (_t8 * POW_1_3(_t8) * POW_1_3(_t8));
  const double _t11 = M_CBRTPI/(M_CBRT3*POW_1_3(_t8));
  const double _t28 = (0.1e1 / (na * na));
  const double _t30 = _t7 - 0.8e1*ta;
  const double _t31 = -_t30;
  const double _t36 = _t2/_t3;
  const double _t38 = _t30*_t36;
  double _hc1[2];
  b86_f(p, _t1*_t4, _hc1);
  const double _t10 = (0.1e1 / ((_hc1[0])));
  const double _t12 = _t10*_t11;
  const double _t13 = _t12/POW_1_3(na);
  const double _t14 = 0.6399999999999999*_t13;
  const double _t15 = xc_x_minus_log1p(_t14);
  const double _t16 = _t15*_t9;
  const double _t17 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t18 = (M_CBRTPI * M_CBRTPI * M_CBRTPI)*_t17/(M_CBRT3 * M_CBRT3 * M_CBRT3);
  const double _t19 = _t16*_t18*_t6;
  const double _t20 = my_piecewise3(_t5, 0, (0.2e1 / 0.3e1)*_t13);
  const double _t21 = 1.26*_t20;
  const double _t22 = 0.252*xc_x_minus_log1p(_t21);
  const double _t23 = _t20*_t22;
  const double _t24 = _t23*na - 0.2e1*my_piecewise3(_t5, 0, 0.010485759999999995*_t19*((0.1e1 / 0.4e1)*_t7 - 0.2e1*ta));
  const double _t25 = my_piecewise3(_t5, 0, (0.2e1 / 0.9e1)*_t1*_t12*(0.4e1*_hc1[1]*_t1*_t10*_t2*_t3 - 0.1e1));
  const double _t26 = _t22*na;
  const double _t27 = 0.40007520000000002*(_t20 * _t20)*na/(_t21 + 0.1e1);
  const double _t29 = _t16*_t28;
  const double _t32 = _hc1[1]*_t10*_t16;
  const double _t33 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t34 = (M_CBRTPI * M_CBRTPI)*_t8/((M_CBRT3 * M_CBRT3)*(_t14 + 0.1e1));
  const double _t35 = (0.1e1 / 0.4e1)*_t18;
  const double _t37 = my_piecewise3(_t5, 0, -0.1e1 / 0.3e1*_hc1[1]*_t11*_t33*_t36/(na * POW_1_3(na) * POW_1_3(na)));

  const double zk = -_t24;
  const double dF_dna = -_t24 - na*(_t23 + _t25*_t26 + _t25*_t27 - 0.2e1*my_piecewise3(_t5, 0, -_t35*(0.0069905066666666633*_t29*_t31 + 0.027962026666666653*_t29*(_t7 - 0.5e1*ta) + 0.04194303999999998*_t31*_t32*_t4/(na * na * na * POW_1_3(na)) + 0.0067108863999999959*_t31*_t33*_t34*(0.85333333333333317*_hc1[1]*_t1*_t10*_t2*_t3 - 0.21333333333333329)/(na * na * POW_1_3(na) * POW_1_3(na)))));
  const double dF_dgaa = -na*(_t26*_t37 + _t27*_t37 - 0.2e1*my_piecewise3(_t5, 0, _t35*(-0.0021474836479999982*_hc1[1]*_t17*_t34*_t38/(na * na * na) + 0.010485759999999995*_t15*_t28*_t9 - 0.015728639999999992*_t32*_t38/(na * na * POW_1_3(na)))));
  const double dF_dla = 0;
  const double dF_dta = 0.2e1*na*my_piecewise3(_t5, 0, -0.02097151999999999*_t19);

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t8 = M_CBRTPI/(M_CBRT3*POW_1_3(_t2));
  const double _t9 = 0.6399999999999999*_t8;
  const double _t10 = 0.0052428799999999975*M_CBRT2*(M_CBRTPI * M_CBRTPI * M_CBRTPI)*(POW_1_3(_t2) * POW_1_3(_t2))/(M_CBRT3 * M_CBRT3 * M_CBRT3);
  const double _t11 = -_t1 - p->dens_threshold <= 0;
  const double _t14 = (0.2e1 / 0.3e1)*_t8;
  double _hc0[2];
  z_thr(p, _t4, _hc0);
  double _hc1[2];
  b86_f(p, sqrt(gaa)/(na * POW_1_3(na)), _hc1);
  double _hc2[2];
  z_thr(p, -_t4, _hc2);
  double _hc3[2];
  b86_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc3);
  const double _t6 = _hc0[0] + 0.1e1;
  const double _t7 = 0.1e1/(_hc1[0]*POW_1_3(_t6));
  const double _t12 = _hc2[0] + 0.1e1;
  const double _t13 = 0.1e1/(_hc3[0]*POW_1_3(_t12));
  const double _t15 = my_piecewise3(_t11, 0, _t13*_t14) + my_piecewise3(_t5, 0, _t14*_t7);

  const double zk = -0.504*_t15*_t3*na*nb*xc_x_minus_log1p(0.63*_t15) + my_piecewise3(_t11, 0, _t10*(_t12 * POW_1_3(_t12) * POW_1_3(_t12))*((0.1e1 / 0.4e1)*gbb/nb - 0.2e1*tb)*xc_x_minus_log1p(_t13*_t9)/(((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*(nb * POW_1_3(nb) * POW_1_3(nb)))) + my_piecewise3(_t5, 0, _t10*(_t6 * POW_1_3(_t6) * POW_1_3(_t6))*((0.1e1 / 0.4e1)*gaa/na - 0.2e1*ta)*xc_x_minus_log1p(_t7*_t9)/(((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*(na * POW_1_3(na) * POW_1_3(na))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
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
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = -p->dens_threshold + na <= 0;
  const double _t10 = gaa/na;
  const double _t11 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t18 = (0.1e1 / (POW_1_3(_t2)));
  const double _t19 = M_CBRTPI/M_CBRT3;
  const double _t20 = _t18*_t19;
  const double _t21 = 0.6399999999999999*_t20;
  const double _t26 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t27 = M_CBRT2*(M_CBRTPI * M_CBRTPI * M_CBRTPI)/(M_CBRT3 * M_CBRT3 * M_CBRT3);
  const double _t28 = 0.0052428799999999975*_t26*_t27;
  const double _t30 = -_t1 - p->dens_threshold <= 0;
  const double _t31 = gbb/nb;
  const double _t32 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t44 = _t3*nb;
  const double _t45 = (0.2e1 / 0.3e1)*_t20;
  const double _t55 = 0.0034952533333333317*_t18;
  const double _t57 = _t4 - 0.1e1;
  const double _t58 = 0.00873813333333333*_t18;
  const double _t60 = (0.1e1 / (M_CBRT3 * M_CBRT3));
  const double _t61 = (M_CBRTPI * M_CBRTPI);
  const double _t66 = _t31 - 0.8e1*tb;
  const double _t67 = -_t66;
  const double _t68 = _t32*_t67;
  const double _t69 = (0.1e1 / 0.4e1)*_t27;
  const double _t71 = _t19/(_t2 * POW_1_3(_t2));
  const double _t73 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t74 = -_t57;
  const double _t78 = _t44*na;
  const double _t82 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t83 = 0.013981013333333327*_t26;
  const double _t85 = _t10 - 0.8e1*ta;
  const double _t86 = -_t85;
  const double _t87 = _t11*_t86;
  const double _t89 = 0.02097151999999999*_t26;
  const double _t91 = 0.21333333333333329*_t3;
  const double _t95 = _t60*_t61;
  const double _t96 = 0.003355443199999998*_t95;
  const double _t99 = _t4 + 0.1e1;
  const double _t101 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t106 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t109 = (0.1e1 / (_t5));
  const double _t110 = (0.1e1 / 0.3e1)*_t20;
  const double _t112 = 0.0078643199999999958*_t26;
  const double _t113 = _t109*_t85/(na * na * na);
  const double _t114 = 0.0010737418239999991*_t95;
  const double _t115 = (0.1e1 / (_t7));
  const double _t117 = _t115*_t66/(nb * nb * nb);
  const double _t118 = 0.010485759999999995*_t26*_t27;
  double _hc0[2];
  z_thr(p, _t4, _hc0);
  double _hc1[2];
  b86_f(p, _t5*_t6, _hc1);
  double _hc2[2];
  z_thr(p, -_t4, _hc2);
  double _hc3[2];
  b86_f(p, _t7*_t8, _hc3);
  const double _t12 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t13 = _hc0[0] + 0.1e1;
  const double _t14 = (_t13 * POW_1_3(_t13) * POW_1_3(_t13));
  const double _t15 = (0.1e1 / ((_hc1[0])));
  const double _t16 = (0.1e1 / (POW_1_3(_t13)));
  const double _t17 = _t15*_t16;
  const double _t22 = _t17*_t21;
  const double _t23 = xc_x_minus_log1p(_t22);
  const double _t24 = _t14*_t23;
  const double _t25 = _t11*_t12*_t24;
  const double _t29 = my_piecewise3(_t9, 0, _t25*_t28*((0.1e1 / 0.4e1)*_t10 - 0.2e1*ta));
  const double _t33 = (0.1e1 / ((_hc3[0]) * (_hc3[0]) * (_hc3[0])));
  const double _t34 = _hc2[0] + 0.1e1;
  const double _t35 = (_t34 * POW_1_3(_t34) * POW_1_3(_t34));
  const double _t36 = (0.1e1 / ((_hc3[0])));
  const double _t37 = (0.1e1 / (POW_1_3(_t34)));
  const double _t38 = _t36*_t37;
  const double _t39 = _t21*_t38;
  const double _t40 = xc_x_minus_log1p(_t39);
  const double _t41 = _t35*_t40;
  const double _t42 = _t32*_t33*_t41;
  const double _t43 = my_piecewise3(_t30, 0, _t28*_t42*((0.1e1 / 0.4e1)*_t31 - 0.2e1*tb));
  const double _t46 = my_piecewise3(_t9, 0, _t17*_t45);
  const double _t47 = my_piecewise3(_t30, 0, _t38*_t45);
  const double _t48 = _t46 + _t47;
  const double _t49 = xc_x_minus_log1p(0.63*_t48);
  const double _t50 = 0.504*_t48*_t49;
  const double _t51 = _t44*_t50;
  const double _t52 = _t51*na;
  const double _t53 = _t50*na;
  const double _t54 = -_t53*nb/(_t2 * _t2);
  const double _t56 = _t41*_t55;
  const double _t59 = _hc2[1]*(POW_1_3(_t34) * POW_1_3(_t34))*_t40*_t58;
  const double _t62 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t63 = _hc2[1]/_t34;
  const double _t64 = _t57*_t63 + 0.1e1;
  const double _t65 = (0.1e1 / ((_t39 + 0.1e1)));
  const double _t70 = _t33*_t69;
  const double _t72 = (0.2e1 / 0.9e1)*_t38;
  const double _t75 = _hc0[1]/_t13;
  const double _t76 = _t74*_t75;
  const double _t77 = (0.2e1 / 0.9e1)*_t17;
  const double _t79 = _t78*(my_piecewise3(_t30, 0, -_t64*_t71*_t72) + my_piecewise3(_t9, 0, _t20*_t77*(0.4e1*_hc1[1]*_t15*_t5*_t73 - _t3*_t76 - _t3)));
  const double _t80 = 0.504*_t49;
  const double _t81 = 0.20003760000000001*(_t48 * _t48)/(0.63*_t46 + 0.63*_t47 + 0.1e1);
  const double _t84 = _t24*_t55;
  const double _t88 = _hc1[1]*_t15;
  const double _t90 = (POW_1_3(_t13) * POW_1_3(_t13));
  const double _t92 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t93 = _t13/(_t22 + 0.1e1);
  const double _t94 = _t92*_t93;
  const double _t97 = _t12*_t69;
  const double _t98 = -_t29 - _t43 + _t52;
  const double _t100 = _t75*_t99 - 0.1e1;
  const double _t102 = _t63*_t99;
  const double _t103 = my_piecewise3(_t30, 0, _t20*_t72*(0.4e1*_hc3[1]*_t101*_t36*_t7 - _t102*_t3 - _t3)) + my_piecewise3(_t9, 0, _t100*_t71*_t77);
  const double _t104 = _t78*_t80;
  const double _t105 = _t78*_t81;
  const double _t107 = _hc3[1]*_t36;
  const double _t108 = _t34*_t65;
  const double _t111 = my_piecewise3(_t9, 0, -_hc1[1]*_t109*_t110*_t16*_t6*_t92);
  const double _t116 = my_piecewise3(_t30, 0, -_hc3[1]*_t110*_t115*_t37*_t62*_t8);

  const double zk = _t29 + _t43 - _t52;
  const double dF_dna = -_t2*(_t51 + _t54 + _t79*_t80 + _t79*_t81 - my_piecewise3(_t30, 0, _t68*_t70*(0.00071582788266666604*_t3*_t34*_t60*_t61*_t62*_t64*_t65 - _t56 - _t57*_t59)) - my_piecewise3(_t9, 0, -_t97*(_hc0[1]*_t23*_t58*_t74*_t87*_t90 + _t24*_t5*_t86*_t88*_t89/(na * na * na * na) + _t24*_t82*_t83*(_t10 - 0.5e1*ta) + _t84*_t87 + _t87*_t94*_t96*(0.85333333333333317*_hc1[1]*_t15*_t5*_t73 - _t76*_t91 - _t91)))) - _t98;
  const double dF_dnb = -_t2*(_t103*_t104 + _t103*_t105 + _t3*_t53 + _t54 - my_piecewise3(_t30, 0, -_t70*(_t106*_t41*_t83*(_t31 - 0.5e1*tb) + _t107*_t41*_t67*_t7*_t89/(nb * nb * nb * nb) + _t108*_t62*_t68*_t96*(0.85333333333333317*_hc3[1]*_t101*_t36*_t7 - _t102*_t91 - _t91) + _t56*_t68 + _t59*_t68*_t99)) - my_piecewise3(_t9, 0, _t87*_t97*(0.00873813333333333*_hc0[1]*_t18*_t23*_t90*_t99 - 0.00071582788266666604*_t100*_t3*_t94*_t95 - _t84))) - _t98;
  const double dF_dgaa = -_t2*(_t104*_t111 + _t105*_t111 - my_piecewise3(_t9, 0, _t97*(-_hc1[1]*_t113*_t114*_t12*_t93 - _t112*_t113*_t24*_t88 + 0.0052428799999999975*_t14*_t23*_t26*_t82)));
  const double dF_dgab = 0;
  const double dF_dgbb = -_t2*(_t104*_t116 + _t105*_t116 - my_piecewise3(_t30, 0, _t70*(-_hc3[1]*_t108*_t114*_t117*_t33 + 0.0052428799999999975*_t106*_t26*_t35*_t40 - _t107*_t112*_t117*_t41)));
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t2*my_piecewise3(_t9, 0, -_t118*_t25);
  const double dF_dtb = _t2*my_piecewise3(_t30, 0, -_t118*_t42);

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
