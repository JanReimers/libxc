/*
  Generated from python/mgga_exc/mgga_xc_cc06.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_xc_cc06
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

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = (rs * rs);
  const double _t5 = 0.1018665524*_t2 + 0.4723158174*_t3 + 0.030651995080000001*_t4 + 0.2230841432*rs;
  const double _t6 = 0.1e1 + (0.1e1 / (_t5));
  const double _t7 = log(_t6);
  const double _t8 = 0.029729901239999999*_t2 + 0.34979731799999997*_t3 + 0.016775883539999998*_t4 + 0.12236657939999999*rs;
  const double _t9 = 0.1e1 + (0.1e1 / (_t8));
  const double _t10 = log(_t9);
  const double _t11 = 0.0037573575*rs + 0.033773999999999998;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.29241116987276022*_t12;
  const double _t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / 0.2e1)*(zeta * zeta * zeta * zeta);
  const double _t18 = 0.0063883732000000002*rs + 0.03109;
  const double _t19 = 0.104655158*_t2 + 0.438956601*_t3 + 0.019436535299999998*_t4 + 0.19268649300000001*rs;
  const double _t20 = 0.1e1 + (0.1e1 / (_t19));
  const double _t21 = log(_t20);
  const double _t22 = _t1*_t7 - 0.58482233974552045*_t12 - _t18*_t21;
  const double _t23 = _t15*_t22;
  const double _t24 = _hc0[1] - _hc1[1];
  const double _t25 = (zeta * zeta * zeta);
  const double _t26 = 0.2e1*_t25;
  const double _t27 = _t22*_t24;
  const double _t28 = _hc0[2] + _hc1[2];
  const double _t29 = 0.0010986933022051897*_t10;
  const double _t30 = sqrt(rs);
  const double _t31 = (0.1e1 / (_t3));
  const double _t32 = 0.15698273699999998*_t30 + 0.2194783005*_t31 + 0.038873070599999997*rs + 0.19268649300000001;
  const double _t33 = (0.1e1 / (_t20));
  const double _t34 = _t33/(_t19 * _t19);
  const double _t35 = _t18*_t34;
  const double _t36 = 0.04459485186*_t30 + 0.17489865899999998*_t31 + 0.033551767079999996*rs + 0.12236657939999999;
  const double _t37 = (0.1e1 / (_t9));
  const double _t38 = _t37/(_t8 * _t8);
  const double _t39 = _t36*_t38;
  const double _t40 = 0.58482233974552045*_t11;
  const double _t41 = 0.15279982860000002*_t30 + 0.2361579087*_t31 + 0.061303990160000002*rs + 0.2230841432;
  const double _t42 = (0.1e1 / (_t6));
  const double _t43 = _t42/(_t5 * _t5);
  const double _t44 = _t1*_t43;
  const double _t45 = _t41*_t44 - 0.0132882934*_t7;
  const double _t46 = 0.0021973866044103793*_t10 + 0.0063883732000000002*_t21 - _t32*_t35 - _t39*_t40 + _t45;
  const double _t47 = _t17*_t46;
  const double _t48 = 0.29241116987276022*_t11;
  const double _t49 = _t39*_t48;
  const double _t50 = _t43*(0.0040608979078130226*_t30 + 0.0062762711590720255*_t31 + 0.0016292508156735858*rs + 0.0059288150954584298);
  const double _t51 = (0.1e1 / (_t30));
  const double _t52 = pow(rs, -0.3e1 / 0.2e1);
  const double _t53 = _t44*(0.07639991430000001*_t51 - 0.11807895435*_t52 + 0.061303990160000002);
  const double _t54 = _t1*(_t41 * _t41)/((_t5 * _t5 * _t5 * _t5)*(_t6 * _t6));
  const double _t55 = _t38*(0.02229742593*_t51 - 0.087449329499999992*_t52 + 0.033551767079999996);
  const double _t56 = _t16*_t48;
  const double _t57 = _t1*_t41*_t42*(0.30559965720000004*_t30 + 0.4723158174*_t31 + 0.12260798032*rs + 0.4461682864)/(_t5 * _t5 * _t5);
  const double _t58 = (_t36 * _t36)/((_t8 * _t8 * _t8 * _t8)*(_t9 * _t9));
  const double _t59 = _t36*_t37*(0.089189703719999999*_t30 + 0.34979731799999997*_t31 + 0.067103534159999992*rs + 0.24473315879999999)/(_t8 * _t8 * _t8);

  const double f = -_t1*_t7 - _t13*_t16 - _t14*_t17*_t23;
  const double df_dzeta = -_t14*(_t13*_t24 + _t17*_t27 + _t23*_t26);
  const double d2f_dzeta2 = -_t14*(_t13*_t28 + _t17*_t22*_t28 + 0.6e1*_t23*(zeta * zeta) + 0.4e1*_t25*_t27);
  const double df_drs = -_t16*_t29 + _t16*_t47 + _t16*_t49 + _t45;
  const double d2f_drs_dzeta = _t14*(_t15*_t26*_t46 - _t24*_t29 + _t24*_t47 + _t24*_t49);
  const double d2f_drs2 = -_t16*_t17*(-_t18*_t32*_t33*(0.31396547399999997*_t30 + 0.438956601*_t31 + 0.077746141199999994*rs + 0.38537298600000003)/(_t19 * _t19 * _t19) + _t18*(_t32 * _t32)/((_t19 * _t19 * _t19 * _t19)*(_t20 * _t20)) + _t34*(0.0020057286198268969*_t30 + 0.0028042185857914933*_t31 + 0.00049667136484549579*rs + 0.0024619064557663754) + _t35*(0.078491368499999992*_t51 - 0.10973915025*_t52 + 0.038873070599999997) + _t38*(0.00019598426020565857*_t30 + 0.00076863994083187757*_t31 + 0.00014745240707177829*rs + 0.00053777336480215817) + _t40*_t55 - _t40*_t59 - _t50 - _t53 - _t54 + _t57 + _t58*(0.0021973866044103793*rs + 0.019751789702565206)) + 0.0021973866044103793*_t16*_t39 + _t50 + _t53 + _t54 + _t55*_t56 + _t56*_t58 - _t56*_t59 - _t57;

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = df_drs;
  out[4] = d2f_drs_dzeta;
  out[5] = d2f_drs2;
}

static inline void f_lda_x(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  lda_x_spin(p, rs, z, _hc0);
  double _hc1[6];
  lda_x_spin(p, rs, -z, _hc1);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold;
  const double _t3 = _t1*(z + 0.1e1) <= p->dens_threshold;

  const double f = my_piecewise3(_t2, 0, _hc1[0]) + my_piecewise3(_t3, 0, _hc0[0]);
  const double df_dz = my_piecewise3(_t2, 0, -_hc1[1]) + my_piecewise3(_t3, 0, _hc0[1]);
  const double d2f_dz2 = my_piecewise3(_t2, 0, _hc1[2]) + my_piecewise3(_t3, 0, _hc0[2]);
  const double df_drs = my_piecewise3(_t2, 0, _hc1[3]) + my_piecewise3(_t3, 0, _hc0[3]);
  const double d2f_drs_dz = my_piecewise3(_t2, 0, -_hc1[4]) + my_piecewise3(_t3, 0, _hc0[4]);
  const double d2f_drs2 = my_piecewise3(_t2, 0, _hc1[5]) + my_piecewise3(_t3, 0, _hc0[5]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void cc06_f(const xc_func_type *p, double rs, double z, double us0, double us1, double *out) {
  double _hc0[6];
  f_lda_x(p, rs, z, _hc0);
  double _hc1[6];
  f_pw(p, rs, z, _hc1);
  const double _t1 = _hc0[0] + _hc1[0];
  const double _t2 = z + 0.1e1;
  const double _t3 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t4 = 0.1e1 - z;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t6;
  const double _t8 = _t7*(_t3*us0 + _t5*us1);
  const double _t9 = 0.001*_t8 - 0.00069999999999999999;
  const double _t10 = 0.0032499999999999999*_t8 + 0.1e1;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11*_t9;
  const double _t13 = _t12 + 0.1e1;
  const double _t14 = -0.1e1 / 0.2e1*_t11*(6.4999999999999996e-6*_t8 - 4.5499999999999996e-6) + 0.001;
  const double _t15 = _t11*_t7;
  const double _t16 = _t1*_t15;
  const double _t17 = _t14*_t16;
  const double _t18 = M_CBRT3;
  const double _t19 = (0.1e1 / (_t10 * _t10));
  const double _t20 = 5.0699999999999997e-7*_t8 - 3.5489999999999998e-7;
  const double _t21 = (0.1e1 / 0.8e1)*_t1*_t18*_t19*(_t11*_t20 - 0.000156)/(M_PI * M_CBRTPI);
  const double _t22 = _hc0[1] + _hc1[1];
  const double _t23 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t24 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t25 = _t23*us0 - _t24*us1;
  const double _t26 = _t11*(5.4166666666666668e-6*_t8 - 3.7916666666666666e-6);
  const double _t27 = _t25*(0.0016666666666666668 - _t26);
  const double _t28 = _t14*_t18*_t22;
  const double _t29 = _t18*_t26;
  const double _t30 = 0.00010562499999999999*_t19*_t6*_t9;
  const double _t31 = _t11*_t6;
  const double _t32 = _t18*_t31;
  const double _t33 = _t2*_t25;
  const double _t34 = _t15*_t27;
  const double _t35 = us1/POW_1_3(_t4) + us0/POW_1_3(_t2);
  const double _t36 = (_t25 * _t25);
  const double _t37 = _hc0[3] + _hc1[3];
  const double _t38 = _t14*_t15*_t37;

  const double f = _t1*_t13;
  const double df_dus1 = _t17*_t5;
  const double d2f_dus12 = _t21*(_t4 * _t4 * _t4 * POW_1_3(_t4));
  const double df_dus0 = _t17*_t3;
  const double d2f_dus0_dus1 = _t21*_t3*_t5;
  const double d2f_dus02 = (_t2 * _t2 * _t2 * POW_1_3(_t2))*_t21;
  const double df_dz = _t13*_t22 + _t16*_t27;
  const double d2f_dz_dus1 = _t24*_t32*(-_t1*(3.2500000000000004e-5*_t11*_t25*_t4*_t6 + 0.0016666666666666668*_t18 - _t25*_t30*_t4 - _t29) + _t28*_t4);
  const double d2f_dz_dus0 = _t23*_t32*(_t1*(0.0016666666666666668*_t18 - _t29 + _t30*_t33 - 3.2500000000000004e-5*_t31*_t33) + _t2*_t28);
  const double d2f_dz2 = (0.1e1 / 0.72e2)*_t1*_t32*(-0.26000000000000001*_t12*_t18*_t35 + 0.080000000000000002*_t18*_t35 + 0.25e2*_t19*_t20*_t36*_t6 - 0.0038999999999999998*_t31*_t36) + _t13*(_hc0[2] + _hc1[2]) + 0.2e1*_t22*_t34;
  const double df_drs = _t13*_t37;
  const double d2f_drs_dus1 = _t38*_t5;
  const double d2f_drs_dus0 = _t3*_t38;
  const double d2f_drs_dz = _t13*(_hc0[4] + _hc1[4]) + _t34*_t37;
  const double d2f_drs2 = _t13*(_hc0[5] + _hc1[5]);

  out[0] = f;
  out[1] = df_dus1;
  out[2] = d2f_dus12;
  out[3] = df_dus0;
  out[4] = d2f_dus0_dus1;
  out[5] = d2f_dus02;
  out[6] = df_dz;
  out[7] = d2f_dz_dus1;
  out[8] = d2f_dz_dus0;
  out[9] = d2f_dz2;
  out[10] = df_drs;
  out[11] = d2f_drs_dus1;
  out[12] = d2f_drs_dus0;
  out[13] = d2f_drs_dz;
  out[14] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*la/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[15];
  cc06_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _t1, _t1, _hc0);

  const double zk = _hc0[0];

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
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t4 = _t3*la;
  const double _t5 = _t4/(na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = 0.10e2*_t4/(na * POW_1_3(na));
  double _hc0[15];
  cc06_f(p, (0.1e1 / 0.2e1)*_t1*_t2, 0, _t5, _t5, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t1*(_hc0[1]*_t6 + _hc0[10]*_t2 + _hc0[3]*_t6);
  const double dF_dgaa = 0;
  const double dF_dla = _t3*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));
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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.6e1)*_t2;
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = _t4/(na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = _t5*la;
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = 0.10e2*la;
  const double _t11 = _t10*_t9;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t15 = 0.120e3*_t14;
  const double _t17 = 0.160e3/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t19 = _t11*_t4;
  const double _t21 = _t10*_t4/(na * na * na * na);
  const double _t22 = 0.5e1*_t14;
  const double _t23 = M_CBRT2;
  const double _t24 = _t10*_t23/(na * na * na * na * POW_1_3(na));
  double _hc0[15];
  cc06_f(p, (0.1e1 / 0.2e1)*_t1*_t3, 0, _t6, _t6, _hc0);
  const double _t7 = _hc0[10]*_t3;
  const double _t8 = _hc0[1]*_t4;
  const double _t12 = _hc0[3]*_t4;
  const double _t13 = _t8*la;
  const double _t16 = _t12*la;
  const double _t20 = _hc0[4]*_t19;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t1*(_t11*_t12 + _t11*_t8 + _t7);
  const double dF_dgaa = 0;
  const double dF_dla = _t4*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));
  const double dF_dta = 0;
  const double d2F_dna2 = -0.1e1 / 0.36e2*_t13*_t15 - 0.1e1 / 0.36e2*_t15*_t16 - 0.1e1 / 0.3e1*_t7*_t9 + (0.1e1 / 0.36e2)*na*(_t13*_t17 + _t14*_t3*(_hc0[11]*_t19 + _hc0[12]*_t19 + _hc0[14]*_t3) + _t16*_t17 + 0.8e1*_t18*_t7 + _t21*(_hc0[11]*_t3 + _hc0[2]*_t19 + _t20) + _t21*(_hc0[12]*_t3 + _hc0[5]*_t19 + _t20));
  const double d2F_dna_dgaa = 0;
  const double d2F_dna_dla = _hc0[1]*_t5 + _hc0[3]*_t5 - 0.1e1 / 0.3e1*na*(_t12*_t22 + M_CBRT3*_t2*(_hc0[11] + _hc0[12])/(na * na * na) + _t22*_t8 + _t24*(_hc0[2] + _hc0[4]) + _t24*(_hc0[4] + _hc0[5]));
  const double d2F_dna_dta = 0;
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = 0;
  const double d2F_dla2 = 0.2e1*_t18*_t23*(_hc0[2] + 0.2e1*_hc0[4] + _hc0[5]);
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0;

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  double _hc0[15];
  cc06_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, la/(na * POW_1_3(na) * POW_1_3(na)), lb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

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
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t3*(na - nb);
  const double _t5 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t9 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[15];
  cc06_f(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t4, _t5*la, _t6*lb, _hc0);
  const double _t7 = _hc0[10]*_t2/(_t1 * POW_1_3(_t1));
  const double _t8 = 0.6e1*_hc0[6]*_t3;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t9*(0.10e2*_hc0[3]*la/(na * na * POW_1_3(na) * POW_1_3(na)) + _t7 - _t8*(0.1e1 - _t4));
  const double dF_dnb = _hc0[0] - _t9*(0.10e2*_hc0[1]*lb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t7 + _t8*(_t4 + 0.1e1));
  const double dF_dgaa = 0;
  const double dF_dgab = 0;
  const double dF_dgbb = 0;
  const double dF_dla = _hc0[3]*_t1*_t5;
  const double dF_dlb = _hc0[1]*_t1*_t6;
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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t9 = la/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = _t2/(_t1 * POW_1_3(_t1));
  const double _t12 = 0.1e1 - _t5;
  const double _t14 = (0.1e1 / 0.6e1)*_t1;
  const double _t16 = lb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = _t5 + 0.1e1;
  const double _t19 = _t1*_t6;
  const double _t25 = -_t3*_t4;
  const double _t26 = 0.6e1*_t4;
  const double _t27 = _t26*(_t25 + 0.1e1);
  const double _t28 = 0.10e2*_t9;
  const double _t32 = _t12*_t26;
  const double _t35 = 0.10e2*_t16;
  const double _t36 = _t26*(_t25 - 0.1e1);
  const double _t39 = _t17*_t26;
  double _hc0[15];
  cc06_f(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t5, _t6*la, _t7*lb, _hc0);
  const double _t8 = 0.10e2*_hc0[3];
  const double _t11 = _hc0[10]*_t10;
  const double _t13 = _hc0[6]*_t4;
  const double _t15 = 0.10e2*_hc0[1];
  const double _t18 = _t13*_t17;
  const double _t20 = _hc0[3]*_t9;
  const double _t21 = (0.1e1 / 0.3e1)*_t11;
  const double _t22 = 0.8e1*_hc0[10]*_t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t23 = 0.72e2*_hc0[6];
  const double _t24 = _t23/(_t1 * _t1);
  const double _t29 = _hc0[12]*_t10;
  const double _t30 = _hc0[5]*_t28 + _t29;
  const double _t31 = _hc0[14]*_t10;
  const double _t33 = _hc0[13]*_t10;
  const double _t34 = _hc0[1]*_t16;
  const double _t37 = _hc0[7]*_t35 - _hc0[9]*_t36 + _t33;
  const double _t38 = _hc0[4]*_t35 + _t29;
  const double _t40 = _t10*(_hc0[11]*_t35 + _hc0[13]*_t39 + _t31) + _t22;
  const double _t41 = _hc0[11]*_t10;
  const double _t42 = _hc0[2]*_t35 + _t41;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t14*(_t11 - 0.6e1*_t12*_t13 + _t8*_t9);
  const double dF_dnb = _hc0[0] - _t14*(_t11 + _t15*_t16 + 0.6e1*_t18);
  const double dF_dgaa = 0;
  const double dF_dgab = 0;
  const double dF_dgbb = 0;
  const double dF_dla = _hc0[3]*_t19;
  const double dF_dlb = _hc0[1]*_t1*_t7;
  const double dF_dta = 0;
  const double dF_dtb = 0;
  const double d2F_dna2 = 0.2e1*_hc0[6]*_t12*_t4 + (0.1e1 / 0.36e2)*_t1*(0.160e3*_hc0[3]*la/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t10*(_hc0[12]*_t28 - _hc0[13]*_t32 + _t31) - _t12*_t24 + _t22 + _t28*(-_hc0[8]*_t27 + _t30) - _t32*(_hc0[8]*_t28 - _hc0[9]*_t27 + _t33)) - 0.10e2 / 0.3e1*_t20 - _t21;
  const double d2F_dna_dnb = _hc0[6]*_t12*_t4 + (0.1e1 / 0.36e2)*_t1*(_t28*(-_hc0[8]*_t36 + _t38) - _t32*_t37 + _t40 + _t23*_t3/(_t1 * _t1 * _t1)) - _t18 - 0.5e1 / 0.3e1*_t20 - _t21 - 0.5e1 / 0.3e1*_t34;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(0.160e3*_hc0[1]*lb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t17*_t24 + _t35*(-_hc0[7]*_t36 + _t42) + _t37*_t39 + _t40) - 0.2e1*_t18 - _t21 - 0.10e2 / 0.3e1*_t34;
  const double d2F_dna_dgaa = 0;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = 0;
  const double d2F_dna_dla = _t6*(_hc0[3] - _t14*(-_hc0[8]*_t32 + _t30 + _t8/na));
  const double d2F_dna_dlb = _t7*(_hc0[1] - _t14*(_hc0[4]*_t28 - _hc0[7]*_t32 + _t41));
  const double d2F_dnb_dla = _t6*(_hc0[3] - _t14*(_hc0[8]*_t39 + _t38));
  const double d2F_dnb_dlb = _t7*(_hc0[1] - _t14*(_hc0[7]*_t39 + _t15/nb + _t42));
  const double d2F_dna_dta = 0;
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = 0;
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = 0;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = 0;
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = 0;
  const double d2F_dla2 = _hc0[5]*_t1/(na * na * na * POW_1_3(na));
  const double d2F_dla_dlb = _hc0[4]*_t19*_t7;
  const double d2F_dlb2 = _hc0[2]*_t1/(nb * nb * nb * POW_1_3(nb));
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = 0;
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = 0;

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
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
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
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif
