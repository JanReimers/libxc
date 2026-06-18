/*
  Generated from python/mgga_exc/mgga_c_vsxc.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_vsxc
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

static inline void gvt4_gamm(const xc_func_type *p, double alpha, double x, double z, double *out) {

  const double _t1 = (x * x) + z;

  const double f = _t1*alpha + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = alpha;
  out[1] = df_dz;
  const double df_dx = 0.2e1*alpha*x;
  out[2] = df_dx;
  const double df_dalpha = _t1;
  out[3] = df_dalpha;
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
  const mgga_c_vsxc_params *params = (const mgga_c_vsxc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t6 = -0.3e1 / 0.5e1*_t3 + 0.2e1*_t4*_t5*ta;
  const double _t7 = M_CBRT2;
  const double _t10 = 0.5e1*_t4*gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = 0.3e1*_t3 - 0.10e2*_t4*_t5*ta;
  const double _t12 = 0.50e2*_t7*(gaa * gaa)/(na * na * na * na * na * POW_1_3(na));
  const double _t13 = (_t11 * _t11);
  const double _t14 = _t10*_t11;
  double _hc0[2];
  f_pw_zeta1(p, POW_1_3(0.12e2)*_t1, _hc0);
  double _hc1[2];
  f_pw_zeta0(p, POW_1_3(0.6e1)*_t1, _hc1);
  double _hc2[4];
  gvt4_gamm(p, params->alpha_ab, pow(0.2e1, 0.5e1 / 0.6e1)*_t2, 0.2e1*_t6, _hc2);
  double _hc3[4];
  gvt4_gamm(p, params->alpha_ss, _t2*_t7, _t6, _hc3);
  const double _t8 = (0.1e1 / ((_hc2[0])));
  const double _t9 = my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]);
  const double _t15 = (0.1e1 / ((_hc3[0])));

  const double zk = -0.1e1 / 0.100e3*_t15*_t9*(gaa/(na*ta) - 0.8e1)*(0.5e1*_t15*(_t10*params->dss[1] - _t11*params->dss[2]) + 0.25e2*params->dss[0] + (_t12*params->dss[3] + _t13*params->dss[5] - _t14*params->dss[4])/((_hc3[0]) * (_hc3[0]))) + (0.1e1 / 0.25e2)*_t8*(_hc1[0] - 0.2e1*_t9)*(0.10e2*_t8*(_t10*params->dab[1] - _t11*params->dab[2]) + 0.25e2*params->dab[0] + 0.4e1*(_t12*params->dab[3] + _t13*params->dab[5] - _t14*params->dab[4])/((_hc2[0]) * (_hc2[0])));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_vsxc_params *params = (const mgga_c_vsxc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.12e2)*_t1;
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = POW_1_3(0.6e1)*_t1;
  const double _t6 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = -0.3e1 / 0.5e1*_t11 + 0.2e1*_t12*_t13*ta;
  const double _t15 = M_CBRT2;
  const double _t16 = _t15*_t9;
  const double _t18 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t22 = 0.25e2*params->dab[0];
  const double _t23 = _t12*params->dab[1];
  const double _t24 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t25 = 0.5e1*_t24;
  const double _t26 = _t23*_t25;
  const double _t27 = 0.3e1*_t11 - 0.10e2*_t12*_t13*ta;
  const double _t30 = (gaa * gaa);
  const double _t31 = _t30*params->dab[3];
  const double _t32 = 0.50e2*_t15;
  const double _t33 = _t32/(na * na * na * na * na * POW_1_3(na));
  const double _t34 = _t31*_t33;
  const double _t35 = (_t27 * _t27);
  const double _t36 = _t25*params->dab[4];
  const double _t37 = _t12*_t27;
  const double _t41 = 0.25e2*params->dss[0];
  const double _t42 = _t12*_t25*params->dss[1];
  const double _t45 = _t30*params->dss[3];
  const double _t46 = _t33*_t45;
  const double _t47 = _t25*params->dss[4];
  const double _t50 = (0.1e1 / (ta));
  const double _t51 = (0.1e1 / (na));
  const double _t52 = _t51*gaa;
  const double _t53 = _t50*_t52 - 0.8e1;
  const double _t58 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t59 = 0.5e1*ta;
  const double _t60 = 0.4e1*_t52;
  const double _t61 = _t12*_t3;
  const double _t65 = 0.25e2*_t24*ta;
  const double _t66 = 0.40e2/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t67 = -_t27;
  const double _t68 = _t15*_t67;
  const double _t69 = _t59*_t68;
  const double _t70 = _t68*params->dab[4];
  const double _t71 = 0.2e1*_t52;
  const double _t77 = 0.25e2*_t15;
  const double _t79 = _t68*params->dss[4];
  const double _t83 = (0.1e1 / (_t7));
  const double _t85 = 0.20e2*_t24;
  const double _t86 = (_t67 * _t67);
  const double _t87 = _t12*_t67;
  const double _t88 = _t15*_t8;
  const double _t91 = _t15*_t27;
  const double _t92 = _t13*_t15;
  double _hc0[2];
  f_pw_zeta1(p, _t2*_t4, _hc0);
  double _hc1[2];
  f_pw_zeta0(p, _t4*_t5, _hc1);
  double _hc2[4];
  gvt4_gamm(p, params->alpha_ab, _t10, 0.2e1*_t14, _hc2);
  double _hc3[4];
  gvt4_gamm(p, params->alpha_ss, _t16, _t14, _hc3);
  double _hc4[4];
  gvt4_gamm(p, params->alpha_ab, _t10, 0, _hc4);
  double _hc5[4];
  gvt4_gamm(p, params->alpha_ab, 0, 0, _hc5);
  double _hc6[4];
  gvt4_gamm(p, params->alpha_ss, _t16, 0, _hc6);
  double _hc7[4];
  gvt4_gamm(p, params->alpha_ss, 0, 0, _hc7);
  const double _t17 = (0.1e1 / ((_hc2[0])));
  const double _t19 = my_piecewise3(_t18, 0, (0.1e1 / 0.2e1)*_hc0[0]);
  const double _t20 = 0.2e1*_t19;
  const double _t21 = _hc1[0] - _t20;
  const double _t28 = _t17*(_t26 - _t27*params->dab[2]);
  const double _t29 = (0.1e1 / ((_hc2[0]) * (_hc2[0])));
  const double _t38 = _t29*(_t34 + _t35*params->dab[5] - _t36*_t37);
  const double _t39 = _t22 + 0.10e2*_t28 + 0.4e1*_t38;
  const double _t40 = (0.1e1 / ((_hc3[0])));
  const double _t43 = _t40*(-_t27*params->dss[2] + _t42);
  const double _t44 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t48 = _t44*(_t35*params->dss[5] - _t37*_t47 + _t46);
  const double _t49 = _t40*(_t41 + 0.5e1*_t43 + _t48);
  const double _t54 = _t19*_t53;
  const double _t55 = _t49*_t54;
  const double _t56 = 0.3e1*_t49;
  const double _t57 = my_piecewise3(_t18, 0, -0.1e1 / 0.12e2*_hc0[1]*_t2*_t8);
  const double _t62 = _hc4[2]*_t6;
  const double _t63 = _hc5[1]*_t59*_t61 + _t62*_t7;
  const double _t64 = 0.20e2*_t28;
  const double _t72 = 0.20e2*_t17;
  const double _t73 = 0.12e2*_t38;
  const double _t74 = 0.16e2*_t21*_t29;
  const double _t75 = _hc7[1]*_t15;
  const double _t76 = 0.2e1*_hc6[2]*_t7 + _t3*_t59*_t75;
  const double _t78 = 0.10e2*_t43;
  const double _t80 = 0.10e2*_t40;
  const double _t81 = 0.3e1*_t48;
  const double _t82 = _t20*_t44*_t53;
  const double _t84 = _hc6[2]*_t83;
  const double _t89 = _t62*_t83;
  const double _t90 = _hc5[1]*_t15;

  const double zk = (0.1e1 / 0.25e2)*_t17*_t21*_t39 - 0.1e1 / 0.100e3*_t55;
  const double dF_dna = (0.1e1 / 0.25e2)*_t17*_t21*_t39 - 0.1e1 / 0.100e3*_t55 - 0.1e1 / 0.300e3*na*(_t15*_t58*_t82*(-_t3*_t77*(_t59*params->dss[2] + _t60*params->dss[1]) - _t3*_t80*(_t45*_t66 + _t65*params->dss[4] + _t69*params->dss[5] + _t71*_t79) + _t41*_t76 + _t76*_t78 + _t76*_t81) + 0.2e1*_t17*_t39*(_hc1[1]*_t5*_t8 + 0.12e2*_t57) - _t19*_t50*_t56*gaa/(na * na) + _t53*_t56*_t57 - _t58*_t74*(-_t15*_t3*_t72*(_t31*_t66 + _t65*params->dab[4] + _t69*params->dab[5] + _t70*_t71) + _t22*_t63 - 0.25e2*_t61*(_t59*params->dab[2] + _t60*params->dab[1]) + _t63*_t64 + _t63*_t73));
  const double dF_dgaa = -0.1e1 / 0.200e3*na*(_t20*_t49*_t50*_t51 + 0.4e1*_t21*_t29*_t8*(-0.40e2*_t17*_t88*(_t70 + _t85*params->dab[3]) + _t22*_t89 - 0.100e3*_t23*_t8 + 0.12e2*_t29*_t89*(_t34 + _t36*_t87 + _t86*params->dab[5]) + _t72*_t89*(_t26 + _t67*params->dab[2])) - _t44*_t54*_t88*(-_t32*_t8*params->dss[1] + _t41*_t84 + 0.3e1*_t44*_t84*(_t46 + _t47*_t87 + _t86*params->dss[5]) - _t8*_t80*(_t79 + _t85*params->dss[3]) + _t80*_t84*(_t42 + _t67*params->dss[2])));
  const double dF_dla = 0;
  const double dF_dta = (0.1e1 / 0.100e3)*na*(_t19*_t49*_t52/(ta * ta) - _t74*_t92*(_t22*_t90 + _t64*_t90 - _t72*(_t36 - _t91*params->dab[5]) + _t73*_t90 - _t77*params->dab[2]) + _t82*_t92*(_t41*_t75 + _t75*_t78 + _t75*_t81 - _t77*params->dss[2] - _t80*(_t47 - _t91*params->dss[5])));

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
  const mgga_c_vsxc_params *params = (const mgga_c_vsxc_params *)(p->params);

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
  const double _t15 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t16 = gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = _t15 + _t16;
  const double _t18 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t19 = _t18*ta;
  const double _t20 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t21 = _t20*tb;
  const double _t22 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t23 = (0.3e1 / 0.5e1)*_t22;
  const double _t25 = _t2*_t3;
  const double _t26 = _t25 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t28 = 0.25e2*params->dss[0];
  const double _t29 = 0.5e1*params->dss[1];
  const double _t30 = 0.3e1*_t22;
  const double _t31 = -0.10e2*_t19 + _t30;
  const double _t32 = 0.25e2*params->dss[3];
  const double _t33 = 0.5e1*params->dss[4];
  const double _t35 = _t12*_t2;
  const double _t36 = _t35 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t38 = -0.10e2*_t21 + _t30;
  const double _t40 = 0.5e1*_t19 + 0.5e1*_t21 - _t30;
  double _hc0[3];
  f_pw(p, _t11*my_piecewise3(_t6, _t7, _t9/POW_1_3(na)), 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t11*my_piecewise3(_t14, _t7, _t9/POW_1_3(nb)), 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, POW_1_3(0.6e1)*_t10, _t2*(na - nb), _hc2);
  double _hc3[4];
  gvt4_gamm(p, params->alpha_ab, sqrt(_t17), 0.2e1*_t19 + 0.2e1*_t21 - 0.2e1*_t23, _hc3);
  double _hc4[4];
  gvt4_gamm(p, params->alpha_ss, sqrt(gaa)/(na * POW_1_3(na)), 0.2e1*_t18*ta - _t23, _hc4);
  double _hc5[4];
  gvt4_gamm(p, params->alpha_ss, sqrt(gbb)/(nb * POW_1_3(nb)), 0.2e1*_t20*tb - _t23, _hc5);
  const double _t24 = (0.1e1 / ((_hc4[0])));
  const double _t27 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t34 = (0.1e1 / ((_hc5[0])));
  const double _t37 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t39 = (0.1e1 / ((_hc3[0])));

  const double zk = -0.1e1 / 0.200e3*_t24*(gaa/(na*ta) - 0.8e1)*(0.5e1*_t24*(_t15*_t29 - _t31*params->dss[2]) + _t28 + (-_t15*_t31*_t33 + (_t31 * _t31)*params->dss[5] + _t32*(gaa * gaa)/(na * na * na * na * na * POW_1_3(na)))/((_hc4[0]) * (_hc4[0])))*my_piecewise3(_t26, 0, _t27*my_piecewise3(_t6, p->zeta_threshold, _t25)) - 0.1e1 / 0.200e3*_t34*(gbb/(nb*tb) - 0.8e1)*(_t28 + 0.5e1*_t34*(_t16*_t29 - _t38*params->dss[2]) + (-_t16*_t33*_t38 + _t32*(gbb * gbb)/(nb * nb * nb * nb * nb * POW_1_3(nb)) + (_t38 * _t38)*params->dss[5])/((_hc5[0]) * (_hc5[0])))*my_piecewise3(_t36, 0, _t37*my_piecewise3(_t14, p->zeta_threshold, _t35)) - 0.1e1 / 0.25e2*_t39*(-_hc2[0] + my_piecewise3(_t26, 0, _t27*my_piecewise3(-_t2*_t5 <= 0, p->zeta_threshold, _t25)) + my_piecewise3(_t36, 0, _t37*my_piecewise3(-_t13*_t2 <= 0, p->zeta_threshold, _t35)))*(0.5e1*_t39*(0.5e1*_t17*params->dab[1] + 0.2e1*_t40*params->dab[2]) + 0.25e2*params->dab[0] + (0.25e2*(_t17 * _t17)*params->dab[3] + 0.10e2*_t17*_t40*params->dab[4] + 0.4e1*(_t40 * _t40)*params->dab[5])/((_hc3[0]) * (_hc3[0])));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_vsxc_params *params = (const mgga_c_vsxc_params *)(p->params);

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
  const double _t8 = (0.1e1 / (POW_1_3(na)));
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t8*_t9;
  const double _t11 = POW_1_3(_t1);
  const double _t12 = (0.1e1 / 0.2e1)*_t11;
  const double _t13 = _t10*_t12;
  const double _t14 = my_piecewise3(_t6, _t7, _t13);
  const double _t15 = (0.1e1 / (_t11));
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = (0.1e1 / (M_CBRTPI));
  const double _t18 = POW_1_3(0.12e2)*_t17;
  const double _t19 = _t16*_t18;
  const double _t20 = 0.2e1*nb;
  const double _t21 = -_t20 + _t4;
  const double _t22 = -_t2*_t21 <= 0;
  const double _t23 = (0.1e1 / (POW_1_3(nb)));
  const double _t24 = _t23*_t9;
  const double _t25 = _t12*_t24;
  const double _t26 = my_piecewise3(_t22, _t7, _t25);
  const double _t27 = POW_1_3(0.6e1)*_t17;
  const double _t28 = _t2*(na - nb);
  const double _t29 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t30 = _t29*gaa;
  const double _t31 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t32 = _t31*gbb;
  const double _t33 = _t30 + _t32;
  const double _t34 = sqrt(_t33);
  const double _t35 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t36 = _t35*ta;
  const double _t37 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t38 = _t37*tb;
  const double _t39 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t40 = (0.3e1 / 0.5e1)*_t39;
  const double _t41 = sqrt(gaa);
  const double _t42 = (0.1e1 / (na * POW_1_3(na)));
  const double _t43 = _t41*_t42;
  const double _t44 = sqrt(gbb);
  const double _t45 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t46 = _t44*_t45;
  const double _t47 = (0.1e1 / (ta));
  const double _t48 = (0.1e1 / (na));
  const double _t49 = _t48*gaa;
  const double _t50 = _t47*_t49 - 0.8e1;
  const double _t51 = _t2*_t3;
  const double _t52 = _t51 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t53 = my_piecewise3(_t6, p->zeta_threshold, _t51);
  const double _t58 = 0.25e2*params->dss[0];
  const double _t59 = 0.5e1*params->dss[1];
  const double _t60 = 0.3e1*_t39;
  const double _t61 = -0.10e2*_t36 + _t60;
  const double _t62 = _t30*_t59 - _t61*params->dss[2];
  const double _t65 = (gaa * gaa);
  const double _t66 = 0.25e2*params->dss[3];
  const double _t67 = _t61*params->dss[4];
  const double _t72 = (0.1e1 / (tb));
  const double _t73 = (0.1e1 / (nb));
  const double _t74 = _t73*gbb;
  const double _t75 = _t72*_t74 - 0.8e1;
  const double _t76 = _t2*_t20;
  const double _t77 = _t76 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t78 = my_piecewise3(_t22, p->zeta_threshold, _t76);
  const double _t83 = -0.10e2*_t38 + _t60;
  const double _t84 = _t32*_t59 - _t83*params->dss[2];
  const double _t87 = (gbb * gbb);
  const double _t88 = _t83*params->dss[4];
  const double _t94 = -_t2*_t5 <= 0;
  const double _t95 = my_piecewise3(_t94, p->zeta_threshold, _t51);
  const double _t96 = -_t2*_t21 <= 0;
  const double _t97 = my_piecewise3(_t96, p->zeta_threshold, _t76);
  const double _t100 = 0.25e2*params->dab[0];
  const double _t101 = 0.5e1*_t33;
  const double _t102 = 0.5e1*_t36 + 0.5e1*_t38 - _t60;
  const double _t103 = _t101*params->dab[1] + 0.2e1*_t102*params->dab[2];
  const double _t106 = 0.4e1*params->dab[5];
  const double _t107 = _t102*params->dab[4];
  const double _t108 = (_t102 * _t102)*_t106 + 0.10e2*_t107*_t33 + 0.25e2*(_t33 * _t33)*params->dab[3];
  const double _t112 = (0.1e1 / (_t1 * _t1));
  const double _t113 = -_t112*_t20;
  const double _t115 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t116 = (0.1e1 / 0.6e1)*_t24;
  const double _t117 = _t115*_t116;
  const double _t118 = -_t2*_t26;
  const double _t119 = _t15*_t18;
  const double _t123 = 0.5e1*ta;
  const double _t124 = 0.4e1*params->dss[1];
  const double _t128 = 0.25e2*ta;
  const double _t129 = 0.40e2*params->dss[3];
  const double _t130 = -_t61;
  const double _t131 = 0.10e2*params->dss[5];
  const double _t132 = 0.4e1*params->dss[4];
  const double _t136 = 0.2e1*_t2;
  const double _t137 = _t136*(-_t2*na + 0.1e1);
  const double _t139 = -_t14*_t2;
  const double _t140 = (0.1e1 / 0.6e1)*_t10;
  const double _t141 = _t140*(-_t11*_t48 + _t115);
  const double _t145 = 0.125e3*params->dab[2];
  const double _t146 = 0.100e3*params->dab[1];
  const double _t150 = _t33*params->dab[4];
  const double _t151 = 0.40e2*_t33*params->dab[3];
  const double _t152 = 0.20e2*_t102*params->dab[5];
  const double _t153 = 0.8e1*_t107;
  const double _t158 = -_t2*my_piecewise3(_t96, _t7, _t25);
  const double _t160 = -_t2*my_piecewise3(_t94, _t7, _t13);
  const double _t164 = -_t112*_t3;
  const double _t165 = _t115*_t140;
  const double _t166 = 0.5e1*tb;
  const double _t170 = 0.25e2*tb;
  const double _t171 = -_t83;
  const double _t175 = _t136*(-_t2*nb + 0.1e1);
  const double _t176 = _t116*(-_t11*_t73 + _t115);
  const double _t180 = 0.50e2*params->dss[1];
  const double _t182 = 0.10e2*params->dss[3];
  const double _t187 = (0.1e1 / 0.400e3)*_t1;
  const double _t190 = 0.5e1*params->dss[4];
  const double _t191 = 0.2e1*params->dss[5];
  const double _t194 = (0.1e1 / 0.200e3)*_t1;
  double _hc0[3];
  f_pw(p, _t14*_t19, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t19*_t26, 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, _t16*_t27, _t28, _hc2);
  double _hc3[4];
  gvt4_gamm(p, params->alpha_ab, _t34, 0.2e1*_t36 + 0.2e1*_t38 - 0.2e1*_t40, _hc3);
  double _hc4[4];
  gvt4_gamm(p, params->alpha_ss, _t43, 0.2e1*_t35*ta - _t40, _hc4);
  double _hc5[4];
  gvt4_gamm(p, params->alpha_ss, _t46, 0.2e1*_t37*tb - _t40, _hc5);
  double _hc6[4];
  gvt4_gamm(p, params->alpha_ab, 0, 0, _hc6);
  double _hc7[4];
  gvt4_gamm(p, params->alpha_ab, _t34, 0, _hc7);
  double _hc8[4];
  gvt4_gamm(p, params->alpha_ss, _t43, 0, _hc8);
  double _hc9[4];
  gvt4_gamm(p, params->alpha_ss, 0, 0, _hc9);
  double _hc10[4];
  gvt4_gamm(p, params->alpha_ss, _t46, 0, _hc10);
  const double _t54 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t55 = my_piecewise3(_t52, 0, _t53*_t54);
  const double _t56 = _t50*_t55;
  const double _t57 = (0.1e1 / ((_hc4[0])));
  const double _t63 = 0.5e1*_t57;
  const double _t64 = (0.1e1 / ((_hc4[0]) * (_hc4[0])));
  const double _t68 = _t64*(-0.5e1*_t30*_t67 + (_t61 * _t61)*params->dss[5] + _t65*_t66/(na * na * na * na * na * POW_1_3(na)));
  const double _t69 = _t58 + _t62*_t63 + _t68;
  const double _t70 = _t57*_t69;
  const double _t71 = _t56*_t70;
  const double _t79 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t80 = my_piecewise3(_t77, 0, _t78*_t79);
  const double _t81 = _t75*_t80;
  const double _t82 = (0.1e1 / ((_hc5[0])));
  const double _t85 = 0.5e1*_t82;
  const double _t86 = (0.1e1 / ((_hc5[0]) * (_hc5[0])));
  const double _t89 = _t86*(-0.5e1*_t32*_t88 + _t66*_t87/(nb * nb * nb * nb * nb * POW_1_3(nb)) + (_t83 * _t83)*params->dss[5]);
  const double _t90 = _t58 + _t84*_t85 + _t89;
  const double _t91 = _t82*_t90;
  const double _t92 = _t81*_t91;
  const double _t93 = -_hc2[0];
  const double _t98 = _t93 + my_piecewise3(_t52, 0, _t54*_t95) + my_piecewise3(_t77, 0, _t79*_t97);
  const double _t99 = (0.1e1 / ((_hc3[0])));
  const double _t104 = 0.5e1*_t99;
  const double _t105 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t109 = _t105*_t108;
  const double _t110 = _t99*(_t100 + _t103*_t104 + _t109);
  const double _t111 = _t110*_t98;
  const double _t114 = 0.6e1*_hc1[0];
  const double _t120 = _hc1[2]*_t119;
  const double _t121 = _t120*_t78;
  const double _t122 = 0.3e1*_t75*_t91;
  const double _t125 = 0.2e1*_hc8[2]*_t41 + _hc9[1]*_t123*_t8;
  const double _t126 = 0.10e2*_t57;
  const double _t127 = _t126*_t62;
  const double _t133 = 0.3e1*_t68;
  const double _t134 = _t56*_t64;
  const double _t135 = 0.2e1*_t134;
  const double _t138 = 0.6e1*_hc0[0];
  const double _t142 = _hc0[2]*_t119;
  const double _t143 = _t142*_t53;
  const double _t144 = 0.3e1*_t50*_t70;
  const double _t147 = _hc7[2]/_t34;
  const double _t148 = 0.2e1*_t147;
  const double _t149 = _hc6[1]*_t123 + _t148*_t49;
  const double _t154 = _t105*_t29;
  const double _t155 = 0.16e2*_t98;
  const double _t156 = _hc2[2]*_t27/(_t1 * POW_1_3(_t1));
  const double _t157 = 0.6e1*_hc2[1]*_t2;
  const double _t159 = _t120*_t97;
  const double _t161 = _t142*_t95;
  const double _t162 = 0.4e1*_t110;
  const double _t163 = 0.24e2*_t111 + 0.3e1*_t71 + 0.3e1*_t92;
  const double _t167 = 0.2e1*_hc10[2]*_t44 + _hc9[1]*_t166*_t23;
  const double _t168 = 0.10e2*_t82;
  const double _t169 = _t168*_t84;
  const double _t172 = 0.3e1*_t89;
  const double _t173 = _t81*_t86;
  const double _t174 = 0.2e1*_t173;
  const double _t177 = _hc6[1]*_t166 + _t148*_t74;
  const double _t178 = _t105*_t31;
  const double _t179 = _t55*_t70;
  const double _t181 = _hc8[2]/_t41;
  const double _t183 = _t55 + _t80 + _t93;
  const double _t184 = 0.10e2*_t103*_t99;
  const double _t185 = 0.3e1*_t109;
  const double _t186 = 0.8e1*_t183*(_t100*_t147 + _t147*_t184 + _t147*_t185 - 0.20e2*_t99*(_t101*params->dab[3] + _t107) - 0.50e2*params->dab[1]);
  const double _t188 = _t80*_t91;
  const double _t189 = _hc10[2]/_t44;
  const double _t192 = _hc9[1]*_t58 - 0.25e2*params->dss[2];
  const double _t193 = 0.16e2*_t105*_t183*(_hc6[1]*_t100 + _hc6[1]*_t184 + _hc6[1]*_t185 - _t104*(_t101*params->dab[4] + _t102*_t106) - 0.25e2*params->dab[2]);

  const double zk = -0.1e1 / 0.25e2*_t111 - 0.1e1 / 0.200e3*_t71 - 0.1e1 / 0.200e3*_t92;
  const double dF_dna = (0.1e1 / 0.600e3)*_t1*(-_t122*my_piecewise3(_t77, 0, (0.1e1 / 0.12e2)*_t114*my_piecewise3(_t22, 0, _t113) + (0.1e1 / 0.12e2)*_t121*(_t118 + 0.3e1*my_piecewise3(_t22, 0, _t117))) - _t135*(_t125*_t127 + _t125*_t133 + _t125*_t58 - _t63*_t8*(_t128*_t30*params->dss[4] + _t129*_t65/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t130*_t131*ta + _t130*_t132*_t49) - 0.25e2*_t8*(_t123*params->dss[2] + _t124*_t49))/(na * na * POW_1_3(na)) - _t144*my_piecewise3(_t52, 0, (0.1e1 / 0.12e2)*_t138*my_piecewise3(_t6, 0, _t137) + (0.1e1 / 0.12e2)*_t143*(_t139 + 0.3e1*my_piecewise3(_t6, 0, _t141))) - _t154*_t155*(0.10e2*_t103*_t149*_t99 - _t104*(_t128*_t150 + _t151*_t49 + _t152*ta + _t153*_t49) + 0.3e1*_t105*_t108*_t149 - _t145*ta - _t146*_t49 + 0.25e2*_t149*params->dab[0]) - _t162*(_t156 - _t157*(0.1e1 - _t28) + 0.6e1*my_piecewise3(_t52, 0, (0.1e1 / 0.12e2)*_t138*my_piecewise3(_t94, 0, _t137) + (0.1e1 / 0.12e2)*_t161*(_t160 + 0.3e1*my_piecewise3(_t94, 0, _t141))) + 0.6e1*my_piecewise3(_t77, 0, (0.1e1 / 0.12e2)*_t114*my_piecewise3(_t96, 0, _t113) + (0.1e1 / 0.12e2)*_t159*(_t158 + 0.3e1*my_piecewise3(_t96, 0, _t117)))) + 0.3e1*_t47*_t55*_t57*_t69*gaa/(na * na)) - 0.1e1 / 0.600e3*_t163;
  const double dF_dnb = (0.1e1 / 0.600e3)*_t1*(-_t122*my_piecewise3(_t77, 0, (0.1e1 / 0.12e2)*_t114*my_piecewise3(_t22, 0, _t175) + (0.1e1 / 0.12e2)*_t121*(_t118 + 0.3e1*my_piecewise3(_t22, 0, _t176))) - _t144*my_piecewise3(_t52, 0, (0.1e1 / 0.12e2)*_t138*my_piecewise3(_t6, 0, _t164) + (0.1e1 / 0.12e2)*_t143*(_t139 + 0.3e1*my_piecewise3(_t6, 0, _t165))) - _t155*_t178*(0.10e2*_t103*_t177*_t99 - _t104*(_t150*_t170 + _t151*_t74 + _t152*tb + _t153*_t74) + 0.3e1*_t105*_t108*_t177 - _t145*tb - _t146*_t74 + 0.25e2*_t177*params->dab[0]) - _t162*(_t156 + _t157*(_t28 + 0.1e1) + 0.6e1*my_piecewise3(_t52, 0, (0.1e1 / 0.12e2)*_t138*my_piecewise3(_t94, 0, _t164) + (0.1e1 / 0.12e2)*_t161*(_t160 + 0.3e1*my_piecewise3(_t94, 0, _t165))) + 0.6e1*my_piecewise3(_t77, 0, (0.1e1 / 0.12e2)*_t114*my_piecewise3(_t96, 0, _t175) + (0.1e1 / 0.12e2)*_t159*(_t158 + 0.3e1*my_piecewise3(_t96, 0, _t176)))) - _t174*(_t167*_t169 + _t167*_t172 + _t167*_t58 - _t23*_t85*(_t129*_t87/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t131*_t171*tb + _t132*_t171*_t74 + _t170*_t32*params->dss[4]) - 0.25e2*_t23*(_t124*_t74 + _t166*params->dss[2]))/(nb * nb * POW_1_3(nb)) + 0.3e1*_t72*_t80*_t82*_t90*gbb/(nb * nb)) - 0.1e1 / 0.600e3*_t163;
  const double dF_dgaa = _t187*(_t134*_t42*(-_t126*_t42*(_t182*_t30 - _t67) + _t127*_t181 + _t133*_t181 - _t180*_t42 + _t181*_t58) + _t154*_t186 - 0.2e1*_t179*_t47*_t48);
  const double dF_dgab = 0;
  const double dF_dgbb = _t187*(_t173*_t45*(-_t168*_t45*(_t182*_t32 - _t88) + _t169*_t189 + _t172*_t189 - _t180*_t45 + _t189*_t58) + _t178*_t186 - 0.2e1*_t188*_t72*_t73);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t194*(_t135*_t35*(_hc9[1]*_t127 + _hc9[1]*_t133 + _t192 - _t63*(_t190*_t30 - _t191*_t61)) + _t179*_t49/(ta * ta) + _t193*_t35);
  const double dF_dtb = _t194*(_t174*_t37*(_hc9[1]*_t169 + _hc9[1]*_t172 + _t192 - _t85*(_t190*_t32 - _t191*_t83)) + _t188*_t74/(tb * tb) + _t193*_t37);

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
