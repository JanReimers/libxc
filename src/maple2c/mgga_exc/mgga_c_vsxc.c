/*
  Generated from python/mgga_exc/mgga_c_vsxc.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_vsxc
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

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = (rs * rs);
  const double _t5 = 0.10186556948*_t2 + 0.47231125997999995*_t3 + 0.030651699315999998*_t4 + 0.22308199064000001*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
  const double _t8 = 0.029729725187999999*_t2 + 0.3497952466*_t3 + 0.016775784198*_t4 + 0.12236585478000001*rs;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = xc_log1p(_t9);
  const double _t11 = 0.00375733525*rs + 0.0337738;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.29241118113173231*_t12;
  const double _t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t18 = 0.10465751433999999*_t2 + 0.43896648423000001*_t3 + 0.019436972918999998*_t4 + 0.19269083139000001*rs;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = xc_log1p(_t19);
  const double _t21 = _t1*_t7 - 0.58482236226346462*_t12 - _t17*_t20;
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
  const double _t27 = _t11*(0.044594587781999998*_t25 + 0.1748976233*_t26 + 0.033551568396000001*rs + 0.12236585478000001)/((_t8 * _t8)*(_t9 + 0.1e1));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _t1*(0.15279835421999999*_t25 + 0.23615562998999998*_t26 + 0.061303398631999996*rs + 0.22308199064000001)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.01328816518*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.0010986868383603927*_t10*_t16 + _t16*_t22*(0.0021973736767207854*_t10 - _t17*(0.15698627151*_t25 + 0.219483242115*_t26 + 0.038873945837999996*rs + 0.19269083139000001)/((_t18 * _t18)*(_t19 + 0.1e1)) + 0.0063885170359999997*_t20 - 0.58482236226346462*_t27 + _t28) + 0.29241118113173231*_t16*_t27 + _t28;
  out[2] = df_drs;
#endif
}

static inline void gvt4_gamm(const xc_func_type *p, double alpha, double x, double z, double *out) {

  const double _t1 = (x * x) + z;

  const double f = _t1*alpha + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = alpha;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*alpha*x;
  out[2] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dalpha = _t1;
  out[3] = df_dalpha;
#endif
}

static inline void vsxc_comp(const xc_func_type *p, double rs, double z, double spin, double xs, double ts, double *out) {
  mgga_c_vsxc_params *params = (mgga_c_vsxc_params *)(p->params);

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = my_piecewise3(_t3, (0.1e1 / (POW_1_3(p->zeta_threshold))), (0.1e1 / (POW_1_3(_t2))));
  const double _t5 = M_CBRT2;
  const double _t6 = _t5*rs;
  const double _t8 = _t3 || (0.3e1 / 0.8e1)*_t2/(M_PI*(rs * rs * rs)) <= p->dens_threshold;
  const double _t9 = my_piecewise3(_t3, p->zeta_threshold, _t2);
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t12 = (0.1e1 / (ts));
  const double _t13 = (xs * xs);
  const double _t14 = _t12*_t13;
  const double _t15 = 0.5e1*_t13;
  const double _t16 = -0.3e1*_t1 + 0.10e2*ts;
  const double _t18 = _t16*params->dss[4];
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = 0.25e2*params->dss[0];
#endif
  double _hc0[4];
  gvt4_gamm(p, params->alpha_ss, xs, -0.3e1 / 0.5e1*_t1 + 0.2e1*ts, _hc0);
  double _hc1[3];
  f_pw(p, _t4*_t6, 0.1e1, _hc1);
  const double _t7 = (0.1e1 / ((_hc0[0])));
  const double _t11 = _t7*my_piecewise3(_t8, 0, _hc1[0]*_t10);
  const double _t17 = _t7*(_t15*params->dss[1] + _t16*params->dss[2]);
  const double _t19 = (_t15*_t18 + (_t16 * _t16)*params->dss[5] + 0.25e2*params->dss[3]*(xs * xs * xs * xs))/((_hc0[0]) * (_hc0[0]));
  const double _t20 = (0.1e1 - 0.1e1 / 0.8e1*_t14)*((0.1e1 / 0.5e1)*_t17 + (0.1e1 / 0.25e2)*_t19 + params->dss[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = 0.5e1*_t17 + _t19 + _t21;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = 0.10e2*_t17;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = 0.3e1*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = _t7*(0.8e1 - _t14);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = (0.1e1 / 0.200e3)*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = _t20*_t7;
#endif

  const double f = _t11*_t20;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts = _t26*(_t13*_t22/(ts * ts) - 0.2e1*_t25*(_hc0[1]*_t21 + _hc0[1]*_t23 + _hc0[1]*_t24 - 0.5e1*_t7*(_t15*params->dss[4] + 0.2e1*_t16*params->dss[5]) - 0.25e2*params->dss[2]));
  out[1] = df_dts;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = -_t26*(0.2e1*_t12*_t22*xs + _t25*(_hc0[2]*_t21 + _hc0[2]*_t23 + _hc0[2]*_t24 - 0.10e2*_t7*xs*(0.10e2*_t13*params->dss[3] + _t18) - 0.50e2*params->dss[1]*xs));
  out[2] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dspin = 0;
  out[3] = df_dspin;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t27*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t3, 0, 0.1e1) + (0.1e1 / 0.2e1)*_hc1[2]*_t6*_t9*my_piecewise3(_t3, 0, -(0.1e1 / 0.3e1)/(_t2 * POW_1_3(_t2))));
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t27*my_piecewise3(_t8, 0, _hc1[2]*_t10*_t4*_t5);
  out[5] = df_drs;
#endif
}

static inline void vsxc_fpar(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[6];
  vsxc_comp(p, rs, z, 0, xs0, ts0, _hc0);
  double _hc1[6];
  vsxc_comp(p, rs, -z, 0, xs1, ts1, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc1[1];
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[1];
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc1[2];
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[2];
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4] - _hc1[4];
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _hc1[5];
  out[6] = df_drs;
#endif
}

static inline void vsxc_fperp(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {
  mgga_c_vsxc_params *params = (mgga_c_vsxc_params *)(p->params);

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t4 = my_piecewise3(_t2, _t3, (0.1e1 / (POW_1_3(_t1))));
  const double _t5 = M_CBRT2;
  const double _t6 = _t5*rs;
  const double _t7 = z - 0.1e1;
  const double _t8 = -_t7;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = my_piecewise3(_t9, _t3, (0.1e1 / (POW_1_3(_t8))));
  const double _t11 = (xs0 * xs0) + (xs1 * xs1);
  const double _t12 = sqrt(_t11);
  const double _t13 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t14 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t15 = _t2 || _t1*_t14 <= p->dens_threshold;
  const double _t16 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t17 = (0.1e1 / 0.2e1)*_t16;
  const double _t18 = _t9 || -_t14*_t7 <= p->dens_threshold;
  const double _t19 = my_piecewise3(_t9, p->zeta_threshold, _t8);
  const double _t20 = (0.1e1 / 0.2e1)*_t19;
  const double _t23 = 0.5e1*_t11;
  const double _t24 = -0.3e1*_t13 + 0.5e1*ts0 + 0.5e1*ts1;
  const double _t25 = _t23*params->dab[1] + 0.2e1*_t24*params->dab[2];
  const double _t28 = 0.4e1*params->dab[5];
  const double _t29 = _t24*params->dab[4];
  double _hc0[3];
  f_pw(p, _t4*_t6, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t10*_t6, 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, rs, z, _hc2);
  double _hc3[4];
  gvt4_gamm(p, params->alpha_ab, _t12, -0.6e1 / 0.5e1*_t13 + 0.2e1*ts0 + 0.2e1*ts1, _hc3);
  const double _t21 = -_hc2[0] + my_piecewise3(_t15, 0, _hc0[0]*_t17) + my_piecewise3(_t18, 0, _hc1[0]*_t20);
  const double _t22 = (0.1e1 / ((_hc3[0])));
  const double _t26 = (0.1e1 / 0.5e1)*_t22;
  const double _t27 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t30 = _t27*(0.25e2*(_t11 * _t11)*params->dab[3] + 0.10e2*_t11*_t29 + (_t24 * _t24)*_t28);
  const double _t31 = _t22*(_t25*_t26 + (0.1e1 / 0.25e2)*_t30 + params->dab[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = (0.2e1 / 0.5e1)*_t22*_t25;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = (0.3e1 / 0.25e2)*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = _t21*_t27;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t35 = 0.2e1*_t34*(_hc3[1]*_t32 + _hc3[1]*_t33 + _hc3[1]*params->dab[0] - _t26*(_t23*params->dab[4] + _t24*_t28) - params->dab[2]);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = _hc3[2]/_t12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = _t34*(-0.4e1 / 0.5e1*_t22*(_t23*params->dab[3] + _t29) + _t32*_t36 + _t33*_t36 + _t36*params->dab[0] - 0.2e1*params->dab[1]);
#endif

  const double f = -_t21*_t31;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t35;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t35;
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t37*xs1;
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t37*xs0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t31*(-_hc2[1] + my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t2, 0, 0.1e1) + (0.1e1 / 0.2e1)*_hc0[2]*_t16*_t6*my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)))) + my_piecewise3(_t18, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t9, 0, -0.1e1) + (0.1e1 / 0.2e1)*_hc1[2]*_t19*_t6*my_piecewise3(_t9, 0, (0.1e1 / 0.3e1)/(_t8 * POW_1_3(_t8)))));
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t31*(-_hc2[2] + my_piecewise3(_t15, 0, _hc0[2]*_t17*_t4*_t5) + my_piecewise3(_t18, 0, _hc1[2]*_t10*_t20*_t5));
  out[6] = df_drs;
#endif
}

static inline void vsxc_f(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[7];
  vsxc_fpar(p, rs, z, xs0, xs1, ts0, ts1, _hc0);
  double _hc1[7];
  vsxc_fperp(p, rs, z, xs0, xs1, ts0, ts1, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc0[1] + _hc1[1];
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[2] + _hc1[2];
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[3] + _hc1[3];
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[4] + _hc1[4];
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5] + _hc1[5];
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[6] + _hc1[6];
  out[6] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_vsxc_params *params;

  assert(p->params != NULL);
  params = (mgga_c_vsxc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t3 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = -0.3e1 / 0.5e1*_t4 + 0.2e1*_t5*_t6*ta;
  const double _t8 = M_CBRT2;
  const double _t11 = 0.5e1*_t5*gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = 0.3e1*_t4 - 0.10e2*_t5*_t6*ta;
  const double _t13 = 0.50e2*_t8*(gaa * gaa)/(na * na * na * na * na * POW_1_3(na));
  const double _t14 = (_t12 * _t12);
  const double _t15 = _t11*_t12;
  double _hc0[3];
  f_pw(p, POW_1_3(0.12e2)*_t2*my_piecewise3(_t1, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1), 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, POW_1_3(0.6e1)*_t2, 0, _hc1);
  double _hc2[4];
  gvt4_gamm(p, params->alpha_ab, pow(0.2e1, 0.5e1 / 0.6e1)*_t3, 0.2e1*_t7, _hc2);
  double _hc3[4];
  gvt4_gamm(p, params->alpha_ss, _t3*_t8, _t7, _hc3);
  const double _t9 = (0.1e1 / ((_hc2[0])));
  const double _t10 = my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t1, p->zeta_threshold, 0.1e1));
  const double _t16 = (0.1e1 / ((_hc3[0])));

  const double zk = -0.1e1 / 0.100e3*_t10*_t16*(gaa/(na*ta) - 0.8e1)*(0.5e1*_t16*(_t11*params->dss[1] - _t12*params->dss[2]) + 0.25e2*params->dss[0] + (_t13*params->dss[3] + _t14*params->dss[5] - _t15*params->dss[4])/((_hc3[0]) * (_hc3[0]))) + (0.1e1 / 0.25e2)*_t9*(_hc1[0] - 0.2e1*_t10)*(0.10e2*_t9*(_t11*params->dab[1] - _t12*params->dab[2]) + 0.25e2*params->dab[0] + 0.4e1*(_t13*params->dab[3] + _t14*params->dab[5] - _t15*params->dab[4])/((_hc2[0]) * (_hc2[0])));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_vsxc_params *params;

  assert(p->params != NULL);
  params = (mgga_c_vsxc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t5 = POW_1_3(0.12e2)*_t3*my_piecewise3(_t4, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1);
  const double _t6 = POW_1_3(0.6e1)*_t3;
  const double _t7 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t8 = sqrt(gaa);
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = _t8*_t9;
  const double _t11 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = -0.3e1 / 0.5e1*_t11 + 0.2e1*_t12*_t13*ta;
  const double _t15 = M_CBRT2;
  const double _t17 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t18 = my_piecewise3(_t4, p->zeta_threshold, 0.1e1);
  const double _t22 = 0.25e2*params->dab[0];
  const double _t23 = _t12*params->dab[1];
  const double _t24 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t25 = 0.5e1*_t24;
  const double _t26 = _t23*_t25;
  const double _t27 = 0.3e1*_t11 - 0.10e2*_t12*_t13*ta;
  const double _t30 = (gaa * gaa);
  const double _t31 = _t30*params->dab[3];
  const double _t32 = 0.50e2*_t15;
  const double _t33 = _t32/(na * na * na * na * na * POW_1_3(na));
  const double _t34 = _t31*_t33;
  const double _t35 = (_t27 * _t27);
  const double _t36 = _t25*params->dab[4];
  const double _t37 = _t12*_t27;
  const double _t41 = 0.25e2*params->dss[0];
  const double _t42 = _t12*_t25*params->dss[1];
  const double _t45 = _t30*params->dss[3];
  const double _t46 = _t33*_t45;
  const double _t47 = _t25*params->dss[4];
  const double _t50 = (0.1e1 / (ta));
  const double _t51 = (0.1e1 / (na));
  const double _t52 = _t51*gaa;
  const double _t53 = _t50*_t52 - 0.8e1;
  const double _t58 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t59 = 0.5e1*ta;
  const double _t60 = 0.4e1*_t52;
  const double _t61 = _t1*_t12;
  const double _t65 = 0.25e2*_t24*ta;
  const double _t66 = 0.40e2/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t67 = -_t27;
  const double _t68 = _t15*_t67;
  const double _t69 = _t59*_t68;
  const double _t70 = _t68*params->dab[4];
  const double _t71 = 0.2e1*_t52;
  const double _t77 = 0.25e2*_t15;
  const double _t79 = _t68*params->dss[4];
  const double _t83 = (0.1e1 / (_t8));
  const double _t85 = 0.20e2*_t24;
  const double _t86 = (_t67 * _t67);
  const double _t87 = _t12*_t67;
  const double _t88 = _t15*_t9;
  const double _t91 = _t15*_t27;
  const double _t92 = _t13*_t15;
  double _hc0[3];
  f_pw(p, _t2*_t5, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t2*_t6, 0, _hc1);
  double _hc2[4];
  gvt4_gamm(p, params->alpha_ab, _t10*_t7, 0.2e1*_t14, _hc2);
  double _hc3[4];
  gvt4_gamm(p, params->alpha_ss, _t10*_t15, _t14, _hc3);
  const double _t16 = (0.1e1 / ((_hc2[0])));
  const double _t19 = my_piecewise3(_t17, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t18);
  const double _t20 = 0.2e1*_t19;
  const double _t21 = _hc1[0] - _t20;
  const double _t28 = _t16*(_t26 - _t27*params->dab[2]);
  const double _t29 = (0.1e1 / ((_hc2[0]) * (_hc2[0])));
  const double _t38 = _t29*(_t34 + _t35*params->dab[5] - _t36*_t37);
  const double _t39 = _t22 + 0.10e2*_t28 + 0.4e1*_t38;
  const double _t40 = (0.1e1 / ((_hc3[0])));
  const double _t43 = _t40*(-_t27*params->dss[2] + _t42);
  const double _t44 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t48 = _t44*(_t35*params->dss[5] - _t37*_t47 + _t46);
  const double _t49 = _t40*(_t41 + 0.5e1*_t43 + _t48);
  const double _t54 = _t19*_t53;
  const double _t55 = _t49*_t54;
  const double _t56 = 0.3e1*_t49;
  const double _t57 = my_piecewise3(_t17, 0, -0.1e1 / 0.12e2*_hc0[2]*_t18*_t5*_t9);
  const double _t62 = _hc2[2]*_t7;
  const double _t63 = _hc2[1]*_t59*_t61 + _t62*_t8;
  const double _t64 = 0.20e2*_t28;
  const double _t72 = 0.20e2*_t16;
  const double _t73 = 0.12e2*_t38;
  const double _t74 = 0.16e2*_t21*_t29;
  const double _t75 = _hc3[1]*_t15;
  const double _t76 = 0.2e1*_hc3[2]*_t8 + _t1*_t59*_t75;
  const double _t78 = 0.10e2*_t43;
  const double _t80 = 0.10e2*_t40;
  const double _t81 = 0.3e1*_t48;
  const double _t82 = _t20*_t44*_t53;
  const double _t84 = _hc3[2]*_t83;
  const double _t89 = _t62*_t83;
  const double _t90 = _hc2[1]*_t15;

  const double zk = (0.1e1 / 0.25e2)*_t16*_t21*_t39 - 0.1e1 / 0.100e3*_t55;
  const double dF_dna = (0.1e1 / 0.25e2)*_t16*_t21*_t39 - 0.1e1 / 0.100e3*_t55 - 0.1e1 / 0.300e3*na*(_t15*_t58*_t82*(-_t1*_t77*(_t59*params->dss[2] + _t60*params->dss[1]) - _t1*_t80*(_t45*_t66 + _t65*params->dss[4] + _t69*params->dss[5] + _t71*_t79) + _t41*_t76 + _t76*_t78 + _t76*_t81) + 0.2e1*_t16*_t39*(_hc1[2]*_t6*_t9 + 0.12e2*_t57) - _t19*_t50*_t56*gaa/(na * na) + _t53*_t56*_t57 - _t58*_t74*(-_t1*_t15*_t72*(_t31*_t66 + _t65*params->dab[4] + _t69*params->dab[5] + _t70*_t71) + _t22*_t63 - 0.25e2*_t61*(_t59*params->dab[2] + _t60*params->dab[1]) + _t63*_t64 + _t63*_t73));
  const double dF_dgaa = -0.1e1 / 0.200e3*na*(_t20*_t49*_t50*_t51 + 0.4e1*_t21*_t29*_t9*(-0.40e2*_t16*_t88*(_t70 + _t85*params->dab[3]) + _t22*_t89 - 0.100e3*_t23*_t9 + 0.12e2*_t29*_t89*(_t34 + _t36*_t87 + _t86*params->dab[5]) + _t72*_t89*(_t26 + _t67*params->dab[2])) - _t44*_t54*_t88*(-_t32*_t9*params->dss[1] + _t41*_t84 + 0.3e1*_t44*_t84*(_t46 + _t47*_t87 + _t86*params->dss[5]) + _t80*_t84*(_t42 + _t67*params->dss[2]) - _t80*_t9*(_t79 + _t85*params->dss[3])));
  const double dF_dla = 0;
  const double dF_dta = (0.1e1 / 0.100e3)*na*(_t19*_t49*_t52/(ta * ta) - _t74*_t92*(_t22*_t90 + _t64*_t90 - _t72*(_t36 - _t91*params->dab[5]) + _t73*_t90 - _t77*params->dab[2]) + _t82*_t92*(_t41*_t75 + _t75*_t78 + _t75*_t81 - _t77*params->dss[2] - _t80*(_t47 - _t91*params->dss[5])));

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
  mgga_c_vsxc_params *params;

  assert(p->params != NULL);
  params = (mgga_c_vsxc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.2e1*na;
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = -_t3 + _t4;
  const double _t6 = -_t2*_t5 <= 0;
  const double _t7 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t8 = POW_1_3(_t1);
  const double _t9 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t8;
  const double _t10 = (0.1e1 / 0.2e1)/(M_CBRTPI*_t8);
  const double _t11 = POW_1_3(0.12e2)*_t10;
  const double _t12 = 0.2e1*nb;
  const double _t13 = -_t12 + _t4;
  const double _t14 = -_t13*_t2 <= 0;
  const double _t15 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t16 = gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = _t15 + _t16;
  const double _t18 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t19 = _t18*ta;
  const double _t20 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t21 = _t20*tb;
  const double _t22 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t23 = (0.3e1 / 0.5e1)*_t22;
  const double _t25 = _t2*_t3;
  const double _t26 = _t25 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t28 = 0.25e2*params->dss[0];
  const double _t29 = 0.5e1*params->dss[1];
  const double _t30 = 0.3e1*_t22;
  const double _t31 = -0.10e2*_t19 + _t30;
  const double _t32 = 0.25e2*params->dss[3];
  const double _t33 = 0.5e1*params->dss[4];
  const double _t35 = _t12*_t2;
  const double _t36 = _t35 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t38 = -0.10e2*_t21 + _t30;
  const double _t40 = 0.5e1*_t19 + 0.5e1*_t21 - _t30;
  double _hc0[3];
  f_pw(p, _t11*my_piecewise3(_t6, _t7, _t9/POW_1_3(na)), 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t11*my_piecewise3(_t14, _t7, _t9/POW_1_3(nb)), 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, POW_1_3(0.6e1)*_t10, _t2*(na - nb), _hc2);
  double _hc3[4];
  gvt4_gamm(p, params->alpha_ab, sqrt(_t17), 0.2e1*_t19 + 0.2e1*_t21 - 0.2e1*_t23, _hc3);
  double _hc4[4];
  gvt4_gamm(p, params->alpha_ss, sqrt(gaa)/(na * POW_1_3(na)), 0.2e1*_t18*ta - _t23, _hc4);
  double _hc5[4];
  gvt4_gamm(p, params->alpha_ss, sqrt(gbb)/(nb * POW_1_3(nb)), 0.2e1*_t20*tb - _t23, _hc5);
  const double _t24 = (0.1e1 / ((_hc4[0])));
  const double _t27 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t34 = (0.1e1 / ((_hc5[0])));
  const double _t37 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t39 = (0.1e1 / ((_hc3[0])));

  const double zk = -0.1e1 / 0.200e3*_t24*(gaa/(na*ta) - 0.8e1)*(0.5e1*_t24*(_t15*_t29 - _t31*params->dss[2]) + _t28 + (-_t15*_t31*_t33 + (_t31 * _t31)*params->dss[5] + _t32*(gaa * gaa)/(na * na * na * na * na * POW_1_3(na)))/((_hc4[0]) * (_hc4[0])))*my_piecewise3(_t26, 0, _t27*my_piecewise3(_t6, p->zeta_threshold, _t25)) - 0.1e1 / 0.200e3*_t34*(gbb/(nb*tb) - 0.8e1)*(_t28 + 0.5e1*_t34*(_t16*_t29 - _t38*params->dss[2]) + (-_t16*_t33*_t38 + _t32*(gbb * gbb)/(nb * nb * nb * nb * nb * POW_1_3(nb)) + (_t38 * _t38)*params->dss[5])/((_hc5[0]) * (_hc5[0])))*my_piecewise3(_t36, 0, _t37*my_piecewise3(_t14, p->zeta_threshold, _t35)) - 0.1e1 / 0.25e2*_t39*(-_hc2[0] + my_piecewise3(_t26, 0, _t27*my_piecewise3(-_t2*_t5 <= 0, p->zeta_threshold, _t25)) + my_piecewise3(_t36, 0, _t37*my_piecewise3(-_t13*_t2 <= 0, p->zeta_threshold, _t35)))*(0.5e1*_t39*(0.5e1*_t17*params->dab[1] + 0.2e1*_t40*params->dab[2]) + 0.25e2*params->dab[0] + (0.25e2*(_t17 * _t17)*params->dab[3] + 0.10e2*_t17*_t40*params->dab[4] + 0.4e1*(_t40 * _t40)*params->dab[5])/((_hc3[0]) * (_hc3[0])));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_vsxc_params *params;

  assert(p->params != NULL);
  params = (mgga_c_vsxc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.2e1*na;
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = -_t3 + _t4;
  const double _t6 = -_t2*_t5 <= 0;
  const double _t7 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t8 = (0.1e1 / (POW_1_3(na)));
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t8*_t9;
  const double _t11 = POW_1_3(_t1);
  const double _t12 = (0.1e1 / 0.2e1)*_t11;
  const double _t13 = _t10*_t12;
  const double _t14 = my_piecewise3(_t6, _t7, _t13);
  const double _t15 = (0.1e1 / (_t11));
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = (0.1e1 / (M_CBRTPI));
  const double _t18 = POW_1_3(0.12e2)*_t17;
  const double _t19 = _t16*_t18;
  const double _t20 = 0.2e1*nb;
  const double _t21 = -_t20 + _t4;
  const double _t22 = -_t2*_t21 <= 0;
  const double _t23 = (0.1e1 / (POW_1_3(nb)));
  const double _t24 = _t23*_t9;
  const double _t25 = _t12*_t24;
  const double _t26 = my_piecewise3(_t22, _t7, _t25);
  const double _t27 = POW_1_3(0.6e1)*_t17;
  const double _t28 = na - nb;
  const double _t29 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t30 = _t29*gaa;
  const double _t31 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t32 = _t31*gbb;
  const double _t33 = _t30 + _t32;
  const double _t34 = sqrt(_t33);
  const double _t35 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t36 = _t35*ta;
  const double _t37 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t38 = _t37*tb;
  const double _t39 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t40 = (0.3e1 / 0.5e1)*_t39;
  const double _t41 = sqrt(gaa);
  const double _t42 = (0.1e1 / (na * POW_1_3(na)));
  const double _t43 = sqrt(gbb);
  const double _t44 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t45 = (0.1e1 / (ta));
  const double _t46 = (0.1e1 / (na));
  const double _t47 = _t46*gaa;
  const double _t48 = _t45*_t47 - 0.8e1;
  const double _t49 = _t2*_t3;
  const double _t50 = _t49 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t51 = my_piecewise3(_t6, p->zeta_threshold, _t49);
  const double _t56 = 0.25e2*params->dss[0];
  const double _t57 = 0.5e1*params->dss[1];
  const double _t58 = 0.3e1*_t39;
  const double _t59 = -0.10e2*_t36 + _t58;
  const double _t60 = _t30*_t57 - _t59*params->dss[2];
  const double _t63 = (gaa * gaa);
  const double _t64 = 0.25e2*params->dss[3];
  const double _t65 = _t59*params->dss[4];
  const double _t70 = (0.1e1 / (tb));
  const double _t71 = (0.1e1 / (nb));
  const double _t72 = _t71*gbb;
  const double _t73 = _t70*_t72 - 0.8e1;
  const double _t74 = _t2*_t20;
  const double _t75 = _t74 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t76 = my_piecewise3(_t22, p->zeta_threshold, _t74);
  const double _t81 = -0.10e2*_t38 + _t58;
  const double _t82 = _t32*_t57 - _t81*params->dss[2];
  const double _t85 = (gbb * gbb);
  const double _t86 = _t81*params->dss[4];
  const double _t92 = -_t2*_t5 <= 0;
  const double _t93 = my_piecewise3(_t92, p->zeta_threshold, _t49);
  const double _t94 = -_t2*_t21 <= 0;
  const double _t95 = my_piecewise3(_t94, p->zeta_threshold, _t74);
  const double _t98 = 0.25e2*params->dab[0];
  const double _t99 = 0.5e1*_t33;
  const double _t100 = 0.5e1*_t36 + 0.5e1*_t38 - _t58;
  const double _t101 = 0.2e1*_t100*params->dab[2] + _t99*params->dab[1];
  const double _t104 = 0.4e1*params->dab[5];
  const double _t105 = _t100*params->dab[4];
  const double _t106 = (_t100 * _t100)*_t104 + 0.10e2*_t105*_t33 + 0.25e2*(_t33 * _t33)*params->dab[3];
  const double _t110 = (0.1e1 / (_t1 * _t1));
  const double _t111 = -_t110*_t20;
  const double _t113 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t114 = (0.1e1 / 0.6e1)*_t24;
  const double _t115 = _t113*_t114;
  const double _t116 = -_t2*_t26;
  const double _t117 = _t15*_t18;
  const double _t121 = 0.5e1*ta;
  const double _t122 = 0.4e1*params->dss[1];
  const double _t126 = 0.25e2*ta;
  const double _t127 = 0.40e2*params->dss[3];
  const double _t128 = -_t59;
  const double _t129 = 0.10e2*params->dss[5];
  const double _t130 = 0.4e1*params->dss[4];
  const double _t134 = 0.2e1*_t2;
  const double _t135 = _t134*(-_t2*na + 0.1e1);
  const double _t137 = -_t14*_t2;
  const double _t138 = (0.1e1 / 0.6e1)*_t10;
  const double _t139 = _t138*(-_t11*_t46 + _t113);
  const double _t143 = 0.125e3*params->dab[2];
  const double _t144 = 0.100e3*params->dab[1];
  const double _t148 = _t33*params->dab[4];
  const double _t149 = 0.40e2*_t33*params->dab[3];
  const double _t150 = 0.20e2*_t100*params->dab[5];
  const double _t151 = 0.8e1*_t105;
  const double _t155 = -_t2*_t28;
  const double _t157 = -_t2*my_piecewise3(_t94, _t7, _t25);
  const double _t159 = -_t2*my_piecewise3(_t92, _t7, _t13);
  const double _t163 = -_t110*_t3;
  const double _t164 = _t113*_t138;
  const double _t165 = 0.5e1*tb;
  const double _t169 = 0.25e2*tb;
  const double _t170 = -_t81;
  const double _t174 = _t134*(-_t2*nb + 0.1e1);
  const double _t175 = _t114*(-_t11*_t71 + _t113);
  const double _t179 = 0.50e2*params->dss[1];
  const double _t181 = 0.10e2*params->dss[3];
  const double _t186 = (0.1e1 / 0.400e3)*_t1;
  const double _t189 = -0.25e2*params->dss[2];
  const double _t190 = 0.5e1*params->dss[4];
  const double _t191 = 0.2e1*params->dss[5];
  const double _t193 = (0.1e1 / 0.200e3)*_t1;
  double _hc0[3];
  f_pw(p, _t14*_t19, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t19*_t26, 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, _t16*_t27, _t2*_t28, _hc2);
  double _hc3[4];
  gvt4_gamm(p, params->alpha_ab, _t34, 0.2e1*_t36 + 0.2e1*_t38 - 0.2e1*_t40, _hc3);
  double _hc4[4];
  gvt4_gamm(p, params->alpha_ss, _t41*_t42, 0.2e1*_t35*ta - _t40, _hc4);
  double _hc5[4];
  gvt4_gamm(p, params->alpha_ss, _t43*_t44, 0.2e1*_t37*tb - _t40, _hc5);
  const double _t52 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t53 = my_piecewise3(_t50, 0, _t51*_t52);
  const double _t54 = _t48*_t53;
  const double _t55 = (0.1e1 / ((_hc4[0])));
  const double _t61 = 0.5e1*_t55;
  const double _t62 = (0.1e1 / ((_hc4[0]) * (_hc4[0])));
  const double _t66 = _t62*(-0.5e1*_t30*_t65 + (_t59 * _t59)*params->dss[5] + _t63*_t64/(na * na * na * na * na * POW_1_3(na)));
  const double _t67 = _t56 + _t60*_t61 + _t66;
  const double _t68 = _t55*_t67;
  const double _t69 = _t54*_t68;
  const double _t77 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t78 = my_piecewise3(_t75, 0, _t76*_t77);
  const double _t79 = _t73*_t78;
  const double _t80 = (0.1e1 / ((_hc5[0])));
  const double _t83 = 0.5e1*_t80;
  const double _t84 = (0.1e1 / ((_hc5[0]) * (_hc5[0])));
  const double _t87 = _t84*(-0.5e1*_t32*_t86 + _t64*_t85/(nb * nb * nb * nb * nb * POW_1_3(nb)) + (_t81 * _t81)*params->dss[5]);
  const double _t88 = _t56 + _t82*_t83 + _t87;
  const double _t89 = _t80*_t88;
  const double _t90 = _t79*_t89;
  const double _t91 = -_hc2[0];
  const double _t96 = _t91 + my_piecewise3(_t50, 0, _t52*_t93) + my_piecewise3(_t75, 0, _t77*_t95);
  const double _t97 = (0.1e1 / ((_hc3[0])));
  const double _t102 = 0.5e1*_t97;
  const double _t103 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t107 = _t103*_t106;
  const double _t108 = _t97*(_t101*_t102 + _t107 + _t98);
  const double _t109 = _t108*_t96;
  const double _t112 = 0.6e1*_hc1[0];
  const double _t118 = _hc1[2]*_t117;
  const double _t119 = _t118*_t76;
  const double _t120 = 0.3e1*_t73*_t89;
  const double _t123 = _hc4[1]*_t121*_t8 + 0.2e1*_hc4[2]*_t41;
  const double _t124 = 0.10e2*_t55;
  const double _t125 = _t124*_t60;
  const double _t131 = 0.3e1*_t66;
  const double _t132 = _t54*_t62;
  const double _t133 = 0.2e1*_t132;
  const double _t136 = 0.6e1*_hc0[0];
  const double _t140 = _hc0[2]*_t117;
  const double _t141 = _t140*_t51;
  const double _t142 = 0.3e1*_t48*_t68;
  const double _t145 = _hc3[2]/_t34;
  const double _t146 = 0.2e1*_t145;
  const double _t147 = _hc3[1]*_t121 + _t146*_t47;
  const double _t152 = _t103*_t29;
  const double _t153 = 0.16e2*_t96;
  const double _t154 = _hc2[2]*_t27/(_t1 * POW_1_3(_t1));
  const double _t156 = 0.6e1*_hc2[1]*_t2;
  const double _t158 = _t118*_t95;
  const double _t160 = _t140*_t93;
  const double _t161 = 0.4e1*_t108;
  const double _t162 = 0.24e2*_t109 + 0.3e1*_t69 + 0.3e1*_t90;
  const double _t166 = _hc5[1]*_t165*_t23 + 0.2e1*_hc5[2]*_t43;
  const double _t167 = 0.10e2*_t80;
  const double _t168 = _t167*_t82;
  const double _t171 = 0.3e1*_t87;
  const double _t172 = _t79*_t84;
  const double _t173 = 0.2e1*_t172;
  const double _t176 = _hc3[1]*_t165 + _t146*_t72;
  const double _t177 = _t103*_t31;
  const double _t178 = _t53*_t68;
  const double _t180 = _hc4[2]/_t41;
  const double _t182 = _t53 + _t78 + _t91;
  const double _t183 = 0.10e2*_t101*_t97;
  const double _t184 = 0.3e1*_t107;
  const double _t185 = 0.8e1*_t182*(_t145*_t183 + _t145*_t184 + _t145*_t98 - 0.20e2*_t97*(_t105 + _t99*params->dab[3]) - 0.50e2*params->dab[1]);
  const double _t187 = _t78*_t89;
  const double _t188 = _hc5[2]/_t43;
  const double _t192 = 0.16e2*_t103*_t182*(_hc3[1]*_t183 + _hc3[1]*_t184 + _hc3[1]*_t98 - _t102*(_t100*_t104 + _t99*params->dab[4]) - 0.25e2*params->dab[2]);

  const double zk = -0.1e1 / 0.25e2*_t109 - 0.1e1 / 0.200e3*_t69 - 0.1e1 / 0.200e3*_t90;
  const double dF_dna = (0.1e1 / 0.600e3)*_t1*(-_t120*my_piecewise3(_t75, 0, (0.1e1 / 0.12e2)*_t112*my_piecewise3(_t22, 0, _t111) + (0.1e1 / 0.12e2)*_t119*(_t116 + 0.3e1*my_piecewise3(_t22, 0, _t115))) - _t133*(_t123*_t125 + _t123*_t131 + _t123*_t56 - _t61*_t8*(_t126*_t30*params->dss[4] + _t127*_t63/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t128*_t129*ta + _t128*_t130*_t47) - 0.25e2*_t8*(_t121*params->dss[2] + _t122*_t47))/(na * na * POW_1_3(na)) - _t142*my_piecewise3(_t50, 0, (0.1e1 / 0.12e2)*_t136*my_piecewise3(_t6, 0, _t135) + (0.1e1 / 0.12e2)*_t141*(_t137 + 0.3e1*my_piecewise3(_t6, 0, _t139))) - _t152*_t153*(0.10e2*_t101*_t147*_t97 - _t102*(_t126*_t148 + _t149*_t47 + _t150*ta + _t151*_t47) + 0.3e1*_t103*_t106*_t147 - _t143*ta - _t144*_t47 + 0.25e2*_t147*params->dab[0]) - _t161*(_t154 - _t156*(_t155 + 0.1e1) + 0.6e1*my_piecewise3(_t50, 0, (0.1e1 / 0.12e2)*_t136*my_piecewise3(_t92, 0, _t135) + (0.1e1 / 0.12e2)*_t160*(_t159 + 0.3e1*my_piecewise3(_t92, 0, _t139))) + 0.6e1*my_piecewise3(_t75, 0, (0.1e1 / 0.12e2)*_t112*my_piecewise3(_t94, 0, _t111) + (0.1e1 / 0.12e2)*_t158*(_t157 + 0.3e1*my_piecewise3(_t94, 0, _t115)))) + 0.3e1*_t45*_t53*_t55*_t67*gaa/(na * na)) - 0.1e1 / 0.600e3*_t162;
  const double dF_dnb = (0.1e1 / 0.600e3)*_t1*(-_t120*my_piecewise3(_t75, 0, (0.1e1 / 0.12e2)*_t112*my_piecewise3(_t22, 0, _t174) + (0.1e1 / 0.12e2)*_t119*(_t116 + 0.3e1*my_piecewise3(_t22, 0, _t175))) - _t142*my_piecewise3(_t50, 0, (0.1e1 / 0.12e2)*_t136*my_piecewise3(_t6, 0, _t163) + (0.1e1 / 0.12e2)*_t141*(_t137 + 0.3e1*my_piecewise3(_t6, 0, _t164))) - _t153*_t177*(0.10e2*_t101*_t176*_t97 - _t102*(_t148*_t169 + _t149*_t72 + _t150*tb + _t151*_t72) + 0.3e1*_t103*_t106*_t176 - _t143*tb - _t144*_t72 + 0.25e2*_t176*params->dab[0]) - _t161*(_t154 - _t156*(_t155 - 0.1e1) + 0.6e1*my_piecewise3(_t50, 0, (0.1e1 / 0.12e2)*_t136*my_piecewise3(_t92, 0, _t163) + (0.1e1 / 0.12e2)*_t160*(_t159 + 0.3e1*my_piecewise3(_t92, 0, _t164))) + 0.6e1*my_piecewise3(_t75, 0, (0.1e1 / 0.12e2)*_t112*my_piecewise3(_t94, 0, _t174) + (0.1e1 / 0.12e2)*_t158*(_t157 + 0.3e1*my_piecewise3(_t94, 0, _t175)))) - _t173*(_t166*_t168 + _t166*_t171 + _t166*_t56 - _t23*_t83*(_t127*_t85/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t129*_t170*tb + _t130*_t170*_t72 + _t169*_t32*params->dss[4]) - 0.25e2*_t23*(_t122*_t72 + _t165*params->dss[2]))/(nb * nb * POW_1_3(nb)) + 0.3e1*_t70*_t78*_t80*_t88*gbb/(nb * nb)) - 0.1e1 / 0.600e3*_t162;
  const double dF_dgaa = _t186*(_t132*_t42*(-_t124*_t42*(_t181*_t30 - _t65) + _t125*_t180 + _t131*_t180 - _t179*_t42 + _t180*_t56) + _t152*_t185 - 0.2e1*_t178*_t45*_t46);
  const double dF_dgab = 0;
  const double dF_dgbb = _t186*(_t172*_t44*(-_t167*_t44*(_t181*_t32 - _t86) + _t168*_t188 + _t171*_t188 - _t179*_t44 + _t188*_t56) + _t177*_t185 - 0.2e1*_t187*_t70*_t71);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t193*(_t133*_t35*(_hc4[1]*_t125 + _hc4[1]*_t131 + _hc4[1]*_t56 + _t189 - _t61*(_t190*_t30 - _t191*_t59)) + _t178*_t47/(ta * ta) + _t192*_t35);
  const double dF_dtb = _t193*(_t173*_t37*(_hc5[1]*_t168 + _hc5[1]*_t171 + _hc5[1]*_t56 + _t189 - _t83*(_t190*_t32 - _t191*_t81)) + _t187*_t72/(tb * tb) + _t192*_t37);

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
