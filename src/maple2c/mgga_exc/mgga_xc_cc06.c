/*
  Generated from python/mgga_exc/mgga_xc_cc06.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_xc_cc06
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

static inline void cc06_f(const xc_func_type *p, double rs, double z, double us0, double us1, double *out) {

  double _hc0[3];
  f_lda_x(p, rs, z, _hc0);
  double _hc1[3];
  f_pw(p, rs, z, _hc1);
  const double _t1 = _hc0[0] + _hc1[0];
  const double _t2 = z + 0.1e1;
  const double _t3 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t4 = 0.1e1 - z;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
  const double _t7 = _t6*(_t3*us0 + _t5*us1);
  const double _t8 = (0.1e1 / ((0.0032499999999999999*_t7 + 0.1e1)));
  const double _t9 = _t8*(0.001*_t7 - 0.00069999999999999999) + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _t1*_t6*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / 0.2e1)*_t10*(-_t8*(6.4999999999999996e-6*_t7 - 4.5499999999999996e-6) + 0.002);
#endif

  const double f = _t1*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus1 = _t11*_t5;
  out[1] = df_dus1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus0 = _t11*_t3;
  out[2] = df_dus0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10*((POW_1_3(_t2) * POW_1_3(_t2))*us0 - (POW_1_3(_t4) * POW_1_3(_t4))*us1)*(-_t8*(5.4166666666666668e-6*_t7 - 3.7916666666666666e-6) + 0.0016666666666666668) + _t9*(_hc0[1] + _hc1[1]);
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t9*(_hc0[2] + _hc1[2]);
  out[4] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double la = lapl[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*la/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[3];
  lda_x_spin(p, _t1, 0, _hc0);
  double _hc1[3];
  f_pw(p, _t1, 0, _hc1);

  const double zk = (_hc1[0] + 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]))*((0.002*_t2 - 0.00069999999999999999)/(0.0064999999999999997*_t2 + 0.1e1) + 0.1e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double la = lapl[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1/POW_1_3(na);
  const double _t3 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t6 = _t5*la/(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = (0.1e1 / ((0.0064999999999999997*_t6 + 0.1e1)));
  const double _t8 = _t7*(0.002*_t6 - 0.00069999999999999999) + 0.1e1;
  const double _t10 = _t1/(na * POW_1_3(na));
  double _hc0[3];
  lda_x_spin(p, _t2, 0, _hc0);
  double _hc1[3];
  f_pw(p, _t2, 0, _hc1);
  const double _t4 = _hc1[0] + 0.2e1*my_piecewise3(_t3, 0, _hc0[0]);
  const double _t9 = _t4*_t8;
  const double _t11 = _t4*_t7;

  const double zk = _t9;
  const double dF_dna = _t11*_t6*(_t7*(2.1666666666666667e-5*_t6 - 7.5833333333333333e-6) - 0.0033333333333333335) - 0.1e1 / 0.6e1*_t8*na*(_hc1[2]*_t10 - 0.12e2*my_piecewise3(_t3, 0, -0.1e1 / 0.6e1*_hc0[2]*_t10)) + _t9;
  const double dF_dgaa = 0;
  const double dF_dla = -_t11*_t5*(_t7*(1.2999999999999999e-5*_t6 - 4.5499999999999996e-6) - 0.002)/(POW_1_3(na) * POW_1_3(na));
  const double dF_dta = 0;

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
  const double la = lapl[0];
  const double lb = lapl[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = -nb;
  const double _t4 = (_t3 + na)/_t1;
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(la*((_t4 + 0.1e1) * POW_1_3(_t4 + 0.1e1) * POW_1_3(_t4 + 0.1e1))/(na * POW_1_3(na) * POW_1_3(na)) + lb*((0.1e1 - _t4) * POW_1_3(0.1e1 - _t4) * POW_1_3(0.1e1 - _t4))/(nb * POW_1_3(nb) * POW_1_3(nb)))/(M_CBRTPI * M_CBRTPI);
  double _hc0[3];
  f_pw(p, _t2, _t4, _hc0);
  double _hc1[3];
  lda_x_spin(p, _t2, _t4, _hc1);
  double _hc2[3];
  lda_x_spin(p, _t2, -_t4, _hc2);

  const double zk = ((0.001*_t5 - 0.00069999999999999999)/(0.0032499999999999999*_t5 + 0.1e1) + 0.1e1)*(_hc0[0] + my_piecewise3(-_t3 - p->dens_threshold <= 0, 0, _hc2[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]));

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
  const double la = lapl[0];
  const double lb = lapl[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = -nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t5*(_t4 + na);
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t8 = -_t4 - p->dens_threshold <= 0;
  const double _t10 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = _t6 + 0.1e1;
  const double _t12 = (_t11 * POW_1_3(_t11) * POW_1_3(_t11));
  const double _t13 = _t12*la;
  const double _t14 = _t10*_t13;
  const double _t15 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t16 = _t6 - 0.1e1;
  const double _t17 = -_t16;
  const double _t18 = (_t17 * POW_1_3(_t17) * POW_1_3(_t17));
  const double _t19 = _t18*lb;
  const double _t20 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
  const double _t21 = _t20*(_t14 + _t15*_t19);
  const double _t22 = (0.1e1 / ((0.0032499999999999999*_t21 + 0.1e1)));
  const double _t23 = _t22*(0.001*_t21 - 0.00069999999999999999) + 0.1e1;
  const double _t25 = _t2/(_t1 * POW_1_3(_t1));
  const double _t27 = _t16*_t5;
  const double _t29 = (0.1e1 / 0.6e1)*_t25;
  const double _t32 = (0.1e1 / 0.6e1)*_t1*_t23;
  const double _t33 = (POW_1_3(_t17) * POW_1_3(_t17));
  const double _t36 = _t11*_t5;
  double _hc0[3];
  f_pw(p, _t3, _t6, _hc0);
  double _hc1[3];
  lda_x_spin(p, _t3, _t6, _hc1);
  double _hc2[3];
  lda_x_spin(p, _t3, -_t6, _hc2);
  const double _t9 = _hc0[0] + my_piecewise3(_t7, 0, _hc1[0]) + my_piecewise3(_t8, 0, _hc2[0]);
  const double _t24 = _t23*_t9;
  const double _t26 = _hc0[2]*_t25;
  const double _t28 = 0.6e1*_hc0[1];
  const double _t30 = -_hc2[2]*_t29;
  const double _t31 = _hc1[2]*_t29;
  const double _t34 = _t1*_t20*_t22*_t9;
  const double _t35 = _t34*(_t22*(5.4166666666666668e-6*_t21 - 3.7916666666666666e-6) - 0.0016666666666666668);
  const double _t37 = (0.1e1 / 0.2e1)*_t34*(-_t22*(6.4999999999999996e-6*_t21 - 4.5499999999999996e-6) + 0.002);

  const double zk = _t24;
  const double dF_dna = _t24 + _t32*(-_t26 - _t27*_t28 + 0.6e1*my_piecewise3(_t7, 0, -_hc1[1]*_t27 - _t31) + 0.6e1*my_piecewise3(_t8, 0, _hc2[1]*_t27 + _t30)) - _t35*(_t10*(POW_1_3(_t11) * POW_1_3(_t11))*_t17*_t5*la - _t13/(na * na * POW_1_3(na) * POW_1_3(na)) + _t15*_t27*_t33*lb);
  const double dF_dnb = _t24 + _t32*(-_t26 - _t28*_t36 + 0.6e1*my_piecewise3(_t7, 0, -_hc1[1]*_t36 - _t31) + 0.6e1*my_piecewise3(_t8, 0, _hc2[1]*_t36 + _t30)) - _t35*(_t11*_t15*_t33*_t5*lb - _t14*_t5 - _t19/(nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double dF_dgaa = 0;
  const double dF_dgab = 0;
  const double dF_dgbb = 0;
  const double dF_dla = _t10*_t12*_t37;
  const double dF_dlb = _t15*_t18*_t37;
  const double dF_dta = 0;
  const double dF_dtb = 0;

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
