/*
  Generated from python/mgga_exc/mgga_c_m06l.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_m06l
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
  mgga_c_m06l_params *params = (mgga_c_m06l_params *)(p->params);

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
  mgga_c_m06l_params *params = (mgga_c_m06l_params *)(p->params);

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

static inline void m05_comp(const xc_func_type *p, double rs, double z, double spin, double xs, double t, double *out) {
  mgga_c_m06l_params *params = (mgga_c_m06l_params *)(p->params);

  double _hc0[3];
  b97_u(p, params->gamma_ss, xs, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = my_piecewise3(_t2, (0.1e1 / (POW_1_3(p->zeta_threshold))), (0.1e1 / (POW_1_3(_t1))));
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*rs;
  const double _t6 = ((_hc0[0]) * (_hc0[0]));
  const double _t7 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*params->css[4] + _hc0[0]*params->css[1] + _t6*params->css[2] + _t7*params->css[3] + params->css[0];
  const double _t9 = _t2 || (0.3e1 / 0.8e1)*_t1/(M_PI*(rs * rs * rs)) <= p->dens_threshold;
  const double _t10 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t11 = (0.1e1 / 0.2e1)*_t10;
  const double _t14 = (0.1e1 / ((params->Fermi_D_cnst) * (params->Fermi_D_cnst)));
  const double _t15 = (t * t);
  const double _t16 = exp(-0.4e1*_t14*_t15);
  const double _t17 = 0.1e1 - _t16;
  const double _t18 = (0.1e1 / (t));
  const double _t19 = (xs * xs);
  const double _t20 = _t18*_t19;
  const double _t21 = _t17*(0.1e1 - 0.1e1 / 0.8e1*_t20);
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = (0.1e1 / 0.8e1)*_t17;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = 0.8e1 - _t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _t21*_t8;
#endif
  double _hc1[3];
  f_pw(p, _t3*_t5, 0.1e1, _hc1);
  const double _t12 = my_piecewise3(_t9, 0, _hc1[0]*_t11);
  const double _t13 = _t12*_t8;

  const double f = _t13*_t21;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t13*(_t14*_t16*_t23*t + _t19*_t22/_t15);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _t12*_t22*(_hc0[1]*_t23*(0.2e1*_hc0[0]*params->css[2] + 0.3e1*_t6*params->css[3] + 0.4e1*_t7*params->css[4] + params->css[1]) - 0.2e1*_t18*_t8*xs);
  out[2] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dspin = 0;
  out[3] = df_dspin;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t24*my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t2, 0, 0.1e1) + (0.1e1 / 0.2e1)*_hc1[2]*_t10*_t5*my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1))));
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t24*my_piecewise3(_t9, 0, _hc1[2]*_t11*_t3*_t4);
  out[5] = df_drs;
#endif
}

static inline void m05_fpar(const xc_func_type *p, double rs, double z, double xs0, double xs1, double t0, double t1, double *out) {

  double _hc0[6];
  m05_comp(p, rs, z, 0, xs0, t0, _hc0);
  double _hc1[6];
  m05_comp(p, rs, -z, 0, xs1, t1, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt1 = _hc1[1];
  out[1] = df_dt1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt0 = _hc0[1];
  out[2] = df_dt0;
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

static inline void m05_fperp(const xc_func_type *p, double rs, double z, double xs0, double xs1, double t0, double t1, double *out) {
  mgga_c_m06l_params *params = (mgga_c_m06l_params *)(p->params);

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
  const double _t11 = sqrt((xs0 * xs0) + (xs1 * xs1));
  const double _t15 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t16 = _t2 || _t1*_t15 <= p->dens_threshold;
  const double _t17 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t18 = (0.1e1 / 0.2e1)*_t17;
  const double _t19 = _t9 || -_t15*_t7 <= p->dens_threshold;
  const double _t20 = my_piecewise3(_t9, p->zeta_threshold, _t8);
  const double _t21 = (0.1e1 / 0.2e1)*_t20;
  double _hc0[3];
  f_pw(p, _t4*_t6, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t10*_t6, 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, rs, z, _hc2);
  double _hc3[3];
  b97_u(p, params->gamma_ab, _t11, _hc3);
  const double _t12 = ((_hc3[0]) * (_hc3[0]));
  const double _t13 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t14 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->cab[4] + _hc3[0]*params->cab[1] + _t12*params->cab[2] + _t13*params->cab[3] + params->cab[0];
  const double _t22 = -_hc2[0] + my_piecewise3(_t16, 0, _hc0[0]*_t18) + my_piecewise3(_t19, 0, _hc1[0]*_t21);
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = _hc3[1]*_t22*(0.2e1*_hc3[0]*params->cab[2] + 0.3e1*_t12*params->cab[3] + 0.4e1*_t13*params->cab[4] + params->cab[1])/_t11;
#endif

  const double f = -_t14*_t22;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt1 = 0;
  out[1] = df_dt1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt0 = 0;
  out[2] = df_dt0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t23*xs1;
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_t23*xs0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t14*(-_hc2[1] + my_piecewise3(_t16, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t2, 0, 0.1e1) + (0.1e1 / 0.2e1)*_hc0[2]*_t17*_t6*my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)))) + my_piecewise3(_t19, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t9, 0, -0.1e1) + (0.1e1 / 0.2e1)*_hc1[2]*_t20*_t6*my_piecewise3(_t9, 0, (0.1e1 / 0.3e1)/(_t8 * POW_1_3(_t8)))));
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t14*(-_hc2[2] + my_piecewise3(_t16, 0, _hc0[2]*_t18*_t4*_t5) + my_piecewise3(_t19, 0, _hc1[2]*_t10*_t21*_t5));
  out[6] = df_drs;
#endif
}

static inline void m05_f(const xc_func_type *p, double rs, double z, double xs0, double xs1, double t0, double t1, double *out) {

  double _hc0[7];
  m05_fpar(p, rs, z, xs0, xs1, t0, t1, _hc0);
  double _hc1[7];
  m05_fperp(p, rs, z, xs0, xs1, 0, 0, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt1 = _hc0[1];
  out[1] = df_dt1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt0 = _hc0[2];
  out[2] = df_dt0;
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

static inline void m06l_f(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[7];
  m05_f(p, rs, z, xs0, xs1, ts0, ts1, _hc0);
  double _hc1[7];
  vsxc_f(p, rs, z, xs0, xs1, ts0, ts1, _hc1);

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
  mgga_c_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m06l_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t3 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t4 = pow(0.2e1, 0.5e1 / 0.6e1)*_t3;
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t8 = -0.3e1 / 0.5e1*_t5 + 0.2e1*_t6*_t7*ta;
  const double _t9 = M_CBRT2;
  const double _t10 = _t3*_t9;
  const double _t15 = 0.5e1*_t6*gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t16 = 0.3e1*_t5 - 0.10e2*_t6*_t7*ta;
  const double _t17 = 0.50e2*_t9*(gaa * gaa)/(na * na * na * na * na * POW_1_3(na));
  const double _t18 = (_t16 * _t16);
  const double _t19 = _t15*_t16;
  double _hc0[3];
  f_pw(p, POW_1_3(0.12e2)*_t2*my_piecewise3(_t1, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1), 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, POW_1_3(0.6e1)*_t2, 0, _hc1);
  double _hc2[4];
  gvt4_gamm(p, params->alpha_ab, _t4, 0.2e1*_t8, _hc2);
  double _hc3[3];
  b97_u(p, params->gamma_ab, _t4, _hc3);
  double _hc4[4];
  gvt4_gamm(p, params->alpha_ss, _t10, _t8, _hc4);
  double _hc5[3];
  b97_u(p, params->gamma_ss, _t10, _hc5);
  const double _t11 = my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t1, p->zeta_threshold, 0.1e1));
  const double _t12 = _hc1[0] - 0.2e1*_t11;
  const double _t13 = _t11*(gaa/(na*ta) - 0.8e1);
  const double _t14 = (0.1e1 / ((_hc2[0])));
  const double _t20 = (0.1e1 / ((_hc4[0])));

  const double zk = (0.1e1 / 0.25e2)*_t12*_t14*(0.10e2*_t14*(_t15*params->dab[1] - _t16*params->dab[2]) + 0.25e2*params->dab[0] + 0.4e1*(_t17*params->dab[3] + _t18*params->dab[5] - _t19*params->dab[4])/((_hc2[0]) * (_hc2[0]))) + _t12*(((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->cab[4] + ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->cab[3] + ((_hc3[0]) * (_hc3[0]))*params->cab[2] + _hc3[0]*params->cab[1] + params->cab[0]) - 0.1e1 / 0.100e3*_t13*_t20*(0.5e1*_t20*(_t15*params->dss[1] - _t16*params->dss[2]) + 0.25e2*params->dss[0] + (_t17*params->dss[3] + _t18*params->dss[5] - _t19*params->dss[4])/((_hc4[0]) * (_hc4[0]))) + (0.1e1 / 0.4e1)*_t13*(((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->css[4] + ((_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->css[3] + ((_hc5[0]) * (_hc5[0]))*params->css[2] + _hc5[0]*params->css[1] + params->css[0])*expm1(-0.8e1*_t9*(ta * ta)/((na * na * na * POW_1_3(na))*((params->Fermi_D_cnst) * (params->Fermi_D_cnst))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m06l_params *)(p->params);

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
  const double _t11 = _t10*_t7;
  const double _t12 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t15 = -0.3e1 / 0.5e1*_t12 + 0.2e1*_t13*_t14*ta;
  const double _t16 = M_CBRT2;
  const double _t17 = _t10*_t16;
  const double _t21 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t22 = my_piecewise3(_t4, p->zeta_threshold, 0.1e1);
  const double _t26 = (0.1e1 / (ta));
  const double _t27 = (0.1e1 / (na));
  const double _t28 = _t27*gaa;
  const double _t29 = _t26*_t28 - 0.8e1;
  const double _t34 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t35 = (ta * ta);
  const double _t36 = (0.1e1 / ((params->Fermi_D_cnst) * (params->Fermi_D_cnst)));
  const double _t37 = _t16*_t35*_t36;
  const double _t38 = -0.8e1*_t34*_t37;
  const double _t39 = expm1(_t38);
  const double _t43 = 0.25e2*params->dab[0];
  const double _t44 = _t13*params->dab[1];
  const double _t45 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t46 = 0.5e1*_t45;
  const double _t47 = _t44*_t46;
  const double _t48 = 0.3e1*_t12 - 0.10e2*_t13*_t14*ta;
  const double _t51 = (gaa * gaa);
  const double _t52 = _t51*params->dab[3];
  const double _t53 = 0.50e2*_t16;
  const double _t54 = _t53/(na * na * na * na * na * POW_1_3(na));
  const double _t55 = _t52*_t54;
  const double _t56 = (_t48 * _t48);
  const double _t57 = _t46*params->dab[4];
  const double _t58 = _t13*_t48;
  const double _t62 = 0.25e2*params->dss[0];
  const double _t63 = _t13*_t46*params->dss[1];
  const double _t66 = _t51*params->dss[3];
  const double _t67 = _t54*_t66;
  const double _t68 = _t46*params->dss[4];
  const double _t73 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t77 = _t16*_t73;
  const double _t84 = 0.5e1*ta;
  const double _t85 = 0.4e1*_t28;
  const double _t86 = _t1*_t13;
  const double _t90 = 0.25e2*_t45*ta;
  const double _t91 = 0.40e2/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t92 = -_t48;
  const double _t93 = _t16*_t92;
  const double _t94 = _t93*params->dab[5];
  const double _t95 = 0.2e1*_t28*_t93;
  const double _t101 = 0.25e2*_t16;
  const double _t103 = _t93*params->dss[5];
  const double _t106 = (0.1e1 / (_t8));
  const double _t107 = 0.100e3*_t9;
  const double _t108 = _t26*_t27;
  const double _t110 = 0.20e2*_t45;
  const double _t111 = _t16*_t48;
  const double _t112 = _t16*_t9;
  const double _t117 = (_t92 * _t92);
  const double _t118 = _t13*_t92;
  const double _t119 = _t14*_t16;
  double _hc0[3];
  f_pw(p, _t2*_t5, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t2*_t6, 0, _hc1);
  double _hc2[4];
  gvt4_gamm(p, params->alpha_ab, _t11, 0.2e1*_t15, _hc2);
  double _hc3[3];
  b97_u(p, params->gamma_ab, _t11, _hc3);
  double _hc4[4];
  gvt4_gamm(p, params->alpha_ss, _t17, _t15, _hc4);
  double _hc5[3];
  b97_u(p, params->gamma_ss, _t17, _hc5);
  const double _t18 = ((_hc3[0]) * (_hc3[0]));
  const double _t19 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t20 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->cab[4] + _hc3[0]*params->cab[1] + _t18*params->cab[2] + _t19*params->cab[3] + params->cab[0];
  const double _t23 = my_piecewise3(_t21, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t22);
  const double _t24 = 0.2e1*_t23;
  const double _t25 = _hc1[0] - _t24;
  const double _t30 = _t23*_t29;
  const double _t31 = ((_hc5[0]) * (_hc5[0]));
  const double _t32 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t33 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->css[4] + _hc5[0]*params->css[1] + _t31*params->css[2] + _t32*params->css[3] + params->css[0];
  const double _t40 = _t33*_t39;
  const double _t41 = (0.1e1 / 0.4e1)*_t40;
  const double _t42 = (0.1e1 / ((_hc2[0])));
  const double _t49 = _t42*(_t47 - _t48*params->dab[2]);
  const double _t50 = (0.1e1 / ((_hc2[0]) * (_hc2[0])));
  const double _t59 = _t50*(_t55 + _t56*params->dab[5] - _t57*_t58);
  const double _t60 = _t42*(_t43 + 0.10e2*_t49 + 0.4e1*_t59);
  const double _t61 = (0.1e1 / ((_hc4[0])));
  const double _t64 = _t61*(-_t48*params->dss[2] + _t63);
  const double _t65 = (0.1e1 / ((_hc4[0]) * (_hc4[0])));
  const double _t69 = _t65*(_t56*params->dss[5] - _t58*_t68 + _t67);
  const double _t70 = _t61*(_t62 + 0.5e1*_t64 + _t69);
  const double _t71 = (0.1e1 / 0.100e3)*_t70;
  const double _t72 = _t20*_t25 + (0.1e1 / 0.25e2)*_t25*_t60 + _t30*_t41 - _t30*_t71;
  const double _t74 = _hc3[1]*_t25*_t7*(0.2e1*_hc3[0]*params->cab[2] + 0.3e1*_t18*params->cab[3] + 0.4e1*_t19*params->cab[4] + params->cab[1]);
  const double _t75 = 0.75e2*_t40;
  const double _t76 = _t23*_t26*gaa/(na * na);
  const double _t78 = _hc5[1]*_t30*_t39*(0.2e1*_hc5[0]*params->css[2] + 0.3e1*_t31*params->css[3] + 0.4e1*_t32*params->css[4] + params->css[1]);
  const double _t79 = my_piecewise3(_t21, 0, -0.1e1 / 0.12e2*_hc0[2]*_t22*_t5*_t9);
  const double _t80 = _hc1[2]*_t6*_t9 + 0.12e2*_t79;
  const double _t81 = _t30*_t33*exp(_t38);
  const double _t82 = _t29*_t79;
  const double _t83 = 0.3e1*_t70;
  const double _t87 = _hc2[2]*_t7;
  const double _t88 = _hc2[1]*_t84*_t86 + _t8*_t87;
  const double _t89 = 0.20e2*_t49;
  const double _t96 = 0.20e2*_t42;
  const double _t97 = 0.12e2*_t59;
  const double _t98 = _t25*_t50;
  const double _t99 = _hc4[1]*_t16;
  const double _t100 = 0.2e1*_hc4[2]*_t8 + _t1*_t84*_t99;
  const double _t102 = 0.10e2*_t64;
  const double _t104 = 0.10e2*_t61;
  const double _t105 = 0.3e1*_t69;
  const double _t109 = _hc4[2]*_t106;
  const double _t113 = _t30*_t65;
  const double _t114 = _t106*_t87;
  const double _t115 = _t23*_t28/_t35;
  const double _t116 = _hc2[1]*_t16;

  const double zk = _t72;
  const double dF_dna = _t72 - 0.1e1 / 0.300e3*na*(0.50e2*_t20*_t80 + _t24*_t29*_t65*_t77*(-_t1*_t101*(_t84*params->dss[2] + _t85*params->dss[1]) - _t1*_t104*(_t103*_t84 + _t66*_t91 + _t90*params->dss[4] + _t95*params->dss[4]) + _t100*_t102 + _t100*_t105 + _t100*_t62) - 0.2000e4*_t37*_t81/(na * na * na * na * POW_1_3(na)) + 0.2e1*_t60*_t80 + 0.400e3*_t73*_t74*_t8 - 0.16e2*_t73*_t98*(-_t1*_t16*_t96*(_t52*_t91 + _t84*_t94 + _t90*params->dab[4] + _t95*params->dab[4]) + _t43*_t88 - 0.25e2*_t86*(_t84*params->dab[2] + _t85*params->dab[1]) + _t88*_t89 + _t88*_t97) + _t75*_t76 - _t75*_t82 - _t76*_t83 + 0.100e3*_t77*_t78*_t8 + _t82*_t83);
  const double dF_dgaa = (0.1e1 / 0.200e3)*na*(_t101*_t106*_t78*_t9 + _t106*_t107*_t74 + 0.50e2*_t108*_t23*_t40 - _t108*_t24*_t70 + _t112*_t113*(_t102*_t109 - _t104*_t9*(_t110*params->dss[3] - _t111*params->dss[4]) + _t105*_t109 + _t109*_t62 - _t53*_t9*params->dss[1]) - 0.4e1*_t9*_t98*(-_t107*_t44 - 0.40e2*_t112*_t42*(_t110*params->dab[3] - _t111*params->dab[4]) + _t114*_t43 + _t114*_t89 + _t114*_t97));
  const double dF_dla = 0;
  const double dF_dta = -na*(-0.1e1 / 0.50e2*_t113*_t119*(-_t101*params->dss[2] + _t104*_t99*(_t63 + _t92*params->dss[2]) - _t104*(_t103 + _t68) + _t62*_t99 + 0.3e1*_t65*_t99*(_t117*params->dss[5] + _t118*_t68 + _t67)) + _t115*_t41 - _t115*_t71 + (0.4e1 / 0.25e2)*_t119*_t98*(-_t101*params->dab[2] + _t116*_t43 + 0.12e2*_t116*_t50*(_t117*params->dab[5] + _t118*_t57 + _t55) + _t116*_t96*(_t47 + _t92*params->dab[2]) - _t96*(_t57 + _t94)) + 0.4e1*_t16*_t34*_t36*_t81*ta);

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
  mgga_c_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m06l_params *)(p->params);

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
  const double _t18 = sqrt(_t17);
  const double _t19 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t20 = _t19*ta;
  const double _t21 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t22 = _t21*tb;
  const double _t23 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t24 = (0.3e1 / 0.5e1)*_t23;
  const double _t25 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t26 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t27 = gaa/(na*ta) - 0.8e1;
  const double _t28 = 0.4e1/((params->Fermi_D_cnst) * (params->Fermi_D_cnst));
  const double _t29 = _t2*_t3;
  const double _t30 = _t29 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t33 = gbb/(nb*tb) - 0.8e1;
  const double _t34 = _t12*_t2;
  const double _t35 = _t34 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t40 = 0.25e2*params->dss[0];
  const double _t41 = 0.5e1*params->dss[1];
  const double _t42 = 0.3e1*_t23;
  const double _t43 = -0.10e2*_t20 + _t42;
  const double _t44 = 0.25e2*params->dss[3];
  const double _t45 = 0.5e1*params->dss[4];
  const double _t47 = -0.10e2*_t22 + _t42;
  const double _t49 = 0.5e1*_t20 + 0.5e1*_t22 - _t42;
  double _hc0[3];
  f_pw(p, _t11*my_piecewise3(_t6, _t7, _t9/POW_1_3(na)), 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t11*my_piecewise3(_t14, _t7, _t9/POW_1_3(nb)), 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, POW_1_3(0.6e1)*_t10, _t2*(na - nb), _hc2);
  double _hc3[4];
  gvt4_gamm(p, params->alpha_ab, _t18, 0.2e1*_t20 + 0.2e1*_t22 - 0.2e1*_t24, _hc3);
  double _hc4[3];
  b97_u(p, params->gamma_ab, _t18, _hc4);
  double _hc5[4];
  gvt4_gamm(p, params->alpha_ss, _t25, 0.2e1*_t19*ta - _t24, _hc5);
  double _hc6[4];
  gvt4_gamm(p, params->alpha_ss, _t26, 0.2e1*_t21*tb - _t24, _hc6);
  double _hc7[3];
  b97_u(p, params->gamma_ss, _t25, _hc7);
  double _hc8[3];
  b97_u(p, params->gamma_ss, _t26, _hc8);
  const double _t31 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t32 = my_piecewise3(_t30, 0, _t31*my_piecewise3(_t6, p->zeta_threshold, _t29));
  const double _t36 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t37 = my_piecewise3(_t35, 0, _t36*my_piecewise3(_t14, p->zeta_threshold, _t34));
  const double _t38 = -_hc2[0] + my_piecewise3(_t30, 0, _t31*my_piecewise3(-_t2*_t5 <= 0, p->zeta_threshold, _t29)) + my_piecewise3(_t35, 0, _t36*my_piecewise3(-_t13*_t2 <= 0, p->zeta_threshold, _t34));
  const double _t39 = (0.1e1 / ((_hc5[0])));
  const double _t46 = (0.1e1 / ((_hc6[0])));
  const double _t48 = (0.1e1 / ((_hc3[0])));

  const double zk = -0.1e1 / 0.200e3*_t27*_t32*_t39*(0.5e1*_t39*(_t15*_t41 - _t43*params->dss[2]) + _t40 + (-_t15*_t43*_t45 + (_t43 * _t43)*params->dss[5] + _t44*(gaa * gaa)/(na * na * na * na * na * POW_1_3(na)))/((_hc5[0]) * (_hc5[0]))) + (0.1e1 / 0.8e1)*_t27*_t32*(((_hc7[0]) * (_hc7[0]) * (_hc7[0]) * (_hc7[0]))*params->css[4] + ((_hc7[0]) * (_hc7[0]) * (_hc7[0]))*params->css[3] + ((_hc7[0]) * (_hc7[0]))*params->css[2] + _hc7[0]*params->css[1] + params->css[0])*expm1(-_t28*(ta * ta)/(na * na * na * POW_1_3(na))) - 0.1e1 / 0.200e3*_t33*_t37*_t46*(_t40 + 0.5e1*_t46*(_t16*_t41 - _t47*params->dss[2]) + (-_t16*_t45*_t47 + _t44*(gbb * gbb)/(nb * nb * nb * nb * nb * POW_1_3(nb)) + (_t47 * _t47)*params->dss[5])/((_hc6[0]) * (_hc6[0]))) + (0.1e1 / 0.8e1)*_t33*_t37*(((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->css[4] + ((_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->css[3] + ((_hc8[0]) * (_hc8[0]))*params->css[2] + _hc8[0]*params->css[1] + params->css[0])*expm1(-_t28*(tb * tb)/(nb * nb * nb * POW_1_3(nb))) - 0.1e1 / 0.25e2*_t38*_t48*(0.5e1*_t48*(0.5e1*_t17*params->dab[1] + 0.2e1*_t49*params->dab[2]) + 0.25e2*params->dab[0] + (0.25e2*(_t17 * _t17)*params->dab[3] + 0.10e2*_t17*_t49*params->dab[4] + 0.4e1*(_t49 * _t49)*params->dab[5])/((_hc3[0]) * (_hc3[0]))) - _t38*(((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->cab[4] + ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->cab[3] + ((_hc4[0]) * (_hc4[0]))*params->cab[2] + _hc4[0]*params->cab[1] + params->cab[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m06l_params *)(p->params);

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
  const double _t43 = _t41*_t42;
  const double _t44 = sqrt(gbb);
  const double _t45 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t46 = _t44*_t45;
  const double _t47 = (0.1e1 / (ta));
  const double _t48 = (0.1e1 / (na));
  const double _t49 = _t48*gaa;
  const double _t50 = _t47*_t49 - 0.8e1;
  const double _t51 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t52 = (ta * ta);
  const double _t53 = (0.1e1 / ((params->Fermi_D_cnst) * (params->Fermi_D_cnst)));
  const double _t54 = 0.4e1*_t53;
  const double _t55 = -_t51*_t52*_t54;
  const double _t56 = expm1(_t55);
  const double _t60 = _t2*_t3;
  const double _t61 = _t60 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t62 = my_piecewise3(_t6, p->zeta_threshold, _t60);
  const double _t65 = (0.1e1 / (tb));
  const double _t66 = (0.1e1 / (nb));
  const double _t67 = _t66*gbb;
  const double _t68 = _t65*_t67 - 0.8e1;
  const double _t69 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t70 = (tb * tb);
  const double _t71 = -_t54*_t69*_t70;
  const double _t72 = expm1(_t71);
  const double _t76 = _t2*_t20;
  const double _t77 = _t76 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t78 = my_piecewise3(_t22, p->zeta_threshold, _t76);
  const double _t85 = -_t2*_t5 <= 0;
  const double _t86 = my_piecewise3(_t85, p->zeta_threshold, _t60);
  const double _t87 = -_t2*_t21 <= 0;
  const double _t88 = my_piecewise3(_t87, p->zeta_threshold, _t76);
  const double _t92 = 0.25e2*params->dss[0];
  const double _t93 = 0.5e1*params->dss[1];
  const double _t94 = 0.3e1*_t39;
  const double _t95 = -0.10e2*_t36 + _t94;
  const double _t96 = _t30*_t93 - _t95*params->dss[2];
  const double _t99 = (gaa * gaa);
  const double _t100 = 0.25e2*params->dss[3];
  const double _t101 = _t95*params->dss[4];
  const double _t108 = -0.10e2*_t38 + _t94;
  const double _t109 = -_t108*params->dss[2] + _t32*_t93;
  const double _t112 = (gbb * gbb);
  const double _t113 = _t108*params->dss[4];
  const double _t119 = 0.25e2*params->dab[0];
  const double _t120 = 0.5e1*_t33;
  const double _t121 = 0.5e1*_t36 + 0.5e1*_t38 - _t94;
  const double _t122 = _t120*params->dab[1] + 0.2e1*_t121*params->dab[2];
  const double _t125 = 0.4e1*params->dab[5];
  const double _t126 = _t121*params->dab[4];
  const double _t127 = (_t121 * _t121)*_t125 + 0.10e2*_t126*_t33 + 0.25e2*(_t33 * _t33)*params->dab[3];
  const double _t132 = (0.1e1 / (na * na));
  const double _t134 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t135 = 0.2e1*params->css[2];
  const double _t136 = 0.3e1*params->css[3];
  const double _t137 = 0.4e1*params->css[4];
  const double _t139 = exp(_t55);
  const double _t140 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t141 = (0.1e1 / (_t34));
  const double _t143 = (0.1e1 / (_t1 * _t1));
  const double _t144 = -_t143*_t20;
  const double _t146 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t147 = (0.1e1 / 0.6e1)*_t24;
  const double _t148 = _t146*_t147;
  const double _t149 = -_t2*_t26;
  const double _t150 = _t15*_t18;
  const double _t154 = 0.2e1*_t2;
  const double _t155 = _t154*(-_t2*na + 0.1e1);
  const double _t157 = -_t14*_t2;
  const double _t158 = (0.1e1 / 0.6e1)*_t10;
  const double _t159 = _t158*(-_t11*_t48 + _t146);
  const double _t164 = 0.5e1*ta;
  const double _t165 = 0.4e1*params->dss[1];
  const double _t169 = 0.25e2*ta;
  const double _t170 = 0.40e2*params->dss[3];
  const double _t171 = -_t95;
  const double _t172 = 0.10e2*params->dss[5];
  const double _t173 = 0.4e1*params->dss[4];
  const double _t177 = 0.125e3*params->dab[2];
  const double _t178 = 0.100e3*params->dab[1];
  const double _t182 = _t33*params->dab[4];
  const double _t183 = 0.40e2*_t33*params->dab[3];
  const double _t184 = 0.20e2*_t121*params->dab[5];
  const double _t185 = 0.8e1*_t126;
  const double _t189 = -_t2*_t28;
  const double _t191 = -_t2*my_piecewise3(_t87, _t7, _t25);
  const double _t193 = -_t2*my_piecewise3(_t85, _t7, _t13);
  const double _t199 = (0.1e1 / (nb * nb));
  const double _t201 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t203 = exp(_t71);
  const double _t204 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t205 = -_t143*_t3;
  const double _t206 = _t146*_t158;
  const double _t208 = _t154*(-_t2*nb + 0.1e1);
  const double _t209 = _t147*(-_t11*_t66 + _t146);
  const double _t211 = 0.5e1*tb;
  const double _t215 = 0.25e2*tb;
  const double _t216 = -_t108;
  const double _t223 = (0.1e1 / (_t41));
  const double _t226 = 0.50e2*params->dss[1];
  const double _t228 = 0.10e2*params->dss[3];
  const double _t232 = (0.1e1 / 0.400e3)*_t1;
  const double _t234 = (0.1e1 / (_t44));
  const double _t237 = -0.25e2*params->dss[2];
  const double _t238 = 0.5e1*params->dss[4];
  const double _t239 = 0.2e1*params->dss[5];
  double _hc0[3];
  f_pw(p, _t14*_t19, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t19*_t26, 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, _t16*_t27, _t2*_t28, _hc2);
  double _hc3[4];
  gvt4_gamm(p, params->alpha_ab, _t34, 0.2e1*_t36 + 0.2e1*_t38 - 0.2e1*_t40, _hc3);
  double _hc4[3];
  b97_u(p, params->gamma_ab, _t34, _hc4);
  double _hc5[4];
  gvt4_gamm(p, params->alpha_ss, _t43, 0.2e1*_t35*ta - _t40, _hc5);
  double _hc6[4];
  gvt4_gamm(p, params->alpha_ss, _t46, 0.2e1*_t37*tb - _t40, _hc6);
  double _hc7[3];
  b97_u(p, params->gamma_ss, _t43, _hc7);
  double _hc8[3];
  b97_u(p, params->gamma_ss, _t46, _hc8);
  const double _t57 = ((_hc7[0]) * (_hc7[0]));
  const double _t58 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]));
  const double _t59 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]) * (_hc7[0]))*params->css[4] + _hc7[0]*params->css[1] + _t57*params->css[2] + _t58*params->css[3] + params->css[0];
  const double _t63 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t64 = my_piecewise3(_t61, 0, _t62*_t63);
  const double _t73 = ((_hc8[0]) * (_hc8[0]));
  const double _t74 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t75 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->css[4] + _hc8[0]*params->css[1] + _t73*params->css[2] + _t74*params->css[3] + params->css[0];
  const double _t79 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t80 = my_piecewise3(_t77, 0, _t78*_t79);
  const double _t81 = ((_hc4[0]) * (_hc4[0]));
  const double _t82 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t83 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->cab[4] + _hc4[0]*params->cab[1] + _t81*params->cab[2] + _t82*params->cab[3] + params->cab[0];
  const double _t84 = -_hc2[0];
  const double _t89 = _t84 + my_piecewise3(_t61, 0, _t63*_t86) + my_piecewise3(_t77, 0, _t79*_t88);
  const double _t90 = _t50*_t64;
  const double _t91 = (0.1e1 / ((_hc5[0])));
  const double _t97 = 0.5e1*_t91;
  const double _t98 = (0.1e1 / ((_hc5[0]) * (_hc5[0])));
  const double _t102 = _t98*(_t100*_t99/(na * na * na * na * na * POW_1_3(na)) - 0.5e1*_t101*_t30 + (_t95 * _t95)*params->dss[5]);
  const double _t103 = _t102 + _t92 + _t96*_t97;
  const double _t104 = _t103*_t91;
  const double _t105 = (0.1e1 / 0.200e3)*_t104;
  const double _t106 = _t68*_t80;
  const double _t107 = (0.1e1 / ((_hc6[0])));
  const double _t110 = 0.5e1*_t107;
  const double _t111 = (0.1e1 / ((_hc6[0]) * (_hc6[0])));
  const double _t114 = _t111*(_t100*_t112/(nb * nb * nb * nb * nb * POW_1_3(nb)) + (_t108 * _t108)*params->dss[5] - 0.5e1*_t113*_t32);
  const double _t115 = _t109*_t110 + _t114 + _t92;
  const double _t116 = _t107*_t115;
  const double _t117 = (0.1e1 / 0.200e3)*_t116;
  const double _t118 = (0.1e1 / ((_hc3[0])));
  const double _t123 = 0.5e1*_t118;
  const double _t124 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t128 = _t124*_t127;
  const double _t129 = _t118*(_t119 + _t122*_t123 + _t128);
  const double _t130 = _t105*_t90 + _t106*_t117 + (0.1e1 / 0.25e2)*_t129*_t89 - 0.1e1 / 0.8e1*_t50*_t56*_t59*_t64 - 0.1e1 / 0.8e1*_t68*_t72*_t75*_t80 + _t83*_t89;
  const double _t131 = _t56*_t59;
  const double _t133 = _t47*_t64;
  const double _t138 = _hc7[1]*_t56*_t90*(_hc7[0]*_t135 + _t136*_t57 + _t137*_t58 + params->css[1]);
  const double _t142 = 0.2e1*_hc4[0]*params->cab[2] + 0.3e1*_t81*params->cab[3] + 0.4e1*_t82*params->cab[4] + params->cab[1];
  const double _t145 = 0.6e1*_hc1[0];
  const double _t151 = _hc1[2]*_t150;
  const double _t152 = _t151*_t78;
  const double _t153 = my_piecewise3(_t77, 0, (0.1e1 / 0.12e2)*_t145*my_piecewise3(_t22, 0, _t144) + (0.1e1 / 0.12e2)*_t152*(_t149 + 0.3e1*my_piecewise3(_t22, 0, _t148)));
  const double _t156 = 0.6e1*_hc0[0];
  const double _t160 = _hc0[2]*_t150;
  const double _t161 = _t160*_t62;
  const double _t162 = my_piecewise3(_t61, 0, (0.1e1 / 0.12e2)*_t156*my_piecewise3(_t6, 0, _t155) + (0.1e1 / 0.12e2)*_t161*(_t157 + 0.3e1*my_piecewise3(_t6, 0, _t159)));
  const double _t163 = 0.3e1*_t116;
  const double _t166 = _hc5[1]*_t164*_t8 + 0.2e1*_hc5[2]*_t41;
  const double _t167 = 0.10e2*_t91;
  const double _t168 = _t167*_t96;
  const double _t174 = 0.3e1*_t102;
  const double _t175 = _t90*_t98;
  const double _t176 = 0.3e1*_t104;
  const double _t179 = _hc3[2]*_t141;
  const double _t180 = 0.2e1*_t179;
  const double _t181 = _hc3[1]*_t164 + _t180*_t49;
  const double _t186 = _t124*_t29;
  const double _t187 = 0.16e2*_t89;
  const double _t188 = _hc2[2]*_t27/(_t1 * POW_1_3(_t1));
  const double _t190 = 0.6e1*_hc2[1]*_t2;
  const double _t192 = _t151*_t88;
  const double _t194 = _t160*_t86;
  const double _t195 = _t188 - _t190*(_t189 + 0.1e1) + 0.6e1*my_piecewise3(_t61, 0, (0.1e1 / 0.12e2)*_t156*my_piecewise3(_t85, 0, _t155) + (0.1e1 / 0.12e2)*_t194*(_t193 + 0.3e1*my_piecewise3(_t85, 0, _t159))) + 0.6e1*my_piecewise3(_t77, 0, (0.1e1 / 0.12e2)*_t145*my_piecewise3(_t87, 0, _t144) + (0.1e1 / 0.12e2)*_t192*(_t191 + 0.3e1*my_piecewise3(_t87, 0, _t148)));
  const double _t196 = 0.100e3*_t83;
  const double _t197 = 0.4e1*_t129;
  const double _t198 = _t72*_t75;
  const double _t200 = _t65*_t80;
  const double _t202 = _hc8[1]*_t106*_t72*(_hc8[0]*_t135 + _t136*_t73 + _t137*_t74 + params->css[1]);
  const double _t207 = my_piecewise3(_t61, 0, (0.1e1 / 0.12e2)*_t156*my_piecewise3(_t6, 0, _t205) + (0.1e1 / 0.12e2)*_t161*(_t157 + 0.3e1*my_piecewise3(_t6, 0, _t206)));
  const double _t210 = my_piecewise3(_t77, 0, (0.1e1 / 0.12e2)*_t145*my_piecewise3(_t22, 0, _t208) + (0.1e1 / 0.12e2)*_t152*(_t149 + 0.3e1*my_piecewise3(_t22, 0, _t209)));
  const double _t212 = _hc6[1]*_t211*_t23 + 0.2e1*_hc6[2]*_t44;
  const double _t213 = 0.10e2*_t107;
  const double _t214 = _t109*_t213;
  const double _t217 = 0.3e1*_t114;
  const double _t218 = _t106*_t111;
  const double _t219 = _hc3[1]*_t211 + _t180*_t67;
  const double _t220 = _t124*_t31;
  const double _t221 = _t188 - _t190*(_t189 - 0.1e1) + 0.6e1*my_piecewise3(_t61, 0, (0.1e1 / 0.12e2)*_t156*my_piecewise3(_t85, 0, _t205) + (0.1e1 / 0.12e2)*_t194*(_t193 + 0.3e1*my_piecewise3(_t85, 0, _t206))) + 0.6e1*my_piecewise3(_t77, 0, (0.1e1 / 0.12e2)*_t145*my_piecewise3(_t87, 0, _t208) + (0.1e1 / 0.12e2)*_t192*(_t191 + 0.3e1*my_piecewise3(_t87, 0, _t209)));
  const double _t222 = _t133*_t48;
  const double _t224 = _t64 + _t80 + _t84;
  const double _t225 = 0.200e3*_hc4[1]*_t141*_t142*_t224;
  const double _t227 = _hc5[2]*_t223;
  const double _t229 = 0.10e2*_t118*_t122;
  const double _t230 = 0.3e1*_t128;
  const double _t231 = 0.8e1*_t224*(-0.20e2*_t118*(_t120*params->dab[3] + _t126) + _t119*_t179 + _t179*_t229 + _t179*_t230 - 0.50e2*params->dab[1]);
  const double _t233 = _t200*_t66;
  const double _t235 = _hc6[2]*_t234;
  const double _t236 = _t49*_t64/_t52;
  const double _t240 = (0.2e1 / 0.25e2)*_t124*_t224*(_hc3[1]*_t119 + _hc3[1]*_t229 + _hc3[1]*_t230 - _t123*(_t120*params->dab[4] + _t121*_t125) - 0.25e2*params->dab[2]);
  const double _t241 = _t67*_t80/_t70;

  const double zk = -_t130;
  const double dF_dna = (0.1e1 / 0.600e3)*_t1*(0.800e3*_hc4[1]*_t140*_t141*_t142*_t89*gaa + 0.3e1*_t103*_t132*_t47*_t64*_t91*gaa - 0.75e2*_t131*_t132*_t133*gaa - 0.100e3*_t134*_t138*_t41 - 0.2e1*_t134*_t175*(_t166*_t168 + _t166*_t174 + _t166*_t92 - _t8*_t97*(_t140*_t170*_t99 + _t169*_t30*params->dss[4] + _t171*_t172*ta + _t171*_t173*_t49) - 0.25e2*_t8*(_t164*params->dss[2] + _t165*_t49)) + 0.1000e4*_t139*_t50*_t52*_t53*_t59*_t64/(na * na * na * na * POW_1_3(na)) - _t153*_t163*_t68 + 0.75e2*_t153*_t68*_t72*_t75 - _t162*_t176*_t50 + 0.75e2*_t162*_t50*_t56*_t59 - _t186*_t187*(0.10e2*_t118*_t122*_t181 - _t123*(_t169*_t182 + _t183*_t49 + _t184*ta + _t185*_t49) + 0.3e1*_t124*_t127*_t181 - _t177*ta - _t178*_t49 + 0.25e2*_t181*params->dab[0]) - _t195*_t196 - _t195*_t197) - _t130;
  const double dF_dnb = (0.1e1 / 0.600e3)*_t1*(0.800e3*_hc4[1]*_t141*_t142*_t204*_t89*gbb + 0.3e1*_t107*_t115*_t199*_t65*_t80*gbb - _t163*_t210*_t68 - _t176*_t207*_t50 - _t187*_t220*(0.10e2*_t118*_t122*_t219 - _t123*(_t182*_t215 + _t183*_t67 + _t184*tb + _t185*_t67) + 0.3e1*_t124*_t127*_t219 - _t177*tb - _t178*_t67 + 0.25e2*_t219*params->dab[0]) - _t196*_t221 - _t197*_t221 - 0.75e2*_t198*_t199*_t200*gbb - 0.100e3*_t201*_t202*_t44 - 0.2e1*_t201*_t218*(-_t110*_t23*(_t112*_t170*_t204 + _t172*_t216*tb + _t173*_t216*_t67 + _t215*_t32*params->dss[4]) + _t212*_t214 + _t212*_t217 + _t212*_t92 - 0.25e2*_t23*(_t165*_t67 + _t211*params->dss[2])) + 0.1000e4*_t203*_t53*_t68*_t70*_t75*_t80/(nb * nb * nb * nb * POW_1_3(nb)) + 0.75e2*_t207*_t50*_t56*_t59 + 0.75e2*_t210*_t68*_t72*_t75) - _t130;
  const double dF_dgaa = _t232*(-0.2e1*_t104*_t222 + 0.50e2*_t131*_t222 + 0.25e2*_t138*_t223*_t42 + _t175*_t42*(-_t167*_t42*(-_t101 + _t228*_t30) + _t168*_t227 + _t174*_t227 - _t226*_t42 + _t227*_t92) + _t186*_t231 - _t225*_t29);
  const double dF_dgab = 0;
  const double dF_dgbb = _t232*(-0.2e1*_t116*_t233 + 0.50e2*_t198*_t233 + 0.25e2*_t202*_t234*_t45 + _t218*_t45*(-_t213*_t45*(-_t113 + _t228*_t32) + _t214*_t235 + _t217*_t235 - _t226*_t45 + _t235*_t92) + _t220*_t231 - _t225*_t31);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*(_t105*_t236 - 0.1e1 / 0.8e1*_t131*_t236 - _t139*_t51*_t53*_t59*_t90*ta + (0.1e1 / 0.100e3)*_t175*_t35*(_hc5[1]*_t168 + _hc5[1]*_t174 + _hc5[1]*_t92 + _t237 - _t97*(_t238*_t30 - _t239*_t95)) + _t240*_t35);
  const double dF_dtb = _t1*(-_t106*_t203*_t53*_t69*_t75*tb + _t117*_t241 - 0.1e1 / 0.8e1*_t198*_t241 + (0.1e1 / 0.100e3)*_t218*_t37*(_hc6[1]*_t214 + _hc6[1]*_t217 + _hc6[1]*_t92 - _t110*(-_t108*_t239 + _t238*_t32) + _t237) + _t240*_t37);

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
