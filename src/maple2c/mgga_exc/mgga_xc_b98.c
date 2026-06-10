/*
  Generated from python/mgga_exc/mgga_xc_b98.py via
  python/libxc_codegen.py with SymPy 1.14.0.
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

static inline void b98_q(const xc_func_type *p, double x, double u, double t, double *out) {

  const double _t1 = (M_PI * M_CBRTPI);
  const double _t2 = POW_1_3(0.6e1)/_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.5e1 / 0.36e2)*_t2;
#endif

  const double f = (0.1e1 / 0.72e2)*_t2*(0.12e2*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1 - 0.40e2*t + 0.10e2*u + 0.5e1*(x * x));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.5e1 / 0.9e1*_t2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _t3;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t3*x;
  out[3] = df_dx;
#endif
}

static inline void b98_f(const xc_func_type *p, double rs, double z, double xs0, double xs1, double us0, double us1, double ts0, double ts1, double *out) {

  double _hc0[4];
  b98_q(p, xs0, us0, ts0, _hc0);
  double _hc1[3];
  lda_x_spin(p, rs, z, _hc1);
  double _hc2[4];
  b98_q(p, xs1, us1, ts1, _hc2);
  double _hc3[3];
  lda_x_spin(p, rs, -z, _hc3);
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
  const double _t11 = ((_hc0[0]) * (_hc0[0]));
  const double _t12 = 0.0121*_t11 + 0.1e1;
  const double _t13 = 0.073501999999999998/sqrt(_t12);
  const double _t14 = (0.1e1 / (_t12));
  const double _t15 = _hc0[0]*_t13 + 0.0017181999999999998*_t11*_t14 + 0.8085;
  const double _t16 = ((_hc2[0]) * (_hc2[0]));
  const double _t17 = 0.0121*_t16 + 0.1e1;
  const double _t18 = 0.073501999999999998/sqrt(_t17);
  const double _t19 = (0.1e1 / (_t17));
  const double _t20 = _hc2[0]*_t18 + 0.0017181999999999998*_t16*_t19 + 0.8085;
  const double _t21 = 2.5600000000000005*_t11 + 0.1e1;
  const double _t22 = 1.53728/sqrt(_t21);
  const double _t23 = (0.1e1 / (_t21));
  const double _t24 = -_hc0[0]*_t22 + 2.3098880000000004*_t11*_t23 + 0.2606;
  const double _t25 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t26 = _t2 || _t1*_t25 <= p->dens_threshold;
  const double _t27 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t28 = (0.1e1 / 0.2e1)*_t27;
  const double _t31 = (0.1e1 / (ts0));
  const double _t32 = (xs0 * xs0);
  const double _t33 = -0.1e1 / 0.8e1*_t31*_t32 + 0.1e1;
  const double _t34 = 2.5600000000000005*_t16 + 0.1e1;
  const double _t35 = 1.53728/sqrt(_t34);
  const double _t36 = (0.1e1 / (_t34));
  const double _t37 = -_hc2[0]*_t35 + 2.3098880000000004*_t16*_t36 + 0.2606;
  const double _t38 = _t9 || -_t25*_t7 <= p->dens_threshold;
  const double _t39 = my_piecewise3(_t9, p->zeta_threshold, _t8);
  const double _t40 = (0.1e1 / 0.2e1)*_t39;
  const double _t44 = (0.1e1 / (ts1));
  const double _t45 = (xs1 * xs1);
  const double _t46 = -0.1e1 / 0.8e1*_t44*_t45 + 0.1e1;
  const double _t47 = _hc0[0] + _hc2[0];
  const double _t48 = (_t47 * _t47);
  const double _t49 = 0.0049000000000000007*_t48 + 0.1e1;
  const double _t50 = (0.1e1 / (_t49));
  const double _t51 = pow(_t49, -0.1e1 / 0.2e1);
  const double _t52 = 0.0047020400000000011*_t48*_t50 - _t51*(0.15901900000000002*_hc0[0] + 0.15901900000000002*_hc2[0]) + 1.2033;
#ifndef XC_DONT_COMPILE_VXC
  const double _t54 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t55 = _hc3[0]*(-0.0034363999999999996*_hc2[0]*_t19 + 0.00088937419999999992*_t16/pow(_t17, 0.3e1 / 0.2e1) - _t18 + 4.1580439999999995e-5*_t54/(_t17 * _t17));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = 4.6079992000000018e-5*(_t47 * _t47 * _t47)/(_t49 * _t49) - 0.00077919310000000022*_t48/pow(_t49, 0.3e1 / 0.2e1) - _t50*(0.0094040800000000022*_hc0[0] + 0.0094040800000000022*_hc2[0]) + 0.15901900000000002*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t59 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t60 = _hc1[0]*(-0.0034363999999999996*_hc0[0]*_t14 + 0.00088937419999999992*_t11/pow(_t12, 0.3e1 / 0.2e1) - _t13 + 4.1580439999999995e-5*_t59/(_t12 * _t12));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = _t24*_t33;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t66 = _t37*_t46;
#endif
  double _hc4[3];
  f_pw(p, _t4*_t6, 0.1e1, _hc4);
  double _hc5[3];
  f_pw(p, _t10*_t6, 0.1e1, _hc5);
  double _hc6[3];
  f_pw(p, rs, z, _hc6);
  const double _t29 = my_piecewise3(_t26, 0, _hc4[0]*_t28);
  const double _t30 = _t24*_t29;
  const double _t41 = _hc5[0]*_t40;
  const double _t42 = my_piecewise3(_t38, 0, _t41);
  const double _t43 = _t37*_t42;
  const double _t53 = -_hc6[0] + _t29;
#ifndef XC_DONT_COMPILE_VXC
  const double _t56 = _t42*_t46*(-4.6197760000000008*_hc2[0]*_t36 - 3.9354368000000006*_t16/pow(_t34, 0.3e1 / 0.2e1) + _t35 + 11.826626560000005*_t54/(_t34 * _t34));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = _t53 + my_piecewise3(_t9 || _t25*_t8 <= p->dens_threshold, 0, _t41);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t61 = _t29*_t33*(-4.6197760000000008*_hc0[0]*_t23 - 3.9354368000000006*_t11/pow(_t21, 0.3e1 / 0.2e1) + _t22 + 11.826626560000005*_t59/(_t21 * _t21));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t62 = -_t57*_t58;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t63 = my_piecewise3(_t26, 0, (0.1e1 / 0.2e1)*_hc4[0]*my_piecewise3(_t2, 0, 0.1e1) + (0.1e1 / 0.2e1)*_hc4[2]*_t27*_t6*my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1))));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t65 = my_piecewise3(_t38, 0, (0.1e1 / 0.2e1)*_hc5[0]*my_piecewise3(_t9, 0, -0.1e1) + (0.1e1 / 0.2e1)*_hc5[2]*_t39*_t6*my_piecewise3(_t9, 0, (0.1e1 / 0.3e1)/(_t8 * POW_1_3(_t8))));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t67 = my_piecewise3(_t26, 0, _hc4[2]*_t28*_t4*_t5);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t68 = my_piecewise3(_t38, 0, _hc5[2]*_t10*_t40*_t5);
#endif

  const double f = _hc1[0]*_t15 + _hc3[0]*_t20 + _t30*_t33 + _t43*_t46 - _t52*(_t42 + _t53);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = -_hc2[1]*_t55 - _hc2[1]*_t56 + _hc2[1]*_t57*_t58 + (0.1e1 / 0.8e1)*_t37*_t42*_t45/(ts1 * ts1);
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[1]*_t57*_t58 - _hc0[1]*_t60 - _hc0[1]*_t61 + (0.1e1 / 0.8e1)*_t24*_t29*_t32/(ts0 * ts0);
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus1 = _hc2[2]*(-_t55 - _t56 - _t62);
  out[3] = df_dus1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus0 = _hc0[2]*(-_t60 - _t61 - _t62);
  out[4] = df_dus0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc2[3]*_t55 - _hc2[3]*_t56 + _hc2[3]*_t57*_t58 - 0.1e1 / 0.4e1*_t43*_t44*xs1;
  out[5] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[3]*_t57*_t58 - _hc0[3]*_t60 - _hc0[3]*_t61 - 0.1e1 / 0.4e1*_t30*_t31*xs0;
  out[6] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t15 - _hc3[1]*_t20 - _t52*(-_hc6[1] + _t63 + _t65) + _t63*_t64 + _t65*_t66;
  out[7] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[2]*_t15 + _hc3[2]*_t20 - _t52*(-_hc6[2] + _t67 + _t68) + _t64*_t67 + _t66*_t68;
  out[8] = df_drs;
#endif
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

  const double _t1 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = _t2*la;
  const double _t4 = _t2*ta;
  double _hc0[9];
  b98_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), 0.1e1, _t1, _t1, _t3, _t3, _t4, _t4, _hc0);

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

  const double _t1 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = (0.1e1 / (na * POW_1_3(na)));
  const double _t5 = M_CBRT2;
  const double _t6 = sqrt(gaa);
  const double _t7 = _t5*_t6;
  const double _t8 = _t4*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = _t10*la;
  const double _t12 = _t10*ta;
  const double _t13 = 0.10e2*_t4*_t9;
  const double _t14 = _t13*ta;
  const double _t15 = _t13*la;
  const double _t16 = 0.8e1*_t7/na;
  const double _t17 = _t9/(POW_1_3(na) * POW_1_3(na));
  double _hc0[9];
  b98_f(p, _t1*_t3, 0.1e1, _t8, _t8, _t11, _t11, _t12, _t12, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t14 + _hc0[2]*_t14 + _hc0[3]*_t15 + _hc0[4]*_t15 + _hc0[5]*_t16 + _hc0[6]*_t16 + _hc0[8]*_t1);
  const double dF_dgaa = _t3*_t5*(_hc0[5] + _hc0[6])/_t6;
  const double dF_dla = _t17*(_hc0[3] + _hc0[4]);
  const double dF_dta = _t17*(_hc0[1] + _hc0[2]);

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
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = _t3*la;
  const double _t5 = _t3*ta;
  const double _t6 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t7 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t8 = _t7*lb;
  const double _t9 = _t7*tb;
  double _hc0[9];
  b98_f(p, _t1/POW_1_3(na), 0.1e1, _t2, _t2, _t4, _t4, _t5, _t5, _hc0);
  double _hc1[9];
  b98_f(p, _t1/POW_1_3(nb), 0.1e1, _t6, _t6, _t8, _t8, _t9, _t9, _hc1);

  const double zk = (_hc0[0]*na + _hc1[0]*nb)/(na + nb);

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
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t8 = _t7*la;
  const double _t9 = _t7*ta;
  const double _t10 = (0.1e1 / (POW_1_3(nb)));
  const double _t11 = sqrt(gbb);
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t13 = _t11*_t12;
  const double _t14 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t15 = _t14*lb;
  const double _t16 = _t14*tb;
  const double _t17 = 0.10e2*_t5;
  const double _t18 = _t17*ta;
  const double _t19 = _t17*la;
  const double _t20 = 0.8e1*_t4/na;
  const double _t21 = 0.10e2*_t12;
  const double _t22 = _t21*tb;
  const double _t23 = _t21*lb;
  const double _t24 = 0.8e1*_t11/nb;
  const double _t25 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t26 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[9];
  b98_f(p, _t1*_t3, 0.1e1, _t6, _t6, _t8, _t8, _t9, _t9, _hc0);
  double _hc1[9];
  b98_f(p, _t10*_t3, 0.1e1, _t13, _t13, _t15, _t15, _t16, _t16, _hc1);

  const double zk = (_hc0[0]*na + _hc1[0]*nb)/(na + nb);
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t1*(_hc0[1]*_t18 + _hc0[2]*_t18 + _hc0[3]*_t19 + _hc0[4]*_t19 + _hc0[5]*_t20 + _hc0[6]*_t20 + _hc0[8]*_t2);
  const double dF_dnb = _hc1[0] - 0.1e1 / 0.6e1*_t10*(_hc1[1]*_t22 + _hc1[2]*_t22 + _hc1[3]*_t23 + _hc1[4]*_t23 + _hc1[5]*_t24 + _hc1[6]*_t24 + _hc1[8]*_t2);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_t1*(_hc0[5] + _hc0[6])/_t4;
  const double dF_dgab = 0;
  const double dF_dgbb = (0.1e1 / 0.2e1)*_t10*(_hc1[5] + _hc1[6])/_t11;
  const double dF_dla = _t25*(_hc0[3] + _hc0[4]);
  const double dF_dlb = _t26*(_hc1[3] + _hc1[4]);
  const double dF_dta = _t25*(_hc0[1] + _hc0[2]);
  const double dF_dtb = _t26*(_hc1[1] + _hc1[2]);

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
