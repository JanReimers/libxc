/*
  Generated from python/mgga_exc/mgga_xc_b98.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_xc_b98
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
  const double _t25 = sqrt(rs);
  const double _t26 = (0.1e1 / (_t3));
  const double _t27 = _t11*(0.04459485186*_t25 + 0.17489865899999998*_t26 + 0.033551767079999996*rs + 0.12236657939999999)/((_t8 * _t8)*(_t9 + 0.1e1));
  const double _t28 = _t1*(0.15279982860000002*_t25 + 0.2361579087*_t26 + 0.061303990160000002*rs + 0.2230841432)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.0132882934*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
  const double df_drs = -0.0010986933022051897*_t10*_t16 + _t16*_t22*(0.0021973866044103793*_t10 - _t17*(0.15698273699999998*_t25 + 0.2194783005*_t26 + 0.038873070599999997*rs + 0.19268649300000001)/((_t18 * _t18)*(_t19 + 0.1e1)) + 0.0063883732000000002*_t20 - 0.58482233974552045*_t27 + _t28) + 0.29241116987276022*_t16*_t27 + _t28;
  out[2] = df_drs;
#endif
}

static inline void b98_q(const xc_func_type *p, double x, double u, double t, double *out) {

  const double _t1 = (M_PI * M_CBRTPI);
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = (0.5e1 / 0.9e1)*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.5e1 / 0.36e2)*_t2;
#endif

  const double f = _t3*((0.3e1 / 0.10e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1 - t + (0.1e1 / 0.4e1)*u + (0.1e1 / 0.8e1)*(x * x));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t3;
  out[1] = df_dt;
  const double df_du = _t4;
  out[2] = df_du;
  const double df_dx = _t4*x;
  out[3] = df_dx;
#endif
}

static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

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
  const double _t13 = M_CBRT2;
  const double _t14 = (0.2e1*_t13 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.2e1)/(0.1e1 - _t13);
  const double _t15 = 0.29241116987276022*_t14;
  const double _t16 = 0.0063883732000000002*rs + 0.03109;
  const double _t17 = 0.104655158*_t2 + 0.438956601*_t3 + 0.019436535299999998*_t4 + 0.19268649300000001*rs;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = xc_log1p(_t18);
  const double _t20 = (0.1e1 / 0.2e1)*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = sqrt(rs);
  const double _t22 = (0.1e1 / (_t3));
  const double _t23 = _t11*(0.04459485186*_t21 + 0.17489865899999998*_t22 + 0.033551767079999996*rs + 0.12236657939999999)/((_t8 * _t8)*(_t9 + 0.1e1));
  const double _t24 = _t1*(0.15279982860000002*_t21 + 0.2361579087*_t22 + 0.061303990160000002*rs + 0.2230841432)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.0132882934*_t7;
#endif

  const double f = -_t1*_t7 - _t12*_t15 - _t20*(_t1*_t7 - 0.58482233974552045*_t12 - _t16*_t19);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.0010986933022051897*_t10*_t14 + _t15*_t23 + _t20*(0.0021973866044103793*_t10 - _t16*(0.15698273699999998*_t21 + 0.2194783005*_t22 + 0.038873070599999997*rs + 0.19268649300000001)/((_t17 * _t17)*(_t18 + 0.1e1)) + 0.0063883732000000002*_t19 - 0.58482233974552045*_t23 + _t24) + _t24;
  out[1] = df_drs;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = sqrt(rs);
  const double _t3 = 0.4723158174*_t2 + 0.030651995080000001*(rs * rs) + 0.2230841432*rs + 0.1018665524*pow(rs, 1.5);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = xc_log1p(_t4);

  const double f = -_t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(0.15279982860000002*sqrt(rs) + 0.061303990160000002*rs + 0.2230841432 + 0.2361579087/_t2)/((_t3 * _t3)*(_t4 + 0.1e1)) - 0.0132882934*_t5;
  out[1] = df_drs;
#endif
}

static inline void lda_x_spin_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (0.3e1 / 0.16e2)*POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);

  const double f = -_t1/rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1/(rs * rs);
  out[1] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = POW_1_3(0.6e1)*_t1;
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[2];
  f_pw_zeta1(p, POW_1_3(0.12e2)*_t1, _hc0);
  double _hc1[2];
  f_pw_zeta0(p, _t2, _hc1);
  double _hc2[4];
  b98_q(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _t3*la, _t3*ta, _hc2);
  double _hc3[2];
  lda_x_spin_z0(p, _t2, _hc3);
  const double _t4 = ((_hc2[0]) * (_hc2[0]));
  const double _t5 = 0.0121*_t4 + 0.1e1;
  const double _t6 = my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]);
  const double _t7 = 0.019600000000000003*_t4 + 0.1e1;
  const double _t8 = 2.5600000000000005*_t4 + 0.1e1;

  const double zk = 0.2e1*_hc3[0]*(0.073501999999999998*_hc2[0]/sqrt(_t5) + 0.0017181999999999998*_t4/_t5 + 0.8085) - 0.1e1 / 0.4e1*_t6*(gaa/(na*ta) - 0.8e1)*(-1.53728*_hc2[0]/sqrt(_t8) + 2.3098880000000004*_t4/_t8 + 0.2606) + (_hc1[0] - 0.2e1*_t6)*(-0.31803800000000004*_hc2[0]/sqrt(_t7) + 0.018808160000000004*_t4/_t7 + 1.2033);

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.12e2)*_t1;
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = POW_1_3(0.6e1)*_t1;
  const double _t6 = _t4*_t5;
  const double _t7 = sqrt(gaa);
  const double _t8 = M_CBRT2;
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = _t12/(na * POW_1_3(na) * POW_1_3(na));
  const double _t22 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t31 = (0.1e1 / (na));
  const double _t32 = (0.1e1 / (ta));
  const double _t33 = _t31*_t32;
  const double _t34 = _t33*gaa - 0.8e1;
  const double _t44 = _t5*_t9;
  const double _t50 = 0.5e1*_t3*_t8;
  double _hc0[2];
  f_pw_zeta1(p, _t2*_t4, _hc0);
  double _hc1[2];
  f_pw_zeta0(p, _t6, _hc1);
  double _hc2[4];
  b98_q(p, _t11, _t13*la, _t13*ta, _hc2);
  double _hc3[2];
  lda_x_spin_z0(p, _t6, _hc3);
  double _hc4[4];
  b98_q(p, 0, 0, 0, _hc4);
  double _hc5[4];
  b98_q(p, _t11, 0, 0, _hc5);
  const double _t14 = ((_hc2[0]) * (_hc2[0]));
  const double _t15 = 0.0121*_t14 + 0.1e1;
  const double _t16 = pow(_t15, -0.1e1 / 0.2e1);
  const double _t17 = 0.073501999999999998*_t16;
  const double _t18 = (0.1e1 / (_t15));
  const double _t19 = 0.0017181999999999998*_t18;
  const double _t20 = _hc2[0]*_t17 + _t14*_t19 + 0.8085;
  const double _t21 = 0.2e1*_hc3[0];
  const double _t23 = my_piecewise3(_t22, 0, (0.1e1 / 0.2e1)*_hc0[0]);
  const double _t24 = _hc1[0] - 0.2e1*_t23;
  const double _t25 = 0.019600000000000003*_t14 + 0.1e1;
  const double _t26 = pow(_t25, -0.1e1 / 0.2e1);
  const double _t27 = 0.31803800000000004*_t26;
  const double _t28 = (0.1e1 / (_t25));
  const double _t29 = 0.018808160000000004*_t28;
  const double _t30 = -_hc2[0]*_t27 + _t14*_t29 + 1.2033;
  const double _t35 = 2.5600000000000005*_t14 + 0.1e1;
  const double _t36 = pow(_t35, -0.1e1 / 0.2e1);
  const double _t37 = 1.53728*_t36;
  const double _t38 = (0.1e1 / (_t35));
  const double _t39 = 2.3098880000000004*_t38;
  const double _t40 = -_hc2[0]*_t37 + _t14*_t39 + 0.2606;
  const double _t41 = _t34*_t40;
  const double _t42 = (0.1e1 / 0.4e1)*_t23;
  const double _t43 = _t20*_t21 + _t24*_t30 - _t41*_t42;
  const double _t45 = 0.3e1*_t23;
  const double _t46 = my_piecewise3(_t22, 0, -0.1e1 / 0.12e2*_hc0[1]*_t2*_t9);
  const double _t47 = _t14/pow(_t15, 0.3e1 / 0.2e1);
  const double _t48 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t49 = _t48/(_t15 * _t15);
  const double _t51 = _t8*(_hc4[1]*_t50*ta + _hc4[2]*_t50*la + 0.4e1*_hc5[3]*_t7)/(na * na * POW_1_3(na));
  const double _t52 = pow(_t25, -0.3e1 / 0.2e1);
  const double _t53 = _t48/(_t25 * _t25);
  const double _t54 = pow(_t35, -0.3e1 / 0.2e1);
  const double _t55 = _t48/(_t35 * _t35);
  const double _t56 = _t40*_t42;
  const double _t57 = _hc5[3]*_t10/_t7;
  const double _t58 = _t14*_t52;
  const double _t59 = _t14*_t54;
  const double _t60 = _t34*_t42;
  const double _t61 = _t21*(-0.0034363999999999996*_hc2[0]*_t18 - _t17 + 0.00088937419999999992*_t47 + 4.1580439999999995e-5*_t49);
  const double _t62 = _t24*(-0.037616320000000009*_hc2[0]*_t28 + _t27 + 0.00073727987200000028*_t53 - 0.0062335448000000017*_t58);
  const double _t63 = _t60*(-4.6197760000000008*_hc2[0]*_t38 + _t37 + 11.826626560000005*_t55 - 3.9354368000000006*_t59);
  const double _t64 = _hc4[1]*_t13;

  const double zk = _t43;
  const double dF_dna = _t43 - 0.1e1 / 0.12e2*na*(0.24e2*_hc3[0]*_t51*(0.0011454666666666665*_hc2[0]*_t18 + 0.024500666666666664*_t16 - 0.00029645806666666664*_t47 - 1.3860146666666665e-5*_t49) + 0.4e1*_hc3[1]*_t20*_t44 + 0.12e2*_t24*_t51*(0.012538773333333336*_hc2[0]*_t28 + 0.0020778482666666672*_t14*_t52 - 0.10601266666666667*_t26 - 0.00024575995733333339*_t53) + 0.2e1*_t30*(_hc1[1]*_t44 + 0.12e2*_t46) - _t32*_t40*_t45*gaa/(na * na) - _t34*_t45*_t51*(1.5399253333333336*_hc2[0]*_t38 + 1.3118122666666667*_t14*_t54 - 0.51242666666666659*_t36 - 3.9422088533333346*_t55) + 0.3e1*_t41*_t46);
  const double dF_dgaa = -na*(_t21*_t57*(-_hc2[0]*_t19 - 0.036750999999999999*_t16 + 0.00044468709999999996*_t47 + 2.0790219999999998e-5*_t49) + _t24*_t57*(-_hc2[0]*_t29 + 0.15901900000000002*_t26 + 0.00036863993600000014*_t53 - 0.0031167724000000009*_t58) + _t33*_t56 - _t57*_t60*(-_hc2[0]*_t39 + 0.76863999999999999*_t36 + 5.9133132800000023*_t55 - 1.9677184000000003*_t59));
  const double dF_dla = -_hc4[2]*_t12*(_t61 + _t62 - _t63)/(POW_1_3(na) * POW_1_3(na));
  const double dF_dta = -na*(-_t31*_t56*gaa/(ta * ta) + _t61*_t64 + _t62*_t64 - _t63*_t64);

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = na + nb;
  const double _t3 = POW_1_3(_t2);
  const double _t4 = (0.1e1 / 0.2e1)/(M_CBRTPI*_t3);
  const double _t5 = POW_1_3(0.6e1)*_t4;
  const double _t6 = (0.1e1 / (_t2));
  const double _t7 = _t6*(na - nb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t9 = 0.2e1*na;
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = _t10 - _t9;
  const double _t12 = -_t11*_t6 <= 0;
  const double _t13 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t14 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t3;
  const double _t15 = POW_1_3(0.12e2)*_t4;
  const double _t16 = 0.2e1*nb;
  const double _t17 = _t10 - _t16;
  const double _t18 = -_t17*_t6 <= 0;
  const double _t24 = _t6*_t9;
  const double _t25 = _t24 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t28 = _t16*_t6;
  const double _t29 = _t28 <= p->zeta_threshold || nb <= p->dens_threshold;
  double _hc0[4];
  b98_q(p, sqrt(gaa)/(na * POW_1_3(na)), _t1*la, _t1*ta, _hc0);
  double _hc1[3];
  lda_x_spin(p, _t5, _t7, _hc1);
  double _hc2[4];
  b98_q(p, sqrt(gbb)/(nb * POW_1_3(nb)), _t8*lb, _t8*tb, _hc2);
  double _hc3[3];
  lda_x_spin(p, _t5, -_t7, _hc3);
  double _hc4[3];
  f_pw(p, _t15*my_piecewise3(_t12, _t13, _t14/POW_1_3(na)), 0.1e1, _hc4);
  double _hc5[3];
  f_pw(p, _t15*my_piecewise3(_t18, _t13, _t14/POW_1_3(nb)), 0.1e1, _hc5);
  double _hc6[3];
  f_pw(p, _t5, _t7, _hc6);
  const double _t19 = ((_hc0[0]) * (_hc0[0]));
  const double _t20 = 0.0121*_t19 + 0.1e1;
  const double _t21 = ((_hc2[0]) * (_hc2[0]));
  const double _t22 = 0.0121*_t21 + 0.1e1;
  const double _t23 = 2.5600000000000005*_t19 + 0.1e1;
  const double _t26 = (0.1e1 / 0.2e1)*_hc4[0];
  const double _t27 = 2.5600000000000005*_t21 + 0.1e1;
  const double _t30 = (0.1e1 / 0.2e1)*_hc5[0];
  const double _t31 = ((_hc0[0] + _hc2[0]) * (_hc0[0] + _hc2[0]));
  const double _t32 = 0.0049000000000000007*_t31 + 0.1e1;

  const double zk = _hc1[0]*(0.073501999999999998*_hc0[0]/sqrt(_t20) + 0.0017181999999999998*_t19/_t20 + 0.8085) + _hc3[0]*(0.073501999999999998*_hc2[0]/sqrt(_t22) + 0.0017181999999999998*_t21/_t22 + 0.8085) - 0.1e1 / 0.8e1*(gaa/(na*ta) - 0.8e1)*(-1.53728*_hc0[0]/sqrt(_t23) + 2.3098880000000004*_t19/_t23 + 0.2606)*my_piecewise3(_t25, 0, _t26*my_piecewise3(_t12, p->zeta_threshold, _t24)) - 0.1e1 / 0.8e1*(gbb/(nb*tb) - 0.8e1)*(-1.53728*_hc2[0]/sqrt(_t27) + 2.3098880000000004*_t21/_t27 + 0.2606)*my_piecewise3(_t29, 0, _t30*my_piecewise3(_t18, p->zeta_threshold, _t28)) - (-_hc6[0] + my_piecewise3(_t25, 0, _t26*my_piecewise3(-_t11*_t6 <= 0, p->zeta_threshold, _t24)) + my_piecewise3(_t29, 0, _t30*my_piecewise3(-_t17*_t6 <= 0, p->zeta_threshold, _t28)))*(0.0047020400000000011*_t31/_t32 + 1.2033 - (0.15901900000000002*_hc0[0] + 0.15901900000000002*_hc2[0])/sqrt(_t32));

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t6 = POW_1_3(0.6e1)*_t5;
  const double _t7 = na + nb;
  const double _t8 = POW_1_3(_t7);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = _t10*_t6;
  const double _t12 = (0.1e1 / (_t7));
  const double _t13 = _t12*(na - nb);
  const double _t14 = sqrt(gbb);
  const double _t15 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t18 = 0.2e1*na;
  const double _t19 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t20 = -_t18 + _t19;
  const double _t21 = -_t12*_t20 <= 0;
  const double _t22 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t23 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t24 = (0.1e1 / (POW_1_3(na)));
  const double _t25 = _t23*_t24;
  const double _t26 = (0.1e1 / 0.2e1)*_t8;
  const double _t27 = my_piecewise3(_t21, _t22, _t25*_t26);
  const double _t28 = POW_1_3(0.12e2)*_t5;
  const double _t29 = _t10*_t28;
  const double _t30 = 0.2e1*nb;
  const double _t31 = _t19 - _t30;
  const double _t32 = -_t12*_t31 <= 0;
  const double _t33 = (0.1e1 / (POW_1_3(nb)));
  const double _t34 = _t23*_t33;
  const double _t35 = my_piecewise3(_t32, _t22, _t26*_t34);
  const double _t50 = (0.1e1 / (na));
  const double _t51 = (0.1e1 / (ta));
  const double _t52 = _t50*_t51;
  const double _t53 = _t52*gaa - 0.8e1;
  const double _t61 = _t12*_t18;
  const double _t62 = _t61 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t63 = my_piecewise3(_t21, p->zeta_threshold, _t61);
  const double _t68 = (0.1e1 / (nb));
  const double _t69 = (0.1e1 / (tb));
  const double _t70 = _t68*_t69;
  const double _t71 = _t70*gbb - 0.8e1;
  const double _t79 = _t12*_t30;
  const double _t80 = _t79 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t81 = my_piecewise3(_t32, p->zeta_threshold, _t79);
  const double _t94 = _t6/(_t7 * POW_1_3(_t7));
  const double _t96 = 0.6e1*_t12;
  const double _t97 = _t96*(_t13 - 0.1e1);
  const double _t105 = 0.5e1*_t24;
  const double _t108 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t111 = (0.1e1 / (_t7 * _t7));
  const double _t113 = (0.1e1 / (POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t114 = (0.1e1 / 0.6e1)*_t34;
  const double _t115 = -_t12*_t35;
  const double _t116 = _t28*_t9;
  const double _t120 = 0.2e1*_t12;
  const double _t122 = -_t12*_t27;
  const double _t123 = (0.1e1 / 0.6e1)*_t25;
  const double _t128 = 0.26503166666666672*_t24;
  const double _t129 = 0.23333333333333336*_t24;
  const double _t136 = (0.1e1 / 0.24e2)*_t7;
  const double _t138 = _t96*(_t13 + 0.1e1);
  const double _t144 = 0.5e1*_t33;
  const double _t147 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t152 = 0.26503166666666672*_t33;
  const double _t153 = 0.23333333333333336*_t33;
  double _hc0[4];
  b98_q(p, _t3, _t4*la, _t4*ta, _hc0);
  double _hc1[3];
  lda_x_spin(p, _t11, _t13, _hc1);
  double _hc2[4];
  b98_q(p, _t16, _t17*lb, _t17*tb, _hc2);
  double _hc3[3];
  lda_x_spin(p, _t11, -_t13, _hc3);
  double _hc4[3];
  f_pw(p, _t27*_t29, 0.1e1, _hc4);
  double _hc5[3];
  f_pw(p, _t29*_t35, 0.1e1, _hc5);
  double _hc6[3];
  f_pw(p, _t11, _t13, _hc6);
  double _hc7[4];
  b98_q(p, _t3, 0, 0, _hc7);
  double _hc8[4];
  b98_q(p, 0, 0, 0, _hc8);
  double _hc9[4];
  b98_q(p, _t16, 0, 0, _hc9);
  const double _t36 = ((_hc0[0]) * (_hc0[0]));
  const double _t37 = 0.0121*_t36 + 0.1e1;
  const double _t38 = pow(_t37, -0.1e1 / 0.2e1);
  const double _t39 = 0.073501999999999998*_t38;
  const double _t40 = (0.1e1 / (_t37));
  const double _t41 = 0.0017181999999999998*_t40;
  const double _t42 = _hc0[0]*_t39 + _t36*_t41 + 0.8085;
  const double _t43 = ((_hc2[0]) * (_hc2[0]));
  const double _t44 = 0.0121*_t43 + 0.1e1;
  const double _t45 = pow(_t44, -0.1e1 / 0.2e1);
  const double _t46 = 0.073501999999999998*_t45;
  const double _t47 = (0.1e1 / (_t44));
  const double _t48 = 0.0017181999999999998*_t47;
  const double _t49 = _hc2[0]*_t46 + _t43*_t48 + 0.8085;
  const double _t54 = 2.5600000000000005*_t36 + 0.1e1;
  const double _t55 = pow(_t54, -0.1e1 / 0.2e1);
  const double _t56 = 1.53728*_t55;
  const double _t57 = (0.1e1 / (_t54));
  const double _t58 = 2.3098880000000004*_t57;
  const double _t59 = -_hc0[0]*_t56 + _t36*_t58 + 0.2606;
  const double _t60 = _t53*_t59;
  const double _t64 = (0.1e1 / 0.2e1)*_hc4[0];
  const double _t65 = my_piecewise3(_t62, 0, _t63*_t64);
  const double _t66 = (0.1e1 / 0.8e1)*_t65;
  const double _t67 = _t60*_t66;
  const double _t72 = 2.5600000000000005*_t43 + 0.1e1;
  const double _t73 = pow(_t72, -0.1e1 / 0.2e1);
  const double _t74 = 1.53728*_t73;
  const double _t75 = (0.1e1 / (_t72));
  const double _t76 = 2.3098880000000004*_t75;
  const double _t77 = -_hc2[0]*_t74 + _t43*_t76 + 0.2606;
  const double _t78 = _t71*_t77;
  const double _t82 = (0.1e1 / 0.2e1)*_hc5[0];
  const double _t83 = my_piecewise3(_t80, 0, _t81*_t82);
  const double _t84 = (0.1e1 / 0.8e1)*_t83;
  const double _t85 = _t78*_t84;
  const double _t86 = _hc0[0] + _hc2[0];
  const double _t87 = (_t86 * _t86);
  const double _t88 = 0.0049000000000000007*_t87 + 0.1e1;
  const double _t89 = (0.1e1 / (_t88));
  const double _t90 = pow(_t88, -0.1e1 / 0.2e1);
  const double _t91 = 0.0047020400000000011*_t87*_t89 - _t90*(0.15901900000000002*_hc0[0] + 0.15901900000000002*_hc2[0]) + 1.2033;
  const double _t92 = -_hc6[0];
  const double _t93 = _t92 + my_piecewise3(_t62, 0, _t64*my_piecewise3(-_t12*_t20 <= 0, p->zeta_threshold, _t61)) + my_piecewise3(_t80, 0, _t82*my_piecewise3(-_t12*_t31 <= 0, p->zeta_threshold, _t79));
  const double _t95 = _hc1[2]*_t94;
  const double _t98 = 0.4e1*_t42;
  const double _t99 = -_hc3[2]*_t94;
  const double _t100 = _t36/pow(_t37, 0.3e1 / 0.2e1);
  const double _t101 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t102 = _t101/(_t37 * _t37);
  const double _t103 = _hc7[3]*_t1;
  const double _t104 = _hc8[1]*ta;
  const double _t106 = _hc8[2]*la;
  const double _t107 = 0.4e1*_t103 + _t104*_t105 + _t105*_t106;
  const double _t109 = pow(_t54, -0.3e1 / 0.2e1);
  const double _t110 = _t101/(_t54 * _t54);
  const double _t112 = 0.6e1*_hc5[0];
  const double _t117 = _hc5[2]*_t116*_t81;
  const double _t118 = my_piecewise3(_t80, 0, (0.1e1 / 0.12e2)*_t112*my_piecewise3(_t32, 0, -_t111*_t30) + (0.1e1 / 0.12e2)*_t117*(_t115 + 0.3e1*my_piecewise3(_t32, 0, _t113*_t114)));
  const double _t119 = 0.3e1*_t78;
  const double _t121 = 0.6e1*_hc4[0];
  const double _t124 = _hc4[2]*_t116*_t63;
  const double _t125 = my_piecewise3(_t62, 0, (0.1e1 / 0.12e2)*_t121*my_piecewise3(_t21, 0, _t120*(-_t12*na + 0.1e1)) + (0.1e1 / 0.12e2)*_t124*(_t122 + 0.3e1*my_piecewise3(_t21, 0, _t123*(_t113 - _t50*_t8))));
  const double _t126 = 0.3e1*_t60;
  const double _t127 = _t65 + _t83 + _t92;
  const double _t130 = pow(_t88, -0.3e1 / 0.2e1);
  const double _t131 = (0.1e1 / (_t88 * _t88));
  const double _t132 = (_t86 * _t86 * _t86);
  const double _t133 = 1.535999733333334e-5*_t131*_t132;
  const double _t134 = _hc6[2]*_t94;
  const double _t135 = 0.4e1*_t91;
  const double _t137 = _hc1[0]*_t42 + _hc3[0]*_t49 - _t127*_t91 - _t67 - _t85;
  const double _t139 = _t43/pow(_t44, 0.3e1 / 0.2e1);
  const double _t140 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t141 = _t140/(_t44 * _t44);
  const double _t142 = _hc9[3]*_t14;
  const double _t143 = _hc8[1]*tb;
  const double _t145 = _hc8[2]*lb;
  const double _t146 = 0.4e1*_t142 + _t143*_t144 + _t144*_t145;
  const double _t148 = pow(_t72, -0.3e1 / 0.2e1);
  const double _t149 = _t140/(_t72 * _t72);
  const double _t150 = my_piecewise3(_t62, 0, (0.1e1 / 0.12e2)*_t121*my_piecewise3(_t21, 0, -_t111*_t18) + (0.1e1 / 0.12e2)*_t124*(_t122 + 0.3e1*my_piecewise3(_t21, 0, _t113*_t123)));
  const double _t151 = my_piecewise3(_t80, 0, (0.1e1 / 0.12e2)*_t112*my_piecewise3(_t32, 0, _t120*(-_t12*nb + 0.1e1)) + (0.1e1 / 0.12e2)*_t117*(_t115 + 0.3e1*my_piecewise3(_t32, 0, _t114*(_t113 - _t68*_t8))));
  const double _t154 = _hc7[3]*_t2/_t1;
  const double _t155 = _t59*_t66;
  const double _t156 = _t109*_t36;
  const double _t157 = _t53*_t66;
  const double _t158 = _t130*_t87;
  const double _t159 = _t93*(2.3039996000000009e-5*_t131*_t132 - 0.00038959655000000011*_t158 - _t89*(0.0047020400000000011*_hc0[0] + 0.0047020400000000011*_hc2[0]) + 0.079509500000000011*_t90);
  const double _t160 = _hc9[3]*_t15/_t14;
  const double _t161 = _t77*_t84;
  const double _t162 = _t148*_t43;
  const double _t163 = _t71*_t84;
  const double _t164 = _hc1[0]*(-0.0034363999999999996*_hc0[0]*_t40 + 0.00088937419999999992*_t100 + 4.1580439999999995e-5*_t102 - _t39);
  const double _t165 = _t157*(-4.6197760000000008*_hc0[0]*_t57 + 11.826626560000005*_t110 - 3.9354368000000006*_t156 + _t56);
  const double _t166 = _t127*(4.6079992000000018e-5*_t131*_t132 - 0.00077919310000000022*_t158 - _t89*(0.0094040800000000022*_hc0[0] + 0.0094040800000000022*_hc2[0]) + 0.15901900000000002*_t90);
  const double _t167 = _hc8[2]*_t7;
  const double _t168 = _hc3[0]*(-0.0034363999999999996*_hc2[0]*_t47 + 0.00088937419999999992*_t139 + 4.1580439999999995e-5*_t141 - _t46);
  const double _t169 = _t163*(-4.6197760000000008*_hc2[0]*_t75 + 11.826626560000005*_t149 - 3.9354368000000006*_t162 + _t74);
  const double _t170 = _hc8[1]*_t4;
  const double _t171 = _hc8[1]*_t17;

  const double zk = _hc1[0]*_t42 + _hc3[0]*_t49 - _t67 - _t85 - _t91*_t93;
  const double dF_dna = _t136*(-0.24e2*_hc1[0]*_t107*_t108*(0.0011454666666666665*_hc0[0]*_t40 - 0.00029645806666666664*_t100 - 1.3860146666666665e-5*_t102 + 0.024500666666666664*_t38) + 0.3e1*_t107*_t108*_t53*_t65*(1.5399253333333336*_hc0[0]*_t57 + 1.3118122666666667*_t109*_t36 - 3.9422088533333346*_t110 - 0.51242666666666659*_t55) + 0.24e2*_t108*_t127*(0.00025973103333333341*_t107*_t130*_t87 - _t107*_t133 + 0.067172000000000009*_t86*_t89*(0.18666666666666668*_t103 + _t104*_t129 + _t106*_t129) - _t90*(0.21202533333333334*_t103 + _t104*_t128 + _t106*_t128)) - _t118*_t119 - _t125*_t126 - _t135*(_hc6[1]*_t97 + 0.6e1*_t118 + 0.6e1*_t125 + _t134) + 0.4e1*_t49*(_hc3[1]*_t97 + _t99) + 0.3e1*_t51*_t59*_t65*gaa/(na * na) - _t98*(_hc1[1]*_t97 + _t95)) + _t137;
  const double dF_dnb = _t136*(-0.24e2*_hc3[0]*_t146*_t147*(0.0011454666666666665*_hc2[0]*_t47 - 0.00029645806666666664*_t139 - 1.3860146666666665e-5*_t141 + 0.024500666666666664*_t45) - _t119*_t151 - _t126*_t150 + 0.24e2*_t127*_t147*(0.00025973103333333341*_t130*_t146*_t87 - _t133*_t146 + 0.067172000000000009*_t86*_t89*(0.18666666666666668*_t142 + _t143*_t153 + _t145*_t153) - _t90*(0.21202533333333334*_t142 + _t143*_t152 + _t145*_t152)) - _t135*(_hc6[1]*_t138 + _t134 + 0.6e1*_t150 + 0.6e1*_t151) + 0.3e1*_t146*_t147*_t71*_t83*(1.5399253333333336*_hc2[0]*_t75 + 1.3118122666666667*_t148*_t43 - 3.9422088533333346*_t149 - 0.51242666666666659*_t73) + 0.4e1*_t49*(_hc3[1]*_t138 + _t99) + 0.3e1*_t69*_t77*_t83*gbb/(nb * nb) - _t98*(_hc1[1]*_t138 + _t95)) + _t137;
  const double dF_dgaa = -_t7*(_hc1[0]*_t154*(-_hc0[0]*_t41 + 0.00044468709999999996*_t100 + 2.0790219999999998e-5*_t102 - 0.036750999999999999*_t38) - _t154*_t157*(-_hc0[0]*_t58 + 5.9133132800000023*_t110 - 1.9677184000000003*_t156 + 0.76863999999999999*_t55) - _t154*_t159 + _t155*_t52);
  const double dF_dgab = 0;
  const double dF_dgbb = -_t7*(_hc3[0]*_t160*(-_hc2[0]*_t48 + 0.00044468709999999996*_t139 + 2.0790219999999998e-5*_t141 - 0.036750999999999999*_t45) - _t159*_t160 - _t160*_t163*(-_hc2[0]*_t76 + 5.9133132800000023*_t149 - 1.9677184000000003*_t162 + 0.76863999999999999*_t73) + _t161*_t70);
  const double dF_dla = _t167*_t4*(-_t164 + _t165 + _t166);
  const double dF_dlb = _t167*_t17*(_t166 - _t168 + _t169);
  const double dF_dta = _t7*(_t155*_t50*gaa/(ta * ta) - _t164*_t170 + _t165*_t170 + _t166*_t170);
  const double dF_dtb = _t7*(_t161*_t68*gbb/(tb * tb) + _t166*_t171 - _t168*_t171 + _t169*_t171);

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
