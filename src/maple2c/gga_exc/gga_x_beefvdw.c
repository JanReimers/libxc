/*
  Generated from python/gga_exc/gga_x_beefvdw.py via
  python/libxc_codegen.py with SymPy 1.14.0.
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
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = _t4;
  const double d3f_dz3 = _t4;
  const double d4f_dz4 = _t4;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
  const double _t4 = _t2/(rs * rs);
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);

  const double f = -_hc0[0]*_t3;
  const double df_dz = -_hc0[1]*_t3;
  const double d2f_dz2 = -_hc0[2]*_t3;
  const double d3f_dz3 = -_hc0[3]*_t3;
  const double d4f_dz4 = -_hc0[4]*_t3;
  const double df_drs = _hc0[0]*_t4;
  const double d2f_drs_dz = _hc0[1]*_t4;
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  const double d2f_drs2 = -_t5*_t6;
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  const double d3f_drs3 = _t5*_t8;
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
}

static inline void beefvdw_xi(const xc_func_type *p, double p_, double *out) {
  const double _t1 = p_ + 0.4e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*p_;
  const double _t4 = _t3 - 0.1e1;
  const double _t5 = -_t4;

  const double f = 0.2e1*_t3 - 0.1e1;
  const double df_dp_ = 0.2e1*_t2*_t5;
  const double d2f_dp_2 = 0.4e1*_t4/(_t1 * _t1);
  const double d3f_dp_3 = 0.12e2*_t5/(_t1 * _t1 * _t1);
  const double d4f_dp_4 = 0.48e2*_t4/(_t1 * _t1 * _t1 * _t1);

  out[0] = f;
  out[1] = df_dp_;
  out[2] = d2f_dp_2;
  out[3] = d3f_dp_3;
  out[4] = d4f_dp_4;
}

static inline void beefvdw_f(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t51 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t53 = _t1*_t51;
  const double _t93 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t94 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t95 = _t93*_t94;
  const double _t107 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t108 = (x * x * x * x);
  const double _t109 = _t107*_t108*_t2;
  double _hc0[5];
  beefvdw_xi(p, (0.1e1 / 0.24e2)*_t5, _hc0);
  const double _t6 = ((_hc0[0]) * (_hc0[0]));
  const double _t7 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t9 = pow(_hc0[0], 0.5e1);
  const double _t10 = pow(_hc0[0], 0.6e1);
  const double _t11 = pow(_hc0[0], 0.7e1);
  const double _t12 = pow(_hc0[0], 0.8e1);
  const double _t13 = pow(_hc0[0], 0.9e1);
  const double _t14 = pow(_hc0[0], 0.10e2);
  const double _t15 = pow(_hc0[0], 0.11e2);
  const double _t16 = pow(_hc0[0], 0.12e2);
  const double _t17 = pow(_hc0[0], 0.13e2);
  const double _t18 = pow(_hc0[0], 0.14e2);
  const double _t19 = pow(_hc0[0], 0.15e2);
  const double _t20 = pow(_hc0[0], 0.16e2);
  const double _t21 = pow(_hc0[0], 0.17e2);
  const double _t22 = pow(_hc0[0], 0.18e2);
  const double _t23 = pow(_hc0[0], 0.19e2);
  const double _t24 = pow(_hc0[0], 0.20e2);
  const double _t25 = pow(_hc0[0], 0.21e2);
  const double _t26 = pow(_hc0[0], 0.22e2);
  const double _t27 = pow(_hc0[0], 0.23e2);
  const double _t28 = pow(_hc0[0], 0.24e2);
  const double _t29 = pow(_hc0[0], 0.25e2);
  const double _t30 = pow(_hc0[0], 0.26e2);
  const double _t31 = pow(_hc0[0], 0.27e2);
  const double _t32 = pow(_hc0[0], 0.28e2);
  const double _t33 = 0.064860062965328022*_hc0[0];
  const double _t34 = 0.23153245059213004*_t7;
  const double _t35 = 3.0406578289048807*_t8;
  const double _t36 = 294.88819345622534*_t11;
  const double _t37 = 463.16089578396441*_t12;
  const double _t38 = 20148.245175625048*_t15;
  const double _t39 = 3044.4268622824984*_t16;
  const double _t40 = 12845.53325982979*_t18;
  const double _t41 = 224494.45518685487*_t19;
  const double _t42 = 205540.12870258724*_t22;
  const double _t43 = 539206.71893415553*_t23;
  const double _t44 = 308855.79516372038*_t26;
  const double _t45 = 264089.323643643*_t27;
  const double _t46 = 65587.934275859836*_t30;
  const double _t47 = 12664.814079486767*_t31;
  const double _t48 = _hc0[2]*_t5;
  const double _t49 = ((_hc0[1]) * (_hc0[1]));
  const double _t50 = _t49*_t5;
  const double _t52 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t54 = _hc0[3]*_t53;
  const double _t55 = _t31*_t54;
  const double _t56 = _t52*_t53;
  const double _t57 = _t56*_t9;
  const double _t58 = _t27*_t54;
  const double _t59 = _t54*_t8;
  const double _t60 = _t23*_t54;
  const double _t61 = _t18*_t54;
  const double _t62 = _t56*_t6;
  const double _t63 = _t25*_t56;
  const double _t64 = _t16*_t56;
  const double _t65 = _hc0[0]*_t56;
  const double _t66 = _hc0[1]*_hc0[2]*_t53;
  const double _t67 = _t22*_t54;
  const double _t68 = _t19*_t54;
  const double _t69 = _t12*_t54;
  const double _t70 = _t24*_t56;
  const double _t71 = _t28*_t56;
  const double _t72 = _t21*_t56;
  const double _t73 = _t14*_t56;
  const double _t74 = _t10*_t56;
  const double _t75 = _t20*_t56;
  const double _t76 = _t13*_t56;
  const double _t77 = _t29*_t56;
  const double _t78 = _t17*_t56;
  const double _t79 = _t10*_t66;
  const double _t80 = _t30*_t66;
  const double _t81 = _t66*_t7;
  const double _t82 = _t25*_t66;
  const double _t83 = _t21*_t66;
  const double _t84 = _t26*_t66;
  const double _t85 = _t18*_t66;
  const double _t86 = _t14*_t66;
  const double _t87 = _t15*_t66;
  const double _t88 = _t22*_t66;
  const double _t89 = _t17*_t66;
  const double _t90 = _t6*_t66;
  const double _t91 = _t29*_t66;
  const double _t92 = _t11*_t66;
  const double _t96 = _t49*_t95;
  const double _t97 = _hc0[2]*_t95;
  const double _t98 = 77213.948790930095*_t26;
  const double _t99 = 73.72204836405632*_t11;
  const double _t100 = 761.1067155706246*_t16;
  const double _t101 = 0.057883112648032503*_t7;
  const double _t102 = 16396.983568964955*_t30;
  const double _t103 = 0.016215015741332002*_hc0[0];
  const double _t104 = 5037.0612939062612*_t15;
  const double _t105 = -0.065944525144487259*_hc0[0]*_t49*_t93*_t94 - 12.542502364478279*_hc0[2]*_t10*_t93*_t94 - 788.23742515109166*_hc0[2]*_t13*_t93*_t94 - 521.3312007478778*_hc0[2]*_t14*_t93*_t94 - 20563.824711801586*_hc0[2]*_t17*_t93*_t94 - 19894.961159361155*_hc0[2]*_t20*_t93*_t94 - 104876.43321113646*_hc0[2]*_t21*_t93*_t94 - 79092.127935096272*_hc0[2]*_t24*_t93*_t94 - 117285.11449524527*_hc0[2]*_t25*_t93*_t94 - 47065.422452355633*_hc0[2]*_t28*_t93*_t94 - 21707.256921150874*_hc0[2]*_t29*_t93*_t94 - 2498.5833219255201*_hc0[2]*_t32*_t93*_t94 - 0.03297226257224363*_hc0[2]*_t6*_t93*_t94 - 3.8177543699144811*_hc0[2]*_t9*_t93*_t94 - 0.0093835627510741298*_hc0[2]*_t93*_t94 + 516.0543385483943*_t10*_t96 + _t100*_t97 + _t101*_t97 + _t102*_t97 + _t103*_t97 + _t104*_t97 + 926.3217915679287*_t11*_t96 - 7094.1368263598251*_t12*_t49*_t93*_t94 + 115.79022394599109*_t12*_t97 - 5213.3120074787785*_t13*_t49*_t93*_t94 + 55407.674232968886*_t14*_t96 + 9133.2805868474952*_t15*_t96 - 267329.72125342063*_t16*_t49*_t93*_t94 + 44959.366409404269*_t17*_t96 + 841854.20695070573*_t18*_t96 + 3211.3833149574475*_t18*_t97 - 318319.37854977848*_t19*_t49*_t93*_t94 + 56123.613796713711*_t19*_t97 - 1782899.36458932*_t20*_t49*_t93*_t94 + 924930.57916164258*_t21*_t96 + 2561231.9149372387*_t22*_t96 + 51385.032175646811*_t22*_t97 - 1581842.5587019254*_t23*_t49*_t93*_t94 + 134801.67973353888*_t23*_t97 - 2462987.4044001508*_t24*_t49*_t93*_t94 + 1698706.8734004619*_t25*_t96 + 1518513.6109509473*_t26*_t96 - 1129570.1388565353*_t27*_t49*_t93*_t94 + 66022.33091091075*_t27*_t97 - 542681.42302877188*_t28*_t49*_t93*_t94 + 426321.57279308897*_t29*_t96 + 85487.495036535678*_t30*_t96 - 69960.333013914555*_t31*_t49*_t93*_t94 + 3166.2035198716912*_t31*_t97 - 19.088771849572407*_t49*_t8*_t93*_t94 - 75.255014186869673*_t49*_t9*_t93*_t94 + 0.17364933794409754*_t6*_t96 + 3.0406578289048802*_t7*_t96 + 0.76016445722622006*_t8*_t97 + 0.016215015741332002*_t96 + _t97*_t98 + _t97*_t99;
  const double _t106 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t110 = _t106*_t109;
  const double _t111 = ((_hc0[2]) * (_hc0[2]));
  const double _t112 = _t109*_t111;
  const double _t113 = _hc0[4]*_t109;
  const double _t114 = _hc0[1]*_hc0[3]*_t109;
  const double _t115 = _hc0[2]*_t109*_t49;

  const double f = 4135.586188014654*pow(_hc0[0], 0.29e2) + 0.45041101205155826*_hc0[0] + 30.542034959315849*_t10 + 86.005730499279622*_t11 - 442.33229018433804*_t12 - 617.54786104528591*_t13 + 3783.5396407252406*_t14 + 2274.8997850816486*_t15 - 20148.245175625048*_t16 - 2810.2401805684603*_t17 + 70504.541869034001*_t18 - 10276.426607863832*_t19 - 168370.84139014117*_t20 + 56174.007979372669*_t21 + 279670.48856303055*_t22 - 129814.81812794985*_t23 - 323524.03136049327*_t24 + 180782.00670879148*_t25 + 255894.79526235332*_t26 - 161142.1539984628*_t27 - 132044.6618218215*_t28 + 90365.611108522804*_t29 + 40074.935854432384*_t30 - 29150.193011493262*_t31 - 5427.7774626371856*_t32 - 0.38916037779196816*_t6 + 0.52755620115589807*_t7 - 0.69459735177639015*_t8 - 7.2975787893717134*_t9 + 1.5817624751136816;
  const double df_dx = _hc0[1]*_t4*x*(50.170009457913118*_t10 + 3152.9497006043671*_t13 + 2085.3248029915112*_t14 + 82255.298847206344*_t17 + 79579.844637444621*_t20 + 419505.73284454586*_t21 + 316368.51174038509*_t24 + 469140.4579809811*_t25 + 188261.68980942253*_t28 + 86829.027684603498*_t29 + 9994.3332877020803*_t32 - _t33 - _t34 - _t35 - _t36 - _t37 - _t38 - _t39 - _t40 - _t41 - _t42 - _t43 - _t44 - _t45 - _t46 - _t47 + 0.13188905028897452*_t6 + 15.271017479657925*_t9 + 0.037534251004296519);
  const double d2f_dx2 = _t4*(0.021981508381495752*_hc0[0]*_t1*_t2*_t3*_t49 - 0.0054050052471106679*_hc0[0]*_t48 + 50.170009457913118*_hc0[1]*_t10 + 3152.9497006043671*_hc0[1]*_t13 + 2085.3248029915112*_hc0[1]*_t14 + 82255.298847206344*_hc0[1]*_t17 + 79579.844637444621*_hc0[1]*_t20 + 419505.73284454586*_hc0[1]*_t21 + 316368.51174038509*_hc0[1]*_t24 + 469140.4579809811*_hc0[1]*_t25 + 188261.68980942253*_hc0[1]*_t28 + 86829.027684603498*_hc0[1]*_t29 + 9994.3332877020803*_hc0[1]*_t32 - _hc0[1]*_t33 - _hc0[1]*_t34 - _hc0[1]*_t35 - _hc0[1]*_t36 - _hc0[1]*_t37 - _hc0[1]*_t38 - _hc0[1]*_t39 - _hc0[1]*_t40 - _hc0[1]*_t41 - _hc0[1]*_t42 - _hc0[1]*_t43 - _hc0[1]*_t44 - _hc0[1]*_t45 - _hc0[1]*_t46 - _hc0[1]*_t47 + 0.13188905028897452*_hc0[1]*_t6 + 15.271017479657925*_hc0[1]*_t9 + 0.037534251004296519*_hc0[1] + 4.1808341214927598*_hc0[2]*_t1*_t10*_t2*_t3 + 262.74580838369724*_hc0[2]*_t1*_t13*_t2*_t3 + 173.77706691595927*_hc0[2]*_t1*_t14*_t2*_t3 + 6854.6082372671954*_hc0[2]*_t1*_t17*_t2*_t3 + 6631.6537197870512*_hc0[2]*_t1*_t2*_t20*_t3 + 34958.811070378819*_hc0[2]*_t1*_t2*_t21*_t3 + 26364.042645032088*_hc0[2]*_t1*_t2*_t24*_t3 + 39095.038165081758*_hc0[2]*_t1*_t2*_t25*_t3 + 15688.47415078521*_hc0[2]*_t1*_t2*_t28*_t3 + 7235.7523070502912*_hc0[2]*_t1*_t2*_t29*_t3 + 832.86110730850669*_hc0[2]*_t1*_t2*_t3*_t32 + 0.010990754190747876*_hc0[2]*_t1*_t2*_t3*_t6 + 1.2725847899714937*_hc0[2]*_t1*_t2*_t3*_t9 + 0.0031278542503580431*_hc0[2]*_t1*_t2*_t3 + 2364.7122754532752*_t1*_t12*_t2*_t3*_t49 + 1737.7706691595927*_t1*_t13*_t2*_t3*_t49 + 89109.90708447354*_t1*_t16*_t2*_t3*_t49 + 106106.45951659282*_t1*_t19*_t2*_t3*_t49 + 594299.78819643997*_t1*_t2*_t20*_t3*_t49 + 527280.85290064185*_t1*_t2*_t23*_t3*_t49 + 820995.80146671692*_t1*_t2*_t24*_t3*_t49 + 376523.37961884507*_t1*_t2*_t27*_t3*_t49 + 180893.8076762573*_t1*_t2*_t28*_t3*_t49 + 23320.111004638187*_t1*_t2*_t3*_t31*_t49 + 6.3629239498574686*_t1*_t2*_t3*_t49*_t8 + 25.085004728956559*_t1*_t2*_t3*_t49*_t9 - 172.01811284946479*_t10*_t50 - 24.574016121352109*_t11*_t48 - 308.7739305226429*_t11*_t50 - 38.596741315330362*_t12*_t48 - 18469.224744322961*_t14*_t50 - 1679.0204313020872*_t15*_t48 - 3044.4268622824984*_t15*_t50 - 253.70223852354152*_t16*_t48 - 14986.455469801424*_t17*_t50 - 1070.4611049858158*_t18*_t48 - 280618.06898356858*_t18*_t50 - 18707.871265571237*_t19*_t48 - 308310.19305388088*_t21*_t50 - 17128.344058548937*_t22*_t48 - 853743.97164574626*_t22*_t50 - 44933.893244512961*_t23*_t48 - 566235.62446682062*_t25*_t50 - 25737.98293031003*_t26*_t48 - 506171.20365031576*_t26*_t50 - 22007.443636970249*_t27*_t48 - 142107.19093102965*_t29*_t50 - 5465.6611896549857*_t30*_t48 - 28495.831678845225*_t30*_t50 - 1055.4011732905637*_t31*_t48 - 0.019294370882677502*_t48*_t7 - 0.25338815240874002*_t48*_t8 - 0.05788311264803251*_t50*_t6 - 1.0135526096349601*_t50*_t7 - 0.0054050052471106679*_t50);
  const double d3f_dx3 = x*(0.032972262572243623*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t51 - 0.002702502623555334*_hc0[0]*_t54 + 3547.0684131799121*_hc0[1]*_hc0[2]*_t1*_t12*_t51 + 2606.6560037393888*_hc0[1]*_hc0[2]*_t1*_t13*_t51 + 133664.86062671029*_hc0[1]*_hc0[2]*_t1*_t16*_t51 + 159159.68927488924*_hc0[1]*_hc0[2]*_t1*_t19*_t51 + 891449.68229466002*_hc0[1]*_hc0[2]*_t1*_t20*_t51 + 790921.27935096272*_hc0[1]*_hc0[2]*_t1*_t23*_t51 + 1231493.7022000754*_hc0[1]*_hc0[2]*_t1*_t24*_t51 + 564785.06942826766*_hc0[1]*_hc0[2]*_t1*_t27*_t51 + 271340.71151438588*_hc0[1]*_hc0[2]*_t1*_t28*_t51 + 34980.166506957277*_hc0[1]*_hc0[2]*_t1*_t31*_t51 + 9.5443859247862033*_hc0[1]*_hc0[2]*_t1*_t51*_t8 + 37.627507093434836*_hc0[1]*_hc0[2]*_t1*_t51*_t9 + 2.0904170607463799*_hc0[3]*_t1*_t10*_t51 + 131.37290419184859*_hc0[3]*_t1*_t13*_t51 + 86.888533457979634*_hc0[3]*_t1*_t14*_t51 + 3427.3041186335977*_hc0[3]*_t1*_t17*_t51 + 3315.8268598935256*_hc0[3]*_t1*_t20*_t51 + 17479.405535189409*_hc0[3]*_t1*_t21*_t51 + 13182.021322516042*_hc0[3]*_t1*_t24*_t51 + 19547.519082540879*_hc0[3]*_t1*_t25*_t51 + 7844.2370753926052*_hc0[3]*_t1*_t28*_t51 + 3617.8761535251451*_hc0[3]*_t1*_t29*_t51 + 416.43055365425329*_hc0[3]*_t1*_t32*_t51 + 0.0054953770953739371*_hc0[3]*_t1*_t51*_t6 + 0.63629239498574686*_hc0[3]*_t1*_t51*_t9 + 0.0015639271251790213*_hc0[3]*_t1*_t51 + 9458.849101813099*_t1*_t11*_t51*_t52 + 7819.9680112181677*_t1*_t12*_t51*_t52 + 534659.44250684127*_t1*_t15*_t51*_t52 + 795798.44637444615*_t1*_t18*_t51*_t52 + 4754398.3055715198*_t1*_t19*_t51*_t52 + 5009168.1025560973*_t1*_t22*_t51*_t52 + 8209958.0146671692*_t1*_t23*_t51*_t52 + 4330018.8656167183*_t1*_t26*_t51*_t52 + 2170725.6921150875*_t1*_t27*_t51*_t52 + 314821.49856261554*_t1*_t30*_t51*_t52 + 12.725847899714937*_t1*_t51*_t52*_t7 + 62.712511822391406*_t1*_t51*_t52*_t8 + 0.010990754190747874*_t1*_t51*_t52 - _t105 - 12.287008060676055*_t11*_t54 - 839.5102156510435*_t15*_t54 - 126.85111926177075*_t16*_t54 - 12868.991465155013*_t26*_t54 - 2732.8305948274929*_t30*_t54 - 0.0096471854413387511*_t54*_t7 - 527.70058664528187*_t55 - 516.0543385483943*_t57 - 11003.721818485123*_t58 - 0.12669407620437001*_t59 - 22466.946622256481*_t60 - 535.23055249290792*_t61 - 1.5203289144524401*_t62 - 5567883.2401534729*_t63 - 97411.960553709243*_t64 - 0.057883112648032503*_t65 - 0.008107507870666001*_t66 - 8564.1720292744685*_t67 - 9353.9356327856185*_t68 - 19.298370657665181*_t69 - 5945474.056901617*_t70 - 1776339.8866378707*_t71 - 7683695.7448117156*_t72 - 16744.347742553738*_t73 - 1080.7087568292502*_t74 - 2620636.6409579874*_t75 - 92346.123721614815*_t76 - 370445.81182498793*_t77 - 1964326.48288498*_t78 - 258.02716927419715*_t79 - 42743.747518267832*_t80 - 1.5203289144524401*_t81 - 849353.43670023093*_t82 - 462465.28958082129*_t83 - 759256.80547547364*_t84 - 420927.10347535287*_t85 - 27703.837116484436*_t86 - 4566.6402934237476*_t87 - 1280615.9574686193*_t88 - 22479.683204702134*_t89 - 0.086824668972048755*_t90 - 213160.78639654446*_t91 - 463.16089578396435*_t92);
  const double d4f_dx4 = 0.19783357543346175*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t51 + 0.0036635847302492913*_hc0[0]*_hc0[1]*_hc0[3]*_t107*_t108*_t2 + 0.0027476885476869686*_hc0[0]*_t107*_t108*_t111*_t2 - 0.25338815240874002*_hc0[0]*_t110 - 0.0002252085519629445*_hc0[0]*_t113 - 0.028941556324016252*_hc0[0]*_t115 + 21282.410479079474*_hc0[1]*_hc0[2]*_t1*_t12*_t51 + 15639.936022436334*_hc0[1]*_hc0[2]*_t1*_t13*_t51 + 801989.16376026184*_hc0[1]*_hc0[2]*_t1*_t16*_t51 + 954958.13564933545*_hc0[1]*_hc0[2]*_t1*_t19*_t51 + 5348698.0937679596*_hc0[1]*_hc0[2]*_t1*_t20*_t51 + 4745527.6761057759*_hc0[1]*_hc0[2]*_t1*_t23*_t51 + 7388962.2132004518*_hc0[1]*_hc0[2]*_t1*_t24*_t51 + 3388710.4165696064*_hc0[1]*_hc0[2]*_t1*_t27*_t51 + 1628044.2690863153*_hc0[1]*_hc0[2]*_t1*_t28*_t51 + 209880.99904174366*_hc0[1]*_hc0[2]*_t1*_t31*_t51 + 57.266315548717216*_hc0[1]*_hc0[2]*_t1*_t51*_t8 + 225.765042560609*_hc0[1]*_hc0[2]*_t1*_t51*_t9 + 394.11871257554577*_hc0[1]*_hc0[3]*_t107*_t108*_t12*_t2 + 289.62844485993207*_hc0[1]*_hc0[3]*_t107*_t108*_t13*_t2 + 14851.651180745588*_hc0[1]*_hc0[3]*_t107*_t108*_t16*_t2 + 17684.409919432135*_hc0[1]*_hc0[3]*_t107*_t108*_t19*_t2 + 99049.964699406657*_hc0[1]*_hc0[3]*_t107*_t108*_t2*_t20 + 87880.142150106956*_hc0[1]*_hc0[3]*_t107*_t108*_t2*_t23 + 136832.63357778615*_hc0[1]*_hc0[3]*_t107*_t108*_t2*_t24 + 62753.896603140842*_hc0[1]*_hc0[3]*_t107*_t108*_t2*_t27 + 30148.967946042874*_hc0[1]*_hc0[3]*_t107*_t108*_t2*_t28 + 3886.6851674396976*_hc0[1]*_hc0[3]*_t107*_t108*_t2*_t31 + 1.0604873249762448*_hc0[1]*_hc0[3]*_t107*_t108*_t2*_t8 + 4.1808341214927598*_hc0[1]*_hc0[3]*_t107*_t108*_t2*_t9 + 4729.4245509065495*_hc0[2]*_t107*_t108*_t11*_t2*_t49 + 3909.9840056090834*_hc0[2]*_t107*_t108*_t12*_t2*_t49 + 267329.72125342058*_hc0[2]*_t107*_t108*_t15*_t2*_t49 + 397899.22318722308*_hc0[2]*_t107*_t108*_t18*_t2*_t49 + 2377199.1527857599*_hc0[2]*_t107*_t108*_t19*_t2*_t49 + 2504584.0512780487*_hc0[2]*_t107*_t108*_t2*_t22*_t49 + 4104979.0073335846*_hc0[2]*_t107*_t108*_t2*_t23*_t49 + 2165009.4328083592*_hc0[2]*_t107*_t108*_t2*_t26*_t49 + 1085362.8460575435*_hc0[2]*_t107*_t108*_t2*_t27*_t49 + 157410.74928130774*_hc0[2]*_t107*_t108*_t2*_t30*_t49 + 6.3629239498574686*_hc0[2]*_t107*_t108*_t2*_t49*_t7 + 31.356255911195703*_hc0[2]*_t107*_t108*_t2*_t49*_t8 + 0.0054953770953739371*_hc0[2]*_t107*_t108*_t2*_t49 + 12.542502364478279*_hc0[3]*_t1*_t10*_t51 + 788.23742515109154*_hc0[3]*_t1*_t13*_t51 + 521.3312007478778*_hc0[3]*_t1*_t14*_t51 + 20563.824711801586*_hc0[3]*_t1*_t17*_t51 + 19894.961159361155*_hc0[3]*_t1*_t20*_t51 + 104876.43321113646*_hc0[3]*_t1*_t21*_t51 + 79092.127935096272*_hc0[3]*_t1*_t24*_t51 + 117285.11449524527*_hc0[3]*_t1*_t25*_t51 + 47065.422452355633*_hc0[3]*_t1*_t28*_t51 + 21707.256921150874*_hc0[3]*_t1*_t29*_t51 + 2498.5833219255201*_hc0[3]*_t1*_t32*_t51 + 0.03297226257224363*_hc0[3]*_t1*_t51*_t6 + 3.8177543699144811*_hc0[3]*_t1*_t51*_t9 + 0.009383562751074128*_hc0[3]*_t1*_t51 + 0.17420142172886499*_hc0[4]*_t10*_t107*_t108*_t2 + 10.947742015987382*_hc0[4]*_t107*_t108*_t13*_t2 + 7.2407111214983022*_hc0[4]*_t107*_t108*_t14*_t2 + 285.60867655279981*_hc0[4]*_t107*_t108*_t17*_t2 + 276.31890499112711*_hc0[4]*_t107*_t108*_t2*_t20 + 1456.6171279324508*_hc0[4]*_t107*_t108*_t2*_t21 + 1098.5017768763369*_hc0[4]*_t107*_t108*_t2*_t24 + 1628.9599235450733*_hc0[4]*_t107*_t108*_t2*_t25 + 653.68642294938377*_hc0[4]*_t107*_t108*_t2*_t28 + 301.48967946042876*_hc0[4]*_t107*_t108*_t2*_t29 + 34.702546137854441*_hc0[4]*_t107*_t108*_t2*_t32 + 0.00045794809128116141*_hc0[4]*_t107*_t108*_t2*_t6 + 0.053024366248812238*_hc0[4]*_t107*_t108*_t2*_t9 + 0.00013032726043158511*_hc0[4]*_t107*_t108*_t2 + 56753.094610878594*_t1*_t11*_t51*_t52 + 46919.808067309008*_t1*_t12*_t51*_t52 + 3207956.6550410474*_t1*_t15*_t51*_t52 + 4774790.6782466769*_t1*_t18*_t51*_t52 + 28526389.83342912*_t1*_t19*_t51*_t52 + 30055008.615336582*_t1*_t22*_t51*_t52 + 49259748.088003017*_t1*_t23*_t51*_t52 + 25980113.193700314*_t1*_t26*_t51*_t52 + 13024354.152690526*_t1*_t27*_t51*_t52 + 1888928.9913756931*_t1*_t30*_t51*_t52 + 76.355087398289626*_t1*_t51*_t52*_t7 + 376.27507093434838*_t1*_t51*_t52*_t8 + 0.065944525144487259*_t1*_t51*_t52 + 5517.6619760576414*_t10*_t106*_t107*_t108*_t2 - 21.502264106183095*_t10*_t112 - 28.669685474910793*_t10*_t114 - 540.3543784146251*_t10*_t115 - _t100*_t54 - _t101*_t54 - _t102*_t54 - _t103*_t54 - _t104*_t54 - _t105 + 5213.3120074787785*_t106*_t107*_t108*_t11*_t2 + 490104.48896460445*_t106*_t107*_t108*_t14*_t2 + 928431.52077018726*_t106*_t107*_t108*_t17*_t2 + 5942997.8819643995*_t106*_t107*_t108*_t18*_t2 + 7513752.1538341455*_t106*_t107*_t108*_t2*_t21 + 12999100.189889684*_t106*_t107*_t108*_t2*_t22 + 7938367.9202973163*_t106*_t107*_t108*_t2*_t25 + 4160557.576553918*_t106*_t107*_t108*_t2*_t26 + 682113.24688566697*_t106*_t107*_t108*_t2*_t29 + 3.1814619749287343*_t106*_t107*_t108*_t2*_t6 + 20.904170607463801*_t106*_t107*_t108*_t2*_t7 + 295.58903443165934*_t107*_t108*_t111*_t12*_t2 + 217.22133364494906*_t107*_t108*_t111*_t13*_t2 + 11138.738385559191*_t107*_t108*_t111*_t16*_t2 + 13263.307439574102*_t107*_t108*_t111*_t19*_t2 + 74287.473524554996*_t107*_t108*_t111*_t2*_t20 + 65910.106612580217*_t107*_t108*_t111*_t2*_t23 + 102624.47518333961*_t107*_t108*_t111*_t2*_t24 + 47065.422452355633*_t107*_t108*_t111*_t2*_t27 + 22611.725959532156*_t107*_t108*_t111*_t2*_t28 + 2915.013875579773*_t107*_t108*_t111*_t2*_t31 + 0.79536549373218357*_t107*_t108*_t111*_t2*_t8 + 3.1356255911195694*_t107*_t108*_t111*_t2*_t9 - 38.596741315330362*_t11*_t112 - 1.0239173383896711*_t11*_t113 - 51.462321753773814*_t11*_t114 - 69259.592791211107*_t110*_t12 - 13953.623118794783*_t110*_t13 - 97411.960553709243*_t110*_t15 - 2128020.3564587282*_t110*_t16 - 3494182.1879439829*_t110*_t19 - 10885235.638483264*_t110*_t20 - 9909123.4281693622*_t110*_t23 - 9743795.6702685766*_t110*_t24 - 3552679.7732757414*_t110*_t27 - 771762.10796872491*_t110*_t28 - 215.02264106183097*_t110*_t8 - 540.3543784146251*_t110*_t9 - 0.0048235927206693747*_t110 - 2308.6530930403696*_t112*_t14 - 380.5533577853123*_t112*_t15 - 1873.3069337251777*_t112*_t17 - 35077.258622946072*_t112*_t18 - 38538.774131735103*_t112*_t21 - 106717.99645571827*_t112*_t22 - 70779.453058352578*_t112*_t25 - 63271.40045628947*_t112*_t26 - 17763.398866378702*_t112*_t29 - 3561.9789598556526*_t112*_t30 - 0.0072353890810040629*_t112*_t6 - 0.12669407620437001*_t112*_t7 - 0.00067562565588883338*_t112 - 1.6081975548054317*_t113*_t12 - 69.959184637586958*_t113*_t15 - 10.570926605147562*_t113*_t16 - 44.602546041075655*_t113*_t18 - 779.49463606546817*_t113*_t19 - 713.68100243953904*_t113*_t22 - 1872.2455518547067*_t113*_t23 - 1072.4159554295843*_t113*_t26 - 916.97681820709352*_t113*_t27 - 227.73588290229105*_t113*_t30 - 43.975048887106823*_t113*_t31 - 0.00080393212011156256*_t113*_t7 - 0.010557839683697501*_t113*_t8 - 3078.204124053826*_t114*_t14 - 507.40447704708305*_t114*_t15 - 2497.7425783002373*_t114*_t17 - 46769.678163928096*_t114*_t18 - 51385.032175646804*_t114*_t21 - 142290.66194095771*_t114*_t22 - 94372.604077803437*_t114*_t25 - 84361.867275052617*_t114*_t26 - 23684.531821838271*_t114*_t29 - 4749.3052798075369*_t114*_t30 - 0.0096471854413387511*_t114*_t6 - 0.16892543493916001*_t114*_t7 - 0.00090083420785177788*_t114 - 46173.0618608074*_t115*_t13 - 8372.1738712768711*_t115*_t14 - 48705.980276854621*_t115*_t16 - 982163.24144249014*_t115*_t17 - 1310318.3204789937*_t115*_t20 - 3841847.8724058578*_t115*_t21 - 2972737.0284508085*_t115*_t24 - 2783941.6200767364*_t115*_t25 - 888169.94331893534*_t115*_t28 - 185222.90591249394*_t115*_t29 - 0.76016445722622006*_t115*_t6 - 258.02716927419715*_t115*_t9 - _t54*_t98 - _t54*_t99 - 3166.2035198716912*_t55 - 3096.3260312903658*_t57 - 66022.330910910736*_t58 - 0.76016445722622006*_t59 - 134801.67973353888*_t60 - 3211.3833149574475*_t61 - 9.1219734867146407*_t62 - 33407299.440920837*_t63 - 584471.76332225546*_t64 - 0.34729867588819507*_t65 - 0.048645047223995999*_t66 - 51385.032175646811*_t67 - 56123.613796713711*_t68 - 115.79022394599109*_t69 - 35672844.341409698*_t70 - 10658039.319827225*_t71 - 46102174.468870297*_t72 - 100466.08645532244*_t73 - 6484.2525409755017*_t74 - 15723819.845747925*_t75 - 554076.74232968886*_t76 - 2222674.8709499277*_t77 - 11785958.897309881*_t78 - 1548.1630156451829*_t79 - 256462.48510960699*_t80 - 9.1219734867146407*_t81 - 5096120.6202013856*_t82 - 2774791.7374849273*_t83 - 4555540.8328528423*_t84 - 2525562.6208521174*_t85 - 166223.02269890663*_t86 - 27399.841760542484*_t87 - 7683695.7448117156*_t88 - 134878.09922821278*_t89 - 0.52094801383229261*_t90 - 1278964.7183792666*_t91 - 2778.965374703786*_t92;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = d3f_dx3;
  out[4] = d4f_dx4;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[5];
  beefvdw_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc1[0], _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]*_hc2[0]);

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

  const double _t1 = (0.1e1 / (na * POW_1_3(na)));
  const double _t2 = M_CBRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t6 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[5];
  beefvdw_f(p, _t1*_t4, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t5/POW_1_3(na), _hc1[0], _hc2);
  const double _t7 = my_piecewise3(_t6, 0, _hc0[0]*_hc2[0]);
  const double _t8 = _hc0[1]*_hc2[0];

  const double zk = _t7;
  const double dF_dna = _t7 + na*my_piecewise3(_t6, 0, -0.1e1 / 0.6e1*_t1*(_hc0[0]*_hc2[5]*_t5 + 0.8e1*_t4*_t8/na));
  const double dF_dgaa = na*my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_t1*_t2*_t8/_t3);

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

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = POW_1_3(0.12e2)*_t6;
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na)));
  double _hc0[5];
  beefvdw_f(p, _t1*_t4, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t5*_t7, _hc1[0], _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc0[0]*_hc2[0]);
  const double _t10 = _hc0[0]*_hc2[5]*_t7;
  const double _t11 = _hc0[1]*_t1;
  const double _t12 = _hc2[0]*_t11*_t2/na;
  const double _t13 = my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t3*(_t10 + 0.8e1*_t12));
  const double _t14 = _hc0[1]/_t1;
  const double _t15 = _hc2[0]*_t4;
  const double _t16 = my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_t14*_t15);
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc0[2];
  const double _t19 = M_CBRT3*_hc2[5]*_t6;
  const double _t20 = 0.4e1*_hc2[0];

  const double zk = _t9;
  const double dF_dna = _t13*na + _t9;
  const double dF_dgaa = _t16*na;
  const double d2F_dna2 = 0.2e1*_t13 + na*my_piecewise3(_t8, 0, (0.1e1 / 0.18e2)*_t17*(POW_1_3(0.18e2)*_hc0[0]*_hc2[9]*_t5/(M_CBRTPI * M_CBRTPI) + 0.32e2*_hc2[0]*_t17*_t18*gaa + 0.4e1*_t10 + 0.16e2*_t11*_t19*_t3 + 0.56e2*_t12));
  const double d2F_dna_dgaa = _t16 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t17*(_t14*_t19*_t5 + _t14*_t2*_t20 + _t18*_t20*_t3));
  const double d2F_dgaa2 = na*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_t15*(-_hc0[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[2]*_t2*_t3/gaa));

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

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = POW_1_3(0.12e2)*_t6;
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t16 = (0.1e1 / (_t1));
  const double _t20 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t21 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t27 = M_CBRT3;
  const double _t35 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = (0.1e1 / (gaa));
  const double _t39 = (0.1e1 / (na * na * na * na));
  const double _t41 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t42 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t43 = pow(na, -0.6e1);
  const double _t46 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t47 = pow(na, -0.5e1);
  const double _t50 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[5];
  beefvdw_f(p, _t1*_t4, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t5*_t7, _hc1[0], _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc0[0]*_hc2[0]);
  const double _t10 = _hc0[0]*_hc2[5]*_t7;
  const double _t11 = _hc2[0]*_t2;
  const double _t12 = _hc0[1]*_t1;
  const double _t13 = _t11*_t12;
  const double _t14 = _t13/na;
  const double _t15 = my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t3*(_t10 + 0.8e1*_t14));
  const double _t17 = _hc0[1]*_t16;
  const double _t18 = _hc2[0]*_t4;
  const double _t19 = my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_t17*_t18);
  const double _t22 = _hc0[2]*_t21;
  const double _t23 = _hc2[0]*_t22;
  const double _t24 = _t23*gaa;
  const double _t25 = _hc2[9]/(M_CBRTPI * M_CBRTPI);
  const double _t26 = POW_1_3(0.18e2)*_hc0[0]*_t25;
  const double _t28 = _hc2[5]*_t6;
  const double _t29 = _t27*_t28;
  const double _t30 = _t12*_t29;
  const double _t31 = my_piecewise3(_t8, 0, (0.1e1 / 0.18e2)*_t20*(0.4e1*_t10 + 0.56e2*_t14 + 0.32e2*_t20*_t24 + _t26*_t5 + 0.16e2*_t3*_t30));
  const double _t32 = 0.4e1*_hc2[0];
  const double _t33 = _t17*_t29;
  const double _t34 = my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t20*(_t17*_t2*_t32 + _t22*_t3*_t32 + _t33*_t5));
  const double _t38 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_t18*(-_hc0[1]*_t36 + _hc0[2]*_t2*_t3*_t37));
  const double _t40 = _hc0[3]*_hc2[0];
  const double _t44 = POW_1_3(0.6e1)*_t28;
  const double _t45 = _hc0[2]*_t44;
  const double _t48 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t25;
  const double _t49 = _hc0[2]*_t37;

  const double zk = _t9;
  const double dF_dna = _t15*na + _t9;
  const double dF_dgaa = _t19*na;
  const double d2F_dna2 = 0.2e1*_t15 + _t31*na;
  const double d2F_dna_dgaa = _t19 + _t34*na;
  const double d2F_dgaa2 = _t38*na;
  const double d3F_dna3 = 0.3e1*_t31 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.18e2*_hc0[0]*_hc2[12]*_t39/M_PI - 0.14e2 / 0.27e2*_t10*_t41 - 0.2e1 / 0.9e1*_t12*_t47*_t48 - 0.280e3 / 0.27e2*_t13/(na * na * na * na * POW_1_3(na)) - 0.112e3 / 0.9e1*_t24/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.2e1 / 0.9e1*_t26*_t42 - 0.44e2 / 0.9e1*_t30*_t46 - 0.128e3 / 0.27e2*_t35*_t40/pow(na, 0.7e1) - 0.16e2 / 0.9e1*_t43*_t45*gaa);
  const double d3F_dna2_dgaa = 0.2e1*_t34 + na*my_piecewise3(_t8, 0, (0.16e2 / 0.9e1)*_t1*_t40*_t43 + (0.14e2 / 0.9e1)*_t11*_t17*_t41 + (0.1e1 / 0.36e2)*_t17*_t39*_t48 + (0.10e2 / 0.3e1)*_t23*_t46 + (0.2e1 / 0.3e1)*_t33*_t42 + (0.4e1 / 0.9e1)*_t45*_t47);
  const double d3F_dna_dgaa2 = _t38 + na*my_piecewise3(_t8, 0, (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t2*_t20*_t36 + (0.1e1 / 0.12e2)*_hc0[1]*_hc2[5]*_t27*_t36*_t50*_t6 - 0.2e1 / 0.3e1*_t16*_t40*_t47 - 0.1e1 / 0.12e2*_t21*_t32*_t42*_t49 - 0.1e1 / 0.12e2*_t39*_t44*_t49);
  const double d3F_dgaa3 = na*my_piecewise3(_t8, 0, (0.1e1 / 0.8e1)*_hc2[0]*(0.3e1*_hc0[1]*_t4/pow(gaa, 0.5e1 / 0.2e1) + 0.2e1*_hc0[3]*_t36*_t39 - 0.3e1*_t22*_t50/(gaa * gaa)));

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

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = POW_1_3(0.12e2);
  const double _t7 = (0.1e1 / (M_CBRTPI));
  const double _t8 = _t6*_t7;
  const double _t9 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t18 = (0.1e1 / (_t1));
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t23 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t29 = M_CBRT3;
  const double _t37 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t38 = (0.1e1 / (_t37));
  const double _t40 = (0.1e1 / (gaa));
  const double _t42 = (0.1e1 / (na * na * na * na));
  const double _t45 = pow(na, -0.7e1);
  const double _t48 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t50 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t51 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t52 = 0.560e3/(na * na * na * na * POW_1_3(na));
  const double _t53 = pow(na, -0.6e1);
  const double _t54 = POW_1_3(0.6e1);
  const double _t58 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t59 = pow(na, -0.5e1);
  const double _t65 = 0.56e2*_t50;
  const double _t67 = 0.24e2*_t51;
  const double _t73 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t77 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t78 = 0.3e1*_t77;
  const double _t79 = (gaa * gaa);
  const double _t80 = (0.1e1 / (_t79));
  const double _t82 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t83 = 0.320e3*_t58;
  const double _t85 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t88 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t90 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t92 = 0.24e2*_t59;
  const double _t93 = 0.12e2*_t77;
  double _hc0[5];
  beefvdw_f(p, _t1*_t4, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t5*_t8, _hc1[0], _hc2);
  const double _t10 = my_piecewise3(_t9, 0, _hc0[0]*_hc2[0]);
  const double _t11 = _hc2[5]*_t8;
  const double _t12 = _hc0[0]*_t11;
  const double _t13 = _hc2[0]*_t2;
  const double _t14 = _hc0[1]*_t1;
  const double _t15 = _t13*_t14;
  const double _t16 = _t15/na;
  const double _t17 = my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t3*(_t12 + 0.8e1*_t16));
  const double _t19 = _hc0[1]*_t18;
  const double _t20 = _hc2[0]*_t4;
  const double _t21 = my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_t19*_t20);
  const double _t24 = _hc0[2]*_t23;
  const double _t25 = _hc2[0]*_t24;
  const double _t26 = _t25*gaa;
  const double _t27 = _hc2[9]/(M_CBRTPI * M_CBRTPI);
  const double _t28 = POW_1_3(0.18e2)*_hc0[0]*_t27;
  const double _t30 = _hc2[5]*_t7;
  const double _t31 = _t29*_t30;
  const double _t32 = _t14*_t31;
  const double _t33 = my_piecewise3(_t9, 0, (0.1e1 / 0.18e2)*_t22*(0.4e1*_t12 + 0.56e2*_t16 + 0.32e2*_t22*_t26 + _t28*_t5 + 0.16e2*_t3*_t32));
  const double _t34 = 0.4e1*_hc2[0];
  const double _t35 = _t19*_t31;
  const double _t36 = my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t22*(_t19*_t2*_t34 + _t24*_t3*_t34 + _t35*_t5));
  const double _t39 = _hc0[1]*_t38;
  const double _t41 = my_piecewise3(_t9, 0, (0.1e1 / 0.4e1)*_t20*(_hc0[2]*_t2*_t3*_t40 - _t39));
  const double _t43 = 0.3e1*_hc0[0];
  const double _t44 = _hc2[12]/M_PI;
  const double _t46 = _hc0[3]*_hc2[0];
  const double _t47 = _t37*_t46;
  const double _t49 = _t25*_t48;
  const double _t55 = _t30*_t54;
  const double _t56 = _hc0[2]*_t55;
  const double _t57 = _t53*_t56;
  const double _t60 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t27;
  const double _t61 = _t14*_t60;
  const double _t62 = my_piecewise3(_t9, 0, -0.14e2 / 0.27e2*_t12*_t50 - 0.1e1 / 0.54e2*_t15*_t52 - 0.2e1 / 0.9e1*_t28*_t51 - 0.44e2 / 0.9e1*_t32*_t58 - 0.1e1 / 0.54e2*_t42*_t43*_t44 - 0.128e3 / 0.27e2*_t45*_t47 - 0.112e3 / 0.9e1*_t49*gaa - 0.16e2 / 0.9e1*_t57*gaa - 0.2e1 / 0.9e1*_t59*_t61);
  const double _t63 = _t1*_t46;
  const double _t64 = _t13*_t19;
  const double _t66 = _t42*_t60;
  const double _t68 = my_piecewise3(_t9, 0, (0.1e1 / 0.36e2)*_t19*_t66 + (0.10e2 / 0.3e1)*_t25*_t58 + (0.1e1 / 0.36e2)*_t35*_t67 + (0.16e2 / 0.9e1)*_t53*_t63 + (0.4e1 / 0.9e1)*_t56*_t59 + (0.1e1 / 0.36e2)*_t64*_t65);
  const double _t69 = _t18*_t46;
  const double _t70 = _hc0[2]*_t40;
  const double _t71 = _t23*_t70;
  const double _t72 = _t55*_t70;
  const double _t74 = my_piecewise3(_t9, 0, (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t2*_t22*_t38 + (0.1e1 / 0.12e2)*_hc0[1]*_hc2[5]*_t29*_t38*_t7*_t73 - 0.1e1 / 0.12e2*_t34*_t51*_t71 - 0.1e1 / 0.12e2*_t42*_t72 - 0.2e1 / 0.3e1*_t59*_t69);
  const double _t75 = _hc0[3]*_t42;
  const double _t76 = _hc0[1]*_t4;
  const double _t81 = my_piecewise3(_t9, 0, (0.1e1 / 0.8e1)*_hc2[0]*(-0.3e1*_t24*_t73*_t80 + 0.2e1*_t38*_t75 + _t76*_t78));
  const double _t84 = _hc0[4]*_hc2[0]*_t2;
  const double _t86 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t27;
  const double _t87 = _hc0[2]*_t86;
  const double _t89 = _hc0[3]*_t11;
  const double _t91 = _t2*_t44;

  const double zk = _t10;
  const double dF_dna = _t10 + _t17*na;
  const double dF_dgaa = _t21*na;
  const double d2F_dna2 = 0.2e1*_t17 + _t33*na;
  const double d2F_dna_dgaa = _t21 + _t36*na;
  const double d2F_dgaa2 = _t41*na;
  const double d3F_dna3 = 0.3e1*_t33 + _t62*na;
  const double d3F_dna2_dgaa = 0.2e1*_t36 + _t68*na;
  const double d3F_dna_dgaa2 = _t41 + _t74*na;
  const double d3F_dgaa3 = _t81*na;
  const double d4F_dna4 = 0.4e1*_t62 + na*my_piecewise3(_t9, 0, (0.4e1 / 0.9e1)*_hc0[0]*_t44*_t59 + (0.1e1 / 0.324e3)*_hc2[14]*_t43*_t6*_t82/(M_PI * M_CBRTPI) + (0.1e1 / 0.324e3)*_t12*_t52 + (0.8e1 / 0.27e2)*_t14*_t90*_t91 + (0.3640e4 / 0.81e2)*_t15*_t82 + (0.6832e4 / 0.81e2)*_t26/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.1e1 / 0.324e3)*_t28*_t83 + (0.2240e4 / 0.81e2)*_t32*_t48 + (0.256e3 / 0.81e2)*_t37*_t88*_t89 + (0.64e2 / 0.3e1)*_t45*_t56*gaa + (0.1792e4 / 0.27e2)*_t47/pow(na, 0.8e1) + (0.20e2 / 0.9e1)*_t53*_t61 + (0.512e3 / 0.81e2)*_t79*_t84/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) + (0.32e2 / 0.27e2)*_t85*_t87*gaa);
  const double d4F_dna3_dgaa = 0.3e1*_t68 + na*my_piecewise3(_t9, 0, -0.8e1 / 0.9e1*_t1*_t85*_t89 - 0.1e1 / 0.108e3*_t19*_t60*_t92 - 0.1e1 / 0.36e2*_t19*_t82*_t91 - 0.1e1 / 0.108e3*_t35*_t83 - 0.176e3 / 0.9e1*_t45*_t63 - 0.476e3 / 0.27e2*_t49 - 0.1e1 / 0.108e3*_t52*_t64 - 0.38e2 / 0.9e1*_t57 - 0.64e2 / 0.27e2*_t84*_t88*gaa - 0.2e1 / 0.9e1*_t87*_t90);
  const double d4F_dna2_dgaa2 = 0.2e1*_t74 + na*my_piecewise3(_t9, 0, (0.7e1 / 0.9e1)*_hc2[0]*_t58*_t71 - 0.1e1 / 0.72e2*_t13*_t39*_t65 + (0.2e1 / 0.9e1)*_t18*_t89*_t90 - 0.1e1 / 0.72e2*_t31*_t39*_t67 - 0.1e1 / 0.72e2*_t39*_t66 + (0.38e2 / 0.9e1)*_t53*_t69 + (0.1e1 / 0.36e2)*_t70*_t82*_t86 + (0.1e1 / 0.72e2)*_t72*_t92 + (0.8e1 / 0.9e1)*_t84*_t85);
  const double d4F_dna_dgaa3 = _t81 + na*my_piecewise3(_t9, 0, -0.1e1 / 0.24e2*_hc0[1]*_t13*_t22*_t93 - 0.1e1 / 0.24e2*_hc0[1]*_t31*_t73*_t78 + (0.1e1 / 0.2e1)*_hc0[2]*_hc2[0]*_t23*_t51*_t80 + (0.1e1 / 0.8e1)*_hc0[2]*_hc2[5]*_t42*_t54*_t7*_t80 - 0.1e1 / 0.24e2*_t38*_t82*_t89 - 0.1e1 / 0.3e1*_t40*_t84*_t90);
  const double d4F_dgaa4 = na*my_piecewise3(_t9, 0, (0.1e1 / 0.16e2)*_hc2[0]*(0.15e2*_hc0[2]*_t23*_t73/(gaa * gaa * gaa) + 0.2e1*_hc0[4]*_t2*_t80*_t82 - _t75*_t93 - 0.15e2*_t76/pow(gaa, 0.7e1 / 0.2e1)));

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

  double _hc0[5];
  beefvdw_f(p, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc2[15];
  lda_x_spin(p, _t1/POW_1_3(na), _hc1[0], _hc2);
  double _hc3[5];
  beefvdw_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc3);
  double _hc4[15];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc1[0], _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc0[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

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

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gbb);
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t9 = -p->dens_threshold + nb <= 0;
  double _hc0[5];
  beefvdw_f(p, _t1*_t2, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t4/POW_1_3(na), _hc1[0], _hc2);
  double _hc3[5];
  beefvdw_f(p, _t5*_t6, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t4/POW_1_3(nb), _hc1[0], _hc4);
  const double _t8 = my_piecewise3(_t7, 0, _hc0[0]*_hc2[0]);
  const double _t10 = my_piecewise3(_t9, 0, _hc3[0]*_hc4[0]);
  const double _t11 = _hc0[1]*_hc2[0];
  const double _t12 = _hc3[1]*_hc4[0];

  const double zk = (_t10*nb + _t8*na)/(na + nb);
  const double dF_dna = _t8 + na*my_piecewise3(_t7, 0, -0.1e1 / 0.6e1*_t2*(_hc0[0]*_hc2[5]*_t3 + 0.8e1*_t1*_t11/na));
  const double dF_dnb = _t10 + nb*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t6*(_hc3[0]*_hc4[5]*_t3 + 0.8e1*_t12*_t5/nb));
  const double dF_dgaa = na*my_piecewise3(_t7, 0, (0.1e1 / 0.2e1)*_t11*_t2/_t1);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_t12*_t6/_t5);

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

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t32 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t33 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  double _hc0[5];
  beefvdw_f(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t4*_t6, _hc1[0], _hc2);
  double _hc3[5];
  beefvdw_f(p, _t9, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t10*_t6, _hc1[0], _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc0[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);
  const double _t15 = _hc2[5]*_t5;
  const double _t16 = _hc0[0]*_t15;
  const double _t17 = 0.8e1*_hc2[0];
  const double _t18 = _hc0[1]*_t1/na;
  const double _t19 = my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t2*(_t16 + _t17*_t18));
  const double _t20 = _hc4[5]*_t5;
  const double _t21 = _hc3[0]*_t20;
  const double _t22 = 0.8e1*_hc4[0];
  const double _t23 = _hc3[1]*_t7/nb;
  const double _t24 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t8*(_t21 + _t22*_t23));
  const double _t25 = _hc0[1]/_t1;
  const double _t26 = _hc2[0]*_t2;
  const double _t27 = my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_t25*_t26);
  const double _t28 = _hc3[1]/_t7;
  const double _t29 = _hc4[0]*_t8;
  const double _t30 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t28*_t29);

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + _t19*na;
  const double dF_dnb = _t14 + _t24*nb;
  const double dF_dgaa = _t27*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t30*nb;
  const double d2F_dna2 = 0.2e1*_t19 + na*my_piecewise3(_t11, 0, (0.1e1 / 0.36e2)*_t31*(_hc0[0]*_hc2[9]*_t32*_t4 + 0.16e2*_hc0[1]*_t15*_t3 + 0.64e2*_hc0[2]*_hc2[0]*_t31*gaa + 0.112e3*_hc2[0]*_t18 + 0.8e1*_t16));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t24 + nb*my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_t33*(_hc3[0]*_hc4[9]*_t10*_t32 + 0.16e2*_hc3[1]*_t20*_t9 + 0.64e2*_hc3[2]*_hc4[0]*_t33*gbb + 0.112e3*_hc4[0]*_t23 + 0.8e1*_t21));
  const double d2F_dna_dgaa = _t27 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.12e2*_t31*(_hc0[2]*_t17*_t2 + _t15*_t25*_t4 + _t17*_t25));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t30 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t33*(_hc3[2]*_t22*_t8 + _t10*_t20*_t28 + _t22*_t28));
  const double d2F_dgaa2 = na*my_piecewise3(_t11, 0, (0.1e1 / 0.4e1)*_t26*(-_hc0[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[2]*_t2/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t29*(-_hc3[1]/pow(gbb, 0.3e1 / 0.2e1) + _hc3[2]*_t8/gbb));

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

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = sqrt(gbb);
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / (POW_1_3(nb)));
  const double _t13 = -p->dens_threshold + na <= 0;
  const double _t15 = -p->dens_threshold + nb <= 0;
  const double _t29 = (0.1e1 / (_t1));
  const double _t33 = (0.1e1 / (_t9));
  const double _t37 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t41 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t46 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t58 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t59 = (0.1e1 / (_t58));
  const double _t60 = (0.1e1 / (gaa));
  const double _t62 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t63 = (0.1e1 / (_t62));
  const double _t64 = (0.1e1 / (gbb));
  const double _t66 = (0.1e1 / (na * na * na * na));
  const double _t67 = 0.3e1/M_PI;
  const double _t69 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t70 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t71 = pow(na, -0.6e1);
  const double _t72 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t73 = pow(na, -0.5e1);
  const double _t74 = (0.1e1 / (nb * nb * nb * nb));
  const double _t76 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t77 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t78 = pow(nb, -0.6e1);
  const double _t79 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t80 = pow(nb, -0.5e1);
  const double _t82 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t84 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[5];
  beefvdw_f(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t4*_t8, _hc1[0], _hc2);
  double _hc3[5];
  beefvdw_f(p, _t11, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t12*_t8, _hc1[0], _hc4);
  const double _t14 = my_piecewise3(_t13, 0, _hc0[0]*_hc2[0]);
  const double _t16 = my_piecewise3(_t15, 0, _hc3[0]*_hc4[0]);
  const double _t17 = _hc2[5]*_t7;
  const double _t18 = _hc0[0]*_t17;
  const double _t19 = 0.8e1*_hc2[0];
  const double _t20 = _hc0[1]*_t1;
  const double _t21 = _t20/na;
  const double _t22 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t2*(_t18 + _t19*_t21));
  const double _t23 = _hc4[5]*_t7;
  const double _t24 = _hc3[0]*_t23;
  const double _t25 = 0.8e1*_hc4[0];
  const double _t26 = _hc3[1]*_t9;
  const double _t27 = _t26/nb;
  const double _t28 = my_piecewise3(_t15, 0, -0.1e1 / 0.6e1*_t10*(_t24 + _t25*_t27));
  const double _t30 = _hc0[1]*_t29;
  const double _t31 = _hc2[0]*_t2;
  const double _t32 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t30*_t31);
  const double _t34 = _hc3[1]*_t33;
  const double _t35 = _hc4[0]*_t10;
  const double _t36 = my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_t34*_t35);
  const double _t38 = _hc0[2]*_hc2[0];
  const double _t39 = _t38*gaa;
  const double _t40 = 0.112e3*_hc2[0];
  const double _t42 = _hc2[9]*_t41;
  const double _t43 = _hc0[0]*_t42;
  const double _t44 = 0.16e2*_t17;
  const double _t45 = my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_t37*(_hc0[1]*_t3*_t44 + 0.8e1*_t18 + _t21*_t40 + 0.64e2*_t37*_t39 + _t4*_t43));
  const double _t47 = _hc3[2]*_hc4[0];
  const double _t48 = _t47*gbb;
  const double _t49 = 0.112e3*_hc4[0];
  const double _t50 = _hc4[9]*_t41;
  const double _t51 = _hc3[0]*_t50;
  const double _t52 = 0.16e2*_t23;
  const double _t53 = my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_t46*(_hc3[1]*_t11*_t52 + _t12*_t51 + 0.8e1*_t24 + _t27*_t49 + 0.64e2*_t46*_t48));
  const double _t54 = _t17*_t30;
  const double _t55 = my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t37*(_hc0[2]*_t19*_t2 + _t19*_t30 + _t4*_t54));
  const double _t56 = _t23*_t34;
  const double _t57 = my_piecewise3(_t15, 0, -0.1e1 / 0.12e2*_t46*(_hc3[2]*_t10*_t25 + _t12*_t56 + _t25*_t34));
  const double _t61 = my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t31*(-_hc0[1]*_t59 + _hc0[2]*_t2*_t60));
  const double _t65 = my_piecewise3(_t15, 0, (0.1e1 / 0.4e1)*_t35*(-_hc3[1]*_t63 + _hc3[2]*_t10*_t64));
  const double _t68 = _hc0[3]*_hc2[0];
  const double _t75 = _hc3[3]*_hc4[0];
  const double _t81 = _hc0[2]*_t60;
  const double _t83 = _hc3[2]*_t64;

  const double zk = (_t14*na + _t16*nb)/(na + nb);
  const double dF_dna = _t14 + _t22*na;
  const double dF_dnb = _t16 + _t28*nb;
  const double dF_dgaa = _t32*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t36*nb;
  const double d2F_dna2 = 0.2e1*_t22 + _t45*na;
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t28 + _t53*nb;
  const double d2F_dna_dgaa = _t32 + _t55*na;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t36 + _t57*nb;
  const double d2F_dgaa2 = _t61*na;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t65*nb;
  const double d3F_dna3 = 0.3e1*_t45 + na*my_piecewise3(_t13, 0, -0.1e1 / 0.108e3*_hc0[0]*_hc2[12]*_t66*_t67 - 0.8e1 / 0.9e1*_hc0[2]*_t17*_t71*gaa - 0.280e3 / 0.27e2*_hc2[0]*_t20/(na * na * na * na * POW_1_3(na)) - 0.22e2 / 0.9e1*_t17*_t20*_t72 - 0.14e2 / 0.27e2*_t18*_t69 - 0.1e1 / 0.9e1*_t20*_t42*_t73 - 0.112e3 / 0.9e1*_t39/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.9e1*_t43*_t70 - 0.64e2 / 0.27e2*_t58*_t68/pow(na, 0.7e1));
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = 0.3e1*_t53 + nb*my_piecewise3(_t15, 0, -0.1e1 / 0.108e3*_hc3[0]*_hc4[12]*_t67*_t74 - 0.8e1 / 0.9e1*_hc3[2]*_t23*_t78*gbb - 0.280e3 / 0.27e2*_hc4[0]*_t26/(nb * nb * nb * nb * POW_1_3(nb)) - 0.22e2 / 0.9e1*_t23*_t26*_t79 - 0.14e2 / 0.27e2*_t24*_t76 - 0.1e1 / 0.9e1*_t26*_t50*_t80 - 0.112e3 / 0.9e1*_t48/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.1e1 / 0.9e1*_t51*_t77 - 0.64e2 / 0.27e2*_t62*_t75/pow(nb, 0.7e1));
  const double d3F_dna2_dgaa = 0.2e1*_t55 + na*my_piecewise3(_t13, 0, (0.1e1 / 0.72e2)*_hc0[2]*_t44*_t73 + (0.8e1 / 0.9e1)*_t1*_t68*_t71 + (0.1e1 / 0.72e2)*_t30*_t40*_t69 + (0.1e1 / 0.72e2)*_t30*_t42*_t66 + (0.10e2 / 0.3e1)*_t38*_t72 + (0.1e1 / 0.3e1)*_t54*_t70);
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = 0.2e1*_t57 + nb*my_piecewise3(_t15, 0, (0.1e1 / 0.72e2)*_hc3[2]*_t52*_t80 + (0.1e1 / 0.72e2)*_t34*_t49*_t76 + (0.1e1 / 0.72e2)*_t34*_t50*_t74 + (0.10e2 / 0.3e1)*_t47*_t79 + (0.1e1 / 0.3e1)*_t56*_t77 + (0.8e1 / 0.9e1)*_t75*_t78*_t9);
  const double d3F_dna_dgaa2 = _t61 + na*my_piecewise3(_t13, 0, (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t37*_t59 + (0.1e1 / 0.24e2)*_hc0[1]*_hc2[5]*_t5*_t59*_t6*_t82 - 0.1e1 / 0.24e2*_hc0[3]*_t19*_t29*_t73 - 0.1e1 / 0.24e2*_t17*_t66*_t81 - 0.1e1 / 0.24e2*_t19*_t70*_t81);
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
  const double d3F_dnb_dgbb2 = _t65 + nb*my_piecewise3(_t15, 0, (0.1e1 / 0.3e1)*_hc3[1]*_hc4[0]*_t46*_t63 + (0.1e1 / 0.24e2)*_hc3[1]*_hc4[5]*_t5*_t6*_t63*_t84 - 0.1e1 / 0.24e2*_hc3[3]*_t25*_t33*_t80 - 0.1e1 / 0.24e2*_t23*_t74*_t83 - 0.1e1 / 0.24e2*_t25*_t77*_t83);
  const double d3F_dgaa3 = na*my_piecewise3(_t13, 0, (0.1e1 / 0.8e1)*_hc2[0]*(0.3e1*_hc0[1]*_t2/pow(gaa, 0.5e1 / 0.2e1) - 0.3e1*_hc0[2]*_t82/(gaa * gaa) + _hc0[3]*_t59*_t66));
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = nb*my_piecewise3(_t15, 0, (0.1e1 / 0.8e1)*_hc4[0]*(0.3e1*_hc3[1]*_t10/pow(gbb, 0.5e1 / 0.2e1) - 0.3e1*_hc3[2]*_t84/(gbb * gbb) + _hc3[3]*_t63*_t74));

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

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = sqrt(gbb);
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / (POW_1_3(nb)));
  const double _t13 = -p->dens_threshold + na <= 0;
  const double _t15 = -p->dens_threshold + nb <= 0;
  const double _t29 = (0.1e1 / (_t1));
  const double _t33 = (0.1e1 / (_t9));
  const double _t37 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t41 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t46 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t58 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t59 = (0.1e1 / (_t58));
  const double _t61 = (0.1e1 / (gaa));
  const double _t63 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t64 = (0.1e1 / (_t63));
  const double _t66 = (0.1e1 / (gbb));
  const double _t68 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t70 = (0.1e1 / (na * na * na * na));
  const double _t71 = (0.1e1 / (M_PI));
  const double _t72 = 0.3e1*_t71;
  const double _t75 = 0.1120e4/(na * na * na * na * POW_1_3(na));
  const double _t76 = pow(na, -0.7e1);
  const double _t79 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t80 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t81 = pow(na, -0.6e1);
  const double _t84 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t86 = pow(na, -0.5e1);
  const double _t89 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t91 = (0.1e1 / (nb * nb * nb * nb));
  const double _t94 = 0.1120e4/(nb * nb * nb * nb * POW_1_3(nb));
  const double _t95 = pow(nb, -0.7e1);
  const double _t98 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t99 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t100 = pow(nb, -0.6e1);
  const double _t103 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t105 = pow(nb, -0.5e1);
  const double _t114 = 0.24e2*_t80;
  const double _t122 = 0.24e2*_t99;
  const double _t126 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t130 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t134 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t135 = 0.3e1*_t134;
  const double _t136 = (gaa * gaa);
  const double _t137 = (0.1e1 / (_t136));
  const double _t141 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t142 = 0.3e1*_t141;
  const double _t143 = (gbb * gbb);
  const double _t144 = (0.1e1 / (_t143));
  const double _t146 = 0.144e3*_t71;
  const double _t147 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t148 = 0.3e1*_t5/(M_PI * M_CBRTPI);
  const double _t149 = 0.320e3*_t84;
  const double _t150 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t151 = 0.96e2*_t71;
  const double _t152 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t154 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t155 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t156 = 0.320e3*_t103;
  const double _t157 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t158 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t160 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  double _hc0[5];
  beefvdw_f(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t4*_t8, _hc1[0], _hc2);
  double _hc3[5];
  beefvdw_f(p, _t11, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t12*_t8, _hc1[0], _hc4);
  const double _t14 = my_piecewise3(_t13, 0, _hc0[0]*_hc2[0]);
  const double _t16 = my_piecewise3(_t15, 0, _hc3[0]*_hc4[0]);
  const double _t17 = _hc2[5]*_t7;
  const double _t18 = _hc0[0]*_t17;
  const double _t19 = 0.8e1*_hc2[0];
  const double _t20 = _hc0[1]*_t1;
  const double _t21 = _t20/na;
  const double _t22 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t2*(_t18 + _t19*_t21));
  const double _t23 = _hc4[5]*_t7;
  const double _t24 = _hc3[0]*_t23;
  const double _t25 = 0.8e1*_hc4[0];
  const double _t26 = _hc3[1]*_t9;
  const double _t27 = _t26/nb;
  const double _t28 = my_piecewise3(_t15, 0, -0.1e1 / 0.6e1*_t10*(_t24 + _t25*_t27));
  const double _t30 = _hc0[1]*_t29;
  const double _t31 = _hc2[0]*_t2;
  const double _t32 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t30*_t31);
  const double _t34 = _hc3[1]*_t33;
  const double _t35 = _hc4[0]*_t10;
  const double _t36 = my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_t34*_t35);
  const double _t38 = _hc0[2]*_hc2[0];
  const double _t39 = _t38*gaa;
  const double _t40 = 0.112e3*_hc2[0];
  const double _t42 = _hc2[9]*_t41;
  const double _t43 = _hc0[0]*_t42;
  const double _t44 = 0.16e2*_t17;
  const double _t45 = my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_t37*(_hc0[1]*_t3*_t44 + 0.8e1*_t18 + _t21*_t40 + 0.64e2*_t37*_t39 + _t4*_t43));
  const double _t47 = _hc3[2]*_hc4[0];
  const double _t48 = _t47*gbb;
  const double _t49 = 0.112e3*_hc4[0];
  const double _t50 = _hc4[9]*_t41;
  const double _t51 = _hc3[0]*_t50;
  const double _t52 = 0.16e2*_t23;
  const double _t53 = my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_t46*(_hc3[1]*_t11*_t52 + _t12*_t51 + 0.8e1*_t24 + _t27*_t49 + 0.64e2*_t46*_t48));
  const double _t54 = _t17*_t30;
  const double _t55 = my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t37*(_hc0[2]*_t19*_t2 + _t19*_t30 + _t4*_t54));
  const double _t56 = _t23*_t34;
  const double _t57 = my_piecewise3(_t15, 0, -0.1e1 / 0.12e2*_t46*(_hc3[2]*_t10*_t25 + _t12*_t56 + _t25*_t34));
  const double _t60 = _hc0[1]*_t59;
  const double _t62 = my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t31*(_hc0[2]*_t2*_t61 - _t60));
  const double _t65 = _hc3[1]*_t64;
  const double _t67 = my_piecewise3(_t15, 0, (0.1e1 / 0.4e1)*_t35*(_hc3[2]*_t10*_t66 - _t65));
  const double _t69 = _t38*_t68;
  const double _t73 = _hc0[0]*_hc2[12];
  const double _t74 = _hc2[0]*_t20;
  const double _t77 = 0.256e3*_hc2[0];
  const double _t78 = _hc0[3]*_t58;
  const double _t82 = _hc0[2]*_t17;
  const double _t83 = _t81*_t82;
  const double _t85 = _t17*_t20;
  const double _t87 = _t20*_t42;
  const double _t88 = my_piecewise3(_t13, 0, -0.14e2 / 0.27e2*_t18*_t79 - 0.1e1 / 0.9e1*_t43*_t80 - 0.112e3 / 0.9e1*_t69*gaa - 0.1e1 / 0.108e3*_t70*_t72*_t73 - 0.1e1 / 0.108e3*_t74*_t75 - 0.1e1 / 0.108e3*_t76*_t77*_t78 - 0.8e1 / 0.9e1*_t83*gaa - 0.22e2 / 0.9e1*_t84*_t85 - 0.1e1 / 0.9e1*_t86*_t87);
  const double _t90 = _t47*_t89;
  const double _t92 = _hc3[0]*_hc4[12];
  const double _t93 = _hc4[0]*_t26;
  const double _t96 = 0.256e3*_hc4[0];
  const double _t97 = _hc3[3]*_t63;
  const double _t101 = _hc3[2]*_t23;
  const double _t102 = _t100*_t101;
  const double _t104 = _t23*_t26;
  const double _t106 = _t26*_t50;
  const double _t107 = my_piecewise3(_t15, 0, -0.8e1 / 0.9e1*_t102*gbb - 0.22e2 / 0.9e1*_t103*_t104 - 0.1e1 / 0.9e1*_t105*_t106 - 0.14e2 / 0.27e2*_t24*_t98 - 0.1e1 / 0.9e1*_t51*_t99 - 0.1e1 / 0.108e3*_t72*_t91*_t92 - 0.112e3 / 0.9e1*_t90*gbb - 0.1e1 / 0.108e3*_t93*_t94 - 0.1e1 / 0.108e3*_t95*_t96*_t97);
  const double _t108 = _t38*_t84;
  const double _t109 = _t40*_t79;
  const double _t110 = 0.64e2*_hc2[0];
  const double _t111 = _hc0[3]*_t1;
  const double _t112 = _t82*_t86;
  const double _t113 = _t42*_t70;
  const double _t115 = my_piecewise3(_t13, 0, (0.10e2 / 0.3e1)*_t108 + (0.1e1 / 0.72e2)*_t109*_t30 + (0.1e1 / 0.72e2)*_t110*_t111*_t81 + (0.2e1 / 0.9e1)*_t112 + (0.1e1 / 0.72e2)*_t113*_t30 + (0.1e1 / 0.72e2)*_t114*_t54);
  const double _t116 = _t103*_t47;
  const double _t117 = _t49*_t98;
  const double _t118 = 0.64e2*_hc4[0];
  const double _t119 = _hc3[3]*_t9;
  const double _t120 = _t101*_t105;
  const double _t121 = _t50*_t91;
  const double _t123 = my_piecewise3(_t15, 0, (0.1e1 / 0.72e2)*_t100*_t118*_t119 + (0.10e2 / 0.3e1)*_t116 + (0.1e1 / 0.72e2)*_t117*_t34 + (0.2e1 / 0.9e1)*_t120 + (0.1e1 / 0.72e2)*_t121*_t34 + (0.1e1 / 0.72e2)*_t122*_t56);
  const double _t124 = _t19*_t61;
  const double _t125 = _hc0[3]*_t29;
  const double _t127 = my_piecewise3(_t13, 0, (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t37*_t59 + (0.1e1 / 0.24e2)*_hc0[1]*_hc2[5]*_t126*_t5*_t59*_t6 - 0.1e1 / 0.24e2*_hc0[2]*_t124*_t80 - 0.1e1 / 0.24e2*_t125*_t19*_t86 - 0.1e1 / 0.24e2*_t61*_t70*_t82);
  const double _t128 = _t25*_t66;
  const double _t129 = _hc3[3]*_t33;
  const double _t131 = my_piecewise3(_t15, 0, (0.1e1 / 0.3e1)*_hc3[1]*_hc4[0]*_t46*_t64 + (0.1e1 / 0.24e2)*_hc3[1]*_hc4[5]*_t130*_t5*_t6*_t64 - 0.1e1 / 0.24e2*_hc3[2]*_t128*_t99 - 0.1e1 / 0.24e2*_t101*_t66*_t91 - 0.1e1 / 0.24e2*_t105*_t129*_t25);
  const double _t132 = _hc0[3]*_t70;
  const double _t133 = _hc0[1]*_t2;
  const double _t138 = my_piecewise3(_t13, 0, (0.1e1 / 0.8e1)*_hc2[0]*(-0.3e1*_hc0[2]*_t126*_t137 + _t132*_t59 + _t133*_t135));
  const double _t139 = _hc3[3]*_t91;
  const double _t140 = _hc3[1]*_t10;
  const double _t145 = my_piecewise3(_t15, 0, (0.1e1 / 0.8e1)*_hc4[0]*(-0.3e1*_hc3[2]*_t130*_t144 + _t139*_t64 + _t140*_t142));
  const double _t153 = _hc0[2]*_t42;
  const double _t159 = _hc3[2]*_t50;

  const double zk = (_t14*na + _t16*nb)/(na + nb);
  const double dF_dna = _t14 + _t22*na;
  const double dF_dnb = _t16 + _t28*nb;
  const double dF_dgaa = _t32*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t36*nb;
  const double d2F_dna2 = 0.2e1*_t22 + _t45*na;
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t28 + _t53*nb;
  const double d2F_dna_dgaa = _t32 + _t55*na;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t36 + _t57*nb;
  const double d2F_dgaa2 = _t62*na;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t67*nb;
  const double d3F_dna3 = 0.3e1*_t45 + _t88*na;
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = _t107*nb + 0.3e1*_t53;
  const double d3F_dna2_dgaa = _t115*na + 0.2e1*_t55;
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _t123*nb + 0.2e1*_t57;
  const double d3F_dna_dgaa2 = _t127*na + _t62;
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
  const double d3F_dnb_dgbb2 = _t131*nb + _t67;
  const double d3F_dgaa3 = _t138*na;
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _t145*nb;
  const double d4F_dna4 = 0.4e1*_t88 + na*my_piecewise3(_t13, 0, (0.1e1 / 0.648e3)*_hc0[0]*_hc2[14]*_t147*_t148 + (0.256e3 / 0.81e2)*_hc0[4]*_hc2[0]*_t136/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) + (0.896e3 / 0.27e2)*_hc2[0]*_t78/pow(na, 0.8e1) + (0.1e1 / 0.648e3)*_hc2[12]*_t150*_t151*_t20 + (0.1e1 / 0.648e3)*_t146*_t73*_t86 + (0.3640e4 / 0.81e2)*_t147*_t74 + (0.1e1 / 0.648e3)*_t149*_t43 + (0.8e1 / 0.27e2)*_t152*_t153*gaa + (0.128e3 / 0.81e2)*_t154*_t17*_t78 + (0.1e1 / 0.648e3)*_t18*_t75 + (0.6832e4 / 0.81e2)*_t39/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.1120e4 / 0.81e2)*_t68*_t85 + (0.32e2 / 0.3e1)*_t76*_t82*gaa + (0.10e2 / 0.9e1)*_t81*_t87);
  const double d4F_dna3_dnb = 0;
  const double d4F_dna2_dnb2 = 0;
  const double d4F_dna_dnb3 = 0;
  const double d4F_dnb4 = 0.4e1*_t107 + nb*my_piecewise3(_t15, 0, (0.1e1 / 0.648e3)*_hc3[0]*_hc4[14]*_t148*_t155 + (0.256e3 / 0.81e2)*_hc3[4]*_hc4[0]*_t143/(nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + (0.896e3 / 0.27e2)*_hc4[0]*_t97/pow(nb, 0.8e1) + (0.1e1 / 0.648e3)*_hc4[12]*_t151*_t157*_t26 + (0.10e2 / 0.9e1)*_t100*_t106 + (0.32e2 / 0.3e1)*_t101*_t95*gbb + (0.1120e4 / 0.81e2)*_t104*_t89 + (0.1e1 / 0.648e3)*_t105*_t146*_t92 + (0.3640e4 / 0.81e2)*_t155*_t93 + (0.1e1 / 0.648e3)*_t156*_t51 + (0.8e1 / 0.27e2)*_t158*_t159*gbb + (0.128e3 / 0.81e2)*_t160*_t23*_t97 + (0.1e1 / 0.648e3)*_t24*_t94 + (0.6832e4 / 0.81e2)*_t48/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double d4F_dna3_dgaa = 0.3e1*_t115 + na*my_piecewise3(_t13, 0, -0.1e1 / 0.216e3*_hc0[4]*_t154*_t77*gaa - 0.88e2 / 0.9e1*_hc2[0]*_t111*_t76 - 0.1e1 / 0.216e3*_hc2[0]*_t30*_t75 - 0.1e1 / 0.216e3*_hc2[12]*_t147*_t30*_t72 - 0.4e1 / 0.9e1*_t111*_t152*_t17 - 0.1e1 / 0.216e3*_t149*_t54 - 0.1e1 / 0.18e2*_t150*_t153 - 0.1e1 / 0.9e1*_t30*_t42*_t86 - 0.476e3 / 0.27e2*_t69 - 0.19e2 / 0.9e1*_t83);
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
  const double d4F_dnb3_dgbb = 0.3e1*_t123 + nb*my_piecewise3(_t15, 0, -0.1e1 / 0.216e3*_hc3[4]*_t160*_t96*gbb - 0.88e2 / 0.9e1*_hc4[0]*_t119*_t95 - 0.1e1 / 0.216e3*_hc4[0]*_t34*_t94 - 0.1e1 / 0.216e3*_hc4[12]*_t155*_t34*_t72 - 0.19e2 / 0.9e1*_t102 - 0.1e1 / 0.9e1*_t105*_t34*_t50 - 0.4e1 / 0.9e1*_t119*_t158*_t23 - 0.1e1 / 0.216e3*_t156*_t56 - 0.1e1 / 0.18e2*_t157*_t159 - 0.476e3 / 0.27e2*_t90);
  const double d4F_dna2_dgaa2 = 0.2e1*_t127 + na*my_piecewise3(_t13, 0, (0.1e1 / 0.144e3)*_hc0[4]*_t110*_t152 + (0.19e2 / 0.9e1)*_hc2[0]*_t125*_t81 + (0.7e1 / 0.9e1)*_t108*_t61 - 0.1e1 / 0.144e3*_t109*_t60 + (0.1e1 / 0.6e1)*_t112*_t61 - 0.1e1 / 0.144e3*_t113*_t60 - 0.1e1 / 0.144e3*_t114*_t17*_t60 + (0.1e1 / 0.144e3)*_t125*_t150*_t44 + (0.1e1 / 0.144e3)*_t147*_t153*_t61);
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
  const double d4F_dnb2_dgbb2 = 0.2e1*_t131 + nb*my_piecewise3(_t15, 0, (0.1e1 / 0.144e3)*_hc3[4]*_t118*_t158 + (0.19e2 / 0.9e1)*_hc4[0]*_t100*_t129 + (0.7e1 / 0.9e1)*_t116*_t66 - 0.1e1 / 0.144e3*_t117*_t65 + (0.1e1 / 0.6e1)*_t120*_t66 - 0.1e1 / 0.144e3*_t121*_t65 - 0.1e1 / 0.144e3*_t122*_t23*_t65 + (0.1e1 / 0.144e3)*_t129*_t157*_t52 + (0.1e1 / 0.144e3)*_t155*_t159*_t66);
  const double d4F_dna_dgaa3 = _t138 + na*my_piecewise3(_t13, 0, -0.1e1 / 0.2e1*_hc0[1]*_hc2[0]*_t134*_t37 - 0.1e1 / 0.48e2*_hc0[1]*_t126*_t135*_t17 + (0.1e1 / 0.2e1)*_hc0[2]*_hc2[0]*_t137*_t80 + (0.1e1 / 0.16e2)*_hc0[2]*_hc2[5]*_t137*_t5*_t6*_t70 - 0.1e1 / 0.48e2*_hc0[3]*_t147*_t17*_t59 - 0.1e1 / 0.48e2*_hc0[4]*_t124*_t150);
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
  const double d4F_dnb_dgbb3 = _t145 + nb*my_piecewise3(_t15, 0, -0.1e1 / 0.2e1*_hc3[1]*_hc4[0]*_t141*_t46 - 0.1e1 / 0.48e2*_hc3[1]*_t130*_t142*_t23 + (0.1e1 / 0.2e1)*_hc3[2]*_hc4[0]*_t144*_t99 + (0.1e1 / 0.16e2)*_hc3[2]*_hc4[5]*_t144*_t5*_t6*_t91 - 0.1e1 / 0.48e2*_hc3[3]*_t155*_t23*_t64 - 0.1e1 / 0.48e2*_hc3[4]*_t128*_t157);
  const double d4F_dgaa4 = na*my_piecewise3(_t13, 0, (0.1e1 / 0.16e2)*_hc2[0]*(0.15e2*_hc0[2]*_t126/(gaa * gaa * gaa) + _hc0[4]*_t137*_t147 - 0.6e1*_t132*_t134 - 0.15e2*_t133/pow(gaa, 0.7e1 / 0.2e1)));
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
  const double d4F_dgbb4 = nb*my_piecewise3(_t15, 0, (0.1e1 / 0.16e2)*_hc4[0]*(0.15e2*_hc3[2]*_t130/(gbb * gbb * gbb) + _hc3[4]*_t144*_t155 - 0.6e1*_t139*_t141 - 0.15e2*_t140/pow(gbb, 0.7e1 / 0.2e1)));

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
