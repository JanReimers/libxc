/*
  Generated from python/mgga_exc/mgga_x_br89_explicit.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_br89_explicit
*/

#ifndef _MGGA_X_BR89_EXPLICIT_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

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
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);
#endif

  const double f = -_hc0[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t4;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t5*_t6;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t5*_t8;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void br89_cQ(const xc_func_type *p, double Q, double *out) {

  const double _t1 = my_piecewise3(Q >= 0, Q, -Q) < 4.9999999999999999e-13;

  const double f = my_piecewise3(_t1, my_piecewise3(Q > 0, 4.9999999999999999e-13, -4.9999999999999999e-13), Q);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dQ = my_piecewise3(_t1, 0, 0.1e1);
  out[1] = df_dQ;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dQ2 = 0;
  out[2] = d2f_dQ2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dQ3 = 0;
  out[3] = d3f_dQ3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dQ4 = 0;
  out[4] = d4f_dQ4;
#endif
}

GPU_DEVICE_FUNCTION static inline void br89_v(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.2e1)*x + 0.1e1;
  const double _t2 = xc_expm1(-x);
  const double _t3 = (0.1e1 / (x));
  const double _t4 = _t2*_t3;
  const double _t5 = -_t1*_t4 - 0.1e1 / 0.2e1;
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI*M_CBRTPI*exp((0.1e1 / 0.3e1)*x)/M_CBRT3;
  const double _t7 = (0.4e1 / 0.3e1)*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _t5*_t6;
  const double _t9 = (0.1e1 / (x * x));
  const double _t10 = _t2 + 0.1e1;
  const double _t11 = -_t10;
  const double _t12 = _t11*_t3;
  const double _t13 = _t1*_t12;
  const double _t14 = _t1*_t2*_t9 - _t13 - 0.1e1 / 0.2e1*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _t14*_t6;
  const double _t16 = (0.1e1 / (x * x * x));
  const double _t17 = _t16*_t2;
  const double _t18 = _t10*_t3;
  const double _t19 = _t1*_t18;
  const double _t20 = 0.2e1*_t1*_t11*_t9 - 0.2e1*_t1*_t17 - _t12 - _t19 + _t2*_t9;
  const double _t21 = _t20*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = (0.1e1 / (x * x * x * x));
  const double _t23 = _t11*_t16;
  const double _t24 = 0.3e1*_t1*_t10*_t9 + 0.6e1*_t1*_t2*_t22 - 0.6e1*_t1*_t23 + 0.3e1*_t11*_t9 - _t13 - 0.3e1*_t17 - 0.3e1 / 0.2e1*_t18;
#endif

  const double f = -_t5*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t14*_t7 - 0.4e1 / 0.9e1*_t8;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.8e1 / 0.9e1*_t15 - _t21 - 0.4e1 / 0.27e2*_t8;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -0.4e1 / 0.9e1*_t15 - _t21 - _t24*_t7 - 0.4e1 / 0.81e2*_t8;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = -0.16e2 / 0.81e2*_t15 - 0.8e1 / 0.9e1*_t20*_t6 - 0.16e2 / 0.9e1*_t24*_t6 - _t7*(-0.12e2*_t1*_t10*_t16 + 0.24e2*_t1*_t11*_t22 + 0.4e1*_t1*_t11*_t9 - 0.24e2*_t1*_t2/pow(x, 0.5e1) + 0.6e1*_t10*_t9 - 0.2e1*_t12 - _t19 + 0.12e2*_t2*_t22 - 0.12e2*_t23) - 0.4e1 / 0.243e3*_t8;
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pgk_x_upper(const xc_func_type *p, double y, double *out) {

  const double _t1 = (y * y);
  const double _t2 = (y * y * y);
  const double _t3 = (y * y * y * y);
  const double _t4 = pow(y, 0.5e1);
  const double _t5 = 66.74276451594061*_t1 + 434.2678089722977*_t2 + 824.7765766052239*_t3 + 1657.965273158212*_t4 + 0.5812865360445791*y + 4.435009886795587e-5;
  const double _t6 = 62.39226833857424*_t1 + 463.1481642793812*_t2 + 785.2360350104029*_t3 + 1657.962968223273*_t4 + 0.4791793102397135*y + 3.347285060926091e-5;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (log(sqrt(0.1e1 + 0.22986646313162379/(y * y)) + 0.47944391030820675/y)) + 0.2e1;
  const double _t9 = _t7*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = 1302.8034269168931*_t1 + 3299.1063064208956*_t2 + 8289.82636579106*_t3 + 133.48552903188122*y + 0.5812865360445791;
  const double _t11 = _t5*_t7;
  const double _t12 = (0.1e1 / (_t1));
  const double _t13 = 0.22986646313162379*_t12 + 0.1e1;
  const double _t14 = pow(_t13, -0.1e1 / 0.2e1);
  const double _t15 = _t12*_t14;
  const double _t16 = (0.1e1 / (_t6 * _t6));
  const double _t17 = _t16*_t8;
  const double _t18 = -1389.4444928381436*_t1 - 3140.9441400416116*_t2 - 8289.814841116365*_t3 - 124.78453667714848*y - 0.4791793102397135;
  const double _t19 = _t18*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = 9897.3189192626868*_t1 + 33159.30546316424*_t2 + 2605.6068538337862*y + 133.48552903188122;
  const double _t21 = _t10*_t7;
  const double _t22 = 0.95888782061641349*_t15;
  const double _t23 = (0.1e1 / (_t4));
  const double _t24 = pow(_t13, -0.3e1 / 0.2e1);
  const double _t25 = _t11*_t24;
  const double _t26 = _t14/_t2;
  const double _t27 = -9422.8324201248348*_t1 - 33159.25936446546*_t2 - 2778.8889856762872*y - 124.78453667714848;
  const double _t28 = _t17*_t5;
  const double _t29 = _t17*_t18;
  const double _t30 = _t16*_t19;
  const double _t31 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t32 = _t31*_t8;
  const double _t33 = -2778.8889856762872*_t1 - 6281.8882800832232*_t2 - 16579.62968223273*_t3 - 249.56907335429696*y - 0.958358620479427;
  const double _t34 = _t19*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = 99477.91638949272*_t1 + 19794.637838525374*y + 2605.6068538337862;
  const double _t36 = _t20*_t7;
  const double _t37 = 1.4383317309246202*_t15;
  const double _t38 = _t21*_t24;
  const double _t39 = 0.33062422779762885*_t23;
  const double _t40 = 2.8766634618492405*_t26;
  const double _t41 = pow(y, -0.8e1);
  const double _t42 = pow(_t13, -0.5e1 / 0.2e1);
  const double _t43 = _t11*_t42;
  const double _t44 = pow(y, -0.6e1);
  const double _t45 = (0.1e1 / (_t3));
  const double _t46 = _t11*_t14;
  const double _t47 = -99477.77809339638*_t1 - 18845.66484024967*y - 2778.8889856762872;
  const double _t48 = _t10*_t17;
  const double _t49 = 0.3e1*_t27;
  const double _t50 = _t27*_t5;
  const double _t51 = _t16*_t50;
  const double _t52 = _t10*_t18;
  const double _t53 = _t16*_t52;
  const double _t54 = _t24*_t30;
  const double _t55 = -18845.66484024967*_t1 - 66318.51872893092*_t2 - 5557.7779713525744*y - 249.56907335429696;
  const double _t56 = _t19*_t32;
  const double _t57 = _t32*_t33;
  const double _t58 = 0.3e1*_t57;
  const double _t59 = _t31*_t34;
  const double _t60 = -4168.3334785144308*_t1 - 9422.8324201248348*_t2 - 24869.444523349095*_t3 - 374.35361003144544*y - 1.4375379307191405;
  const double _t61 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t62 = _t34*_t61*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = 1.917775641232827*_t15;
  const double _t64 = _t23*_t24;
  const double _t65 = 0.6612484555952577*_t64;
  const double _t66 = 5.753326923698481*_t26;
  const double _t67 = 0.30399768747786095*_t41*_t42;
  const double _t68 = 3.0858261261112026*_t44;
  const double _t69 = 11.506653847396962*_t14*_t45;
  const double _t70 = 0.6e1*_t20;
  const double _t71 = _t47*_t5;
  const double _t72 = _t10*_t27;
  const double _t73 = 5.753326923698481*_t15;
  const double _t74 = _t16*_t73;
  const double _t75 = _t32*_t55;
  const double _t76 = _t49*_t5;
  const double _t77 = 0.4e1*_t52;
  const double _t78 = _t19*_t55;
  const double _t79 = _t31*_t33;
  const double _t80 = _t60*_t8;
  const double _t81 = _t61*_t80;
  const double _t82 = _t33*_t81;
#endif

  const double f = _t5*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dy = _t10*_t9 - 0.47944391030820675*_t11*_t15 + _t17*_t19;
  out[1] = df_dy;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dy2 = 0.2e1*_t10*_t29 + 0.95888782061641349*_t11*_t26 + _t20*_t9 - _t21*_t22 - _t22*_t30 - 0.11020807593254295*_t23*_t25 + _t27*_t28 + _t32*_t34;
  out[2] = d2f_dy2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dy3 = -2.8766634618492405*_t15*_t53 + 0.3e1*_t20*_t29 + _t21*_t40 + 0.77145653152780065*_t25*_t44 + _t28*_t47 + _t30*_t40 + _t35*_t9 - _t36*_t37 - _t37*_t51 - _t37*_t59 - _t38*_t39 - _t39*_t54 - 0.075999421869465239*_t41*_t43 - 2.8766634618492405*_t45*_t46 + _t48*_t49 + 0.2e1*_t50*_t57 + _t52*_t58 + _t55*_t56 + _t60*_t62;
  out[3] = d3f_dy3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dy4 = -0.087348591525910771*_t11/(pow(_t13, 0.7e1 / 0.2e1)*pow(y, 0.11e2)) - 3.835551282465654*_t15*_t50*_t79 - _t16*_t63*_t71 + _t17*_t27*_t70 - _t18*_t20*_t74 + _t18*_t57*_t70 - _t21*_t67 - _t21*_t69 + 11.506653847396962*_t23*_t46 - 5.2899876447620616*_t25/pow(y, 0.7e1) + 11.506653847396962*_t26*_t53 + _t28*(-198955.55618679276*y - 18845.66484024967) + 0.4e1*_t29*_t35 - _t30*_t67 - _t30*_t69 - _t31*_t63*_t78 - _t34*_t60*_t61*_t63 + _t34*_t80*(-5557.7779713525744*_t1 - 12563.776560166446*_t2 - 33159.25936446546*_t3 - 499.13814670859392*y - 1.916717240958854)/pow(_t6, 0.5e1) - _t35*_t63*_t7 - _t36*_t65 + _t36*_t66 + _t38*_t68 + 1.1399913280419786*_t43/pow(y, 0.9e1) + 0.4e1*_t47*_t48 - _t51*_t65 + _t51*_t66 - _t52*_t73*_t79 - 1.3224969111905154*_t53*_t64 + _t54*_t68 + _t56*(-198955.55618679276*_t1 - 37691.329680499339*y - 5557.7779713525744) + 0.8e1*_t57*_t72 + _t58*_t71 - _t59*_t65 + _t59*_t66 + _t62*(-28268.497260374504*_t1 - 99477.77809339638*_t2 - 8336.6669570288616*y - 374.35361003144544) - _t72*_t74 + _t75*_t76 + _t75*_t77 + _t76*_t82 + _t77*_t82 + 0.2e1*_t78*_t81 + _t9*(198955.83277898544*y + 19794.637838525374);
  out[4] = d4f_dy4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pgk_x_lower(const xc_func_type *p, double y, double *out) {

  const double _t1 = (y * y);
  const double _t2 = (y * y * y);
  const double _t3 = (y * y * y * y);
  const double _t4 = pow(y, 0.5e1);
  const double _t5 = 5.474515996423288*_t1 - 12.65730812710829*_t2 + 4.125058472512136*_t3 - 30.42513395716384*_t4 - 2.636397787137096*y + 0.7566445420735584;
  const double _t6 = 3.843384186230215*_t1 - 9.591205088051849*_t2 + 2.173018028591672*_t3 - 30.42513385160366*_t4 - 1.779981349455627*y + 0.4771976183772063;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = 1.525525181200953*y + 0.4576575543602858;
  const double _t9 = 0.4292036732051034 - atan(_t8);
  const double _t10 = _t7*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = -37.97192438132487*_t1 + 16.500233890048544*_t2 - 152.1256697858192*_t3 + 10.949031992846576*y - 2.636397787137096;
  const double _t12 = (_t8 * _t8) + 0.1e1;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t13*_t7;
  const double _t15 = (0.1e1 / (_t6 * _t6));
  const double _t16 = _t15*_t9;
  const double _t17 = 28.773615264155547*_t1 - 8.692072114366688*_t2 + 152.1256692580183*_t3 - 7.68676837246043*y + 1.779981349455627;
  const double _t18 = _t17*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = 49.500701670145632*_t1 - 608.5026791432768*_t2 - 75.94384876264974*y + 10.949031992846576;
  const double _t20 = -4.654454156956401*y - 1.39633624708692;
  const double _t21 = (0.1e1 / (_t12 * _t12));
  const double _t22 = _t21*_t7;
  const double _t23 = _t20*_t22;
  const double _t24 = 1.525525181200953*_t5;
  const double _t25 = -26.076216343100064*_t1 + 608.5026770320732*_t2 + 57.547230528311094*y - 7.68676837246043;
  const double _t26 = _t16*_t5;
  const double _t27 = _t16*_t17;
  const double _t28 = _t13*_t15;
  const double _t29 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t30 = _t29*_t9;
  const double _t31 = 57.547230528311094*_t1 - 17.384144228733376*_t2 + 304.2513385160366*_t3 - 15.37353674492086*y + 3.559962698911254;
  const double _t32 = _t18*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = -1825.5080374298304*_t1 + 99.001403340291264*y - 75.94384876264974;
  const double _t34 = 1825.5080310962196*_t1 - 52.152432686200128*y + 57.547230528311094;
  const double _t35 = _t11*_t16;
  const double _t36 = 0.3e1*_t25;
  const double _t37 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t38 = _t37*_t7;
  const double _t39 = -9.3089083139128019*y - 2.79267249417384;
  const double _t40 = _t20*_t39;
  const double _t41 = _t38*_t40;
  const double _t42 = _t25*_t28;
  const double _t43 = _t17*_t28;
  const double _t44 = _t15*_t21;
  const double _t45 = _t18*_t44;
  const double _t46 = -52.152432686200128*_t1 + 1217.0053540641464*_t2 + 115.09446105662219*y - 15.37353674492086;
  const double _t47 = _t18*_t30;
  const double _t48 = _t30*_t31;
  const double _t49 = _t25*_t48;
  const double _t50 = 0.3e1*_t48;
  const double _t51 = _t11*_t17;
  const double _t52 = _t13*_t29;
  const double _t53 = 86.320845792466641*_t1 - 26.076216343100064*_t2 + 456.3770077740549*_t3 - 23.06030511738129*y + 5.339944048366881;
  const double _t54 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t55 = _t32*_t54*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = 0.6e1*_t19;
  const double _t57 = 14.200974042364885*_t38;
  const double _t58 = _t20*_t5;
  const double _t59 = _t34*_t5;
  const double _t60 = 18.306302174411436*_t11;
  const double _t61 = _t17*_t60;
  const double _t62 = _t30*_t46;
  const double _t63 = _t36*_t5;
  const double _t64 = 0.4e1*_t51;
  const double _t65 = _t31*_t52;
  const double _t66 = _t18*_t46;
  const double _t67 = _t53*_t54;
  const double _t68 = _t67*_t9;
  const double _t69 = _t31*_t68;
#endif

  const double f = _t10*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dy = _t10*_t11 + _t14*(-8.3515120074311522*_t1 + 19.309042274123169*_t2 - 6.2928805737436027*_t3 + 46.414307993065635*_t4 + 4.0218912119401099*y - 1.1542803021514773) + _t16*_t18;
  out[1] = df_dy;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dy2 = _t10*_t19 + 0.2e1*_t11*_t27 + _t14*(115.85425364473901*_t1 - 50.343044589948821*_t2 + 464.14307993065635*_t3 - 33.406048029724609*y + 8.0437824238802198) - 3.051050362401906*_t18*_t28 - _t23*_t24 + _t25*_t26 + _t30*_t32;
  out[2] = d2f_dy2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dy3 = _t10*_t33 - 4.576575543602859*_t11*_t23 - 9.153151087205718*_t11*_t43 + _t14*(-226.5437006547697*_t1 + 2784.8584795839381*_t2 + 347.56276093421704*y - 50.109072044586913) + 0.3e1*_t19*_t27 - 4.576575543602859*_t20*_t45 + _t22*(38.871729779859223*_t1 - 89.873052079639463*_t2 + 29.289924145691093*_t3 - 216.03326878057905*_t4 - 18.719708270241062*y + 5.372544750641834) - _t24*_t41 + _t26*_t34 - 4.576575543602859*_t32*_t52 + _t35*_t36 - 4.576575543602859*_t42*_t5 + _t46*_t47 + 0.2e1*_t49*_t5 + _t50*_t51 + _t53*_t55;
  out[3] = d3f_dy3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dy4 = _t10*(99.001403340291264 - 3651.0160748596608*y) - 6.102100724803812*_t11*_t41 + 0.8e1*_t11*_t49 - 6.102100724803812*_t13*_t32*_t67 + _t14*(11139.433918335752*_t1 - 604.11653507938586*y + 463.41701457895606) - 6.102100724803812*_t15*_t18*_t37*_t40 + _t16*_t25*_t56 + _t17*_t48*_t56 - 9.153151087205718*_t19*_t23 - 18.306302174411436*_t19*_t43 - 9.153151087205718*_t20*_t21*_t29*_t32 - _t20*_t44*_t61 + _t22*(-1078.4766249556736*_t1 + 468.63878633105749*_t2 - 4320.6653756115811*_t3 + 310.97383823887379*y - 74.878833080964248) - 9.153151087205718*_t25*_t44*_t58 - 12.204201449607624*_t25*_t5*_t65 + _t26*(3651.0160621924392*y - 52.152432686200128) + 0.4e1*_t27*_t33 - 6.102100724803812*_t28*_t59 + _t32*_t53*_t9*(115.09446105662219*_t1 - 34.768288457466752*_t2 + 608.5026770320732*_t3 - 30.74707348984172*y + 7.119925397822508)/pow(_t6, 0.5e1) + 0.4e1*_t34*_t35 + _t39*_t5*_t57 - _t42*_t60 + 28.40194808472977*_t45 + _t47*(3651.0160621924392*_t1 - 104.30486537240026*y + 115.09446105662219) + _t50*_t59 - 6.102100724803812*_t52*_t66 + _t55*(-78.228649029300192*_t1 + 1825.5080310962196*_t2 + 172.64169158493328*y - 23.06030511738129) + _t57*_t58 - _t61*_t65 + _t62*_t63 + _t62*_t64 + _t63*_t69 + _t64*_t69 + 0.2e1*_t66*_t68 - _t24*_t40*_t7*(-13.963362470869203*y - 4.18900874126076)/(_t12 * _t12 * _t12 * _t12);
  out[4] = d4f_dy4;
#endif
}

GPU_DEVICE_FUNCTION static inline void br89_y(const xc_func_type *p, double Q, double *out) {

  const double _t1 = (M_CBRTPI * M_CBRTPI);
  const double _t2 = (0.2e1 / 0.3e1)*_t1;

  const double f = _t2/Q;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dQ = -_t2/(Q * Q);
  out[1] = df_dQ;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dQ2 = (0.4e1 / 0.3e1)*_t1/(Q * Q * Q);
  out[2] = d2f_dQ2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dQ3 = -0.4e1*_t1/(Q * Q * Q * Q);
  out[3] = d3f_dQ3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dQ4 = 0.16e2*_t1/pow(Q, 0.5e1);
  out[4] = d4f_dQ4;
#endif
}

GPU_DEVICE_FUNCTION static inline void br89_mx(const xc_func_type *p, double Q, double *out) {

  double _hc0[5];
  br89_y(p, Q, _hc0);
  const double _t1 = _hc0[0] > -4.9999999999999999e-13;
  const double _t2 = _hc0[0] > 4.9999999999999999e-13;
  const double _t3 = _hc0[0] <= 0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = my_piecewise3(_t1, 0, _hc0[1]);
  const double _t5 = my_piecewise3(_t2, _hc0[1], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = my_piecewise3(_t1, 0, _hc0[2]);
  const double _t7 = (_t4 * _t4);
  const double _t8 = my_piecewise3(_t2, _hc0[2], 0);
  const double _t9 = (_t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = my_piecewise3(_t1, 0, _hc0[3]);
  const double _t12 = my_piecewise3(_t2, _hc0[3], 0);
#endif
  double _hc1[5];
  pgk_x_lower(p, my_piecewise3(_t1, -4.9999999999999999e-13, _hc0[0]), _hc1);
  double _hc2[5];
  pgk_x_upper(p, my_piecewise3(_t2, _hc0[0], 4.9999999999999999e-13), _hc2);
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = 0.3e1*_hc1[2];
  const double _t13 = 0.3e1*_hc2[2];
#endif

  const double f = my_piecewise3(_t3, _hc1[0], _hc2[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dQ = my_piecewise3(_t3, _hc1[1]*_t4, _hc2[1]*_t5);
  out[1] = df_dQ;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dQ2 = my_piecewise3(_t3, _hc1[1]*_t6 + _hc1[2]*_t7, _hc2[1]*_t8 + _hc2[2]*_t9);
  out[2] = d2f_dQ2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dQ3 = my_piecewise3(_t3, _hc1[1]*_t10 + _hc1[3]*(_t4 * _t4 * _t4) + _t11*_t4*_t6, _hc2[1]*_t12 + _hc2[3]*(_t5 * _t5 * _t5) + _t13*_t5*_t8);
  out[3] = d3f_dQ3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dQ4 = my_piecewise3(_t3, _hc1[1]*my_piecewise3(_t1, 0, _hc0[4]) + 0.4e1*_hc1[2]*_t10*_t4 + 0.6e1*_hc1[3]*_t6*_t7 + _hc1[4]*(_t4 * _t4 * _t4 * _t4) + _t11*(_t6 * _t6), _hc2[1]*my_piecewise3(_t2, _hc0[4], 0) + 0.4e1*_hc2[2]*_t12*_t5 + 0.6e1*_hc2[3]*_t8*_t9 + _hc2[4]*(_t5 * _t5 * _t5 * _t5) + _t13*(_t8 * _t8));
  out[4] = d4f_dQ4;
#endif
}

GPU_DEVICE_FUNCTION static inline void br89_Q_pf(const xc_func_type *p, double x2, double u, double t, double *out) {
  const mgga_x_br89_params *params = (const mgga_x_br89_params *)(p->params);

  const double _t1 = (0.2e1 / 0.3e1)*params->gamma;
  const double _t2 = (0.1e1 / 0.12e2)*params->gamma;

  const double f = -_t1*t + _t2*x2 + (0.1e1 / 0.6e1)*u;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t1;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0.1e1 / 0.6e1;
  out[5] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[6] = d2f_du_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du_dt2 = 0;
  out[7] = d3f_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du_dt3 = 0;
  out[8] = d4f_du_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[9] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du2_dt = 0;
  out[10] = d3f_du2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du2_dt2 = 0;
  out[11] = d4f_du2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[12] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du3_dt = 0;
  out[13] = d4f_du3_dt;
  const double d4f_du4 = 0;
  out[14] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _t2;
  out[15] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = 0;
  out[16] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = 0;
  out[17] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = 0;
  out[18] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_du = 0;
  out[19] = d2f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du_dt = 0;
  out[20] = d3f_dx2_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du_dt2 = 0;
  out[21] = d4f_dx2_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du2 = 0;
  out[22] = d3f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2_dt = 0;
  out[23] = d4f_dx2_du2_dt;
  const double d4f_dx2_du3 = 0;
  out[24] = d4f_dx2_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = 0;
  out[25] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = 0;
  out[26] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = 0;
  out[27] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_du = 0;
  out[28] = d3f_dx22_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_du_dt = 0;
  out[29] = d4f_dx22_du_dt;
  const double d4f_dx22_du2 = 0;
  out[30] = d4f_dx22_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = 0;
  out[31] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = 0;
  out[32] = d4f_dx23_dt;
  const double d4f_dx23_du = 0;
  out[33] = d4f_dx23_du;
  const double d4f_dx24 = 0;
  out[34] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void br89_f_pf(const xc_func_type *p, double x2, double u, double t, double *out) {

  double _hc0[35];
  br89_Q_pf(p, x2, u, t, _hc0);
  double _hc1[5];
  br89_cQ(p, _hc0[0], _hc1);
  double _hc2[5];
  br89_mx(p, _hc1[0], _hc2);
  double _hc3[5];
  br89_v(p, _hc2[0], _hc3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = _hc0[1]*_hc2[1];
  const double _t2 = (0.1e1 / 0.2e1)*_hc3[1];
  const double _t3 = _hc1[1]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = ((_hc0[1]) * (_hc0[1]));
  const double _t5 = ((_hc1[1]) * (_hc1[1]));
  const double _t6 = _t4*_t5;
  const double _t7 = _hc2[2]*_t2;
  const double _t8 = ((_hc2[1]) * (_hc2[1]));
  const double _t9 = (0.1e1 / 0.2e1)*_hc3[2]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t11 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t12 = _t10*_t11;
  const double _t13 = _hc2[3]*_t2;
  const double _t14 = (0.3e1 / 0.2e1)*_hc3[2];
  const double _t15 = _hc2[2]*_t14;
  const double _t16 = _hc2[1]*_t15;
  const double _t17 = (0.1e1 / 0.2e1)*((_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_hc3[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t19 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t18;
  const double _t20 = _hc2[4]*_t2;
  const double _t21 = 0.2e1*_hc2[3]*_hc3[2];
  const double _t22 = _hc2[1]*_t21;
  const double _t23 = (0.1e1 / 0.2e1)*((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_hc3[4];
  const double _t24 = ((_hc2[2]) * (_hc2[2]))*_t14;
  const double _t25 = 0.3e1*_hc2[2]*_hc3[3]*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = _hc2[1]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = _hc0[1]*_t5;
  const double _t28 = _hc0[5]*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = _t11*_t13;
  const double _t30 = _hc0[5]*_t4;
  const double _t31 = _t11*_t16;
  const double _t32 = _t11*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = _hc0[5]*_t10;
  const double _t34 = _t18*_t33;
  const double _t35 = _t18*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = ((_hc0[5]) * (_hc0[5]));
  const double _t37 = _t36*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc0[1]*_t36;
  const double _t39 = _t1*_t11*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = _t36*_t4;
  const double _t41 = _t18*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t43 = _t11*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = _hc0[1]*_t42;
  const double _t45 = _t18*_t44;
  const double _t46 = _t1*_t18*_t21;
  const double _t47 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t48 = _hc0[15]*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc0[15]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _hc0[15]*_t10;
  const double _t51 = _t18*_t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = _hc0[15]*_hc0[5];
  const double _t53 = _t5*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _hc0[1]*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t55 = _hc0[15]*_t30;
  const double _t56 = _t18*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = _hc0[15]*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t58 = _hc0[15]*_t38;
  const double _t59 = _t18*_t58;
  const double _t60 = _hc0[15]*_t42;
  const double _t61 = _t18*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = ((_hc0[15]) * (_hc0[15]));
  const double _t63 = _t5*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _hc0[1]*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _t4*_t62;
  const double _t66 = _t18*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _hc0[5]*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = _hc0[5]*_t64;
  const double _t69 = _t18*_t68;
  const double _t70 = _t36*_t62;
  const double _t71 = _t18*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t73 = _t11*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = _hc0[1]*_t72;
  const double _t75 = _t18*_t74;
  const double _t76 = _hc0[5]*_t72;
  const double _t77 = _t18*_t76;
  const double _t78 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]))*_t18;
#endif

  const double f = -0.1e1 / 0.2e1*_hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t1*_t3;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_t6*_t7 - _t6*_t9;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t12*_t13 - _t12*_t16 - _t12*_t17;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -_t19*_t20 - _t19*_t22 - _t19*_t23 - _t19*_t24 - _t19*_t25;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = -_hc0[5]*_t26;
  out[5] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = -_t28*_t7 - _t28*_t9;
  out[6] = d2f_du_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du_dt2 = -_t29*_t30 - _t30*_t31 - _t30*_t32;
  out[7] = d3f_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du_dt3 = -_t20*_t34 - _t22*_t34 - _t23*_t34 - _t25*_t34 - _t33*_t35;
  out[8] = d4f_du_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = -_t37*_t7 - _t37*_t9;
  out[9] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du2_dt = -_t29*_t38 - _t32*_t38 - _t36*_t39;
  out[10] = d3f_du2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du2_dt2 = -_t20*_t41 - _t22*_t41 - _t23*_t41 - _t25*_t41 - _t35*_t40;
  out[11] = d4f_du2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = -_t13*_t43 - _t16*_t43 - _t17*_t43;
  out[12] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du3_dt = -_t20*_t45 - _t23*_t45 - _t25*_t45 - _t35*_t44 - _t42*_t46;
  out[13] = d4f_du3_dt;
  const double d4f_du4 = -_t20*_t47 - _t22*_t47 - _t23*_t47 - _t24*_t47 - _t25*_t47;
  out[14] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = -_hc0[15]*_t26;
  out[15] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = -_t48*_t7 - _t48*_t9;
  out[16] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = -_t29*_t49 - _t31*_t49 - _t32*_t49;
  out[17] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = -_t20*_t51 - _t22*_t51 - _t23*_t51 - _t25*_t51 - _t35*_t50;
  out[18] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_du = -_t53*_t7 - _t53*_t9;
  out[19] = d2f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du_dt = -_t29*_t54 - _t32*_t54 - _t39*_t52;
  out[20] = d3f_dx2_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du_dt2 = -_t20*_t56 - _t22*_t56 - _t23*_t56 - _t25*_t56 - _t35*_t55;
  out[21] = d4f_dx2_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du2 = -_t29*_t57 - _t31*_t57 - _t32*_t57;
  out[22] = d3f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2_dt = -_t20*_t59 - _t23*_t59 - _t25*_t59 - _t35*_t58 - _t46*_t57;
  out[23] = d4f_dx2_du2_dt;
  const double d4f_dx2_du3 = -_t20*_t61 - _t22*_t61 - _t23*_t61 - _t25*_t61 - _t35*_t60;
  out[24] = d4f_dx2_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = -_t63*_t7 - _t63*_t9;
  out[25] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = -_t29*_t64 - _t32*_t64 - _t39*_t62;
  out[26] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = -_t20*_t66 - _t22*_t66 - _t23*_t66 - _t25*_t66 - _t35*_t65;
  out[27] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_du = -_t29*_t67 - _t31*_t67 - _t32*_t67;
  out[28] = d3f_dx22_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_du_dt = -_t20*_t69 - _t23*_t69 - _t25*_t69 - _t35*_t68 - _t46*_t67;
  out[29] = d4f_dx22_du_dt;
  const double d4f_dx22_du2 = -_t20*_t71 - _t22*_t71 - _t23*_t71 - _t25*_t71 - _t35*_t70;
  out[30] = d4f_dx22_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = -_t13*_t73 - _t16*_t73 - _t17*_t73;
  out[31] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = -_t20*_t75 - _t23*_t75 - _t25*_t75 - _t35*_t74 - _t46*_t72;
  out[32] = d4f_dx23_dt;
  const double d4f_dx23_du = -_t20*_t77 - _t22*_t77 - _t23*_t77 - _t25*_t77 - _t35*_t76;
  out[33] = d4f_dx23_du;
  const double d4f_dx24 = -_t20*_t78 - _t22*_t78 - _t23*_t78 - _t24*_t78 - _t25*_t78;
  out[34] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_x_br89_params *params = (const mgga_x_br89_params *)(p->params);

  const double _t1 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t2 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = pow(n_s, -0.5e1);
  const double _t17 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = pow(n_s, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = pow(n_s, -0.8e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t49 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t53 = (0.5e1 / 0.3e1)*_t1;
  const double _t55 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t56 = (0.8e1 / 0.3e1)*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = (0.8e1 / 0.3e1)*sigma_ss;
  const double _t64 = (0.5e1 / 0.3e1)*_t26;
  const double _t69 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = (0.10e2 / 0.3e1)*_t26;
  const double _t72 = _t39*_t62;
  const double _t73 = (0.5e1 / 0.3e1)*_t29;
  const double _t75 = _t73*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t78 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = 0.5e1*_t29;
  const double _t81 = _t42*_t62;
  const double _t82 = (0.5e1 / 0.3e1)*_t32;
  const double _t84 = _t82*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t86 = _t64*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = _t73*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t92 = _t82*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t95 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t96 = (0.5e1 / 0.3e1)*tau_s;
  const double _t97 = (0.5e1 / 0.3e1)*lapl_s;
  const double _t98 = _t62*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t103 = (0.13e2 / 0.3e1)*_t37;
  const double _t104 = _t39*_t96;
  const double _t105 = _t39*_t97;
  const double _t106 = _t45*_t62;
  const double _t109 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = 0.6e1*_t39;
  const double _t112 = _t42*_t96;
  const double _t113 = _t42*_t97;
  const double _t114 = _t47*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t117 = (0.16e2 / 0.3e1)*_t78;
  const double _t120 = pow(n_s, -0.9e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t124 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t126 = 0.7e1*_t45;
  const double _t127 = _t47*_t96;
  const double _t128 = _t47*_t97;
  const double _t129 = _t49*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t134 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t137 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t138 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t142 = (0.1e1 / 0.3e1)*_t50;
  const double _t143 = (0.40e2 / 0.9e1)*_t55;
  const double _t145 = (0.88e2 / 0.9e1)*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t169 = (0.88e2 / 0.9e1)*sigma_ss;
  const double _t171 = (0.40e2 / 0.9e1)*_t37;
  const double _t173 = _t37*_t62;
  const double _t174 = _t64*tau_s;
  const double _t176 = _t53*lapl_s;
  const double _t180 = _t53*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t185 = (0.80e2 / 0.9e1)*_t37;
  const double _t186 = _t169*_t45;
  const double _t187 = (0.40e2 / 0.9e1)*_t39;
  const double _t188 = _t187*lapl_s;
  const double _t189 = (0.10e2 / 0.3e1)*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t191 = _t56*sigma_ss;
  const double _t193 = _t171*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t199 = _t187*tau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t201 = (0.40e2 / 0.9e1)*tau_s;
  const double _t202 = (0.40e2 / 0.9e1)*lapl_s;
  const double _t204 = _t37*_t96;
  const double _t205 = _t37*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t219 = _t45*_t96;
  const double _t220 = _t45*_t97;
  const double _t221 = _t120*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t227 = (0.440e3 / 0.27e2)*_t69;
  const double _t229 = (0.1232e4 / 0.27e2)*_t101;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t281 = (0.1232e4 / 0.27e2)*sigma_ss;
  const double _t283 = (0.440e3 / 0.27e2)*_t78;
  const double _t285 = _t169*_t78;
  const double _t286 = _t171*tau_s;
  const double _t296 = _t201*_t78;
  const double _t297 = _t202*_t78;
  const double _t298 = _t109*_t169;
  const double _t302 = (0.6160e4 / 0.81e2)*_t101;
  const double _t303 = (0.440e3 / 0.9e1)*_t69;
  const double _t304 = (0.40e2 / 0.3e1)*_t55;
  const double _t305 = _t229*sigma_ss;
  const double _t306 = _t227*tau_s;
  const double _t307 = _t143*tau_s;
  const double _t308 = _t143*lapl_s;
  const double _t309 = _t145*sigma_ss;
  const double _t317 = _t227*lapl_s;
#endif
  double _hc0[35];
  br89_f_pf(p, _t1*sigma_ss, _t2*lapl_s, _t2*tau_s, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t6/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc1);
  const double _t8 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _hc1[0]*_t2;
  const double _t10 = my_piecewise3(_t7, 0, _hc0[1]*_t9);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _hc1[0]*_t11;
  const double _t13 = my_piecewise3(_t7, 0, _hc0[2]*_t12);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _hc1[0]*_t14;
  const double _t16 = my_piecewise3(_t7, 0, _hc0[3]*_t15);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = _hc1[0]*_t17;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = my_piecewise3(_t7, 0, _hc0[5]*_t9);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = my_piecewise3(_t7, 0, _hc0[6]*_t12);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = my_piecewise3(_t7, 0, _hc0[7]*_t15);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = my_piecewise3(_t7, 0, _hc0[9]*_t12);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = my_piecewise3(_t7, 0, _hc0[10]*_t15);
  const double _t24 = my_piecewise3(_t7, 0, _hc0[12]*_t15);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = my_piecewise3(_t7, 0, _hc0[15]*_hc1[0]*_t1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = _hc1[0]*_t26;
  const double _t28 = my_piecewise3(_t7, 0, _hc0[16]*_t27);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _hc1[0]*_t29;
  const double _t31 = my_piecewise3(_t7, 0, _hc0[17]*_t30);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = _hc1[0]*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = my_piecewise3(_t7, 0, _hc0[19]*_t27);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = my_piecewise3(_t7, 0, _hc0[20]*_t30);
  const double _t36 = my_piecewise3(_t7, 0, _hc0[22]*_t30);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = my_piecewise3(_t7, 0, _hc0[25]*_hc1[0]*_t37);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _hc1[0]*_t39;
  const double _t41 = my_piecewise3(_t7, 0, _hc0[26]*_t40);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t43 = _hc1[0]*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = my_piecewise3(_t7, 0, _hc0[28]*_t40);
  const double _t46 = my_piecewise3(_t7, 0, _hc0[31]*_hc1[0]*_t45);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = _hc1[0]*_t47;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = _hc1[5]*_t5;
  const double _t52 = (0.1e1 / 0.6e1)*_t51;
  const double _t54 = _hc0[1]*_t53;
  const double _t57 = _hc0[15]*_t56;
  const double _t58 = _hc0[5]*_t53;
  const double _t59 = -_t54*tau_s - _t57*sigma_ss - _t58*lapl_s;
  const double _t60 = my_piecewise3(_t7, 0, -_hc0[0]*_t50*_t52 + _hc1[0]*_t59);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _t52/(n_s * n_s * n_s);
  const double _t63 = _hc0[16]*_t37;
  const double _t65 = _hc0[2]*tau_s;
  const double _t66 = _hc0[6]*_t64;
  const double _t67 = -_t54 - _t62*_t63 - _t64*_t65 - _t66*lapl_s;
  const double _t68 = my_piecewise3(_t7, 0, -_hc0[1]*_t61 + _hc1[0]*_t67);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _t52*_t69;
  const double _t74 = _hc0[3]*tau_s;
  const double _t76 = -_hc0[17]*_t72 - _hc0[2]*_t71 - _hc0[7]*_t75 - _t73*_t74;
  const double _t77 = my_piecewise3(_t7, 0, -_hc0[2]*_t70 + _hc1[0]*_t76);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = _t52*_t78;
  const double _t83 = _hc0[4]*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t85 = _hc0[19]*_t37;
  const double _t87 = -_hc0[9]*_t86 - _t58 - _t62*_t85 - _t66*tau_s;
  const double _t88 = my_piecewise3(_t7, 0, -_hc0[5]*_t61 + _hc1[0]*_t87);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = -_hc0[10]*_t75 - _hc0[20]*_t72 - _hc0[6]*_t71 - _hc0[7]*_t89;
  const double _t91 = my_piecewise3(_t7, 0, -_hc0[6]*_t70 + _hc1[0]*_t90);
  const double _t93 = -_hc0[10]*_t89 - _hc0[12]*_t75 - _hc0[22]*_t72 - _hc0[9]*_t71;
  const double _t94 = my_piecewise3(_t7, 0, -_hc0[9]*_t70 + _hc1[0]*_t93);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t99 = -_hc0[25]*_t98 - _t57 - _t63*_t96 - _t85*_t97;
  const double _t100 = my_piecewise3(_t7, 0, -_hc0[15]*_t52*_t95 + _hc1[0]*_t99);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _t101*_t52;
  const double _t107 = -_hc0[16]*_t103 - _hc0[17]*_t104 - _hc0[20]*_t105 - _hc0[26]*_t106;
  const double _t108 = my_piecewise3(_t7, 0, -_hc0[16]*_t102 + _hc1[0]*_t107);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t110 = _t109*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = -_hc0[19]*_t103 - _hc0[20]*_t104 - _hc0[22]*_t105 - _hc0[28]*_t106;
  const double _t116 = my_piecewise3(_t7, 0, -_hc0[19]*_t102 + _hc1[0]*_t115);
  const double _t118 = _hc0[26]*_t96;
  const double _t119 = _hc0[28]*_t97;
  const double _t121 = _hc0[31]*_t120;
  const double _t122 = -_hc0[25]*_t117 - _t118*_t45 - _t119*_t45 - _t121*_t62;
  const double _t123 = my_piecewise3(_t7, 0, -_hc0[25]*_t17*_t52 + _hc1[0]*_t122);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = _t124*_t52;
  const double _t130 = _hc0[32]*_t96;
  const double _t131 = _hc0[33]*_t97;
  const double _t132 = _hc0[34]*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t133 = (0.2e1 / 0.9e1)*_hc0[0];
  const double _t135 = _t134*_t51;
  const double _t136 = (0.1e1 / 0.36e2)*_hc0[0];
  const double _t139 = _hc1[9]*_t137*_t138;
  const double _t140 = _t1*_t139;
  const double _t141 = _t51*_t59;
  const double _t144 = _hc0[1]*_t143;
  const double _t146 = _hc0[15]*_t145;
  const double _t147 = _hc0[5]*_t143;
  const double _t148 = _hc0[19]*_t56;
  const double _t149 = _hc0[6]*_t53;
  const double _t150 = _hc0[9]*_t53;
  const double _t151 = -_t148*sigma_ss - _t149*tau_s - _t150*lapl_s;
  const double _t152 = _t151*_t53;
  const double _t153 = _hc0[16]*_t53;
  const double _t154 = _hc0[19]*_t53;
  const double _t155 = _hc0[25]*_t56;
  const double _t156 = -_t153*tau_s - _t154*lapl_s - _t155*sigma_ss;
  const double _t157 = _t156*_t56;
  const double _t158 = _hc0[16]*_t56;
  const double _t159 = _hc0[2]*_t53;
  const double _t160 = -_t149*lapl_s - _t158*sigma_ss - _t159*tau_s;
  const double _t161 = _t160*_t53;
  const double _t162 = _t144*tau_s + _t146*sigma_ss + _t147*lapl_s - _t152*lapl_s - _t157*sigma_ss - _t161*tau_s;
  const double _t163 = my_piecewise3(_t7, 0, _hc1[0]*_t162 + _t133*_t135 + _t136*_t140 - _t141*_t142);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t164 = (0.2e1 / 0.9e1)*_t51;
  const double _t165 = _t164*_t95;
  const double _t166 = (0.1e1 / 0.36e2)*_t139;
  const double _t167 = _t166*_t26;
  const double _t168 = _t142*_t51;
  const double _t170 = _hc0[16]*_t78;
  const double _t172 = _hc0[6]*_t171;
  const double _t175 = -_hc0[10]*_t86 - _hc0[20]*_t173 - _hc0[7]*_t174 - _t149;
  const double _t177 = -_hc0[17]*_t174 - _hc0[20]*_t86 - _hc0[26]*_t173 - _t153;
  const double _t178 = _t177*_t56;
  const double _t179 = -_hc0[17]*_t173 - _hc0[7]*_t86 - _t159 - _t64*_t74;
  const double _t181 = _t144 - _t161 + _t169*_t170 + _t171*_t65 + _t172*lapl_s - _t175*_t176 - _t178*sigma_ss - _t179*_t180;
  const double _t182 = my_piecewise3(_t7, 0, _hc0[1]*_t165 + _hc0[1]*_t167 + _hc1[0]*_t181 - _t168*_t67);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t183 = _t101*_t164;
  const double _t184 = _t166*_t29;
  const double _t190 = -_hc0[11]*_t75 - _hc0[21]*_t72 - _hc0[7]*_t71 - _hc0[8]*_t89;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t192 = _hc0[19]*_t78;
  const double _t194 = -_hc0[10]*_t174 - _hc0[12]*_t86 - _hc0[22]*_t173 - _t150;
  const double _t195 = -_hc0[20]*_t174 - _hc0[22]*_t86 - _hc0[28]*_t173 - _t154;
  const double _t196 = _t195*_t56;
  const double _t197 = _hc0[9]*_t193 + _t147 - _t152 + _t169*_t192 + _t172*tau_s - _t175*_t180 - _t176*_t194 - _t196*sigma_ss;
  const double _t198 = my_piecewise3(_t7, 0, _hc0[5]*_t165 + _hc0[5]*_t167 + _hc1[0]*_t197 - _t168*_t87);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t200 = -_hc0[10]*_t71 - _hc0[11]*_t89 - _hc0[13]*_t75 - _hc0[23]*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t203 = _hc0[25]*_t109;
  const double _t206 = -_hc0[20]*_t204 - _hc0[22]*_t205 - _hc0[28]*_t98 - _t148;
  const double _t207 = _t206*_t53;
  const double _t208 = -_hc0[31]*_t98 - _t118*_t37 - _t119*_t37 - _t155;
  const double _t209 = -_hc0[17]*_t204 - _hc0[20]*_t205 - _hc0[26]*_t98 - _t158;
  const double _t210 = _t209*_t53;
  const double _t211 = _t146 - _t157 + _t169*_t203 + _t170*_t201 - _t191*_t208 + _t192*_t202 - _t207*lapl_s - _t210*tau_s;
  const double _t212 = my_piecewise3(_t7, 0, _hc0[15]*_t14*_t164 + _hc0[15]*_t166*_t37 + _hc1[0]*_t211 - _t168*_t99);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t213 = _t164*_t17;
  const double _t214 = _t166*_t39;
  const double _t215 = -_hc0[20]*_t103 - _hc0[21]*_t104 - _hc0[23]*_t105 - _hc0[29]*_t106;
  const double _t216 = _hc0[26]*_t201;
  const double _t217 = _hc0[28]*_t202;
  const double _t218 = _hc0[31]*_t169;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t222 = _hc1[12]/M_PI;
  const double _t223 = _t222*_t95;
  const double _t224 = (0.14e2 / 0.27e2)*_t51;
  const double _t225 = (0.1e1 / 0.9e1)*_t139;
  const double _t226 = _hc1[5]*_t50*_t6;
  const double _t228 = _hc0[1]*_t227;
  const double _t230 = _hc0[15]*_t229;
  const double _t231 = _hc0[5]*_t227;
  const double _t232 = _hc0[19]*_t145;
  const double _t233 = _hc0[6]*_t143;
  const double _t234 = _hc0[9]*_t143;
  const double _t235 = _hc0[10]*_t53;
  const double _t236 = _hc0[12]*_t53;
  const double _t237 = _hc0[22]*_t56;
  const double _t238 = -_t235*tau_s - _t236*lapl_s - _t237*sigma_ss;
  const double _t239 = _t238*_t53;
  const double _t240 = _hc0[20]*_t53;
  const double _t241 = _hc0[22]*_t53;
  const double _t242 = _hc0[28]*_t56;
  const double _t243 = -_t240*tau_s - _t241*lapl_s - _t242*sigma_ss;
  const double _t244 = _t243*_t56;
  const double _t245 = _hc0[20]*_t56;
  const double _t246 = _hc0[7]*_t53;
  const double _t247 = -_t235*lapl_s - _t245*sigma_ss - _t246*tau_s;
  const double _t248 = _t247*_t53;
  const double _t249 = _t232*sigma_ss + _t233*tau_s + _t234*lapl_s - _t239*lapl_s - _t244*sigma_ss - _t248*tau_s;
  const double _t250 = _t249*_t53;
  const double _t251 = _hc0[16]*_t143;
  const double _t252 = _hc0[19]*_t143;
  const double _t253 = _hc0[25]*_t145;
  const double _t254 = _t243*_t53;
  const double _t255 = _hc0[26]*_t53;
  const double _t256 = _hc0[28]*_t53;
  const double _t257 = _hc0[31]*_t56;
  const double _t258 = -_t255*tau_s - _t256*lapl_s - _t257*sigma_ss;
  const double _t259 = _t258*_t56;
  const double _t260 = _hc0[17]*_t53;
  const double _t261 = _hc0[26]*_t56;
  const double _t262 = -_t240*lapl_s - _t260*tau_s - _t261*sigma_ss;
  const double _t263 = _t262*_t53;
  const double _t264 = _t251*tau_s + _t252*lapl_s + _t253*sigma_ss - _t254*lapl_s - _t259*sigma_ss - _t263*tau_s;
  const double _t265 = _t264*_t56;
  const double _t266 = _hc0[16]*_t145;
  const double _t267 = _hc0[2]*_t143;
  const double _t268 = _t262*_t56;
  const double _t269 = _hc0[17]*_t56;
  const double _t270 = _hc0[3]*_t53;
  const double _t271 = -_t246*lapl_s - _t269*sigma_ss - _t270*tau_s;
  const double _t272 = _t271*_t53;
  const double _t273 = _t233*lapl_s - _t248*lapl_s + _t266*sigma_ss + _t267*tau_s - _t268*sigma_ss - _t272*tau_s;
  const double _t274 = _t273*_t53;
  const double _t275 = (0.80e2 / 0.9e1)*_t151*_t55*lapl_s + (0.176e3 / 0.9e1)*_t156*_t69*sigma_ss + (0.80e2 / 0.9e1)*_t160*_t55*tau_s - _t228*tau_s - _t230*sigma_ss - _t231*lapl_s - _t250*lapl_s - _t265*sigma_ss - _t274*tau_s;
  const double _t276 = my_piecewise3(_t7, 0, -_hc0[0]*_t11*_t224 - _hc0[0]*_t225*_t55 + _hc1[0]*_t275 + (0.2e1 / 0.3e1)*_hc1[5]*_t134*_t3*_t4*_t59 + (0.1e1 / 0.12e2)*_hc1[9]*_t1*_t137*_t138*_t59 - _t136*_t223 - _t162*_t226);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t277 = (0.1e1 / 0.36e2)*_t222;
  const double _t278 = _t101*_t277;
  const double _t279 = _t14*_t224;
  const double _t280 = _t225*_t37;
  const double _t282 = _hc0[16]*_t109;
  const double _t284 = _hc0[6]*_t283;
  const double _t287 = -_hc0[11]*_t174 - _hc0[13]*_t86 - _hc0[23]*_t173 - _t235;
  const double _t288 = -_hc0[21]*_t174 - _hc0[23]*_t86 - _hc0[29]*_t173 - _t240;
  const double _t289 = -_hc0[11]*_t86 - _hc0[21]*_t173 - _hc0[8]*_t174 - _t246;
  const double _t290 = _hc0[10]*_t193 + _hc0[20]*_t285 + _hc0[7]*_t286 - _t176*_t287 - _t180*_t289 - _t191*_t288 + _t233 - _t248;
  const double _t291 = -_hc0[18]*_t174 - _hc0[21]*_t86 - _hc0[27]*_t173 - _t260;
  const double _t292 = _hc0[19]*_t109;
  const double _t293 = _hc0[9]*lapl_s;
  const double _t294 = -_hc0[23]*_t174 - _hc0[24]*_t86 - _hc0[30]*_t173 - _t241;
  const double _t295 = _hc0[15]*_t17;
  const double _t299 = -_hc0[29]*_t204 - _hc0[30]*_t205 - _hc0[33]*_t98 - _t242;
  const double _t300 = -_hc0[21]*_t204 - _hc0[23]*_t205 - _hc0[29]*_t98 - _t245;
  const double _t301 = -_hc0[27]*_t204 - _hc0[29]*_t205 - _hc0[32]*_t98 - _t261;
  const double _t310 = -_hc0[23]*_t180 - _hc0[24]*_t176 - _hc0[30]*_t191;
  const double _t311 = -_hc0[11]*_t180 - _hc0[13]*_t176 - _hc0[23]*_t191;
  const double _t312 = -_hc0[29]*_t180 - _hc0[30]*_t176 - _hc0[33]*_t191;
  const double _t313 = -_hc0[21]*_t180 - _hc0[23]*_t176 - _hc0[29]*_t191;
  const double _t314 = _hc0[20]*_t307 + _hc0[22]*_t308 + _hc0[28]*_t309 - _t176*_t310 - _t180*_t313 - _t191*_t312;
  const double _t315 = -_hc0[11]*_t176 - _hc0[21]*_t191 - _hc0[8]*_t180;
  const double _t316 = _hc0[10]*_t308 + _hc0[20]*_t309 + _hc0[7]*_t307 - _t176*_t311 - _t180*_t315 - _t191*_t313;
  const double _t318 = -_hc0[27]*_t180 - _hc0[29]*_t176 - _hc0[32]*_t191;
  const double _t319 = -_hc0[18]*_t180 - _hc0[21]*_t176 - _hc0[27]*_t191;
  const double _t320 = _hc0[17]*_t307 + _hc0[20]*_t308 + _hc0[26]*_t309 - _t176*_t313 - _t180*_t319 - _t191*_t318;
#endif

  const double f = my_piecewise3(_t7, 0, _t8*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t7, 0, _t10*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t7, 0, _t13*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t7, 0, _t16*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[4]*_t18));
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = my_piecewise3(_t7, 0, _t19*n_s);
  out[5] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = my_piecewise3(_t7, 0, _t20*n_s);
  out[6] = d2f_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s_dtau_s2 = my_piecewise3(_t7, 0, _t21*n_s);
  out[7] = d3f_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s_dtau_s3 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[8]*_t18));
  out[8] = d4f_dlapl_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s2 = my_piecewise3(_t7, 0, _t22*n_s);
  out[9] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s2_dtau_s = my_piecewise3(_t7, 0, _t23*n_s);
  out[10] = d3f_dlapl_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s2_dtau_s2 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[11]*_t18));
  out[11] = d4f_dlapl_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s3 = my_piecewise3(_t7, 0, _t24*n_s);
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[13]*_t18));
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[14]*_t18));
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t7, 0, _t25*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t7, 0, _t28*n_s);
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = my_piecewise3(_t7, 0, _t31*n_s);
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[18]*_t33));
  out[18] = d4f_dsigma_ss_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dlapl_s = my_piecewise3(_t7, 0, _t34*n_s);
  out[19] = d2f_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s_dtau_s = my_piecewise3(_t7, 0, _t35*n_s);
  out[20] = d3f_dsigma_ss_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s_dtau_s2 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[21]*_t33));
  out[21] = d4f_dsigma_ss_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s2 = my_piecewise3(_t7, 0, _t36*n_s);
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[23]*_t33));
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[24]*_t33));
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t7, 0, _t38*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t7, 0, _t41*n_s);
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[27]*_t43));
  out[27] = d4f_dsigma_ss2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dlapl_s = my_piecewise3(_t7, 0, _t44*n_s);
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[29]*_t43));
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[30]*_t43));
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t7, 0, _t46*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[32]*_t48));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[33]*_t48));
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[34]*_hc1[0]*_t49));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t7, 0, _t60*n_s + _t8);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t7, 0, _t10 + _t68*n_s);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t7, 0, _t13 + _t77*n_s);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t7, 0, _t16 + n_s*my_piecewise3(_t7, 0, -_hc0[3]*_t79 + _hc1[0]*(-_hc0[18]*_t81 - _hc0[3]*_t80 - _hc0[8]*_t84 - _t82*_t83)));
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = my_piecewise3(_t7, 0, _t19 + _t88*n_s);
  out[39] = d2f_dn_s_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s_dtau_s = my_piecewise3(_t7, 0, _t20 + _t91*n_s);
  out[40] = d3f_dn_s_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s_dtau_s2 = my_piecewise3(_t7, 0, _t21 + n_s*my_piecewise3(_t7, 0, -_hc0[7]*_t79 + _hc1[0]*(-_hc0[11]*_t84 - _hc0[21]*_t81 - _hc0[7]*_t80 - _hc0[8]*_t92)));
  out[41] = d4f_dn_s_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s2 = my_piecewise3(_t7, 0, _t22 + _t94*n_s);
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = my_piecewise3(_t7, 0, _t23 + n_s*my_piecewise3(_t7, 0, -_hc0[10]*_t79 + _hc1[0]*(-_hc0[10]*_t80 - _hc0[11]*_t92 - _hc0[13]*_t84 - _hc0[23]*_t81)));
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = my_piecewise3(_t7, 0, _t24 + n_s*my_piecewise3(_t7, 0, -_hc0[12]*_t79 + _hc1[0]*(-_hc0[12]*_t80 - _hc0[13]*_t92 - _hc0[14]*_t84 - _hc0[24]*_t81)));
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t7, 0, _t100*n_s + _t25);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t7, 0, _t108*n_s + _t28);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t7, 0, _t31 + n_s*my_piecewise3(_t7, 0, -_hc0[17]*_t110 + _hc1[0]*(-_hc0[17]*_t111 - _hc0[18]*_t112 - _hc0[21]*_t113 - _hc0[27]*_t114)));
  out[47] = d4f_dn_s_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dlapl_s = my_piecewise3(_t7, 0, _t116*n_s + _t34);
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = my_piecewise3(_t7, 0, _t35 + n_s*my_piecewise3(_t7, 0, -_hc0[20]*_t110 + _hc1[0]*(-_hc0[20]*_t111 - _hc0[21]*_t112 - _hc0[23]*_t113 - _hc0[29]*_t114)));
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = my_piecewise3(_t7, 0, _t36 + n_s*my_piecewise3(_t7, 0, -_hc0[22]*_t110 + _hc1[0]*(-_hc0[22]*_t111 - _hc0[23]*_t112 - _hc0[24]*_t113 - _hc0[30]*_t114)));
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t7, 0, _t123*n_s + _t38);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t7, 0, _t41 + n_s*my_piecewise3(_t7, 0, -_hc0[26]*_t125 + _hc1[0]*(-_hc0[26]*_t126 - _hc0[27]*_t127 - _hc0[29]*_t128 - _hc0[32]*_t129)));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = my_piecewise3(_t7, 0, _t44 + n_s*my_piecewise3(_t7, 0, -_hc0[28]*_t125 + _hc1[0]*(-_hc0[28]*_t126 - _hc0[29]*_t127 - _hc0[30]*_t128 - _hc0[33]*_t129)));
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t7, 0, _t46 + n_s*my_piecewise3(_t7, 0, -_hc0[31]*_t52/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + _hc1[0]*(-0.8e1*_t121 - _t130*_t49 - _t131*_t49 - _t132/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)))));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t7, 0, _t163*n_s + 0.2e1*_t60);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t7, 0, _t182*n_s + 0.2e1*_t68);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t7, 0, 0.2e1*_t77 + n_s*my_piecewise3(_t7, 0, _hc0[2]*_t183 + _hc0[2]*_t184 + _hc1[0]*(_hc0[17]*_t186 + _hc0[2]*_t185 + _hc0[7]*_t188 - _t176*_t190 - _t179*_t189 - _t180*(-_hc0[18]*_t72 - _hc0[3]*_t71 - _hc0[8]*_t75 - _t73*_t83) + _t187*_t74 - _t191*(-_hc0[17]*_t71 - _hc0[18]*_t89 - _hc0[21]*_t75 - _hc0[27]*_t72)) - _t168*_t76));
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = my_piecewise3(_t7, 0, _t198*n_s + 0.2e1*_t88);
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = my_piecewise3(_t7, 0, 0.2e1*_t91 + n_s*my_piecewise3(_t7, 0, _hc0[6]*_t183 + _hc0[6]*_t184 + _hc1[0]*(_hc0[10]*_t188 + _hc0[20]*_t186 + _hc0[6]*_t185 + _hc0[7]*_t199 - _t175*_t189 - _t176*_t200 - _t180*_t190 - _t191*(-_hc0[20]*_t71 - _hc0[21]*_t89 - _hc0[23]*_t75 - _hc0[29]*_t72)) - _t168*_t90));
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = my_piecewise3(_t7, 0, 0.2e1*_t94 + n_s*my_piecewise3(_t7, 0, _hc0[9]*_t183 + _hc0[9]*_t184 + _hc1[0]*(_hc0[10]*_t199 + _hc0[12]*_t188 + _hc0[22]*_t186 + _hc0[9]*_t185 - _t176*(-_hc0[12]*_t71 - _hc0[13]*_t89 - _hc0[14]*_t75 - _hc0[24]*_t72) - _t180*_t200 - _t189*_t194 - _t191*(-_hc0[22]*_t71 - _hc0[23]*_t89 - _hc0[24]*_t75 - _hc0[30]*_t72)) - _t168*_t93));
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t7, 0, 0.2e1*_t100 + _t212*n_s);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t7, 0, 0.2e1*_t108 + n_s*my_piecewise3(_t7, 0, _hc0[16]*_t213 + _hc0[16]*_t214 + _hc1[0]*((0.128e3 / 0.9e1)*_hc0[16]*_t78 + (0.40e2 / 0.9e1)*_hc0[17]*_t45*tau_s + (0.40e2 / 0.9e1)*_hc0[20]*_t45*lapl_s + (0.88e2 / 0.9e1)*_hc0[26]*_t120*sigma_ss - _t176*_t215 - _t178 - _t180*(-_hc0[17]*_t103 - _hc0[18]*_t104 - _hc0[21]*_t105 - _hc0[27]*_t106) - _t191*(-_hc0[26]*_t103 - _hc0[27]*_t104 - _hc0[29]*_t105 - _hc0[32]*_t106) - _t210) - _t107*_t168));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = my_piecewise3(_t7, 0, 0.2e1*_t116 + n_s*my_piecewise3(_t7, 0, _hc0[19]*_t213 + _hc0[19]*_t214 + _hc1[0]*((0.128e3 / 0.9e1)*_hc0[19]*_t78 + (0.40e2 / 0.9e1)*_hc0[20]*_t45*tau_s + (0.40e2 / 0.9e1)*_hc0[22]*_t45*lapl_s + (0.88e2 / 0.9e1)*_hc0[28]*_t120*sigma_ss - _t176*(-_hc0[22]*_t103 - _hc0[23]*_t104 - _hc0[24]*_t105 - _hc0[30]*_t106) - _t180*_t215 - _t191*(-_hc0[28]*_t103 - _hc0[29]*_t104 - _hc0[30]*_t105 - _hc0[33]*_t106) - _t196 - _t207) - _t115*_t168));
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t7, 0, 0.2e1*_t123 + n_s*my_piecewise3(_t7, 0, _hc0[25]*_t164*_t32 + _hc0[25]*_t166*_t45 + _hc1[0]*(_t120*_t216 + _t120*_t217 - _t176*(-_hc0[28]*_t117 - _hc0[29]*_t219 - _hc0[30]*_t220 - _hc0[33]*_t221) - _t180*(-_hc0[26]*_t117 - _hc0[27]*_t219 - _hc0[29]*_t220 - _hc0[32]*_t221) - _t191*(-_hc0[31]*_t117 - _t120*_t132 - _t130*_t45 - _t131*_t45) + (0.176e3 / 0.9e1)*_t203 - 0.16e2 / 0.3e1*_t208*_t55 + _t218/pow(n_s, 0.10e2)) - _t122*_t168));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t7, 0, 0.3e1*_t163 + _t276*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t7, 0, 0.3e1*_t182 + n_s*my_piecewise3(_t7, 0, -_hc0[1]*_t278 - _hc0[1]*_t279 - _hc0[1]*_t280 + _hc1[0]*((0.80e2 / 0.9e1)*_t160*_t55 + (0.80e2 / 0.9e1)*_t175*_t55*lapl_s - _t176*_t290 + (0.176e3 / 0.9e1)*_t177*_t69*sigma_ss + (0.80e2 / 0.9e1)*_t179*_t55*tau_s - _t180*(_hc0[17]*_t285 + _hc0[7]*_t193 + _t171*_t74 - _t176*_t289 - _t180*(-_hc0[18]*_t173 - _hc0[8]*_t86 - _t270 - _t64*_t83) - _t191*_t291 + _t267 - _t272) - _t191*(_hc0[17]*_t286 + _hc0[20]*_t193 + _hc0[26]*_t285 - _t176*_t288 - _t180*_t291 - _t191*(-_hc0[27]*_t174 - _hc0[29]*_t86 - _hc0[32]*_t173 - _t255) + _t251 - _t263) - _t228 - _t274 - _t281*_t282 - _t283*_t65 - _t284*lapl_s) + (0.2e1 / 0.3e1)*_hc1[5]*_t134*_t3*_t4*_t67 + (0.1e1 / 0.12e2)*_hc1[9]*_t1*_t137*_t138*_t67 - _t181*_t226));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = my_piecewise3(_t7, 0, 0.3e1*_t198 + n_s*my_piecewise3(_t7, 0, -_hc0[5]*_t278 - _hc0[5]*_t279 - _hc0[5]*_t280 + _hc1[0]*((0.80e2 / 0.9e1)*_t151*_t55 + (0.80e2 / 0.9e1)*_t175*_t55*tau_s - _t176*(_hc0[10]*_t286 + _hc0[12]*_t193 + _hc0[22]*_t285 - _t176*(-_hc0[13]*_t174 - _hc0[14]*_t86 - _hc0[24]*_t173 - _t236) - _t180*_t287 - _t191*_t294 + _t234 - _t239) - _t180*_t290 - _t191*(_hc0[20]*_t286 + _hc0[22]*_t193 + _hc0[28]*_t285 - _t176*_t294 - _t180*_t288 - _t191*(-_hc0[29]*_t174 - _hc0[30]*_t86 - _hc0[33]*_t173 - _t256) + _t252 - _t254) + (0.80e2 / 0.9e1)*_t194*_t55*lapl_s + (0.176e3 / 0.9e1)*_t195*_t69*sigma_ss - _t231 - _t250 - _t281*_t292 - _t283*_t293 - _t284*tau_s) + (0.2e1 / 0.3e1)*_hc1[5]*_t134*_t3*_t4*_t87 + (0.1e1 / 0.12e2)*_hc1[9]*_t1*_t137*_t138*_t87 - _t197*_t226));
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t7, 0, 0.3e1*_t212 + n_s*my_piecewise3(_t7, 0, -_hc0[15]*_t224*_t29 - _hc0[15]*_t225*_t78 + _hc1[0]*(-_hc0[25]*_t124*_t281 + (0.176e3 / 0.9e1)*_t156*_t69 - _t176*(_hc0[20]*_t296 + _hc0[22]*_t297 + _hc0[28]*_t298 - _t176*(-_hc0[23]*_t204 - _hc0[24]*_t205 - _hc0[30]*_t98 - _t237) - _t180*_t300 - _t191*_t299 + _t232 - _t244) - _t180*(_hc0[17]*_t296 + _hc0[20]*_t297 + _hc0[26]*_t298 - _t176*_t300 - _t180*(-_hc0[18]*_t204 - _hc0[21]*_t205 - _hc0[27]*_t98 - _t269) - _t191*_t301 + _t266 - _t268) - _t191*(_t109*_t218 - _t176*_t299 - _t180*_t301 - _t191*(-_hc0[34]*_t98 - _t130*_t37 - _t131*_t37 - _t257) + _t216*_t78 + _t217*_t78 + _t253 - _t259) + (0.80e2 / 0.9e1)*_t206*_t55*lapl_s + (0.176e3 / 0.9e1)*_t208*_t69*sigma_ss + (0.80e2 / 0.9e1)*_t209*_t55*tau_s - _t230 - _t265 - 0.440e3 / 0.27e2*_t282*tau_s - 0.440e3 / 0.27e2*_t292*lapl_s) + (0.2e1 / 0.3e1)*_hc1[5]*_t134*_t3*_t4*_t99 + (0.1e1 / 0.12e2)*_hc1[9]*_t1*_t137*_t138*_t99 - _t211*_t226 - _t277*_t295));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t7, 0, 0.4e1*_t276 + n_s*my_piecewise3(_t7, 0, (0.1e1 / 0.216e3)*_hc0[0]*_hc1[14]*_t3*_t37/(M_PI * M_CBRTPI) + (0.40e2 / 0.81e2)*_hc0[0]*_t139*_t69 + (0.140e3 / 0.81e2)*_hc0[0]*_t26*_t51 + _hc1[0]*(_hc0[1]*_t302*tau_s + _hc0[5]*_t302*lapl_s - 0.1232e4 / 0.9e1*_t101*_t156*sigma_ss - _t151*_t303*lapl_s - _t160*_t303*tau_s - _t176*(-_hc0[19]*_t305 - _hc0[6]*_t306 - _t176*(_hc0[10]*_t307 + _hc0[12]*_t308 + _hc0[22]*_t309 - _t176*(-_hc0[13]*_t180 - _hc0[14]*_t176 - _hc0[24]*_t191) - _t180*_t311 - _t191*_t310) - _t180*_t316 - _t191*_t314 - _t227*_t293 + (0.80e2 / 0.9e1)*_t238*_t55*lapl_s + (0.176e3 / 0.9e1)*_t243*_t69*sigma_ss + (0.80e2 / 0.9e1)*_t247*_t55*tau_s) - _t180*(-_hc0[16]*_t305 - _hc0[6]*_t317 - _t176*_t316 - _t180*(_hc0[17]*_t309 + _hc0[7]*_t308 + _t143*_t74 - _t176*_t315 - _t180*(-_hc0[18]*_t191 - _hc0[8]*_t176 - _t53*_t83) - _t191*_t319) - _t191*_t320 - _t227*_t65 + (0.80e2 / 0.9e1)*_t247*_t55*lapl_s + (0.176e3 / 0.9e1)*_t262*_t69*sigma_ss + (0.80e2 / 0.9e1)*_t271*_t55*tau_s) - _t191*(-_hc0[16]*_t306 - _hc0[19]*_t317 - _hc0[25]*_t305 - _t176*_t314 - _t180*_t320 - _t191*(_hc0[26]*_t307 + _hc0[28]*_t308 + _hc0[31]*_t309 - _t176*_t312 - _t180*_t318 - _t191*(-_hc0[32]*_t180 - _hc0[33]*_t176 - _hc0[34]*_t191)) + (0.80e2 / 0.9e1)*_t243*_t55*lapl_s + (0.176e3 / 0.9e1)*_t258*_t69*sigma_ss + (0.80e2 / 0.9e1)*_t262*_t55*tau_s) + _t249*_t304*lapl_s + (0.88e2 / 0.3e1)*_t264*_t69*sigma_ss + _t273*_t304*tau_s + (0.20944e5 / 0.81e2)*_t295*sigma_ss) - 0.56e2 / 0.27e2*_t11*_t141 + _t133*_t14*_t222 + (0.4e1 / 0.3e1)*_t135*_t162 - 0.4e1 / 0.9e1*_t139*_t55*_t59 + (0.1e1 / 0.6e1)*_t140*_t162 - 0.1e1 / 0.9e1*_t223*_t59 - 0.2e1 / 0.3e1*_t275*_t50*_t51));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_X_BR89_EXPLICIT_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_x_br89_explicit.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_x_br89_explicit.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_x_br89_explicit.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_x_br89_explicit.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_x_br89_explicit.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_x_br89_explicit.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_x_br89_explicit.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_x_br89_explicit.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_x_br89_explicit.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_x_br89_explicit.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_br89_params *params = (const mgga_x_br89_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, (0.1e1 / 0.2e1)*ta, _hc0);
  const double zk = 0.2e1*_hc0[0]/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dla = _hc0[5];
  const double dF_dta = _hc0[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dla = (0.1e1 / 0.2e1)*_hc0[39];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dla = (0.1e1 / 0.4e1)*_hc0[19];
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dla2 = (0.1e1 / 0.2e1)*_hc0[9];
  const double d2F_dla_dta = (0.1e1 / 0.2e1)*_hc0[6];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL) out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[61];
  const double d3F_dna2_dla = (0.1e1 / 0.4e1)*_hc0[58];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc0[56];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dla = (0.1e1 / 0.8e1)*_hc0[48];
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc0[46];
  const double d3F_dna_dla2 = (0.1e1 / 0.4e1)*_hc0[42];
  const double d3F_dna_dla_dta = (0.1e1 / 0.4e1)*_hc0[40];
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dla = (0.1e1 / 0.16e2)*_hc0[28];
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc0[26];
  const double d3F_dgaa_dla2 = (0.1e1 / 0.8e1)*_hc0[22];
  const double d3F_dgaa_dla_dta = (0.1e1 / 0.8e1)*_hc0[20];
  const double d3F_dgaa_dta2 = (0.1e1 / 0.8e1)*_hc0[17];
  const double d3F_dla3 = (0.1e1 / 0.4e1)*_hc0[12];
  const double d3F_dla2_dta = (0.1e1 / 0.4e1)*_hc0[10];
  const double d3F_dla_dta2 = (0.1e1 / 0.4e1)*_hc0[7];
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapltau != NULL) out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapltau != NULL) out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl2tau != NULL) out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapltau2 != NULL) out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[69];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[68];
  const double d4F_dna3_dla = (0.1e1 / 0.8e1)*_hc0[67];
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc0[66];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[64];
  const double d4F_dna2_dgaa_dla = (0.1e1 / 0.16e2)*_hc0[63];
  const double d4F_dna2_dgaa_dta = (0.1e1 / 0.16e2)*_hc0[62];
  const double d4F_dna2_dla2 = (0.1e1 / 0.8e1)*_hc0[60];
  const double d4F_dna2_dla_dta = (0.1e1 / 0.8e1)*_hc0[59];
  const double d4F_dna2_dta2 = (0.1e1 / 0.8e1)*_hc0[57];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[54];
  const double d4F_dna_dgaa2_dla = (0.1e1 / 0.32e2)*_hc0[53];
  const double d4F_dna_dgaa2_dta = (0.1e1 / 0.32e2)*_hc0[52];
  const double d4F_dna_dgaa_dla2 = (0.1e1 / 0.16e2)*_hc0[50];
  const double d4F_dna_dgaa_dla_dta = (0.1e1 / 0.16e2)*_hc0[49];
  const double d4F_dna_dgaa_dta2 = (0.1e1 / 0.16e2)*_hc0[47];
  const double d4F_dna_dla3 = (0.1e1 / 0.8e1)*_hc0[44];
  const double d4F_dna_dla2_dta = (0.1e1 / 0.8e1)*_hc0[43];
  const double d4F_dna_dla_dta2 = (0.1e1 / 0.8e1)*_hc0[41];
  const double d4F_dna_dta3 = (0.1e1 / 0.8e1)*_hc0[38];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[34];
  const double d4F_dgaa3_dla = (0.1e1 / 0.64e2)*_hc0[33];
  const double d4F_dgaa3_dta = (0.1e1 / 0.64e2)*_hc0[32];
  const double d4F_dgaa2_dla2 = (0.1e1 / 0.32e2)*_hc0[30];
  const double d4F_dgaa2_dla_dta = (0.1e1 / 0.32e2)*_hc0[29];
  const double d4F_dgaa2_dta2 = (0.1e1 / 0.32e2)*_hc0[27];
  const double d4F_dgaa_dla3 = (0.1e1 / 0.16e2)*_hc0[24];
  const double d4F_dgaa_dla2_dta = (0.1e1 / 0.16e2)*_hc0[23];
  const double d4F_dgaa_dla_dta2 = (0.1e1 / 0.16e2)*_hc0[21];
  const double d4F_dgaa_dta3 = (0.1e1 / 0.16e2)*_hc0[18];
  const double d4F_dla4 = (0.1e1 / 0.8e1)*_hc0[14];
  const double d4F_dla3_dta = (0.1e1 / 0.8e1)*_hc0[13];
  const double d4F_dla2_dta2 = (0.1e1 / 0.8e1)*_hc0[11];
  const double d4F_dla_dta3 = (0.1e1 / 0.8e1)*_hc0[8];
  const double d4F_dta4 = (0.1e1 / 0.8e1)*_hc0[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapltau != NULL) out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 0] += d4F_dna2_dla_dta;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rhosigmalapltau != NULL) out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 0] += d4F_dna_dgaa_dla_dta;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl2tau != NULL) out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 0] += d4F_dna_dla2_dta;
  if(out->v4rholapltau2 != NULL) out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 0] += d4F_dna_dla_dta2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigma2lapltau != NULL) out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 0] += d4F_dgaa2_dla_dta;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4sigmalapl2tau != NULL) out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 0] += d4F_dgaa_dla2_dta;
  if(out->v4sigmalapltau2 != NULL) out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 0] += d4F_dgaa_dla_dta2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl3tau != NULL) out->v4lapl3tau[ip*p->dim.v4lapl3tau + 0] += d4F_dla3_dta;
  if(out->v4lapl2tau2 != NULL) out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 0] += d4F_dla2_dta2;
  if(out->v4lapltau3 != NULL) out->v4lapltau3[ip*p->dim.v4lapltau3 + 0] += d4F_dla_dta3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, la, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, lb, tb, _hc1);
  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dla = _hc0[5];
  const double dF_dlb = _hc1[5];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = _hc0[55];
  const double d2F_dnb2 = _hc1[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dla = _hc0[39];
  const double d2F_dnb_dlb = _hc1[39];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dla = _hc0[19];
  const double d2F_dgbb_dlb = _hc1[19];
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dla2 = _hc0[9];
  const double d2F_dlb2 = _hc1[9];
  const double d2F_dla_dta = _hc0[6];
  const double d2F_dlb_dtb = _hc1[6];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL) out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL) out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = _hc0[65];
  const double d3F_dnb3 = _hc1[65];
  const double d3F_dna2_dgaa = _hc0[61];
  const double d3F_dnb2_dgbb = _hc1[61];
  const double d3F_dna2_dla = _hc0[58];
  const double d3F_dnb2_dlb = _hc1[58];
  const double d3F_dna2_dta = _hc0[56];
  const double d3F_dnb2_dtb = _hc1[56];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dla = _hc0[48];
  const double d3F_dnb_dgbb_dlb = _hc1[48];
  const double d3F_dna_dgaa_dta = _hc0[46];
  const double d3F_dnb_dgbb_dtb = _hc1[46];
  const double d3F_dna_dla2 = _hc0[42];
  const double d3F_dnb_dlb2 = _hc1[42];
  const double d3F_dna_dla_dta = _hc0[40];
  const double d3F_dnb_dlb_dtb = _hc1[40];
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dla = _hc0[28];
  const double d3F_dgbb2_dlb = _hc1[28];
  const double d3F_dgaa2_dta = _hc0[26];
  const double d3F_dgbb2_dtb = _hc1[26];
  const double d3F_dgaa_dla2 = _hc0[22];
  const double d3F_dgbb_dlb2 = _hc1[22];
  const double d3F_dgaa_dla_dta = _hc0[20];
  const double d3F_dgbb_dlb_dtb = _hc1[20];
  const double d3F_dgaa_dta2 = _hc0[17];
  const double d3F_dgbb_dtb2 = _hc1[17];
  const double d3F_dla3 = _hc0[12];
  const double d3F_dlb3 = _hc1[12];
  const double d3F_dla2_dta = _hc0[10];
  const double d3F_dlb2_dtb = _hc1[10];
  const double d3F_dla_dta2 = _hc0[7];
  const double d3F_dlb_dtb2 = _hc1[7];
  const double d3F_dta3 = _hc0[3];
  const double d3F_dtb3 = _hc1[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += d3F_dnb_dgbb_dlb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  if(out->v3rholapltau != NULL) out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rholapltau != NULL) out->v3rholapltau[ip*p->dim.v3rholapltau + 7] += d3F_dnb_dlb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 11] += d3F_dgbb2_dlb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 8] += d3F_dgbb_dlb2;
  if(out->v3sigmalapltau != NULL) out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmalapltau != NULL) out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 11] += d3F_dgbb_dlb_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
  if(out->v3lapl2tau != NULL) out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapl2tau != NULL) out->v3lapl2tau[ip*p->dim.v3lapl2tau + 5] += d3F_dlb2_dtb;
  if(out->v3lapltau2 != NULL) out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3lapltau2 != NULL) out->v3lapltau2[ip*p->dim.v3lapltau2 + 5] += d3F_dlb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = _hc0[69];
  const double d4F_dnb4 = _hc1[69];
  const double d4F_dna3_dgaa = _hc0[68];
  const double d4F_dnb3_dgbb = _hc1[68];
  const double d4F_dna3_dla = _hc0[67];
  const double d4F_dnb3_dlb = _hc1[67];
  const double d4F_dna3_dta = _hc0[66];
  const double d4F_dnb3_dtb = _hc1[66];
  const double d4F_dna2_dgaa2 = _hc0[64];
  const double d4F_dnb2_dgbb2 = _hc1[64];
  const double d4F_dna2_dgaa_dla = _hc0[63];
  const double d4F_dnb2_dgbb_dlb = _hc1[63];
  const double d4F_dna2_dgaa_dta = _hc0[62];
  const double d4F_dnb2_dgbb_dtb = _hc1[62];
  const double d4F_dna2_dla2 = _hc0[60];
  const double d4F_dnb2_dlb2 = _hc1[60];
  const double d4F_dna2_dla_dta = _hc0[59];
  const double d4F_dnb2_dlb_dtb = _hc1[59];
  const double d4F_dna2_dta2 = _hc0[57];
  const double d4F_dnb2_dtb2 = _hc1[57];
  const double d4F_dna_dgaa3 = _hc0[54];
  const double d4F_dnb_dgbb3 = _hc1[54];
  const double d4F_dna_dgaa2_dla = _hc0[53];
  const double d4F_dnb_dgbb2_dlb = _hc1[53];
  const double d4F_dna_dgaa2_dta = _hc0[52];
  const double d4F_dnb_dgbb2_dtb = _hc1[52];
  const double d4F_dna_dgaa_dla2 = _hc0[50];
  const double d4F_dnb_dgbb_dlb2 = _hc1[50];
  const double d4F_dna_dgaa_dla_dta = _hc0[49];
  const double d4F_dnb_dgbb_dlb_dtb = _hc1[49];
  const double d4F_dna_dgaa_dta2 = _hc0[47];
  const double d4F_dnb_dgbb_dtb2 = _hc1[47];
  const double d4F_dna_dla3 = _hc0[44];
  const double d4F_dnb_dlb3 = _hc1[44];
  const double d4F_dna_dla2_dta = _hc0[43];
  const double d4F_dnb_dlb2_dtb = _hc1[43];
  const double d4F_dna_dla_dta2 = _hc0[41];
  const double d4F_dnb_dlb_dtb2 = _hc1[41];
  const double d4F_dna_dta3 = _hc0[38];
  const double d4F_dnb_dtb3 = _hc1[38];
  const double d4F_dgaa4 = _hc0[34];
  const double d4F_dgbb4 = _hc1[34];
  const double d4F_dgaa3_dla = _hc0[33];
  const double d4F_dgbb3_dlb = _hc1[33];
  const double d4F_dgaa3_dta = _hc0[32];
  const double d4F_dgbb3_dtb = _hc1[32];
  const double d4F_dgaa2_dla2 = _hc0[30];
  const double d4F_dgbb2_dlb2 = _hc1[30];
  const double d4F_dgaa2_dla_dta = _hc0[29];
  const double d4F_dgbb2_dlb_dtb = _hc1[29];
  const double d4F_dgaa2_dta2 = _hc0[27];
  const double d4F_dgbb2_dtb2 = _hc1[27];
  const double d4F_dgaa_dla3 = _hc0[24];
  const double d4F_dgbb_dlb3 = _hc1[24];
  const double d4F_dgaa_dla2_dta = _hc0[23];
  const double d4F_dgbb_dlb2_dtb = _hc1[23];
  const double d4F_dgaa_dla_dta2 = _hc0[21];
  const double d4F_dgbb_dlb_dtb2 = _hc1[21];
  const double d4F_dgaa_dta3 = _hc0[18];
  const double d4F_dgbb_dtb3 = _hc1[18];
  const double d4F_dla4 = _hc0[14];
  const double d4F_dlb4 = _hc1[14];
  const double d4F_dla3_dta = _hc0[13];
  const double d4F_dlb3_dtb = _hc1[13];
  const double d4F_dla2_dta2 = _hc0[11];
  const double d4F_dlb2_dtb2 = _hc1[11];
  const double d4F_dla_dta3 = _hc0[8];
  const double d4F_dlb_dtb3 = _hc1[8];
  const double d4F_dta4 = _hc0[4];
  const double d4F_dtb4 = _hc1[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 7] += d4F_dnb3_dlb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 17] += d4F_dnb2_dgbb_dlb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 8] += d4F_dnb2_dlb2;
  if(out->v4rho2lapltau != NULL) out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 0] += d4F_dna2_dla_dta;
  if(out->v4rho2lapltau != NULL) out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 11] += d4F_dnb2_dlb_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 23] += d4F_dnb_dgbb2_dlb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 17] += d4F_dnb_dgbb_dlb2;
  if(out->v4rhosigmalapltau != NULL) out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 0] += d4F_dna_dgaa_dla_dta;
  if(out->v4rhosigmalapltau != NULL) out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 23] += d4F_dnb_dgbb_dlb_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 7] += d4F_dnb_dlb3;
  if(out->v4rholapl2tau != NULL) out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 0] += d4F_dna_dla2_dta;
  if(out->v4rholapl2tau != NULL) out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 11] += d4F_dnb_dlb2_dtb;
  if(out->v4rholapltau2 != NULL) out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 0] += d4F_dna_dla_dta2;
  if(out->v4rholapltau2 != NULL) out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 11] += d4F_dnb_dlb_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 19] += d4F_dgbb3_dlb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 17] += d4F_dgbb2_dlb2;
  if(out->v4sigma2lapltau != NULL) out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 0] += d4F_dgaa2_dla_dta;
  if(out->v4sigma2lapltau != NULL) out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 23] += d4F_dgbb2_dlb_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 11] += d4F_dgbb_dlb3;
  if(out->v4sigmalapl2tau != NULL) out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 0] += d4F_dgaa_dla2_dta;
  if(out->v4sigmalapl2tau != NULL) out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 17] += d4F_dgbb_dlb2_dtb;
  if(out->v4sigmalapltau2 != NULL) out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 0] += d4F_dgaa_dla_dta2;
  if(out->v4sigmalapltau2 != NULL) out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 17] += d4F_dgbb_dlb_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 4] += d4F_dlb4;
  if(out->v4lapl3tau != NULL) out->v4lapl3tau[ip*p->dim.v4lapl3tau + 0] += d4F_dla3_dta;
  if(out->v4lapl3tau != NULL) out->v4lapl3tau[ip*p->dim.v4lapl3tau + 7] += d4F_dlb3_dtb;
  if(out->v4lapl2tau2 != NULL) out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 0] += d4F_dla2_dta2;
  if(out->v4lapl2tau2 != NULL) out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 8] += d4F_dlb2_dtb2;
  if(out->v4lapltau3 != NULL) out->v4lapltau3[ip*p->dim.v4lapltau3 + 0] += d4F_dla_dta3;
  if(out->v4lapltau3 != NULL) out->v4lapltau3[ip*p->dim.v4lapltau3 + 7] += d4F_dlb_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
#endif
#endif
}
#endif