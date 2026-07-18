/*
  Generated from python/gga_exc/gga_x_wc.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_wc
*/

#ifndef _GGA_X_WC_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double *out) {

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = -p->dens_threshold + n_s <= 0;
  const double _t6 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t7 = _t1/(M_PI * M_CBRTPI);
  const double _t8 = _t6*_t7;
  const double _t9 = (0.5e1 / 0.972e3)*_t8;
  const double _t10 = (sigma_ss * sigma_ss);
  const double _t11 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t12 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t13 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t14 = _t12*_t13;
  const double _t15 = _t11*_t14;
  const double _t16 = 1.3780328706878162e-5*_t10*_t15;
  const double _t17 = _t8*sigma_ss;
  const double _t18 = exp(-0.1e1 / 0.24e2*_t17);
  const double _t19 = 0.0040024242767108464*_t17*_t18 + _t9*sigma_ss + xc_log1p(_t16);
  const double _t20 = _t19 + 0.80400000000000005;
  const double _t21 = 0.80400000000000005/_t20;
  const double _t22 = _t19*_t21 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _t18*_t8;
  const double _t25 = _t15*_t18;
  const double _t26 = _t16 + 0.1e1;
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = _t15*_t27;
  const double _t29 = 2.7560657413756323e-5*_t28;
  const double _t30 = 0.0040024242767108464*_t24 - 0.00016676767819628527*_t25*sigma_ss + _t29*sigma_ss + _t9;
  const double _t31 = (0.1e1 / (_t20 * _t20));
  const double _t32 = -_t30;
  const double _t33 = _t31*_t32;
  const double _t34 = 0.80400000000000005*_t19;
  const double _t35 = _t21*_t30 + _t33*_t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = _t18/(M_PI * M_PI * M_PI * M_PI);
  const double _t38 = _t37/pow(n_s, 0.8e1);
  const double _t39 = _t38*sigma_ss;
  const double _t40 = (0.1e1 / (_t26 * _t26));
  const double _t41 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t42 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t43 = _t1*_t42;
  const double _t44 = _t41*_t43;
  const double _t45 = _t40*_t44;
  const double _t46 = -4.5575390224706483e-9*_t10*_t45 - 0.00033353535639257054*_t25 + _t29 + 4.1691919549071317e-5*_t39;
  const double _t47 = -_t46;
  const double _t48 = _t31*_t47;
  const double _t49 = 1.6080000000000001*_t33;
  const double _t50 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t51 = 5.5121314827512646e-5*_t28;
  const double _t52 = 0.00033353535639257054*_t11*_t12*_t13*_t18*sigma_ss - 0.0080048485534216928*_t24 - _t51*sigma_ss - 0.5e1 / 0.486e3*_t8;
  const double _t53 = _t50*_t52;
  const double _t54 = _t32*_t53;
  const double _t55 = _t21*_t46 + _t30*_t49 + _t34*_t48 + _t34*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = 0.00012507575864721395*_t38;
  const double _t58 = _t18*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = (sigma_ss * sigma_ss * sigma_ss);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = pow(n_s, -0.16e2);
  const double _t61 = pow(M_PI, -0.8e1);
  const double _t62 = (0.1e1 / (_t26 * _t26 * _t26));
  const double _t63 = _t61*_t62;
  const double _t64 = _t59*_t60*_t63;
  const double _t65 = 1.3672617067411945e-8*_t45;
  const double _t66 = _t57 - 1.7371633145446382e-6*_t58*sigma_ss + 1.507305259777673e-12*_t64 - _t65*sigma_ss;
  const double _t67 = -_t66;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t68 = _t31*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = 2.4119999999999999*_t33;
  const double _t70 = 2.4119999999999999*_t30;
  const double _t71 = _t19*_t53;
  const double _t72 = 9.1150780449412966e-9*_t1*_t10*_t40*_t41*_t42 + 0.00066707071278514107*_t11*_t12*_t13*_t18 - 8.3383839098142634e-5*_t39 - _t51;
  const double _t73 = _t50*_t72;
  const double _t74 = _t32*_t34;
  const double _t75 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t76 = 8.2681972241268969e-5*_t28;
  const double _t77 = 0.0005003030345888558*_t11*_t12*_t13*_t18*sigma_ss - 0.012007272830132539*_t24 - _t76*sigma_ss - 0.5e1 / 0.324e3*_t8;
  const double _t78 = _t75*_t77;
  const double _t79 = _t52*_t78;
  const double _t80 = _t21*_t66 + _t46*_t69 + 1.6080000000000001*_t47*_t71 + _t48*_t70 + _t54*_t70 + _t67*_t68 + _t73*_t74 + _t74*_t79;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t83 = (sigma_ss * sigma_ss * sigma_ss * sigma_ss);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t85 = (0.1e1 / (_t26 * _t26 * _t26 * _t26));
  const double _t86 = _t12*_t84*_t85;
  const double _t87 = -9.0438315586660382e-12*_t10*_t60*_t61*_t62 - 7.2381804772693259e-8*_t12*_t18*_t82*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + 6.9486532581785529e-6*_t58 + _t65 + 1.2462697164805627e-16*_t83*_t86/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t88 = _t30*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = 4.8239999999999998*_t46;
  const double _t90 = 2.4119999999999999*_t71;
  const double _t91 = _t50*(3.4743266290892764e-6*_t1*_t18*_t41*_t42*sigma_ss + 2.734523413482389e-8*_t1*_t40*_t41*_t42*sigma_ss - 0.0002501515172944279*_t38 - 3.0146105195553461e-12*_t64);
  const double _t92 = _t19*_t73;
  const double _t93 = 2.4119999999999999*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _t30*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = _t32*_t73;
  const double _t96 = 3.2160000000000002*_t30;
  const double _t97 = _t19*_t79;
  const double _t98 = _t19*_t78;
  const double _t99 = _t72*_t98;
  const double _t100 = _t75*(1.3672617067411945e-8*_t1*_t10*_t40*_t41*_t42 + 0.0010006060691777116*_t11*_t12*_t13*_t18 - _t57*sigma_ss - _t76);
  const double _t101 = _t52*_t74;
  const double _t102 = _t32*_t79;
  const double _t103 = pow(_t20, -0.5e1);
  const double _t104 = _t103*(0.00066707071278514107*_t11*_t12*_t13*_t18*sigma_ss - 0.016009697106843386*_t24 - 0.00011024262965502529*_t28*sigma_ss - 0.5e1 / 0.243e3*_t8);
  const double _t105 = _t104*_t77;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t106 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t110 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t111 = _t110*_t7;
  const double _t112 = (0.10e2 / 0.729e3)*_t111;
  const double _t113 = _t111*_t18;
  const double _t114 = 0.010673131404562257*_t113;
  const double _t115 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t116 = _t115*_t14;
  const double _t117 = _t116*_t27;
  const double _t118 = _t10*_t117;
  const double _t119 = -0.00044471380852342738*_t10*_t115*_t12*_t13*_t18 + _t112*sigma_ss + _t114*sigma_ss + 7.3495086436683528e-5*_t118;
  const double _t120 = -_t119;
  const double _t121 = _t119*_t68 + _t120*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t123 = _t37/pow(n_s, 0.9e1);
  const double _t124 = _t10*_t123;
  const double _t125 = 0.00014699017287336706*_t117;
  const double _t126 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t127 = -1.2153437393255062e-8*_t1*_t126*_t40*_t42*_t59 + _t112 + _t114 - 0.0013341414255702821*_t115*_t12*_t13*_t18*sigma_ss + 0.00011117845213085685*_t124 + _t125*sigma_ss;
  const double _t128 = -_t127;
  const double _t129 = 0.80400000000000005*_t120;
  const double _t130 = 0.80400000000000005*_t119;
  const double _t131 = _t119*_t34;
  const double _t132 = _t127*_t68 + _t128*_t21 + _t129*_t33 + _t130*_t88 + _t131*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = _t123*sigma_ss;
  const double _t135 = _t63/pow(n_s, 0.17e2);
  const double _t136 = _t135*_t83;
  const double _t137 = -4.6324355054523686e-6*_t1*_t10*_t126*_t18*_t42 - 6.076718696627531e-8*_t1*_t10*_t126*_t40*_t42 - 0.0017788552340937095*_t115*_t12*_t13*_t18 + _t125 + 0.00055589226065428423*_t134 + 4.0194806927404614e-12*_t136;
  const double _t138 = -_t137;
  const double _t139 = _t31*_t46;
  const double _t140 = 1.6080000000000001*_t127;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t141 = 1.6080000000000001*_t119;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t142 = _t128*_t49 + _t129*_t48 + _t129*_t54 + _t130*_t139 + _t131*_t73 + _t131*_t79 + _t137*_t68 + _t138*_t21 + _t140*_t71 + _t140*_t88 + _t141*_t94;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t144 = _t12*_t82;
  const double _t145 = _t10*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t146 = pow(sigma_ss, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t147 = -3.242704853816658e-5*_t1*_t126*_t18*_t42*sigma_ss - 1.4584124871906074e-7*_t1*_t126*_t40*_t42*sigma_ss - 3.3233859106148339e-16*_t12*_t146*_t84*_t85/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + 0.0010006060691777116*_t123 + 3.6175326234664152e-11*_t135*_t59 + 1.9301814606051536e-7*_t144*_t145/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t148 = _t137*_t31;
  const double _t149 = 2.4119999999999999*_t128;
  const double _t150 = 2.4119999999999999*_t127;
  const double _t151 = 1.6080000000000001*_t120;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t152 = 2.4119999999999999*_t119;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t153 = _t152*_t53;
  const double _t154 = _t119*_t70;
  const double _t155 = _t100*_t131;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t156 = (0.2e1 / 0.9e1)*_t22;
  const double _t157 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t159 = (0.1e1 / 0.36e2)*_t22;
  const double _t160 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t164 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t165 = _t164*_t7;
  const double _t166 = (0.110e3 / 0.2187e4)*_t165;
  const double _t167 = _t37/pow(n_s, 0.10e2);
  const double _t168 = _t167*_t59;
  const double _t169 = _t165*_t18;
  const double _t170 = 0.03913481515006161*_t169;
  const double _t171 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t172 = _t14*_t171;
  const double _t173 = _t172*_t18;
  const double _t174 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t175 = _t174*_t43;
  const double _t176 = _t175*_t40;
  const double _t177 = _t172*_t27;
  const double _t178 = _t10*_t177;
  const double _t179 = -0.0040024242767108464*_t10*_t173 + _t166*sigma_ss + 0.00029647587234895159*_t168 + _t170*sigma_ss - 3.2409166382013499e-8*_t176*_t83 + 0.00046546888076566235*_t178;
  const double _t180 = _t120*_t31;
  const double _t181 = -_t179;
  const double _t182 = (0.20e2 / 0.729e3)*_t111;
  const double _t183 = 0.021346262809124514*_t113;
  const double _t184 = _t116*_t18;
  const double _t185 = _t10*_t184;
  const double _t186 = _t10*_t125 + _t182*sigma_ss + _t183*sigma_ss - 0.00088942761704685475*_t185;
  const double _t187 = _t131*_t50;
  const double _t188 = _t141*_t180 + _t179*_t21 + _t181*_t68 + _t186*_t187;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t191 = (0.1e1 / 0.36e2)*_t35;
  const double _t192 = _t10*_t167;
  const double _t193 = _t18*_t59;
  const double _t194 = _t63/pow(n_s, 0.18e2);
  const double _t195 = _t146*_t194;
  const double _t196 = 0.0009309377615313247*_t177;
  const double _t197 = _t166 + _t170 - 0.0096354658513409265*_t173*sigma_ss - 1.2353161347872983e-5*_t175*_t193 - 2.0660843568533605e-7*_t176*_t59 + 0.0018900336862245664*_t192 + 1.071861518064123e-11*_t195 + _t196*sigma_ss;
  const double _t198 = 0.80400000000000005*_t179;
  const double _t199 = 0.80400000000000005*_t181;
  const double _t200 = _t141*_t31;
  const double _t201 = -_t197;
  const double _t202 = _t120*_t141;
  const double _t203 = _t186*_t50;
  const double _t204 = _t130*_t203;
  const double _t205 = _t181*_t34;
  const double _t206 = _t184*sigma_ss;
  const double _t207 = 0.00029398034574673411*_t117;
  const double _t208 = _t126*_t43;
  const double _t209 = _t208*_t40;
  const double _t210 = _t209*_t59;
  const double _t211 = 0.00022235690426171369*_t124 + _t182 + _t183 - 0.0026682828511405643*_t206 + _t207*sigma_ss - 2.4306874786510124e-8*_t210;
  const double _t212 = _t203*_t34;
  const double _t213 = _t186*_t78;
  const double _t214 = _t127*_t212 + _t128*_t200 + _t131*_t213 + _t140*_t180 + _t187*_t211 + _t197*_t21 + _t198*_t33 + _t199*_t88 + _t201*_t68 + _t202*_t53 + _t204*_t30 + _t205*_t53;
  const double _t216 = pow(sigma_ss, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t217 = -7.7376884737057228e-7*_t10*_t176 + 5.1471505616137429e-7*_t144*_t193/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 0.00011581088763630921*_t145*_t175 + 0.0061889338352843644*_t167*sigma_ss - 0.01126608314926016*_t173 + 1.21924247679794e-10*_t194*_t83 + _t196 - 8.8623624283062237e-16*_t216*_t86/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t218 = 1.6080000000000001*_t201;
  const double _t219 = 3.2160000000000002*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t220 = 1.6080000000000001*_t181;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t221 = 3.2160000000000002*_t53;
  const double _t222 = _t211*_t50;
  const double _t223 = _t141*_t30;
  const double _t224 = _t203*_t30;
  const double _t225 = _t140*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t226 = _t131*_t186;
  const double _t227 = (0.1e1 / (M_PI));
  const double _t234 = _t7/(n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t235 = (0.1540e4 / 0.6561e4)*_t234;
  const double _t236 = _t37/pow(n_s, 0.11e2);
  const double _t237 = _t236*_t59;
  const double _t238 = _t18*_t234;
  const double _t239 = 0.18262913736695418*_t238;
  const double _t240 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t241 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t242 = _t63/pow(n_s, 0.19e2);
  const double _t243 = _t216*_t242;
  const double _t244 = _t14*_t241;
  const double _t245 = _t244*_t27;
  const double _t246 = _t10*_t245;
  const double _t247 = -3.2941763594327954e-5*_t1*_t18*_t240*_t42*_t83 - 6.1577416125825647e-7*_t1*_t240*_t40*_t42*_t83 - 0.033699424156997497*_t10*_t12*_t13*_t18*_t241 + _t235*sigma_ss + 0.0056330415746300802*_t237 + _t239*sigma_ss + 2.8582973815043281e-11*_t243 + 0.0034134384589481906*_t246;
  const double _t248 = -_t247;
  const double _t249 = 2.4119999999999999*_t180;
  const double _t250 = _t179*_t31;
  const double _t251 = _t120*_t152;
  const double _t252 = (0.220e3 / 0.2187e4)*_t165;
  const double _t253 = 0.078269630300123219*_t169;
  const double _t254 = 6.4818332764026997e-8*_t1*_t174*_t40*_t42*_t83 + 0.0080048485534216928*_t10*_t12*_t13*_t171*_t18 - _t10*_t196 - 0.00059295174469790318*_t168 - _t252*sigma_ss - _t253*sigma_ss;
  const double _t255 = _t19*_t203;
  const double _t256 = (0.10e2 / 0.243e3)*_t111;
  const double _t257 = 0.032019394213686771*_t113;
  const double _t258 = 0.00022048525931005059*_t118 - 0.0013341414255702821*_t185 + _t256*sigma_ss + _t257*sigma_ss;
  const double _t259 = _t258*_t75;
  const double _t260 = _t152*_t250 + _t181*_t249 + _t187*_t254 + _t203*_t251 + _t21*_t248 + _t220*_t255 + _t226*_t259 + _t247*_t68;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t262 = _t18*_t83;
  const double _t263 = -0.00036647711998689849*_t1*_t18*_t240*_t42*_t59 - 3.0275562928530944e-6*_t1*_t240*_t40*_t42*_t59 + 0.025323980763139615*_t10*_t236 - 0.075008395704284751*_t12*_t13*_t18*_t241*sigma_ss - 2.3632966475483263e-15*_t12*_t84*_t85*pow(sigma_ss, 0.7e1)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + 1.3725734830969981e-6*_t144*_t262/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + 3.7515153132244306e-10*_t146*_t242 + _t235 + _t239 + 0.0068268769178963811*_t245*sigma_ss;
  const double _t264 = 2.4119999999999999*_t181;
  const double _t265 = _t254*_t50;
  const double _t266 = _t130*_t30;
  const double _t267 = _t120*_t203;
  const double _t268 = _t119*_t203;
  const double _t269 = _t127*_t34;
  const double _t270 = _t19*_t220;
  const double _t271 = _t186*_t259;
  const double _t272 = _t226*_t75;
  const double _t273 = _t226*_t258;
  const double _t274 = _t7*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t275 = _t43/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t276 = _t14/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t277 = 0.028445320491234921*_t10*_t27*_t276 + 3.6601959549253283e-6*_t144*_t146*_t18/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 0.30112066101575182*_t145*_t276 + 1.034898445079407*_t18*_t274 + 1.0861530049716447e-9*_t216*_t63/pow(n_s, 0.20e2) - 0.0010760976107480465*_t262*_t275 + (0.26180e5 / 0.19683e5)*_t274 - 9.9208059313830211e-6*_t275*_t40*_t83 + 0.084429740092262548*_t37*_t59/pow(n_s, 0.12e2) - 6.3021243934622036e-15*_t86*pow(sigma_ss, 0.8e1)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t278 = 3.2160000000000002*_t119*_t120;
  const double _t279 = _t240*_t43;
  const double _t280 = _t19*_t264;
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  const double _t23 = my_piecewise3(_t5, 0, _hc0[0]*_t22);
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = my_piecewise3(_t5, 0, _hc0[0]*_t35);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = my_piecewise3(_t5, 0, _hc0[0]*_t55);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = my_piecewise3(_t5, 0, _hc0[0]*_t80);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t107 = _hc0[5]*_t3;
  const double _t108 = _t106*_t107;
  const double _t109 = (0.1e1 / 0.6e1)*_t108;
  const double _t122 = my_piecewise3(_t5, 0, _hc0[0]*_t121 - _t109*_t22);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t133 = my_piecewise3(_t5, 0, _hc0[0]*_t132 - _t109*_t35);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t143 = my_piecewise3(_t5, 0, _hc0[0]*_t142 - _t109*_t55);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t158 = _t107*_t157;
  const double _t161 = _hc0[9]*_t12*_t160;
  const double _t162 = _t161*_t6;
  const double _t163 = (0.1e1 / 0.3e1)*_t108;
  const double _t189 = my_piecewise3(_t5, 0, _hc0[0]*_t188 - _t121*_t163 + _t156*_t158 + _t159*_t162);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t190 = (0.2e1 / 0.9e1)*_t158;
  const double _t215 = my_piecewise3(_t5, 0, _hc0[0]*_t214 - _t132*_t163 + _t162*_t191 + _t190*_t35);
  const double _t228 = _hc0[12]*_t227/(n_s * n_s * n_s * n_s);
  const double _t229 = _t107/(n_s * n_s * n_s * POW_1_3(n_s));
  const double _t230 = (0.14e2 / 0.27e2)*_t229;
  const double _t231 = _t110*_t161;
  const double _t232 = (0.1e1 / 0.9e1)*_t231;
  const double _t233 = _hc0[5]*_t106*_t4;
  const double _t261 = my_piecewise3(_t5, 0, _hc0[0]*_t260 + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t121*_t157*_t2 + (0.1e1 / 0.12e2)*_hc0[9]*_t12*_t121*_t160*_t6 - _t159*_t228 - _t188*_t233 - _t22*_t230 - _t22*_t232);
#endif

  const double f = my_piecewise3(_t5, 0, _t23*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t5, 0, _t36*n_s);
  out[1] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t5, 0, _t56*n_s);
  out[2] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t5, 0, _t81*n_s);
  out[3] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss4 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t100*_t101 + _t101*_t105 + _t102*_t96 - _t21*_t87 + 1.6080000000000001*_t32*_t99 + 3.2160000000000002*_t33*_t66 + 6.4320000000000004*_t47*_t94 + _t48*_t89 + _t54*_t89 + 3.2160000000000002*_t67*_t88 + _t67*_t90 + _t68*_t87 + _t74*_t91 + _t92*_t93 + _t93*_t97 + _t95*_t96)));
  out[4] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t5, 0, _t122*n_s + _t23);
  out[5] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t5, 0, _t133*n_s + _t36);
  out[6] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t5, 0, _t143*n_s + _t56);
  out[7] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t5, 0, _t81 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t102*_t129 + _t105*_t131*_t52 + 4.8239999999999998*_t127*_t94 + _t129*_t31*_t67 + _t129*_t95 + _t130*_t31*_t66 + _t131*_t91 + _t137*_t90 + _t138*_t69 + _t139*_t150 + _t141*_t99 - _t147*_t21 + _t147*_t68 + _t148*_t70 + _t149*_t48 + _t149*_t54 + _t150*_t92 + _t150*_t97 + _t151*_t47*_t53 + _t153*_t46 + _t154*_t73 + _t154*_t79 + _t155*_t52) - _t109*_t80));
  out[8] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t5, 0, 0.2e1*_t122 + _t189*n_s);
  out[9] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t5, 0, 0.2e1*_t133 + _t215*n_s);
  out[10] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t5, 0, 0.2e1*_t143 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t105*_t226 + _t119*_t128*_t221 + _t120*_t127*_t221 + _t127*_t128*_t219 + _t137*_t212 + _t138*_t200 + _t139*_t199 + _t140*_t224 + _t141*_t211*_t98 + _t148*_t151 + _t155*_t186 + _t187*(-1.2153437393255062e-7*_t10*_t209 + 0.0011117845213085685*_t134 + 8.0389613854809227e-12*_t136 - 9.2648710109047372e-6*_t145*_t208 - 0.0035577104681874191*_t184 + _t207) + _t197*_t49 + _t198*_t48 + _t198*_t54 + _t202*_t73 + _t202*_t79 + _t204*_t46 + _t205*_t73 + _t205*_t79 + _t21*_t217 + _t213*_t223 + _t213*_t225 - _t217*_t68 + _t218*_t71 + _t218*_t88 + _t220*_t94 + _t222*_t223 + _t222*_t225) - _t142*_t163 + (0.1e1 / 0.36e2)*_t162*_t55 + _t190*_t55));
  out[11] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t5, 0, 0.3e1*_t189 + _t261*n_s);
  out[12] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t5, 0, 0.3e1*_t215 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t104*_t273 + _t120*_t264*_t53 + _t131*_t211*_t259 + _t131*_t254*_t78 + _t149*_t181*_t31 + _t149*_t268 + _t150*_t250 + _t150*_t267 + _t152*_t197*_t31 + _t153*_t179 + _t187*(2.4706322695745966e-5*_t1*_t174*_t18*_t42*_t59 + 4.1321687137067211e-7*_t1*_t174*_t40*_t42*_t59 + 0.019270931702681853*_t12*_t13*_t171*_t18*sigma_ss - 0.0018618755230626494*_t177*sigma_ss - 0.0037800673724491328*_t192 - 2.1437230361282461e-11*_t195 - _t252 - _t253) + _t201*_t249 - _t21*_t263 + _t213*_t251 + _t213*_t270 + _t218*_t255 + _t220*_t224 + _t222*_t251 + _t222*_t270 + _t247*_t34*_t53 + 0.80400000000000005*_t247*_t88 + 0.80400000000000005*_t248*_t33 + _t263*_t68 + _t265*_t266 + _t265*_t269 + _t266*_t271 + _t269*_t271 + _t272*(0.00044097051862010117*_t117*sigma_ss + 0.00033353535639257054*_t124 - 0.0040024242767108464*_t206 - 3.6460312179765187e-8*_t210 + _t256 + _t257)) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t132*_t157*_t2 + (0.1e1 / 0.12e2)*_hc0[9]*_t12*_t132*_t160*_t6 - _t191*_t228 - _t214*_t233 - _t230*_t35 - _t232*_t35));
  out[13] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t5, 0, 0.4e1*_t261 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t103*_t273*(_t10*_t207 + (0.40e2 / 0.729e3)*_t111*sigma_ss + 0.042692525618249029*_t113*sigma_ss - 0.0017788552340937095*_t185) + _t119*_t219*_t248 + _t141*_t19*_t254*_t259 + 4.8239999999999998*_t179*_t268 + 3.2160000000000002*_t180*_t247 + 4.8239999999999998*_t181*_t250 + 6.4320000000000004*_t181*_t267 + _t187*(-0.067398848313994994*_t145*_t244 + (0.3080e4 / 0.6561e4)*_t234*sigma_ss + 0.01126608314926016*_t237 + 0.36525827473390835*_t238*sigma_ss + 5.7165947630086561e-11*_t243 + 0.0068268769178963811*_t246 - 6.5883527188655909e-5*_t262*_t279 - 1.2315483225165129e-6*_t279*_t40*_t83) + _t21*_t277 + 2.4119999999999999*_t247*_t255 + _t265*_t278 + _t265*_t280 + _t271*_t278 + _t271*_t280 + _t272*(9.7227499146040495e-8*_t1*_t174*_t40*_t42*_t83 + 0.012007272830132539*_t10*_t12*_t13*_t171*_t18 - 0.110e3 / 0.729e3*_t165*sigma_ss - 0.00088942761704685477*_t168 - 0.11740444545018483*_t169*sigma_ss - 0.001396406642296987*_t178) - _t277*_t68) + _hc0[12]*_t156*_t227/pow(n_s, 0.5e1) + (0.1e1 / 0.216e3)*_hc0[14]*_t11*_t22*_t7 + (0.140e3 / 0.81e2)*_t107*_t22/(n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 0.2e1 / 0.3e1*_t108*_t260 - 0.1e1 / 0.9e1*_t121*_t228 - 0.56e2 / 0.27e2*_t121*_t229 - 0.4e1 / 0.9e1*_t121*_t231 + (0.4e1 / 0.3e1)*_t158*_t188 + (0.40e2 / 0.81e2)*_t161*_t164*_t22 + (0.1e1 / 0.6e1)*_t162*_t188));
  out[14] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_X_WC_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_x_wc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_x_wc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_x_wc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_x_wc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_x_wc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_x_wc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_x_wc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_x_wc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_x_wc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_x_wc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);
  const double zk = 0.2e1*_hc0[0]/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[5];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[12];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[10];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[7];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[14];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[13];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[11];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[8];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[15];
  xchan(p, na, gaa, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, _hc1);
  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[5];
  const double dF_dnb = _hc1[5];
  const double dF_dgaa = _hc0[1];
  const double dF_dgbb = _hc1[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = _hc0[9];
  const double d2F_dnb2 = _hc1[9];
  const double d2F_dna_dgaa = _hc0[6];
  const double d2F_dnb_dgbb = _hc1[6];
  const double d2F_dgaa2 = _hc0[2];
  const double d2F_dgbb2 = _hc1[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = _hc0[12];
  const double d3F_dnb3 = _hc1[12];
  const double d3F_dna2_dgaa = _hc0[10];
  const double d3F_dnb2_dgbb = _hc1[10];
  const double d3F_dna_dgaa2 = _hc0[7];
  const double d3F_dnb_dgbb2 = _hc1[7];
  const double d3F_dgaa3 = _hc0[3];
  const double d3F_dgbb3 = _hc1[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = _hc0[14];
  const double d4F_dnb4 = _hc1[14];
  const double d4F_dna3_dgaa = _hc0[13];
  const double d4F_dnb3_dgbb = _hc1[13];
  const double d4F_dna2_dgaa2 = _hc0[11];
  const double d4F_dnb2_dgbb2 = _hc1[11];
  const double d4F_dna_dgaa3 = _hc0[8];
  const double d4F_dnb_dgbb3 = _hc1[8];
  const double d4F_dgaa4 = _hc0[4];
  const double d4F_dgbb4 = _hc1[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
#endif
#endif
}
#endif