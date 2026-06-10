/*
  Generated from python/mgga_exc/mgga_c_ltapw.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_ltapw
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

static inline void nt_tau(const xc_func_type *p, double t, double *out) {
  mgga_c_ltapw_params *params = (mgga_c_ltapw_params *)(p->params);

  const double _t1 = (0.3e1 / 0.5e1)*params->ltafrac;
  const double _t2 = pow((0.5e1 / 0.9e1)*POW_1_3(0.6e1)*t/(M_PI * M_CBRTPI), _t1);

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t1*_t2/t;
  out[1] = df_dt;
#endif
}

static inline void n_eff_s(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[2];
  nt_tau(p, t, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (M_PI));
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = (0.3e1 / 0.8e1)/(rs * rs * rs);
  const double _t5 = _t3*_t4;

  const double f = _t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t1*_t2*_t4;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t5;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.9e1 / 0.8e1*_t1*_t3/(rs * rs * rs * rs);
  out[3] = df_drs;
#endif
}

static inline void n_eff(const xc_func_type *p, double rs, double z, double ts0, double ts1, double *out) {

  double _hc0[4];
  n_eff_s(p, rs, z, ts0, _hc0);
  double _hc1[4];
  n_eff_s(p, rs, -z, ts1, _hc1);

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
  const double df_dz = _hc0[2] - _hc1[2];
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3] + _hc1[3];
  out[4] = df_drs;
#endif
}

static inline void eff_rs(const xc_func_type *p, double rs, double z, double ts0, double ts1, double *out) {

  double _hc0[5];
  n_eff(p, rs, z, ts0, ts1, _hc0);
  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / 0.6e1)*_t1/((_hc0[0]) * POW_1_3(_hc0[0]));
#endif

  const double f = (0.1e1 / 0.2e1)*_t1/POW_1_3(_hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = -_hc0[1]*_t2;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = -_hc0[2]*_t2;
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[3]*_t2;
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[4]*_t2;
  out[4] = df_drs;
#endif
}

static inline void eff_z(const xc_func_type *p, double rs, double z, double ts0, double ts1, double *out) {

  double _hc0[5];
  n_eff(p, rs, z, ts0, ts1, _hc0);
  double _hc1[4];
  n_eff_s(p, rs, -z, ts1, _hc1);
  double _hc2[4];
  n_eff_s(p, rs, z, ts0, _hc2);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _hc1[0] - _hc2[0];
  const double _t3 = _t1*_t2;

  const double f = -_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t1*(_hc0[1]*_t1*_t2 - _hc1[1]);
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t1*(_hc0[2]*_t3 + _hc2[1]);
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*(_hc0[3]*_t3 + _hc1[2] + _hc2[2]);
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(_hc0[4]*_t3 - _hc1[3] + _hc2[3]);
  out[4] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_ltapw_params *params;

  assert(p->params != NULL);
  params = (mgga_c_ltapw_params *)(p->params);

  const double na = rho[0];
  const double ta = tau[0];

  double _hc0[2];
  nt_tau(p, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc0);
  double _hc1[3];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_hc0[0])*POW_1_3(na)), 0, _hc1);

  const double zk = _hc1[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_ltapw_params *params;

  assert(p->params != NULL);
  params = (mgga_c_ltapw_params *)(p->params);

  const double na = rho[0];
  const double ta = tau[0];

  double _hc0[2];
  nt_tau(p, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t2/POW_1_3(_hc0[0]);
  const double _t4 = M_CBRT3*_hc0[1];
  double _hc1[3];
  f_pw(p, (0.1e1 / 0.2e1)*_t1*_t3/POW_1_3(na), 0, _hc1);

  const double zk = _hc1[0];
  const double dF_dna = _hc1[0] - 0.1e1 / 0.18e2*_hc1[2]*_t3*na*(0.3e1*_t1/(na * POW_1_3(na)) - 0.10e2*_t4*ta/(_hc0[0]*(na * na * na)));
  const double dF_dgaa = 0;
  const double dF_dla = 0;
  const double dF_dta = -0.1e1 / 0.3e1*_hc1[2]*_t2*_t4/(((_hc0[0]) * POW_1_3(_hc0[0]))*na);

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
  mgga_c_ltapw_params *params;

  assert(p->params != NULL);
  params = (mgga_c_ltapw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[2];
  nt_tau(p, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc0);
  double _hc1[2];
  nt_tau(p, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc1);
  const double _t1 = _hc0[0]*na;
  const double _t2 = _hc1[0]*nb;
  const double _t3 = _t1 + _t2;
  double _hc2[3];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t3)), (_t1 - _t2)/_t3, _hc2);

  const double zk = _hc2[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_ltapw_params *params;

  assert(p->params != NULL);
  params = (mgga_c_ltapw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t2 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t6 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t12 = na + nb;
  const double _t13 = (0.1e1 / 0.18e2)*_t12;
  double _hc0[2];
  nt_tau(p, _t1, _hc0);
  double _hc1[2];
  nt_tau(p, _t2, _hc1);
  const double _t3 = _hc0[0]*na;
  const double _t4 = _hc1[0]*nb;
  const double _t5 = _t3 + _t4;
  const double _t7 = (0.1e1 / (_t5));
  const double _t8 = _t7*(_t3 - _t4);
  double _hc2[3];
  f_pw(p, (0.1e1 / 0.2e1)*_t6/POW_1_3(_t5), _t8, _hc2);
  const double _t9 = _hc2[2]*_t6/(_t5 * POW_1_3(_t5));
  const double _t10 = _hc2[1]*_t7;
  const double _t11 = _t10*(_t8 - 0.1e1);
  const double _t14 = _t10*(_t8 + 0.1e1);
  const double _t15 = (0.1e1 / 0.6e1)*_t9;

  const double zk = _hc2[0];
  const double dF_dna = _hc2[0] - _t13*(0.3e1*_hc0[0] - 0.5e1*_hc0[1]*_t1)*(0.6e1*_t11 + _t9);
  const double dF_dnb = _hc2[0] - _t13*(0.3e1*_hc1[0] - 0.5e1*_hc1[1]*_t2)*(0.6e1*_t14 + _t9);
  const double dF_dgaa = 0;
  const double dF_dgab = 0;
  const double dF_dgbb = 0;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = -_hc0[1]*_t12*(_t11 + _t15)/(POW_1_3(na) * POW_1_3(na));
  const double dF_dtb = -_hc1[1]*_t12*(_t14 + _t15)/(POW_1_3(nb) * POW_1_3(nb));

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
