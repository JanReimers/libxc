/*
  Generated from python/mgga_exc/mgga_xc_b98.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_xc_b98
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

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
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  out[2] = d2f_dz2;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3;
  const double _t5 = _t4/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t4/(rs * rs);
#endif

  const double f = -_hc0[0]*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t5;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t5;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t6;
  out[3] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t6;
  out[4] = d2f_drs_dz;
  const double d2f_drs2 = -0.3e1 / 0.8e1*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs * rs);
  out[5] = d2f_drs2;
#endif
}

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[3];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = (rs * rs);
  const double _t6 = 0.1018665524*_t3 + 0.4723158174*_t4 + 0.030651995080000001*_t5 + 0.2230841432*rs;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = xc_log1p(_t7);
  const double _t9 = _t2*_t8;
  const double _t10 = 0.029729901239999999*_t3 + 0.34979731799999997*_t4 + 0.016775883539999998*_t5 + 0.12236657939999999*rs;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = -0.0037573575*rs - 0.033773999999999998;
  const double _t14 = 0.58482233974552045*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t17 = _t16*(_hc0[0] + _hc1[0] - 0.2e1);
  const double _t18 = (zeta * zeta * zeta * zeta);
  const double _t19 = 0.0063883732000000002*rs + 0.03109;
  const double _t20 = -_t19;
  const double _t21 = 0.104655158*_t3 + 0.438956601*_t4 + 0.019436535299999998*_t5 + 0.19268649300000001*rs;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = xc_log1p(_t22);
  const double _t24 = _t15 + _t20*_t23 - _t9;
  const double _t25 = _t18*_t24;
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = _hc0[1] - _hc1[1];
  const double _t27 = _t16*_t26;
  const double _t28 = (zeta * zeta * zeta);
  const double _t29 = _t24*_t28;
  const double _t30 = 0.4e1*_t17;
  const double _t31 = _t16*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc0[2] + _hc1[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = 0.0021973866044103793*_t12;
  const double _t34 = sqrt(rs);
  const double _t35 = (0.1e1 / (_t4));
  const double _t36 = -0.15698273699999998*_t34 - 0.2194783005*_t35 - 0.038873070599999997*rs - 0.19268649300000001;
  const double _t37 = (0.1e1 / (_t21 * _t21));
  const double _t38 = _t22 + 0.1e1;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = -0.04459485186*_t34 - 0.17489865899999998*_t35 - 0.033551767079999996*rs - 0.12236657939999999;
  const double _t41 = (0.1e1 / (_t10 * _t10));
  const double _t42 = _t11 + 0.1e1;
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = -0.15279982860000002*_t34 - 0.2361579087*_t35 - 0.061303990160000002*rs - 0.2230841432;
  const double _t45 = _t7 + 0.1e1;
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = _t46/(_t6 * _t6);
  const double _t48 = _t44*_t47;
  const double _t49 = _t2*_t48 - 0.0132882934*_t8;
  const double _t50 = 0.58482233974552045*_t13*_t40*_t41*_t43 + _t20*_t36*_t37*_t39 - 0.0063883732000000002*_t23 - _t33 - _t49;
  const double _t51 = _t18*_t50;
  const double _t52 = _t41*_t43;
  const double _t53 = _t14*_t52;
  const double _t54 = _t40*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = (0.1e1 / (_t34));
  const double _t56 = pow(rs, -0.3e1 / 0.2e1);
  const double _t57 = _t2*_t47*(-0.07639991430000001*_t55 + 0.11807895435*_t56 - 0.061303990160000002);
  const double _t58 = (_t44 * _t44)/((_t45 * _t45)*(_t6 * _t6 * _t6 * _t6));
  const double _t59 = _t53*(-0.02229742593*_t55 + 0.087449329499999992*_t56 - 0.033551767079999996);
  const double _t60 = _t2*_t44*_t46*(-0.30559965720000004*_t34 - 0.4723158174*_t35 - 0.12260798032*rs - 0.4461682864)/(_t6 * _t6 * _t6);
  const double _t61 = (_t40 * _t40)/((_t10 * _t10 * _t10 * _t10)*(_t42 * _t42));
  const double _t62 = _t14*_t40*_t43*(-0.089189703719999999*_t34 - 0.34979731799999997*_t35 - 0.067103534159999992*rs - 0.24473315879999999)/(_t10 * _t10 * _t10);
  const double _t63 = _t37*_t39;
#endif

  const double f = -_t15*_t17 + _t17*_t25 + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t15*_t27 + _t26*_t31 + _t29*_t30;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = -_t15*_t16*_t32 + 0.12e2*_t17*_t24*(zeta * zeta) + 0.8e1*_t27*_t29 + _t31*_t32;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t33 + _t17*_t51 - _t17*_t54 + _t49;
  out[3] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _t27*_t33 + _t27*_t51 - _t27*_t54 + _t28*_t30*_t50;
  out[4] = d2f_drs_dzeta;
  const double d2f_drs2 = _t1*_t58 + _t14*_t17*_t61 + _t17*_t18*(_t19*(_t36 * _t36)/((_t21 * _t21 * _t21 * _t21)*(_t38 * _t38)) + _t2*_t58 + _t20*_t63*(-0.078491368499999992*_t55 + 0.10973915025*_t56 - 0.038873070599999997) + _t20*_t36*_t39*(-0.31396547399999997*_t34 - 0.438956601*_t35 - 0.077746141199999994*rs - 0.38537298600000003)/(_t21 * _t21 * _t21) + _t47*(-0.0040608979078130226*_t34 - 0.0062762711590720255*_t35 - 0.0016292508156735858*rs - 0.0059288150954584298) + _t52*(0.00019598426020565857*_t34 + 0.00076863994083187757*_t35 + 0.00014745240707177829*rs + 0.00053777336480215817) - _t57 + _t59 - _t60 + _t61*(0.0021973866044103793*rs + 0.019751789702565206) + _t62 + _t63*(0.0020057286198268969*_t34 + 0.0028042185857914933*_t35 + 0.00049667136484549579*rs + 0.0024619064557663754)) + 0.0043947732088207587*_t17*_t40*_t52 - _t17*_t59 - _t17*_t62 - 0.0265765868*_t48 + _t57 + _t60;
  out[5] = d2f_drs2;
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
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _t4;
  out[3] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[4] = d2f_du_dt;
  const double d2f_du2 = 0;
  out[5] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t4*x;
  out[6] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0;
  out[7] = d2f_dx_dt;
  const double d2f_dx_du = 0;
  out[8] = d2f_dx_du;
  const double d2f_dx2 = _t4;
  out[9] = d2f_dx2;
#endif
}

static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = (rs * rs);
  const double _t6 = 0.1018665524*_t3 + 0.4723158174*_t4 + 0.030651995080000001*_t5 + 0.2230841432*rs;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = xc_log1p(_t7);
  const double _t9 = _t2*_t8;
  const double _t10 = 0.029729901239999999*_t3 + 0.34979731799999997*_t4 + 0.016775883539999998*_t5 + 0.12236657939999999*rs;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = -0.0037573575*rs - 0.033773999999999998;
  const double _t14 = 0.58482233974552045*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = M_CBRT2;
  const double _t17 = (0.2e1*_t16 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.2e1)/(0.2e1*_t16 - 0.2e1);
  const double _t18 = 0.0063883732000000002*rs + 0.03109;
  const double _t19 = -_t18;
  const double _t20 = 0.104655158*_t3 + 0.438956601*_t4 + 0.019436535299999998*_t5 + 0.19268649300000001*rs;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = xc_log1p(_t21);
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = 0.0021973866044103793*_t12;
  const double _t24 = sqrt(rs);
  const double _t25 = (0.1e1 / (_t4));
  const double _t26 = -0.15698273699999998*_t24 - 0.2194783005*_t25 - 0.038873070599999997*rs - 0.19268649300000001;
  const double _t27 = (0.1e1 / (_t20 * _t20));
  const double _t28 = _t21 + 0.1e1;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = -0.04459485186*_t24 - 0.17489865899999998*_t25 - 0.033551767079999996*rs - 0.12236657939999999;
  const double _t31 = (0.1e1 / (_t10 * _t10));
  const double _t32 = _t11 + 0.1e1;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = -0.15279982860000002*_t24 - 0.2361579087*_t25 - 0.061303990160000002*rs - 0.2230841432;
  const double _t35 = _t7 + 0.1e1;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _t36/(_t6 * _t6);
  const double _t38 = _t2*_t37;
  const double _t39 = _t34*_t38 - 0.0132882934*_t8;
  const double _t40 = _t31*_t33;
  const double _t41 = _t14*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = (0.1e1 / (_t24));
  const double _t43 = pow(rs, -0.3e1 / 0.2e1);
  const double _t44 = _t38*(-0.07639991430000001*_t42 + 0.11807895435*_t43 - 0.061303990160000002);
  const double _t45 = (_t34 * _t34)/((_t35 * _t35)*(_t6 * _t6 * _t6 * _t6));
  const double _t46 = _t2*_t34*_t36*(-0.30559965720000004*_t24 - 0.4723158174*_t25 - 0.12260798032*rs - 0.4461682864)/(_t6 * _t6 * _t6);
  const double _t47 = _t41*(-0.02229742593*_t42 + 0.087449329499999992*_t43 - 0.033551767079999996);
  const double _t48 = (_t30 * _t30)/((_t10 * _t10 * _t10 * _t10)*(_t32 * _t32));
  const double _t49 = _t14*_t30*_t33*(-0.089189703719999999*_t24 - 0.34979731799999997*_t25 - 0.067103534159999992*rs - 0.24473315879999999)/(_t10 * _t10 * _t10);
  const double _t50 = _t27*_t29;
#endif

  const double f = -_t15*_t17 + _t17*(_t15 + _t19*_t22 - _t9) + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t23 - _t17*_t30*_t41 + _t17*(0.58482233974552045*_t13*_t30*_t31*_t33 + _t19*_t26*_t27*_t29 - 0.0063883732000000002*_t22 - _t23 - _t39) + _t39;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t45 + _t14*_t17*_t48 + 0.0043947732088207587*_t17*_t30*_t40 - _t17*_t47 - _t17*_t49 + _t17*(_t18*(_t26 * _t26)/((_t20 * _t20 * _t20 * _t20)*(_t28 * _t28)) + _t19*_t50*(-0.078491368499999992*_t42 + 0.10973915025*_t43 - 0.038873070599999997) + _t19*_t26*_t29*(-0.31396547399999997*_t24 - 0.438956601*_t25 - 0.077746141199999994*rs - 0.38537298600000003)/(_t20 * _t20 * _t20) + _t2*_t45 + _t37*(-0.0040608979078130226*_t24 - 0.0062762711590720255*_t25 - 0.0016292508156735858*rs - 0.0059288150954584298) + _t40*(0.00019598426020565857*_t24 + 0.00076863994083187757*_t25 + 0.00014745240707177829*rs + 0.00053777336480215817) - _t44 - _t46 + _t47 + _t48*(0.0021973866044103793*rs + 0.019751789702565206) + _t49 + _t50*(0.0020057286198268969*_t24 + 0.0028042185857914933*_t25 + 0.00049667136484549579*rs + 0.0024619064557663754)) - 0.0265765868*_t34*_t37 + _t44 + _t46;
  out[2] = d2f_drs2;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = -_t1;
  const double _t3 = sqrt(rs);
  const double _t4 = 0.4723158174*_t3 + 0.030651995080000001*(rs * rs) + 0.2230841432*rs + 0.1018665524*pow(rs, 1.5);
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = xc_log1p(_t5);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = sqrt(rs);
  const double _t8 = (0.1e1 / (_t3));
  const double _t9 = -0.15279982860000002*_t7 - 0.2361579087*_t8 - 0.061303990160000002*rs - 0.2230841432;
  const double _t10 = (0.1e1 / (_t4 * _t4));
  const double _t11 = _t5 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _t12*_t2;
#endif

  const double f = _t2*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t12*_t2*_t9 - 0.0132882934*_t6;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*(_t9 * _t9)/((_t11 * _t11)*(_t4 * _t4 * _t4 * _t4)) - 0.0265765868*_t10*_t12*_t9 + _t10*_t13*(-0.061303990160000002 + 0.11807895435/pow(rs, 0.3e1 / 0.2e1) - 0.07639991430000001/_t7) + _t13*_t9*(-0.30559965720000004*_t7 - 0.4723158174*_t8 - 0.12260798032*rs - 0.4461682864)/(_t4 * _t4 * _t4);
  out[2] = d2f_drs2;
#endif
}

static inline void lda_x_spin_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;

  const double f = -_t2/rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2/(rs * rs);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.3e1 / 0.8e1*_t1/(rs * rs * rs);
  out[2] = d2f_drs2;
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
  double _hc0[3];
  f_pw_zeta1(p, POW_1_3(0.12e2)*_t1, _hc0);
  double _hc1[3];
  f_pw_zeta0(p, _t2, _hc1);
  double _hc2[10];
  b98_q(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _t3*la, _t3*ta, _hc2);
  double _hc3[3];
  lda_x_spin_z0(p, _t2, _hc3);
  const double _t4 = ((_hc2[0]) * (_hc2[0]));
  const double _t5 = 0.0121*_t4 + 0.1e1;
  const double _t6 = 0.2e1*my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]);
  const double _t7 = 0.019600000000000003*_t4 + 0.1e1;
  const double _t8 = 2.5600000000000005*_t4 + 0.1e1;

  const double zk = 0.2e1*_hc3[0]*(0.073501999999999998*_hc2[0]/sqrt(_t5) + 0.0017181999999999998*_t4/_t5 + 0.8085) + _t6*(-0.1e1 / 0.8e1*gaa/(na*ta) + 0.1e1)*(-1.53728*_hc2[0]/sqrt(_t8) + 2.3098880000000004*_t4/_t8 + 0.2606) + (_hc1[0] - _t6)*(-0.31803800000000004*_hc2[0]/sqrt(_t7) + 0.018808160000000004*_t4/_t7 + 1.2033);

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
  const double _t3 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t4 = POW_1_3(0.6e1)*_t1;
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = M_CBRT2;
  const double _t8 = sqrt(gaa);
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = _t11*_t12;
  const double _t20 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t29 = (0.1e1 / (na));
  const double _t30 = (0.1e1 / (ta));
  const double _t31 = _t29*_t30;
  const double _t32 = -0.1e1 / 0.8e1*_t31*gaa + 0.1e1;
  const double _t40 = _t4*_t6;
  const double _t44 = _t11/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t45 = (0.5e1 / 0.3e1)*_t44;
  const double _t50 = (0.10e2 / 0.3e1)*_t44;
  const double _t65 = (0.1e1 / (_t8));
  double _hc0[3];
  f_pw_zeta1(p, _t2*_t3, _hc0);
  double _hc1[3];
  f_pw_zeta0(p, _t5, _hc1);
  double _hc2[10];
  b98_q(p, _t10, _t13*la, _t13*ta, _hc2);
  double _hc3[3];
  lda_x_spin_z0(p, _t5, _hc3);
  double _hc4[10];
  b98_q(p, 0, 0, 0, _hc4);
  double _hc5[10];
  b98_q(p, _t10, 0, 0, _hc5);
  const double _t14 = ((_hc2[0]) * (_hc2[0]));
  const double _t15 = 0.0121*_t14 + 0.1e1;
  const double _t16 = pow(_t15, -0.1e1 / 0.2e1);
  const double _t17 = (0.1e1 / (_t15));
  const double _t18 = 0.073501999999999998*_hc2[0]*_t16 + 0.0017181999999999998*_t14*_t17 + 0.8085;
  const double _t19 = 0.2e1*_hc3[0];
  const double _t21 = my_piecewise3(_t20, 0, (0.1e1 / 0.2e1)*_hc0[0]);
  const double _t22 = 0.2e1*_t21;
  const double _t23 = _hc1[0] - _t22;
  const double _t24 = 0.019600000000000003*_t14 + 0.1e1;
  const double _t25 = pow(_t24, -0.1e1 / 0.2e1);
  const double _t26 = 0.31803800000000004*_t25;
  const double _t27 = (0.1e1 / (_t24));
  const double _t28 = -_hc2[0]*_t26 + 0.018808160000000004*_t14*_t27 + 1.2033;
  const double _t33 = 2.5600000000000005*_t14 + 0.1e1;
  const double _t34 = pow(_t33, -0.1e1 / 0.2e1);
  const double _t35 = 1.53728*_t34;
  const double _t36 = (0.1e1 / (_t33));
  const double _t37 = -_hc2[0]*_t35 + 2.3098880000000004*_t14*_t36 + 0.2606;
  const double _t38 = _t32*_t37;
  const double _t39 = _t18*_t19 + _t22*_t38 + _t23*_t28;
  const double _t41 = (0.1e1 / 0.4e1)*_t21*_t37;
  const double _t42 = _t41*gaa;
  const double _t43 = 0.2e1*my_piecewise3(_t20, 0, -0.1e1 / 0.12e2*_hc0[1]*_t2*_t6);
  const double _t46 = _hc4[1]*ta;
  const double _t47 = _hc4[3]*la;
  const double _t48 = _hc5[6]*_t9/(na * na * POW_1_3(na));
  const double _t49 = -_t45*_t46 - _t45*_t47 - 0.4e1 / 0.3e1*_t48;
  const double _t51 = -_t46*_t50 - _t47*_t50 - 0.8e1 / 0.3e1*_t48;
  const double _t52 = pow(_t15, -0.3e1 / 0.2e1);
  const double _t53 = 0.00044468709999999996*_t52;
  const double _t54 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t55 = _t51*_t54;
  const double _t56 = (0.1e1 / (_t15 * _t15));
  const double _t57 = 2.0790219999999998e-5*_t56;
  const double _t58 = pow(_t24, -0.3e1 / 0.2e1);
  const double _t59 = (0.1e1 / (_t24 * _t24));
  const double _t60 = 0.00036863993600000014*_t59;
  const double _t61 = pow(_t33, -0.3e1 / 0.2e1);
  const double _t62 = (0.1e1 / (_t33 * _t33));
  const double _t63 = 5.9133132800000023*_t62;
  const double _t64 = _t22*_t32;
  const double _t66 = _hc5[6]*_t6*_t65*_t7;
  const double _t67 = _t54*_t66;
  const double _t68 = _hc4[3]*_t13;
  const double _t69 = 0.00088937419999999992*_t52;
  const double _t70 = _t54*_t68;
  const double _t71 = 4.1580439999999995e-5*_t56;
  const double _t72 = 0.00073727987200000028*_t59;
  const double _t73 = 11.826626560000005*_t62;
  const double _t74 = _hc4[1]*_t13;
  const double _t75 = _t54*_t74;

  const double zk = _t39;
  const double dF_dna = _t39 + na*(-0.1e1 / 0.3e1*_hc3[1]*_t18*_t40 + _t19*(0.0017181999999999998*_hc2[0]*_t17*_t51 - _t14*_t51*_t53 + 0.073501999999999998*_t16*_t49 - _t55*_t57) + _t23*(0.018808160000000004*_hc2[0]*_t27*_t51 + 0.0031167724000000009*_t14*_t51*_t58 - _t26*_t49 - _t55*_t60) + _t28*(-0.1e1 / 0.6e1*_hc1[1]*_t40 - _t43) + _t30*_t42/(na * na) + _t38*_t43 + _t64*(2.3098880000000004*_hc2[0]*_t36*_t51 + 1.9677184000000003*_t14*_t51*_t61 - _t35*_t49 - _t55*_t63));
  const double dF_dgaa = na*(_t19*(0.0017181999999999998*_hc2[0]*_hc5[6]*_t17*_t6*_t65*_t7 + 0.036750999999999999*_hc5[6]*_t16*_t6*_t65*_t7 - _t14*_t53*_t66 - _t57*_t67) + _t23*(0.018808160000000004*_hc2[0]*_hc5[6]*_t27*_t6*_t65*_t7 + 0.0031167724000000009*_hc5[6]*_t14*_t58*_t6*_t65*_t7 - 0.15901900000000002*_t25*_t66 - _t60*_t67) - _t31*_t41 + _t64*(2.3098880000000004*_hc2[0]*_hc5[6]*_t36*_t6*_t65*_t7 + 1.9677184000000003*_hc5[6]*_t14*_t6*_t61*_t65*_t7 - 0.76863999999999999*_t34*_t66 - _t63*_t67));
  const double dF_dla = na*(_t19*(0.0034363999999999996*_hc2[0]*_hc4[3]*_t11*_t12*_t17 + 0.073501999999999998*_hc4[3]*_t11*_t12*_t16 - _t14*_t68*_t69 - _t70*_t71) + _t23*(0.037616320000000009*_hc2[0]*_hc4[3]*_t11*_t12*_t27 + 0.0062335448000000017*_hc4[3]*_t11*_t12*_t14*_t58 - _t26*_t68 - _t70*_t72) + _t64*(4.6197760000000008*_hc2[0]*_hc4[3]*_t11*_t12*_t36 + 3.9354368000000006*_hc4[3]*_t11*_t12*_t14*_t61 - _t35*_t68 - _t70*_t73));
  const double dF_dta = na*(_t19*(0.0034363999999999996*_hc2[0]*_hc4[1]*_t11*_t12*_t17 + 0.073501999999999998*_hc4[1]*_t11*_t12*_t16 - _t14*_t69*_t74 - _t71*_t75) + _t23*(0.037616320000000009*_hc2[0]*_hc4[1]*_t11*_t12*_t27 + 0.0062335448000000017*_hc4[1]*_t11*_t12*_t14*_t58 - _t26*_t74 - _t72*_t75) + _t29*_t42/(ta * ta) + _t64*(4.6197760000000008*_hc2[0]*_hc4[1]*_t11*_t12*_t36 + 3.9354368000000006*_hc4[1]*_t11*_t12*_t14*_t61 - _t35*_t74 - _t73*_t75));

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.12e2)*_t1;
  const double _t3 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t4 = POW_1_3(0.6e1)*_t1;
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = M_CBRT2;
  const double _t8 = sqrt(gaa);
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = _t11*_t12;
  const double _t22 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t32 = (0.1e1 / (na));
  const double _t33 = (0.1e1 / (ta));
  const double _t34 = _t32*_t33;
  const double _t35 = -0.1e1 / 0.8e1*_t34*gaa + 0.1e1;
  const double _t48 = (0.1e1 / (na * na));
  const double _t49 = _t33*_t48;
  const double _t57 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t58 = _t11*_t57;
  const double _t59 = (0.5e1 / 0.3e1)*_t58;
  const double _t62 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t66 = (0.10e2 / 0.3e1)*_t58;
  const double _t87 = (0.1e1 / (_t8));
  const double _t106 = (0.1e1 / (ta * ta));
  const double _t115 = _t49*gaa;
  const double _t116 = (0.1e1 / 0.2e1)*_t115;
  const double _t120 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t121 = _t57/(M_CBRTPI * M_CBRTPI);
  const double _t122 = (0.1e1 / (na * na * na));
  const double _t126 = (0.1e1 / 0.36e2)*_t121;
  const double _t135 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t136 = _t11*_t135;
  const double _t137 = (0.40e2 / 0.9e1)*_t136;
  const double _t140 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t143 = (0.80e2 / 0.9e1)*_t136;
  const double _t149 = 0.5e1*_t58;
  const double _t226 = _t106*_t32;
  const double _t227 = _t226*gaa;
  const double _t240 = (0.1e1 / (gaa));
  const double _t289 = _t140*_t7;
  double _hc0[3];
  f_pw_zeta1(p, _t2*_t3, _hc0);
  double _hc1[3];
  f_pw_zeta0(p, _t5, _hc1);
  double _hc2[10];
  b98_q(p, _t10, _t13*la, _t13*ta, _hc2);
  double _hc3[3];
  lda_x_spin_z0(p, _t5, _hc3);
  double _hc4[10];
  b98_q(p, 0, 0, 0, _hc4);
  double _hc5[10];
  b98_q(p, _t10, 0, 0, _hc5);
  const double _t14 = ((_hc2[0]) * (_hc2[0]));
  const double _t15 = 0.0121*_t14 + 0.1e1;
  const double _t16 = pow(_t15, -0.1e1 / 0.2e1);
  const double _t17 = 0.073501999999999998*_t16;
  const double _t18 = (0.1e1 / (_t15));
  const double _t19 = 0.0017181999999999998*_t18;
  const double _t20 = _hc2[0]*_t17 + _t14*_t19 + 0.8085;
  const double _t21 = 0.2e1*_hc3[0];
  const double _t23 = my_piecewise3(_t22, 0, (0.1e1 / 0.2e1)*_hc0[0]);
  const double _t24 = 0.2e1*_t23;
  const double _t25 = _hc1[0] - _t24;
  const double _t26 = 0.019600000000000003*_t14 + 0.1e1;
  const double _t27 = pow(_t26, -0.1e1 / 0.2e1);
  const double _t28 = 0.31803800000000004*_t27;
  const double _t29 = (0.1e1 / (_t26));
  const double _t30 = 0.018808160000000004*_t29;
  const double _t31 = -_hc2[0]*_t28 + _t14*_t30 + 1.2033;
  const double _t36 = 2.5600000000000005*_t14 + 0.1e1;
  const double _t37 = pow(_t36, -0.1e1 / 0.2e1);
  const double _t38 = 1.53728*_t37;
  const double _t39 = (0.1e1 / (_t36));
  const double _t40 = 2.3098880000000004*_t39;
  const double _t41 = -_hc2[0]*_t38 + _t14*_t40 + 0.2606;
  const double _t42 = _t35*_t41;
  const double _t43 = _t20*_t21 + _t24*_t42 + _t25*_t31;
  const double _t44 = _hc3[1]*_t4*_t6;
  const double _t45 = _t20*_t44;
  const double _t46 = (0.1e1 / 0.4e1)*_t41;
  const double _t47 = _t23*_t46;
  const double _t50 = _t47*_t49;
  const double _t51 = _hc0[1]*_t2;
  const double _t52 = my_piecewise3(_t22, 0, -0.1e1 / 0.12e2*_t51*_t6);
  const double _t53 = 0.2e1*_t52;
  const double _t54 = _hc1[1]*_t4;
  const double _t55 = -_t53 - 0.1e1 / 0.6e1*_t54*_t6;
  const double _t56 = _t31*_t55;
  const double _t60 = _hc4[1]*ta;
  const double _t61 = _hc4[3]*la;
  const double _t63 = _hc5[6]*_t9;
  const double _t64 = _t62*_t63;
  const double _t65 = -_t59*_t60 - _t59*_t61 - 0.4e1 / 0.3e1*_t64;
  const double _t67 = -_t60*_t66 - _t61*_t66 - 0.8e1 / 0.3e1*_t64;
  const double _t68 = _t14*_t67;
  const double _t69 = pow(_t15, -0.3e1 / 0.2e1);
  const double _t70 = 0.00044468709999999996*_t69;
  const double _t71 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t72 = _t67*_t71;
  const double _t73 = (0.1e1 / (_t15 * _t15));
  const double _t74 = 2.0790219999999998e-5*_t73;
  const double _t75 = 0.0017181999999999998*_hc2[0]*_t18*_t67 + 0.073501999999999998*_t16*_t65 - _t68*_t70 - _t72*_t74;
  const double _t76 = pow(_t26, -0.3e1 / 0.2e1);
  const double _t77 = (0.1e1 / (_t26 * _t26));
  const double _t78 = 0.00036863993600000014*_t77;
  const double _t79 = 0.018808160000000004*_hc2[0]*_t29*_t67 + 0.0031167724000000009*_t14*_t67*_t76 - _t28*_t65 - _t72*_t78;
  const double _t80 = _t25*_t79;
  const double _t81 = pow(_t36, -0.3e1 / 0.2e1);
  const double _t82 = (0.1e1 / (_t36 * _t36));
  const double _t83 = 5.9133132800000023*_t82;
  const double _t84 = 2.3098880000000004*_hc2[0]*_t39*_t67 + 1.9677184000000003*_t14*_t67*_t81 - _t38*_t65 - _t72*_t83;
  const double _t85 = _t24*_t35;
  const double _t86 = _t23*_t34;
  const double _t88 = _hc5[6]*_t7;
  const double _t89 = _t87*_t88;
  const double _t90 = _t6*_t89;
  const double _t91 = _t71*_t90;
  const double _t92 = 0.0017181999999999998*_hc2[0]*_hc5[6]*_t18*_t6*_t7*_t87 + 0.036750999999999999*_hc5[6]*_t16*_t6*_t7*_t87 - _t14*_t70*_t90 - _t74*_t91;
  const double _t93 = 0.018808160000000004*_hc2[0]*_hc5[6]*_t29*_t6*_t7*_t87 + 0.0031167724000000009*_hc5[6]*_t14*_t6*_t7*_t76*_t87 - 0.15901900000000002*_t27*_t90 - _t78*_t91;
  const double _t94 = 2.3098880000000004*_hc2[0]*_hc5[6]*_t39*_t6*_t7*_t87 + 1.9677184000000003*_hc5[6]*_t14*_t6*_t7*_t81*_t87 - 0.76863999999999999*_t37*_t90 - _t83*_t91;
  const double _t95 = _t21*_t92 + _t25*_t93 - _t46*_t86 + _t85*_t94;
  const double _t96 = _hc4[3]*_t13;
  const double _t97 = 0.00088937419999999992*_t69;
  const double _t98 = _t71*_t96;
  const double _t99 = 4.1580439999999995e-5*_t73;
  const double _t100 = 0.0034363999999999996*_hc2[0]*_hc4[3]*_t11*_t12*_t18 + 0.073501999999999998*_hc4[3]*_t11*_t12*_t16 - _t14*_t96*_t97 - _t98*_t99;
  const double _t101 = 0.00073727987200000028*_t77;
  const double _t102 = 0.037616320000000009*_hc2[0]*_hc4[3]*_t11*_t12*_t29 + 0.0062335448000000017*_hc4[3]*_t11*_t12*_t14*_t76 - _t101*_t98 - _t28*_t96;
  const double _t103 = 11.826626560000005*_t82;
  const double _t104 = 4.6197760000000008*_hc2[0]*_hc4[3]*_t11*_t12*_t39 + 3.9354368000000006*_hc4[3]*_t11*_t12*_t14*_t81 - _t103*_t98 - _t38*_t96;
  const double _t105 = _t100*_t21 + _t102*_t25 + _t104*_t85;
  const double _t107 = _t106*_t47;
  const double _t108 = _t107*_t32;
  const double _t109 = _hc4[1]*_t13;
  const double _t110 = _t109*_t71;
  const double _t111 = 0.0034363999999999996*_hc2[0]*_hc4[1]*_t11*_t12*_t18 + 0.073501999999999998*_hc4[1]*_t11*_t12*_t16 - _t109*_t14*_t97 - _t110*_t99;
  const double _t112 = 0.037616320000000009*_hc2[0]*_hc4[1]*_t11*_t12*_t29 + 0.0062335448000000017*_hc4[1]*_t11*_t12*_t14*_t76 - _t101*_t110 - _t109*_t28;
  const double _t113 = 4.6197760000000008*_hc2[0]*_hc4[1]*_t11*_t12*_t39 + 3.9354368000000006*_hc4[1]*_t11*_t12*_t14*_t81 - _t103*_t110 - _t109*_t38;
  const double _t114 = _t108*gaa + _t111*_t21 + _t112*_t25 + _t113*_t85;
  const double _t117 = _t116*_t41;
  const double _t118 = 0.4e1*_t52;
  const double _t119 = _t35*_t84;
  const double _t123 = _t23*gaa;
  const double _t124 = (0.1e1 / 0.2e1)*_t123;
  const double _t125 = _t124*_t41;
  const double _t127 = 0.2e1*my_piecewise3(_t22, 0, POW_1_3(0.18e2)*_hc0[2]*_t126 + (0.1e1 / 0.9e1)*_t51*_t62);
  const double _t128 = _t23*_t84;
  const double _t129 = (_t67 * _t67);
  const double _t130 = _hc2[0]*_t129;
  const double _t131 = _t129*_t14;
  const double _t132 = pow(_t15, -0.5e1 / 0.2e1);
  const double _t133 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t134 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t138 = _hc4[9]*_t11;
  const double _t139 = _t138*gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t141 = _t140*_t63;
  const double _t142 = _t137*_t60 + _t137*_t61 + (0.16e2 / 0.9e1)*_t139 + (0.28e2 / 0.9e1)*_t141;
  const double _t144 = (0.32e2 / 0.9e1)*_t139 + (0.56e2 / 0.9e1)*_t141 + _t143*_t60 + _t143*_t61;
  const double _t145 = _t14*_t144;
  const double _t146 = _t144*_t71;
  const double _t147 = _hc2[0]*_t67;
  const double _t148 = _t147*_t65;
  const double _t150 = _t68*(-_t149*_t60 - _t149*_t61 - 0.4e1*_t64);
  const double _t151 = 0.0031167724000000009*_t76;
  const double _t152 = _t129*_t71;
  const double _t153 = pow(_t26, -0.5e1 / 0.2e1);
  const double _t154 = 9.1633108560000028e-5*_t153;
  const double _t155 = _t129*_t133;
  const double _t156 = (0.1e1 / (_t26 * _t26 * _t26));
  const double _t157 = 1.4450685491200008e-5*_t156;
  const double _t158 = _hc2[0]*_t144;
  const double _t159 = _t65*_t67;
  const double _t160 = 1.9677184000000003*_t81;
  const double _t161 = pow(_t36, -0.5e1 / 0.2e1);
  const double _t162 = 7.5560386560000028*_t161;
  const double _t163 = (0.1e1 / (_t36 * _t36 * _t36));
  const double _t164 = 30.276163993600019*_t163;
  const double _t165 = _t46*_t52;
  const double _t166 = (0.1e1 / 0.3e1)*_t44;
  const double _t167 = (0.1e1 / 0.4e1)*_t94;
  const double _t168 = _t115*_t23;
  const double _t169 = _t35*_t53;
  const double _t170 = (0.1e1 / 0.4e1)*_t86;
  const double _t171 = _t135*_t138;
  const double _t172 = _t62*_t89;
  const double _t173 = -0.2e1 / 0.3e1*_t171 - 0.2e1 / 0.3e1*_t172;
  const double _t174 = -0.4e1 / 0.3e1*_t171 - 0.4e1 / 0.3e1*_t172;
  const double _t175 = _hc2[0]*_t174;
  const double _t176 = _t14*_t174;
  const double _t177 = _t174*_t71;
  const double _t178 = 0.0008590999999999999*_t18;
  const double _t179 = _t67*_t90;
  const double _t180 = _t147*_t90;
  const double _t181 = _hc2[0]*_t65*_t90;
  const double _t182 = 5.1975549999999994e-5*_t73;
  const double _t183 = _t68*_t90;
  const double _t184 = 8.0710708649999993e-6*_t132;
  const double _t185 = _t72*_t90;
  const double _t186 = 5.031233239999999e-7*_t134;
  const double _t187 = _t133*_t179;
  const double _t188 = 0.0094040800000000022*_t29;
  const double _t189 = 0.00092159984000000027*_t77;
  const double _t190 = 1.1549440000000002*_t39;
  const double _t191 = 14.783283200000005*_t82;
  const double _t192 = (0.1e1 / 0.4e1)*_t168;
  const double _t193 = _hc4[3]*_t58;
  const double _t194 = 0.12250333333333334*_t16;
  const double _t195 = _hc2[0]*_t193;
  const double _t196 = 0.0057273333333333325*_t18;
  const double _t197 = _t14*_t193;
  const double _t198 = 0.0014822903333333332*_t69;
  const double _t199 = _t193*_t71;
  const double _t200 = 6.9300733333333325e-5*_t73;
  const double _t201 = _t67*_t96;
  const double _t202 = _t147*_t96;
  const double _t203 = _hc2[0]*_t65*_t96;
  const double _t204 = _t68*_t96;
  const double _t205 = 0.00010395109999999999*_t73;
  const double _t206 = _t72*_t96;
  const double _t207 = 1.6142141729999999e-5*_t132;
  const double _t208 = _t133*_t201;
  const double _t209 = 1.0062466479999998e-6*_t134;
  const double _t210 = 0.53006333333333344*_t27;
  const double _t211 = 0.062693866666666681*_t29;
  const double _t212 = 0.010389241333333337*_t76;
  const double _t213 = 0.0012287997866666672*_t77;
  const double _t214 = 0.0062335448000000017*_t76;
  const double _t215 = 0.0018431996800000005*_t77;
  const double _t216 = 0.00018326621712000006*_t153;
  const double _t217 = 2.8901370982400015e-5*_t156;
  const double _t218 = 2.5621333333333336*_t37;
  const double _t219 = 7.699626666666668*_t39;
  const double _t220 = 6.559061333333335*_t81;
  const double _t221 = 19.711044266666676*_t82;
  const double _t222 = 3.9354368000000006*_t81;
  const double _t223 = 29.56656640000001*_t82;
  const double _t224 = 15.112077312000006*_t161;
  const double _t225 = 60.552327987200037*_t163;
  const double _t228 = _hc4[1]*_t58;
  const double _t229 = _hc2[0]*_t228;
  const double _t230 = _t14*_t228;
  const double _t231 = _t228*_t71;
  const double _t232 = _t109*_t67;
  const double _t233 = _t109*_t147;
  const double _t234 = _hc2[0]*_t109*_t65;
  const double _t235 = _t109*_t68;
  const double _t236 = _t109*_t72;
  const double _t237 = _t133*_t232;
  const double _t238 = _t6*_t88/pow(gaa, 0.3e1 / 0.2e1);
  const double _t239 = 0.018375499999999999*_t16;
  const double _t241 = _t138*_t240*_t57;
  const double _t242 = _hc2[0]*_t178;
  const double _t243 = ((_hc5[6]) * (_hc5[6]))*_t240*_t58;
  const double _t244 = _t14*_t238;
  const double _t245 = 0.00022234354999999998*_t69;
  const double _t246 = _t238*_t71;
  const double _t247 = 1.0395109999999999e-5*_t73;
  const double _t248 = _hc2[0]*_t243;
  const double _t249 = _t14*_t241;
  const double _t250 = _t241*_t71;
  const double _t251 = _t14*_t243;
  const double _t252 = _t243*_t71;
  const double _t253 = _t133*_t243;
  const double _t254 = 0.079509500000000011*_t27;
  const double _t255 = _hc2[0]*_t188;
  const double _t256 = 0.0015583862000000004*_t76;
  const double _t257 = 0.00018431996800000007*_t77;
  const double _t258 = 0.38431999999999999*_t37;
  const double _t259 = _hc2[0]*_t190;
  const double _t260 = 0.98385920000000016*_t81;
  const double _t261 = 2.9566566400000012*_t82;
  const double _t262 = 0.0034363999999999996*_t18;
  const double _t263 = _hc5[6]*_t122*_t87;
  const double _t264 = _hc4[3]*_t263;
  const double _t265 = _hc2[0]*_t264;
  const double _t266 = 0.0026681225999999995*_t69;
  const double _t267 = _t14*_t264;
  const double _t268 = 0.00020790219999999998*_t73;
  const double _t269 = _t264*_t71;
  const double _t270 = 3.2284283459999997e-5*_t132;
  const double _t271 = _t133*_t264;
  const double _t272 = 2.0124932959999996e-6*_t134;
  const double _t273 = 0.037616320000000009*_t29;
  const double _t274 = 0.018700634400000006*_t76;
  const double _t275 = 0.0036863993600000011*_t77;
  const double _t276 = 0.00036653243424000011*_t153;
  const double _t277 = 5.7802741964800031e-5*_t156;
  const double _t278 = 4.6197760000000008*_t39;
  const double _t279 = 11.806310400000001*_t81;
  const double _t280 = 59.13313280000002*_t82;
  const double _t281 = 30.224154624000011*_t161;
  const double _t282 = 121.10465597440007*_t163;
  const double _t283 = _hc4[1]*_t263;
  const double _t284 = _hc2[0]*_t283;
  const double _t285 = _t14*_t283;
  const double _t286 = _t283*_t71;
  const double _t287 = _t133*_t283;
  const double _t288 = _t123*_t226;
  const double _t290 = ((_hc4[3]) * (_hc4[3]))*_t289;
  const double _t291 = 0.0068727999999999992*_t18;
  const double _t292 = _hc2[0]*_t290;
  const double _t293 = 0.0053362451999999991*_t69;
  const double _t294 = _t14*_t290;
  const double _t295 = 0.00041580439999999995*_t73;
  const double _t296 = _t290*_t71;
  const double _t297 = 6.4568566919999995e-5*_t132;
  const double _t298 = _t133*_t290;
  const double _t299 = 4.0249865919999992e-6*_t134;
  const double _t300 = 0.075232640000000017*_t29;
  const double _t301 = 0.037401268800000012*_t76;
  const double _t302 = 0.0073727987200000022*_t77;
  const double _t303 = 0.00073306486848000022*_t153;
  const double _t304 = 0.00011560548392960006*_t156;
  const double _t305 = 9.2395520000000015*_t39;
  const double _t306 = 23.612620800000002*_t81;
  const double _t307 = 118.26626560000004*_t82;
  const double _t308 = 60.448309248000022*_t161;
  const double _t309 = 242.20931194880015*_t163;
  const double _t310 = _hc4[1]*_hc4[3]*_t289;
  const double _t311 = _hc2[0]*_t310;
  const double _t312 = _t14*_t310;
  const double _t313 = _t310*_t71;
  const double _t314 = _t133*_t310;
  const double _t315 = ((_hc4[1]) * (_hc4[1]))*_t289;
  const double _t316 = _hc2[0]*_t315;
  const double _t317 = _t14*_t315;
  const double _t318 = _t315*_t71;
  const double _t319 = _t133*_t315;

  const double zk = _t43;
  const double dF_dna = _t43 + na*(_t21*_t75 + _t42*_t53 - 0.1e1 / 0.3e1*_t45 + _t50*gaa + _t56 + _t80 + _t84*_t85);
  const double dF_dgaa = _t95*na;
  const double dF_dla = _t105*na;
  const double dF_dta = _t114*na;
  const double d2F_dna2 = 0.4e1*_hc3[0]*_t75 + _t117*_t23 + _t118*_t42 + 0.4e1*_t119*_t23 - 0.2e1 / 0.3e1*_t45 + 0.2e1*_t56 + 0.2e1*_t80 + na*((0.4e1 / 0.9e1)*_hc3[1]*_t20*_t4*_t62 + (0.1e1 / 0.18e2)*_hc3[2]*_t120*_t121*_t20 + _t116*_t128 + _t117*_t52 + _t118*_t119 - _t122*_t125*_t33 + _t127*_t42 + _t21*(0.0017181999999999998*_hc2[0]*_t144*_t18 + 8.0710708649999993e-6*_t129*_t132*_t71 + 5.031233239999999e-7*_t129*_t133*_t134 - _t130*_t70 - _t131*_t74 + 0.073501999999999998*_t142*_t16 - _t145*_t70 - _t146*_t74 - _t148*_t70 - _t150*_t74 + 0.0017181999999999998*_t18*_t65*_t67) + _t25*(_t130*_t151 - _t131*_t78 - _t142*_t28 + _t145*_t151 - _t146*_t78 + _t148*_t151 - _t150*_t78 - _t152*_t154 + _t155*_t157 + _t158*_t30 + _t159*_t30) + _t31*(_hc1[2]*_t120*_t126 - _t127 + (0.2e1 / 0.9e1)*_t54*_t62) - 0.2e1 / 0.3e1*_t44*_t75 + 0.2e1*_t55*_t79 + _t85*(_t130*_t160 - _t131*_t83 - _t142*_t38 + _t145*_t160 - _t146*_t83 + _t148*_t160 - _t150*_t83 - _t152*_t162 + _t155*_t164 + _t158*_t40 + _t159*_t40));
  const double d2F_dna_dgaa = _t95 + na*(-_t165*_t34 - _t166*_t92 + _t167*_t168 + _t169*_t94 - _t170*_t84 + _t21*(_t17*_t173 + _t175*_t19 - _t176*_t70 - _t177*_t74 + _t178*_t179 - _t180*_t70 - _t181*_t70 - _t182*_t183 + _t184*_t185 + _t186*_t187) + _t25*(_t151*_t176 + _t151*_t180 + _t151*_t181 - _t154*_t185 + _t157*_t187 - _t173*_t28 + _t175*_t30 - _t177*_t78 + _t179*_t188 - _t183*_t189) + _t50 + _t55*_t93 + _t85*(_t160*_t176 + _t160*_t180 + _t160*_t181 - _t162*_t185 + _t164*_t187 - _t173*_t38 + _t175*_t40 - _t177*_t83 + _t179*_t190 - _t183*_t191));
  const double d2F_dna_dla = _t105 + na*(-_t100*_t166 + _t102*_t55 + _t104*_t169 + _t104*_t192 + _t21*(_t19*_t201 - _t193*_t194 - _t195*_t196 + _t197*_t198 + _t199*_t200 - _t202*_t97 - _t203*_t97 - _t204*_t205 + _t206*_t207 + _t208*_t209) + _t25*(_t193*_t210 - _t195*_t211 - _t197*_t212 + _t199*_t213 + _t201*_t30 + _t202*_t214 + _t203*_t214 - _t204*_t215 - _t206*_t216 + _t208*_t217) + _t85*(_t193*_t218 - _t195*_t219 - _t197*_t220 + _t199*_t221 + _t201*_t40 + _t202*_t222 + _t203*_t222 - _t204*_t223 - _t206*_t224 + _t208*_t225));
  const double d2F_dna_dta = _t114 + na*(-_t107*_t48*gaa - _t111*_t166 + _t112*_t55 + _t113*_t169 + _t113*_t192 + (0.1e1 / 0.4e1)*_t128*_t227 + _t165*_t227 + _t21*(_t19*_t232 - _t194*_t228 - _t196*_t229 + _t198*_t230 + _t200*_t231 - _t205*_t235 + _t207*_t236 + _t209*_t237 - _t233*_t97 - _t234*_t97) + _t25*(_t210*_t228 - _t211*_t229 - _t212*_t230 + _t213*_t231 + _t214*_t233 + _t214*_t234 - _t215*_t235 - _t216*_t236 + _t217*_t237 + _t232*_t30) + _t85*(_t218*_t228 - _t219*_t229 - _t220*_t230 + _t221*_t231 + _t222*_t233 + _t222*_t234 - _t223*_t235 - _t224*_t236 + _t225*_t237 + _t232*_t40));
  const double d2F_dgaa2 = na*(_t21*(_t178*_t243 - _t182*_t251 + _t184*_t252 + _t186*_t253 - _t238*_t239 - _t238*_t242 + _t239*_t241 + _t241*_t242 + _t244*_t245 - _t245*_t249 + _t246*_t247 - _t247*_t250 - 0.00066703064999999988*_t248*_t69) + _t25*(-_t154*_t252 + _t157*_t253 + _t188*_t243 - _t189*_t251 + _t238*_t254 - _t238*_t255 - _t241*_t254 + _t241*_t255 - _t244*_t256 + _t246*_t257 + 0.0046751586000000015*_t248*_t76 + _t249*_t256 - _t250*_t257) + _t85*(-_t162*_t252 + _t164*_t253 + _t190*_t243 - _t191*_t251 + _t238*_t258 - _t238*_t259 - _t241*_t258 + _t241*_t259 - _t244*_t260 + _t246*_t261 + 2.9515776000000002*_t248*_t81 + _t249*_t260 - _t250*_t261) - 0.1e1 / 0.2e1*_t86*_t94);
  const double d2F_dgaa_dla = na*(-_t104*_t170 + _t21*(_t262*_t264 - _t265*_t266 - _t267*_t268 + _t269*_t270 + _t271*_t272) + _t25*(_t264*_t273 + _t265*_t274 - _t267*_t275 - _t269*_t276 + _t271*_t277) + _t85*(_t264*_t278 + _t265*_t279 - _t267*_t280 - _t269*_t281 + _t271*_t282));
  const double d2F_dgaa_dta = na*(_t108 - _t113*_t170 + _t167*_t288 + _t21*(_t262*_t283 - _t266*_t284 - _t268*_t285 + _t270*_t286 + _t272*_t287) + _t25*(_t273*_t283 + _t274*_t284 - _t275*_t285 - _t276*_t286 + _t277*_t287) + _t85*(_t278*_t283 + _t279*_t284 - _t280*_t285 - _t281*_t286 + _t282*_t287));
  const double d2F_dla2 = na*(_t21*(_t290*_t291 - _t292*_t293 - _t294*_t295 + _t296*_t297 + _t298*_t299) + _t25*(_t290*_t300 + _t292*_t301 - _t294*_t302 - _t296*_t303 + _t298*_t304) + _t85*(_t290*_t305 + _t292*_t306 - _t294*_t307 - _t296*_t308 + _t298*_t309));
  const double d2F_dla_dta = na*((0.1e1 / 0.4e1)*_t104*_t288 + _t21*(_t291*_t310 - _t293*_t311 - _t295*_t312 + _t297*_t313 + _t299*_t314) + _t25*(_t300*_t310 + _t301*_t311 - _t302*_t312 - _t303*_t313 + _t304*_t314) + _t85*(_t305*_t310 + _t306*_t311 - _t307*_t312 - _t308*_t313 + _t309*_t314));
  const double d2F_dta2 = na*(_t113*_t124*_t226 - _t125*_t32/(ta * ta * ta) + _t21*(_t291*_t315 - _t293*_t316 - _t295*_t317 + _t297*_t318 + _t299*_t319) + _t25*(_t300*_t315 + _t301*_t316 - _t302*_t317 - _t303*_t318 + _t304*_t319) + _t85*(_t305*_t315 + _t306*_t316 - _t307*_t317 - _t308*_t318 + _t309*_t319));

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
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = _t6*(-_t9 + 0.2e1*na) <= 0;
  const double _t11 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t12 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t3;
  const double _t13 = POW_1_3(0.12e2)*_t4;
  const double _t14 = _t6*(-_t9 + 0.2e1*nb) <= 0;
  const double _t20 = 0.2e1*_t6*na;
  const double _t23 = 0.2e1*_t6*nb;
  double _hc0[10];
  b98_q(p, sqrt(gaa)/(na * POW_1_3(na)), _t1*la, _t1*ta, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t5, _t7, _hc1);
  double _hc2[10];
  b98_q(p, sqrt(gbb)/(nb * POW_1_3(nb)), _t8*lb, _t8*tb, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t5, -_t7, _hc3);
  double _hc4[6];
  f_pw(p, _t13*my_piecewise3(_t10, _t11, _t12/POW_1_3(na)), 0.1e1, _hc4);
  double _hc5[6];
  f_pw(p, _t13*my_piecewise3(_t14, _t11, _t12/POW_1_3(nb)), 0.1e1, _hc5);
  double _hc6[6];
  f_pw(p, _t5, _t7, _hc6);
  const double _t15 = ((_hc0[0]) * (_hc0[0]));
  const double _t16 = 0.0121*_t15 + 0.1e1;
  const double _t17 = ((_hc2[0]) * (_hc2[0]));
  const double _t18 = 0.0121*_t17 + 0.1e1;
  const double _t19 = 2.5600000000000005*_t15 + 0.1e1;
  const double _t21 = my_piecewise3(_t20 <= p->zeta_threshold || na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc4[0]*my_piecewise3(_t10, p->zeta_threshold, _t20));
  const double _t22 = 2.5600000000000005*_t17 + 0.1e1;
  const double _t24 = my_piecewise3(_t23 <= p->zeta_threshold || nb <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc5[0]*my_piecewise3(_t14, p->zeta_threshold, _t23));
  const double _t25 = 0.070000000000000007*_hc0[0] + 0.070000000000000007*_hc2[0];
  const double _t26 = 0.019600000000000003*(((0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc2[0]) * ((0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc2[0])) + 0.1e1;

  const double zk = _hc1[0]*(0.073501999999999998*_hc0[0]/sqrt(_t16) + 0.0017181999999999998*_t15/_t16 + 0.8085) + _hc3[0]*(0.073501999999999998*_hc2[0]/sqrt(_t18) + 0.0017181999999999998*_t17/_t18 + 0.8085) + _t21*(-0.1e1 / 0.8e1*gaa/(na*ta) + 0.1e1)*(-1.53728*_hc0[0]/sqrt(_t19) + 2.3098880000000004*_t15/_t19 + 0.2606) + _t24*(-0.1e1 / 0.8e1*gbb/(nb*tb) + 0.1e1)*(-1.53728*_hc2[0]/sqrt(_t22) + 2.3098880000000004*_t17/_t22 + 0.2606) + (_hc6[0] - _t21 - _t24)*(0.95960000000000001*(_t25 * _t25)/_t26 - 2.2717000000000001*_t25/sqrt(_t26) + 1.2033);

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
  const double _t9 = (0.1e1 / 0.2e1)/_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = na - nb;
  const double _t12 = (0.1e1 / (_t7));
  const double _t13 = _t11*_t12;
  const double _t14 = sqrt(gbb);
  const double _t15 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t18 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t19 = _t12*(-_t18 + 0.2e1*na) <= 0;
  const double _t20 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t21 = (0.1e1 / (POW_1_3(na)));
  const double _t22 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t23 = _t22*_t8;
  const double _t24 = (0.1e1 / 0.2e1)*_t23;
  const double _t25 = my_piecewise3(_t19, _t20, _t21*_t24);
  const double _t26 = POW_1_3(0.12e2)*_t5;
  const double _t27 = _t26*_t9;
  const double _t28 = _t12*(-_t18 + 0.2e1*nb) <= 0;
  const double _t29 = (0.1e1 / (POW_1_3(nb)));
  const double _t30 = my_piecewise3(_t28, _t20, _t24*_t29);
  const double _t41 = 0.2e1*na;
  const double _t42 = _t12*_t41;
  const double _t43 = _t42 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t44 = my_piecewise3(_t19, p->zeta_threshold, _t42);
  const double _t47 = (0.1e1 / (na));
  const double _t48 = (0.1e1 / (ta));
  const double _t49 = (0.1e1 / 0.8e1)*_t47*_t48;
  const double _t50 = -_t49*gaa + 0.1e1;
  const double _t57 = 0.2e1*nb;
  const double _t58 = _t12*_t57;
  const double _t59 = _t58 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t60 = my_piecewise3(_t28, p->zeta_threshold, _t58);
  const double _t63 = (0.1e1 / (nb));
  const double _t64 = (0.1e1 / (tb));
  const double _t65 = (0.1e1 / 0.8e1)*_t63*_t64;
  const double _t66 = -_t65*gbb + 0.1e1;
  const double _t83 = (0.1e1 / 0.6e1)/(_t7 * POW_1_3(_t7));
  const double _t84 = _t6*_t83;
  const double _t86 = (0.1e1 / (_t7 * _t7));
  const double _t87 = _t11*_t86;
  const double _t88 = -_t12 + _t87;
  const double _t89 = -_t88;
  const double _t93 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t94 = (0.5e1 / 0.3e1)*_t93;
  const double _t99 = (0.10e2 / 0.3e1)*_t93;
  const double _t111 = _t57*_t86;
  const double _t112 = (0.1e1 / 0.6e1)*_t22/(POW_1_3(_t7) * POW_1_3(_t7));
  const double _t113 = _t112*_t29;
  const double _t114 = _t26*_t83;
  const double _t115 = -_t114*_t30;
  const double _t118 = -0.2e1*_t12;
  const double _t119 = _t41*_t86;
  const double _t120 = -_t114*_t25;
  const double _t121 = (0.1e1 / 0.6e1)*_t23;
  const double _t122 = _t112*_t21;
  const double _t125 = 0.11666666666666668*_t93;
  const double _t126 = 0.23333333333333336*_t93;
  const double _t131 = _t12 + _t87;
  const double _t132 = -_t131;
  const double _t135 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t136 = (0.5e1 / 0.3e1)*_t135;
  const double _t141 = (0.10e2 / 0.3e1)*_t135;
  const double _t155 = 0.11666666666666668*_t135;
  const double _t156 = 0.23333333333333336*_t135;
  const double _t157 = (0.1e1 / (_t1));
  const double _t162 = (0.1e1 / (_t14));
  double _hc0[10];
  b98_q(p, _t3, _t4*la, _t4*ta, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t10, _t13, _hc1);
  double _hc2[10];
  b98_q(p, _t16, _t17*lb, _t17*tb, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t10, -_t13, _hc3);
  double _hc4[6];
  f_pw(p, _t25*_t27, 0.1e1, _hc4);
  double _hc5[6];
  f_pw(p, _t27*_t30, 0.1e1, _hc5);
  double _hc6[6];
  f_pw(p, _t10, _t13, _hc6);
  double _hc7[10];
  b98_q(p, _t3, 0, 0, _hc7);
  double _hc8[10];
  b98_q(p, 0, 0, 0, _hc8);
  double _hc9[10];
  b98_q(p, _t16, 0, 0, _hc9);
  const double _t31 = ((_hc0[0]) * (_hc0[0]));
  const double _t32 = 0.0121*_t31 + 0.1e1;
  const double _t33 = pow(_t32, -0.1e1 / 0.2e1);
  const double _t34 = (0.1e1 / (_t32));
  const double _t35 = 0.073501999999999998*_hc0[0]*_t33 + 0.0017181999999999998*_t31*_t34 + 0.8085;
  const double _t36 = ((_hc2[0]) * (_hc2[0]));
  const double _t37 = 0.0121*_t36 + 0.1e1;
  const double _t38 = pow(_t37, -0.1e1 / 0.2e1);
  const double _t39 = (0.1e1 / (_t37));
  const double _t40 = 0.073501999999999998*_hc2[0]*_t38 + 0.0017181999999999998*_t36*_t39 + 0.8085;
  const double _t45 = (0.1e1 / 0.2e1)*_hc4[0];
  const double _t46 = my_piecewise3(_t43, 0, _t44*_t45);
  const double _t51 = 2.5600000000000005*_t31 + 0.1e1;
  const double _t52 = pow(_t51, -0.1e1 / 0.2e1);
  const double _t53 = 1.53728*_t52;
  const double _t54 = (0.1e1 / (_t51));
  const double _t55 = -_hc0[0]*_t53 + 2.3098880000000004*_t31*_t54 + 0.2606;
  const double _t56 = _t50*_t55;
  const double _t61 = (0.1e1 / 0.2e1)*_hc5[0];
  const double _t62 = my_piecewise3(_t59, 0, _t60*_t61);
  const double _t67 = 2.5600000000000005*_t36 + 0.1e1;
  const double _t68 = pow(_t67, -0.1e1 / 0.2e1);
  const double _t69 = 1.53728*_t68;
  const double _t70 = (0.1e1 / (_t67));
  const double _t71 = -_hc2[0]*_t69 + 2.3098880000000004*_t36*_t70 + 0.2606;
  const double _t72 = _t66*_t71;
  const double _t73 = 0.070000000000000007*_hc0[0] + 0.070000000000000007*_hc2[0];
  const double _t74 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc2[0];
  const double _t75 = 0.019600000000000003*(_t74 * _t74) + 0.1e1;
  const double _t76 = pow(_t75, -0.1e1 / 0.2e1);
  const double _t77 = 2.2717000000000001*_t76;
  const double _t78 = (_t73 * _t73);
  const double _t79 = (0.1e1 / (_t75));
  const double _t80 = -_t73*_t77 + 0.95960000000000001*_t78*_t79 + 1.2033;
  const double _t81 = _hc6[0] - _t46 - _t62;
  const double _t82 = _hc1[0]*_t35 + _hc3[0]*_t40 + _t46*_t56 + _t62*_t72 + _t80*_t81;
  const double _t85 = -_hc1[3]*_t84;
  const double _t90 = -_hc3[3]*_t84;
  const double _t91 = _t46*_t55;
  const double _t92 = (0.1e1 / 0.8e1)*_t91*gaa;
  const double _t95 = _hc8[1]*ta;
  const double _t96 = _hc8[3]*la;
  const double _t97 = _hc7[6]*_t1/(na * na * POW_1_3(na));
  const double _t98 = -_t94*_t95 - _t94*_t96 - 0.4e1 / 0.3e1*_t97;
  const double _t100 = -_t95*_t99 - _t96*_t99 - 0.8e1 / 0.3e1*_t97;
  const double _t101 = pow(_t32, -0.3e1 / 0.2e1);
  const double _t102 = 0.00044468709999999996*_t101;
  const double _t103 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t104 = _t100*_t103;
  const double _t105 = (0.1e1 / (_t32 * _t32));
  const double _t106 = 2.0790219999999998e-5*_t105;
  const double _t107 = pow(_t51, -0.3e1 / 0.2e1);
  const double _t108 = (0.1e1 / (_t51 * _t51));
  const double _t109 = 5.9133132800000023*_t108;
  const double _t110 = _t46*_t50;
  const double _t116 = (0.1e1 / 0.2e1)*_hc5[3]*_t60;
  const double _t117 = my_piecewise3(_t59, 0, _t116*(_t115 + _t27*my_piecewise3(_t28, 0, _t113)) + _t61*my_piecewise3(_t28, 0, -_t111));
  const double _t123 = (0.1e1 / 0.2e1)*_hc4[3]*_t44;
  const double _t124 = my_piecewise3(_t43, 0, _t123*(_t120 + _t27*my_piecewise3(_t19, 0, -_t121*_t2 + _t122)) + _t45*my_piecewise3(_t19, 0, -_t118 - _t119));
  const double _t127 = pow(_t75, -0.3e1 / 0.2e1);
  const double _t128 = _t78/(_t75 * _t75);
  const double _t129 = 0.018808160000000004*_t128;
  const double _t130 = _hc6[3]*_t84;
  const double _t133 = _t62*_t71;
  const double _t134 = (0.1e1 / 0.8e1)*_t133*gbb;
  const double _t137 = _hc8[1]*tb;
  const double _t138 = _hc8[3]*lb;
  const double _t139 = _hc9[6]*_t14/(nb * nb * POW_1_3(nb));
  const double _t140 = -_t136*_t137 - _t136*_t138 - 0.4e1 / 0.3e1*_t139;
  const double _t142 = -_t137*_t141 - _t138*_t141 - 0.8e1 / 0.3e1*_t139;
  const double _t143 = pow(_t37, -0.3e1 / 0.2e1);
  const double _t144 = 0.00044468709999999996*_t143;
  const double _t145 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t146 = _t142*_t145;
  const double _t147 = (0.1e1 / (_t37 * _t37));
  const double _t148 = 2.0790219999999998e-5*_t147;
  const double _t149 = pow(_t67, -0.3e1 / 0.2e1);
  const double _t150 = (0.1e1 / (_t67 * _t67));
  const double _t151 = 5.9133132800000023*_t150;
  const double _t152 = _t62*_t66;
  const double _t153 = my_piecewise3(_t43, 0, _t123*(_t120 + _t27*my_piecewise3(_t19, 0, _t122)) + _t45*my_piecewise3(_t19, 0, -_t119));
  const double _t154 = my_piecewise3(_t59, 0, _t116*(_t115 + _t27*my_piecewise3(_t28, 0, _t113 - _t121*_t15)) + _t61*my_piecewise3(_t28, 0, -_t111 - _t118));
  const double _t158 = _hc7[6]*_t157*_t2;
  const double _t159 = _t103*_t158;
  const double _t160 = 0.079509500000000011*_t76;
  const double _t161 = 0.0094040800000000022*_t128;
  const double _t163 = _hc9[6]*_t15*_t162;
  const double _t164 = _t145*_t163;
  const double _t165 = _hc8[3]*_t4;
  const double _t166 = 0.00088937419999999992*_t101;
  const double _t167 = _t103*_t165;
  const double _t168 = 4.1580439999999995e-5*_t105;
  const double _t169 = 11.826626560000005*_t108;
  const double _t170 = 0.15901900000000002*_t76;
  const double _t171 = _hc8[3]*_t17;
  const double _t172 = 0.00088937419999999992*_t143;
  const double _t173 = _t145*_t171;
  const double _t174 = 4.1580439999999995e-5*_t147;
  const double _t175 = 11.826626560000005*_t150;
  const double _t176 = _hc8[1]*_t4;
  const double _t177 = _t103*_t176;
  const double _t178 = _hc8[1]*_t17;
  const double _t179 = _t145*_t178;

  const double zk = _t82;
  const double dF_dna = _t7*(_hc1[0]*(0.0017181999999999998*_hc0[0]*_t100*_t34 - _t100*_t102*_t31 - _t104*_t106 + 0.073501999999999998*_t33*_t98) + _t110*(2.3098880000000004*_hc0[0]*_t100*_t54 + 1.9677184000000003*_t100*_t107*_t31 - _t104*_t109 - _t53*_t98) + _t117*_t72 + _t124*_t56 + _t35*(_hc1[1]*_t89 + _t85) + _t40*(_hc3[1]*_t88 + _t90) + _t48*_t92/(na * na) + _t80*(_hc6[1]*_t89 - _t117 - _t124 - _t130) + _t81*(0.022262660000000004*_t127*_t73*_t74*_t98 - _t129*_t74*_t98 + 0.95960000000000001*_t73*_t79*(-_t126*_t95 - _t126*_t96 - 0.18666666666666668*_t97) - _t77*(-_t125*_t95 - _t125*_t96 - 0.093333333333333338*_t97))) + _t82;
  const double dF_dnb = _t7*(_hc3[0]*(0.0017181999999999998*_hc2[0]*_t142*_t39 + 0.073501999999999998*_t140*_t38 - _t142*_t144*_t36 - _t146*_t148) + _t134*_t64/(nb * nb) + _t152*(2.3098880000000004*_hc2[0]*_t142*_t70 - _t140*_t69 + 1.9677184000000003*_t142*_t149*_t36 - _t146*_t151) + _t153*_t56 + _t154*_t72 + _t35*(_hc1[1]*_t132 + _t85) + _t40*(_hc3[1]*_t131 + _t90) + _t80*(_hc6[1]*_t132 - _t130 - _t153 - _t154) + _t81*(0.022262660000000004*_t127*_t140*_t73*_t74 - _t129*_t140*_t74 + 0.95960000000000001*_t73*_t79*(-_t137*_t156 - _t138*_t156 - 0.18666666666666668*_t139) - _t77*(-_t137*_t155 - _t138*_t155 - 0.093333333333333338*_t139))) + _t82;
  const double dF_dgaa = _t7*(_hc1[0]*(0.0017181999999999998*_hc0[0]*_hc7[6]*_t157*_t2*_t34 + 0.036750999999999999*_hc7[6]*_t157*_t2*_t33 - _t102*_t158*_t31 - _t106*_t159) + _t110*(2.3098880000000004*_hc0[0]*_hc7[6]*_t157*_t2*_t54 + 1.9677184000000003*_hc7[6]*_t107*_t157*_t2*_t31 - _t109*_t159 - 0.76863999999999999*_t158*_t52) - _t49*_t91 + _t81*(0.011131330000000002*_hc7[6]*_t127*_t157*_t2*_t73*_t74 + 0.067172000000000009*_hc7[6]*_t157*_t2*_t73*_t79 - _t158*_t160 - _t158*_t161*_t74));
  const double dF_dgab = 0;
  const double dF_dgbb = _t7*(_hc3[0]*(0.0017181999999999998*_hc2[0]*_hc9[6]*_t15*_t162*_t39 + 0.036750999999999999*_hc9[6]*_t15*_t162*_t38 - _t144*_t163*_t36 - _t148*_t164) - _t133*_t65 + _t152*(2.3098880000000004*_hc2[0]*_hc9[6]*_t15*_t162*_t70 + 1.9677184000000003*_hc9[6]*_t149*_t15*_t162*_t36 - _t151*_t164 - 0.76863999999999999*_t163*_t68) + _t81*(0.011131330000000002*_hc9[6]*_t127*_t15*_t162*_t73*_t74 + 0.067172000000000009*_hc9[6]*_t15*_t162*_t73*_t79 - _t160*_t163 - _t161*_t163*_t74));
  const double dF_dla = _t7*(_hc1[0]*(0.0034363999999999996*_hc0[0]*_hc8[3]*_t34*_t4 + 0.073501999999999998*_hc8[3]*_t33*_t4 - _t165*_t166*_t31 - _t167*_t168) + _t110*(4.6197760000000008*_hc0[0]*_hc8[3]*_t4*_t54 + 3.9354368000000006*_hc8[3]*_t107*_t31*_t4 - _t165*_t53 - _t167*_t169) + _t81*(0.022262660000000004*_hc8[3]*_t127*_t4*_t73*_t74 + 0.13434400000000002*_hc8[3]*_t4*_t73*_t79 - _t129*_t165*_t74 - _t165*_t170));
  const double dF_dlb = _t7*(_hc3[0]*(0.0034363999999999996*_hc2[0]*_hc8[3]*_t17*_t39 + 0.073501999999999998*_hc8[3]*_t17*_t38 - _t171*_t172*_t36 - _t173*_t174) + _t152*(4.6197760000000008*_hc2[0]*_hc8[3]*_t17*_t70 + 3.9354368000000006*_hc8[3]*_t149*_t17*_t36 - _t171*_t69 - _t173*_t175) + _t81*(0.022262660000000004*_hc8[3]*_t127*_t17*_t73*_t74 + 0.13434400000000002*_hc8[3]*_t17*_t73*_t79 - _t129*_t171*_t74 - _t170*_t171));
  const double dF_dta = _t7*(_hc1[0]*(0.0034363999999999996*_hc0[0]*_hc8[1]*_t34*_t4 + 0.073501999999999998*_hc8[1]*_t33*_t4 - _t166*_t176*_t31 - _t168*_t177) + _t110*(4.6197760000000008*_hc0[0]*_hc8[1]*_t4*_t54 + 3.9354368000000006*_hc8[1]*_t107*_t31*_t4 - _t169*_t177 - _t176*_t53) + _t47*_t92/(ta * ta) + _t81*(0.022262660000000004*_hc8[1]*_t127*_t4*_t73*_t74 + 0.13434400000000002*_hc8[1]*_t4*_t73*_t79 - _t129*_t176*_t74 - _t170*_t176));
  const double dF_dtb = _t7*(_hc3[0]*(0.0034363999999999996*_hc2[0]*_hc8[1]*_t17*_t39 + 0.073501999999999998*_hc8[1]*_t17*_t38 - _t172*_t178*_t36 - _t174*_t179) + _t134*_t63/(tb * tb) + _t152*(4.6197760000000008*_hc2[0]*_hc8[1]*_t17*_t70 + 3.9354368000000006*_hc8[1]*_t149*_t17*_t36 - _t175*_t179 - _t178*_t69) + _t81*(0.022262660000000004*_hc8[1]*_t127*_t17*_t73*_t74 + 0.13434400000000002*_hc8[1]*_t17*_t73*_t79 - _t129*_t178*_t74 - _t170*_t178));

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
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = _t5*_t6;
  const double _t8 = na + nb;
  const double _t9 = POW_1_3(_t8);
  const double _t10 = (0.1e1 / 0.2e1)/_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = na - nb;
  const double _t13 = (0.1e1 / (_t8));
  const double _t14 = _t12*_t13;
  const double _t15 = sqrt(gbb);
  const double _t16 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t17 = _t15*_t16;
  const double _t18 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t19 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t20 = _t13*(-_t19 + 0.2e1*na) <= 0;
  const double _t21 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t22 = (0.1e1 / (POW_1_3(na)));
  const double _t23 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t24 = _t23*_t9;
  const double _t25 = (0.1e1 / 0.2e1)*_t24;
  const double _t26 = my_piecewise3(_t20, _t21, _t22*_t25);
  const double _t27 = POW_1_3(0.12e2)*_t6;
  const double _t28 = _t10*_t27;
  const double _t29 = _t13*(-_t19 + 0.2e1*nb) <= 0;
  const double _t30 = (0.1e1 / (POW_1_3(nb)));
  const double _t31 = my_piecewise3(_t29, _t21, _t25*_t30);
  const double _t46 = 0.2e1*na;
  const double _t47 = _t13*_t46;
  const double _t48 = _t47 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t49 = my_piecewise3(_t20, p->zeta_threshold, _t47);
  const double _t52 = (0.1e1 / (ta));
  const double _t53 = (0.1e1 / 0.8e1)*_t52;
  const double _t54 = (0.1e1 / (na));
  const double _t55 = _t54*gaa;
  const double _t56 = -_t53*_t55 + 0.1e1;
  const double _t64 = 0.2e1*nb;
  const double _t65 = _t13*_t64;
  const double _t66 = _t65 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t67 = my_piecewise3(_t29, p->zeta_threshold, _t65);
  const double _t70 = (0.1e1 / (tb));
  const double _t71 = (0.1e1 / 0.8e1)*_t70;
  const double _t72 = (0.1e1 / (nb));
  const double _t73 = _t72*gbb;
  const double _t74 = -_t71*_t73 + 0.1e1;
  const double _t94 = (0.1e1 / (_t8 * POW_1_3(_t8)));
  const double _t95 = (0.1e1 / 0.6e1)*_t94;
  const double _t98 = (0.1e1 / (_t8 * _t8));
  const double _t99 = _t12*_t98;
  const double _t100 = -_t13 + _t99;
  const double _t101 = -_t100;
  const double _t104 = _t7*_t95;
  const double _t109 = (0.1e1 / (na * na));
  const double _t112 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t113 = (0.5e1 / 0.3e1)*_t112;
  const double _t116 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t120 = (0.10e2 / 0.3e1)*_t112;
  const double _t137 = _t64*_t98;
  const double _t138 = my_piecewise3(_t29, 0, -_t137);
  const double _t139 = _t23/(POW_1_3(_t8) * POW_1_3(_t8));
  const double _t140 = (0.1e1 / 0.6e1)*_t139;
  const double _t141 = _t140*_t30;
  const double _t142 = my_piecewise3(_t29, 0, _t141);
  const double _t143 = _t27*_t95;
  const double _t144 = -_t143*_t31;
  const double _t145 = _t142*_t28 + _t144;
  const double _t147 = (0.1e1 / 0.2e1)*_t67;
  const double _t150 = -0.2e1*_t13;
  const double _t151 = _t46*_t98;
  const double _t152 = my_piecewise3(_t20, 0, -_t150 - _t151);
  const double _t153 = -_t143*_t26;
  const double _t154 = (0.1e1 / 0.6e1)*_t24;
  const double _t155 = _t140*_t22;
  const double _t156 = my_piecewise3(_t20, 0, -_t154*_t2 + _t155);
  const double _t157 = _t153 + _t156*_t28;
  const double _t159 = (0.1e1 / 0.2e1)*_t49;
  const double _t162 = 0.11666666666666668*_t112;
  const double _t164 = 0.23333333333333336*_t112;
  const double _t177 = _t13 + _t99;
  const double _t180 = -_t177;
  const double _t183 = (0.1e1 / (nb * nb));
  const double _t187 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t188 = (0.5e1 / 0.3e1)*_t187;
  const double _t191 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t195 = (0.10e2 / 0.3e1)*_t187;
  const double _t212 = my_piecewise3(_t20, 0, -_t151);
  const double _t213 = my_piecewise3(_t20, 0, _t155);
  const double _t214 = _t153 + _t213*_t28;
  const double _t218 = my_piecewise3(_t29, 0, -_t137 - _t150);
  const double _t219 = my_piecewise3(_t29, 0, _t141 - _t154*_t16);
  const double _t220 = _t144 + _t219*_t28;
  const double _t224 = 0.11666666666666668*_t187;
  const double _t226 = 0.23333333333333336*_t187;
  const double _t234 = (0.1e1 / (_t1));
  const double _t245 = (0.1e1 / (_t15));
  const double _t278 = (0.1e1 / (ta * ta));
  const double _t279 = (0.1e1 / 0.8e1)*_t278;
  const double _t289 = (0.1e1 / (tb * tb));
  const double _t290 = (0.1e1 / 0.8e1)*_t289;
  const double _t297 = (0.1e1 / 0.4e1)*_t52;
  const double _t298 = _t297*gaa;
  const double _t300 = (0.1e1 / (na * na * na));
  const double _t302 = (0.1e1 / (_t8 * _t8 * POW_1_3(_t8)));
  const double _t303 = (0.2e1 / 0.9e1)*_t302;
  const double _t305 = 0.2e1*_t98;
  const double _t306 = -_t305;
  const double _t307 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t308 = 0.2e1*_t12*_t307;
  const double _t309 = _t306 + _t308;
  const double _t312 = _t303*_t7;
  const double _t323 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t324 = (0.40e2 / 0.9e1)*_t323;
  const double _t326 = gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t327 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t330 = (0.80e2 / 0.9e1)*_t323;
  const double _t337 = 0.5e1*_t112;
  const double _t339 = 0.4e1*_t307;
  const double _t340 = _t339*nb;
  const double _t342 = (0.1e1 / 0.3e1)*_t27*_t94;
  const double _t343 = (0.1e1 / 0.9e1)*_t23/(_t8 * POW_1_3(_t8) * POW_1_3(_t8));
  const double _t344 = _t30*_t343;
  const double _t345 = _t27*_t303;
  const double _t346 = _t31*_t345;
  const double _t354 = -0.4e1*_t98;
  const double _t355 = _t339*na;
  const double _t357 = _t26*_t345;
  const double _t358 = _t139*_t2;
  const double _t359 = _t22*_t343;
  const double _t362 = 0.31111111111111112*_t323;
  const double _t363 = 0.62222222222222223*_t323;
  const double _t375 = (0.5e1 / 0.6e1)*_t112;
  const double _t391 = (0.5e1 / 0.6e1)*_t187;
  const double _t402 = _t139*_t16;
  const double _t407 = (0.1e1 / 0.4e1)*_t70;
  const double _t410 = (0.1e1 / (nb * nb * nb));
  const double _t411 = _t305 + _t308;
  const double _t420 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t421 = (0.40e2 / 0.9e1)*_t420;
  const double _t422 = gbb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t423 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t426 = (0.80e2 / 0.9e1)*_t420;
  const double _t433 = 0.5e1*_t187;
  const double _t442 = 0.31111111111111112*_t420;
  const double _t443 = 0.62222222222222223*_t420;
  const double _t626 = _t112/gaa;
  const double _t658 = _t187/gbb;
  const double _t732 = _t18*_t4;
  double _hc0[10];
  b98_q(p, _t3, _t4*la, _t4*ta, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t11, _t14, _hc1);
  double _hc2[10];
  b98_q(p, _t17, _t18*lb, _t18*tb, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t11, -_t14, _hc3);
  double _hc4[6];
  f_pw(p, _t26*_t28, 0.1e1, _hc4);
  double _hc5[6];
  f_pw(p, _t28*_t31, 0.1e1, _hc5);
  double _hc6[6];
  f_pw(p, _t11, _t14, _hc6);
  double _hc7[10];
  b98_q(p, _t3, 0, 0, _hc7);
  double _hc8[10];
  b98_q(p, 0, 0, 0, _hc8);
  double _hc9[10];
  b98_q(p, _t17, 0, 0, _hc9);
  const double _t32 = ((_hc0[0]) * (_hc0[0]));
  const double _t33 = 0.0121*_t32 + 0.1e1;
  const double _t34 = pow(_t33, -0.1e1 / 0.2e1);
  const double _t35 = 0.073501999999999998*_t34;
  const double _t36 = (0.1e1 / (_t33));
  const double _t37 = 0.0017181999999999998*_t36;
  const double _t38 = _hc0[0]*_t35 + _t32*_t37 + 0.8085;
  const double _t39 = ((_hc2[0]) * (_hc2[0]));
  const double _t40 = 0.0121*_t39 + 0.1e1;
  const double _t41 = pow(_t40, -0.1e1 / 0.2e1);
  const double _t42 = 0.073501999999999998*_t41;
  const double _t43 = (0.1e1 / (_t40));
  const double _t44 = 0.0017181999999999998*_t43;
  const double _t45 = _hc2[0]*_t42 + _t39*_t44 + 0.8085;
  const double _t50 = (0.1e1 / 0.2e1)*_hc4[0];
  const double _t51 = my_piecewise3(_t48, 0, _t49*_t50);
  const double _t57 = 2.5600000000000005*_t32 + 0.1e1;
  const double _t58 = pow(_t57, -0.1e1 / 0.2e1);
  const double _t59 = 1.53728*_t58;
  const double _t60 = (0.1e1 / (_t57));
  const double _t61 = 2.3098880000000004*_t60;
  const double _t62 = -_hc0[0]*_t59 + _t32*_t61 + 0.2606;
  const double _t63 = _t56*_t62;
  const double _t68 = (0.1e1 / 0.2e1)*_hc5[0];
  const double _t69 = my_piecewise3(_t66, 0, _t67*_t68);
  const double _t75 = 2.5600000000000005*_t39 + 0.1e1;
  const double _t76 = pow(_t75, -0.1e1 / 0.2e1);
  const double _t77 = 1.53728*_t76;
  const double _t78 = (0.1e1 / (_t75));
  const double _t79 = 2.3098880000000004*_t78;
  const double _t80 = -_hc2[0]*_t77 + _t39*_t79 + 0.2606;
  const double _t81 = _t74*_t80;
  const double _t82 = 0.070000000000000007*_hc0[0] + 0.070000000000000007*_hc2[0];
  const double _t83 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc2[0];
  const double _t84 = (_t83 * _t83);
  const double _t85 = 0.019600000000000003*_t84 + 0.1e1;
  const double _t86 = pow(_t85, -0.1e1 / 0.2e1);
  const double _t87 = 2.2717000000000001*_t86;
  const double _t88 = (_t82 * _t82);
  const double _t89 = (0.1e1 / (_t85));
  const double _t90 = 0.95960000000000001*_t89;
  const double _t91 = -_t82*_t87 + _t88*_t90 + 1.2033;
  const double _t92 = _hc6[0] - _t51 - _t69;
  const double _t93 = _hc1[0]*_t38 + _hc3[0]*_t45 + _t51*_t63 + _t69*_t81 + _t91*_t92;
  const double _t96 = _hc1[3]*_t7;
  const double _t97 = -_t95*_t96;
  const double _t102 = _hc1[1]*_t101 + _t97;
  const double _t103 = _t102*_t38;
  const double _t105 = -_hc3[3]*_t104;
  const double _t106 = _hc3[1]*_t100 + _t105;
  const double _t107 = _t106*_t45;
  const double _t108 = _t53*_t62;
  const double _t110 = _t109*_t51;
  const double _t111 = _t108*_t110;
  const double _t114 = _hc8[1]*ta;
  const double _t115 = _hc8[3]*la;
  const double _t117 = _hc7[6]*_t1;
  const double _t118 = _t116*_t117;
  const double _t119 = -_t113*_t114 - _t113*_t115 - 0.4e1 / 0.3e1*_t118;
  const double _t121 = -_t114*_t120 - _t115*_t120 - 0.8e1 / 0.3e1*_t118;
  const double _t122 = _t121*_t32;
  const double _t123 = pow(_t33, -0.3e1 / 0.2e1);
  const double _t124 = 0.00044468709999999996*_t123;
  const double _t125 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t126 = _t121*_t125;
  const double _t127 = (0.1e1 / (_t33 * _t33));
  const double _t128 = 2.0790219999999998e-5*_t127;
  const double _t129 = 0.0017181999999999998*_hc0[0]*_t121*_t36 + 0.073501999999999998*_t119*_t34 - _t122*_t124 - _t126*_t128;
  const double _t130 = _hc1[0]*_t129;
  const double _t131 = pow(_t57, -0.3e1 / 0.2e1);
  const double _t132 = (0.1e1 / (_t57 * _t57));
  const double _t133 = 5.9133132800000023*_t132;
  const double _t134 = 2.3098880000000004*_hc0[0]*_t121*_t60 - _t119*_t59 + 1.9677184000000003*_t121*_t131*_t32 - _t126*_t133;
  const double _t135 = _t51*_t56;
  const double _t136 = _t134*_t135;
  const double _t146 = _hc5[3]*_t145;
  const double _t148 = my_piecewise3(_t66, 0, _t138*_t68 + _t146*_t147);
  const double _t149 = _t148*_t81;
  const double _t158 = _hc4[3]*_t157;
  const double _t160 = my_piecewise3(_t48, 0, _t152*_t50 + _t158*_t159);
  const double _t161 = _t160*_t63;
  const double _t163 = -_t114*_t162 - _t115*_t162 - 0.093333333333333338*_t118;
  const double _t165 = -_t114*_t164 - _t115*_t164 - 0.18666666666666668*_t118;
  const double _t166 = pow(_t85, -0.3e1 / 0.2e1);
  const double _t167 = _t119*_t83;
  const double _t168 = (0.1e1 / (_t85 * _t85));
  const double _t169 = _t168*_t88;
  const double _t170 = 0.018808160000000004*_t169;
  const double _t171 = 0.022262660000000004*_t119*_t166*_t82*_t83 - _t163*_t87 + 0.95960000000000001*_t165*_t82*_t89 - _t167*_t170;
  const double _t172 = _t171*_t92;
  const double _t173 = _hc6[3]*_t104;
  const double _t174 = _hc6[1]*_t101 - _t148 - _t160 - _t173;
  const double _t175 = _t174*_t91;
  const double _t176 = _t103 + _t107 + _t111*gaa + _t130 + _t136 + _t149 + _t161 + _t172 + _t175;
  const double _t178 = _hc3[1]*_t177 + _t105;
  const double _t179 = _t178*_t45;
  const double _t181 = _hc1[1]*_t180 + _t97;
  const double _t182 = _t181*_t38;
  const double _t184 = _t71*_t80;
  const double _t185 = _t183*_t184;
  const double _t186 = _t185*_t69;
  const double _t189 = _hc8[1]*tb;
  const double _t190 = _hc8[3]*lb;
  const double _t192 = _hc9[6]*_t15;
  const double _t193 = _t191*_t192;
  const double _t194 = -_t188*_t189 - _t188*_t190 - 0.4e1 / 0.3e1*_t193;
  const double _t196 = -_t189*_t195 - _t190*_t195 - 0.8e1 / 0.3e1*_t193;
  const double _t197 = _t196*_t39;
  const double _t198 = pow(_t40, -0.3e1 / 0.2e1);
  const double _t199 = 0.00044468709999999996*_t198;
  const double _t200 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t201 = _t196*_t200;
  const double _t202 = (0.1e1 / (_t40 * _t40));
  const double _t203 = 2.0790219999999998e-5*_t202;
  const double _t204 = 0.0017181999999999998*_hc2[0]*_t196*_t43 + 0.073501999999999998*_t194*_t41 - _t197*_t199 - _t201*_t203;
  const double _t205 = _hc3[0]*_t204;
  const double _t206 = pow(_t75, -0.3e1 / 0.2e1);
  const double _t207 = (0.1e1 / (_t75 * _t75));
  const double _t208 = 5.9133132800000023*_t207;
  const double _t209 = 2.3098880000000004*_hc2[0]*_t196*_t78 - _t194*_t77 + 1.9677184000000003*_t196*_t206*_t39 - _t201*_t208;
  const double _t210 = _t69*_t74;
  const double _t211 = _t209*_t210;
  const double _t215 = _hc4[3]*_t214;
  const double _t216 = my_piecewise3(_t48, 0, _t159*_t215 + _t212*_t50);
  const double _t217 = _t216*_t63;
  const double _t221 = _hc5[3]*_t220;
  const double _t222 = my_piecewise3(_t66, 0, _t147*_t221 + _t218*_t68);
  const double _t223 = _t222*_t81;
  const double _t225 = -_t189*_t224 - _t190*_t224 - 0.093333333333333338*_t193;
  const double _t227 = -_t189*_t226 - _t190*_t226 - 0.18666666666666668*_t193;
  const double _t228 = _t194*_t83;
  const double _t229 = 0.022262660000000004*_t166*_t194*_t82*_t83 - _t170*_t228 - _t225*_t87 + 0.95960000000000001*_t227*_t82*_t89;
  const double _t230 = _t229*_t92;
  const double _t231 = _hc6[1]*_t180 - _t173 - _t216 - _t222;
  const double _t232 = _t231*_t91;
  const double _t233 = _t179 + _t182 + _t186*gbb + _t205 + _t211 + _t217 + _t223 + _t230 + _t232;
  const double _t235 = _hc7[6]*_t234;
  const double _t236 = _t2*_t235;
  const double _t237 = _t125*_t236;
  const double _t238 = 0.0017181999999999998*_hc0[0]*_hc7[6]*_t2*_t234*_t36 + 0.036750999999999999*_hc7[6]*_t2*_t234*_t34 - _t124*_t236*_t32 - _t128*_t237;
  const double _t239 = _t51*_t54;
  const double _t240 = 2.3098880000000004*_hc0[0]*_hc7[6]*_t2*_t234*_t60 + 1.9677184000000003*_hc7[6]*_t131*_t2*_t234*_t32 - _t133*_t237 - 0.76863999999999999*_t236*_t58;
  const double _t241 = 0.079509500000000011*_t86;
  const double _t242 = 0.0094040800000000022*_t169;
  const double _t243 = 0.011131330000000002*_hc7[6]*_t166*_t2*_t234*_t82*_t83 + 0.067172000000000009*_hc7[6]*_t2*_t234*_t82*_t89 - _t236*_t241 - _t236*_t242*_t83;
  const double _t244 = _hc1[0]*_t238 - _t108*_t239 + _t135*_t240 + _t243*_t92;
  const double _t246 = _hc9[6]*_t245;
  const double _t247 = _t16*_t246;
  const double _t248 = _t200*_t247;
  const double _t249 = 0.0017181999999999998*_hc2[0]*_hc9[6]*_t16*_t245*_t43 + 0.036750999999999999*_hc9[6]*_t16*_t245*_t41 - _t199*_t247*_t39 - _t203*_t248;
  const double _t250 = _t69*_t72;
  const double _t251 = 2.3098880000000004*_hc2[0]*_hc9[6]*_t16*_t245*_t78 + 1.9677184000000003*_hc9[6]*_t16*_t206*_t245*_t39 - _t208*_t248 - 0.76863999999999999*_t247*_t76;
  const double _t252 = 0.011131330000000002*_hc9[6]*_t16*_t166*_t245*_t82*_t83 + 0.067172000000000009*_hc9[6]*_t16*_t245*_t82*_t89 - _t241*_t247 - _t242*_t247*_t83;
  const double _t253 = _hc3[0]*_t249 - _t184*_t250 + _t210*_t251 + _t252*_t92;
  const double _t254 = _hc8[3]*_t4;
  const double _t255 = 0.00088937419999999992*_t123;
  const double _t256 = _t125*_t254;
  const double _t257 = 4.1580439999999995e-5*_t127;
  const double _t258 = 0.0034363999999999996*_hc0[0]*_hc8[3]*_t36*_t4 + 0.073501999999999998*_hc8[3]*_t34*_t4 - _t254*_t255*_t32 - _t256*_t257;
  const double _t259 = 11.826626560000005*_t132;
  const double _t260 = 4.6197760000000008*_hc0[0]*_hc8[3]*_t4*_t60 + 3.9354368000000006*_hc8[3]*_t131*_t32*_t4 - _t254*_t59 - _t256*_t259;
  const double _t261 = 0.15901900000000002*_t86;
  const double _t262 = _t254*_t83;
  const double _t263 = 0.022262660000000004*_hc8[3]*_t166*_t4*_t82*_t83 + 0.13434400000000002*_hc8[3]*_t4*_t82*_t89 - _t170*_t262 - _t254*_t261;
  const double _t264 = _hc1[0]*_t258 + _t135*_t260 + _t263*_t92;
  const double _t265 = _hc8[3]*_t18;
  const double _t266 = 0.00088937419999999992*_t198;
  const double _t267 = _t200*_t265;
  const double _t268 = 4.1580439999999995e-5*_t202;
  const double _t269 = 0.0034363999999999996*_hc2[0]*_hc8[3]*_t18*_t43 + 0.073501999999999998*_hc8[3]*_t18*_t41 - _t265*_t266*_t39 - _t267*_t268;
  const double _t270 = 11.826626560000005*_t207;
  const double _t271 = 4.6197760000000008*_hc2[0]*_hc8[3]*_t18*_t78 + 3.9354368000000006*_hc8[3]*_t18*_t206*_t39 - _t265*_t77 - _t267*_t270;
  const double _t272 = _t265*_t83;
  const double _t273 = 0.022262660000000004*_hc8[3]*_t166*_t18*_t82*_t83 + 0.13434400000000002*_hc8[3]*_t18*_t82*_t89 - _t170*_t272 - _t261*_t265;
  const double _t274 = _hc3[0]*_t269 + _t210*_t271 + _t273*_t92;
  const double _t275 = _hc8[1]*_t4;
  const double _t276 = _t125*_t275;
  const double _t277 = 0.0034363999999999996*_hc0[0]*_hc8[1]*_t36*_t4 + 0.073501999999999998*_hc8[1]*_t34*_t4 - _t255*_t275*_t32 - _t257*_t276;
  const double _t280 = _t279*_t62;
  const double _t281 = _t280*_t55;
  const double _t282 = 4.6197760000000008*_hc0[0]*_hc8[1]*_t4*_t60 + 3.9354368000000006*_hc8[1]*_t131*_t32*_t4 - _t259*_t276 - _t275*_t59;
  const double _t283 = _t275*_t83;
  const double _t284 = 0.022262660000000004*_hc8[1]*_t166*_t4*_t82*_t83 + 0.13434400000000002*_hc8[1]*_t4*_t82*_t89 - _t170*_t283 - _t261*_t275;
  const double _t285 = _hc1[0]*_t277 + _t135*_t282 + _t281*_t51 + _t284*_t92;
  const double _t286 = _hc8[1]*_t18;
  const double _t287 = _t200*_t286;
  const double _t288 = 0.0034363999999999996*_hc2[0]*_hc8[1]*_t18*_t43 + 0.073501999999999998*_hc8[1]*_t18*_t41 - _t266*_t286*_t39 - _t268*_t287;
  const double _t291 = _t290*_t80;
  const double _t292 = _t291*_t73;
  const double _t293 = 4.6197760000000008*_hc2[0]*_hc8[1]*_t18*_t78 + 3.9354368000000006*_hc8[1]*_t18*_t206*_t39 - _t270*_t287 - _t286*_t77;
  const double _t294 = _t286*_t83;
  const double _t295 = 0.022262660000000004*_hc8[1]*_t166*_t18*_t82*_t83 + 0.13434400000000002*_hc8[1]*_t18*_t82*_t89 - _t170*_t294 - _t261*_t286;
  const double _t296 = _hc3[0]*_t288 + _t210*_t293 + _t292*_t69 + _t295*_t92;
  const double _t299 = _t298*_t62;
  const double _t301 = _t51*_t62;
  const double _t304 = _t303*_t96;
  const double _t310 = -_hc1[5]*_t104;
  const double _t311 = -_hc1[4]*_t104;
  const double _t313 = _hc3[3]*_t312;
  const double _t314 = -_hc3[5]*_t104;
  const double _t315 = -_hc3[4]*_t104;
  const double _t316 = _t160*_t56;
  const double _t317 = (_t121 * _t121);
  const double _t318 = _hc0[0]*_t317;
  const double _t319 = _t317*_t32;
  const double _t320 = pow(_t33, -0.5e1 / 0.2e1);
  const double _t321 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t322 = (0.1e1 / (_t33 * _t33 * _t33));
  const double _t325 = (0.16e2 / 0.9e1)*_hc8[9];
  const double _t328 = _t117*_t327;
  const double _t329 = _t114*_t324 + _t115*_t324 + _t325*_t326 + (0.28e2 / 0.9e1)*_t328;
  const double _t331 = _hc8[9]*_t326;
  const double _t332 = _t114*_t330 + _t115*_t330 + (0.56e2 / 0.9e1)*_t328 + (0.32e2 / 0.9e1)*_t331;
  const double _t333 = _t32*_t332;
  const double _t334 = _t125*_t332;
  const double _t335 = _hc0[0]*_t121;
  const double _t336 = _t119*_t335;
  const double _t338 = _t122*(-_t114*_t337 - _t115*_t337 - 0.4e1*_t118);
  const double _t341 = _hc5[5]*_t147;
  const double _t347 = _hc5[3]*_t147;
  const double _t348 = my_piecewise3(_t66, 0, _t138*_t146 + (_t145 * _t145)*_t341 + _t347*(-_t142*_t342 + _t28*my_piecewise3(_t29, 0, -_t344) + _t346) + _t68*my_piecewise3(_t29, 0, _t340));
  const double _t349 = 1.9677184000000003*_t131;
  const double _t350 = pow(_t57, -0.5e1 / 0.2e1);
  const double _t351 = 7.5560386560000028*_t350;
  const double _t352 = (0.1e1 / (_t57 * _t57 * _t57));
  const double _t353 = 30.276163993600019*_t352;
  const double _t356 = _hc4[5]*_t159;
  const double _t360 = _hc4[3]*_t159;
  const double _t361 = my_piecewise3(_t48, 0, _t152*_t158 + (_t157 * _t157)*_t356 + _t360*(-_t156*_t342 + _t28*my_piecewise3(_t20, 0, (0.2e1 / 0.9e1)*_t116*_t23*_t9 - 0.1e1 / 0.9e1*_t358 - _t359) + _t357) + _t50*my_piecewise3(_t20, 0, _t354 + _t355));
  const double _t364 = _t82*_t90;
  const double _t365 = (_t119 * _t119)*_t84;
  const double _t366 = pow(_t85, -0.5e1 / 0.2e1);
  const double _t367 = _t366*(-4.5816554280000021e-5*_hc0[0] - 4.5816554280000021e-5*_hc2[0]);
  const double _t368 = _t88/(_t85 * _t85 * _t85);
  const double _t369 = 0.00073727987200000028*_t368;
  const double _t370 = _t166*_t82;
  const double _t371 = 0.022262660000000004*_t370;
  const double _t372 = _t329*_t83;
  const double _t373 = _t165*_t90;
  const double _t374 = _t166*_t167;
  const double _t376 = _t119*(-_t114*_t375 - _t115*_t375 - 0.2e1 / 0.3e1*_t118);
  const double _t377 = _t168*_t82;
  const double _t378 = _t167*_t377;
  const double _t379 = _hc6[3]*_t312;
  const double _t380 = -_hc6[5]*_t104;
  const double _t381 = -_hc6[4]*_t104;
  const double _t382 = _t104*(_hc3[4]*_t177 + _t314);
  const double _t383 = _hc3[2]*_t177 + _t315;
  const double _t384 = _hc1[2]*_t180 + _t311;
  const double _t385 = -_t104*(_hc1[4]*_t180 + _t310) + _t304;
  const double _t386 = _t216*_t56;
  const double _t387 = _t148*_t74;
  const double _t388 = 0.022262660000000004*_t225;
  const double _t389 = _t166*_t228;
  const double _t390 = 0.022262660000000004*_t163;
  const double _t392 = -_t189*_t391 - _t190*_t391 - 0.2e1 / 0.3e1*_t193;
  const double _t393 = _t119*_t392;
  const double _t394 = 0.018808160000000004*_t227;
  const double _t395 = _t228*_t377;
  const double _t396 = 0.018808160000000004*_t165;
  const double _t397 = _t119*_t194;
  const double _t398 = _t366*_t82*_t84;
  const double _t399 = 0.00065452220400000021*_t398;
  const double _t400 = _t369*_t84;
  const double _t401 = my_piecewise3(_t48, 0, (0.1e1 / 0.2e1)*_t152*_t215 + _t157*_t214*_t356 + (0.1e1 / 0.2e1)*_t158*_t212 + _t360*(-_t143*_t156 - _t143*_t213 + _t28*my_piecewise3(_t20, 0, -0.1e1 / 0.18e2*_t358 - _t359) + _t357) + _t50*my_piecewise3(_t20, 0, _t306 + _t355));
  const double _t403 = my_piecewise3(_t66, 0, (0.1e1 / 0.2e1)*_t138*_t221 + _t145*_t220*_t341 + (0.1e1 / 0.2e1)*_t146*_t218 + _t347*(-_t142*_t143 - _t143*_t219 + _t28*my_piecewise3(_t29, 0, -_t344 - 0.1e1 / 0.18e2*_t402) + _t346) + _t68*my_piecewise3(_t29, 0, _t306 + _t340));
  const double _t404 = _hc6[2]*_t180 + _t381;
  const double _t405 = -_t104*(_hc6[4]*_t180 + _t380) + _t379;
  const double _t406 = _t69*gbb;
  const double _t408 = _t407*_t80;
  const double _t409 = _t406*_t408;
  const double _t412 = _t183*_t406;
  const double _t413 = _t222*_t74;
  const double _t414 = (_t196 * _t196);
  const double _t415 = _hc2[0]*_t414;
  const double _t416 = _t39*_t414;
  const double _t417 = pow(_t40, -0.5e1 / 0.2e1);
  const double _t418 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t419 = (0.1e1 / (_t40 * _t40 * _t40));
  const double _t424 = _t192*_t423;
  const double _t425 = _t189*_t421 + _t190*_t421 + _t325*_t422 + (0.28e2 / 0.9e1)*_t424;
  const double _t427 = _hc8[9]*_t422;
  const double _t428 = _t189*_t426 + _t190*_t426 + (0.56e2 / 0.9e1)*_t424 + (0.32e2 / 0.9e1)*_t427;
  const double _t429 = _t39*_t428;
  const double _t430 = _t200*_t428;
  const double _t431 = _hc2[0]*_t196;
  const double _t432 = _t194*_t431;
  const double _t434 = _t197*(-_t189*_t433 - _t190*_t433 - 0.4e1*_t193);
  const double _t435 = my_piecewise3(_t48, 0, _t212*_t215 + (_t214 * _t214)*_t356 + _t360*(-_t213*_t342 + _t28*my_piecewise3(_t20, 0, -_t359) + _t357) + _t50*my_piecewise3(_t20, 0, _t355));
  const double _t436 = 1.9677184000000003*_t206;
  const double _t437 = pow(_t75, -0.5e1 / 0.2e1);
  const double _t438 = 7.5560386560000028*_t437;
  const double _t439 = (0.1e1 / (_t75 * _t75 * _t75));
  const double _t440 = 30.276163993600019*_t439;
  const double _t441 = my_piecewise3(_t66, 0, _t218*_t221 + (_t220 * _t220)*_t341 + _t347*(-_t219*_t342 + _t28*my_piecewise3(_t29, 0, (0.2e1 / 0.9e1)*_t191*_t23*_t9 - _t344 - 0.1e1 / 0.9e1*_t402) + _t346) + _t68*my_piecewise3(_t29, 0, _t340 + _t354));
  const double _t444 = (_t194 * _t194)*_t84;
  const double _t445 = _t425*_t83;
  const double _t446 = _t194*_t392;
  const double _t447 = _t110*gaa;
  const double _t448 = _t447*_t53;
  const double _t449 = _t239*_t53;
  const double _t450 = _t108*_t54;
  const double _t451 = _hc8[9]*_t323;
  const double _t452 = _t116*_t235;
  const double _t453 = -0.2e1 / 0.3e1*_t451 - 0.2e1 / 0.3e1*_t452;
  const double _t454 = -0.4e1 / 0.3e1*_t451 - 0.4e1 / 0.3e1*_t452;
  const double _t455 = _hc0[0]*_t454;
  const double _t456 = _t32*_t454;
  const double _t457 = _t125*_t454;
  const double _t458 = 0.0008590999999999999*_t36;
  const double _t459 = _t121*_t236;
  const double _t460 = _t236*_t335;
  const double _t461 = _hc0[0]*_t119*_t236;
  const double _t462 = 5.1975549999999994e-5*_t127;
  const double _t463 = _t122*_t236;
  const double _t464 = 8.0710708649999993e-6*_t320;
  const double _t465 = _t126*_t236;
  const double _t466 = 5.031233239999999e-7*_t322;
  const double _t467 = _t321*_t459;
  const double _t468 = 1.1549440000000002*_t60;
  const double _t469 = 14.783283200000005*_t132;
  const double _t470 = _t453*_t83;
  const double _t471 = 0.033586000000000005*_t89;
  const double _t472 = _t165*_t236;
  const double _t473 = _t166*_t83;
  const double _t474 = 0.011131330000000002*_t473;
  const double _t475 = _t163*_t474;
  const double _t476 = _t119*_t236;
  const double _t477 = 0.0055656650000000009*_t370;
  const double _t478 = 0.00077919310000000022*_t374;
  const double _t479 = 0.0047020400000000011*_t169;
  const double _t480 = _t377*_t83;
  const double _t481 = 0.0094040800000000022*_t480;
  const double _t482 = 0.0013165712000000004*_t378;
  const double _t483 = 0.0003272611020000001*_t398;
  const double _t484 = _t368*_t84;
  const double _t485 = 0.00036863993600000014*_t484;
  const double _t486 = _t184*_t72;
  const double _t487 = _t247*_t471;
  const double _t488 = _t119*_t247;
  const double _t489 = _t247*_t481;
  const double _t490 = _t227*_t236;
  const double _t491 = _t225*_t474;
  const double _t492 = _t194*_t236;
  const double _t493 = 0.00077919310000000022*_t389;
  const double _t494 = 0.0013165712000000004*_t395;
  const double _t495 = _t412*_t71;
  const double _t496 = _t250*_t71;
  const double _t497 = _hc8[9]*_t420;
  const double _t498 = _t191*_t246;
  const double _t499 = -0.2e1 / 0.3e1*_t497 - 0.2e1 / 0.3e1*_t498;
  const double _t500 = -0.4e1 / 0.3e1*_t497 - 0.4e1 / 0.3e1*_t498;
  const double _t501 = _hc2[0]*_t500;
  const double _t502 = _t39*_t500;
  const double _t503 = _t200*_t500;
  const double _t504 = 0.0008590999999999999*_t43;
  const double _t505 = _t196*_t247;
  const double _t506 = _t247*_t431;
  const double _t507 = _hc2[0]*_t194*_t247;
  const double _t508 = 5.1975549999999994e-5*_t202;
  const double _t509 = _t197*_t247;
  const double _t510 = 8.0710708649999993e-6*_t417;
  const double _t511 = _t201*_t247;
  const double _t512 = 5.031233239999999e-7*_t419;
  const double _t513 = _t418*_t505;
  const double _t514 = 1.1549440000000002*_t78;
  const double _t515 = 14.783283200000005*_t207;
  const double _t516 = _t499*_t83;
  const double _t517 = _t194*_t247;
  const double _t518 = _hc8[3]*_t112;
  const double _t519 = 0.12250333333333334*_t34;
  const double _t520 = _hc0[0]*_t518;
  const double _t521 = 0.0057273333333333325*_t36;
  const double _t522 = _t32*_t518;
  const double _t523 = 0.0014822903333333332*_t123;
  const double _t524 = _t125*_t518;
  const double _t525 = 6.9300733333333325e-5*_t127;
  const double _t526 = _t121*_t254;
  const double _t527 = _t254*_t335;
  const double _t528 = _hc0[0]*_t119*_t254;
  const double _t529 = _t122*_t254;
  const double _t530 = 0.00010395109999999999*_t127;
  const double _t531 = _t126*_t254;
  const double _t532 = 1.6142141729999999e-5*_t320;
  const double _t533 = _t321*_t526;
  const double _t534 = 1.0062466479999998e-6*_t322;
  const double _t535 = 2.5621333333333336*_t58;
  const double _t536 = 7.699626666666668*_t60;
  const double _t537 = 6.559061333333335*_t131;
  const double _t538 = 19.711044266666676*_t132;
  const double _t539 = 3.9354368000000006*_t131;
  const double _t540 = 29.56656640000001*_t132;
  const double _t541 = 15.112077312000006*_t350;
  const double _t542 = 60.552327987200037*_t352;
  const double _t543 = 0.26503166666666672*_t86;
  const double _t544 = _t82*_t89;
  const double _t545 = 0.2239066666666667*_t544;
  const double _t546 = _t518*_t83;
  const double _t547 = 0.037104433333333339*_t370;
  const double _t548 = 0.031346933333333341*_t169;
  const double _t549 = _t254*_t89;
  const double _t550 = 0.067172000000000009*_t165;
  const double _t551 = _t390*_t473;
  const double _t552 = 0.011131330000000002*_t370;
  const double _t553 = _t119*_t254;
  const double _t554 = 0.0015583862000000004*_t374;
  const double _t555 = _t377*_t396;
  const double _t556 = 0.0026331424000000008*_t378;
  const double _t557 = _t265*_t89;
  const double _t558 = _t119*_t265;
  const double _t559 = 0.067172000000000009*_t227;
  const double _t560 = _t388*_t473;
  const double _t561 = _t194*_t254;
  const double _t562 = 0.0015583862000000004*_t389;
  const double _t563 = _t377*_t394;
  const double _t564 = 0.0026331424000000008*_t395;
  const double _t565 = _hc8[3]*_t187;
  const double _t566 = 0.12250333333333334*_t41;
  const double _t567 = _hc2[0]*_t565;
  const double _t568 = 0.0057273333333333325*_t43;
  const double _t569 = _t39*_t565;
  const double _t570 = 0.0014822903333333332*_t198;
  const double _t571 = _t200*_t565;
  const double _t572 = 6.9300733333333325e-5*_t202;
  const double _t573 = _t196*_t265;
  const double _t574 = _t265*_t431;
  const double _t575 = _hc2[0]*_t194*_t265;
  const double _t576 = _t197*_t265;
  const double _t577 = 0.00010395109999999999*_t202;
  const double _t578 = _t201*_t265;
  const double _t579 = 1.6142141729999999e-5*_t417;
  const double _t580 = _t418*_t573;
  const double _t581 = 1.0062466479999998e-6*_t419;
  const double _t582 = 2.5621333333333336*_t76;
  const double _t583 = 7.699626666666668*_t78;
  const double _t584 = 6.559061333333335*_t206;
  const double _t585 = 19.711044266666676*_t207;
  const double _t586 = 3.9354368000000006*_t206;
  const double _t587 = 29.56656640000001*_t207;
  const double _t588 = 15.112077312000006*_t437;
  const double _t589 = 60.552327987200037*_t439;
  const double _t590 = _t565*_t83;
  const double _t591 = _t194*_t265;
  const double _t592 = _t51*_t55;
  const double _t593 = _t279*_t592;
  const double _t594 = _hc8[1]*_t112;
  const double _t595 = _hc0[0]*_t594;
  const double _t596 = _t32*_t594;
  const double _t597 = _t125*_t594;
  const double _t598 = _t121*_t275;
  const double _t599 = _t275*_t335;
  const double _t600 = _hc0[0]*_t119*_t275;
  const double _t601 = _t122*_t275;
  const double _t602 = _t126*_t275;
  const double _t603 = _t321*_t598;
  const double _t604 = _t594*_t83;
  const double _t605 = _t550*_t89;
  const double _t606 = _t119*_t275;
  const double _t607 = _t119*_t286;
  const double _t608 = _t559*_t89;
  const double _t609 = _t194*_t275;
  const double _t610 = _t69*_t73;
  const double _t611 = _t290*_t610;
  const double _t612 = _hc8[1]*_t187;
  const double _t613 = _hc2[0]*_t612;
  const double _t614 = _t39*_t612;
  const double _t615 = _t200*_t612;
  const double _t616 = _t196*_t286;
  const double _t617 = _t286*_t431;
  const double _t618 = _hc2[0]*_t194*_t286;
  const double _t619 = _t197*_t286;
  const double _t620 = _t201*_t286;
  const double _t621 = _t418*_t616;
  const double _t622 = _t612*_t83;
  const double _t623 = _t194*_t286;
  const double _t624 = 0.018375499999999999*_t34;
  const double _t625 = _hc7[6]*_t2/pow(gaa, 0.3e1 / 0.2e1);
  const double _t627 = _hc8[9]*_t626;
  const double _t628 = _hc0[0]*_t458;
  const double _t629 = ((_hc7[6]) * (_hc7[6]))*_t626;
  const double _t630 = _hc0[0]*_t629;
  const double _t631 = _t32*_t625;
  const double _t632 = 0.00022234354999999998*_t123;
  const double _t633 = _t32*_t627;
  const double _t634 = _t125*_t625;
  const double _t635 = 1.0395109999999999e-5*_t127;
  const double _t636 = _t125*_t627;
  const double _t637 = _t32*_t629;
  const double _t638 = _t125*_t629;
  const double _t639 = _t321*_t629;
  const double _t640 = 0.38431999999999999*_t58;
  const double _t641 = _hc0[0]*_t468;
  const double _t642 = 0.98385920000000016*_t131;
  const double _t643 = 2.9566566400000012*_t132;
  const double _t644 = 0.039754750000000005*_t86;
  const double _t645 = 0.0023510200000000005*_t89;
  const double _t646 = 0.033586000000000005*_t544;
  const double _t647 = 0.0027828325000000004*_t370;
  const double _t648 = 0.00077919310000000022*_t473;
  const double _t649 = 0.0023510200000000005*_t169;
  const double _t650 = _t477*_t83;
  const double _t651 = _t479*_t83;
  const double _t652 = 0.0013165712000000004*_t480;
  const double _t653 = 0.00016363055100000005*_t398;
  const double _t654 = 0.00018431996800000007*_t484;
  const double _t655 = _t236*_t247;
  const double _t656 = _t8*_t92;
  const double _t657 = 0.018375499999999999*_t41;
  const double _t659 = _hc8[9]*_t658;
  const double _t660 = _hc9[6]*_t16/pow(gbb, 0.3e1 / 0.2e1);
  const double _t661 = _hc2[0]*_t504;
  const double _t662 = ((_hc9[6]) * (_hc9[6]))*_t658;
  const double _t663 = _hc2[0]*_t662;
  const double _t664 = 0.00022234354999999998*_t198;
  const double _t665 = _t39*_t659;
  const double _t666 = _t39*_t660;
  const double _t667 = 1.0395109999999999e-5*_t202;
  const double _t668 = _t200*_t659;
  const double _t669 = _t200*_t660;
  const double _t670 = _t39*_t662;
  const double _t671 = _t200*_t662;
  const double _t672 = _t418*_t662;
  const double _t673 = 0.38431999999999999*_t76;
  const double _t674 = _hc2[0]*_t514;
  const double _t675 = 0.98385920000000016*_t206;
  const double _t676 = 2.9566566400000012*_t207;
  const double _t677 = _t235*_t300;
  const double _t678 = _hc8[3]*_t677;
  const double _t679 = _hc0[0]*_t678;
  const double _t680 = 0.0013340612999999998*_t123;
  const double _t681 = _t32*_t678;
  const double _t682 = _t125*_t678;
  const double _t683 = _t321*_t678;
  const double _t684 = 5.9031552000000005*_t131;
  const double _t685 = 0.0047020400000000011*_t89;
  const double _t686 = 0.0015583862000000004*_t473;
  const double _t687 = 0.0026331424000000008*_t480;
  const double _t688 = _t236*_t265;
  const double _t689 = 0.0026331424000000008*_t377;
  const double _t690 = _t236*_t689;
  const double _t691 = _t247*_t254;
  const double _t692 = _t262*_t377;
  const double _t693 = _t246*_t410;
  const double _t694 = _hc8[3]*_t693;
  const double _t695 = _hc2[0]*_t694;
  const double _t696 = 0.0013340612999999998*_t198;
  const double _t697 = _t39*_t694;
  const double _t698 = _t200*_t694;
  const double _t699 = _t418*_t694;
  const double _t700 = 5.9031552000000005*_t206;
  const double _t701 = _hc8[1]*_t677;
  const double _t702 = _hc0[0]*_t701;
  const double _t703 = _t32*_t701;
  const double _t704 = _t125*_t701;
  const double _t705 = _t321*_t701;
  const double _t706 = _t236*_t286;
  const double _t707 = _t247*_t275;
  const double _t708 = _hc8[1]*_t693;
  const double _t709 = _hc2[0]*_t708;
  const double _t710 = _t39*_t708;
  const double _t711 = _t200*_t708;
  const double _t712 = _t418*_t708;
  const double _t713 = ((_hc8[3]) * (_hc8[3]));
  const double _t714 = _t327*_t713;
  const double _t715 = 0.0034363999999999996*_t36;
  const double _t716 = _hc0[0]*_t714;
  const double _t717 = 0.0026681225999999995*_t123;
  const double _t718 = _t32*_t714;
  const double _t719 = 0.00020790219999999998*_t127;
  const double _t720 = _t125*_t714;
  const double _t721 = 3.2284283459999997e-5*_t320;
  const double _t722 = _t321*_t714;
  const double _t723 = 2.0124932959999996e-6*_t322;
  const double _t724 = 4.6197760000000008*_t60;
  const double _t725 = 11.806310400000001*_t131;
  const double _t726 = 59.13313280000002*_t132;
  const double _t727 = 30.224154624000011*_t350;
  const double _t728 = 121.10465597440007*_t352;
  const double _t729 = 0.0094040800000000022*_t89;
  const double _t730 = 0.0031167724000000009*_t473;
  const double _t731 = 0.0052662848000000016*_t480;
  const double _t733 = _t729*_t732;
  const double _t734 = _t713*_t732;
  const double _t735 = _t423*_t713;
  const double _t736 = 0.0034363999999999996*_t43;
  const double _t737 = _hc2[0]*_t735;
  const double _t738 = 0.0026681225999999995*_t198;
  const double _t739 = _t39*_t735;
  const double _t740 = 0.00020790219999999998*_t202;
  const double _t741 = _t200*_t735;
  const double _t742 = 3.2284283459999997e-5*_t417;
  const double _t743 = _t418*_t735;
  const double _t744 = 2.0124932959999996e-6*_t419;
  const double _t745 = 4.6197760000000008*_t78;
  const double _t746 = 11.806310400000001*_t206;
  const double _t747 = 59.13313280000002*_t207;
  const double _t748 = 30.224154624000011*_t437;
  const double _t749 = 121.10465597440007*_t439;
  const double _t750 = _hc8[1]*_hc8[3];
  const double _t751 = _t327*_t750;
  const double _t752 = _hc0[0]*_t751;
  const double _t753 = _t32*_t751;
  const double _t754 = _t125*_t751;
  const double _t755 = _t321*_t751;
  const double _t756 = _t254*_t286;
  const double _t757 = _t656*(-_t242*_t756 - 0.0052662848000000016*_t286*_t692 - _t399*_t756 + _t400*_t756 + _t552*_t756 + _t729*_t756 + _t730*_t756);
  const double _t758 = _t423*_t750;
  const double _t759 = _hc2[0]*_t758;
  const double _t760 = _t39*_t758;
  const double _t761 = _t200*_t758;
  const double _t762 = _t418*_t758;
  const double _t763 = ((_hc8[1]) * (_hc8[1]));
  const double _t764 = _t327*_t763;
  const double _t765 = _hc0[0]*_t764;
  const double _t766 = _t32*_t764;
  const double _t767 = _t125*_t764;
  const double _t768 = _t321*_t764;
  const double _t769 = _t732*_t763;
  const double _t770 = (0.1e1 / 0.4e1)*_t610;
  const double _t771 = _t423*_t763;
  const double _t772 = _hc2[0]*_t771;
  const double _t773 = _t39*_t771;
  const double _t774 = _t200*_t771;
  const double _t775 = _t418*_t771;

  const double zk = _t93;
  const double dF_dna = _t176*_t8 + _t93;
  const double dF_dnb = _t233*_t8 + _t93;
  const double dF_dgaa = _t244*_t8;
  const double dF_dgab = 0;
  const double dF_dgbb = _t253*_t8;
  const double dF_dla = _t264*_t8;
  const double dF_dlb = _t274*_t8;
  const double dF_dta = _t285*_t8;
  const double dF_dtb = _t296*_t8;
  const double d2F_dna2 = 0.2e1*_t103 + 0.2e1*_t107 + _t110*_t299 + 0.2e1*_t130 + 0.2e1*_t136 + 0.2e1*_t149 + 0.2e1*_t161 + 0.2e1*_t172 + 0.2e1*_t175 + _t8*(_hc1[0]*(0.0017181999999999998*_hc0[0]*_t332*_t36 + 0.0017181999999999998*_t119*_t121*_t36 - _t124*_t318 - _t124*_t333 - _t124*_t336 + 8.0710708649999993e-6*_t125*_t317*_t320 - _t128*_t319 - _t128*_t334 - _t128*_t338 + 5.031233239999999e-7*_t317*_t321*_t322 + 0.073501999999999998*_t329*_t34) + 0.2e1*_t102*_t129 + _t109*_t160*_t299 + _t110*_t134*_t298 + 0.2e1*_t134*_t316 + _t135*(_hc0[0]*_t332*_t61 + _t119*_t121*_t61 - _t125*_t317*_t351 - _t133*_t319 - _t133*_t334 - _t133*_t338 + _t317*_t321*_t353 + _t318*_t349 - _t329*_t59 + _t333*_t349 + _t336*_t349) + 0.2e1*_t171*_t174 - _t298*_t300*_t301 + _t348*_t81 + _t361*_t63 + _t38*(_hc1[1]*_t309 + _t101*(_hc1[2]*_t101 + _t311) - _t104*(_hc1[4]*_t101 + _t310) + _t304) + _t45*(-_hc3[1]*_t309 + _t100*(_hc3[2]*_t100 + _t315) - _t104*(_hc3[4]*_t100 + _t314) + _t313) + _t91*(_hc6[1]*_t309 + _t101*(_hc6[2]*_t101 + _t381) - _t104*(_hc6[4]*_t101 + _t380) - _t348 - _t361 + _t379) + _t92*(_t163*_t373 + 0.044525320000000007*_t163*_t374 - 0.037616320000000009*_t165*_t378 - _t170*_t372 - _t170*_t376 + _t364*(_t114*_t363 + _t115*_t363 + 0.43555555555555558*_t328 + 0.24888888888888888*_t331) + _t365*_t367 + _t365*_t369 + _t371*_t372 + _t371*_t376 - _t87*(_t114*_t362 + _t115*_t362 + 0.21777777777777779*_t328 + 0.12444444444444444*_t331)));
  const double d2F_dna_dnb = _t176 + _t233 + _t8*(_t106*_t204 + _t108*_t109*_t216*gaa + _t129*_t181 + _t134*_t386 + _t148*_t185*gbb + _t171*_t231 + _t174*_t229 + _t209*_t387 + _t38*(_hc1[1]*_t308 + _t101*_t384 + _t385) + _t401*_t63 + _t403*_t81 + _t45*(-_hc3[1]*_t308 + (0.2e1 / 0.9e1)*_hc3[3]*_t302*_t5*_t6 + _t100*_t383 - _t382) + _t91*(_hc6[1]*_t308 + _t101*_t404 - _t401 - _t403 + _t405) + _t92*(-_t170*_t393 + _t225*_t373 + _t371*_t393 + _t374*_t388 - _t378*_t394 + _t389*_t390 - _t395*_t396 - _t397*_t399 + _t397*_t400));
  const double d2F_dnb2 = 0.2e1*_t179 + 0.2e1*_t182 + _t183*_t409 + 0.2e1*_t205 + 0.2e1*_t211 + 0.2e1*_t217 + 0.2e1*_t223 + 0.2e1*_t230 + 0.2e1*_t232 + _t8*(_hc3[0]*(0.0017181999999999998*_hc2[0]*_t428*_t43 + 0.0017181999999999998*_t194*_t196*_t43 - _t199*_t415 - _t199*_t429 - _t199*_t432 + 8.0710708649999993e-6*_t200*_t414*_t417 - _t203*_t416 - _t203*_t430 - _t203*_t434 + 0.073501999999999998*_t41*_t425 + 5.031233239999999e-7*_t414*_t418*_t419) + 0.2e1*_t178*_t204 + _t183*_t222*_t408*gbb + _t209*_t407*_t412 + 0.2e1*_t209*_t413 + _t210*(_hc2[0]*_t428*_t79 + _t194*_t196*_t79 - _t200*_t414*_t438 - _t208*_t416 - _t208*_t430 - _t208*_t434 + _t414*_t418*_t440 + _t415*_t436 - _t425*_t77 + _t429*_t436 + _t432*_t436) + 0.2e1*_t229*_t231 + _t38*(_hc1[1]*_t411 + _t180*_t384 + _t385) - _t409*_t410 + _t435*_t63 + _t441*_t81 + _t45*(-_hc3[1]*_t411 + _t177*_t383 + _t313 - _t382) + _t91*(_hc6[1]*_t411 + _t180*_t404 + _t405 - _t435 - _t441) + _t92*(-_t170*_t445 - _t170*_t446 + _t225*_t227*_t90 + 0.044525320000000007*_t225*_t389 - 0.037616320000000009*_t227*_t395 + _t364*(_t189*_t443 + _t190*_t443 + 0.43555555555555558*_t424 + 0.24888888888888888*_t427) + _t367*_t444 + _t369*_t444 + _t371*_t445 + _t371*_t446 - _t87*(_t189*_t442 + _t190*_t442 + 0.21777777777777779*_t424 + 0.12444444444444444*_t427)));
  const double d2F_dna_dgaa = _t244 + _t8*(_hc1[0]*(-_t124*_t456 - _t124*_t460 - _t124*_t461 - _t128*_t457 + _t35*_t453 + _t37*_t455 + _t458*_t459 - _t462*_t463 + _t464*_t465 + _t466*_t467) + _t102*_t238 + _t111 - _t134*_t449 + _t135*(-_t133*_t457 + _t349*_t456 + _t349*_t460 + _t349*_t461 - _t351*_t465 + _t353*_t467 - _t453*_t59 + _t455*_t61 + _t459*_t468 - _t463*_t469) - _t160*_t450 + _t174*_t243 + _t240*_t316 + _t240*_t448 + _t92*(-_t170*_t470 + _t236*_t475 + _t236*_t478 - _t236*_t482 + _t364*(-0.093333333333333338*_t451 - 0.093333333333333338*_t452) + _t371*_t470 + _t471*_t472 - _t472*_t481 + _t476*_t477 - _t476*_t479 - _t476*_t483 + _t476*_t485 - _t87*(-0.046666666666666669*_t451 - 0.046666666666666669*_t452)));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t253 + _t8*(_t106*_t249 - _t148*_t486 + _t174*_t252 + _t251*_t387 + _t92*(_t165*_t487 - _t165*_t489 + _t247*_t475 + _t247*_t478 - _t247*_t482 + _t477*_t488 - _t479*_t488 - _t483*_t488 + _t485*_t488));
  const double d2F_dnb_dgaa = _t244 + _t8*(_t181*_t238 - _t216*_t450 + _t231*_t243 + _t240*_t386 + _t92*(_t236*_t491 + _t236*_t493 - _t236*_t494 + _t471*_t490 + _t477*_t492 - _t479*_t492 - _t481*_t490 - _t483*_t492 + _t485*_t492));
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t253 + _t8*(_hc3[0]*(-_t199*_t502 - _t199*_t506 - _t199*_t507 - _t203*_t503 + _t42*_t499 + _t44*_t501 + _t504*_t505 - _t508*_t509 + _t510*_t511 + _t512*_t513) + _t178*_t249 + _t186 - _t209*_t496 + _t210*(-_t208*_t503 + _t436*_t502 + _t436*_t506 + _t436*_t507 - _t438*_t511 + _t440*_t513 - _t499*_t77 + _t501*_t79 + _t505*_t514 - _t509*_t515) - _t222*_t486 + _t231*_t252 + _t251*_t413 + _t251*_t495 + _t92*(-_t170*_t516 + _t227*_t487 - _t227*_t489 + _t247*_t491 + _t247*_t493 - _t247*_t494 + _t364*(-0.093333333333333338*_t497 - 0.093333333333333338*_t498) + _t371*_t516 + _t477*_t517 - _t479*_t517 - _t483*_t517 + _t485*_t517 - _t87*(-0.046666666666666669*_t497 - 0.046666666666666669*_t498)));
  const double d2F_dna_dla = _t264 + _t8*(_hc1[0]*(-_t255*_t527 - _t255*_t528 + _t37*_t526 - _t518*_t519 - _t520*_t521 + _t522*_t523 + _t524*_t525 - _t529*_t530 + _t531*_t532 + _t533*_t534) + _t102*_t258 + _t135*(_t518*_t535 - _t520*_t536 - _t522*_t537 + _t524*_t538 + _t526*_t61 + _t527*_t539 + _t528*_t539 - _t529*_t540 - _t531*_t541 + _t533*_t542) + _t174*_t263 + _t260*_t316 + _t260*_t448 + _t92*(-_t242*_t553 + _t254*_t551 + _t254*_t554 - _t254*_t556 - _t262*_t555 - _t399*_t553 + _t400*_t553 + _t518*_t543 - _t518*_t545 - _t546*_t547 + _t546*_t548 + _t549*_t550 + _t552*_t553));
  const double d2F_dna_dlb = _t274 + _t8*(_t106*_t269 + _t174*_t273 + _t271*_t387 + _t92*(-_t242*_t558 + _t265*_t551 + _t265*_t554 - _t265*_t556 - _t272*_t555 - _t399*_t558 + _t400*_t558 + _t550*_t557 + _t552*_t558));
  const double d2F_dnb_dla = _t264 + _t8*(_t181*_t258 + _t231*_t263 + _t260*_t386 + _t92*(-_t242*_t561 + _t254*_t560 + _t254*_t562 - _t254*_t564 - _t262*_t563 - _t399*_t561 + _t400*_t561 + _t549*_t559 + _t552*_t561));
  const double d2F_dnb_dlb = _t274 + _t8*(_hc3[0]*(-_t266*_t574 - _t266*_t575 + _t44*_t573 - _t565*_t566 - _t567*_t568 + _t569*_t570 + _t571*_t572 - _t576*_t577 + _t578*_t579 + _t580*_t581) + _t178*_t269 + _t210*(_t565*_t582 - _t567*_t583 - _t569*_t584 + _t571*_t585 + _t573*_t79 + _t574*_t586 + _t575*_t586 - _t576*_t587 - _t578*_t588 + _t580*_t589) + _t231*_t273 + _t271*_t413 + _t271*_t495 + _t92*(-_t242*_t591 + _t265*_t560 + _t265*_t562 - _t265*_t564 - _t272*_t563 - _t399*_t591 + _t400*_t591 + _t543*_t565 - _t545*_t565 - _t547*_t590 + _t548*_t590 + _t552*_t591 + _t557*_t559));
  const double d2F_dna_dta = _t285 + _t8*(_hc1[0]*(-_t255*_t599 - _t255*_t600 + _t37*_t598 - _t519*_t594 - _t521*_t595 + _t523*_t596 + _t525*_t597 - _t530*_t601 + _t532*_t602 + _t534*_t603) + _t102*_t277 + _t134*_t593 + _t135*(_t535*_t594 - _t536*_t595 - _t537*_t596 + _t538*_t597 + _t539*_t599 + _t539*_t600 - _t540*_t601 - _t541*_t602 + _t542*_t603 + _t598*_t61) + _t160*_t281 + _t174*_t284 - _t280*_t447 + _t282*_t316 + _t282*_t448 + _t92*(-_t242*_t606 + _t275*_t551 + _t275*_t554 - _t275*_t556 + _t275*_t605 - _t283*_t555 - _t399*_t606 + _t400*_t606 + _t543*_t594 - _t545*_t594 - _t547*_t604 + _t548*_t604 + _t552*_t606));
  const double d2F_dna_dtb = _t296 + _t8*(_t106*_t288 + _t148*_t292 + _t174*_t295 + _t293*_t387 + _t92*(-_t242*_t607 + _t286*_t551 + _t286*_t554 - _t286*_t556 + _t286*_t605 - _t294*_t555 - _t399*_t607 + _t400*_t607 + _t552*_t607));
  const double d2F_dnb_dta = _t285 + _t8*(_t181*_t277 + _t216*_t281 + _t231*_t284 + _t282*_t386 + _t92*(-_t242*_t609 + _t275*_t560 + _t275*_t562 - _t275*_t564 + _t275*_t608 - _t283*_t563 - _t399*_t609 + _t400*_t609 + _t552*_t609));
  const double d2F_dnb_dtb = _t296 + _t8*(_hc3[0]*(-_t266*_t617 - _t266*_t618 + _t44*_t616 - _t566*_t612 - _t568*_t613 + _t570*_t614 + _t572*_t615 - _t577*_t619 + _t579*_t620 + _t581*_t621) + _t178*_t288 + _t209*_t611 + _t210*(_t582*_t612 - _t583*_t613 - _t584*_t614 + _t585*_t615 + _t586*_t617 + _t586*_t618 - _t587*_t619 - _t588*_t620 + _t589*_t621 + _t616*_t79) + _t222*_t292 + _t231*_t295 - _t291*_t412 + _t293*_t413 + _t293*_t495 + _t92*(-_t242*_t623 + _t286*_t560 + _t286*_t562 - _t286*_t564 + _t286*_t608 - _t294*_t563 - _t399*_t623 + _t400*_t623 + _t543*_t612 - _t545*_t612 - _t547*_t622 + _t548*_t622 + _t552*_t623));
  const double d2F_dgaa2 = _t8*(_hc1[0]*(-0.00066703064999999988*_t123*_t630 + _t458*_t629 - _t462*_t637 + _t464*_t638 + _t466*_t639 - _t624*_t625 + _t624*_t627 - _t625*_t628 + _t627*_t628 + _t631*_t632 - _t632*_t633 + _t634*_t635 - _t635*_t636) + _t135*(2.9515776000000002*_t131*_t630 - _t351*_t638 + _t353*_t639 + _t468*_t629 - _t469*_t637 + _t625*_t640 - _t625*_t641 - _t627*_t640 + _t627*_t641 - _t631*_t642 + _t633*_t642 + _t634*_t643 - _t636*_t643) - _t239*_t240*_t297 + _t92*(_t625*_t644 - _t625*_t646 - _t625*_t650 + _t625*_t651 - _t627*_t644 + _t627*_t646 + _t627*_t650 - _t627*_t651 + _t629*_t645 + _t629*_t647 + _t629*_t648 - _t629*_t649 - _t629*_t652 - _t629*_t653 + _t629*_t654));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t656*(_t645*_t655 + _t647*_t655 + _t648*_t655 - _t649*_t655 - _t652*_t655 - _t653*_t655 + _t654*_t655);
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t8*(_hc3[0]*(-0.00066703064999999988*_t198*_t663 + _t504*_t662 - _t508*_t670 + _t510*_t671 + _t512*_t672 + _t657*_t659 - _t657*_t660 + _t659*_t661 - _t660*_t661 - _t664*_t665 + _t664*_t666 - _t667*_t668 + _t667*_t669) + _t210*(2.9515776000000002*_t206*_t663 - _t438*_t671 + _t440*_t672 + _t514*_t662 - _t515*_t670 - _t659*_t673 + _t659*_t674 + _t660*_t673 - _t660*_t674 + _t665*_t675 - _t666*_t675 - _t668*_t676 + _t669*_t676) - _t250*_t251*_t407 + _t92*(-_t644*_t659 + _t644*_t660 + _t645*_t662 + _t646*_t659 - _t646*_t660 + _t647*_t662 + _t648*_t662 - _t649*_t662 + _t650*_t659 - _t650*_t660 - _t651*_t659 + _t651*_t660 - _t652*_t662 - _t653*_t662 + _t654*_t662));
  const double d2F_dgaa_dla = _t8*(_hc1[0]*(_t37*_t678 - _t530*_t681 + _t532*_t682 + _t534*_t683 - _t679*_t680) + _t135*(-_t540*_t681 - _t541*_t682 + _t542*_t683 + _t61*_t678 + _t679*_t684) - _t260*_t449 + _t92*(_t477*_t678 - _t479*_t678 - _t483*_t678 + _t485*_t678 + _t678*_t685 + _t678*_t686 - _t678*_t687));
  const double d2F_dgaa_dlb = _t656*(0.0047020400000000011*_t236*_t557 - _t272*_t690 + _t477*_t688 - _t479*_t688 - _t483*_t688 + _t485*_t688 + _t686*_t688);
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = _t656*(0.0047020400000000011*_t247*_t549 - 0.0026331424000000008*_t247*_t692 + _t477*_t691 - _t479*_t691 - _t483*_t691 + _t485*_t691 + _t686*_t691);
  const double d2F_dgbb_dlb = _t8*(_hc3[0]*(_t44*_t694 - _t577*_t697 + _t579*_t698 + _t581*_t699 - _t695*_t696) + _t210*(-_t587*_t697 - _t588*_t698 + _t589*_t699 + _t694*_t79 + _t695*_t700) - _t271*_t496 + _t92*(_t477*_t694 - _t479*_t694 - _t483*_t694 + _t485*_t694 + _t685*_t694 + _t686*_t694 - _t687*_t694));
  const double d2F_dgaa_dta = _t8*(_hc1[0]*(_t37*_t701 - _t530*_t703 + _t532*_t704 + _t534*_t705 - _t680*_t702) + _t135*(-_t540*_t703 - _t541*_t704 + _t542*_t705 + _t61*_t701 + _t684*_t702) + _t239*_t280 + _t240*_t593 - _t282*_t449 + _t92*(_t477*_t701 - _t479*_t701 - _t483*_t701 + _t485*_t701 + _t685*_t701 + _t686*_t701 - _t687*_t701));
  const double d2F_dgaa_dtb = _t656*(-_t294*_t690 + _t477*_t706 - _t479*_t706 - _t483*_t706 + _t485*_t706 + _t685*_t706 + _t686*_t706);
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = _t656*(-_t247*_t283*_t689 + _t477*_t707 - _t479*_t707 - _t483*_t707 + _t485*_t707 + _t685*_t707 + _t686*_t707);
  const double d2F_dgbb_dtb = _t8*(_hc3[0]*(_t44*_t708 - _t577*_t710 + _t579*_t711 + _t581*_t712 - _t696*_t709) + _t210*(-_t587*_t710 - _t588*_t711 + _t589*_t712 + _t700*_t709 + _t708*_t79) + _t250*_t291 + _t251*_t611 - _t293*_t496 + _t92*(_t477*_t708 - _t479*_t708 - _t483*_t708 + _t485*_t708 + _t685*_t708 + _t686*_t708 - _t687*_t708));
  const double d2F_dla2 = _t8*(_hc1[0]*(_t714*_t715 - _t716*_t717 - _t718*_t719 + _t720*_t721 + _t722*_t723) + _t135*(_t714*_t724 + _t716*_t725 - _t718*_t726 - _t720*_t727 + _t722*_t728) + _t92*(-_t242*_t714 - _t399*_t714 + _t400*_t714 + _t552*_t714 + _t714*_t729 + _t714*_t730 - _t714*_t731));
  const double d2F_dla_dlb = _t656*(-_t242*_t734 - _t399*_t734 + _t400*_t734 + _t552*_t734 + _t713*_t733 + _t730*_t734 - _t731*_t734);
  const double d2F_dlb2 = _t8*(_hc3[0]*(_t735*_t736 - _t737*_t738 - _t739*_t740 + _t741*_t742 + _t743*_t744) + _t210*(_t735*_t745 + _t737*_t746 - _t739*_t747 - _t741*_t748 + _t743*_t749) + _t92*(-_t242*_t735 - _t399*_t735 + _t400*_t735 + _t552*_t735 + _t729*_t735 + _t730*_t735 - _t731*_t735));
  const double d2F_dla_dta = _t8*(_hc1[0]*(_t715*_t751 - _t717*_t752 - _t719*_t753 + _t721*_t754 + _t723*_t755) + _t135*(_t724*_t751 + _t725*_t752 - _t726*_t753 - _t727*_t754 + _t728*_t755) + _t260*_t593 + _t92*(-_t242*_t751 - _t399*_t751 + _t400*_t751 + _t552*_t751 + _t729*_t751 + _t730*_t751 - _t731*_t751));
  const double d2F_dla_dtb = _t757;
  const double d2F_dlb_dta = _t757;
  const double d2F_dlb_dtb = _t8*(_hc3[0]*(_t736*_t758 - _t738*_t759 - _t740*_t760 + _t742*_t761 + _t744*_t762) + _t210*(_t745*_t758 + _t746*_t759 - _t747*_t760 - _t748*_t761 + _t749*_t762) + _t271*_t611 + _t92*(-_t242*_t758 - _t399*_t758 + _t400*_t758 + _t552*_t758 + _t729*_t758 + _t730*_t758 - _t731*_t758));
  const double d2F_dta2 = _t8*(_hc1[0]*(_t715*_t764 - _t717*_t765 - _t719*_t766 + _t721*_t767 + _t723*_t768) + _t135*(_t724*_t764 + _t725*_t765 - _t726*_t766 - _t727*_t767 + _t728*_t768) + (0.1e1 / 0.4e1)*_t278*_t282*_t592 - 0.1e1 / 0.4e1*_t301*_t55/(ta * ta * ta) + _t92*(-_t242*_t764 - _t399*_t764 + _t400*_t764 + _t552*_t764 + _t729*_t764 + _t730*_t764 - _t731*_t764));
  const double d2F_dta_dtb = _t656*(-_t242*_t769 - _t399*_t769 + _t400*_t769 + _t552*_t769 + _t730*_t769 - _t731*_t769 + _t733*_t763);
  const double d2F_dtb2 = _t8*(_hc3[0]*(_t736*_t771 - _t738*_t772 - _t740*_t773 + _t742*_t774 + _t744*_t775) + _t210*(_t745*_t771 + _t746*_t772 - _t747*_t773 - _t748*_t774 + _t749*_t775) + _t289*_t293*_t770 - _t770*_t80/(tb * tb * tb) + _t92*(-_t242*_t771 - _t399*_t771 + _t400*_t771 + _t552*_t771 + _t729*_t771 + _t730*_t771 - _t731*_t771));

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
