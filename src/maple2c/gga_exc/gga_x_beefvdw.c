/*
  Generated from python/gga_exc/gga_x_beefvdw.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_beefvdw
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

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
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[4] = d4f_dz4;
#endif
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);
#endif

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t4;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t4;
  out[4] = d4f_dz4;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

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

static inline void beefvdw_xi(const xc_func_type *p, double p_, double *out) {

  const double _t1 = p_ + 0.4e1;
  const double _t2 = (0.1e1 / (_t1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / (_t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / (_t1 * _t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
#endif

  const double f = 0.2e1*_t2*p_ - 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = 0.2e1*_t2 - 0.2e1*_t3*p_;
  out[1] = df_dp_;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp_2 = -0.4e1*_t3 + 0.4e1*_t4*p_;
  out[2] = d2f_dp_2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_3 = 0.12e2*_t4 - 0.12e2*_t5*p_;
  out[3] = d3f_dp_3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_4 = -0.48e2*_t5 + 0.48e2*p_/pow(_t1, 0.5e1);
  out[4] = d4f_dp_4;
#endif
}

static inline void beefvdw_f(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t4 = _t2*_t3;
#ifndef XC_DONT_COMPILE_FXC
  const double _t48 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t49 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t50 = _t48*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t57 = (x * x * x);
  const double _t58 = _t56*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = _t1*_t56;
  const double _t111 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t112 = (x * x * x * x);
  const double _t114 = _t111*_t112*_t2;
#endif
  double _hc0[5];
  beefvdw_xi(p, (0.1e1 / 0.24e2)*_t1*_t4, _hc0);
  const double _t5 = ((_hc0[0]) * (_hc0[0]));
  const double _t6 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t7 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t8 = pow(_hc0[0], 0.5e1);
  const double _t9 = pow(_hc0[0], 0.6e1);
  const double _t10 = pow(_hc0[0], 0.7e1);
  const double _t11 = pow(_hc0[0], 0.8e1);
  const double _t12 = pow(_hc0[0], 0.9e1);
  const double _t13 = pow(_hc0[0], 0.10e2);
  const double _t14 = pow(_hc0[0], 0.11e2);
  const double _t15 = pow(_hc0[0], 0.12e2);
  const double _t16 = pow(_hc0[0], 0.13e2);
  const double _t17 = pow(_hc0[0], 0.14e2);
  const double _t18 = pow(_hc0[0], 0.15e2);
  const double _t19 = pow(_hc0[0], 0.16e2);
  const double _t20 = pow(_hc0[0], 0.17e2);
  const double _t21 = pow(_hc0[0], 0.18e2);
  const double _t22 = pow(_hc0[0], 0.19e2);
  const double _t23 = pow(_hc0[0], 0.20e2);
  const double _t24 = pow(_hc0[0], 0.21e2);
  const double _t25 = pow(_hc0[0], 0.22e2);
  const double _t26 = pow(_hc0[0], 0.23e2);
  const double _t27 = pow(_hc0[0], 0.24e2);
  const double _t28 = pow(_hc0[0], 0.25e2);
  const double _t29 = pow(_hc0[0], 0.26e2);
  const double _t30 = pow(_hc0[0], 0.27e2);
  const double _t31 = pow(_hc0[0], 0.28e2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = _hc0[1]*_t4;
  const double _t33 = 0.064860062965328022*_hc0[0]*_t32;
  const double _t34 = 0.23153245059213004*_t32*_t6;
  const double _t35 = 3.0406578289048807*_t32*_t7;
  const double _t36 = 294.88819345622534*_t10*_t32;
  const double _t37 = 463.16089578396441*_t11*_t32;
  const double _t38 = 20148.245175625048*_t14*_t32;
  const double _t39 = 3044.4268622824984*_t15*_t32;
  const double _t40 = 12845.53325982979*_t17*_t32;
  const double _t41 = 224494.45518685487*_t18*_t32;
  const double _t42 = 205540.12870258724*_t21*_t32;
  const double _t43 = 539206.71893415553*_t22*_t32;
  const double _t44 = 308855.79516372038*_t25*_t32;
  const double _t45 = 264089.323643643*_t26*_t32;
  const double _t46 = 65587.934275859836*_t29*_t32;
  const double _t47 = 12664.814079486767*_t30*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = _hc0[2]*_t50;
  const double _t52 = _t1*_t51;
  const double _t53 = ((_hc0[1]) * (_hc0[1]));
  const double _t54 = _t50*_t53;
  const double _t55 = _t1*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = _hc0[3]*_t58;
  const double _t60 = _hc0[1]*_hc0[2];
  const double _t61 = _t58*_t60;
  const double _t62 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t63 = 0.016215015741332002*_hc0[0];
  const double _t64 = _t51*_t63;
  const double _t65 = 0.016215015741332002*_t54;
  const double _t66 = _t58*_t62;
  const double _t67 = 0.057883112648032503*_t6;
  const double _t68 = _t51*_t67;
  const double _t69 = 0.76016445722622006*_t7;
  const double _t70 = _t51*_t69;
  const double _t71 = 73.72204836405632*_t10;
  const double _t72 = _t51*_t71;
  const double _t73 = 115.79022394599109*_t11;
  const double _t74 = _t51*_t73;
  const double _t75 = 5037.0612939062612*_t14;
  const double _t76 = _t51*_t75;
  const double _t77 = 761.1067155706246*_t15;
  const double _t78 = _t51*_t77;
  const double _t79 = 3211.3833149574475*_t17;
  const double _t80 = _t51*_t79;
  const double _t81 = 56123.613796713711*_t18;
  const double _t82 = _t51*_t81;
  const double _t83 = 51385.032175646811*_t21;
  const double _t84 = _t51*_t83;
  const double _t85 = 134801.67973353888*_t22;
  const double _t86 = _t51*_t85;
  const double _t87 = 77213.948790930095*_t25;
  const double _t88 = _t51*_t87;
  const double _t89 = 66022.33091091075*_t26*_t51;
  const double _t90 = 16396.983568964955*_t29;
  const double _t91 = _t51*_t90;
  const double _t92 = 3166.2035198716912*_t30;
  const double _t93 = _t51*_t92;
  const double _t94 = 0.17364933794409754*_t5*_t54;
  const double _t95 = 3.0406578289048802*_t54*_t6;
  const double _t96 = 516.0543385483943*_t54*_t9;
  const double _t97 = 926.3217915679287*_t10*_t54;
  const double _t98 = 55407.674232968886*_t13*_t54;
  const double _t99 = 9133.2805868474952*_t14*_t54;
  const double _t100 = 44959.366409404269*_t16*_t54;
  const double _t101 = 841854.20695070573*_t17*_t54;
  const double _t102 = 924930.57916164258*_t20*_t54;
  const double _t103 = 2561231.9149372387*_t21*_t54;
  const double _t104 = 1698706.8734004619*_t24*_t54;
  const double _t105 = 1518513.6109509473*_t25*_t54;
  const double _t106 = 426321.57279308897*_t28*_t54;
  const double _t107 = 85487.495036535678*_t29*_t54;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t109 = _hc0[3]*_t108;
  const double _t110 = _t108*_t60;
  const double _t113 = _t108*_t62;
  const double _t115 = _hc0[4]*_t114;
  const double _t116 = _hc0[1]*_hc0[3]*_t114;
  const double _t117 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t118 = _t114*_t117;
  const double _t119 = ((_hc0[2]) * (_hc0[2]));
  const double _t120 = _t114*_t119;
  const double _t121 = _hc0[2]*_t114*_t53;
#endif

  const double f = 4135.586188014654*pow(_hc0[0], 0.29e2) + 0.45041101205155826*_hc0[0] + 86.005730499279622*_t10 - 442.33229018433804*_t11 - 617.54786104528591*_t12 + 3783.5396407252406*_t13 + 2274.8997850816486*_t14 - 20148.245175625048*_t15 - 2810.2401805684603*_t16 + 70504.541869034001*_t17 - 10276.426607863832*_t18 - 168370.84139014117*_t19 + 56174.007979372669*_t20 + 279670.48856303055*_t21 - 129814.81812794985*_t22 - 323524.03136049327*_t23 + 180782.00670879148*_t24 + 255894.79526235332*_t25 - 161142.1539984628*_t26 - 132044.6618218215*_t27 + 90365.611108522804*_t28 + 40074.935854432384*_t29 - 29150.193011493262*_t30 - 5427.7774626371856*_t31 - 0.38916037779196816*_t5 + 0.52755620115589807*_t6 - 0.69459735177639015*_t7 - 7.2975787893717134*_t8 + 30.542034959315849*_t9 + 1.5817624751136816;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 3152.9497006043671*_hc0[1]*_t12*_t2*_t3*x + 2085.3248029915112*_hc0[1]*_t13*_t2*_t3*x + 82255.298847206344*_hc0[1]*_t16*_t2*_t3*x + 79579.844637444621*_hc0[1]*_t19*_t2*_t3*x + 419505.73284454586*_hc0[1]*_t2*_t20*_t3*x + 316368.51174038509*_hc0[1]*_t2*_t23*_t3*x + 469140.4579809811*_hc0[1]*_t2*_t24*_t3*x + 188261.68980942253*_hc0[1]*_t2*_t27*_t3*x + 86829.027684603498*_hc0[1]*_t2*_t28*_t3*x + 9994.3332877020803*_hc0[1]*_t2*_t3*_t31*x + 0.13188905028897452*_hc0[1]*_t2*_t3*_t5*x + 15.271017479657925*_hc0[1]*_t2*_t3*_t8*x + 50.170009457913118*_hc0[1]*_t2*_t3*_t9*x + 0.037534251004296519*_hc0[1]*_t2*_t3*x - _t33*x - _t34*x - _t35*x - _t36*x - _t37*x - _t38*x - _t39*x - _t40*x - _t41*x - _t42*x - _t43*x - _t44*x - _t45*x - _t46*x - _t47*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0.021981508381495752*_hc0[0]*_t1*_t48*_t49*_t53 - 0.0054050052471106679*_hc0[0]*_t52 + 3152.9497006043671*_hc0[1]*_t12*_t2*_t3 + 2085.3248029915112*_hc0[1]*_t13*_t2*_t3 + 82255.298847206344*_hc0[1]*_t16*_t2*_t3 + 79579.844637444621*_hc0[1]*_t19*_t2*_t3 + 419505.73284454586*_hc0[1]*_t2*_t20*_t3 + 316368.51174038509*_hc0[1]*_t2*_t23*_t3 + 469140.4579809811*_hc0[1]*_t2*_t24*_t3 + 188261.68980942253*_hc0[1]*_t2*_t27*_t3 + 86829.027684603498*_hc0[1]*_t2*_t28*_t3 + 9994.3332877020803*_hc0[1]*_t2*_t3*_t31 + 0.13188905028897452*_hc0[1]*_t2*_t3*_t5 + 15.271017479657925*_hc0[1]*_t2*_t3*_t8 + 50.170009457913118*_hc0[1]*_t2*_t3*_t9 + 0.037534251004296519*_hc0[1]*_t2*_t3 + 262.74580838369724*_hc0[2]*_t1*_t12*_t48*_t49 + 173.77706691595927*_hc0[2]*_t1*_t13*_t48*_t49 + 6854.6082372671954*_hc0[2]*_t1*_t16*_t48*_t49 + 6631.6537197870512*_hc0[2]*_t1*_t19*_t48*_t49 + 34958.811070378819*_hc0[2]*_t1*_t20*_t48*_t49 + 26364.042645032088*_hc0[2]*_t1*_t23*_t48*_t49 + 39095.038165081758*_hc0[2]*_t1*_t24*_t48*_t49 + 15688.47415078521*_hc0[2]*_t1*_t27*_t48*_t49 + 7235.7523070502912*_hc0[2]*_t1*_t28*_t48*_t49 + 832.86110730850669*_hc0[2]*_t1*_t31*_t48*_t49 + 0.010990754190747876*_hc0[2]*_t1*_t48*_t49*_t5 + 1.2725847899714937*_hc0[2]*_t1*_t48*_t49*_t8 + 4.1808341214927598*_hc0[2]*_t1*_t48*_t49*_t9 + 0.0031278542503580431*_hc0[2]*_t1*_t48*_t49 + 2364.7122754532752*_t1*_t11*_t48*_t49*_t53 + 1737.7706691595927*_t1*_t12*_t48*_t49*_t53 + 89109.90708447354*_t1*_t15*_t48*_t49*_t53 + 106106.45951659282*_t1*_t18*_t48*_t49*_t53 + 594299.78819643997*_t1*_t19*_t48*_t49*_t53 + 527280.85290064185*_t1*_t22*_t48*_t49*_t53 + 820995.80146671692*_t1*_t23*_t48*_t49*_t53 + 376523.37961884507*_t1*_t26*_t48*_t49*_t53 + 180893.8076762573*_t1*_t27*_t48*_t49*_t53 + 23320.111004638187*_t1*_t30*_t48*_t49*_t53 + 6.3629239498574686*_t1*_t48*_t49*_t53*_t7 + 25.085004728956559*_t1*_t48*_t49*_t53*_t8 - 24.574016121352109*_t10*_t52 - 308.7739305226429*_t10*_t55 - 38.596741315330362*_t11*_t52 - 18469.224744322961*_t13*_t55 - 1679.0204313020872*_t14*_t52 - 3044.4268622824984*_t14*_t55 - 253.70223852354152*_t15*_t52 - 14986.455469801424*_t16*_t55 - 1070.4611049858158*_t17*_t52 - 280618.06898356858*_t17*_t55 - 18707.871265571237*_t18*_t52 - 308310.19305388088*_t20*_t55 - 17128.344058548937*_t21*_t52 - 853743.97164574626*_t21*_t55 - 44933.893244512961*_t22*_t52 - 566235.62446682062*_t24*_t55 - 25737.98293031003*_t25*_t52 - 506171.20365031576*_t25*_t55 - 22007.443636970249*_t26*_t52 - 142107.19093102965*_t28*_t55 - 5465.6611896549857*_t29*_t52 - 28495.831678845225*_t29*_t55 - 1055.4011732905637*_t30*_t52 - _t33 - _t34 - _t35 - _t36 - _t37 - _t38 - _t39 - _t40 - _t41 - _t42 - _t43 - _t44 - _t45 - _t46 - _t47 - 0.05788311264803251*_t5*_t55 - 0.019294370882677502*_t52*_t6 - 0.25338815240874002*_t52*_t7 - 1.0135526096349601*_t55*_t6 - 172.01811284946479*_t55*_t9 - 0.0054050052471106679*_t55;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.032972262572243623*_hc0[0]*_hc0[1]*_hc0[2]*_t56*_t57 + 0.065944525144487259*_hc0[0]*_t48*_t49*_t53*x - 0.002702502623555334*_hc0[0]*_t59 - 0.057883112648032503*_hc0[0]*_t66 + 3547.0684131799121*_hc0[1]*_hc0[2]*_t11*_t56*_t57 + 2606.6560037393888*_hc0[1]*_hc0[2]*_t12*_t56*_t57 + 133664.86062671029*_hc0[1]*_hc0[2]*_t15*_t56*_t57 + 159159.68927488924*_hc0[1]*_hc0[2]*_t18*_t56*_t57 + 891449.68229466002*_hc0[1]*_hc0[2]*_t19*_t56*_t57 + 790921.27935096272*_hc0[1]*_hc0[2]*_t22*_t56*_t57 + 1231493.7022000754*_hc0[1]*_hc0[2]*_t23*_t56*_t57 + 564785.06942826766*_hc0[1]*_hc0[2]*_t26*_t56*_t57 + 271340.71151438588*_hc0[1]*_hc0[2]*_t27*_t56*_t57 + 34980.166506957277*_hc0[1]*_hc0[2]*_t30*_t56*_t57 + 9.5443859247862033*_hc0[1]*_hc0[2]*_t56*_t57*_t7 + 37.627507093434836*_hc0[1]*_hc0[2]*_t56*_t57*_t8 + 788.23742515109166*_hc0[2]*_t12*_t48*_t49*x + 521.3312007478778*_hc0[2]*_t13*_t48*_t49*x + 20563.824711801586*_hc0[2]*_t16*_t48*_t49*x + 19894.961159361155*_hc0[2]*_t19*_t48*_t49*x + 104876.43321113646*_hc0[2]*_t20*_t48*_t49*x + 79092.127935096272*_hc0[2]*_t23*_t48*_t49*x + 117285.11449524527*_hc0[2]*_t24*_t48*_t49*x + 47065.422452355633*_hc0[2]*_t27*_t48*_t49*x + 21707.256921150874*_hc0[2]*_t28*_t48*_t49*x + 2498.5833219255201*_hc0[2]*_t31*_t48*_t49*x + 0.03297226257224363*_hc0[2]*_t48*_t49*_t5*x + 3.8177543699144811*_hc0[2]*_t48*_t49*_t8*x + 12.542502364478279*_hc0[2]*_t48*_t49*_t9*x + 0.0093835627510741298*_hc0[2]*_t48*_t49*x + 131.37290419184859*_hc0[3]*_t12*_t56*_t57 + 86.888533457979634*_hc0[3]*_t13*_t56*_t57 + 3427.3041186335977*_hc0[3]*_t16*_t56*_t57 + 3315.8268598935256*_hc0[3]*_t19*_t56*_t57 + 17479.405535189409*_hc0[3]*_t20*_t56*_t57 + 13182.021322516042*_hc0[3]*_t23*_t56*_t57 + 19547.519082540879*_hc0[3]*_t24*_t56*_t57 + 7844.2370753926052*_hc0[3]*_t27*_t56*_t57 + 3617.8761535251451*_hc0[3]*_t28*_t56*_t57 + 416.43055365425329*_hc0[3]*_t31*_t56*_t57 + 0.0054953770953739371*_hc0[3]*_t5*_t56*_t57 + 0.63629239498574686*_hc0[3]*_t56*_t57*_t8 + 2.0904170607463799*_hc0[3]*_t56*_t57*_t9 + 0.0015639271251790213*_hc0[3]*_t56*_t57 + 9458.849101813099*_t10*_t56*_t57*_t62 - 12.287008060676055*_t10*_t59 - 463.16089578396435*_t10*_t61 - _t100*x - _t101*x - _t102*x - _t103*x - _t104*x - _t105*x - _t106*x - _t107*x + 7094.1368263598251*_t11*_t48*_t49*_t53*x + 7819.9680112181677*_t11*_t56*_t57*_t62 - 19.298370657665181*_t11*_t59 + 5213.3120074787785*_t12*_t48*_t49*_t53*x - 92346.123721614815*_t12*_t66 - 27703.837116484436*_t13*_t61 - 16744.347742553738*_t13*_t66 + 534659.44250684127*_t14*_t56*_t57*_t62 - 839.5102156510435*_t14*_t59 - 4566.6402934237476*_t14*_t61 + 267329.72125342063*_t15*_t48*_t49*_t53*x - 126.85111926177075*_t15*_t59 - 97411.960553709243*_t15*_t66 - 22479.683204702134*_t16*_t61 - 1964326.48288498*_t16*_t66 + 795798.44637444615*_t17*_t56*_t57*_t62 - 535.23055249290792*_t17*_t59 - 420927.10347535287*_t17*_t61 + 318319.37854977848*_t18*_t48*_t49*_t53*x + 4754398.3055715198*_t18*_t56*_t57*_t62 - 9353.9356327856185*_t18*_t59 + 1782899.36458932*_t19*_t48*_t49*_t53*x - 2620636.6409579874*_t19*_t66 - 462465.28958082129*_t20*_t61 - 7683695.7448117156*_t20*_t66 + 5009168.1025560973*_t21*_t56*_t57*_t62 - 8564.1720292744685*_t21*_t59 - 1280615.9574686193*_t21*_t61 + 1581842.5587019254*_t22*_t48*_t49*_t53*x + 8209958.0146671692*_t22*_t56*_t57*_t62 - 22466.946622256481*_t22*_t59 + 2462987.4044001508*_t23*_t48*_t49*_t53*x - 5945474.056901617*_t23*_t66 - 849353.43670023093*_t24*_t61 - 5567883.2401534729*_t24*_t66 + 4330018.8656167183*_t25*_t56*_t57*_t62 - 12868.991465155013*_t25*_t59 - 759256.80547547364*_t25*_t61 + 1129570.1388565353*_t26*_t48*_t49*_t53*x + 2170725.6921150875*_t26*_t56*_t57*_t62 - 11003.721818485123*_t26*_t59 + 542681.42302877188*_t27*_t48*_t49*_t53*x - 1776339.8866378707*_t27*_t66 - 213160.78639654446*_t28*_t61 - 370445.81182498793*_t28*_t66 + 314821.49856261554*_t29*_t56*_t57*_t62 - 2732.8305948274929*_t29*_t59 - 42743.747518267832*_t29*_t61 + 69960.333013914555*_t30*_t48*_t49*_t53*x - 527.70058664528187*_t30*_t59 + 19.088771849572407*_t48*_t49*_t53*_t7*x + 75.255014186869673*_t48*_t49*_t53*_t8*x - 0.086824668972048755*_t5*_t61 - 1.5203289144524401*_t5*_t66 + 12.725847899714937*_t56*_t57*_t6*_t62 + 62.712511822391406*_t56*_t57*_t62*_t7 + 0.010990754190747874*_t56*_t57*_t62 - 0.0096471854413387511*_t59*_t6 - 0.12669407620437001*_t59*_t7 - 1.5203289144524401*_t6*_t61 - 258.02716927419715*_t61*_t9 - 0.008107507870666001*_t61 - _t64*x - _t65*x - 516.0543385483943*_t66*_t8 - 1080.7087568292502*_t66*_t9 - _t68*x - _t70*x - _t72*x - _t74*x - _t76*x - _t78*x - _t80*x - _t82*x - _t84*x - _t86*x - _t88*x - _t89*x - _t91*x - _t93*x - _t94*x - _t95*x - _t96*x - _t97*x - _t98*x - _t99*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0.19783357543346175*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t56 + 0.0036635847302492913*_hc0[0]*_hc0[1]*_hc0[3]*_t111*_t112*_t2 + 0.0027476885476869686*_hc0[0]*_t111*_t112*_t119*_t2 - 0.34729867588819507*_hc0[0]*_t113 - 0.0002252085519629445*_hc0[0]*_t115 - 0.25338815240874002*_hc0[0]*_t118 - 0.028941556324016252*_hc0[0]*_t121 + 0.065944525144487259*_hc0[0]*_t48*_t49*_t53 + 21282.410479079474*_hc0[1]*_hc0[2]*_t1*_t11*_t56 + 15639.936022436334*_hc0[1]*_hc0[2]*_t1*_t12*_t56 + 801989.16376026184*_hc0[1]*_hc0[2]*_t1*_t15*_t56 + 954958.13564933545*_hc0[1]*_hc0[2]*_t1*_t18*_t56 + 5348698.0937679596*_hc0[1]*_hc0[2]*_t1*_t19*_t56 + 4745527.6761057759*_hc0[1]*_hc0[2]*_t1*_t22*_t56 + 7388962.2132004518*_hc0[1]*_hc0[2]*_t1*_t23*_t56 + 3388710.4165696064*_hc0[1]*_hc0[2]*_t1*_t26*_t56 + 1628044.2690863153*_hc0[1]*_hc0[2]*_t1*_t27*_t56 + 209880.99904174366*_hc0[1]*_hc0[2]*_t1*_t30*_t56 + 57.266315548717216*_hc0[1]*_hc0[2]*_t1*_t56*_t7 + 225.765042560609*_hc0[1]*_hc0[2]*_t1*_t56*_t8 + 394.11871257554577*_hc0[1]*_hc0[3]*_t11*_t111*_t112*_t2 + 289.62844485993207*_hc0[1]*_hc0[3]*_t111*_t112*_t12*_t2 + 14851.651180745588*_hc0[1]*_hc0[3]*_t111*_t112*_t15*_t2 + 17684.409919432135*_hc0[1]*_hc0[3]*_t111*_t112*_t18*_t2 + 99049.964699406657*_hc0[1]*_hc0[3]*_t111*_t112*_t19*_t2 + 87880.142150106956*_hc0[1]*_hc0[3]*_t111*_t112*_t2*_t22 + 136832.63357778615*_hc0[1]*_hc0[3]*_t111*_t112*_t2*_t23 + 62753.896603140842*_hc0[1]*_hc0[3]*_t111*_t112*_t2*_t26 + 30148.967946042874*_hc0[1]*_hc0[3]*_t111*_t112*_t2*_t27 + 3886.6851674396976*_hc0[1]*_hc0[3]*_t111*_t112*_t2*_t30 + 1.0604873249762448*_hc0[1]*_hc0[3]*_t111*_t112*_t2*_t7 + 4.1808341214927598*_hc0[1]*_hc0[3]*_t111*_t112*_t2*_t8 + 4729.4245509065495*_hc0[2]*_t10*_t111*_t112*_t2*_t53 + 3909.9840056090834*_hc0[2]*_t11*_t111*_t112*_t2*_t53 + 267329.72125342058*_hc0[2]*_t111*_t112*_t14*_t2*_t53 + 397899.22318722308*_hc0[2]*_t111*_t112*_t17*_t2*_t53 + 2377199.1527857599*_hc0[2]*_t111*_t112*_t18*_t2*_t53 + 2504584.0512780487*_hc0[2]*_t111*_t112*_t2*_t21*_t53 + 4104979.0073335846*_hc0[2]*_t111*_t112*_t2*_t22*_t53 + 2165009.4328083592*_hc0[2]*_t111*_t112*_t2*_t25*_t53 + 1085362.8460575435*_hc0[2]*_t111*_t112*_t2*_t26*_t53 + 157410.74928130774*_hc0[2]*_t111*_t112*_t2*_t29*_t53 + 6.3629239498574686*_hc0[2]*_t111*_t112*_t2*_t53*_t6 + 31.356255911195703*_hc0[2]*_t111*_t112*_t2*_t53*_t7 + 0.0054953770953739371*_hc0[2]*_t111*_t112*_t2*_t53 + 788.23742515109166*_hc0[2]*_t12*_t48*_t49 + 521.3312007478778*_hc0[2]*_t13*_t48*_t49 + 20563.824711801586*_hc0[2]*_t16*_t48*_t49 + 19894.961159361155*_hc0[2]*_t19*_t48*_t49 + 104876.43321113646*_hc0[2]*_t20*_t48*_t49 + 79092.127935096272*_hc0[2]*_t23*_t48*_t49 + 117285.11449524527*_hc0[2]*_t24*_t48*_t49 + 47065.422452355633*_hc0[2]*_t27*_t48*_t49 + 21707.256921150874*_hc0[2]*_t28*_t48*_t49 + 2498.5833219255201*_hc0[2]*_t31*_t48*_t49 + 0.03297226257224363*_hc0[2]*_t48*_t49*_t5 + 3.8177543699144811*_hc0[2]*_t48*_t49*_t8 + 12.542502364478279*_hc0[2]*_t48*_t49*_t9 + 0.0093835627510741298*_hc0[2]*_t48*_t49 + 788.23742515109154*_hc0[3]*_t1*_t12*_t56 + 521.3312007478778*_hc0[3]*_t1*_t13*_t56 + 20563.824711801586*_hc0[3]*_t1*_t16*_t56 + 19894.961159361155*_hc0[3]*_t1*_t19*_t56 + 104876.43321113646*_hc0[3]*_t1*_t20*_t56 + 79092.127935096272*_hc0[3]*_t1*_t23*_t56 + 117285.11449524527*_hc0[3]*_t1*_t24*_t56 + 47065.422452355633*_hc0[3]*_t1*_t27*_t56 + 21707.256921150874*_hc0[3]*_t1*_t28*_t56 + 2498.5833219255201*_hc0[3]*_t1*_t31*_t56 + 0.03297226257224363*_hc0[3]*_t1*_t5*_t56 + 3.8177543699144811*_hc0[3]*_t1*_t56*_t8 + 12.542502364478279*_hc0[3]*_t1*_t56*_t9 + 0.009383562751074128*_hc0[3]*_t1*_t56 + 10.947742015987382*_hc0[4]*_t111*_t112*_t12*_t2 + 7.2407111214983022*_hc0[4]*_t111*_t112*_t13*_t2 + 285.60867655279981*_hc0[4]*_t111*_t112*_t16*_t2 + 276.31890499112711*_hc0[4]*_t111*_t112*_t19*_t2 + 1456.6171279324508*_hc0[4]*_t111*_t112*_t2*_t20 + 1098.5017768763369*_hc0[4]*_t111*_t112*_t2*_t23 + 1628.9599235450733*_hc0[4]*_t111*_t112*_t2*_t24 + 653.68642294938377*_hc0[4]*_t111*_t112*_t2*_t27 + 301.48967946042876*_hc0[4]*_t111*_t112*_t2*_t28 + 34.702546137854441*_hc0[4]*_t111*_t112*_t2*_t31 + 0.00045794809128116141*_hc0[4]*_t111*_t112*_t2*_t5 + 0.053024366248812238*_hc0[4]*_t111*_t112*_t2*_t8 + 0.17420142172886499*_hc0[4]*_t111*_t112*_t2*_t9 + 0.00013032726043158511*_hc0[4]*_t111*_t112*_t2 + 56753.094610878594*_t1*_t10*_t56*_t62 + 46919.808067309008*_t1*_t11*_t56*_t62 + 3207956.6550410474*_t1*_t14*_t56*_t62 + 4774790.6782466769*_t1*_t17*_t56*_t62 + 28526389.83342912*_t1*_t18*_t56*_t62 + 30055008.615336582*_t1*_t21*_t56*_t62 + 49259748.088003017*_t1*_t22*_t56*_t62 + 25980113.193700314*_t1*_t25*_t56*_t62 + 13024354.152690526*_t1*_t26*_t56*_t62 + 1888928.9913756931*_t1*_t29*_t56*_t62 + 76.355087398289626*_t1*_t56*_t6*_t62 + 376.27507093434838*_t1*_t56*_t62*_t7 + 0.065944525144487259*_t1*_t56*_t62 - 2778.965374703786*_t10*_t110 + 5213.3120074787785*_t10*_t111*_t112*_t117*_t2 - 1.0239173383896711*_t10*_t115 - 51.462321753773814*_t10*_t116 - 38.596741315330362*_t10*_t120 - _t100 - _t101 - _t102 - _t103 - _t104 - _t105 - _t106 - _t107 - 66022.330910910736*_t109*_t26 - _t109*_t63 - _t109*_t67 - _t109*_t69 - _t109*_t71 - _t109*_t73 - _t109*_t75 - _t109*_t77 - _t109*_t79 - _t109*_t81 - _t109*_t83 - _t109*_t85 - _t109*_t87 - _t109*_t90 - _t109*_t92 + 295.58903443165934*_t11*_t111*_t112*_t119*_t2 - 1.6081975548054317*_t11*_t115 - 69259.592791211107*_t11*_t118 + 7094.1368263598251*_t11*_t48*_t49*_t53 - 166223.02269890663*_t110*_t13 - 27399.841760542484*_t110*_t14 - 134878.09922821278*_t110*_t16 - 2525562.6208521174*_t110*_t17 - 2774791.7374849273*_t110*_t20 - 7683695.7448117156*_t110*_t21 - 5096120.6202013856*_t110*_t24 - 4555540.8328528423*_t110*_t25 - 1278964.7183792666*_t110*_t28 - 256462.48510960699*_t110*_t29 - 0.52094801383229261*_t110*_t5 - 9.1219734867146407*_t110*_t6 - 1548.1630156451829*_t110*_t9 - 0.048645047223995999*_t110 + 490104.48896460445*_t111*_t112*_t117*_t13*_t2 + 928431.52077018726*_t111*_t112*_t117*_t16*_t2 + 5942997.8819643995*_t111*_t112*_t117*_t17*_t2 + 7513752.1538341455*_t111*_t112*_t117*_t2*_t20 + 12999100.189889684*_t111*_t112*_t117*_t2*_t21 + 7938367.9202973163*_t111*_t112*_t117*_t2*_t24 + 4160557.576553918*_t111*_t112*_t117*_t2*_t25 + 682113.24688566697*_t111*_t112*_t117*_t2*_t28 + 3.1814619749287343*_t111*_t112*_t117*_t2*_t5 + 20.904170607463801*_t111*_t112*_t117*_t2*_t6 + 5517.6619760576414*_t111*_t112*_t117*_t2*_t9 + 217.22133364494906*_t111*_t112*_t119*_t12*_t2 + 11138.738385559191*_t111*_t112*_t119*_t15*_t2 + 13263.307439574102*_t111*_t112*_t119*_t18*_t2 + 74287.473524554996*_t111*_t112*_t119*_t19*_t2 + 65910.106612580217*_t111*_t112*_t119*_t2*_t22 + 102624.47518333961*_t111*_t112*_t119*_t2*_t23 + 47065.422452355633*_t111*_t112*_t119*_t2*_t26 + 22611.725959532156*_t111*_t112*_t119*_t2*_t27 + 2915.013875579773*_t111*_t112*_t119*_t2*_t30 + 0.79536549373218357*_t111*_t112*_t119*_t2*_t7 + 3.1356255911195694*_t111*_t112*_t119*_t2*_t8 - 554076.74232968886*_t113*_t12 - 100466.08645532244*_t113*_t13 - 584471.76332225546*_t113*_t15 - 11785958.897309881*_t113*_t16 - 15723819.845747925*_t113*_t19 - 46102174.468870297*_t113*_t20 - 35672844.341409698*_t113*_t23 - 33407299.440920837*_t113*_t24 - 10658039.319827225*_t113*_t27 - 2222674.8709499277*_t113*_t28 - 9.1219734867146407*_t113*_t5 - 3096.3260312903658*_t113*_t8 - 6484.2525409755017*_t113*_t9 - 69.959184637586958*_t115*_t14 - 10.570926605147562*_t115*_t15 - 44.602546041075655*_t115*_t17 - 779.49463606546817*_t115*_t18 - 713.68100243953904*_t115*_t21 - 1872.2455518547067*_t115*_t22 - 1072.4159554295843*_t115*_t25 - 916.97681820709352*_t115*_t26 - 227.73588290229105*_t115*_t29 - 43.975048887106823*_t115*_t30 - 0.00080393212011156256*_t115*_t6 - 0.010557839683697501*_t115*_t7 - 3078.204124053826*_t116*_t13 - 507.40447704708305*_t116*_t14 - 2497.7425783002373*_t116*_t16 - 46769.678163928096*_t116*_t17 - 51385.032175646804*_t116*_t20 - 142290.66194095771*_t116*_t21 - 94372.604077803437*_t116*_t24 - 84361.867275052617*_t116*_t25 - 23684.531821838271*_t116*_t28 - 4749.3052798075369*_t116*_t29 - 0.0096471854413387511*_t116*_t5 - 0.16892543493916001*_t116*_t6 - 28.669685474910793*_t116*_t9 - 0.00090083420785177788*_t116 - 13953.623118794783*_t118*_t12 - 97411.960553709243*_t118*_t14 - 2128020.3564587282*_t118*_t15 - 3494182.1879439829*_t118*_t18 - 10885235.638483264*_t118*_t19 - 9909123.4281693622*_t118*_t22 - 9743795.6702685766*_t118*_t23 - 3552679.7732757414*_t118*_t26 - 771762.10796872491*_t118*_t27 - 215.02264106183097*_t118*_t7 - 540.3543784146251*_t118*_t8 - 0.0048235927206693747*_t118 - 46173.0618608074*_t12*_t121 + 5213.3120074787785*_t12*_t48*_t49*_t53 - 2308.6530930403696*_t120*_t13 - 380.5533577853123*_t120*_t14 - 1873.3069337251777*_t120*_t16 - 35077.258622946072*_t120*_t17 - 38538.774131735103*_t120*_t20 - 106717.99645571827*_t120*_t21 - 70779.453058352578*_t120*_t24 - 63271.40045628947*_t120*_t25 - 17763.398866378702*_t120*_t28 - 3561.9789598556526*_t120*_t29 - 0.0072353890810040629*_t120*_t5 - 0.12669407620437001*_t120*_t6 - 21.502264106183095*_t120*_t9 - 0.00067562565588883338*_t120 - 8372.1738712768711*_t121*_t13 - 48705.980276854621*_t121*_t15 - 982163.24144249014*_t121*_t16 - 1310318.3204789937*_t121*_t19 - 3841847.8724058578*_t121*_t20 - 2972737.0284508085*_t121*_t23 - 2783941.6200767364*_t121*_t24 - 888169.94331893534*_t121*_t27 - 185222.90591249394*_t121*_t28 - 0.76016445722622006*_t121*_t5 - 258.02716927419715*_t121*_t8 - 540.3543784146251*_t121*_t9 + 267329.72125342063*_t15*_t48*_t49*_t53 + 318319.37854977848*_t18*_t48*_t49*_t53 + 1782899.36458932*_t19*_t48*_t49*_t53 + 1581842.5587019254*_t22*_t48*_t49*_t53 + 2462987.4044001508*_t23*_t48*_t49*_t53 + 1129570.1388565353*_t26*_t48*_t49*_t53 + 542681.42302877188*_t27*_t48*_t49*_t53 + 69960.333013914555*_t30*_t48*_t49*_t53 + 19.088771849572407*_t48*_t49*_t53*_t7 + 75.255014186869673*_t48*_t49*_t53*_t8 - _t64 - _t65 - _t68 - _t70 - _t72 - _t74 - _t76 - _t78 - _t80 - _t82 - _t84 - _t86 - _t88 - _t89 - _t91 - _t93 - _t94 - _t95 - _t96 - _t97 - _t98 - _t99;
  out[4] = d4f_dx4;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double *out) {

  const double _t1 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t2 = sqrt(sigma_ss);
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = (0.1e1 / (_t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = pow(sigma_ss, 0.3e1 / 0.2e1);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t15 = (0.1e1 / (sigma_ss));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = pow(sigma_ss, -0.5e1 / 0.2e1);
  const double _t18 = (0.3e1 / 0.8e1)*_t17;
  const double _t19 = (sigma_ss * sigma_ss);
  const double _t20 = (0.1e1 / (_t19));
  const double _t23 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t24 = _t13*_t23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = pow(n_s, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t43 = (0.1e1 / 0.6e1)*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t47 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = pow(n_s, -0.6e1);
  const double _t56 = (0.8e1 / 0.9e1)*_t55;
  const double _t58 = (0.1e1 / 0.72e2)*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t62 = (0.4e1 / 0.9e1)*_t61;
  const double _t63 = (0.19e2 / 0.9e1)*_t55;
  const double _t64 = (0.1e1 / 0.9e1)*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t69 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t71 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
  double _hc0[5];
  beefvdw_f(p, _t1*_t2, _hc0);
  double _hc1[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t5/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc1);
  const double _t7 = my_piecewise3(_t6, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _hc0[1]*_hc1[0];
  const double _t10 = _t1*_t9;
  const double _t11 = my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_t10*_t8);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = my_piecewise3(_t6, 0, (0.1e1 / 0.4e1)*_hc0[2]*_hc1[0]*_t14*_t15 - 0.1e1 / 0.4e1*_t10*_t13);
  const double _t21 = _hc0[2]*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = _hc0[3]*_hc1[0];
  const double _t25 = my_piecewise3(_t6, 0, _t10*_t18 - 0.3e1 / 0.8e1*_t14*_t20*_t21 + (0.1e1 / 0.8e1)*_t22*_t24);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _t27*_t9;
  const double _t29 = _hc1[5]*_t5;
  const double _t30 = _hc0[0]*_t29;
  const double _t31 = my_piecewise3(_t6, 0, -0.1e1 / 0.6e1*_t1*_t30 - 0.4e1 / 0.3e1*_t2*_t28);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _t21*_t32;
  const double _t34 = _hc0[1]*_t29;
  const double _t35 = _t14*_t34;
  const double _t36 = my_piecewise3(_t6, 0, -0.2e1 / 0.3e1*_t28*_t8 - 0.2e1 / 0.3e1*_t33 - 0.1e1 / 0.12e2*_t35*_t8);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _t22*_t8;
  const double _t39 = _hc0[2]*_t29;
  const double _t40 = my_piecewise3(_t6, 0, (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t13*_t27 + (0.1e1 / 0.24e2)*_hc0[1]*_hc1[5]*_t13*_t14*_t3*_t4 - 0.1e1 / 0.24e2*_t15*_t23*_t39 - 0.1e1 / 0.3e1*_t15*_t33 - 0.1e1 / 0.3e1*_t37*_t38);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _hc0[4]*_hc1[0];
  const double _t44 = _hc0[3]*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = _t21*_t45;
  const double _t48 = _t47*_t9;
  const double _t49 = (0.2e1 / 0.9e1)*_hc0[0];
  const double _t50 = (0.1e1 / 0.36e2)*_hc0[0];
  const double _t51 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[9]/(M_CBRTPI * M_CBRTPI);
  const double _t52 = _t32*_t34;
  const double _t53 = my_piecewise3(_t6, 0, _t14*_t50*_t51 + (0.28e2 / 0.9e1)*_t2*_t48 + (0.4e1 / 0.9e1)*_t2*_t52 + _t27*_t29*_t49 + (0.16e2 / 0.9e1)*_t46*sigma_ss);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _t2*_t22;
  const double _t57 = _t37*_t39;
  const double _t59 = _hc0[1]*_t51;
  const double _t60 = my_piecewise3(_t6, 0, _t23*_t58*_t59 + (0.10e2 / 0.3e1)*_t46 + (0.14e2 / 0.9e1)*_t48*_t8 + (0.1e1 / 0.3e1)*_t52*_t8 + _t54*_t56 + (0.2e1 / 0.9e1)*_t57);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _hc0[2]*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _t21*_t66;
  const double _t68 = _hc1[12]/M_PI;
  const double _t70 = _t69*_t9;
  const double _t72 = _t12*_t22;
  const double _t73 = _hc0[0]*_t51;
  const double _t74 = _t39*sigma_ss;
  const double _t75 = _t34*_t45;
  const double _t76 = _t37*_t59;
  const double _t77 = my_piecewise3(_t6, 0, -0.280e3 / 0.27e2*_t2*_t70 - 0.22e2 / 0.9e1*_t2*_t75 - 0.1e1 / 0.9e1*_t2*_t76 - _t23*_t50*_t68 - 0.14e2 / 0.27e2*_t30*_t47 - 0.1e1 / 0.9e1*_t32*_t73 - _t56*_t74 - 0.112e3 / 0.9e1*_t67*sigma_ss - 0.64e2 / 0.27e2*_t71*_t72);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = _hc0[1]*_t68;
#endif

  const double f = my_piecewise3(_t6, 0, _t7*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t6, 0, _t11*n_s);
  out[1] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t6, 0, _t16*n_s);
  out[2] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t6, 0, _t25*n_s);
  out[3] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss4 = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, (0.15e2 / 0.16e2)*_hc0[2]*_hc1[0]*_t14/(sigma_ss * sigma_ss * sigma_ss) + (0.1e1 / 0.16e2)*_hc0[4]*_hc1[0]*_t20*_t26 - 0.15e2 / 0.16e2*_t10/pow(sigma_ss, 0.7e1 / 0.2e1) - _t18*_t22*_t23));
  out[4] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t6, 0, _t31*n_s + _t7);
  out[5] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t6, 0, _t11 + _t36*n_s);
  out[6] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t6, 0, _t16 + _t40*n_s);
  out[7] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t6, 0, _t25 + n_s*my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_hc0[2]*_hc1[0]*_t20*_t32 + (0.1e1 / 0.16e2)*_hc0[2]*_hc1[5]*_t20*_t23*_t3*_t4 - 0.1e1 / 0.48e2*_t13*_t26*_t44 - 0.1e1 / 0.2e1*_t17*_t28 - 0.1e1 / 0.16e2*_t17*_t35 - _t41*_t42*_t43));
  out[8] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t6, 0, 0.2e1*_t31 + _t53*n_s);
  out[9] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t6, 0, 0.2e1*_t36 + _t60*n_s);
  out[10] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t6, 0, 0.2e1*_t40 + n_s*my_piecewise3(_t6, 0, -0.7e1 / 0.9e1*_t13*_t48 - 0.1e1 / 0.6e1*_t13*_t52 + (0.1e1 / 0.144e3)*_t15*_t26*_t65 + (0.7e1 / 0.9e1)*_t15*_t46 - 0.1e1 / 0.144e3*_t24*_t59 + _t38*_t63 + _t41*_t44*_t64 + _t42*_t62 + _t43*_t57));
  out[11] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t6, 0, 0.3e1*_t53 + _t77*n_s);
  out[12] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t6, 0, 0.3e1*_t60 + n_s*my_piecewise3(_t6, 0, -_t2*_t44*_t62 - _t26*_t58*_t79 - _t39*_t63 - 0.1e1 / 0.18e2*_t41*_t65 - 0.32e2 / 0.27e2*_t42*_t78*sigma_ss - 0.88e2 / 0.9e1*_t54*_t71 - _t64*_t76 - 0.476e3 / 0.27e2*_t67 - 0.140e3 / 0.27e2*_t70*_t8 - 0.40e2 / 0.27e2*_t75*_t8));
  out[13] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t6, 0, 0.4e1*_t77 + n_s*my_piecewise3(_t6, 0, (0.1e1 / 0.216e3)*_hc0[0]*_hc1[14]*_t26*_t3/(M_PI * M_CBRTPI) + (0.128e3 / 0.81e2)*_t12*_t44*_t78 + (0.256e3 / 0.81e2)*_t19*_t42/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + (0.3640e4 / 0.81e2)*_t2*_t26*_t9 + (0.1120e4 / 0.81e2)*_t2*_t34*_t66 + (0.4e1 / 0.27e2)*_t2*_t41*_t79 + (0.10e2 / 0.9e1)*_t2*_t55*_t59 + (0.6832e4 / 0.81e2)*_t21*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) + (0.140e3 / 0.81e2)*_t30*_t69 + _t37*_t49*_t68 + (0.40e2 / 0.81e2)*_t45*_t73 + (0.8e1 / 0.27e2)*_t61*_t65*sigma_ss + (0.32e2 / 0.3e1)*_t71*_t74 + (0.896e3 / 0.27e2)*_t72/pow(n_s, 0.8e1)));
  out[14] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;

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

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[5];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1];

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
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[5];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2];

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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[5];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[12];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[10];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[7];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[3];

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[5];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[12];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[10];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[7];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[3];
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[14];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[13];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[11];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[8];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[4];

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[15];
  xchan(p, na, gaa, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);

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
  const double gbb = sigma[2];

  double _hc0[15];
  xchan(p, na, gaa, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[5];
  const double dF_dnb = _hc1[5];
  const double dF_dgaa = _hc0[1];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[1];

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[15];
  xchan(p, na, gaa, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[5];
  const double dF_dnb = _hc1[5];
  const double dF_dgaa = _hc0[1];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[1];
  const double d2F_dna2 = _hc0[9];
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _hc1[9];
  const double d2F_dna_dgaa = _hc0[6];
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc1[6];
  const double d2F_dgaa2 = _hc0[2];
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc1[2];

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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[15];
  xchan(p, na, gaa, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[5];
  const double dF_dnb = _hc1[5];
  const double dF_dgaa = _hc0[1];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[1];
  const double d2F_dna2 = _hc0[9];
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _hc1[9];
  const double d2F_dna_dgaa = _hc0[6];
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc1[6];
  const double d2F_dgaa2 = _hc0[2];
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc1[2];
  const double d3F_dna3 = _hc0[12];
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = _hc1[12];
  const double d3F_dna2_dgaa = _hc0[10];
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _hc1[10];
  const double d3F_dna_dgaa2 = _hc0[7];
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = 0;
  const double d3F_dnb_dgaa2 = 0;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _hc1[7];
  const double d3F_dgaa3 = _hc0[3];
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _hc1[3];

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[15];
  xchan(p, na, gaa, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[5];
  const double dF_dnb = _hc1[5];
  const double dF_dgaa = _hc0[1];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[1];
  const double d2F_dna2 = _hc0[9];
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _hc1[9];
  const double d2F_dna_dgaa = _hc0[6];
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc1[6];
  const double d2F_dgaa2 = _hc0[2];
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc1[2];
  const double d3F_dna3 = _hc0[12];
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = _hc1[12];
  const double d3F_dna2_dgaa = _hc0[10];
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _hc1[10];
  const double d3F_dna_dgaa2 = _hc0[7];
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = 0;
  const double d3F_dnb_dgaa2 = 0;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _hc1[7];
  const double d3F_dgaa3 = _hc0[3];
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _hc1[3];
  const double d4F_dna4 = _hc0[14];
  const double d4F_dna3_dnb = 0;
  const double d4F_dna2_dnb2 = 0;
  const double d4F_dna_dnb3 = 0;
  const double d4F_dnb4 = _hc1[14];
  const double d4F_dna3_dgaa = _hc0[13];
  const double d4F_dna3_dgab = 0;
  const double d4F_dna3_dgbb = 0;
  const double d4F_dna2_dnb_dgaa = 0;
  const double d4F_dna2_dnb_dgab = 0;
  const double d4F_dna2_dnb_dgbb = 0;
  const double d4F_dna_dnb2_dgaa = 0;
  const double d4F_dna_dnb2_dgab = 0;
  const double d4F_dna_dnb2_dgbb = 0;
  const double d4F_dnb3_dgaa = 0;
  const double d4F_dnb3_dgab = 0;
  const double d4F_dnb3_dgbb = _hc1[13];
  const double d4F_dna2_dgaa2 = _hc0[11];
  const double d4F_dna2_dgaa_dgab = 0;
  const double d4F_dna2_dgaa_dgbb = 0;
  const double d4F_dna2_dgab2 = 0;
  const double d4F_dna2_dgab_dgbb = 0;
  const double d4F_dna2_dgbb2 = 0;
  const double d4F_dna_dnb_dgaa2 = 0;
  const double d4F_dna_dnb_dgaa_dgab = 0;
  const double d4F_dna_dnb_dgaa_dgbb = 0;
  const double d4F_dna_dnb_dgab2 = 0;
  const double d4F_dna_dnb_dgab_dgbb = 0;
  const double d4F_dna_dnb_dgbb2 = 0;
  const double d4F_dnb2_dgaa2 = 0;
  const double d4F_dnb2_dgaa_dgab = 0;
  const double d4F_dnb2_dgaa_dgbb = 0;
  const double d4F_dnb2_dgab2 = 0;
  const double d4F_dnb2_dgab_dgbb = 0;
  const double d4F_dnb2_dgbb2 = _hc1[11];
  const double d4F_dna_dgaa3 = _hc0[8];
  const double d4F_dna_dgaa2_dgab = 0;
  const double d4F_dna_dgaa2_dgbb = 0;
  const double d4F_dna_dgaa_dgab2 = 0;
  const double d4F_dna_dgaa_dgab_dgbb = 0;
  const double d4F_dna_dgaa_dgbb2 = 0;
  const double d4F_dna_dgab3 = 0;
  const double d4F_dna_dgab2_dgbb = 0;
  const double d4F_dna_dgab_dgbb2 = 0;
  const double d4F_dna_dgbb3 = 0;
  const double d4F_dnb_dgaa3 = 0;
  const double d4F_dnb_dgaa2_dgab = 0;
  const double d4F_dnb_dgaa2_dgbb = 0;
  const double d4F_dnb_dgaa_dgab2 = 0;
  const double d4F_dnb_dgaa_dgab_dgbb = 0;
  const double d4F_dnb_dgaa_dgbb2 = 0;
  const double d4F_dnb_dgab3 = 0;
  const double d4F_dnb_dgab2_dgbb = 0;
  const double d4F_dnb_dgab_dgbb2 = 0;
  const double d4F_dnb_dgbb3 = _hc1[8];
  const double d4F_dgaa4 = _hc0[4];
  const double d4F_dgaa3_dgab = 0;
  const double d4F_dgaa3_dgbb = 0;
  const double d4F_dgaa2_dgab2 = 0;
  const double d4F_dgaa2_dgab_dgbb = 0;
  const double d4F_dgaa2_dgbb2 = 0;
  const double d4F_dgaa_dgab3 = 0;
  const double d4F_dgaa_dgab2_dgbb = 0;
  const double d4F_dgaa_dgab_dgbb2 = 0;
  const double d4F_dgaa_dgbb3 = 0;
  const double d4F_dgab4 = 0;
  const double d4F_dgab3_dgbb = 0;
  const double d4F_dgab2_dgbb2 = 0;
  const double d4F_dgab_dgbb3 = 0;
  const double d4F_dgbb4 = _hc1[4];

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
}
#endif
