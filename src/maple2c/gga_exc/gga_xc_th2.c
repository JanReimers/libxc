/*
  Generated from python/gga_exc/gga_xc_th2.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_xc_th2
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

static inline void XX(const xc_func_type *p, double z, double xs, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = (0.1e1 / 0.4e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = _hc0[0]*_t1;

  const double f = _t2*xs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _t2;
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1]*_t1*xs;
  out[2] = df_dz;
#endif
}

static inline void YY(const xc_func_type *p, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[3];
  XX(p, z, xs0, _hc0);
  double _hc1[3];
  XX(p, -z, xs1, _hc1);

  const double f = 0.2e1*((_hc0[0]) * (_hc0[0])) + 0.2e1*((_hc1[0]) * (_hc1[0])) - (xt * xt);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0.4e1*_hc1[0]*_hc1[1];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0.4e1*_hc0[0]*_hc0[1];
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -0.2e1*xt;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.4e1*(_hc0[0]*_hc0[2] - _hc1[0]*_hc1[2]);
  out[4] = df_dz;
#endif
}

static inline void f_th(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[3];
  XX(p, z, xs0, _hc0);
  double _hc1[3];
  XX(p, -z, xs1, _hc1);
  double _hc2[5];
  YY(p, z, xt, xs0, xs1, _hc2);
  const double _t1 = (rs * rs * rs);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t2*_t3;
  const double _t5 = (_t4 * POW_1_3(_t4));
  const double _t6 = M_CBRT3/(M_PI * M_CBRTPI);
  const double _t7 = 0.23939249999999998*_t6;
  const double _t8 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t10 = 0.034275937499999999*_t9;
  const double _t11 = pow(_t4, 0.3e1 / 0.2e1);
  const double _t12 = sqrt(0.6e1)/pow(M_PI, 0.3e1 / 0.2e1);
  const double _t13 = 0.1507396875*_t12;
  const double _t14 = z - 0.1e1;
  const double _t15 = -_t14*_t2;
  const double _t16 = (_t15 * POW_1_3(_t15));
  const double _t17 = (_t15 * POW_1_3(_t15) * POW_1_3(_t15));
  const double _t18 = pow(_t15, 0.3e1 / 0.2e1);
  const double _t19 = pow(_t4, 0.7e1 / 0.6e1);
  const double _t20 = M_SQRT2;
  const double _t21 = pow(0.3e1, 0.1e1 / 0.6e1)*_t20/pow(M_PI, 0.7e1 / 0.6e1);
  const double _t22 = 0.32966437500000001*_t21;
  const double _t23 = pow(_t4, 0.13e2 / 0.12e2);
  const double _t24 = pow(0.2e1, 0.3e1 / 0.4e1);
  const double _t25 = pow(0.3e1, 0.1e1 / 0.12e2)*_t24/pow(M_PI, 0.13e2 / 0.12e2);
  const double _t26 = 0.12728081250000001*_t25;
  const double _t27 = (_t14 * _t14);
  const double _t28 = (_t3 * _t3);
  const double _t29 = 0.1e1/((M_PI * M_PI)*pow(rs, 0.6e1));
  const double _t30 = _t29*(_t27 + _t28);
  const double _t31 = 0.0062797781249999997*_t30;
  const double _t32 = pow(_t15, 0.7e1 / 0.6e1);
  const double _t33 = pow(_t15, 0.13e2 / 0.12e2);
  const double _t34 = ((_hc0[0]) * (_hc0[0])) + ((_hc1[0]) * (_hc1[0]));
  const double _t35 = _t30*_t34;
  const double _t36 = pow(_t4, 1.6666666666666665);
  const double _t37 = pow(_t15, 1.6666666666666665);
  const double _t38 = _t36 + _t37;
  const double _t39 = pow(M_PI, -1.6666666666666665);
  const double _t40 = (z * z);
  const double _t41 = _t39*_t40;
  const double _t42 = _t38*_t41;
  const double _t43 = _t9*(_t17 + _t8);
  const double _t44 = 0.0029097843750000001*_t43;
  const double _t45 = _t6*(_t16 + _t5);
  const double _t46 = _t40*_t45;
  const double _t47 = _hc0[0] + _hc1[0];
  const double _t48 = 0.0068972343750000002*_t43;
  const double _t49 = _t12*(_t11 + _t18);
  const double _t50 = _t40*_t49;
  const double _t51 = 0.0068893593749999992*_t49;
  const double _t52 = pow(_t4, 0.11e2 / 0.6e1);
  const double _t53 = pow(_t15, 0.11e2 / 0.6e1);
  const double _t54 = pow(0.3e1, 0.5e1 / 0.6e1)*_t20/pow(M_PI, 0.11e2 / 0.6e1);
  const double _t55 = _t54*(_t52 + _t53);
  const double _t56 = 0.0033765281250000001*_t55;
  const double _t57 = _t21*(_t19 + _t32);
  const double _t58 = _t40*_t57;
  const double _t59 = 0.0016802742187499999*_t55;
  const double _t60 = pow(_t4, 0.17e2 / 0.12e2);
  const double _t61 = pow(_t15, 0.17e2 / 0.12e2);
  const double _t62 = _t60 + _t61;
  const double _t63 = pow(0.3e1, 0.5e1 / 0.12e2);
  const double _t64 = pow(M_PI, -0.17e2 / 0.12e2);
  const double _t65 = 0.008499703124999999*_t24*_t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t34*_t43;
  const double _t68 = _t34*_t55;
  const double _t69 = (0.4e1 / 0.3e1)*M_PI;
  const double _t70 = _t1*_t69;
#ifndef XC_DONT_COMPILE_VXC
  const double _t71 = _hc1[0]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t72 = -_t14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t73 = _t29*(_t28 + (_t72 * _t72));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t74 = 0.0001080219375*_t73;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t75 = _t2*_t72;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t76 = _t9*((_t75 * POW_1_3(_t75) * POW_1_3(_t75)) + _t8);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t77 = 0.0038171906250000004*_t76;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t78 = _t54*(_t52 + pow(_t75, 0.11e2 / 0.6e1));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t79 = 0.0016802742187499999*_t78;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t80 = 0.0033765281250000001*_t78;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t81 = _t65*(_t60 + pow(_t75, 0.17e2 / 0.12e2));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t82 = 0.0010060546875*_t55;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t83 = _hc0[0]*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t84 = _t29*z;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t85 = (0.1e1 / (_t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t86 = _t5*_t85;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t87 = 0.31918999999999997*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t88 = _t8*_t85;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t89 = 0.057126562499999999*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t90 = _t11*_t85;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t91 = 0.22610953125*_t12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t92 = (0.1e1 / (_t14));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t93 = _t16*_t92;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t94 = _t17*_t92;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t95 = _t18*_t92;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t96 = _t19*_t85;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t97 = 0.38460843750000001*_t21;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t98 = 0.13788754687499999*_t25;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t99 = _t32*_t92;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t100 = _hc0[0]*_hc0[2] - _hc1[0]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t101 = _hc0[2] - _hc1[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t102 = _t9*(_t88 + _t94);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t103 = _t40*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t104 = _t12*(_t90 + _t95);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t105 = _t54*(_t52*_t85 + _t53*_t92);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t106 = _t24*_t47*_t63*_t64;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t107 = 0.23939250000000001*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t108 = 0.068551874999999984*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t109 = 0.16483218749999995*_t21;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t110 = 0.031820203125000002*_t25;
#endif

  const double f = _t70*(_hc2[0]*_t31 + _hc2[0]*_t44 - _hc2[0]*_t56 + _t10*_t17 + _t10*_t8 - _t11*_t13 - _t13*_t18 + _t16*_t7 - _t19*_t22 - _t22*_t32 + _t23*_t26 + _t26*_t33 - 5.4010968749999998e-5*_t35 + 0.13242554647410384*_t42 + 0.28279124999999999*_t46 + _t47*_t48 + _t47*_t51 - _t47*_t59 - _t47*_t66 + _t5*_t7 - 0.18235781249999999*_t50 - 0.050025374999999997*_t58 - 0.0019085953125000002*_t67 + 0.00050302734375*_t68);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t70*(-_hc1[1]*_t48 - _hc1[1]*_t51 + _hc1[1]*_t79 + _hc1[1]*_t81 - _hc2[1]*_t31 - _hc2[1]*_t44 + _hc2[1]*_t80 + _t71*_t74 + _t71*_t77 - _t71*_t82);
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_t70*(-_hc0[1]*_t48 - _hc0[1]*_t51 + _hc0[1]*_t79 + _hc0[1]*_t81 - _hc2[2]*_t31 - _hc2[2]*_t44 + _hc2[2]*_t80 + _t74*_t83 + _t77*_t83 - _t82*_t83);
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc2[3]*_t70*(_t29*(0.0062797781249999997*_t27 + 0.0062797781249999997*_t28) + _t44 - _t56);
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t70*(0.0048496406250000002*_hc2[0]*_t102 - 0.0061903015625000002*_hc2[0]*_t105 + 0.025119112499999999*_hc2[0]*_t84 + _hc2[4]*_t31 + _hc2[4]*_t44 - _hc2[4]*_t56 - 0.0001080219375*_t100*_t30 - 0.0038171906250000004*_t100*_t43 + _t100*_t82 + _t101*_t48 + _t101*_t51 - _t101*_t59 - _t101*_t66 - 0.0031809921875000004*_t102*_t34 + 0.011495390625000001*_t102*_t47 + 0.37705499999999997*_t103*(_t86 + _t93) - 0.27353671874999996*_t104*_t40 + 0.010334039062499998*_t104*_t47 + 0.00092221679687499991*_t105*_t34 - 0.0030805027343749998*_t105*_t47 - 0.012041246093749999*_t106*(_t60*_t85 + _t61*_t92) - 0.058362937500000003*_t21*_t40*(_t96 + _t99) + _t23*_t85*_t98 + _t33*_t92*_t98 - 0.00021604387499999999*_t34*_t84 + 0.26485109294820769*_t38*_t39*z + 0.2207092441235064*_t41*(_t36*_t85 + _t37*_t92) + 0.56558249999999999*_t45*z - 0.36471562499999999*_t49*z - 0.10005074999999999*_t57*z + _t86*_t87 + _t87*_t93 + _t88*_t89 + _t89*_t94 - _t90*_t91 - _t91*_t95 - _t96*_t97 - _t97*_t99);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t69*(rs * rs)*(0.018839334374999999*_hc2[0]*_t30 + 0.0087293531250000004*_hc2[0]*_t43 + 0.0084413203125000003*_hc2[0]*_t55 - 0.037678668749999998*_hc2[0]*_t73 - 0.014548921875000001*_hc2[0]*_t76 - 1.131165*_t103*(_t5 + (_t75 * POW_1_3(_t75))) + 0.010624628906250003*_t106*_t62 - _t107*_t16 - _t107*_t5 - _t108*_t17 - _t108*_t8 + _t109*_t19 + _t109*_t32 + _t11*_t91 - _t110*_t23 - _t110*_t33 - 0.031002117187499997*_t12*_t47*(_t11 + pow(_t75, 0.3e1 / 0.2e1)) + _t18*_t91 - 0.0027666503906250001*_t34*_t78 + 0.00016203290625000001*_t35 - 0.66212773237051925*_t41*(_t36 + pow(_t75, 1.6666666666666665)) + 0.39727663942231151*_t42 + 0.020691703125000002*_t43*_t47 + 0.84837374999999993*_t46 + 0.020668078124999996*_t47*_t49 + 0.0042006855468750002*_t47*_t55 - 0.034486171874999999*_t47*_t76 + 0.27353671875000007*_t50 + 0.025012687499999992*_t58 + 0.0038171906250000012*_t67 + 0.0015090820312500001*_t68);
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (na * POW_1_3(na));
  const double _t2 = sqrt(gaa)/_t1;
  const double _t3 = M_CBRT2;
  const double _t4 = _t2*_t3;
  const double _t5 = (na * na);
  const double _t6 = _t3*(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = M_SQRT2*pow(na, 0.3e1 / 0.2e1);
  const double _t9 = pow(0.2e1, 0.1e1 / 0.6e1)*pow(na, 0.11e2 / 0.6e1);
  double _hc0[5];
  YY(p, 0, _t2, _t4, _t4, _hc0);
  double _hc1[3];
  XX(p, 0, _t4, _hc1);
  const double _t8 = ((_hc1[0]) * (_hc1[0]));

  const double zk = (0.022328099999999997*_hc0[0]*_t5 + 0.015518850000000001*_hc0[0]*_t6 - 0.036016300000000001*_hc0[0]*_t9 + 0.073570499999999997*_hc1[0]*_t6 + 0.073486499999999982*_hc1[0]*_t7 - 0.035845849999999999*_hc1[0]*_t9 - 0.09066349999999998*pow(0.2e1, 0.7e1 / 0.12e2)*_hc1[0]*pow(na, 0.17e2 / 0.12e2) + 0.63837999999999995*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t1 - 0.00038407799999999994*_t5*_t8 - 0.020358350000000001*_t6*_t8 + 0.182805*_t6 - 0.80394500000000002*_t7 + 0.010731249999999999*_t8*_t9 + 0.33941549999999998*pow(0.2e1, 0.11e2 / 0.12e2)*pow(na, 0.13e2 / 0.12e2) - 0.87910500000000003*pow(0.2e1, 0.5e1 / 0.6e1)*pow(na, 0.7e1 / 0.6e1))/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (na * POW_1_3(na));
  const double _t3 = _t1/_t2;
  const double _t4 = M_CBRT2;
  const double _t5 = _t3*_t4;
  const double _t6 = (na * na);
  const double _t7 = _t4*(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = M_SQRT2;
  const double _t9 = _t8*pow(na, 0.3e1 / 0.2e1);
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t12 = pow(0.2e1, 0.11e2 / 0.12e2);
  const double _t14 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t15 = _t14*pow(na, 0.11e2 / 0.6e1);
  const double _t17 = (POW_1_3(na) * POW_1_3(na));
  const double _t18 = _t17*_t4;
  const double _t19 = sqrt(na);
  const double _t20 = _t19*_t8;
  const double _t21 = POW_1_3(na);
  const double _t22 = _t10*_t21;
  const double _t23 = pow(na, 0.1e1 / 0.6e1);
  const double _t24 = _t12*pow(na, 0.1e1 / 0.12e2);
  const double _t25 = pow(na, 0.5e1 / 0.6e1);
  const double _t26 = _t14*_t25;
  const double _t28 = (0.1e1 / (_t19));
  const double _t31 = (0.1e1 / (_t17));
  const double _t33 = (0.1e1 / (_t21));
  double _hc0[5];
  YY(p, 0, _t3, _t5, _t5, _hc0);
  double _hc1[3];
  XX(p, 0, _t5, _hc1);
  const double _t13 = ((_hc1[0]) * (_hc1[0]));
  const double _t16 = pow(0.2e1, 0.7e1 / 0.12e2)*_hc1[0];
  const double _t27 = _hc1[0]*_t18;
  const double _t29 = _hc1[1]*_t1;
  const double _t30 = _t28*_t29*_t8;
  const double _t32 = _t10*_t29*_t31;
  const double _t34 = _hc0[1]*_t4 + _hc0[2]*_t4 + _hc0[3];
  const double _t35 = _t1*_t34;

  const double zk = (-0.036016300000000001*_hc0[0]*_t15 + 0.022328099999999997*_hc0[0]*_t6 + 0.015518850000000001*_hc0[0]*_t7 - 0.035845849999999999*_hc1[0]*_t15 + 0.073570499999999997*_hc1[0]*_t7 + 0.073486499999999982*_hc1[0]*_t9 + 0.63837999999999995*_t10*_t2 - 0.87910500000000003*_t11*pow(na, 0.7e1 / 0.6e1) + 0.33941549999999998*_t12*pow(na, 0.13e2 / 0.12e2) + 0.010731249999999999*_t13*_t15 - 0.00038407799999999994*_t13*_t6 - 0.020358350000000001*_t13*_t7 - 0.09066349999999998*_t16*pow(na, 0.17e2 / 0.12e2) + 0.182805*_t7 - 0.80394500000000002*_t9)/na;
  const double dF_dna = 0.025864750000000002*_hc0[0]*_t18 - 0.066029883333333331*_hc0[0]*_t26 + 0.044656199999999993*_hc0[0]*na + 0.11022974999999997*_hc1[0]*_t20 - 0.065717391666666666*_hc1[0]*_t26 + 0.0010242079999999998*_hc1[0]*_t29*_t33*_t4 - 0.028616666666666665*_hc1[0]*_t30 + 0.054288933333333331*_hc1[0]*_t32 - 1.0256225000000001*_t11*_t23 - 0.097981999999999972*_t11*_t29/_t25 + 0.12088466666666664*_t12*_t29/pow(na, 0.11e2 / 0.12e2) - 0.033930583333333333*_t13*_t18 + 0.019673958333333331*_t13*_t26 - 0.00076815599999999987*_t13*na + 0.04802173333333333*_t14*_t28*_t35 - 0.1284399583333333*_t16*pow(na, 0.5e1 / 0.12e2) + 0.30467500000000003*_t18 - 1.2059175*_t20 + 0.85117333333333323*_t22 + 0.36770012499999993*_t24 + 0.1226175*_t27 + 0.04779446666666666*_t30 - 0.0206918*_t31*_t35*_t4 - 0.098093999999999987*_t32 - 0.029770799999999993*_t33*_t35;
  const double dF_dgaa = (0.010731249999999999*_hc1[0]*_hc1[1]*_t19*_t8 - 0.020358350000000001*_hc1[0]*_hc1[1]*_t22 + 0.036785249999999999*_hc1[1]*_t10*_t21 + 0.036743249999999991*_hc1[1]*_t11*_t23 - 0.017922924999999999*_hc1[1]*_t20 - 0.04533174999999999*_hc1[1]*_t24 - 0.00038407799999999994*_hc1[1]*_t27 - 0.018008150000000001*_t14*_t19*_t34 + 0.011164049999999998*_t17*_t34 + 0.0077594250000000003*_t21*_t34*_t4)/_t1;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (na * POW_1_3(na));
  const double _t6 = sqrt(gaa)/_t5;
  const double _t7 = (nb * POW_1_3(nb));
  const double _t8 = sqrt(gbb)/_t7;
  const double _t9 = pow(na, 0.7e1 / 0.6e1);
  const double _t10 = pow(na, 0.3e1 / 0.2e1);
  const double _t11 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = pow(nb, 0.7e1 / 0.6e1);
  const double _t13 = pow(nb, 0.3e1 / 0.2e1);
  const double _t14 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t15 = _t11 + _t14;
  const double _t16 = pow(na, 0.11e2 / 0.6e1) + pow(nb, 0.11e2 / 0.6e1);
  const double _t17 = (na * na) + (nb * nb);
  const double _t19 = _t10 + _t13;
  const double _t21 = (_t1 * _t1)/(_t2 * _t2);
  double _hc0[3];
  XX(p, _t4, _t6, _hc0);
  double _hc1[3];
  XX(p, -_t4, _t8, _hc1);
  double _hc2[5];
  YY(p, _t4, sqrt(gaa + 0.2e1*gab + gbb)/(_t2 * POW_1_3(_t2)), _t6, _t8, _hc2);
  const double _t18 = _hc0[0] + _hc1[0];
  const double _t20 = ((_hc0[0]) * (_hc0[0])) + ((_hc1[0]) * (_hc1[0]));

  const double zk = _t3*(0.031037700000000001*_hc2[0]*_t15 - 0.072032600000000002*_hc2[0]*_t16 + 0.044656199999999993*_hc2[0]*_t17 - 1.60789*_t10 + 0.36560999999999999*_t11 - 1.7582100000000001*_t12 - 1.60789*_t13 + 0.36560999999999999*_t14 + 0.073570499999999997*_t15*_t18 - 0.020358350000000001*_t15*_t20 - 0.035845849999999999*_t16*_t18 + 0.010731249999999999*_t16*_t20 - 0.00038407799999999994*_t17*_t20 + 0.073486499999999982*_t18*_t19 - 0.09066349999999998*_t18*(pow(na, 0.17e2 / 0.12e2) + pow(nb, 0.17e2 / 0.12e2)) - 1.9451499999999999*_t19*_t21 - 0.26680199999999998*_t21*(_t12 + _t9) + 1.5082199999999999*_t21*(_t5 + _t7) + 0.67907799999999985*_t21*(pow(na, 1.6666666666666665) + pow(nb, 1.6666666666666665)) + 1.2767599999999999*_t5 + 1.2767599999999999*_t7 - 1.7582100000000001*_t9 + 0.67883099999999996*pow(na, 0.13e2 / 0.12e2) + 0.67883099999999996*pow(nb, 0.13e2 / 0.12e2));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (na * POW_1_3(na));
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = sqrt(gbb);
  const double _t10 = (nb * POW_1_3(nb));
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11*_t9;
  const double _t13 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t14 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t15 = pow(na, 0.7e1 / 0.6e1);
  const double _t16 = pow(na, 0.3e1 / 0.2e1);
  const double _t17 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t18 = pow(nb, 0.7e1 / 0.6e1);
  const double _t19 = pow(nb, 0.3e1 / 0.2e1);
  const double _t20 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t21 = _t17 + _t20;
  const double _t22 = 0.031037700000000001*_t21;
  const double _t23 = pow(na, 0.11e2 / 0.6e1);
  const double _t24 = pow(nb, 0.11e2 / 0.6e1);
  const double _t25 = _t23 + _t24;
  const double _t26 = 0.072032600000000002*_t25;
  const double _t27 = (na * na);
  const double _t28 = (nb * nb);
  const double _t29 = _t27 + _t28;
  const double _t30 = 0.044656199999999993*_t29;
  const double _t32 = pow(na, 0.17e2 / 0.12e2) + pow(nb, 0.17e2 / 0.12e2);
  const double _t33 = 0.09066349999999998*_t32;
  const double _t34 = _t16 + _t19;
  const double _t35 = 0.073486499999999982*_t34;
  const double _t36 = 0.073570499999999997*_t21;
  const double _t37 = 0.035845849999999999*_t25;
  const double _t39 = 0.020358350000000001*_t21;
  const double _t40 = 0.00038407799999999994*_t29;
  const double _t41 = pow(na, 1.6666666666666665) + pow(nb, 1.6666666666666665);
  const double _t42 = (0.1e1 / (_t2 * _t2));
  const double _t43 = (_t1 * _t1);
  const double _t44 = _t42*_t43;
  const double _t45 = _t15 + _t18;
  const double _t46 = _t10 + _t6;
  const double _t47 = pow(na, 0.1e1 / 0.6e1);
  const double _t48 = sqrt(na);
  const double _t49 = (POW_1_3(na) * POW_1_3(na));
  const double _t50 = POW_1_3(na);
  const double _t51 = pow(na, 0.5e1 / 0.6e1);
  const double _t53 = 0.4e1*_t5/(na * na * POW_1_3(na));
  const double _t55 = -_t1*_t3;
  const double _t56 = 0.3e1*_t3;
  const double _t57 = _t56*(_t55 + 0.1e1);
  const double _t59 = _t4 - 0.1e1;
  const double _t62 = 0.00076815599999999987*_t29;
  const double _t69 = 0.040716700000000002*_t21;
  const double _t71 = 8.7531749999999988*_t44;
  const double _t72 = 4.0744679999999995*_t41;
  const double _t73 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t74 = _t43*_t73;
  const double _t75 = _t72*_t74;
  const double _t76 = 0.93380700000000005*_t44;
  const double _t77 = 9.0493199999999998*_t46;
  const double _t78 = _t74*_t77;
  const double _t79 = _t1*_t42;
  const double _t80 = 11.6709*_t34;
  const double _t81 = 1.6008119999999999*_t45;
  const double _t82 = -_t72*_t79 - _t77*_t79 + _t79*_t80 + _t79*_t81;
  const double _t83 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t84 = POW_1_3(nb);
  const double _t85 = pow(nb, 0.1e1 / 0.6e1);
  const double _t86 = sqrt(nb);
  const double _t87 = 0.4e1*_t9/(nb * nb * POW_1_3(nb));
  const double _t89 = _t4 + 0.1e1;
  const double _t94 = pow(nb, 0.5e1 / 0.6e1);
  const double _t95 = (0.1e1 / (_t5));
  const double _t96 = _t7*_t95;
  const double _t98 = 0.04533174999999999*_t32;
  const double _t99 = 0.017922924999999999*_t25;
  const double _t103 = 0.036016300000000001*_t25;
  const double _t104 = (0.1e1 / (_t9));
  const double _t105 = _t104*_t11;
  double _hc0[3];
  XX(p, _t4, _t8, _hc0);
  double _hc1[3];
  XX(p, -_t4, _t12, _hc1);
  double _hc2[5];
  YY(p, _t4, _t13*_t14, _t8, _t12, _hc2);
  const double _t31 = _hc0[0] + _hc1[0];
  const double _t38 = ((_hc0[0]) * (_hc0[0])) + ((_hc1[0]) * (_hc1[0]));
  const double _t52 = 0.39617930000000001*_hc2[0];
  const double _t54 = 0.4e1*_hc2[3]*_t14/(_t2 * _t2 * POW_1_3(_t2));
  const double _t58 = _hc2[2]*_t53 - _hc2[4]*_t57 + _t54;
  const double _t60 = _hc0[1]*_t53;
  const double _t61 = -_hc0[0]*(-_hc0[2]*_t57 + _t60) + 0.3e1*_hc1[0]*_hc1[2]*_t3*_t59;
  const double _t63 = _hc1[2]*_t56;
  const double _t64 = _hc0[2]*_t56;
  const double _t65 = _t59*_t63 - _t59*_t64 - _t60;
  const double _t66 = 0.0023044679999999996*_t38;
  const double _t67 = 0.38531987499999987*_t31;
  const double _t68 = 0.19715217499999999*_t31;
  const double _t70 = 0.10179175*_t38;
  const double _t88 = _hc2[1]*_t87 - _hc2[4]*_t56*(_t55 - 0.1e1) + _t54;
  const double _t90 = _t64*_t89;
  const double _t91 = _hc1[1]*_t87 - _t63*_t89;
  const double _t92 = _hc0[0]*_t90 + _hc1[0]*_t91;
  const double _t93 = -_t90 - _t91;
  const double _t97 = _hc0[1]*_t96;
  const double _t100 = _hc0[0]*_t97;
  const double _t101 = _hc2[3]*_t13/_t14;
  const double _t102 = _hc2[2]*_t96 + _t101;
  const double _t106 = _hc1[1]*_t105;
  const double _t107 = _hc1[0]*_t106;
  const double _t108 = _hc2[1]*_t105 + _t101;

  const double zk = _t3*(_hc2[0]*_t22 - _hc2[0]*_t26 + _hc2[0]*_t30 + 1.2767599999999999*_t10 - 1.7582100000000001*_t15 - 1.60789*_t16 + 0.36560999999999999*_t17 - 1.7582100000000001*_t18 - 1.60789*_t19 + 0.36560999999999999*_t20 + 0.010731249999999999*_t25*_t38 - _t31*_t33 + _t31*_t35 + _t31*_t36 - _t31*_t37 - 1.9451499999999999*_t34*_t44 - _t38*_t39 - _t38*_t40 + 0.67907799999999985*_t41*_t44 - 0.26680199999999998*_t44*_t45 + 1.5082199999999999*_t44*_t46 + 1.2767599999999999*_t6 + 0.67883099999999996*pow(na, 0.13e2 / 0.12e2) + 0.67883099999999996*pow(nb, 0.13e2 / 0.12e2));
  const double dF_dna = 0.051729499999999998*_hc2[0]*_t49 + 0.089312399999999986*_hc2[0]*na + 0.024523499999999997*_t21*_t65 - 0.1e1 / 0.3e1*_t22*_t58 + 0.024010866666666665*_t25*_t58 + 0.0071541666666666663*_t25*_t61 - 0.1e1 / 0.3e1*_t30*_t58 + 0.11022974999999997*_t31*_t48 + 0.1226175*_t31*_t49 - 0.1e1 / 0.3e1*_t33*_t65 + 3.8902999999999999*_t34*_t43*_t73 + 0.024495499999999993*_t34*_t65 - 0.1e1 / 0.3e1*_t37*_t65 + 0.019673958333333331*_t38*_t51 + 2.0109599999999999*_t42*_t43*_t50 + 1.1317966666666663*_t42*_t43*pow(na, 0.66666666666666652) + 0.53360399999999997*_t43*_t45*_t73 - 0.1e1 / 0.3e1*_t47*_t76 - 2.0512450000000002*_t47 - 0.1e1 / 0.3e1*_t48*_t71 - 2.411835*_t48 - 0.1e1 / 0.3e1*_t49*_t70 + 0.60935000000000006*_t49 + 1.7023466666666665*_t50 - 0.1e1 / 0.3e1*_t51*_t52 - 0.1e1 / 0.3e1*_t51*_t68 - 0.1e1 / 0.3e1*_t61*_t62 - 0.1e1 / 0.3e1*_t61*_t69 - 0.1e1 / 0.3e1*_t66*na - 0.1e1 / 0.3e1*_t67*pow(na, 0.5e1 / 0.12e2) - 0.1e1 / 0.3e1*_t75 - 0.1e1 / 0.3e1*_t78 - 0.1e1 / 0.3e1*_t82 + 0.73540024999999987*pow(na, 0.1e1 / 0.12e2);
  const double dF_dnb = 0.051729499999999998*_hc2[0]*_t83 + 0.089312399999999986*_hc2[0]*nb - 0.1e1 / 0.3e1*_t22*_t88 - 0.0071541666666666663*_t25*_t92 + (0.1e1 / 0.3e1)*_t26*_t88 - 0.1e1 / 0.3e1*_t30*_t88 + 0.1226175*_t31*_t83 + 0.11022974999999997*_t31*_t86 - 0.1e1 / 0.3e1*_t33*_t93 + (0.1e1 / 0.3e1)*_t35*_t93 + (0.1e1 / 0.3e1)*_t36*_t93 - 0.1e1 / 0.3e1*_t37*_t93 + 0.019673958333333331*_t38*_t94 + 2.0109599999999999*_t44*_t84 + 1.1317966666666663*_t44*pow(nb, 0.66666666666666652) - 0.1e1 / 0.3e1*_t52*_t94 + (0.1e1 / 0.3e1)*_t62*_t92 - 0.1e1 / 0.3e1*_t66*nb - 0.1e1 / 0.3e1*_t67*pow(nb, 0.5e1 / 0.12e2) - 0.1e1 / 0.3e1*_t68*_t94 + (0.1e1 / 0.3e1)*_t69*_t92 - 0.1e1 / 0.3e1*_t70*_t83 - 0.1e1 / 0.3e1*_t71*_t86 + (0.1e1 / 0.3e1)*_t74*_t80 + (0.1e1 / 0.3e1)*_t74*_t81 - 0.1e1 / 0.3e1*_t75 - 0.1e1 / 0.3e1*_t76*_t85 - 0.1e1 / 0.3e1*_t78 + (0.1e1 / 0.3e1)*_t82 + 0.60935000000000006*_t83 + 1.7023466666666665*_t84 - 2.0512450000000002*_t85 - 2.411835*_t86 + 0.73540024999999987*pow(nb, 0.1e1 / 0.12e2);
  const double dF_dgaa = 0.010731249999999999*_hc0[0]*_hc0[1]*_t25*_t7*_t95 + 0.036785249999999999*_hc0[1]*_t21*_t7*_t95 + 0.036743249999999991*_hc0[1]*_t34*_t7*_t95 - _t100*_t39 - _t100*_t40 - _t102*_t103 + 0.015518850000000001*_t102*_t21 + 0.022328099999999997*_t102*_t29 - _t97*_t98 - _t97*_t99;
  const double dF_dgab = _t101*(0.031037700000000001*_t17 + 0.031037700000000001*_t20 - 0.072032600000000002*_t23 - 0.072032600000000002*_t24 + 0.044656199999999993*_t27 + 0.044656199999999993*_t28);
  const double dF_dgbb = 0.010731249999999999*_hc1[0]*_hc1[1]*_t104*_t11*_t25 + 0.036785249999999999*_hc1[1]*_t104*_t11*_t21 + 0.036743249999999991*_hc1[1]*_t104*_t11*_t34 - _t103*_t108 - _t106*_t98 - _t106*_t99 - _t107*_t39 - _t107*_t40 + 0.015518850000000001*_t108*_t21 + 0.022328099999999997*_t108*_t29;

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
