/*
  Generated from python/mgga_exc/mgga_x_mcml.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mcml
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

static inline void mgga_alpha(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);

  const double f = (0.5e1 / 0.72e2)*_t1*(0.8e1*t - (x * x));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.5e1 / 0.9e1)*_t1;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -0.5e1 / 0.36e2*_t1*x;
  out[2] = df_dx;
#endif
}

static inline void mbeef_xi(const xc_func_type *p, double p_, double *out) {

  const double _t1 = (0.1e1 / ((p_ + 6.5124000000000004)));
  const double _t2 = _t1*p_;

  const double f = 0.2e1*_t2 - 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = 0.2e1*_t1*(0.1e1 - _t2);
  out[1] = df_dp_;
#endif
}

static inline void mbeef_xj0(const xc_func_type *p, double a, double *out) {

  const double _t1 = a - 0.1e1;
  const double _t2 = a + 0.1e1;
  const double _t3 = (a * a * a);
  const double _t4 = (0.1e1 / ((_t3*(0.4e1*_t3 + 0.1e1) + 0.1e1)));

  const double f = -(_t1 * _t1 * _t1)*(_t2 * _t2 * _t2)*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = 0.3e1*(_t1 * _t1)*(_t2 * _t2)*_t4*(_t1*_t2*_t4*(a * a)*(0.8e1*_t3 + 0.1e1) - 0.2e1*a);
  out[1] = df_da;
#endif
}

static inline void mbeef_xj(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 10000.0;
  const double _t2 = a >= 10000.0;
  const double _t3 = my_piecewise3(_t1, a, 10000.0);
  const double _t4 = (0.1e1 / (_t3 * _t3 * _t3));
  double _hc0[2];
  mbeef_xj0(p, my_piecewise3(_t1, 10000.0, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.16e2)*_t4 - 0.1e1 / 0.4e1 + (0.3e1 / 0.4e1)/(_t3 * _t3), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, -0.3e1 / 0.16e2*_t4*(0.8e1 + (0.1e1 / (_t3)))*my_piecewise3(_t1, 0.1e1, 0), _hc0[1]*my_piecewise3(_t1, 0, 0.1e1));
  out[1] = df_da;
#endif
}

static inline void mbeef_expansion(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[3];
  mgga_alpha(p, x, t, _hc0);
  double _hc1[2];
  mbeef_xj(p, _hc0[0], _hc1);
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t3 = ((_hc1[0]) * (_hc1[0]));
  const double _t4 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t5 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t6 = pow(_hc1[0], 0.5e1);
  const double _t7 = pow(_hc1[0], 0.6e1);
  const double _t14 = 0.3e1*_t3 - 0.1e1;
  const double _t17 = 0.5e1*_t3;
  const double _t18 = _t17 - 0.3e1;
  const double _t22 = -0.30e2*_t3;
  const double _t23 = _t22 + 0.35e2*_t5 + 0.3e1;
  const double _t27 = (0.1e1 / 0.2e1)*_t14;
  const double _t28 = -0.70e2*_t3 + 0.63e2*_t5 + 0.15e2;
  const double _t31 = (0.1e1 / 0.2e1)*_t18;
  const double _t32 = _hc1[0]*_t31;
  const double _t41 = 0.105e3*_t3 - 0.315e3*_t5 + 0.231e3*_t7 - 0.5e1;
  const double _t45 = (0.1e1 / 0.8e1)*_t23;
  const double _t46 = 0.429e3*_t7;
  const double _t47 = 0.315e3*_t3 + _t46 - 0.693e3*_t5 - 0.35e2;
  const double _t52 = (0.1e1 / 0.8e1)*_t28;
  const double _t53 = _hc1[0]*_t52;
  const double _t62 = (0.1e1 / 0.16e2)*_t41;
  const double _t69 = (0.1e1 / 0.16e2)*_t47;
  const double _t70 = _hc1[0]*_t69;
#ifndef XC_DONT_COMPILE_VXC
  const double _t91 = 0.011765768981988274*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t93 = 0.09636448540578502*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t94 = 0.11775890511466263*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t95 = 0.4376725790482007*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t96 = 0.17131022505250731*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t97 = 0.47225184058624103*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t98 = 0.3e1*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t100 = _t17 - 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t104 = 0.7e1*_t3 - 0.3e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t107 = -0.14e2*_t3 + 0.21e2*_t5 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t110 = (0.3e1 / 0.2e1)*_t100;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t112 = _t22 + 0.33e2*_t5 + 0.5e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t114 = (0.5e1 / 0.2e1)*_t104;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t115 = _hc1[0]*_t114;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t123 = 0.135e3*_t3 + _t46 - 0.495e3*_t5 - 0.5e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t126 = (0.15e2 / 0.8e1)*_t107;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t130 = (0.21e2 / 0.8e1)*_t112;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t131 = _hc1[0]*_t130;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t140 = (0.7e1 / 0.16e2)*_t123;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t158 = _hc0[2]*_hc1[1];
#endif
  double _hc2[2];
  mbeef_xi(p, (0.1e1 / 0.24e2)*_t1*(x * x), _hc2);
  const double _t2 = 0.1179363564823021*_hc2[0];
  const double _t8 = ((_hc2[0]) * (_hc2[0]));
  const double _t9 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t10 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t11 = pow(_hc2[0], 0.5e1);
  const double _t12 = pow(_hc2[0], 0.6e1);
  const double _t13 = 0.02156940987454029*_t8 - 0.00718980329151343;
  const double _t15 = _hc2[0]*_t14;
  const double _t16 = _hc2[0]*(0.0257642857356527*_t8 - 0.01545857144139162);
  const double _t19 = _hc1[0]*_hc2[0];
  const double _t20 = _t18*_t19;
  const double _t21 = 0.073640660042522694*_t10 - 0.063120565750733737*_t8 + 0.0063120565750733737;
  const double _t24 = _hc2[0]*_t23;
  const double _t25 = _hc2[0]*(0.0020296500388975755*_t10 - 0.002255166709886195*_t8 + 0.0004832500092613275);
  const double _t26 = 0.0017307105687382335*_t8 - 0.00057690352291274451;
  const double _t29 = _t19*_t28;
  const double _t30 = 0.0014462056949261749*_t8 - 0.00048206856497539165;
  const double _t33 = 0.001772574203302811*_t8 - 0.0010635445219816866;
  const double _t34 = _hc2[0]*_t27;
  const double _t35 = 0.015320922596759935*_t8;
  const double _t36 = 0.033706029712871857*_t12;
  const double _t37 = -0.045962767790279806*_t10 + _t35 + _t36 - 0.00072956774270285405;
  const double _t38 = 0.0092819654283026075*_t8 - 0.0055691792569815646;
  const double _t39 = _t19*_t31;
  const double _t40 = _hc2[0]*(-0.016623237875464927*_t10 + 0.010290575827668764*_t12 + 0.0075560172161204213*_t8 - 0.00083955746845782459);
  const double _t42 = _hc2[0]*_t41;
  const double _t43 = 0.00059950127801264313*_t10 - 0.00051385823829655126*_t8 + 5.1385823829655126e-5;
  const double _t44 = 0.002795824321515372*_t8 - 0.000931941440505124;
  const double _t48 = _t19*_t47;
  const double _t49 = 0.0056108143558720925*_t10 - 0.004809269447890365*_t8 + 0.0004809269447890365;
  const double _t50 = 0.052532932717643702*_t10 - 0.058369925241826335*_t8 + 0.012507841123248501;
  const double _t51 = 0.0017845024574271195*_t8 - 0.0005948341524757065;
  const double _t54 = 0.0062373763763686625*_t8 - 0.0037424258258211975;
  const double _t55 = _hc2[0]*_t45;
  const double _t56 = 0.0017820228716880566*_t10 - 0.0019800254129867295*_t8 + 0.00042429115992572775;
  const double _t57 = 0.00041822647701582425*_t8 - 0.00025093588620949455;
  const double _t58 = _t19*_t52;
  const double _t59 = -0.10824409815513929*_t10 + 0.079379005313768809*_t12 + 0.036081366051713095*_t8 - 0.0017181602881768141;
  const double _t60 = 0.0018321747096235209*_t10 - 0.0015704354653915894*_t8 + 0.00015704354653915894;
  const double _t61 = 0.0019324591909194255*_t8 - 0.00064415306363980849;
  const double _t63 = 0.042722346728812577*_t8;
  const double _t64 = -0.12816704018643773*_t10 + 0.093989162803387668*_t12 + _t63 - 0.0020343974632767893;
  const double _t65 = -0.061563998720232898*_t10 + 0.038111046826810841*_t12 + 0.027983635781924044*_t8 - 0.0031092928646582272;
  const double _t66 = 0.0011908612191390416*_t10 - 0.0010207381878334643*_t8 + 0.00010207381878334642;
  const double _t67 = 0.0079536024504265376*_t10 - 0.0088373360560294861*_t8 + 0.0018937148691491756;
  const double _t68 = 0.0017634217151376345*_t8 - 0.0005878072383792115;
  const double _t71 = 0.0015146242085440145*_t8 - 0.00090877452512640869;
  const double _t72 = _hc2[0]*_t62;
  const double _t73 = -0.53851638967240784*_t10 + 0.3333672888448239*_t12 + 0.24478017712382174*_t8 - 0.027197797458202416;
  const double _t74 = 0.0046225592311189536*_t10 - 0.0051361769234655039*_t8 + 0.001100609340742608;
  const double _t75 = 0.001078102939810763*_t8 - 0.0006468617638864578;
  const double _t76 = _t19*_t69;
  const double _t77 = -0.0083283330380128653*_t10 + 0.0061074442278761012*_t12 + 0.002776111012670955*_t8 - 0.00013219576250814072;
  const double _t78 = 0.0012145263550305834*_t10 - 0.0010410225900262144*_t8 + 0.00010410225900262144;
  const double _t79 = -0.022374564681547673*_t10 + 0.016408014099801627*_t12 + 0.0074581882271825577*_t8 - 0.00035515182034202656;
  const double _t80 = -0.10644159134660176*_t10 + 0.06589241369075347*_t12 + 0.048382541521182618*_t8 - 0.0053758379467980687;
  const double _t81 = 1.4056626242394282e-5*_t10 - 1.2048536779195099e-5*_t8 + 1.2048536779195099e-6;
  const double _t82 = 0.012778143453756655*_t10 - 0.014197937170840728*_t8 + 0.0030424151080372988;
  const double _t83 = -0.065942162903880476*_t10 + 0.040821338940497437*_t12 + 0.029973710410854761*_t8 - 0.0033304122678727513;
  const double _t84 = 0.0017346732669513426*_t10 - 0.0019274147410570474*_t8 + 0.00041301744451222444;
  const double _t85 = 0.0027961883328759444*_t8;
  const double _t86 = -0.008388564998627833*_t10 + 0.0061516143323270776*_t12 + _t85 - 0.00013315182537504497;
  const double _t87 = 0.0024984478281990229*_t8;
  const double _t88 = -0.0074953434845970685*_t10 + 0.0054965852220378502*_t12 + _t87 - 0.00011897370610471538;
  const double _t89 = -0.015949912291855091*_t10 + 0.0098737552282912471*_t12 + 0.0072499601326614053*_t8 - 0.00080555112585126725;
  const double _t90 = -0.016006150840254303*_t10 + 0.0099085695677764733*_t12 + 0.0072755231092065014*_t8 - 0.00080839145657850015;
#ifndef XC_DONT_COMPILE_VXC
  const double _t92 = 0.00538391567059323*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t99 = _t26*_t98;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t101 = 0.003187998536662809*_hc2[0]*_t100;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t102 = _hc2[0]*_t98;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t103 = _t102*_t33;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t105 = 0.0072882138024590876*_t104*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t106 = _t43*_t98;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t108 = 0.0037636788732340257*_hc2[0]*_t107;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t109 = _t102*_t50;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t111 = _t110*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t113 = 0.0039154171306977143*_t112*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t116 = _t115*_t44;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t117 = _hc2[0]*_t110;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t118 = _t117*_t38;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t119 = _t114*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t120 = _t119*_t54;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t121 = _t59*_t98;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t122 = _t102*_t65;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t124 = 0.0008488220624729545*_hc2[0]*_t123;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t125 = _t110*_t49;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t127 = _t126*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t128 = _t115*_t60;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t129 = _t117*_t56;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t132 = _t131*_t61;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t133 = _hc2[0]*_t126;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t134 = _t133*_t57;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t135 = _t119*_t67;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t136 = _t130*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t137 = _t136*_t71;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t138 = _t110*_t64;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t139 = _t126*_t66;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t141 = _t140*_t68;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t142 = _t115*_t77;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t143 = _t117*_t73;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t144 = _t131*_t78;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t145 = _t133*_t74;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t146 = _hc2[0]*_t140;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t147 = _t146*_t75;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t148 = _t119*_t80;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t149 = _t136*_t82;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t150 = _t126*_t79;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t151 = _t140*_t81;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t152 = _t131*_t86;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t153 = _t133*_t83;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t154 = _t146*_t84;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t155 = _t136*_t89;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t156 = _t140*_t88;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t157 = _t146*_t90;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t159 = _hc2[1]*_t1*x;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t160 = _hc1[0]*_t159;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t161 = _t159*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t162 = _t159*_t27;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t163 = _t159*_t32;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t164 = _t159*_t34;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t165 = _t159*_t39;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t166 = _t159*_t45;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t167 = _t159*_t53;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t168 = _t159*_t55;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t169 = _t159*_t58;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t170 = _t159*_t62;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t171 = _t159*_t70;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t172 = _t159*_t72;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t173 = _t159*_t76;
#endif

  const double f = -0.06746454865517729*pow(_hc1[0], 0.7e1) - _hc1[0]*_t13 - _hc1[0]*_t16 + _hc1[0]*_t2 + _hc1[0]*_t21 - _hc1[0]*_t25 + _hc1[0]*_t37 + _hc1[0]*_t40 + 0.20748619661467273*_hc1[0] + 0.015682422300093093*pow(_hc2[0], 0.7e1) - 0.16159106071513224*_hc2[0] - 0.0010470532939127497*_t10 - 0.015887583418757175*_t11 + 0.022419222998949864*_t12 + 0.000897319278432205*_t15 + 0.001062666178887603*_t20 + 0.00036441069012295438*_t24 - _t26*_t27 + _t27*_t43 - _t27*_t59 + 0.00025091192488226838*_t29 - 0.0058828844909941372*_t3 - _t30*_t32 + _t32*_t49 - _t32*_t64 - _t33*_t34 + _t34*_t50 + _t34*_t65 + _t38*_t39 + _t39*_t56 + _t39*_t73 - 0.032121495135261673*_t4 + 9.3224217397564625e-5*_t42 - _t44*_t45 + _t45*_t60 + _t45*_t77 + 0.0001212602946389935*_t48 + 0.029439726278665657*_t5 - _t51*_t53 - _t53*_t66 + _t53*_t79 - _t54*_t55 - _t55*_t67 + _t55*_t80 + _t57*_t58 - _t58*_t74 + _t58*_t83 + 0.08753451580964014*_t6 - _t61*_t62 + _t62*_t78 + _t62*_t86 - _t68*_t70 - 0.028551704175417885*_t7 + _t70*_t81 + _t70*_t88 - _t71*_t72 - _t72*_t82 - _t72*_t89 + _t75*_t76 - _t76*_t84 - _t76*_t90 - 0.37102687351218925*_t8 + 0.0074168801870361914*_t9 + 1.188675387736428;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_hc1[1]*(0.027677892252242888*_t10 + _t101 - _t103 + _t105 + _t106 + _t108 + _t109 - _t111 + _t113 - _t116 + _t118 - _t120 - _t121 + _t122 + _t124 + _t125 - _t127 + _t128 + _t129 - _t132 + _t134 - _t135 - _t137 - _t138 - _t139 - _t141 + _t142 + _t143 + _t144 - _t145 + _t147 + _t148 - _t149 + _t150 + _t151 + _t152 + _t153 - _t154 - _t155 + _t156 - _t157 - _t16 + _t2 - _t25 + _t36 + _t40 - 0.069369053028514092*_t8 - _t91 + _t92 - _t93 + _t94 + _t95 - _t96 - _t97 - _t99 + 0.22025848873855668);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -0.061837812252031542*_hc2[0]*_t159 - 0.0066198264244821564*_t10*_t159 + _t101*_t158 - _t103*_t158 + _t105*_t158 + _t106*_t158 + _t108*_t158 + _t109*_t158 + 0.011209611499474932*_t11*_t159 - _t111*_t158 + _t113*_t158 - _t116*_t158 + _t118*_t158 + 0.0091480796750543041*_t12*_t159 - _t120*_t158 - _t121*_t158 + _t122*_t158 + _t124*_t158 + _t125*_t158 - _t127*_t158 + _t128*_t158 + _t129*_t158 - _t13*_t158 - _t132*_t158 + _t134*_t158 - _t135*_t158 - _t137*_t158 - _t138*_t158 - _t139*_t158 + 7.4776606536017084e-5*_t14*_t159 - _t141*_t158 + _t142*_t158 + _t143*_t158 + _t144*_t158 - _t145*_t158 + _t147*_t158 + _t148*_t158 - _t149*_t158 - 0.00014422588072818613*_t15*_t159 + _t150*_t158 + _t151*_t158 + _t152*_t158 + _t153*_t158 - _t154*_t158 - _t155*_t158 + _t156*_t158 - _t157*_t158 - _t158*_t16 + _t158*_t2 + _t158*_t21 - _t158*_t25 + _t158*_t37 + _t158*_t40 - _t158*_t91 + _t158*_t92 - _t158*_t93 + _t158*_t94 + _t158*_t95 - _t158*_t96 - _t158*_t97 - _t158*_t99 + 0.20748619661467273*_t158 - 0.00012051714124384791*_t159*_t20 + 3.0367557510246198e-5*_t159*_t23 - 5.824634003157025e-5*_t159*_t24 - 3.7177134529731656e-5*_t159*_t29 + 7.7686847831303855e-6*_t159*_t41 - 2.0129783238744015e-5*_t159*_t42 - 1.8368976199350359e-5*_t159*_t48 + 0.0018542200467590478*_t159*_t8 - 0.00034901776463758322*_t159*_t9 - 0.01346592172626102*_t159 + 8.8555514907300251e-5*_t160*_t18 + 2.0909327073522365e-5*_t160*_t28 + 1.0105024553249458e-5*_t160*_t47 - _t160*(0.006441071433913175*_t8 - 0.001288214286782635) - _t160*(0.00084568751620732313*_t10 - 0.00056379167747154876*_t8 + 4.0270834105110625e-5) + _t160*(-0.0069263491147770529*_t10 + 0.0060028358994734457*_t12 + 0.0018890043040301053*_t8 - 6.9963122371485382e-5) + 0.0098280297068585084*_t160 + _t161*(0.024546886680840898*_t8 - 0.010520094291788956) + _t161*(0.016853014856435929*_t10 - _t35 + 0.0025534870994599892) - 0.003594901645756715*_t161 - _t162*(0.00044314355082570275*_t8 - 8.862871016514055e-5) + _t162*(0.021888721965684876*_t10 - 0.014592481310456584*_t8 + 0.0010423200936040417) + _t162*(-0.025651666133430374*_t10 + 0.022231443982306324*_t12 + 0.0069959089454810111*_t8 - 0.00025910773872151893) + _t163*(0.0023204913570756519*_t8 - 0.00046409827141513038) + _t163*(0.00074250952987002357*_t10 - 0.00049500635324668238*_t8 + 3.5357596660477313e-5) + _t163*(-0.22438182903016993*_t10 + 0.19446425182614727*_t12 + 0.061195044280955436*_t8 - 0.002266483121516868) + _t164*(0.00019983375933754771*_t8 - 8.5643039716091877e-5) - _t164*(0.039689502656884404*_t10 - 0.036081366051713096*_t8 + 0.0060135610086188492) + _t165*(0.0018702714519573642*_t8 - 0.00080154490798172751) - _t165*(0.046994581401693834*_t10 - _t63 + 0.0071203911214687628) - _t166*(0.0015593440940921656*_t8 - 0.00031186881881843313) - _t166*(0.0033140010210110573*_t10 - 0.0022093340140073715*_t8 + 0.00015780957242909797) + _t166*(-0.044350663061084066*_t10 + 0.038437241319606191*_t12 + 0.012095635380295655*_t8 - 0.00044798649556650573) + _t167*(0.00010455661925395606*_t8 - 2.0911323850791213e-5) - _t167*(0.001926066346299564*_t10 - 0.001284044230866376*_t8 + 9.1717445061884e-5) + _t167*(-0.027475901209950198*_t10 + 0.023812447715290172*_t12 + 0.0074934276027136904*_t8 - 0.00027753435565606261) + _t168*(0.00061072490320784032*_t8 - 0.00026173924423193156) + _t168*(0.0030537221139380506*_t10 - 0.0027761110126709551*_t8 + 0.00046268516877849251) - _t169*(0.00039695373971301388*_t8 - 0.00017012303130557738) + _t169*(0.0082040070499008134*_t10 - 0.0074581882271825578*_t8 + 0.001243031371197093) - _t170*(0.00037865605213600363*_t8 - 7.5731210427200725e-5) - _t170*(0.0053242264390652728*_t10 - 0.0035494842927101819*_t8 + 0.00025353459233644156) - _t170*(-0.0066457967882729548*_t10 + 0.0057596905498365608*_t12 + 0.0018124900331653513*_t8 - 6.7129260487605604e-5) + _t171*(0.00026952573495269075*_t8 - 5.3905146990538151e-5) - _t171*(0.00072278052789639277*_t10 - 0.00048185368526426185*_t8 + 3.4418120376018704e-5) - _t171*(-0.0066692295167726263*_t10 + 0.0057799989145362761*_t12 + 0.0018188807773016253*_t8 - 6.7365954714875014e-5) + _t172*(0.00040484211834352782*_t8 - 0.00017350376500436906) + _t172*(0.0030758071661635388*_t10 - _t85 + 0.0004660313888126574) + _t173*(4.685542080798094e-6*_t8 - 2.0080894631991832e-6) + _t173*(0.0027482926110189251*_t10 - _t87 + 0.00041640797136650381);
  out[2] = df_dx;
#endif
}

static inline void mcml_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[3];
  mbeef_expansion(p, x, t, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[2];
  out[3] = df_dx;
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

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  double _hc2[4];
  mcml_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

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

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = M_CBRT2;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t2, _hc0[0], _hc1);
  double _hc2[4];
  mcml_f(p, _t3*_t6, 0, _t7*ta, _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc1[0]*_hc2[0]);

  const double zk = _t9;
  const double dF_dna = _t9 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*_t4*(0.5e1*_hc2[1]*_t1*_t4*ta + 0.4e1*_hc2[3]*_t3)/na + _hc1[2]*_hc2[0]*_t2));
  const double dF_dgaa = na*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[3]*_t6/_t3);
  const double dF_dla = na*my_piecewise3(_t8, 0, 0);
  const double dF_dta = na*my_piecewise3(_t8, 0, _hc1[0]*_hc2[1]*_t7);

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

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc1[3];
  lda_x_spin(p, _t1/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[4];
  mcml_f(p, sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);
  double _hc3[3];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[4];
  mcml_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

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

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = (0.1e1 / (POW_1_3(nb)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  double _hc1[3];
  lda_x_spin(p, _t1*_t3, _hc0[0], _hc1);
  double _hc2[4];
  mcml_f(p, _t4*_t5, 0, _t6*ta, _hc2);
  double _hc3[3];
  lda_x_spin(p, _t3*_t7, _hc0[0], _hc3);
  double _hc4[4];
  mcml_f(p, _t8*_t9, 0, _t10*tb, _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*(0.5e1*_hc2[1]*_t1*ta + 0.4e1*_hc2[3]*_t4)/na + _hc1[2]*_hc2[0]*_t2));
  const double dF_dnb = _t14 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t9*(0.2e1*_hc3[0]*(0.5e1*_hc4[1]*_t7*tb + 0.4e1*_hc4[3]*_t8)/nb + _hc3[2]*_hc4[0]*_t2));
  const double dF_dgaa = na*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[3]*_t5/_t4);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc3[0]*_hc4[3]*_t9/_t8);
  const double dF_dla = na*my_piecewise3(_t11, 0, 0);
  const double dF_dlb = nb*my_piecewise3(_t13, 0, 0);
  const double dF_dta = na*my_piecewise3(_t11, 0, _hc1[0]*_hc2[1]*_t6);
  const double dF_dtb = nb*my_piecewise3(_t13, 0, _hc3[0]*_hc4[1]*_t10);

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
