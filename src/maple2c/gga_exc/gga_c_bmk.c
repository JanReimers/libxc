/*
  Generated from python/gga_exc/gga_c_bmk.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_bmk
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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_bmk_params *params;

  assert(p->params != NULL);
  params = (gga_c_bmk_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t4 = _t3*gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t5 = 0.20000000000000001*_t4;
  const double _t6 = _t5 + 0.1e1;
  const double _t7 = (gaa * gaa * gaa)/pow(na, 0.8e1);
  const double _t8 = M_CBRT2*(gaa * gaa)/(na * na * na * na * na * POW_1_3(na));
  const double _t9 = _t3*(gaa * gaa * gaa * gaa)/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = 0.0060000000000000001*_t4;
  const double _t12 = _t11 + 0.1e1;
  double _hc0[6];
  f_pw(p, POW_1_3(0.12e2)*_t2*my_piecewise3(_t1, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1), 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, POW_1_3(0.6e1)*_t2, 0, _hc1);
  const double _t10 = 0.2e1*my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t1, p->zeta_threshold, 0.1e1));

  const double zk = _t10*(_t5*params->c_ss[1]/_t6 + params->c_ss[0] + 0.080000000000000016*_t8*params->c_ss[2]/(_t6 * _t6) + 0.032000000000000008*_t7*params->c_ss[3]/(_t6 * _t6 * _t6) + 0.0064000000000000012*_t9*params->c_ss[4]/(_t6 * _t6 * _t6 * _t6)) + (_hc1[0] - _t10)*(_t11*params->c_ab[1]/_t12 + params->c_ab[0] + 7.2000000000000002e-5*_t8*params->c_ab[2]/(_t12 * _t12) + 8.6400000000000001e-7*_t7*params->c_ab[3]/(_t12 * _t12 * _t12) + 5.1840000000000003e-9*_t9*params->c_ab[4]/(_t12 * _t12 * _t12 * _t12));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_bmk_params *params;

  assert(p->params != NULL);
  params = (gga_c_bmk_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t4 = POW_1_3(0.12e2)*_t2*my_piecewise3(_t3, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1);
  const double _t5 = POW_1_3(0.6e1)*_t2;
  const double _t6 = (gaa * gaa * gaa);
  const double _t7 = pow(na, -0.8e1);
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = _t10*gaa;
  const double _t12 = 0.20000000000000001*_t11;
  const double _t13 = _t12 + 0.1e1;
  const double _t14 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t15 = _t14*params->c_ss[3];
  const double _t16 = (0.1e1 / (_t13));
  const double _t17 = (0.1e1 / (_t13 * _t13));
  const double _t18 = (gaa * gaa);
  const double _t19 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t20 = _t18*_t19;
  const double _t21 = M_CBRT2;
  const double _t22 = _t21*params->c_ss[2];
  const double _t23 = (gaa * gaa * gaa * gaa);
  const double _t24 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = _t23*_t24;
  const double _t26 = params->c_ss[4]/(_t13 * _t13 * _t13 * _t13);
  const double _t27 = _t12*_t16*params->c_ss[1] + 0.032000000000000008*_t15*_t8 + 0.080000000000000016*_t17*_t20*_t22 + 0.0064000000000000012*_t25*_t26*_t9 + params->c_ss[0];
  const double _t28 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t29 = my_piecewise3(_t3, p->zeta_threshold, 0.1e1);
  const double _t33 = 0.0060000000000000001*_t11;
  const double _t34 = _t33 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t36 = _t35*params->c_ab[3];
  const double _t37 = (0.1e1 / (_t34));
  const double _t38 = _t37*params->c_ab[1];
  const double _t39 = (0.1e1 / (_t34 * _t34));
  const double _t40 = _t21*params->c_ab[2];
  const double _t41 = (0.1e1 / (_t34 * _t34 * _t34 * _t34));
  const double _t42 = _t9*params->c_ab[4];
  const double _t43 = 7.2000000000000002e-5*_t20*_t39*_t40 + 5.1840000000000003e-9*_t25*_t41*_t42 + _t33*_t38 + 8.6400000000000001e-7*_t36*_t8 + params->c_ab[0];
  const double _t45 = (0.1e1 / (na * POW_1_3(na)));
  const double _t47 = _t9/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t48 = _t18/pow(na, 0.9e1);
  const double _t49 = _t17*_t48;
  const double _t50 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t51 = _t16*gaa;
  const double _t52 = _t50*_t51;
  const double _t53 = _t21*params->c_ss[1];
  const double _t54 = _t21*_t23;
  const double _t55 = _t54/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t56 = _t6/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t57 = _t56*_t9;
  const double _t58 = _t14*params->c_ss[4];
  const double _t59 = _t39*_t48;
  const double _t60 = _t50*gaa;
  const double _t61 = _t21*_t38;
  const double _t62 = _t37*_t40;
  const double _t63 = _t41*params->c_ab[4];
  const double _t64 = _t35*_t42;
  const double _t66 = _t18*_t7;
  const double _t67 = _t17*_t66;
  const double _t68 = _t19*_t51;
  const double _t69 = _t54/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t70 = _t24*_t6;
  const double _t71 = _t70*_t9;
  const double _t72 = _t39*_t66;
  const double _t73 = _t19*gaa;
  double _hc0[6];
  f_pw(p, _t1*_t4, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t1*_t5, 0, _hc1);
  const double _t30 = my_piecewise3(_t28, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t29);
  const double _t31 = 0.2e1*_t30;
  const double _t32 = _hc1[0] - _t31;
  const double _t44 = _t27*_t31 + _t32*_t43;
  const double _t46 = 0.12e2*my_piecewise3(_t28, 0, -0.1e1 / 0.12e2*_hc0[3]*_t29*_t4*_t45);
  const double _t65 = _t32*_t37;

  const double zk = _t44;
  const double dF_dna = _t44 + (0.1e1 / 0.6e1)*na*(_t27*_t46 + 0.12e2*_t30*_t51*(0.051200000000000016*_t15*_t57 - 0.42666666666666675*_t22*_t52 + 0.02730666666666667*_t26*_t55 - 0.53333333333333333*_t47*params->c_ss[1] + 0.17066666666666669*_t49*params->c_ss[2] - 0.25600000000000006*_t49*params->c_ss[3] + 0.21333333333333335*_t52*_t53 - 0.06826666666666667*_t57*_t58) - _t43*(_hc1[3]*_t45*_t5 + _t46) + 0.6e1*_t65*gaa*(4.1472000000000002e-8*_t36*_t57 - 0.016*_t47*params->c_ab[1] + 6.6355200000000007e-10*_t55*_t63 - 5.5296000000000001e-8*_t56*_t64 + 4.6080000000000006e-6*_t59*params->c_ab[2] - 6.9120000000000001e-6*_t59*params->c_ab[3] + 0.000192*_t60*_t61 - 0.00038400000000000001*_t60*_t62));
  const double dF_dgaa = -na*(_t16*_t31*(-0.20000000000000001*_t10*params->c_ss[1] + 0.019200000000000009*_t15*_t71 - 0.16000000000000003*_t22*_t68 + 0.010240000000000003*_t26*_t69 + 0.080000000000000016*_t53*_t68 - 0.025600000000000005*_t58*_t71 + 0.064000000000000015*_t67*params->c_ss[2] - 0.09600000000000003*_t67*params->c_ss[3]) + _t65*(-0.0060000000000000001*_t10*params->c_ab[1] + 1.5552000000000003e-8*_t36*_t71 + 7.2000000000000002e-5*_t61*_t73 - 0.000144*_t62*_t73 + 2.4883200000000003e-10*_t63*_t69 - 2.0736000000000001e-8*_t64*_t70 + 1.728e-6*_t72*params->c_ab[2] - 2.5919999999999999e-6*_t72*params->c_ab[3]));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_bmk_params *params;

  assert(p->params != NULL);
  params = (gga_c_bmk_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.12e2);
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t6 = _t4*my_piecewise3(_t5, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1);
  const double _t7 = POW_1_3(0.6e1)*_t4;
  const double _t8 = (gaa * gaa * gaa);
  const double _t9 = pow(na, -0.8e1);
  const double _t10 = _t8*_t9;
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = _t11*_t12;
  const double _t14 = _t13*gaa;
  const double _t15 = 0.20000000000000001*_t14;
  const double _t16 = _t15 + 0.1e1;
  const double _t17 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t18 = _t17*params->c_ss[3];
  const double _t19 = (0.1e1 / (_t16));
  const double _t20 = _t19*params->c_ss[1];
  const double _t21 = (gaa * gaa);
  const double _t22 = M_CBRT2;
  const double _t23 = _t22/(na * na * na * na * na * POW_1_3(na));
  const double _t24 = _t21*_t23;
  const double _t25 = (0.1e1 / (_t16 * _t16));
  const double _t26 = _t25*params->c_ss[2];
  const double _t27 = _t11/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t28 = (gaa * gaa * gaa * gaa);
  const double _t29 = (0.1e1 / (_t16 * _t16 * _t16 * _t16));
  const double _t30 = _t29*params->c_ss[4];
  const double _t31 = _t28*_t30;
  const double _t32 = 0.032000000000000008*_t10*_t18 + _t15*_t20 + 0.080000000000000016*_t24*_t26 + 0.0064000000000000012*_t27*_t31 + params->c_ss[0];
  const double _t33 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t34 = my_piecewise3(_t5, p->zeta_threshold, 0.1e1);
  const double _t38 = 0.0060000000000000001*_t14;
  const double _t39 = _t38 + 0.1e1;
  const double _t40 = (0.1e1 / (_t39 * _t39 * _t39));
  const double _t41 = _t40*params->c_ab[3];
  const double _t42 = (0.1e1 / (_t39));
  const double _t43 = _t42*params->c_ab[1];
  const double _t44 = (0.1e1 / (_t39 * _t39));
  const double _t45 = _t44*params->c_ab[2];
  const double _t46 = (0.1e1 / (_t39 * _t39 * _t39 * _t39));
  const double _t47 = _t46*params->c_ab[4];
  const double _t48 = _t28*_t47;
  const double _t49 = 8.6400000000000001e-7*_t10*_t41 + 7.2000000000000002e-5*_t24*_t45 + 5.1840000000000003e-9*_t27*_t48 + _t38*_t43 + params->c_ab[0];
  const double _t51 = (0.1e1 / (na * POW_1_3(na)));
  const double _t53 = _t34*_t6;
  const double _t61 = _t11/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t62 = 0.53333333333333333*_t61*params->c_ss[1];
  const double _t63 = _t21/pow(na, 0.9e1);
  const double _t64 = _t25*_t63;
  const double _t65 = 0.17066666666666669*_t64;
  const double _t66 = _t64*params->c_ss[3];
  const double _t67 = _t22/(na * na * na * na * na * na * POW_1_3(na));
  const double _t68 = _t67*gaa;
  const double _t69 = _t20*_t68;
  const double _t70 = _t19*params->c_ss[2];
  const double _t71 = _t22/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t72 = _t31*_t71;
  const double _t73 = _t11/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t74 = _t73*_t8;
  const double _t75 = _t18*_t74;
  const double _t76 = _t17*params->c_ss[4];
  const double _t77 = _t74*_t76;
  const double _t78 = gaa*(-_t62 + _t65*params->c_ss[2] - 0.25600000000000006*_t66 - 0.42666666666666675*_t68*_t70 + 0.21333333333333335*_t69 + 0.02730666666666667*_t72 + 0.051200000000000016*_t75 - 0.06826666666666667*_t77);
  const double _t81 = 0.016*_t61*params->c_ab[1];
  const double _t82 = _t44*_t63;
  const double _t83 = 4.6080000000000006e-6*_t82;
  const double _t84 = _t82*params->c_ab[3];
  const double _t85 = _t43*gaa;
  const double _t86 = _t67*_t85;
  const double _t87 = _t42*params->c_ab[2];
  const double _t88 = _t68*_t87;
  const double _t89 = _t48*_t71;
  const double _t90 = _t41*_t8;
  const double _t91 = _t73*_t90;
  const double _t92 = _t40*params->c_ab[4];
  const double _t93 = _t74*_t92;
  const double _t94 = gaa*(-_t81 + _t83*params->c_ab[2] - 6.9120000000000001e-6*_t84 + 0.000192*_t86 - 0.00038400000000000001*_t88 + 6.6355200000000007e-10*_t89 + 4.1472000000000002e-8*_t91 - 5.5296000000000001e-8*_t93);
  const double _t95 = _t21*_t9;
  const double _t96 = _t25*_t95;
  const double _t97 = _t20*gaa;
  const double _t98 = 0.16000000000000003*_t23;
  const double _t99 = _t98*params->c_ss[2];
  const double _t100 = _t22/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t101 = _t27*_t8;
  const double _t102 = _t19*(0.010240000000000003*_t100*_t31 + 0.019200000000000009*_t101*_t18 - 0.025600000000000005*_t101*_t76 - 0.20000000000000001*_t13*params->c_ss[1] - _t19*_t99*gaa + 0.080000000000000016*_t23*_t97 + 0.064000000000000015*_t96*params->c_ss[2] - 0.09600000000000003*_t96*params->c_ss[3]);
  const double _t103 = _t44*_t95;
  const double _t104 = 0.000144*_t23;
  const double _t105 = _t104*params->c_ab[2];
  const double _t106 = 2.4883200000000003e-10*_t100*_t48 - 2.0736000000000001e-8*_t101*_t92 + 1.728e-6*_t103*params->c_ab[2] - 2.5919999999999999e-6*_t103*params->c_ab[3] - _t105*_t42*gaa - 0.0060000000000000001*_t13*params->c_ab[1] + 7.2000000000000002e-5*_t23*_t85 + 1.5552000000000003e-8*_t27*_t90;
  const double _t108 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t110 = _t11/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t111 = _t21/pow(na, 0.10e2);
  const double _t112 = _t111*_t25;
  const double _t113 = pow(gaa, 0.5e1);
  const double _t114 = _t113/pow(na, 0.18e2);
  const double _t115 = params->c_ss[4]/pow(_t16, 0.5e1);
  const double _t116 = _t22/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t117 = _t116*gaa;
  const double _t118 = _t22/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t119 = _t118*_t28;
  const double _t120 = _t29*params->c_ss[3];
  const double _t121 = _t11/(na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t122 = _t121*_t8;
  const double _t123 = _t17*params->c_ss[2];
  const double _t124 = _t111*_t44;
  const double _t125 = params->c_ab[4]/pow(_t39, 0.5e1);
  const double _t126 = _t46*params->c_ab[3];
  const double _t127 = _t40*params->c_ab[2];
  const double _t128 = 0.8533333333333335*params->c_ss[2];
  const double _t129 = _t113/pow(na, 0.17e2);
  const double _t130 = _t28*_t71;
  const double _t131 = _t9*gaa;
  const double _t132 = _t131*_t19;
  const double _t133 = _t28/pow(na, 0.16e2);
  const double _t134 = _t100*_t8;
  const double _t135 = _t21*_t27;
  const double _t136 = _t135*_t25;
  const double _t137 = _t131*_t42;
  const double _t138 = _t135*_t44;
  double _hc0[6];
  f_pw(p, _t1*_t3*_t6, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t3*_t7, 0, _hc1);
  const double _t35 = my_piecewise3(_t33, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t34);
  const double _t36 = 0.2e1*_t35;
  const double _t37 = _hc1[0] - _t36;
  const double _t50 = _t32*_t36 + _t37*_t49;
  const double _t52 = _hc0[3]*_t1;
  const double _t54 = my_piecewise3(_t33, 0, -0.1e1 / 0.12e2*_t51*_t52*_t53);
  const double _t55 = 0.12e2*_t54;
  const double _t56 = _hc1[3]*_t7;
  const double _t57 = _t51*_t56 + _t55;
  const double _t58 = _t49*_t57;
  const double _t59 = _t19*_t35;
  const double _t60 = 0.12e2*_t59;
  const double _t79 = _t37*_t42;
  const double _t80 = 0.6e1*_t79;
  const double _t107 = _t102*_t36 + _t106*_t37*_t42;
  const double _t109 = 0.72e2*my_piecewise3(_t33, 0, (0.1e1 / 0.36e2)*_t108*_t53*(POW_1_3(0.18e2)*_hc0[5]*_t2*_t6 + 0.4e1*_t52));

  const double zk = _t50;
  const double dF_dna = _t50 + (0.1e1 / 0.6e1)*na*(_t32*_t55 - _t58 + _t60*_t78 + _t80*_t94);
  const double dF_dgaa = -_t107*na;
  const double d2F_dna2 = 0.4e1*_t32*_t54 - 0.1e1 / 0.3e1*_t58 + 0.4e1*_t59*_t78 + 0.2e1*_t79*_t94 + (0.1e1 / 0.36e2)*na*(_t109*_t32 + 0.144e3*_t19*_t54*_t78 - 0.12e2*_t42*_t57*_t94 + _t49*((POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[5]*_t12/(M_CBRTPI * M_CBRTPI) + 0.8e1*_t108*_t56 - _t109) + 0.72e2*_t59*gaa*(1.9555555555555555*_t110*params->c_ss[1] + 0.45511111111111113*_t112*params->c_ss[1] - 2.4462222222222225*_t112*params->c_ss[2] + 2.3040000000000007*_t112*params->c_ss[3] + 0.14563555555555557*_t114*_t115 - 1.9199999999999999*_t116*_t97 + 2.7022222222222227*_t117*_t70 - 0.68266666666666675*_t118*_t31 + 0.21845333333333339*_t119*_t120 + 0.27306666666666674*_t122*_t123 - 1.0069333333333337*_t122*_t18 + 0.7964444444444444*_t122*_t76) + 0.36e2*_t79*gaa*(0.058666666666666666*_t110*params->c_ab[1] + 1.0616832000000002e-10*_t114*_t125 - 0.0017279999999999999*_t116*_t85 + 0.0024320000000000001*_t117*_t87 - 1.6588800000000003e-8*_t118*_t48 + 5.3084160000000005e-9*_t119*_t126 - 8.1561599999999999e-7*_t121*_t90 + 2.2118400000000003e-7*_t122*_t127 + 6.4512e-7*_t122*_t92 + 1.2288e-5*_t124*params->c_ab[1] - 6.6048000000000002e-5*_t124*params->c_ab[2] + 6.2207999999999998e-5*_t124*params->c_ab[3]));
  const double d2F_dna_dgaa = -_t107 + (0.1e1 / 0.6e1)*na*(-_t102*_t55 + _t106*_t42*_t57 - _t60*(0.05461333333333334*_t115*_t129 + 0.081920000000000034*_t120*_t130 + 0.10240000000000003*_t123*_t74 + _t128*_t19*_t68 - _t128*_t64 + _t62 + _t65*params->c_ss[1] + 0.76800000000000024*_t66 - 0.64000000000000001*_t69 - 0.24576000000000003*_t72 - 0.35840000000000016*_t75 + 0.27306666666666668*_t77) - _t80*(3.9813120000000001e-11*_t125*_t129 + 1.9906560000000002e-9*_t126*_t130 + 8.2944000000000018e-8*_t127*_t74 + _t81 - 2.3040000000000003e-5*_t82*params->c_ab[2] + _t83*params->c_ab[1] + 2.0735999999999999e-5*_t84 - 0.00057600000000000001*_t86 + 0.00076800000000000002*_t88 - 5.9719680000000002e-9*_t89 - 2.90304e-7*_t91 + 2.21184e-7*_t93));
  const double d2F_dgaa2 = na*(_t25*_t36*(0.064000000000000015*_t132*params->c_ss[1] - 0.25600000000000006*_t132*params->c_ss[2] + 0.19200000000000006*_t132*params->c_ss[3] + 0.020480000000000005*_t133*_t30 + 0.030720000000000015*_t134*_t18 - 0.081920000000000021*_t134*_t76 + 0.038400000000000017*_t135*_t26 - 0.11520000000000005*_t136*params->c_ss[3] + 0.076800000000000007*_t136*params->c_ss[4] - _t98*params->c_ss[1] + _t99) + _t37*_t44*(7.4649600000000013e-10*_t100*_t90 - _t104*params->c_ab[1] + _t105 + 1.4929919999999999e-11*_t133*_t47 - 1.9906560000000002e-9*_t134*_t92 + 3.1104000000000005e-8*_t135*_t45 + 1.728e-6*_t137*params->c_ab[1] - 6.9120000000000001e-6*_t137*params->c_ab[2] + 5.1839999999999998e-6*_t137*params->c_ab[3] - 9.3312000000000009e-8*_t138*params->c_ab[3] + 6.2207999999999997e-8*_t138*params->c_ab[4]));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_bmk_params *params;

  assert(p->params != NULL);
  params = (gga_c_bmk_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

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
  const double _t13 = _t2*_t3;
  const double _t15 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t16 = 0.20000000000000001*_t15;
  const double _t17 = _t16 + 0.1e1;
  const double _t18 = 0.040000000000000008*params->c_ss[2];
  const double _t19 = 0.0080000000000000019*params->c_ss[3];
  const double _t20 = 0.0016000000000000003*params->c_ss[4];
  const double _t21 = _t11*_t2;
  const double _t23 = gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t24 = 0.20000000000000001*_t23;
  const double _t25 = _t24 + 0.1e1;
  const double _t26 = _t15 + _t23;
  const double _t27 = 0.0030000000000000001*_t15 + 0.0030000000000000001*_t23 + 0.1e1;
  double _hc0[6];
  f_pw(p, _t10*my_piecewise3(_t5, _t6, _t8/POW_1_3(na)), 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t10*my_piecewise3(_t12, _t6, _t8/POW_1_3(nb)), 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, POW_1_3(0.6e1)*_t9, _t2*(na - nb), _hc2);
  const double _t14 = my_piecewise3(_t13 <= p->zeta_threshold || na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t5, p->zeta_threshold, _t13));
  const double _t22 = my_piecewise3(_t21 <= p->zeta_threshold || nb <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t12, p->zeta_threshold, _t21));

  const double zk = _t14*(_t16*params->c_ss[1]/_t17 + params->c_ss[0] + _t18*(gaa * gaa)/((_t17 * _t17)*(na * na * na * na * na * POW_1_3(na))) + _t19*(gaa * gaa * gaa)/((_t17 * _t17 * _t17)*pow(na, 0.8e1)) + _t20*(gaa * gaa * gaa * gaa)/((_t17 * _t17 * _t17 * _t17)*(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)))) + _t22*(_t18*(gbb * gbb)/((_t25 * _t25)*(nb * nb * nb * nb * nb * POW_1_3(nb))) + _t19*(gbb * gbb * gbb)/((_t25 * _t25 * _t25)*pow(nb, 0.8e1)) + _t20*(gbb * gbb * gbb * gbb)/((_t25 * _t25 * _t25 * _t25)*(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) + _t24*params->c_ss[1]/_t25 + params->c_ss[0]) - (-_hc2[0] + _t14 + _t22)*(8.1000000000000005e-11*(_t26 * _t26 * _t26 * _t26)*params->c_ab[4]/(_t27 * _t27 * _t27 * _t27) + 2.7e-8*(_t26 * _t26 * _t26)*params->c_ab[3]/(_t27 * _t27 * _t27) + 9.0000000000000002e-6*(_t26 * _t26)*params->c_ab[2]/(_t27 * _t27) + 0.0030000000000000001*_t26*params->c_ab[1]/_t27 + params->c_ab[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_bmk_params *params;

  assert(p->params != NULL);
  params = (gga_c_bmk_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.2e1*na;
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = -_t2*(-_t3 + _t4) <= 0;
  const double _t6 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7/POW_1_3(na);
  const double _t9 = POW_1_3(_t1);
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = my_piecewise3(_t5, _t6, _t10*_t8);
  const double _t12 = (0.1e1 / (_t9));
  const double _t13 = (0.1e1 / 0.2e1)*_t12;
  const double _t14 = (0.1e1 / (M_CBRTPI));
  const double _t15 = POW_1_3(0.12e2)*_t14;
  const double _t16 = _t13*_t15;
  const double _t17 = 0.2e1*nb;
  const double _t18 = -_t2*(-_t17 + _t4) <= 0;
  const double _t19 = _t7/POW_1_3(nb);
  const double _t20 = my_piecewise3(_t18, _t6, _t10*_t19);
  const double _t21 = POW_1_3(0.6e1)*_t14;
  const double _t22 = _t2*(na - nb);
  const double _t23 = _t2*_t3;
  const double _t24 = _t23 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t25 = my_piecewise3(_t5, p->zeta_threshold, _t23);
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t28 = _t27*gaa;
  const double _t29 = 0.20000000000000001*_t28;
  const double _t30 = _t29 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _t31*params->c_ss[1];
  const double _t33 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t34 = 0.040000000000000008*params->c_ss[2];
  const double _t35 = (gaa * gaa)/(_t30 * _t30);
  const double _t36 = pow(na, -0.8e1);
  const double _t37 = 0.0080000000000000019*params->c_ss[3];
  const double _t38 = (gaa * gaa * gaa)/(_t30 * _t30 * _t30);
  const double _t39 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t40 = 0.0016000000000000003*params->c_ss[4];
  const double _t41 = (gaa * gaa * gaa * gaa)/(_t30 * _t30 * _t30 * _t30);
  const double _t42 = _t29*_t32 + _t33*_t34*_t35 + _t36*_t37*_t38 + _t39*_t40*_t41 + params->c_ss[0];
  const double _t43 = _t17*_t2;
  const double _t44 = _t43 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t45 = my_piecewise3(_t18, p->zeta_threshold, _t43);
  const double _t47 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t48 = _t47*gbb;
  const double _t49 = 0.20000000000000001*_t48;
  const double _t50 = _t49 + 0.1e1;
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = _t51*params->c_ss[1];
  const double _t53 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t54 = (gbb * gbb)/(_t50 * _t50);
  const double _t55 = pow(nb, -0.8e1);
  const double _t56 = (gbb * gbb * gbb)/(_t50 * _t50 * _t50);
  const double _t57 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t58 = (gbb * gbb * gbb * gbb)/(_t50 * _t50 * _t50 * _t50);
  const double _t59 = _t34*_t53*_t54 + _t37*_t55*_t56 + _t40*_t57*_t58 + _t49*_t52 + params->c_ss[0];
  const double _t61 = 0.0030000000000000001*params->c_ab[1];
  const double _t62 = 0.0030000000000000001*_t28 + 0.0030000000000000001*_t48 + 0.1e1;
  const double _t63 = (0.1e1 / (_t62));
  const double _t64 = _t28 + _t48;
  const double _t65 = _t63*_t64;
  const double _t66 = (_t64 * _t64)/(_t62 * _t62);
  const double _t67 = _t66*params->c_ab[2];
  const double _t68 = (_t64 * _t64 * _t64)/(_t62 * _t62 * _t62);
  const double _t69 = _t68*params->c_ab[3];
  const double _t70 = (_t64 * _t64 * _t64 * _t64)*params->c_ab[4]/(_t62 * _t62 * _t62 * _t62);
  const double _t71 = _t61*_t65 + 9.0000000000000002e-6*_t67 + 2.7e-8*_t69 + 8.1000000000000005e-11*_t70 + params->c_ab[0];
  const double _t73 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t74 = 0.53333333333333333*params->c_ss[1];
  const double _t75 = gaa/(na * na * na * na * na * na * POW_1_3(na));
  const double _t76 = 0.21333333333333337*params->c_ss[2];
  const double _t77 = _t35/pow(na, 0.9e1);
  const double _t78 = 0.042666666666666672*params->c_ss[2];
  const double _t79 = 0.064000000000000015*params->c_ss[3];
  const double _t80 = _t38/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t81 = 0.012800000000000004*params->c_ss[3];
  const double _t82 = 0.017066666666666667*params->c_ss[4];
  const double _t83 = 0.0034133333333333338*params->c_ss[4];
  const double _t85 = 0.6e1*gaa;
  const double _t86 = (0.1e1 / (_t1 * _t1));
  const double _t88 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t89 = (0.1e1 / 0.6e1)*_t19;
  const double _t90 = -_t2*_t20;
  const double _t91 = _t12*_t15;
  const double _t94 = 0.2e1*_t2;
  const double _t96 = -_t11*_t2;
  const double _t97 = (0.1e1 / 0.6e1)*_t8;
  const double _t100 = _t65*params->c_ab[1];
  const double _t101 = _t65*params->c_ab[2];
  const double _t102 = _t66*params->c_ab[3];
  const double _t103 = _t68*params->c_ab[4];
  const double _t107 = (0.1e1 / 0.6e1)*_t1;
  const double _t108 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t109 = gbb/(nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t110 = _t54/pow(nb, 0.9e1);
  const double _t111 = _t56/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t113 = 0.6e1*gbb;
  const double _t116 = 0.20000000000000001*params->c_ss[1];
  const double _t117 = _t33*gaa;
  const double _t118 = 0.080000000000000016*params->c_ss[2];
  const double _t119 = _t35*_t36;
  const double _t120 = 0.016000000000000004*params->c_ss[2];
  const double _t121 = 0.024000000000000007*params->c_ss[3];
  const double _t122 = _t38*_t39;
  const double _t123 = 0.0048000000000000022*params->c_ss[3];
  const double _t124 = 0.0064000000000000012*params->c_ss[4];
  const double _t125 = 0.0012800000000000003*params->c_ss[4];
  const double _t126 = 9.0000000000000002e-6*_t100 - 1.8e-5*_t101 - 8.1000000000000011e-8*_t102 - 3.2400000000000002e-10*_t103 - _t61 + 5.4e-8*_t67 + 2.4300000000000004e-10*_t69 + 9.720000000000001e-13*_t70;
  const double _t127 = _t53*gbb;
  const double _t128 = _t54*_t55;
  const double _t129 = _t56*_t57;
  double _hc0[6];
  f_pw(p, _t11*_t16, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t16*_t20, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, _t13*_t21, _t22, _hc2);
  const double _t26 = my_piecewise3(_t24, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t25);
  const double _t46 = my_piecewise3(_t44, 0, (0.1e1 / 0.2e1)*_hc1[0]*_t45);
  const double _t60 = -_hc2[0] + _t26 + _t46;
  const double _t72 = _t26*_t42 + _t46*_t59 - _t60*_t71;
  const double _t84 = _t26*_t31;
  const double _t87 = 0.6e1*_hc1[0];
  const double _t92 = _hc1[3]*_t45*_t91;
  const double _t93 = 0.6e1*my_piecewise3(_t44, 0, (0.1e1 / 0.12e2)*_t87*my_piecewise3(_t18, 0, -_t17*_t86) + (0.1e1 / 0.12e2)*_t92*(_t90 + 0.3e1*my_piecewise3(_t18, 0, _t88*_t89)));
  const double _t95 = 0.6e1*_hc0[0];
  const double _t98 = _hc0[3]*_t25*_t91;
  const double _t99 = 0.6e1*my_piecewise3(_t24, 0, (0.1e1 / 0.12e2)*_t95*my_piecewise3(_t5, 0, _t94*(-_t2*na + 0.1e1)) + (0.1e1 / 0.12e2)*_t98*(_t96 + 0.3e1*my_piecewise3(_t5, 0, _t97*(_t88 - _t9/na))));
  const double _t104 = _t60*_t63*(2.4000000000000001e-5*_t100 - 4.8000000000000001e-5*_t101 - 2.16e-7*_t102 - 8.6400000000000001e-10*_t103 + 1.4400000000000002e-7*_t67 + 6.4800000000000004e-10*_t69 + 2.5920000000000003e-12*_t70 - 0.0080000000000000002*params->c_ab[1]);
  const double _t105 = _hc2[3]*_t21/(_t1 * POW_1_3(_t1));
  const double _t106 = 0.6e1*_hc2[1]*_t2;
  const double _t112 = _t46*_t51;
  const double _t114 = 0.6e1*my_piecewise3(_t24, 0, (0.1e1 / 0.12e2)*_t95*my_piecewise3(_t5, 0, -_t3*_t86) + (0.1e1 / 0.12e2)*_t98*(_t96 + 0.3e1*my_piecewise3(_t5, 0, _t88*_t97)));
  const double _t115 = 0.6e1*my_piecewise3(_t44, 0, (0.1e1 / 0.12e2)*_t87*my_piecewise3(_t18, 0, _t94*(-_t2*nb + 0.1e1)) + (0.1e1 / 0.12e2)*_t92*(_t90 + 0.3e1*my_piecewise3(_t18, 0, _t89*(_t88 - _t9/nb))));

  const double zk = _t72;
  const double dF_dna = _t107*(-_t104*_t73*_t85 + _t42*_t99 + _t59*_t93 - _t71*(_t105 - _t106*(0.1e1 - _t22) + _t93 + _t99) + _t84*_t85*(-_t31*_t75*_t76 + 0.10666666666666667*_t32*_t75 + _t41*_t83/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)) - _t73*_t74 + _t77*_t78 - _t77*_t79 + _t80*_t81 - _t80*_t82)) + _t72;
  const double dF_dnb = _t107*(-_t104*_t108*_t113 + _t112*_t113*(-_t108*_t74 - _t109*_t51*_t76 + 0.10666666666666667*_t109*_t52 + _t110*_t78 - _t110*_t79 + _t111*_t81 - _t111*_t82 + _t58*_t83/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb))) + _t114*_t42 + _t115*_t59 - _t71*(_t105 + _t106*(_t22 + 0.1e1) + _t114 + _t115)) + _t72;
  const double dF_dgaa = _t1*(_t126*_t27*_t60*_t63 - _t84*(-_t116*_t27 - _t117*_t118*_t31 + 0.040000000000000008*_t117*_t32 + _t119*_t120 - _t119*_t121 + _t122*_t123 - _t122*_t124 + _t125*_t41/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na))));
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*(-_t112*(-_t116*_t47 - _t118*_t127*_t51 + _t120*_t128 - _t121*_t128 + _t123*_t129 - _t124*_t129 + _t125*_t58/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + 0.040000000000000008*_t127*_t52) + _t126*_t47*_t60*_t63);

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_bmk_params *params;

  assert(p->params != NULL);
  params = (gga_c_bmk_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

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
  const double _t12 = my_piecewise3(_t6, _t7, _t11*_t9);
  const double _t13 = (0.1e1 / (_t10));
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = (0.1e1 / (M_CBRTPI));
  const double _t16 = POW_1_3(0.12e2)*_t15;
  const double _t17 = _t14*_t16;
  const double _t18 = 0.2e1*nb;
  const double _t19 = -_t18 + _t4;
  const double _t20 = -_t19*_t2 <= 0;
  const double _t21 = _t8/POW_1_3(nb);
  const double _t22 = my_piecewise3(_t20, _t7, _t11*_t21);
  const double _t23 = POW_1_3(0.6e1)*_t15;
  const double _t24 = na - nb;
  const double _t25 = _t2*_t24;
  const double _t26 = _t2*_t3;
  const double _t27 = _t26 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t28 = my_piecewise3(_t6, p->zeta_threshold, _t26);
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = _t31*gaa;
  const double _t33 = 0.20000000000000001*_t32;
  const double _t34 = _t33 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = _t35*params->c_ss[1];
  const double _t37 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t38 = 0.040000000000000008*params->c_ss[2];
  const double _t39 = (0.1e1 / (_t34 * _t34));
  const double _t40 = _t39*(gaa * gaa);
  const double _t41 = pow(na, -0.8e1);
  const double _t42 = 0.0080000000000000019*params->c_ss[3];
  const double _t43 = (gaa * gaa * gaa)/(_t34 * _t34 * _t34);
  const double _t44 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t45 = 0.0016000000000000003*params->c_ss[4];
  const double _t46 = (gaa * gaa * gaa * gaa)/(_t34 * _t34 * _t34 * _t34);
  const double _t47 = _t33*_t36 + _t37*_t38*_t40 + _t41*_t42*_t43 + _t44*_t45*_t46 + params->c_ss[0];
  const double _t48 = _t18*_t2;
  const double _t49 = _t48 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t50 = my_piecewise3(_t20, p->zeta_threshold, _t48);
  const double _t53 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t54 = _t53*gbb;
  const double _t55 = 0.20000000000000001*_t54;
  const double _t56 = _t55 + 0.1e1;
  const double _t57 = (0.1e1 / (_t56));
  const double _t58 = _t57*params->c_ss[1];
  const double _t59 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t60 = (0.1e1 / (_t56 * _t56));
  const double _t61 = _t60*(gbb * gbb);
  const double _t62 = pow(nb, -0.8e1);
  const double _t63 = (gbb * gbb * gbb)/(_t56 * _t56 * _t56);
  const double _t64 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t65 = (gbb * gbb * gbb * gbb)/(_t56 * _t56 * _t56 * _t56);
  const double _t66 = _t38*_t59*_t61 + _t42*_t62*_t63 + _t45*_t64*_t65 + _t55*_t58 + params->c_ss[0];
  const double _t69 = 0.0030000000000000001*params->c_ab[1];
  const double _t70 = 0.0030000000000000001*_t32 + 0.0030000000000000001*_t54 + 0.1e1;
  const double _t71 = (0.1e1 / (_t70));
  const double _t72 = _t32 + _t54;
  const double _t73 = _t71*_t72;
  const double _t74 = (_t72 * _t72);
  const double _t75 = (0.1e1 / (_t70 * _t70));
  const double _t76 = _t74*_t75;
  const double _t77 = _t76*params->c_ab[2];
  const double _t78 = (_t72 * _t72 * _t72);
  const double _t79 = (0.1e1 / (_t70 * _t70 * _t70));
  const double _t80 = _t78*_t79;
  const double _t81 = _t80*params->c_ab[3];
  const double _t82 = (0.1e1 / (_t70 * _t70 * _t70 * _t70));
  const double _t83 = (_t72 * _t72 * _t72 * _t72)*params->c_ab[4];
  const double _t84 = _t82*_t83;
  const double _t85 = _t69*_t73 + 9.0000000000000002e-6*_t77 + 2.7e-8*_t81 + 8.1000000000000005e-11*_t84 + params->c_ab[0];
  const double _t87 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t88 = 0.53333333333333333*params->c_ss[1];
  const double _t89 = _t87*_t88;
  const double _t90 = gaa/(na * na * na * na * na * na * POW_1_3(na));
  const double _t91 = _t36*_t90;
  const double _t92 = 0.21333333333333337*params->c_ss[2];
  const double _t93 = _t35*_t90;
  const double _t94 = _t40/pow(na, 0.9e1);
  const double _t95 = 0.042666666666666672*params->c_ss[2];
  const double _t96 = 0.064000000000000015*params->c_ss[3];
  const double _t97 = _t43/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t98 = 0.012800000000000004*params->c_ss[3];
  const double _t99 = 0.017066666666666667*params->c_ss[4];
  const double _t100 = 0.0034133333333333338*params->c_ss[4];
  const double _t101 = _t46/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t102 = _t100*_t101 - _t89 + 0.10666666666666667*_t91 - _t92*_t93 + _t94*_t95 - _t94*_t96 + _t97*_t98 - _t97*_t99;
  const double _t106 = (0.1e1 / (_t1 * _t1));
  const double _t107 = my_piecewise3(_t20, 0, -_t106*_t18);
  const double _t109 = _t13*_t16;
  const double _t111 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t112 = (0.1e1 / 0.6e1)*_t21;
  const double _t113 = my_piecewise3(_t20, 0, _t111*_t112);
  const double _t114 = 0.3e1*_t113;
  const double _t115 = -_t2*_t22;
  const double _t116 = _t114 + _t115;
  const double _t117 = _t116*_t50;
  const double _t120 = _t2*na - 0.1e1;
  const double _t121 = 0.2e1*_t2;
  const double _t122 = my_piecewise3(_t6, 0, -_t120*_t121);
  const double _t124 = -_t12*_t2;
  const double _t125 = (0.1e1 / (na));
  const double _t126 = (0.1e1 / 0.6e1)*_t9;
  const double _t127 = my_piecewise3(_t6, 0, _t126*(-_t10*_t125 + _t111));
  const double _t128 = 0.3e1*_t127;
  const double _t129 = _t124 + _t128;
  const double _t130 = _t129*_t28;
  const double _t134 = 0.0080000000000000002*params->c_ab[1];
  const double _t135 = _t73*params->c_ab[1];
  const double _t136 = 2.4000000000000001e-5*_t135;
  const double _t137 = 4.8000000000000001e-5*params->c_ab[2];
  const double _t138 = _t137*_t73;
  const double _t139 = 1.4400000000000002e-7*_t77;
  const double _t140 = _t76*params->c_ab[3];
  const double _t141 = 2.16e-7*_t140;
  const double _t142 = 6.4800000000000004e-10*_t81;
  const double _t143 = _t80*params->c_ab[4];
  const double _t144 = 8.6400000000000001e-10*_t143;
  const double _t145 = 2.5920000000000003e-12*_t84;
  const double _t146 = -_t134 + _t136 - _t138 + _t139 - _t141 + _t142 - _t144 + _t145;
  const double _t149 = _t87*gaa;
  const double _t151 = _t23/(_t1 * POW_1_3(_t1));
  const double _t153 = _t25 - 0.1e1;
  const double _t154 = -_t153;
  const double _t155 = 0.6e1*_t2;
  const double _t159 = (0.1e1 / 0.6e1)*_t1;
  const double _t161 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t162 = _t161*_t88;
  const double _t163 = gbb/(nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t164 = _t163*_t58;
  const double _t165 = _t163*_t57;
  const double _t166 = _t61/pow(nb, 0.9e1);
  const double _t167 = _t63/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t168 = _t65/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t169 = gbb*(_t100*_t168 - _t162 + 0.10666666666666667*_t164 - _t165*_t92 + _t166*_t95 - _t166*_t96 + _t167*_t98 - _t167*_t99);
  const double _t171 = my_piecewise3(_t6, 0, -_t106*_t3);
  const double _t172 = my_piecewise3(_t6, 0, _t111*_t126);
  const double _t173 = 0.3e1*_t172;
  const double _t174 = _t124 + _t173;
  const double _t178 = _t2*nb - 0.1e1;
  const double _t179 = my_piecewise3(_t20, 0, -_t121*_t178);
  const double _t180 = (0.1e1 / (nb));
  const double _t181 = my_piecewise3(_t20, 0, _t112*(-_t10*_t180 + _t111));
  const double _t182 = 0.3e1*_t181;
  const double _t183 = _t115 + _t182;
  const double _t187 = _t161*gbb;
  const double _t189 = _t25 + 0.1e1;
  const double _t192 = 0.20000000000000001*params->c_ss[1];
  const double _t193 = _t36*gaa;
  const double _t194 = 0.080000000000000016*_t37;
  const double _t195 = _t194*params->c_ss[2];
  const double _t196 = _t35*gaa;
  const double _t197 = _t40*_t41;
  const double _t198 = 0.016000000000000004*params->c_ss[2];
  const double _t199 = 0.024000000000000007*params->c_ss[3];
  const double _t200 = _t43*_t44;
  const double _t201 = 0.0048000000000000022*params->c_ss[3];
  const double _t202 = 0.0064000000000000012*params->c_ss[4];
  const double _t203 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t204 = 0.0012800000000000003*params->c_ss[4];
  const double _t205 = _t204*_t46;
  const double _t206 = -_t192*_t31 + 0.040000000000000008*_t193*_t37 - _t195*_t196 + _t197*_t198 - _t197*_t199 + _t200*_t201 - _t200*_t202 + _t203*_t205;
  const double _t208 = 1.8e-5*params->c_ab[2];
  const double _t209 = 9.0000000000000002e-6*_t135 - 8.1000000000000011e-8*_t140 - 3.2400000000000002e-10*_t143 - _t208*_t73 - _t69 + 5.4e-8*_t77 + 2.4300000000000004e-10*_t81 + 9.720000000000001e-13*_t84;
  const double _t210 = _t58*gbb;
  const double _t211 = 0.080000000000000016*_t59;
  const double _t212 = _t211*params->c_ss[2];
  const double _t213 = _t57*gbb;
  const double _t214 = _t61*_t62;
  const double _t215 = _t63*_t64;
  const double _t216 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t217 = _t204*_t65;
  const double _t218 = -_t192*_t53 + _t198*_t214 - _t199*_t214 + _t201*_t215 - _t202*_t215 + 0.040000000000000008*_t210*_t59 - _t212*_t213 + _t216*_t217;
  const double _t222 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t223 = 1.9555555555555555*params->c_ss[1];
  const double _t224 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t225 = 1.3511111111111114*params->c_ss[2];
  const double _t226 = _t40/pow(na, 0.10e2);
  const double _t227 = 0.11377777777777778*params->c_ss[1];
  const double _t228 = 0.61155555555555563*params->c_ss[2];
  const double _t229 = 0.57600000000000018*params->c_ss[3];
  const double _t230 = _t43/(na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t231 = 0.068266666666666684*params->c_ss[2];
  const double _t232 = 0.25173333333333342*params->c_ss[3];
  const double _t233 = 0.1991111111111111*params->c_ss[4];
  const double _t234 = _t46/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t235 = 0.027306666666666674*params->c_ss[3];
  const double _t236 = 0.085333333333333344*params->c_ss[4];
  const double _t237 = 0.0091022222222222234*params->c_ss[4];
  const double _t238 = pow(gaa, 0.5e1)/pow(_t34, 0.5e1);
  const double _t239 = _t102*_t196;
  const double _t240 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t241 = 0.4e1*_t240;
  const double _t244 = POW_1_3(0.18e2)*_t111/(M_CBRTPI * M_CBRTPI);
  const double _t247 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t248 = (0.1e1 / 0.9e1)*_t21;
  const double _t249 = 0.4e1*_t106;
  const double _t250 = _t22*_t249;
  const double _t256 = _t12*_t249;
  const double _t257 = (0.1e1 / 0.9e1)*_t9;
  const double _t259 = _t146*_t149*_t71;
  const double _t260 = 0.00012799999999999999*params->c_ab[2];
  const double _t261 = _t32*_t71;
  const double _t262 = 0.00012799999999999999*params->c_ab[1];
  const double _t263 = _t83/pow(_t70, 0.5e1);
  const double _t264 = 1.0368000000000002e-13*_t263;
  const double _t265 = _t32*params->c_ab[3];
  const double _t266 = _t72*_t75;
  const double _t267 = 1.1520000000000002e-6*_t266;
  const double _t268 = _t78*_t82;
  const double _t269 = 2.0736000000000002e-11*_t268;
  const double _t270 = _t266*_t32;
  const double _t271 = 3.84e-7*params->c_ab[1];
  const double _t272 = _t74*_t79;
  const double _t273 = _t272*_t32;
  const double _t274 = 3.4560000000000001e-9*params->c_ab[2];
  const double _t275 = 6.9120000000000001e-9*params->c_ab[4];
  const double _t276 = _t32*params->c_ab[4];
  const double _t277 = 5.5295999999999997e-11*_t268;
  const double _t278 = 1.0368000000000001e-8*_t272;
  const double _t279 = 1.536e-6*params->c_ab[2];
  const double _t280 = _t73*params->c_ab[2];
  const double _t281 = -8.7999999999999998e-5*_t135 + 7.92e-7*_t140 + 3.1679999999999998e-9*_t143 + 0.000176*_t280 - 5.2799999999999996e-7*_t77 - 2.3760000000000001e-9*_t81 - 9.5039999999999999e-12*_t84 + 0.029333333333333333*params->c_ab[1];
  const double _t288 = _t154*_t155;
  const double _t289 = (0.1e1 / 0.36e2)*_t1;
  const double _t292 = _t169*_t57;
  const double _t293 = _t73*params->c_ab[3];
  const double _t294 = _t76*params->c_ab[4];
  const double _t296 = 0.6e1*_t187;
  const double _t297 = _t146*_t71;
  const double _t298 = 0.2e1*_t106;
  const double _t300 = (0.1e1 / 0.18e2)*_t111;
  const double _t304 = _t155*_t189;
  const double _t307 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t308 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t309 = _t61/pow(nb, 0.10e2);
  const double _t310 = _t63/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t311 = _t65/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t312 = pow(gbb, 0.5e1)/pow(_t56, 0.5e1);
  const double _t313 = 0.36e2*gbb;
  const double _t316 = _t54*_t71;
  const double _t317 = _t54*params->c_ab[3];
  const double _t318 = _t266*_t54;
  const double _t319 = _t272*_t54;
  const double _t320 = _t54*params->c_ab[4];
  const double _t321 = 0.42666666666666675*params->c_ss[2];
  const double _t322 = 0.042666666666666672*params->c_ss[1];
  const double _t323 = 0.19200000000000006*params->c_ss[3];
  const double _t324 = 0.025600000000000008*params->c_ss[2];
  const double _t325 = 0.089600000000000041*params->c_ss[3];
  const double _t326 = 0.06826666666666667*params->c_ss[4];
  const double _t327 = 0.010240000000000004*params->c_ss[3];
  const double _t328 = 0.030720000000000004*params->c_ss[4];
  const double _t329 = _t206*_t35;
  const double _t330 = 4.8000000000000001e-5*params->c_ab[1];
  const double _t331 = 1.4400000000000002e-7*params->c_ab[1];
  const double _t332 = 7.7760000000000008e-12*_t268;
  const double _t333 = 3.8880000000000001e-14*_t263;
  const double _t334 = 1.2960000000000003e-9*params->c_ab[2];
  const double _t335 = 2.5920000000000006e-9*params->c_ab[4];
  const double _t336 = 4.32e-7*_t266;
  const double _t337 = 5.7600000000000008e-7*params->c_ab[2];
  const double _t338 = 3.8880000000000006e-9*_t272;
  const double _t339 = _t134 - _t136 + _t138 - _t139 + _t141 - _t142 + _t144 - _t145;
  const double _t340 = _t209*_t71;
  const double _t343 = _t218*_t57;
  const double _t344 = _t75*(1.4400000000000002e-7*_t135 + _t137 - 3.8880000000000006e-9*_t140 - 2.0736000000000002e-11*_t143 - 5.7600000000000008e-7*_t280 + 4.32e-7*_t293 + 2.5920000000000006e-9*_t294 - _t330 + 1.2960000000000003e-9*_t77 + 7.7760000000000008e-12*_t81 + 3.8880000000000001e-14*_t84);
  const double _t345 = _t340*_t53;
  const double _t347 = _t196*_t41;
  const double _t348 = 0.064000000000000015*params->c_ss[2];
  const double _t349 = 0.048000000000000015*params->c_ss[3];
  const double _t350 = _t40*_t44;
  const double _t351 = 0.0096000000000000044*params->c_ss[2];
  const double _t352 = 0.028800000000000013*params->c_ss[3];
  const double _t353 = 0.019200000000000002*params->c_ss[4];
  const double _t354 = _t203*_t43;
  const double _t355 = 0.0038400000000000018*params->c_ss[3];
  const double _t356 = 0.010240000000000003*params->c_ss[4];
  const double _t358 = 5.4e-8*_t135 - 1.4580000000000003e-9*_t140 - 7.7760000000000008e-12*_t143 + _t208 - 2.16e-7*_t280 + 1.6200000000000002e-7*_t293 + 9.7200000000000016e-10*_t294 + 4.8600000000000008e-10*_t77 + 2.9160000000000001e-12*_t81 + 1.4579999999999999e-14*_t84 - 1.8e-5*params->c_ab[1];
  const double _t359 = _t213*_t62;
  const double _t360 = _t61*_t64;
  const double _t361 = _t216*_t63;
  double _hc0[6];
  f_pw(p, _t12*_t17, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t17*_t22, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, _t14*_t23, _t25, _hc2);
  const double _t29 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t30 = my_piecewise3(_t27, 0, _t28*_t29);
  const double _t51 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t52 = my_piecewise3(_t49, 0, _t50*_t51);
  const double _t67 = -_hc2[0];
  const double _t68 = _t30 + _t52 + _t67;
  const double _t86 = _t30*_t47 + _t52*_t66 - _t68*_t85;
  const double _t103 = _t30*_t35;
  const double _t104 = _t103*gaa;
  const double _t105 = _t102*_t104;
  const double _t108 = 0.6e1*_hc1[0];
  const double _t110 = _hc1[3]*_t109;
  const double _t118 = my_piecewise3(_t49, 0, (0.1e1 / 0.12e2)*_t107*_t108 + (0.1e1 / 0.12e2)*_t110*_t117);
  const double _t119 = 0.6e1*_t118;
  const double _t123 = 0.6e1*_hc0[0];
  const double _t131 = _hc0[3]*_t109;
  const double _t132 = my_piecewise3(_t27, 0, (0.1e1 / 0.12e2)*_t122*_t123 + (0.1e1 / 0.12e2)*_t130*_t131);
  const double _t133 = 0.6e1*_t132;
  const double _t147 = _t68*_t71;
  const double _t148 = _t146*_t147;
  const double _t150 = _t148*_t149;
  const double _t152 = _hc2[3]*_t151;
  const double _t156 = _hc2[1]*_t155;
  const double _t157 = _t119 + _t133 + _t152 - _t154*_t156;
  const double _t158 = _t157*_t85;
  const double _t160 = _t52*_t57;
  const double _t170 = _t160*_t169;
  const double _t175 = _t131*_t28;
  const double _t176 = my_piecewise3(_t27, 0, (0.1e1 / 0.12e2)*_t123*_t171 + (0.1e1 / 0.12e2)*_t174*_t175);
  const double _t177 = 0.6e1*_t176;
  const double _t184 = _t110*_t50;
  const double _t185 = my_piecewise3(_t49, 0, (0.1e1 / 0.12e2)*_t108*_t179 + (0.1e1 / 0.12e2)*_t183*_t184);
  const double _t186 = 0.6e1*_t185;
  const double _t188 = _t148*_t187;
  const double _t190 = _t152 + _t156*_t189 + _t177 + _t186;
  const double _t191 = _t190*_t85;
  const double _t207 = _t103*_t206;
  const double _t219 = _t160*_t218;
  const double _t220 = _t118*_t66;
  const double _t221 = _t132*_t47;
  const double _t242 = 0.18e2*_hc1[0];
  const double _t243 = _t110*_t116;
  const double _t245 = _hc1[5]*_t244;
  const double _t246 = _t245*_t50;
  const double _t251 = 0.36e2*my_piecewise3(_t49, 0, (0.1e1 / 0.6e1)*_t107*_t243 + (0.1e1 / 0.36e2)*(_t116 * _t116)*_t246 + (0.1e1 / 0.36e2)*_t184*(-_t113*_t155 + _t250 + 0.9e1*my_piecewise3(_t20, 0, -_t247*_t248)) + (0.1e1 / 0.36e2)*_t242*my_piecewise3(_t20, 0, _t241*nb));
  const double _t252 = 0.18e2*_hc0[0];
  const double _t253 = _hc0[5]*_t244;
  const double _t254 = _t253*_t28;
  const double _t255 = _t122*_t131;
  const double _t258 = 0.36e2*my_piecewise3(_t27, 0, (0.1e1 / 0.36e2)*(_t129 * _t129)*_t254 + (0.1e1 / 0.6e1)*_t129*_t255 + (0.1e1 / 0.36e2)*_t175*(-_t127*_t155 + _t256 + 0.9e1*my_piecewise3(_t6, 0, _t257*(0.2e1*_t10/(na * na) - _t111*_t125 - _t247))) + (0.1e1 / 0.36e2)*_t252*my_piecewise3(_t6, 0, _t120*_t249));
  const double _t282 = 0.8e1*_hc2[3]*_t23/(_t1 * _t1 * POW_1_3(_t1));
  const double _t283 = 0.72e2*_hc2[1];
  const double _t284 = _t106*_t283;
  const double _t285 = _hc2[5]*_t151;
  const double _t286 = _hc2[4]*_t155;
  const double _t287 = _hc2[4]*_t151;
  const double _t290 = _t176*_t47;
  const double _t291 = _t185*_t66;
  const double _t295 = _t149*_t68;
  const double _t299 = _t131*_t171;
  const double _t301 = 0.36e2*my_piecewise3(_t27, 0, (0.1e1 / 0.12e2)*_t129*_t299 + (0.1e1 / 0.36e2)*_t130*_t174*_t253 + (0.1e1 / 0.12e2)*_t174*_t255 + (0.1e1 / 0.36e2)*_t175*(-_t128*_t2 - _t173*_t2 + _t256 + 0.9e1*my_piecewise3(_t6, 0, -_t300*_t9*(_t121 + _t125))) + (0.1e1 / 0.36e2)*_t252*my_piecewise3(_t6, 0, _t298*(_t26 - 0.1e1)));
  const double _t302 = _t110*_t183;
  const double _t303 = 0.36e2*my_piecewise3(_t49, 0, (0.1e1 / 0.12e2)*_t107*_t302 + (0.1e1 / 0.36e2)*_t117*_t183*_t245 + (0.1e1 / 0.12e2)*_t179*_t243 + (0.1e1 / 0.36e2)*_t184*(-_t114*_t2 - _t182*_t2 + _t250 + 0.9e1*my_piecewise3(_t20, 0, -_t21*_t300*(_t121 + _t180))) + (0.1e1 / 0.36e2)*_t242*my_piecewise3(_t20, 0, _t298*(_t48 - 0.1e1)));
  const double _t305 = _hc2[2]*_t304 + _t287;
  const double _t306 = _t151*(_t189*_t286 + _t285) + _t282;
  const double _t314 = 0.36e2*my_piecewise3(_t27, 0, (0.1e1 / 0.36e2)*(_t174 * _t174)*_t254 + (0.1e1 / 0.6e1)*_t174*_t299 + (0.1e1 / 0.36e2)*_t175*(-_t155*_t172 + _t256 + 0.9e1*my_piecewise3(_t6, 0, -_t247*_t257)) + (0.1e1 / 0.36e2)*_t252*my_piecewise3(_t6, 0, _t241*na));
  const double _t315 = 0.36e2*my_piecewise3(_t49, 0, (0.1e1 / 0.6e1)*_t179*_t302 + (0.1e1 / 0.36e2)*(_t183 * _t183)*_t246 + (0.1e1 / 0.36e2)*_t184*(-_t155*_t181 + _t250 + 0.9e1*my_piecewise3(_t20, 0, _t248*(0.2e1*_t10/(nb * nb) - _t111*_t180 - _t247))) + (0.1e1 / 0.36e2)*_t242*my_piecewise3(_t20, 0, _t178*_t249));
  const double _t341 = _t31*_t68;
  const double _t342 = -_t207 + _t340*_t341;
  const double _t346 = -_t219 + _t345*_t68;
  const double _t357 = _t67 + my_piecewise3(_t27, 0, _t29*my_piecewise3(-_t2*_t5 <= 0, p->zeta_threshold, _t26)) + my_piecewise3(_t49, 0, _t51*my_piecewise3(-_t19*_t2 <= 0, p->zeta_threshold, _t48));

  const double zk = _t86;
  const double dF_dna = _t159*(0.6e1*_t105 + _t119*_t66 + _t133*_t47 - 0.6e1*_t150 - _t158) + _t86;
  const double dF_dnb = _t159*(0.6e1*_t170 + _t177*_t47 + _t186*_t66 - 0.6e1*_t188 - _t191) + _t86;
  const double dF_dgaa = _t1*(-_t207 + _t209*_t31*_t68*_t71);
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*(_t209*_t53*_t68*_t71 - _t219);
  const double d2F_dna2 = 0.2e1*_t105 - 0.2e1*_t150 - 0.1e1 / 0.3e1*_t158 + 0.2e1*_t220 + 0.2e1*_t221 + _t289*(0.36e2*_t104*(-0.95999999999999996*_t193*_t224 + _t196*_t224*_t225 + _t222*_t223 + _t226*_t227 - _t226*_t228 + _t226*_t229 + _t230*_t231 - _t230*_t232 + _t230*_t233 + _t234*_t235 - _t234*_t236 + _t237*_t238/pow(na, 0.18e2)) + 0.72e2*_t132*_t239 - 0.36e2*_t147*_t222*gaa*(_t260*_t261 - _t261*_t262 + _t264*_t32 + _t265*_t267 + _t265*_t269 - _t265*_t278 + _t270*_t271 - _t270*_t279 + _t273*_t274 + _t273*_t275 - _t276*_t277 + _t281) - 0.12e2*_t157*_t259 + _t251*_t66 + _t258*_t47 - _t85*(_t151*(-_t285 + _t286*(-_t2*_t24 + 0.1e1)) + _t154*_t284 + _t251 + _t258 - _t282 - _t288*(_hc2[2]*_t288 - _t287)));
  const double d2F_dna_dnb = _t105 - _t150 - 0.1e1 / 0.6e1*_t158 + _t170 - _t188 - 0.1e1 / 0.6e1*_t191 + _t220 + _t221 + _t289*(0.36e2*_t118*_t292 - _t157*_t296*_t297 + 0.36e2*_t176*_t239 - 0.36e2*_t187*_t295*_t75*(3.84e-7*_t135 - 1.0368000000000001e-8*_t140 - 5.5295999999999997e-11*_t143 + _t260 - _t262 - 1.536e-6*_t280 + 1.1520000000000002e-6*_t293 + 6.9120000000000001e-9*_t294 + 3.4560000000000001e-9*_t77 + 2.0736000000000002e-11*_t81 + 1.0368000000000002e-13*_t84) - 0.6e1*_t190*_t259 + _t301*_t47 + _t303*_t66 + _t85*(_t153*_t155*_t305 + _t24*_t240*_t283 - _t301 - _t303 + _t306)) + _t290 + _t291;
  const double d2F_dnb2 = 0.2e1*_t170 - 0.2e1*_t188 - 0.1e1 / 0.3e1*_t191 + _t289*(-_t147*_t307*_t313*(_t260*_t316 - _t262*_t316 + _t264*_t54 + _t267*_t317 + _t269*_t317 + _t271*_t318 + _t274*_t319 + _t275*_t319 - _t277*_t320 - _t278*_t317 - _t279*_t318 + _t281) + _t160*_t313*(-0.95999999999999996*_t210*_t308 + _t213*_t225*_t308 + _t223*_t307 + _t227*_t309 - _t228*_t309 + _t229*_t309 + _t231*_t310 - _t232*_t310 + _t233*_t310 + _t235*_t311 - _t236*_t311 + _t237*_t312/pow(nb, 0.18e2)) + 0.72e2*_t185*_t292 - 0.12e2*_t187*_t190*_t297 + _t314*_t47 + _t315*_t66 + _t85*(_t189*_t284 + _t304*_t305 + _t306 - _t314 - _t315)) + 0.2e1*_t290 + 0.2e1*_t291;
  const double d2F_dna_dgaa = _t159*(-0.6e1*_t103*(_t100*_t238/pow(na, 0.17e2) + _t101*_t327 - _t101*_t328 + _t321*_t93 + _t322*_t94 + _t323*_t94 + _t324*_t97 - _t325*_t97 + _t326*_t97 + _t89 - 0.32000000000000001*_t91 - _t92*_t94) - _t133*_t329 + _t157*_t209*_t31*_t71 + 0.6e1*_t68*_t71*_t87*(_t137*_t261 - _t261*_t330 + _t265*_t332 + _t265*_t336 - _t265*_t338 - _t269*_t276 + _t270*_t331 - _t270*_t337 + _t273*_t334 + _t273*_t335 + _t32*_t333 + _t339)) + _t342;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t159*(-_t119*_t343 + _t157*_t345 + 0.6e1*_t295*_t344*_t53) + _t346;
  const double d2F_dnb_dgaa = _t159*(-_t177*_t329 + _t190*_t31*_t340 + _t296*_t341*_t344) + _t342;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t159*(-0.6e1*_t160*(_t100*_t312/pow(nb, 0.17e2) + _t162 - 0.32000000000000001*_t164 + _t165*_t321 + _t166*_t322 + _t166*_t323 - _t166*_t92 + _t167*_t324 - _t167*_t325 + _t167*_t326 + _t168*_t327 - _t168*_t328) + 0.6e1*_t161*_t68*_t71*(_t137*_t316 - _t269*_t320 - _t316*_t330 + _t317*_t332 + _t317*_t336 - _t317*_t338 + _t318*_t331 - _t318*_t337 + _t319*_t334 + _t319*_t335 + _t333*_t54 + _t339) - _t186*_t343 + _t190*_t209*_t53*_t71) + _t346;
  const double d2F_dgaa2 = -_t1*(-_t30*_t39*(0.016000000000000004*_t193*_t41 - _t194*params->c_ss[1] + _t195 + _t205/pow(na, 0.16e2) - _t347*_t348 + _t347*_t349 + _t350*_t351 - _t350*_t352 + _t350*_t353 + _t354*_t355 - _t354*_t356) + _t357*_t358*_t37*_t75);
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = -_t1*_t341*_t358*_t53*_t75;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = -_t1*(_t357*_t358*_t59*_t75 - _t52*_t60*(0.016000000000000004*_t210*_t62 - _t211*params->c_ss[1] + _t212 + _t217/pow(nb, 0.16e2) - _t348*_t359 + _t349*_t359 + _t351*_t360 - _t352*_t360 + _t353*_t360 + _t355*_t361 - _t356*_t361));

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
}
#endif
