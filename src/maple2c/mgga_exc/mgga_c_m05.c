/*
  Generated from python/mgga_exc/mgga_c_m05.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_m05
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
  const double _t25 = sqrt(rs);
  const double _t26 = (0.1e1 / (_t3));
  const double _t27 = _t11*(0.044594587781999998*_t25 + 0.1748976233*_t26 + 0.033551568396000001*rs + 0.12236585478000001)/((_t8 * _t8)*(_t9 + 0.1e1));
  const double _t28 = _t1*(0.15279835421999999*_t25 + 0.23615562998999998*_t26 + 0.061303398631999996*rs + 0.22308199064000001)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.01328816518*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
  const double df_drs = -0.0010986868383603927*_t10*_t16 + _t16*_t22*(0.0021973736767207854*_t10 - _t17*(0.15698627151*_t25 + 0.219483242115*_t26 + 0.038873945837999996*rs + 0.19269083139000001)/((_t18 * _t18)*(_t19 + 0.1e1)) + 0.0063885170359999997*_t20 - 0.58482236226346462*_t27 + _t28) + 0.29241118113173231*_t16*_t27 + _t28;
  out[2] = df_drs;
#endif
}

static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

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
  const double _t13 = M_CBRT2;
  const double _t14 = (0.2e1*_t13 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.2e1)/(0.1e1 - _t13);
  const double _t15 = 0.29241118113173231*_t14;
  const double _t16 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t17 = 0.10465751433999999*_t2 + 0.43896648423000001*_t3 + 0.019436972918999998*_t4 + 0.19269083139000001*rs;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = xc_log1p(_t18);
  const double _t20 = (0.1e1 / 0.2e1)*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = sqrt(rs);
  const double _t22 = (0.1e1 / (_t3));
  const double _t23 = _t11*(0.044594587781999998*_t21 + 0.1748976233*_t22 + 0.033551568396000001*rs + 0.12236585478000001)/((_t8 * _t8)*(_t9 + 0.1e1));
  const double _t24 = _t1*(0.15279835421999999*_t21 + 0.23615562998999998*_t22 + 0.061303398631999996*rs + 0.22308199064000001)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.01328816518*_t7;
#endif

  const double f = -_t1*_t7 - _t12*_t15 - _t20*(_t1*_t7 - 0.58482236226346462*_t12 - _t16*_t19);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.0010986868383603927*_t10*_t14 + _t15*_t23 + _t20*(0.0021973736767207854*_t10 - _t16*(0.15698627151*_t21 + 0.219483242115*_t22 + 0.038873945837999996*rs + 0.19269083139000001)/((_t17 * _t17)*(_t18 + 0.1e1)) + 0.0063885170359999997*_t19 - 0.58482236226346462*_t23 + _t24) + _t24;
  out[1] = df_drs;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = sqrt(rs);
  const double _t3 = 0.47231125997999995*_t2 + 0.030651699315999998*(rs * rs) + 0.22308199064000001*rs + 0.10186556948*pow(rs, 1.5);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = xc_log1p(_t4);

  const double f = -_t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(0.15279835421999999*sqrt(rs) + 0.061303398631999996*rs + 0.22308199064000001 + 0.23615562998999998/_t2)/((_t3 * _t3)*(_t4 + 0.1e1)) - 0.01328816518*_t5;
  out[1] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_m05_params *params = (const mgga_c_m05_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = M_CBRT2;
  double _hc0[2];
  f_pw_zeta1(p, POW_1_3(0.12e2)*_t1, _hc0);
  double _hc1[2];
  f_pw_zeta0(p, POW_1_3(0.6e1)*_t1, _hc1);
  double _hc2[3];
  b97_u(p, params->gamma_ab, pow(0.2e1, 0.5e1 / 0.6e1)*_t2, _hc2);
  double _hc3[3];
  b97_u(p, params->gamma_ss, _t2*_t3, _hc3);
  const double _t4 = my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]);

  const double zk = (0.1e1 / 0.4e1)*_t4*(gaa/(na*ta) - 0.8e1)*(((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->css[4] + ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->css[3] + ((_hc3[0]) * (_hc3[0]))*params->css[2] + _hc3[0]*params->css[1] + params->css[0])*expm1(-0.8e1*_t3*(ta * ta)/((na * na * na * POW_1_3(na))*((params->Fermi_D_cnst) * (params->Fermi_D_cnst)))) + (_hc1[0] - 0.2e1*_t4)*(((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*params->cab[4] + ((_hc2[0]) * (_hc2[0]) * (_hc2[0]))*params->cab[3] + ((_hc2[0]) * (_hc2[0]))*params->cab[2] + _hc2[0]*params->cab[1] + params->cab[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_m05_params *params = (const mgga_c_m05_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.12e2)*_t1;
  const double _t3 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t4 = POW_1_3(0.6e1)*_t1;
  const double _t5 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = M_CBRT2;
  const double _t10 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t21 = (0.1e1 / (ta));
  const double _t22 = (0.1e1 / (na));
  const double _t23 = _t22*gaa;
  const double _t24 = _t21*_t23 - 0.8e1;
  const double _t25 = (ta * ta);
  const double _t26 = (0.1e1 / ((params->Fermi_D_cnst) * (params->Fermi_D_cnst)));
  const double _t27 = _t26*_t9/(na * na * na * POW_1_3(na));
  const double _t28 = -0.8e1*_t25*_t27;
  const double _t29 = expm1(_t28);
  const double _t30 = _t24*_t29;
  const double _t32 = _t6/(na * na * POW_1_3(na));
  const double _t34 = _t21*_t29;
  const double _t37 = _t24*exp(_t28);
  const double _t38 = _t7/_t6;
  double _hc0[2];
  f_pw_zeta1(p, _t2*_t3, _hc0);
  double _hc1[2];
  f_pw_zeta0(p, _t3*_t4, _hc1);
  double _hc2[3];
  b97_u(p, params->gamma_ab, _t5*_t8, _hc2);
  double _hc3[3];
  b97_u(p, params->gamma_ss, _t8*_t9, _hc3);
  const double _t11 = my_piecewise3(_t10, 0, (0.1e1 / 0.2e1)*_hc0[0]);
  const double _t12 = 0.2e1*_t11;
  const double _t13 = _hc1[0] - _t12;
  const double _t14 = ((_hc2[0]) * (_hc2[0]));
  const double _t15 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t16 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*params->cab[4] + _hc2[0]*params->cab[1] + _t14*params->cab[2] + _t15*params->cab[3] + params->cab[0];
  const double _t17 = ((_hc3[0]) * (_hc3[0]));
  const double _t18 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t19 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->css[4] + _hc3[0]*params->css[1] + _t17*params->css[2] + _t18*params->css[3] + params->css[0];
  const double _t20 = _t11*_t19;
  const double _t31 = _t13*_t16 + (0.1e1 / 0.4e1)*_t20*_t30;
  const double _t33 = _hc2[1]*_t13*_t5*(0.2e1*_hc2[0]*params->cab[2] + 0.3e1*_t14*params->cab[3] + 0.4e1*_t15*params->cab[4] + params->cab[1]);
  const double _t35 = my_piecewise3(_t10, 0, -0.1e1 / 0.12e2*_hc0[1]*_t2*_t7);
  const double _t36 = _hc3[1]*_t11*_t30*_t9*(0.2e1*_hc3[0]*params->css[2] + 0.3e1*_t17*params->css[3] + 0.4e1*_t18*params->css[4] + params->css[1]);

  const double zk = _t31;
  const double dF_dna = _t31 - 0.1e1 / 0.12e2*na*(0.2e1*_t16*(_hc1[1]*_t4*_t7 + 0.12e2*_t35) - 0.3e1*_t19*_t30*_t35 - 0.80e2*_t20*_t25*_t26*_t37*_t9/(na * na * na * na * POW_1_3(na)) + 0.3e1*_t20*_t34*gaa/(na * na) + 0.16e2*_t32*_t33 + 0.4e1*_t32*_t36);
  const double dF_dgaa = (0.1e1 / 0.8e1)*na*(_t12*_t19*_t22*_t34 + 0.4e1*_t33*_t38 + _t36*_t38);
  const double dF_dla = 0;
  const double dF_dta = -_t20*na*((0.1e1 / 0.4e1)*_t23*_t29/_t25 + 0.4e1*_t27*_t37*ta);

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
  assert(p->params != NULL);
  const mgga_c_m05_params *params = (const mgga_c_m05_params *)(p->params);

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
  const double _t15 = 0.4e1/((params->Fermi_D_cnst) * (params->Fermi_D_cnst));
  const double _t16 = _t2*_t3;
  const double _t17 = _t16 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t19 = _t12*_t2;
  const double _t20 = _t19 <= p->zeta_threshold || nb <= p->dens_threshold;
  double _hc0[3];
  f_pw(p, _t11*my_piecewise3(_t6, _t7, _t9/POW_1_3(na)), 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t11*my_piecewise3(_t14, _t7, _t9/POW_1_3(nb)), 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, POW_1_3(0.6e1)*_t10, _t2*(na - nb), _hc2);
  double _hc3[3];
  b97_u(p, params->gamma_ab, sqrt(gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb))), _hc3);
  double _hc4[3];
  b97_u(p, params->gamma_ss, sqrt(gaa)/(na * POW_1_3(na)), _hc4);
  double _hc5[3];
  b97_u(p, params->gamma_ss, sqrt(gbb)/(nb * POW_1_3(nb)), _hc5);
  const double _t18 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t21 = (0.1e1 / 0.2e1)*_hc1[0];

  const double zk = (0.1e1 / 0.8e1)*(gaa/(na*ta) - 0.8e1)*(((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->css[4] + ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->css[3] + ((_hc4[0]) * (_hc4[0]))*params->css[2] + _hc4[0]*params->css[1] + params->css[0])*expm1(-_t15*(ta * ta)/(na * na * na * POW_1_3(na)))*my_piecewise3(_t17, 0, _t18*my_piecewise3(_t6, p->zeta_threshold, _t16)) + (0.1e1 / 0.8e1)*(gbb/(nb*tb) - 0.8e1)*(((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->css[4] + ((_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->css[3] + ((_hc5[0]) * (_hc5[0]))*params->css[2] + _hc5[0]*params->css[1] + params->css[0])*expm1(-_t15*(tb * tb)/(nb * nb * nb * POW_1_3(nb)))*my_piecewise3(_t20, 0, _t21*my_piecewise3(_t14, p->zeta_threshold, _t19)) - (-_hc2[0] + my_piecewise3(_t17, 0, _t18*my_piecewise3(-_t2*_t5 <= 0, p->zeta_threshold, _t16)) + my_piecewise3(_t20, 0, _t21*my_piecewise3(-_t13*_t2 <= 0, p->zeta_threshold, _t19)))*(((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->cab[4] + ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->cab[3] + ((_hc3[0]) * (_hc3[0]))*params->cab[2] + _hc3[0]*params->cab[1] + params->cab[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_m05_params *params = (const mgga_c_m05_params *)(p->params);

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
  const double _t9 = _t8/POW_1_3(na);
  const double _t10 = POW_1_3(_t1);
  const double _t11 = (0.1e1 / 0.2e1)*_t10;
  const double _t12 = _t11*_t9;
  const double _t13 = (0.1e1 / (_t10));
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = (0.1e1 / (M_CBRTPI));
  const double _t16 = POW_1_3(0.12e2)*_t15;
  const double _t17 = _t14*_t16;
  const double _t18 = 0.2e1*nb;
  const double _t19 = -_t18 + _t4;
  const double _t20 = -_t19*_t2 <= 0;
  const double _t21 = _t8/POW_1_3(nb);
  const double _t22 = _t11*_t21;
  const double _t23 = POW_1_3(0.6e1)*_t15;
  const double _t24 = _t2*(na - nb);
  const double _t25 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t27 = sqrt(_t25*gaa + _t26*gbb);
  const double _t28 = sqrt(gaa);
  const double _t29 = (0.1e1 / (na * POW_1_3(na)));
  const double _t30 = sqrt(gbb);
  const double _t31 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t32 = (0.1e1 / (ta));
  const double _t33 = (0.1e1 / (na));
  const double _t34 = _t33*gaa;
  const double _t35 = _t32*_t34 - 0.8e1;
  const double _t39 = _t2*_t3;
  const double _t40 = _t39 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t44 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t45 = (ta * ta);
  const double _t46 = (0.1e1 / ((params->Fermi_D_cnst) * (params->Fermi_D_cnst)));
  const double _t47 = 0.4e1*_t46;
  const double _t48 = -_t44*_t45*_t47;
  const double _t49 = expm1(_t48);
  const double _t50 = (0.1e1 / 0.8e1)*_t49;
  const double _t51 = (0.1e1 / (tb));
  const double _t52 = (0.1e1 / (nb));
  const double _t53 = _t52*gbb;
  const double _t54 = _t51*_t53 - 0.8e1;
  const double _t58 = _t18*_t2;
  const double _t59 = _t58 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t63 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t64 = (tb * tb);
  const double _t65 = -_t47*_t63*_t64;
  const double _t66 = expm1(_t65);
  const double _t67 = (0.1e1 / 0.8e1)*_t66;
  const double _t72 = -_t2*_t5 <= 0;
  const double _t73 = my_piecewise3(_t72, p->zeta_threshold, _t39);
  const double _t75 = -_t19*_t2 <= 0;
  const double _t76 = my_piecewise3(_t75, p->zeta_threshold, _t58);
  const double _t81 = _t32*_t49;
  const double _t82 = -_t35;
  const double _t83 = _t49*_t82;
  const double _t84 = 0.2e1*params->css[2];
  const double _t85 = 0.3e1*params->css[3];
  const double _t86 = 0.4e1*params->css[4];
  const double _t88 = _t46*exp(_t48);
  const double _t91 = (0.1e1 / (_t1 * _t1));
  const double _t93 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t94 = (0.1e1 / 0.6e1)*_t21;
  const double _t95 = -_t2*my_piecewise3(_t75, _t7, _t22);
  const double _t96 = _t13*_t16;
  const double _t99 = -_t54;
  const double _t100 = _t66*_t99;
  const double _t103 = 0.2e1*_t2;
  const double _t105 = -_t2*my_piecewise3(_t72, _t7, _t12);
  const double _t106 = (0.1e1 / 0.6e1)*_t9;
  const double _t112 = (0.1e1 / 0.24e2)*_t1;
  const double _t114 = _t51*_t66;
  const double _t116 = _t46*exp(_t65);
  const double _t120 = (0.1e1 / 0.16e2)*_t1;
  double _hc0[3];
  f_pw(p, _t17*my_piecewise3(_t6, _t7, _t12), 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t17*my_piecewise3(_t20, _t7, _t22), 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, _t14*_t23, _t24, _hc2);
  double _hc3[3];
  b97_u(p, params->gamma_ab, _t27, _hc3);
  double _hc4[3];
  b97_u(p, params->gamma_ss, _t28*_t29, _hc4);
  double _hc5[3];
  b97_u(p, params->gamma_ss, _t30*_t31, _hc5);
  const double _t36 = ((_hc4[0]) * (_hc4[0]));
  const double _t37 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t38 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->css[4] + _hc4[0]*params->css[1] + _t36*params->css[2] + _t37*params->css[3] + params->css[0];
  const double _t41 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t42 = my_piecewise3(_t40, 0, _t41*my_piecewise3(_t6, p->zeta_threshold, _t39));
  const double _t43 = _t38*_t42;
  const double _t55 = ((_hc5[0]) * (_hc5[0]));
  const double _t56 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t57 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->css[4] + _hc5[0]*params->css[1] + _t55*params->css[2] + _t56*params->css[3] + params->css[0];
  const double _t60 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t61 = my_piecewise3(_t59, 0, _t60*my_piecewise3(_t20, p->zeta_threshold, _t58));
  const double _t62 = _t57*_t61;
  const double _t68 = ((_hc3[0]) * (_hc3[0]));
  const double _t69 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t70 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->cab[4] + _hc3[0]*params->cab[1] + _t68*params->cab[2] + _t69*params->cab[3] + params->cab[0];
  const double _t71 = -_hc2[0];
  const double _t74 = my_piecewise3(_t40, 0, _t41*_t73);
  const double _t77 = my_piecewise3(_t59, 0, _t60*_t76);
  const double _t78 = _t71 + _t74 + _t77;
  const double _t79 = _t70*_t78;
  const double _t80 = 0.3e1*_t38;
  const double _t87 = _hc4[1]*(_hc4[0]*_t84 + _t36*_t85 + _t37*_t86 + params->css[1]);
  const double _t89 = _hc3[1]*(0.2e1*_hc3[0]*params->cab[2] + 0.3e1*_t68*params->cab[3] + 0.4e1*_t69*params->cab[4] + params->cab[1])/_t27;
  const double _t90 = -0.32e2*_t78*_t89;
  const double _t92 = 0.6e1*_hc1[0];
  const double _t97 = _hc1[2]*_t76*_t96;
  const double _t98 = my_piecewise3(_t59, 0, (0.1e1 / 0.12e2)*_t92*my_piecewise3(_t75, 0, -_t18*_t91) + (0.1e1 / 0.12e2)*_t97*(_t95 + 0.3e1*my_piecewise3(_t75, 0, _t93*_t94)));
  const double _t101 = 0.3e1*_t57;
  const double _t102 = _t100*_t101;
  const double _t104 = 0.6e1*_hc0[0];
  const double _t107 = _hc0[2]*_t73*_t96;
  const double _t108 = my_piecewise3(_t40, 0, (0.1e1 / 0.12e2)*_t104*my_piecewise3(_t72, 0, _t103*(-_t2*na + 0.1e1)) + (0.1e1 / 0.12e2)*_t107*(_t105 + 0.3e1*my_piecewise3(_t72, 0, _t106*(-_t10*_t33 + _t93))));
  const double _t109 = _t80*_t83;
  const double _t110 = _hc2[2]*_t23/(_t1 * POW_1_3(_t1));
  const double _t111 = 0.4e1*_t70;
  const double _t113 = -0.1e1 / 0.8e1*_t35*_t38*_t42*_t49 - 0.1e1 / 0.8e1*_t54*_t57*_t61*_t66 + _t79;
  const double _t115 = _hc5[1]*(_hc5[0]*_t84 + _t55*_t85 + _t56*_t86 + params->css[1]);
  const double _t117 = my_piecewise3(_t40, 0, (0.1e1 / 0.12e2)*_t104*my_piecewise3(_t72, 0, -_t3*_t91) + (0.1e1 / 0.12e2)*_t107*(_t105 + 0.3e1*my_piecewise3(_t72, 0, _t106*_t93)));
  const double _t118 = my_piecewise3(_t59, 0, (0.1e1 / 0.12e2)*_t92*my_piecewise3(_t75, 0, _t103*(-_t2*nb + 0.1e1)) + (0.1e1 / 0.12e2)*_t97*(_t95 + 0.3e1*my_piecewise3(_t75, 0, _t94*(-_t10*_t52 + _t93))));
  const double _t119 = 0.8e1*_t89*(_t42 + _t61 + _t71);

  const double zk = _t35*_t43*_t50 + _t54*_t62*_t67 - _t79;
  const double dF_dna = -_t112*(_t102*_t98 + _t108*_t109 - _t111*(0.6e1*_hc2[1]*_t2*(0.1e1 - _t24) - 0.6e1*_t108 - _t110 - 0.6e1*_t98) - 0.4e1*_t28*_t74*_t83*_t87/(na * na * POW_1_3(na)) + 0.40e2*_t38*_t45*_t74*_t82*_t88/(na * na * na * na * POW_1_3(na)) + _t74*_t80*_t81*gaa/(na * na) + _t90*gaa/(na * na * na * POW_1_3(na) * POW_1_3(na))) - _t113;
  const double dF_dnb = -_t112*(-0.4e1*_t100*_t115*_t30*_t77/(nb * nb * POW_1_3(nb)) + _t101*_t114*_t77*gbb/(nb * nb) + _t102*_t118 + _t109*_t117 + _t111*(0.6e1*_hc2[1]*_t2*(_t24 + 0.1e1) + _t110 + 0.6e1*_t117 + 0.6e1*_t118) + 0.40e2*_t116*_t57*_t64*_t77*_t99/(nb * nb * nb * nb * POW_1_3(nb)) + _t90*gbb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) - _t113;
  const double dF_dgaa = _t120*(-_t119*_t25 + 0.2e1*_t33*_t43*_t81 + _t29*_t35*_t42*_t49*_t87/_t28);
  const double dF_dgab = 0;
  const double dF_dgbb = _t120*(0.2e1*_t114*_t52*_t62 + _t115*_t31*_t54*_t61*_t66/_t30 - _t119*_t26);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = -_t1*_t43*(_t34*_t50/_t45 + _t35*_t44*_t88*ta);
  const double dF_dtb = -_t1*_t62*(_t116*_t54*_t63*tb + _t53*_t67/_t64);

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
