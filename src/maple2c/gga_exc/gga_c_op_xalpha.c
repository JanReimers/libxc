/*
  Generated from python/gga_exc/gga_c_op_xalpha.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_op_xalpha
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

static inline void op_enhancement(const xc_func_type *p, double xs, double *out) {


  const double f = 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = 0;
  out[1] = df_dxs;
#endif
}

static inline void op_beta(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {

  double _hc0[2];
  z_thr(p, z, _hc0);
  double _hc1[2];
  op_enhancement(p, 0, _hc1);
  double _hc2[2];
  z_thr(p, -z, _hc2);
  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = (0.3e1 / 0.8e1)*_t1/M_PI;
  const double _t3 = -_t2*(z - 0.1e1) <= p->dens_threshold;
  const double _t4 = _hc2[0] + 0.1e1;
  const double _t5 = (0.1e1 / (POW_1_3(_t1*_t4)));
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*M_CBRTPI/(M_CBRT3*_hc1[0]);
  const double _t7 = (0.2e1 / 0.9e1)*_t6;
  const double _t8 = _t5*_t7;
  const double _t9 = _t2*(z + 0.1e1) <= p->dens_threshold;
  const double _t10 = _hc0[0] + 0.1e1;
  const double _t11 = (0.1e1 / (POW_1_3(_t1*_t10)));
  const double _t12 = _t11*_t7;
  const double _t13 = my_piecewise3(_t3, 0, _t8) + my_piecewise3(_t9, 0, _t12);
  const double _t14 = my_piecewise3(_t13 >= 0, _t13, -_t13) < XC_EPSILON;
  const double _t15 = my_piecewise3(_t14, XC_EPSILON, _t13);
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = 2.5653999999999999/(_t15 * _t15);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = (0.2e1 / 0.27e2)*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.1e1 / (rs));
#endif

  const double f = 2.5653999999999999/_t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t16*my_piecewise3(_t14, 0, my_piecewise3(_t3, 0, 0));
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_t16*my_piecewise3(_t14, 0, my_piecewise3(_t9, 0, 0));
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t16*my_piecewise3(_t14, 0, my_piecewise3(_t3, 0, _hc2[1]*_t17*_t5/_t4) + my_piecewise3(_t9, 0, -_hc0[1]*_t11*_t17/_t10));
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t16*my_piecewise3(_t14, 0, my_piecewise3(_t3, 0, _t18*_t8) + my_piecewise3(_t9, 0, _t12*_t18));
  out[4] = df_drs;
#endif
}

static inline void op_f_s(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[5];
  op_beta(p, rs, z, xs0, xs1, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = (0.1e1 / ((1.1284000000000001*_hc0[0] + _t1 + 0.31830000000000003)));
  const double _t3 = _t2/(M_PI*_t1*(rs * rs * rs));
  const double _t4 = z - 0.1e1;
  const double _t5 = z + 0.1e1;
  const double _t6 = 0.28526250000000003*_hc0[0] + 0.108075;
  const double _t7 = _t5*_t6;
  const double _t8 = _t4*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _t2*(3.3852000000000002*_hc0[0] + 0.4e1*_t1 + 0.63660000000000005)/_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _t6*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _t4*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t11*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t12*(0.28526250000000003 - _t10);
#endif

  const double f = _t3*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1]*_t13;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[2]*_t13;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t3*(0.28526250000000003*_hc0[3]*_t11 - _hc0[3]*_t8*_t9 + _t4*_t6 + _t7);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t12*(-_hc0[4]*_t10 + 0.28526250000000003*_hc0[4] - (0.85578750000000003*_hc0[0] + 0.32422499999999999)/rs);
  out[5] = df_drs;
#endif
}

static inline void op_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[2];
  z_thr(p, z, _hc0);
  double _hc1[6];
  op_f_s(p, rs, _hc0[0], 0, xs0, xs1, _hc1);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold && _t1*(z + 0.1e1) <= p->dens_threshold || 0.1e1 - my_piecewise3(z >= 0, z, -z) <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, 0, _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = my_piecewise3(_t2, 0, _hc1[1]);
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = my_piecewise3(_t2, 0, _hc1[2]);
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = my_piecewise3(_t2, 0, 0);
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, _hc0[1]*_hc1[4]);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t2, 0, _hc1[5]);
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  double _hc1[2];
  z_thr(p, _hc0[0], _hc1);
  double _hc2[2];
  op_enhancement(p, 0, _hc2);
  double _hc3[2];
  z_thr(p, -_hc0[0], _hc3);
  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = _hc0[0] - 0.1e1;
  const double _t3 = _hc0[0] + 0.1e1;
  const double _t4 = (0.2e1 / 0.3e1)*M_CBRTPI/(M_CBRT3*_hc2[0]*POW_1_3(na));
  const double _t5 = _t4/POW_1_3(_hc1[0] + 0.1e1);
  const double _t6 = _t4/POW_1_3(_hc3[0] + 0.1e1);
  const double _t7 = my_piecewise3(-_t1*_t2 <= p->dens_threshold, 0, _t6) + my_piecewise3(_t1*_t3 <= p->dens_threshold, 0, _t5);
  const double _t8 = _hc0[0]*_t1;
  const double _t9 = my_piecewise3(-XC_EPSILON + my_piecewise3(_t7 >= 0, _t7, -_t7) < 0, XC_EPSILON, my_piecewise3(_t1 + _t8 - p->dens_threshold <= 0, 0, _t5) + my_piecewise3(-_t8 - p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _t6));
  const double _t10 = (_t9 * _t9);
  const double _t11 = (0.1e1 / (_t9));

  const double zk = my_piecewise3(0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold, 0, 0.25*_t10*_t2*_t3*na*(3.90299956*_t11 + 0.57640000000000002)/(19.051463748196294*_t11 + 2.0948205200279997 + 43.313209056737662/_t10));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  double _hc1[2];
  z_thr(p, _hc0[0], _hc1);
  double _hc2[2];
  op_enhancement(p, 0, _hc2);
  double _hc3[2];
  z_thr(p, -_hc0[0], _hc3);
  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = 0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold;
  const double _t3 = _hc0[0] + 0.1e1;
  const double _t4 = M_CBRTPI/(M_CBRT3*_hc2[0]);
  const double _t5 = _t4/POW_1_3(_hc1[0] + 0.1e1);
  const double _t6 = (0.2e1 / 0.3e1)/POW_1_3(na);
  const double _t7 = _t5*_t6;
  const double _t8 = _hc0[0] - 0.1e1;
  const double _t9 = _t4/POW_1_3(_hc3[0] + 0.1e1);
  const double _t10 = _t6*_t9;
  const double _t11 = my_piecewise3(_t1*_t3 <= p->dens_threshold, 0, _t7) + my_piecewise3(-_t1*_t8 <= p->dens_threshold, 0, _t10);
  const double _t12 = -XC_EPSILON + my_piecewise3(_t11 >= 0, _t11, -_t11) < 0;
  const double _t13 = _hc0[0]*_t1;
  const double _t14 = -_t13 - p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t15 = _t1 + _t13 - p->dens_threshold <= 0;
  const double _t16 = my_piecewise3(_t12, XC_EPSILON, my_piecewise3(_t14, 0, _t10) + my_piecewise3(_t15, 0, _t7));
  const double _t17 = (_t16 * _t16);
  const double _t18 = (0.1e1 / (_t16));
  const double _t19 = 0.97574989000000001*_t18 + 0.14410000000000001;
  const double _t20 = _t17*_t19;
  const double _t21 = (0.1e1 / (_t17));
  const double _t22 = (0.1e1 / ((19.051463748196294*_t18 + 43.313209056737662*_t21 + 2.0948205200279997)));
  const double _t23 = _t22*_t3*_t8;
  const double _t24 = _t23*na;
  const double _t25 = my_piecewise3(_t2, 0, _t20*_t24);
  const double _t26 = (0.2e1 / 0.9e1)/(na * POW_1_3(na));
  const double _t27 = na*my_piecewise3(_t12, 0, my_piecewise3(_t14, 0, -_t26*_t9) + my_piecewise3(_t15, 0, -_t26*_t5));
  const double _t28 = _t16*_t19*_t22*(57.154391244588879*_t18 + 173.25283622695065*_t21 + 4.1896410400559994);

  const double zk = _t25;
  const double dF_dna = _t25 + na*my_piecewise3(_t2, 0, _t23*(_t20 + _t27*_t28 - 0.97574989000000001*_t27));
  const double dF_dgaa = na*my_piecewise3(_t2, 0, _t24*(_t28 - 0.97574989000000001)*my_piecewise3(_t12, 0, my_piecewise3(_t14, 0, 0) + my_piecewise3(_t15, 0, 0)));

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
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  double _hc0[2];
  z_thr(p, _t3, _hc0);
  double _hc1[2];
  z_thr(p, _hc0[0], _hc1);
  double _hc2[2];
  op_enhancement(p, 0, _hc2);
  double _hc3[2];
  z_thr(p, -_hc0[0], _hc3);
  double _hc4[2];
  z_thr(p, _t3, _hc4);
  double _hc5[2];
  z_thr(p, _hc4[0], _hc5);
  double _hc6[2];
  z_thr(p, -_hc4[0], _hc6);
  const double _t4 = _hc0[0]*na;
  const double _t5 = _hc0[0]*nb;
  const double _t6 = _t4 + _t5;
  const double _t7 = (0.2e1 / 0.3e1)*M_CBRTPI/(M_CBRT3*_hc2[0]*POW_1_3(_t2));
  const double _t8 = my_piecewise3((0.1e1 / 0.2e1)*_t2 + (0.1e1 / 0.2e1)*_t6 <= p->dens_threshold, 0, _t7/POW_1_3(_hc1[0] + 0.1e1)) + my_piecewise3(-0.1e1 / 0.2e1*_t1 - 0.1e1 / 0.2e1*_t6 + (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, _t7/POW_1_3(_hc3[0] + 0.1e1));
  const double _t9 = (0.1e1 / 0.2e1)*_t4 + (0.1e1 / 0.2e1)*_t5;
  const double _t10 = my_piecewise3(-XC_EPSILON + my_piecewise3(_t8 >= 0, _t8, -_t8) < 0, XC_EPSILON, my_piecewise3(-_t9 - p->dens_threshold + (0.1e1 / 0.2e1)*na + (0.1e1 / 0.2e1)*nb <= 0, 0, _t7/POW_1_3(_hc6[0] + 0.1e1)) + my_piecewise3(_t9 - p->dens_threshold + (0.1e1 / 0.2e1)*na + (0.1e1 / 0.2e1)*nb <= 0, 0, _t7/POW_1_3(_hc5[0] + 0.1e1)));
  const double _t11 = (_t10 * _t10);
  const double _t12 = (0.1e1 / (_t10));

  const double zk = my_piecewise3(na <= p->dens_threshold && nb <= p->dens_threshold || 0.1e1 - my_piecewise3(_t3 >= 0, _t3, -_t3) <= p->zeta_threshold, 0, 0.25*_t11*_t2*(_hc4[0] - 0.1e1)*(_hc4[0] + 0.1e1)*(3.90299956*_t12 + 0.57640000000000002)/(19.051463748196294*_t12 + 2.0948205200279997 + 43.313209056737662/_t11));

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

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = na <= p->dens_threshold && nb <= p->dens_threshold || 0.1e1 - my_piecewise3(_t3 >= 0, _t3, -_t3) <= p->zeta_threshold;
  const double _t31 = _t3 - 0.1e1;
  const double _t44 = _t3 + 0.1e1;
  double _hc0[2];
  z_thr(p, _t3, _hc0);
  double _hc1[2];
  z_thr(p, _hc0[0], _hc1);
  double _hc2[2];
  op_enhancement(p, 0, _hc2);
  double _hc3[2];
  z_thr(p, -_hc0[0], _hc3);
  double _hc4[2];
  z_thr(p, _t3, _hc4);
  double _hc5[2];
  z_thr(p, _hc4[0], _hc5);
  double _hc6[2];
  z_thr(p, -_hc4[0], _hc6);
  const double _t5 = _hc0[0]*na;
  const double _t6 = _hc0[0]*nb;
  const double _t7 = _t5 + _t6;
  const double _t8 = M_CBRTPI/(M_CBRT3*_hc2[0]);
  const double _t9 = (0.2e1 / 0.3e1)*_t8/POW_1_3(_t2);
  const double _t10 = my_piecewise3((0.1e1 / 0.2e1)*_t2 + (0.1e1 / 0.2e1)*_t7 <= p->dens_threshold, 0, _t9/POW_1_3(_hc1[0] + 0.1e1)) + my_piecewise3(-0.1e1 / 0.2e1*_t1 - 0.1e1 / 0.2e1*_t7 + (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, _t9/POW_1_3(_hc3[0] + 0.1e1));
  const double _t11 = -XC_EPSILON + my_piecewise3(_t10 >= 0, _t10, -_t10) < 0;
  const double _t12 = (0.1e1 / 0.2e1)*_t5 + (0.1e1 / 0.2e1)*_t6;
  const double _t13 = -_t12 - p->dens_threshold + (0.1e1 / 0.2e1)*na + (0.1e1 / 0.2e1)*nb <= 0;
  const double _t14 = _hc6[0] + 0.1e1;
  const double _t15 = (0.1e1 / (POW_1_3(_t14)));
  const double _t16 = _t12 - p->dens_threshold + (0.1e1 / 0.2e1)*na + (0.1e1 / 0.2e1)*nb <= 0;
  const double _t17 = _hc5[0] + 0.1e1;
  const double _t18 = (0.1e1 / (POW_1_3(_t17)));
  const double _t19 = my_piecewise3(_t11, XC_EPSILON, my_piecewise3(_t13, 0, _t15*_t9) + my_piecewise3(_t16, 0, _t18*_t9));
  const double _t20 = (_t19 * _t19);
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = (0.1e1 / (_t19));
  const double _t23 = (0.1e1 / ((43.313209056737662*_t21 + 19.051463748196294*_t22 + 2.0948205200279997)));
  const double _t24 = _hc4[0] + 0.1e1;
  const double _t25 = _hc4[0] - 0.1e1;
  const double _t26 = _t24*_t25;
  const double _t27 = 3.90299956*_t22 + 0.57640000000000002;
  const double _t28 = 0.25*_t27;
  const double _t29 = _t20*_t28;
  const double _t30 = my_piecewise3(_t4, 0, _t2*_t23*_t26*_t29);
  const double _t32 = _hc4[1]*_t31;
  const double _t33 = _hc6[1]/_t14;
  const double _t34 = (0.2e1 / 0.9e1)*_t8/(_t2 * POW_1_3(_t2));
  const double _t35 = _t15*_t34;
  const double _t36 = _hc4[1]*_hc5[1]/_t17;
  const double _t37 = _t18*_t34;
  const double _t38 = my_piecewise3(_t11, 0, my_piecewise3(_t13, 0, -_t35*(_t32*_t33 + 0.1e1)) + my_piecewise3(_t16, 0, -_t37*(-_t31*_t36 + 0.1e1)));
  const double _t39 = _t2*_t26;
  const double _t40 = 0.97574989000000001*_t39;
  const double _t41 = -0.25*_t20*_t24*_t25*_t27;
  const double _t42 = _t29*_t32;
  const double _t43 = 173.25283622695065*_t21 + 57.154391244588879*_t22 + 4.1896410400559994;
  const double _t45 = _hc4[1]*_t44;
  const double _t46 = my_piecewise3(_t11, 0, my_piecewise3(_t13, 0, -_t35*(_t33*_t45 + 0.1e1)) + my_piecewise3(_t16, 0, _t37*(_t36*_t44 - 0.1e1)));
  const double _t47 = _t29*_t45;
  const double _t48 = _t23*_t39*(_t19*_t23*_t28*_t43 - 0.97574989000000001);

  const double zk = _t30;
  const double dF_dna = _t2*my_piecewise3(_t4, 0, _t23*(0.25*_t19*_t2*_t23*_t24*_t25*_t27*_t38*_t43 - _t24*_t42 - _t25*_t42 - _t38*_t40 - _t41)) + _t30;
  const double dF_dnb = _t2*my_piecewise3(_t4, 0, _t23*(0.25*_t19*_t2*_t23*_t24*_t25*_t27*_t43*_t46 - _t24*_t47 - _t25*_t47 - _t40*_t46 - _t41)) + _t30;
  const double dF_dgaa = _t2*my_piecewise3(_t4, 0, _t48*my_piecewise3(_t11, 0, my_piecewise3(_t16, 0, 0)));
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t4, 0, _t48*my_piecewise3(_t11, 0, my_piecewise3(_t13, 0, 0)));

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
