/*
  Generated from python/gga_exc/gga_xc_b97.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_xc_b97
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

static inline void b97_u(const xc_func_type *p, double mgamma, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = _t1*mgamma;
  const double _t3 = (0.1e1 / ((_t2 + 0.1e1)));
  const double _t4 = _t2*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t3*(0.1e1 - _t4);
#endif

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_t5*mgamma*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmgamma = _t1*_t5;
  out[2] = df_dmgamma;
#endif
}

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = (rs * rs);
  const double _t5 = 0.1018665524*_t2 + 0.4723158174*_t3 + 0.030651995080000001*_t4 + 0.2230841432*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
  const double _t8 = 0.029729901239999999*_t2 + 0.34979731799999997*_t3 + 0.016775883539999998*_t4 + 0.12236657939999999*rs;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = xc_log1p(_t9);
  const double _t11 = 0.0037573575*rs + 0.033773999999999998;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.29241116987276022*_t12;
  const double _t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = 0.0063883732000000002*rs + 0.03109;
  const double _t18 = 0.104655158*_t2 + 0.438956601*_t3 + 0.019436535299999998*_t4 + 0.19268649300000001*rs;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = xc_log1p(_t19);
  const double _t21 = _t1*_t7 - 0.58482233974552045*_t12 - _t17*_t20;
  const double _t22 = (0.1e1 / 0.2e1)*(zeta * zeta * zeta * zeta);
  const double _t23 = _t21*_t22;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _hc0[1] - _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = sqrt(rs);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = (0.1e1 / (_t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = _t11*(0.04459485186*_t25 + 0.17489865899999998*_t26 + 0.033551767079999996*rs + 0.12236657939999999)/((_t8 * _t8)*(_t9 + 0.1e1));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _t1*(0.15279982860000002*_t25 + 0.2361579087*_t26 + 0.061303990160000002*rs + 0.2230841432)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.0132882934*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.0010986933022051897*_t10*_t16 + _t16*_t22*(0.0021973866044103793*_t10 - _t17*(0.15698273699999998*_t25 + 0.2194783005*_t26 + 0.038873070599999997*rs + 0.19268649300000001)/((_t18 * _t18)*(_t19 + 0.1e1)) + 0.0063883732000000002*_t20 - 0.58482233974552045*_t27 + _t28) + 0.29241116987276022*_t16*_t27 + _t28;
  out[2] = df_drs;
#endif
}

static inline void f_lda_x(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  lda_x_spin(p, rs, z, _hc0);
  double _hc1[3];
  lda_x_spin(p, rs, -z, _hc1);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold;
  const double _t3 = _t1*(z + 0.1e1) <= p->dens_threshold;

  const double f = my_piecewise3(_t2, 0, _hc1[0]) + my_piecewise3(_t3, 0, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, -_hc1[1]) + my_piecewise3(_t3, 0, _hc0[1]);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t2, 0, _hc1[2]) + my_piecewise3(_t3, 0, _hc0[2]);
  out[2] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_b97_params *params;

  assert(p->params != NULL);
  params = (gga_xc_b97_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t2 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t3 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t4 = POW_1_3(0.12e2)*_t3*my_piecewise3(_t1, _t2, 0.1e1);
  const double _t5 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  const double _t6 = 0.1e1 <= p->zeta_threshold;
  const double _t7 = _t6 || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t8 = (0.1e1 / 0.2e1)*my_piecewise3(_t1, p->zeta_threshold, 0.1e1);
  const double _t10 = ((my_piecewise3(_t6, _t2, 0.1e1)) * (my_piecewise3(_t6, _t2, 0.1e1)) * (my_piecewise3(_t6, _t2, 0.1e1)));
  double _hc0[3];
  f_pw(p, _t4, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, POW_1_3(0.6e1)*_t3, 0, _hc1);
  double _hc2[3];
  b97_u(p, 0.0060000000000000001, _t5, _hc2);
  double _hc3[3];
  b97_u(p, 0.20000000000000001, _t5, _hc3);
  double _hc4[3];
  b97_u(p, 0.0040000000000000001, _t5, _hc4);
  double _hc5[3];
  lda_x_spin(p, _t4, 0.1e1, _hc5);
  const double _t9 = 0.2e1*my_piecewise3(_t7, 0, _hc0[0]*_t8);

  const double zk = _t9*(((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ss[4] + ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ss[3] + ((_hc3[0]) * (_hc3[0]))*params->c_ss[2] + _hc3[0]*params->c_ss[1] + params->c_ss[0]) + (_hc1[0] - _t9)*(((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*params->c_ab[4] + ((_hc2[0]) * (_hc2[0]) * (_hc2[0]))*params->c_ab[3] + ((_hc2[0]) * (_hc2[0]))*params->c_ab[2] + _hc2[0]*params->c_ab[1] + params->c_ab[0]) + 0.2e1*(((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_x[4] + ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_x[3] + ((_hc4[0]) * (_hc4[0]))*params->c_x[2] + _hc4[0]*params->c_x[1] + params->c_x[0])*my_piecewise3(_t7, 0, _t8*my_piecewise3(-0.1e1 / 0.2e1*(0.2e1*_t10*p->dens_threshold - na)/_t10 <= 0, 0, _hc5[0]));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_b97_params *params;

  assert(p->params != NULL);
  params = (gga_xc_b97_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t5 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t6 = POW_1_3(0.12e2)*_t3*my_piecewise3(_t4, _t5, 0.1e1);
  const double _t7 = _t2*_t6;
  const double _t8 = POW_1_3(0.6e1)*_t3;
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = M_CBRT2;
  const double _t11 = sqrt(gaa);
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*_t9;
  const double _t17 = 0.1e1 <= p->zeta_threshold;
  const double _t18 = _t17 || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t19 = my_piecewise3(_t4, p->zeta_threshold, 0.1e1);
  const double _t20 = (0.1e1 / 0.2e1)*_t19;
  const double _t30 = ((my_piecewise3(_t17, _t5, 0.1e1)) * (my_piecewise3(_t17, _t5, 0.1e1)) * (my_piecewise3(_t17, _t5, 0.1e1)));
  const double _t31 = -0.1e1 / 0.2e1*(0.2e1*_t30*p->dens_threshold - na)/_t30 <= 0;
  const double _t35 = _t12/(na * na * POW_1_3(na));
  const double _t36 = 0.16e2*_t35;
  const double _t38 = _t6*_t9;
  double _hc0[3];
  f_pw(p, _t7, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t2*_t8, 0, _hc1);
  double _hc2[3];
  b97_u(p, 0.0060000000000000001, _t13, _hc2);
  double _hc3[3];
  b97_u(p, 0.20000000000000001, _t13, _hc3);
  double _hc4[3];
  b97_u(p, 0.0040000000000000001, _t13, _hc4);
  double _hc5[3];
  lda_x_spin(p, _t7, 0.1e1, _hc5);
  const double _t14 = ((_hc3[0]) * (_hc3[0]));
  const double _t15 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t16 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ss[4] + _hc3[0]*params->c_ss[1] + _t14*params->c_ss[2] + _t15*params->c_ss[3] + params->c_ss[0];
  const double _t21 = my_piecewise3(_t18, 0, _hc0[0]*_t20);
  const double _t22 = 0.2e1*_t21;
  const double _t23 = ((_hc2[0]) * (_hc2[0]));
  const double _t24 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t25 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*params->c_ab[4] + _hc2[0]*params->c_ab[1] + _t23*params->c_ab[2] + _t24*params->c_ab[3] + params->c_ab[0];
  const double _t26 = _hc1[0] - _t22;
  const double _t27 = ((_hc4[0]) * (_hc4[0]));
  const double _t28 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t29 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_x[4] + _hc4[0]*params->c_x[1] + _t27*params->c_x[2] + _t28*params->c_x[3] + params->c_x[0];
  const double _t32 = my_piecewise3(_t18, 0, _t20*my_piecewise3(_t31, 0, _hc5[0]));
  const double _t33 = _t16*_t22 + _t25*_t26 + 0.2e1*_t29*_t32;
  const double _t34 = _hc3[1]*_t21*(0.2e1*_hc3[0]*params->c_ss[2] + 0.3e1*_t14*params->c_ss[3] + 0.4e1*_t15*params->c_ss[4] + params->c_ss[1]);
  const double _t37 = _hc2[1]*_t26*(0.2e1*_hc2[0]*params->c_ab[2] + 0.3e1*_t23*params->c_ab[3] + 0.4e1*_t24*params->c_ab[4] + params->c_ab[1]);
  const double _t39 = 0.12e2*my_piecewise3(_t18, 0, -0.1e1 / 0.12e2*_hc0[2]*_t19*_t38);
  const double _t40 = _hc4[1]*_t32*(0.2e1*_hc4[0]*params->c_x[2] + 0.3e1*_t27*params->c_x[3] + 0.4e1*_t28*params->c_x[4] + params->c_x[1]);

  const double zk = _t33;
  const double dF_dna = _t33 - 0.1e1 / 0.6e1*na*(-_t16*_t39 + _t25*(_hc1[2]*_t8*_t9 + _t39) - 0.12e2*_t29*my_piecewise3(_t18, 0, _t20*my_piecewise3(_t31, 0, -0.1e1 / 0.6e1*_hc5[2]*_t38)) + _t34*_t36 + 0.8e1*_t35*_t37 + _t36*_t40);
  const double dF_dgaa = _t1*_t10*(_t34 + (0.1e1 / 0.2e1)*_t37 + _t40)/_t11;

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
  gga_xc_b97_params *params;

  assert(p->params != NULL);
  params = (gga_xc_b97_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.2e1*na;
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = -_t2*(-_t3 + _t4) <= 0;
  const double _t6 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t7 = POW_1_3(_t1);
  const double _t8 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t7;
  const double _t9 = _t8/POW_1_3(na);
  const double _t10 = (0.1e1 / 0.2e1)/(M_CBRTPI*_t7);
  const double _t11 = POW_1_3(0.12e2)*_t10;
  const double _t12 = _t11*my_piecewise3(_t5, _t6, _t9);
  const double _t13 = 0.2e1*nb;
  const double _t14 = -_t2*(-_t13 + _t4) <= 0;
  const double _t15 = _t8/POW_1_3(nb);
  const double _t16 = _t11*my_piecewise3(_t14, _t6, _t15);
  const double _t17 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t18 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t19 = _t2*_t3;
  const double _t20 = _t19 <= p->zeta_threshold;
  const double _t21 = _t20 || na <= p->dens_threshold;
  const double _t22 = (0.1e1 / 0.2e1)*my_piecewise3(_t5, p->zeta_threshold, _t19);
  const double _t24 = _t13*_t2;
  const double _t25 = _t24 <= p->zeta_threshold;
  const double _t26 = _t25 || nb <= p->dens_threshold;
  const double _t27 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, p->zeta_threshold, _t24);
  const double _t29 = ((my_piecewise3(_t20, _t6, _t9)) * (my_piecewise3(_t20, _t6, _t9)) * (my_piecewise3(_t20, _t6, _t9)));
  const double _t30 = 0.2e1*p->dens_threshold;
  const double _t31 = ((my_piecewise3(_t25, _t6, _t15)) * (my_piecewise3(_t25, _t6, _t15)) * (my_piecewise3(_t25, _t6, _t15)));
  double _hc0[3];
  f_pw(p, _t12, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t16, 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, POW_1_3(0.6e1)*_t10, _t2*(na - nb), _hc2);
  double _hc3[3];
  b97_u(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*M_SQRT2*sqrt(gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb))), _hc3);
  double _hc4[3];
  b97_u(p, 0.20000000000000001, _t17, _hc4);
  double _hc5[3];
  b97_u(p, 0.20000000000000001, _t18, _hc5);
  double _hc6[3];
  b97_u(p, 0.0040000000000000001, _t17, _hc6);
  double _hc7[3];
  lda_x_spin(p, _t12, 0.1e1, _hc7);
  double _hc8[3];
  b97_u(p, 0.0040000000000000001, _t18, _hc8);
  double _hc9[3];
  lda_x_spin(p, _t16, 0.1e1, _hc9);
  const double _t23 = my_piecewise3(_t21, 0, _hc0[0]*_t22);
  const double _t28 = my_piecewise3(_t26, 0, _hc1[0]*_t27);

  const double zk = _t23*(((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4] + ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[3] + ((_hc4[0]) * (_hc4[0]))*params->c_ss[2] + _hc4[0]*params->c_ss[1] + params->c_ss[0]) + _t28*(((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[4] + ((_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[3] + ((_hc5[0]) * (_hc5[0]))*params->c_ss[2] + _hc5[0]*params->c_ss[1] + params->c_ss[0]) - (-_hc2[0] + _t23 + _t28)*(((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[4] + ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[3] + ((_hc3[0]) * (_hc3[0]))*params->c_ab[2] + _hc3[0]*params->c_ab[1] + params->c_ab[0]) + (((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_x[4] + ((_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_x[3] + ((_hc6[0]) * (_hc6[0]))*params->c_x[2] + _hc6[0]*params->c_x[1] + params->c_x[0])*my_piecewise3(_t21, 0, _t22*my_piecewise3((0.1e1 / 0.2e1)*(_t1 - _t29*_t30)/_t29 <= 0, 0, _hc7[0])) + (((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_x[4] + ((_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_x[3] + ((_hc8[0]) * (_hc8[0]))*params->c_x[2] + _hc8[0]*params->c_x[1] + params->c_x[0])*my_piecewise3(_t26, 0, _t27*my_piecewise3((0.1e1 / 0.2e1)*(_t1 - _t30*_t31)/_t31 <= 0, 0, _hc9[0]));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_b97_params *params;

  assert(p->params != NULL);
  params = (gga_xc_b97_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.2e1*na;
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = -_t2*(-_t3 + _t4) <= 0;
  const double _t6 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7/POW_1_3(na);
  const double _t9 = POW_1_3(_t1);
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = _t10*_t8;
  const double _t12 = my_piecewise3(_t5, _t6, _t11);
  const double _t13 = (0.1e1 / (_t9));
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = (0.1e1 / (M_CBRTPI));
  const double _t16 = POW_1_3(0.12e2)*_t15;
  const double _t17 = _t14*_t16;
  const double _t18 = _t12*_t17;
  const double _t19 = 0.2e1*nb;
  const double _t20 = -_t2*(-_t19 + _t4) <= 0;
  const double _t21 = _t7/POW_1_3(nb);
  const double _t22 = _t10*_t21;
  const double _t23 = my_piecewise3(_t20, _t6, _t22);
  const double _t24 = _t17*_t23;
  const double _t25 = POW_1_3(0.6e1)*_t15;
  const double _t26 = _t2*(na - nb);
  const double _t27 = M_SQRT2;
  const double _t28 = sqrt(gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t29 = sqrt(gaa);
  const double _t30 = (0.1e1 / (na * POW_1_3(na)));
  const double _t31 = _t29*_t30;
  const double _t32 = sqrt(gbb);
  const double _t33 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t34 = _t32*_t33;
  const double _t38 = _t2*_t3;
  const double _t39 = _t38 <= p->zeta_threshold;
  const double _t40 = _t39 || na <= p->dens_threshold;
  const double _t41 = my_piecewise3(_t5, p->zeta_threshold, _t38);
  const double _t42 = (0.1e1 / 0.2e1)*_t41;
  const double _t47 = _t19*_t2;
  const double _t48 = _t47 <= p->zeta_threshold;
  const double _t49 = _t48 || nb <= p->dens_threshold;
  const double _t50 = my_piecewise3(_t20, p->zeta_threshold, _t47);
  const double _t51 = (0.1e1 / 0.2e1)*_t50;
  const double _t60 = ((my_piecewise3(_t39, _t6, _t11)) * (my_piecewise3(_t39, _t6, _t11)) * (my_piecewise3(_t39, _t6, _t11)));
  const double _t61 = 0.2e1*p->dens_threshold;
  const double _t62 = (0.1e1 / 0.2e1)*(_t1 - _t60*_t61)/_t60 <= 0;
  const double _t68 = ((my_piecewise3(_t48, _t6, _t22)) * (my_piecewise3(_t48, _t6, _t22)) * (my_piecewise3(_t48, _t6, _t22)));
  const double _t69 = (0.1e1 / 0.2e1)*(_t1 - _t61*_t68)/_t68 <= 0;
  const double _t73 = 0.2e1*params->c_ss[2];
  const double _t74 = 0.3e1*params->c_ss[3];
  const double _t75 = 0.4e1*params->c_ss[4];
  const double _t77 = 0.8e1*_t29/(na * na * POW_1_3(na));
  const double _t80 = 0.2e1*params->c_x[2];
  const double _t81 = 0.3e1*params->c_x[3];
  const double _t82 = 0.4e1*params->c_x[4];
  const double _t84 = (0.1e1 / (_t1 * _t1));
  const double _t85 = my_piecewise3(_t20, 0, -_t19*_t84);
  const double _t87 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t88 = (0.1e1 / 0.6e1)*_t21;
  const double _t89 = -_t2*_t23;
  const double _t90 = _t13*_t16;
  const double _t91 = _t90*(_t89 + 0.3e1*my_piecewise3(_t20, 0, _t87*_t88));
  const double _t94 = 0.2e1*_t2;
  const double _t95 = my_piecewise3(_t5, 0, _t94*(-_t2*na + 0.1e1));
  const double _t97 = -_t12*_t2;
  const double _t98 = (0.1e1 / 0.6e1)*_t8;
  const double _t99 = _t90*(_t97 + 0.3e1*my_piecewise3(_t5, 0, _t98*(_t87 - _t9/na)));
  const double _t108 = (0.1e1 / 0.6e1)*_t1;
  const double _t110 = 0.8e1*_t32/(nb * nb * POW_1_3(nb));
  const double _t112 = my_piecewise3(_t5, 0, -_t3*_t84);
  const double _t113 = _t90*(_t97 + 0.3e1*my_piecewise3(_t5, 0, _t87*_t98));
  const double _t115 = my_piecewise3(_t20, 0, _t94*(-_t2*nb + 0.1e1));
  const double _t116 = _t90*(_t89 + 0.3e1*my_piecewise3(_t20, 0, _t88*(_t87 - _t9/nb)));
  const double _t118 = 0.2e1/_t29;
  const double _t119 = (0.1e1 / 0.4e1)*_t1;
  const double _t120 = 0.2e1/_t32;
  double _hc0[3];
  f_pw(p, _t18, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t24, 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, _t14*_t25, _t26, _hc2);
  double _hc3[3];
  b97_u(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*_t27*_t28, _hc3);
  double _hc4[3];
  b97_u(p, 0.20000000000000001, _t31, _hc4);
  double _hc5[3];
  b97_u(p, 0.20000000000000001, _t34, _hc5);
  double _hc6[3];
  b97_u(p, 0.0040000000000000001, _t31, _hc6);
  double _hc7[3];
  lda_x_spin(p, _t18, 0.1e1, _hc7);
  double _hc8[3];
  b97_u(p, 0.0040000000000000001, _t34, _hc8);
  double _hc9[3];
  lda_x_spin(p, _t24, 0.1e1, _hc9);
  const double _t35 = ((_hc4[0]) * (_hc4[0]));
  const double _t36 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t37 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4] + _hc4[0]*params->c_ss[1] + _t35*params->c_ss[2] + _t36*params->c_ss[3] + params->c_ss[0];
  const double _t43 = my_piecewise3(_t40, 0, _hc0[0]*_t42);
  const double _t44 = ((_hc5[0]) * (_hc5[0]));
  const double _t45 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t46 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[4] + _hc5[0]*params->c_ss[1] + _t44*params->c_ss[2] + _t45*params->c_ss[3] + params->c_ss[0];
  const double _t52 = my_piecewise3(_t49, 0, _hc1[0]*_t51);
  const double _t53 = ((_hc3[0]) * (_hc3[0]));
  const double _t54 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t55 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[4] + _hc3[0]*params->c_ab[1] + _t53*params->c_ab[2] + _t54*params->c_ab[3] + params->c_ab[0];
  const double _t56 = -_hc2[0] + _t43 + _t52;
  const double _t57 = ((_hc6[0]) * (_hc6[0]));
  const double _t58 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t59 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_x[4] + _hc6[0]*params->c_x[1] + _t57*params->c_x[2] + _t58*params->c_x[3] + params->c_x[0];
  const double _t63 = my_piecewise3(_t62, 0, _hc7[0]);
  const double _t64 = my_piecewise3(_t40, 0, _t42*_t63);
  const double _t65 = ((_hc8[0]) * (_hc8[0]));
  const double _t66 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t67 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_x[4] + _hc8[0]*params->c_x[1] + _t65*params->c_x[2] + _t66*params->c_x[3] + params->c_x[0];
  const double _t70 = my_piecewise3(_t69, 0, _hc9[0]);
  const double _t71 = my_piecewise3(_t49, 0, _t51*_t70);
  const double _t72 = _t37*_t43 + _t46*_t52 - _t55*_t56 + _t59*_t64 + _t67*_t71;
  const double _t76 = _hc4[1]*_t43*(_hc4[0]*_t73 + _t35*_t74 + _t36*_t75 + params->c_ss[1]);
  const double _t78 = _hc3[1]*_t27*_t56*(0.2e1*_hc3[0]*params->c_ab[2] + 0.3e1*_t53*params->c_ab[3] + 0.4e1*_t54*params->c_ab[4] + params->c_ab[1])/_t28;
  const double _t79 = 0.4e1*_t78;
  const double _t83 = _hc6[1]*_t64*(_hc6[0]*_t80 + _t57*_t81 + _t58*_t82 + params->c_x[1]);
  const double _t86 = 0.6e1*_hc1[0];
  const double _t92 = _hc1[2]*_t50;
  const double _t93 = 0.6e1*my_piecewise3(_t49, 0, (0.1e1 / 0.12e2)*_t85*_t86 + (0.1e1 / 0.12e2)*_t91*_t92);
  const double _t96 = 0.6e1*_hc0[0];
  const double _t100 = _hc0[2]*_t41;
  const double _t101 = 0.6e1*my_piecewise3(_t40, 0, (0.1e1 / 0.12e2)*_t100*_t99 + (0.1e1 / 0.12e2)*_t95*_t96);
  const double _t102 = (0.1e1 / 0.6e1)*_hc9[2];
  const double _t103 = 0.6e1*_t67;
  const double _t104 = (0.1e1 / 0.6e1)*_hc7[2];
  const double _t105 = 0.6e1*_t59;
  const double _t106 = _hc2[2]*_t25/(_t1 * POW_1_3(_t1));
  const double _t107 = 0.6e1*_hc2[1]*_t2;
  const double _t109 = _hc5[1]*_t52*(_hc5[0]*_t73 + _t44*_t74 + _t45*_t75 + params->c_ss[1]);
  const double _t111 = _hc8[1]*_t71*(_hc8[0]*_t80 + _t65*_t81 + _t66*_t82 + params->c_x[1]);
  const double _t114 = 0.6e1*my_piecewise3(_t40, 0, (0.1e1 / 0.12e2)*_t100*_t113 + (0.1e1 / 0.12e2)*_t112*_t96);
  const double _t117 = 0.6e1*my_piecewise3(_t49, 0, (0.1e1 / 0.12e2)*_t115*_t86 + (0.1e1 / 0.12e2)*_t116*_t92);

  const double zk = _t72;
  const double dF_dna = _t108*(_t101*_t37 + _t103*my_piecewise3(_t49, 0, (0.1e1 / 0.2e1)*_t50*my_piecewise3(_t69, 0, _t102*_t91) + (0.1e1 / 0.2e1)*_t70*_t85) + _t105*my_piecewise3(_t40, 0, (0.1e1 / 0.2e1)*_t41*my_piecewise3(_t62, 0, _t104*_t99) + (0.1e1 / 0.2e1)*_t63*_t95) + _t46*_t93 - _t55*(_t101 + _t106 - _t107*(0.1e1 - _t26) + _t93) - _t76*_t77 - _t77*_t83 + _t79*gaa/(na * na * na * POW_1_3(na) * POW_1_3(na))) + _t72;
  const double dF_dnb = _t108*(_t103*my_piecewise3(_t49, 0, (0.1e1 / 0.2e1)*_t115*_t70 + (0.1e1 / 0.2e1)*_t50*my_piecewise3(_t69, 0, _t102*_t116)) + _t105*my_piecewise3(_t40, 0, (0.1e1 / 0.2e1)*_t112*_t63 + (0.1e1 / 0.2e1)*_t41*my_piecewise3(_t62, 0, _t104*_t113)) - _t109*_t110 - _t110*_t111 + _t114*_t37 + _t117*_t46 - _t55*(_t106 + _t107*(_t26 + 0.1e1) + _t114 + _t117) + _t79*gbb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) + _t72;
  const double dF_dgaa = _t119*_t30*(_t118*_t76 + _t118*_t83 - _t30*_t78);
  const double dF_dgab = 0;
  const double dF_dgbb = _t119*_t33*(_t109*_t120 + _t111*_t120 - _t33*_t78);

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
