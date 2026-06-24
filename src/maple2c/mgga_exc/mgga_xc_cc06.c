/*
  Generated from python/mgga_exc/mgga_xc_cc06.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_xc_cc06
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

static inline void cc06_f_rest(const xc_func_type *p, double rs, double z, double us0, double us1, double *out) {

  double _hc0[6];
  f_pw(p, rs, z, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*z;
  const double _t2 = _t1 + 0.1e1 / 0.2e1;
  const double _t3 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t4 = _t3*us0;
  const double _t5 = 0.1e1 / 0.2e1 - _t1;
  const double _t6 = (_t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t7 = _t6*us1;
  const double _t8 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t9 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*(_t4 + _t7);
  const double _t12 = 0.002*_t11 - 0.00069999999999999999;
  const double _t13 = 0.0064999999999999997*_t11 + 0.1e1;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t12*_t14 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _t10*_t6;
  const double _t17 = (0.1e1 / (_t13 * _t13));
  const double _t18 = _t10*(0.002*_t4 + 0.002*_t7);
  const double _t19 = 0.002*_t14*_t16 + _t16*_t17*(4.5499999999999996e-6 - 0.0064999999999999997*_t18);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = POW_1_3(0.6e1);
  const double _t21 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t22 = _t20*_t21;
  const double _t23 = _t22*(_t5 * _t5 * _t5 * POW_1_3(_t5));
  const double _t24 = 0.000156*_t17;
  const double _t25 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t26 = _t25*(0.00050699999999999996*_t18 - 3.5489999999999998e-7);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = _t12*_t17;
  const double _t28 = 0.0064999999999999997*_t10*_t27;
  const double _t29 = 0.002*_t14*_t3*_t8*_t9 - _t28*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _t22*_t24;
  const double _t31 = _t3*_t30;
  const double _t32 = _t22*_t6;
  const double _t33 = (_t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t34 = 0.00050699999999999996*_t25;
  const double _t35 = _t12*_t22*_t34;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t37 = _t36*us0;
  const double _t38 = (POW_1_3(_t5) * POW_1_3(_t5));
  const double _t39 = (0.5e1 / 0.6e1)*_t37 - 0.5e1 / 0.6e1*_t38*us1;
  const double _t40 = 0.002*_t14*_t39*_t8*_t9 - _t28*_t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = _t9*(POW_1_3(0.3e1 - 0.3e1*z) * POW_1_3(0.3e1 - 0.3e1*z));
  const double _t42 = 0.0016666666666666668*_t14;
  const double _t43 = _t10*_t36;
  const double _t44 = (0.5e1 / 0.18e2)*us1/POW_1_3(_t5) + (0.5e1 / 0.18e2)*us0/POW_1_3(_t2);
  const double _t45 = (_t39 * _t39);
#endif

  const double f = _hc0[0]*_t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus1 = _hc0[0]*_t19;
  out[1] = df_dus1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus12 = _hc0[0]*(-_t23*_t24 + _t23*_t26);
  out[2] = d2f_dus12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus0 = _hc0[0]*_t29;
  out[3] = df_dus0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus0_dus1 = _hc0[0]*(_t26*_t3*_t32 - _t31*_t6);
  out[4] = d2f_dus0_dus1;
  const double d2f_dus02 = _hc0[0]*(-_t30*_t33 + _t33*_t35);
  out[5] = d2f_dus02;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[0]*_t40 + _hc0[1]*_t15;
  out[6] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dus1 = _hc0[0]*(_t17*_t32*(-0.00013000000000000002*_t37 + 0.00013000000000000002*_t38*us1) + _t17*_t41*(0.0054166666666666669*_t18 - 3.7916666666666666e-6) + _t32*_t34*_t39*(_t18 - 0.00069999999999999999) - _t41*_t42) + _hc0[1]*_t19;
  out[7] = d2f_dz_dus1;
  const double d2f_dz_dus0 = _hc0[0]*(-0.0054166666666666669*_t27*_t43 + _t3*_t35*_t39 - _t31*_t39 + _t42*_t43) + _hc0[1]*_t29;
  out[8] = d2f_dz_dus0;
  const double d2f_dz2 = _hc0[0]*(0.00050699999999999996*_t12*_t20*_t21*_t25*_t45 + 0.002*_t14*_t44*_t8*_t9 - _t28*_t44 - _t30*_t45) + 0.2e1*_hc0[1]*_t40 + _hc0[2]*_t15;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3]*_t15;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus1 = _hc0[3]*_t19;
  out[11] = d2f_drs_dus1;
  const double d2f_drs_dus0 = _hc0[3]*_t29;
  out[12] = d2f_drs_dus0;
  const double d2f_drs_dz = _hc0[3]*_t40 + _hc0[4]*_t15;
  out[13] = d2f_drs_dz;
  const double d2f_drs2 = _hc0[5]*_t15;
  out[14] = d2f_drs2;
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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*la/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[3];
  lda_x_spin_z0(p, _t1, _hc0);
  double _hc1[3];
  f_pw_zeta0(p, _t1, _hc1);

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1/POW_1_3(na);
  const double _t3 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t6 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t7 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t8 = _t5*_t6*_t7;
  const double _t9 = _t8*la;
  const double _t10 = 0.002*_t9 - 0.00069999999999999999;
  const double _t11 = 0.0064999999999999997*_t9 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12 + 0.1e1;
  const double _t15 = (0.1e1 / 0.6e1)*_t1/(na * POW_1_3(na));
  const double _t16 = _t5*_t6*la/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t17 = _t10/(_t11 * _t11);
  double _hc0[3];
  lda_x_spin_z0(p, _t2, _hc0);
  double _hc1[3];
  f_pw_zeta0(p, _t2, _hc1);
  const double _t4 = _hc1[0] + 0.2e1*my_piecewise3(_t3, 0, _hc0[0]);
  const double _t14 = _t13*_t4;
  const double _t18 = _t4*na;

  const double zk = _t14;
  const double dF_dna = _t13*na*(-_hc1[1]*_t15 + 0.2e1*my_piecewise3(_t3, 0, -_hc0[1]*_t15)) + _t14 + _t18*(-0.0033333333333333335*_t12*_t16 + 0.010833333333333334*_t16*_t17);
  const double dF_dgaa = 0;
  const double dF_dla = _t18*(0.002*_t12*_t5*_t6*_t7 - 0.0064999999999999997*_t17*_t8);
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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = _t1/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(na);
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t8 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = _t10*la;
  const double _t12 = 0.002*_t11 - 0.00069999999999999999;
  const double _t13 = 0.0064999999999999997*_t11 + 0.1e1;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t12*_t14 + 0.1e1;
  const double _t17 = (0.1e1 / 0.6e1)/(na * POW_1_3(na));
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t23 = _t22*_t9;
  const double _t24 = 0.0033333333333333335*_t14*_t23;
  const double _t25 = (0.1e1 / (_t13 * _t13));
  const double _t26 = _t12*_t25;
  const double _t27 = 0.010833333333333334*_t23*_t26*la - _t24*la;
  const double _t29 = -0.0064999999999999997*_t10*_t26 + 0.002*_t14*_t6*_t7*_t8;
  const double _t31 = (0.2e1 / 0.9e1)/(na * na * POW_1_3(na));
  const double _t32 = (0.1e1 / 0.36e2)*_t23;
  const double _t34 = _t9*la/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t35 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t36 = _t1*_t35;
  const double _t37 = _t25*_t36;
  const double _t38 = (la * la)/(na * na * na * na * na * POW_1_3(na));
  const double _t39 = _t12*_t36/(_t13 * _t13 * _t13);
  const double _t41 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t42 = (0.1e1 / (na * na * na * POW_1_3(na)));
  double _hc0[3];
  lda_x_spin_z0(p, _t3, _hc0);
  double _hc1[3];
  f_pw_zeta0(p, _t3, _hc1);
  const double _t5 = _hc1[0] + 0.2e1*my_piecewise3(_t4, 0, _hc0[0]);
  const double _t16 = _t15*_t5;
  const double _t18 = _hc1[1]*_t2;
  const double _t19 = _hc0[1]*_t2;
  const double _t20 = -_t17*_t18 + 0.2e1*my_piecewise3(_t4, 0, -_t17*_t19);
  const double _t21 = _t15*_t20;
  const double _t28 = _t27*_t5;
  const double _t30 = _t29*_t5;
  const double _t33 = _t20*na;
  const double _t40 = _t5*na;

  const double zk = _t16;
  const double dF_dna = _t16 + _t21*na + _t28*na;
  const double dF_dgaa = 0;
  const double dF_dla = _t30*na;
  const double dF_dta = 0;
  const double d2F_dna2 = _t15*na*(_hc1[2]*_t32 + _t18*_t31 + 0.2e1*my_piecewise3(_t4, 0, _hc0[2]*_t32 + _t19*_t31)) + 0.2e1*_t21 + 0.2e1*_t27*_t33 + 0.2e1*_t28 + _t40*(0.0088888888888888889*_t14*_t34 - 0.028888888888888888*_t26*_t34 - 0.00043333333333333342*_t37*_t38 + 0.0014083333333333335*_t38*_t39);
  const double d2F_dna_dgaa = 0;
  const double d2F_dna_dla = _t29*_t33 + _t30 + _t40*(0.00026000000000000003*_t1*_t25*_t35*_t41*la + 0.010833333333333334*_t12*_t22*_t25*_t7*_t8 - _t24 - 0.00084500000000000005*_t39*_t41*la);
  const double d2F_dna_dta = 0;
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = 0;
  const double d2F_dla2 = _t40*(-0.000156*_t37*_t42 + 0.00050699999999999996*_t39*_t42);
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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = -nb;
  const double _t4 = (_t3 + na)/_t1;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(la*((_t5 + 0.1e1 / 0.2e1) * POW_1_3(_t5 + 0.1e1 / 0.2e1) * POW_1_3(_t5 + 0.1e1 / 0.2e1))/(na * POW_1_3(na) * POW_1_3(na)) + lb*((0.1e1 / 0.2e1 - _t5) * POW_1_3(0.1e1 / 0.2e1 - _t5) * POW_1_3(0.1e1 / 0.2e1 - _t5))/(nb * POW_1_3(nb) * POW_1_3(nb)))/(M_CBRTPI * M_CBRTPI);
  double _hc0[6];
  f_pw(p, _t2, _t4, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t2, _t4, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t2, -_t4, _hc2);

  const double zk = ((0.002*_t6 - 0.00069999999999999999)/(0.0064999999999999997*_t6 + 0.1e1) + 0.1e1)*(_hc0[0] + my_piecewise3(-_t3 - p->dens_threshold <= 0, 0, _hc2[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]));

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = -nb;
  const double _t5 = _t4 + na;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = -p->dens_threshold + na <= 0;
  const double _t9 = -_t4 - p->dens_threshold <= 0;
  const double _t11 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = (0.1e1 / 0.2e1)*_t7;
  const double _t13 = _t12 + 0.1e1 / 0.2e1;
  const double _t14 = (_t13 * POW_1_3(_t13) * POW_1_3(_t13));
  const double _t15 = _t14*la;
  const double _t16 = _t11*_t15;
  const double _t17 = 0.1e1 / 0.2e1 - _t12;
  const double _t18 = (_t17 * POW_1_3(_t17) * POW_1_3(_t17));
  const double _t19 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t20 = _t19*lb;
  const double _t21 = _t18*_t20;
  const double _t22 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t23 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t24 = _t22*_t23;
  const double _t25 = _t24*(_t16 + _t21);
  const double _t26 = 0.002*_t25 - 0.00069999999999999999;
  const double _t27 = 0.0064999999999999997*_t25 + 0.1e1;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = _t26*_t28 + 0.1e1;
  const double _t31 = (0.1e1 / 0.6e1)*_t2/(_t1 * POW_1_3(_t1));
  const double _t33 = (0.1e1 / (_t1 * _t1));
  const double _t34 = _t33*_t5;
  const double _t35 = _t34 - _t6;
  const double _t36 = -_t35;
  const double _t39 = _t1*_t29;
  const double _t40 = (0.5e1 / 0.6e1)*_t6;
  const double _t41 = -_t40;
  const double _t42 = (0.5e1 / 0.6e1)*_t34;
  const double _t43 = _t11*(POW_1_3(_t13) * POW_1_3(_t13))*la;
  const double _t44 = _t33*((0.5e1 / 0.6e1)*na - 0.5e1 / 0.6e1*nb);
  const double _t45 = (POW_1_3(_t17) * POW_1_3(_t17))*_t20;
  const double _t46 = -0.5e1 / 0.3e1*_t15/(na * na * POW_1_3(na) * POW_1_3(na)) + _t43*(-_t41 - _t42) + _t45*(_t41 + _t44);
  const double _t47 = (0.1e1 / (_t27 * _t27));
  const double _t48 = 0.0064999999999999997*_t24;
  const double _t49 = _t26*_t47*_t48;
  const double _t51 = _t34 + _t6;
  const double _t52 = -_t51;
  const double _t53 = -0.5e1 / 0.3e1*_t18*lb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t43*(-_t40 - _t42) + _t45*(_t40 + _t44);
  const double _t54 = _t18*_t19;
  double _hc0[6];
  f_pw(p, _t3, _t7, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t3, _t7, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t3, -_t7, _hc2);
  const double _t10 = _hc0[0] + my_piecewise3(_t8, 0, _hc1[0]) + my_piecewise3(_t9, 0, _hc2[0]);
  const double _t30 = _t10*_t29;
  const double _t32 = -_hc0[3]*_t31;
  const double _t37 = -_hc1[3]*_t31;
  const double _t38 = -_hc2[3]*_t31;
  const double _t50 = _t1*_t10;

  const double zk = _t30;
  const double dF_dna = _t30 + _t39*(_hc0[1]*_t36 + _t32 + my_piecewise3(_t8, 0, _hc1[1]*_t36 + _t37) + my_piecewise3(_t9, 0, _hc2[1]*_t35 + _t38)) + _t50*(0.002*_t22*_t23*_t28*_t46 - _t46*_t49);
  const double dF_dnb = _t30 + _t39*(_hc0[1]*_t52 + _t32 + my_piecewise3(_t8, 0, _hc1[1]*_t52 + _t37) + my_piecewise3(_t9, 0, _hc2[1]*_t51 + _t38)) + _t50*(0.002*_t22*_t23*_t28*_t53 - _t49*_t53);
  const double dF_dgaa = 0;
  const double dF_dgab = 0;
  const double dF_dgbb = 0;
  const double dF_dla = _t50*(0.002*_t11*_t14*_t22*_t23*_t28 - _t11*_t14*_t49);
  const double dF_dlb = _t50*(0.002*_t24*_t28*_t54 + _t24*_t47*_t54*(-_t48*(0.002*_t16 + 0.002*_t21) + 4.5499999999999996e-6));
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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1);
  const double _t6 = -nb;
  const double _t7 = _t6 + na;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = -p->dens_threshold + na <= 0;
  const double _t11 = -_t6 - p->dens_threshold <= 0;
  const double _t13 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = (0.1e1 / 0.2e1)*_t9;
  const double _t15 = _t14 + 0.1e1 / 0.2e1;
  const double _t16 = (_t15 * POW_1_3(_t15) * POW_1_3(_t15));
  const double _t17 = _t16*la;
  const double _t18 = _t13*_t17;
  const double _t19 = 0.1e1 / 0.2e1 - _t14;
  const double _t20 = (_t19 * POW_1_3(_t19) * POW_1_3(_t19));
  const double _t21 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t22 = _t21*lb;
  const double _t23 = _t20*_t22;
  const double _t24 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t25 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t26 = _t24*_t25;
  const double _t27 = _t26*(_t18 + _t23);
  const double _t28 = 0.002*_t27 - 0.00069999999999999999;
  const double _t29 = 0.0064999999999999997*_t27 + 0.1e1;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = _t28*_t30 + 0.1e1;
  const double _t34 = (0.1e1 / 0.6e1)/(_t1 * POW_1_3(_t1));
  const double _t36 = (0.1e1 / (_t1 * _t1));
  const double _t37 = _t36*_t7;
  const double _t38 = _t37 - _t8;
  const double _t39 = -_t38;
  const double _t40 = _t34*_t4;
  const double _t45 = (0.5e1 / 0.6e1)*_t8;
  const double _t46 = -_t45;
  const double _t47 = (0.5e1 / 0.6e1)*_t37;
  const double _t48 = -_t46 - _t47;
  const double _t49 = (POW_1_3(_t15) * POW_1_3(_t15));
  const double _t50 = _t13*_t49;
  const double _t51 = _t48*_t50;
  const double _t52 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t53 = (0.5e1 / 0.3e1)*_t52;
  const double _t54 = (0.5e1 / 0.6e1)*na - 0.5e1 / 0.6e1*nb;
  const double _t55 = _t36*_t54;
  const double _t56 = _t46 + _t55;
  const double _t57 = (POW_1_3(_t19) * POW_1_3(_t19));
  const double _t58 = _t22*_t57;
  const double _t59 = _t56*_t58;
  const double _t60 = -_t17*_t53 + _t59;
  const double _t61 = _t51*la + _t60;
  const double _t62 = (0.1e1 / (_t29 * _t29));
  const double _t63 = 0.0064999999999999997*_t62;
  const double _t64 = _t28*_t63;
  const double _t65 = 0.002*_t24*_t25*_t30*_t61 - _t26*_t61*_t64;
  const double _t67 = _t37 + _t8;
  const double _t68 = -_t67;
  const double _t71 = -_t45 - _t47;
  const double _t72 = _t50*la;
  const double _t73 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t74 = (0.5e1 / 0.3e1)*_t20*_t73;
  const double _t75 = _t45 + _t55;
  const double _t76 = _t57*_t75;
  const double _t77 = _t22*_t76;
  const double _t78 = -_t74*lb + _t77;
  const double _t79 = _t71*_t72 + _t78;
  const double _t80 = _t26*_t64;
  const double _t81 = 0.002*_t24*_t25*_t30*_t79 - _t79*_t80;
  const double _t83 = _t13*_t16;
  const double _t84 = 0.002*_t13*_t16*_t24*_t25*_t30 - _t80*_t83;
  const double _t86 = 0.002*_t26*_t30;
  const double _t87 = _t20*_t21;
  const double _t88 = _t26*(0.002*_t18 + 0.002*_t23);
  const double _t89 = _t62*_t87;
  const double _t90 = _t26*_t89*(4.5499999999999996e-6 - 0.0064999999999999997*_t88) + _t86*_t87;
  const double _t93 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t94 = (0.2e1 / 0.9e1)*_t93;
  const double _t96 = 0.2e1*_t36;
  const double _t97 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t98 = _t7*_t97;
  const double _t99 = 0.2e1*_t98;
  const double _t100 = -_t96 + _t99;
  const double _t103 = _t4*_t94;
  const double _t110 = _t1*_t31;
  const double _t111 = (_t61 * _t61);
  const double _t112 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t113 = _t112*_t2;
  const double _t114 = 0.000156*_t62;
  const double _t115 = (0.1e1 / (_t29 * _t29 * _t29));
  const double _t116 = (0.5e1 / 0.3e1)*_t36;
  const double _t117 = -_t116;
  const double _t118 = (0.5e1 / 0.3e1)*_t98;
  const double _t119 = _t48*la;
  const double _t120 = _t97*(-0.5e1 / 0.3e1*na + (0.5e1 / 0.3e1)*nb);
  const double _t121 = (0.1e1 / 0.3e1)*_t8;
  const double _t122 = -_t121;
  const double _t123 = (0.1e1 / 0.3e1)*_t37;
  const double _t124 = _t13/POW_1_3(_t15);
  const double _t125 = _t119*_t124;
  const double _t126 = _t36*((0.1e1 / 0.3e1)*na - 0.1e1 / 0.3e1*nb);
  const double _t127 = _t22/POW_1_3(_t19);
  const double _t128 = _t127*_t56;
  const double _t129 = -0.10e2 / 0.3e1*_t119*_t49*_t52 + _t125*(-_t122 - _t123) + _t128*(_t122 + _t126) + (0.40e2 / 0.9e1)*_t17/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t58*(_t116 + _t120) + _t72*(_t117 + _t118);
  const double _t138 = _t113*_t114;
  const double _t139 = _t71*la;
  const double _t140 = _t73*lb;
  const double _t141 = -_t121 - _t123;
  const double _t142 = _t121 + _t126;
  const double _t143 = -_t118*_t58 + _t118*_t72 + _t125*_t141 + _t128*_t142 - _t139*_t49*_t53 - 0.5e1 / 0.3e1*_t140*_t56*_t57;
  const double _t144 = _t96 + _t99;
  const double _t145 = (_t79 * _t79);
  const double _t146 = _t124*_t139*_t141 + _t127*_t142*_t75 - 0.10e2 / 0.3e1*_t140*_t76 + (0.40e2 / 0.9e1)*_t20*lb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t58*(_t117 + _t120) + _t72*(_t116 + _t118);
  const double _t147 = -_t16*_t53 + _t51;
  const double _t148 = _t138*_t83;
  const double _t149 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t21*_t25*(POW_1_3(0.1e1 - _t9) * POW_1_3(0.1e1 - _t9));
  const double _t150 = _t88 - 0.00069999999999999999;
  const double _t151 = -_t36*_t54;
  const double _t152 = _t72*(_t151 + _t45);
  const double _t153 = _t113*_t89;
  const double _t154 = 0.00050699999999999996*_t115;
  const double _t155 = _t113*_t150*_t154*_t87;
  const double _t156 = _t21*_t76 - _t74;
  const double _t157 = _t72*(_t151 + _t46);
  const double _t158 = (_t15 * _t15 * _t15 * POW_1_3(_t15))/(na * na * na * POW_1_3(na));
  const double _t159 = _t113*_t115*(0.00050699999999999996*_t88 - 3.5489999999999998e-7);
  const double _t160 = (_t19 * _t19 * _t19 * POW_1_3(_t19))/(nb * nb * nb * POW_1_3(nb));
  double _hc0[6];
  f_pw(p, _t5, _t9, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t5, _t9, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t5, -_t9, _hc2);
  const double _t12 = _hc0[0] + my_piecewise3(_t10, 0, _hc1[0]) + my_piecewise3(_t11, 0, _hc2[0]);
  const double _t32 = _t12*_t31;
  const double _t33 = _hc0[3]*_t4;
  const double _t35 = -_t33*_t34;
  const double _t41 = -_hc1[3]*_t40;
  const double _t42 = -_hc2[3]*_t40;
  const double _t43 = _hc0[1]*_t39 + _t35 + my_piecewise3(_t10, 0, _hc1[1]*_t39 + _t41) + my_piecewise3(_t11, 0, _hc2[1]*_t38 + _t42);
  const double _t44 = _t31*_t43;
  const double _t66 = _t12*_t65;
  const double _t69 = _hc0[1]*_t68 + _t35 + my_piecewise3(_t10, 0, _hc1[1]*_t68 + _t41) + my_piecewise3(_t11, 0, _hc2[1]*_t67 + _t42);
  const double _t70 = _t31*_t69;
  const double _t82 = _t12*_t81;
  const double _t85 = _t12*_t84;
  const double _t91 = _t12*_t90;
  const double _t92 = _t1*_t43;
  const double _t95 = _t33*_t94;
  const double _t101 = -_hc0[5]*_t40;
  const double _t102 = -_hc0[4]*_t40;
  const double _t104 = _hc1[3]*_t103;
  const double _t105 = -_hc1[5]*_t40;
  const double _t106 = -_hc1[4]*_t40;
  const double _t107 = _hc2[3]*_t103;
  const double _t108 = -_hc2[5]*_t40;
  const double _t109 = -_hc2[4]*_t40;
  const double _t130 = _t1*_t12;
  const double _t131 = _t1*_t69;
  const double _t132 = _hc0[2]*_t68 + _t102;
  const double _t133 = _hc1[2]*_t68 + _t106;
  const double _t134 = _t104 - _t40*(_hc1[4]*_t68 + _t105);
  const double _t135 = _t40*(_hc2[4]*_t67 + _t108);
  const double _t136 = _hc2[2]*_t67 + _t109;
  const double _t137 = -_t40*(_hc0[4]*_t68 + _t101) + _t95;

  const double zk = _t32;
  const double dF_dna = _t1*_t44 + _t1*_t66 + _t32;
  const double dF_dnb = _t1*_t70 + _t1*_t82 + _t32;
  const double dF_dgaa = 0;
  const double dF_dgab = 0;
  const double dF_dgbb = 0;
  const double dF_dla = _t1*_t85;
  const double dF_dlb = _t1*_t91;
  const double dF_dta = 0;
  const double dF_dtb = 0;
  const double d2F_dna2 = _t110*(_hc0[1]*_t100 + _t39*(_hc0[2]*_t39 + _t102) - _t40*(_hc0[4]*_t39 + _t101) + _t95 + my_piecewise3(_t10, 0, _hc1[1]*_t100 + _t104 + _t39*(_hc1[2]*_t39 + _t106) - _t40*(_hc1[4]*_t39 + _t105)) + my_piecewise3(_t11, 0, -_hc2[1]*_t100 + _t107 + _t38*(_hc2[2]*_t38 + _t109) - _t40*(_hc2[4]*_t38 + _t108))) + _t130*(0.00050699999999999996*_t111*_t112*_t115*_t2*_t28 - _t111*_t113*_t114 + 0.002*_t129*_t24*_t25*_t30 - _t129*_t80) + 0.2e1*_t44 + 0.2e1*_t65*_t92 + 0.2e1*_t66;
  const double d2F_dna_dnb = _t110*(_hc0[1]*_t99 + _t132*_t39 + _t137 + my_piecewise3(_t10, 0, _hc1[1]*_t99 + _t133*_t39 + _t134) + my_piecewise3(_t11, 0, -_hc2[1]*_t99 + (0.2e1 / 0.9e1)*_hc2[3]*_t2*_t3*_t93 - _t135 + _t136*_t38)) + _t130*(0.00050699999999999996*_t112*_t115*_t2*_t28*_t61*_t79 - _t138*_t61*_t79 + 0.002*_t143*_t24*_t25*_t30 - _t143*_t80) + _t131*_t65 + _t44 + _t66 + _t70 + _t81*_t92 + _t82;
  const double d2F_dnb2 = _t110*(_hc0[1]*_t144 + _t132*_t68 + _t137 + my_piecewise3(_t10, 0, _hc1[1]*_t144 + _t133*_t68 + _t134) + my_piecewise3(_t11, 0, -_hc2[1]*_t144 + _t107 - _t135 + _t136*_t67)) + _t130*(0.00050699999999999996*_t112*_t115*_t145*_t2*_t28 - _t138*_t145 + 0.002*_t146*_t24*_t25*_t30 - _t146*_t80) + 0.2e1*_t131*_t81 + 0.2e1*_t70 + 0.2e1*_t82;
  const double d2F_dna_dgaa = 0;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = 0;
  const double d2F_dna_dla = _t130*(0.00050699999999999996*_t112*_t115*_t13*_t16*_t2*_t28*_t61 + 0.002*_t147*_t24*_t25*_t30 - _t147*_t80 - _t148*_t61) + _t84*_t92 + _t85;
  const double d2F_dna_dlb = _t130*(-_t149*_t150*_t56*_t63 + _t149*_t30*(0.002*_t55 - 0.0016666666666666668*_t8) + _t153*(-0.000156*_t152 + 0.00026000000000000003*_t16*_t52*la - 0.000156*_t59) + _t155*(_t152 + _t60)) + _t90*_t92 + _t91;
  const double d2F_dnb_dla = _t130*(0.00050699999999999996*_t112*_t115*_t13*_t16*_t2*_t28*_t79 + 0.002*_t13*_t24*_t25*_t30*_t49*_t71 - _t148*_t79 - _t50*_t71*_t80) + _t131*_t84 + _t85;
  const double d2F_dnb_dlb = _t130*(_t153*(-0.000156*_t157 + 0.00026000000000000003*_t20*_t73*lb - 0.000156*_t77) + _t155*(_t157 + _t78) - _t156*_t80 + _t156*_t86) + _t131*_t90 + _t91;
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
  const double d2F_dla2 = _t130*(_t113*_t154*_t158*_t28 - _t138*_t158);
  const double d2F_dla_dlb = _t130*(-_t148*_t87 + _t159*_t83*_t87);
  const double d2F_dlb2 = _t130*(-_t138*_t160 + _t159*_t160);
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
