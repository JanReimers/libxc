/*
  Generated from python/mgga_exc/mgga_c_bc95.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_bc95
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

static inline void bc95_gpar(const xc_func_type *p, double xs, double ts, double *out) {
  mgga_c_bc95_params *params = (mgga_c_bc95_params *)(p->params);

  const double _t1 = (xs * xs);
  const double _t2 = _t1/ts;
  const double _t3 = _t1*params->css + 0.1e1;
  const double _t4 = POW_1_3(0.6e1)/((M_PI * M_CBRTPI)*(_t3 * _t3));
  const double _t5 = (0.5e1 / 0.9e1)*_t4;

  const double f = _t5*ts*(0.1e1 - 0.1e1 / 0.8e1*_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts = _t5;
  out[1] = df_dts;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = -0.5e1 / 0.36e2*_t4*xs*(0.1e1 + 0.2e1*params->css*ts*(0.8e1 - _t2)/_t3);
  out[2] = df_dxs;
#endif
}

static inline void bc95_gperp(const xc_func_type *p, double xs0, double xs1, double *out) {
  mgga_c_bc95_params *params = (mgga_c_bc95_params *)(p->params);

  const double _t1 = params->copp*((xs0 * xs0) + (xs1 * xs1)) + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = 0.2e1*params->copp/(_t1 * _t1);
#endif

  const double f = (0.1e1 / (_t1));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t2*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_t2*xs0;
  out[2] = df_dxs0;
#endif
}

static inline void bc95_fpar(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[3];
  bc95_gpar(p, xs0, ts0, _hc0);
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
  const double _t11 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t12 = _t2 || _t1*_t11 <= p->dens_threshold;
  const double _t13 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t16 = _t9 || -_t11*_t7 <= p->dens_threshold;
  const double _t17 = my_piecewise3(_t9, p->zeta_threshold, _t8);
  const double _t18 = (0.1e1 / 0.2e1)*_t17;
  double _hc1[3];
  f_pw(p, _t4*_t6, 0.1e1, _hc1);
  double _hc2[3];
  bc95_gpar(p, xs1, ts1, _hc2);
  double _hc3[3];
  f_pw(p, _t10*_t6, 0.1e1, _hc3);
  const double _t15 = my_piecewise3(_t12, 0, _hc1[0]*_t14);
  const double _t19 = my_piecewise3(_t16, 0, _hc3[0]*_t18);

  const double f = _hc0[0]*_t15 + _hc2[0]*_t19;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc2[1]*_t19;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[1]*_t15;
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc2[2]*_t19;
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[2]*_t15;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[0]*my_piecewise3(_t12, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t2, 0, 0.1e1) + (0.1e1 / 0.2e1)*_hc1[2]*_t13*_t6*my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)))) + _hc2[0]*my_piecewise3(_t16, 0, (0.1e1 / 0.2e1)*_hc3[0]*my_piecewise3(_t9, 0, -0.1e1) + (0.1e1 / 0.2e1)*_hc3[2]*_t17*_t6*my_piecewise3(_t9, 0, (0.1e1 / 0.3e1)/(_t8 * POW_1_3(_t8))));
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*my_piecewise3(_t12, 0, _hc1[2]*_t14*_t4*_t5) + _hc2[0]*my_piecewise3(_t16, 0, _hc3[2]*_t10*_t18*_t5);
  out[6] = df_drs;
#endif
}

static inline void bc95_fperp(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {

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
  const double _t11 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t12 = _t2 || _t1*_t11 <= p->dens_threshold;
  const double _t13 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = _t9 || -_t11*_t7 <= p->dens_threshold;
  const double _t16 = my_piecewise3(_t9, p->zeta_threshold, _t8);
  const double _t17 = (0.1e1 / 0.2e1)*_t16;
  double _hc0[3];
  f_pw(p, _t4*_t6, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t10*_t6, 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, rs, z, _hc2);
  double _hc3[3];
  bc95_gperp(p, xs0, xs1, _hc3);
  const double _t18 = -_hc2[0] + my_piecewise3(_t12, 0, _hc0[0]*_t14) + my_piecewise3(_t15, 0, _hc1[0]*_t17);

  const double f = -_hc3[0]*_t18;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc3[1]*_t18;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc3[2]*_t18;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc3[0]*(-_hc2[1] + my_piecewise3(_t12, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t2, 0, 0.1e1) + (0.1e1 / 0.2e1)*_hc0[2]*_t13*_t6*my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)))) + my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t9, 0, -0.1e1) + (0.1e1 / 0.2e1)*_hc1[2]*_t16*_t6*my_piecewise3(_t9, 0, (0.1e1 / 0.3e1)/(_t8 * POW_1_3(_t8)))));
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc3[0]*(-_hc2[2] + my_piecewise3(_t12, 0, _hc0[2]*_t14*_t4*_t5) + my_piecewise3(_t15, 0, _hc1[2]*_t10*_t17*_t5));
  out[4] = df_drs;
#endif
}

static inline void f_bc95(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[7];
  bc95_fpar(p, rs, z, xs0, xs1, ts0, ts1, _hc0);
  double _hc1[5];
  bc95_fperp(p, rs, z, xs0, xs1, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc0[1];
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[2];
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[3] + _hc1[1];
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[4] + _hc1[2];
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5] + _hc1[3];
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[6] + _hc1[4];
  out[6] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_bc95_params *params;

  assert(p->params != NULL);
  params = (mgga_c_bc95_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t3 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[3];
  f_pw(p, POW_1_3(0.12e2)*_t2*my_piecewise3(_t1, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1), 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, POW_1_3(0.6e1)*_t2, 0, _hc1);
  double _hc2[3];
  bc95_gperp(p, _t3, _t3, _hc2);
  double _hc3[3];
  bc95_gpar(p, _t3, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc3);
  const double _t4 = 0.2e1*my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t1, p->zeta_threshold, 0.1e1));

  const double zk = _hc2[0]*(_hc1[0] - _t4) + _hc3[0]*_t4;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_bc95_params *params;

  assert(p->params != NULL);
  params = (mgga_c_bc95_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t5 = POW_1_3(0.12e2)*_t3*my_piecewise3(_t4, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1);
  const double _t6 = POW_1_3(0.6e1)*_t3;
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = M_CBRT2;
  const double _t9 = sqrt(gaa);
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t14 = my_piecewise3(_t4, p->zeta_threshold, 0.1e1);
  const double _t19 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t22 = _t1*_t8;
  double _hc0[3];
  f_pw(p, _t2*_t5, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t2*_t6, 0, _hc1);
  double _hc2[3];
  bc95_gperp(p, _t11, _t11, _hc2);
  double _hc3[3];
  bc95_gpar(p, _t11, _t12*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc3);
  const double _t15 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t14);
  const double _t16 = 0.2e1*_t15;
  const double _t17 = _hc1[0] - _t16;
  const double _t18 = _hc2[0]*_t17 + _hc3[0]*_t16;
  const double _t20 = _t17*(_hc2[1] + _hc2[2]);
  const double _t21 = 0.12e2*my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_hc0[2]*_t14*_t5*_t7);

  const double zk = _t18;
  const double dF_dna = _t18 - 0.1e1 / 0.6e1*na*(_hc2[0]*(_hc1[2]*_t6*_t7 + _t21) - _hc3[0]*_t21 + 0.8e1*_t10*_t19*_t20 + 0.4e1*_t15*_t19*_t8*(0.5e1*_hc3[1]*_t22*ta + 0.4e1*_hc3[2]*_t9));
  const double dF_dgaa = _t22*(_hc3[2]*_t15 + (0.1e1 / 0.2e1)*_t20)/_t9;
  const double dF_dla = 0;
  const double dF_dta = _hc3[1]*_t12*_t16/(POW_1_3(na) * POW_1_3(na));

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
  mgga_c_bc95_params *params;

  assert(p->params != NULL);
  params = (mgga_c_bc95_params *)(p->params);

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
  const double _t5 = -_t2*(-_t3 + _t4) <= 0;
  const double _t6 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t7 = POW_1_3(_t1);
  const double _t8 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t7;
  const double _t9 = (0.1e1 / 0.2e1)/(M_CBRTPI*_t7);
  const double _t10 = POW_1_3(0.12e2)*_t9;
  const double _t11 = 0.2e1*nb;
  const double _t12 = -_t2*(-_t11 + _t4) <= 0;
  const double _t13 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t14 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t15 = _t2*_t3;
  const double _t17 = _t11*_t2;
  double _hc0[3];
  f_pw(p, _t10*my_piecewise3(_t5, _t6, _t8/POW_1_3(na)), 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t10*my_piecewise3(_t12, _t6, _t8/POW_1_3(nb)), 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, POW_1_3(0.6e1)*_t9, _t2*(na - nb), _hc2);
  double _hc3[3];
  bc95_gperp(p, _t13, _t14, _hc3);
  double _hc4[3];
  bc95_gpar(p, _t13, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc4);
  double _hc5[3];
  bc95_gpar(p, _t14, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc5);
  const double _t16 = my_piecewise3(_t15 <= p->zeta_threshold || na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t5, p->zeta_threshold, _t15));
  const double _t18 = my_piecewise3(_t17 <= p->zeta_threshold || nb <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t12, p->zeta_threshold, _t17));

  const double zk = -_hc3[0]*(-_hc2[0] + _t16 + _t18) + _hc4[0]*_t16 + _hc5[0]*_t18;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_bc95_params *params;

  assert(p->params != NULL);
  params = (mgga_c_bc95_params *)(p->params);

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
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = (0.1e1 / (POW_1_3(na)));
  const double _t10 = _t8*_t9;
  const double _t11 = POW_1_3(_t1);
  const double _t12 = (0.1e1 / 0.2e1)*_t11;
  const double _t13 = my_piecewise3(_t6, _t7, _t10*_t12);
  const double _t14 = (0.1e1 / (_t11));
  const double _t15 = (0.1e1 / 0.2e1)*_t14;
  const double _t16 = (0.1e1 / (M_CBRTPI));
  const double _t17 = POW_1_3(0.12e2)*_t16;
  const double _t18 = _t15*_t17;
  const double _t19 = 0.2e1*nb;
  const double _t20 = -_t19 + _t4;
  const double _t21 = -_t2*_t20 <= 0;
  const double _t22 = (0.1e1 / (POW_1_3(nb)));
  const double _t23 = _t22*_t8;
  const double _t24 = my_piecewise3(_t21, _t7, _t12*_t23);
  const double _t25 = POW_1_3(0.6e1)*_t16;
  const double _t26 = _t2*(na - nb);
  const double _t27 = sqrt(gaa);
  const double _t28 = (0.1e1 / (na * POW_1_3(na)));
  const double _t29 = _t27*_t28;
  const double _t30 = sqrt(gbb);
  const double _t31 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t32 = _t30*_t31;
  const double _t33 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t35 = _t2*_t3;
  const double _t36 = _t35 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t37 = my_piecewise3(_t6, p->zeta_threshold, _t35);
  const double _t40 = _t19*_t2;
  const double _t41 = _t40 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t42 = my_piecewise3(_t21, p->zeta_threshold, _t40);
  const double _t48 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t50 = (0.1e1 / (_t1 * _t1));
  const double _t52 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t53 = (0.1e1 / 0.6e1)*_t23;
  const double _t54 = -_t2*_t24;
  const double _t55 = _t14*_t17;
  const double _t58 = 0.2e1*_t2;
  const double _t60 = -_t13*_t2;
  const double _t61 = (0.1e1 / 0.6e1)*_t10;
  const double _t66 = (0.1e1 / 0.6e1)*_t1;
  const double _t67 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t71 = (0.1e1 / 0.2e1)*_t1;
  double _hc0[3];
  f_pw(p, _t13*_t18, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t18*_t24, 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, _t15*_t25, _t26, _hc2);
  double _hc3[3];
  bc95_gperp(p, _t29, _t32, _hc3);
  double _hc4[3];
  bc95_gpar(p, _t29, _t33*ta, _hc4);
  double _hc5[3];
  bc95_gpar(p, _t32, _t34*tb, _hc5);
  const double _t38 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t39 = my_piecewise3(_t36, 0, _t37*_t38);
  const double _t43 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t44 = my_piecewise3(_t41, 0, _t42*_t43);
  const double _t45 = -_hc2[0];
  const double _t46 = _t39 + _t44 + _t45;
  const double _t47 = -_hc3[0]*_t46 + _hc4[0]*_t39 + _hc5[0]*_t44;
  const double _t49 = 0.8e1*_t46;
  const double _t51 = 0.6e1*_hc1[0];
  const double _t56 = _hc1[2]*_t42*_t55;
  const double _t57 = 0.6e1*my_piecewise3(_t41, 0, (0.1e1 / 0.12e2)*_t51*my_piecewise3(_t21, 0, -_t19*_t50) + (0.1e1 / 0.12e2)*_t56*(_t54 + 0.3e1*my_piecewise3(_t21, 0, _t52*_t53)));
  const double _t59 = 0.6e1*_hc0[0];
  const double _t62 = _hc0[2]*_t37*_t55;
  const double _t63 = 0.6e1*my_piecewise3(_t36, 0, (0.1e1 / 0.12e2)*_t59*my_piecewise3(_t6, 0, _t58*(-_t2*na + 0.1e1)) + (0.1e1 / 0.12e2)*_t62*(_t60 + 0.3e1*my_piecewise3(_t6, 0, _t61*(-_t11/na + _t52))));
  const double _t64 = _hc2[2]*_t25/(_t1 * POW_1_3(_t1));
  const double _t65 = 0.6e1*_hc2[1]*_t2;
  const double _t68 = 0.6e1*my_piecewise3(_t36, 0, (0.1e1 / 0.12e2)*_t59*my_piecewise3(_t6, 0, -_t3*_t50) + (0.1e1 / 0.12e2)*_t62*(_t60 + 0.3e1*my_piecewise3(_t6, 0, _t52*_t61)));
  const double _t69 = 0.6e1*my_piecewise3(_t41, 0, (0.1e1 / 0.12e2)*_t51*my_piecewise3(_t21, 0, _t58*(-_t2*nb + 0.1e1)) + (0.1e1 / 0.12e2)*_t56*(_t54 + 0.3e1*my_piecewise3(_t21, 0, _t53*(-_t11/nb + _t52))));
  const double _t70 = _t45 + my_piecewise3(_t36, 0, _t38*my_piecewise3(-_t2*_t5 <= 0, p->zeta_threshold, _t35)) + my_piecewise3(_t41, 0, _t43*my_piecewise3(-_t2*_t20 <= 0, p->zeta_threshold, _t40));

  const double zk = _t47;
  const double dF_dna = _t47 + _t66*(-_hc3[0]*(_t57 + _t63 + _t64 - _t65*(0.1e1 - _t26)) + _hc3[2]*_t27*_t48*_t49 + _hc4[0]*_t63 + _hc5[0]*_t57 - 0.2e1*_t39*_t48*(0.5e1*_hc4[1]*_t9*ta + 0.4e1*_hc4[2]*_t27));
  const double dF_dnb = _t47 + _t66*(-_hc3[0]*(_t64 + _t65*(_t26 + 0.1e1) + _t68 + _t69) + _hc3[1]*_t30*_t49*_t67 + _hc4[0]*_t68 + _hc5[0]*_t69 - 0.2e1*_t44*_t67*(0.5e1*_hc5[1]*_t22*tb + 0.4e1*_hc5[2]*_t30));
  const double dF_dgaa = -_t28*_t71*(_hc3[2]*_t70 - _hc4[2]*_t39)/_t27;
  const double dF_dgab = 0;
  const double dF_dgbb = -_t31*_t71*(_hc3[1]*_t70 - _hc5[2]*_t44)/_t30;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc4[1]*_t1*_t33*_t39;
  const double dF_dtb = _hc5[1]*_t1*_t34*_t44;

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
