/*
  Generated from python/mgga_exc/mgga_x_2d_js17.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_2d_js17
*/

#ifndef _MGGA_X_2D_JS17_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void opz_pow_n_m1_n3_2(const xc_func_type *p, double z, double *out) {

  const double _t1 = z - p->zeta_threshold + 0.1e1;
  const double _t2 = _t1 <= 0;
  const double _t3 = _t1 > 0;
  const double _t4 = my_piecewise3(_t3, z, p->zeta_threshold - 0.1e1);
  const double _t5 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = my_piecewise3(_t3, 0.1e1, 0);
  const double _t7 = _t4 + 0.1e1;
  const double _t8 = _t5 + 0.1e1;
#endif

  const double f = my_piecewise3(_t2, pow(p->zeta_threshold, 0.3e1 / 0.2e1) - 0.1e1, _t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, (0.3e1 / 0.2e1)*_t6*_t8/_t7);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.3e1 / 0.4e1)*(_t6 * _t6)*_t8/(_t7 * _t7));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -0.3e1 / 0.8e1*(_t6 * _t6 * _t6)*_t8/(_t7 * _t7 * _t7));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.9e1 / 0.16e2)*(_t6 * _t6 * _t6 * _t6)*_t8/(_t7 * _t7 * _t7 * _t7));
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {

  double _hc0[5];
  opz_pow_n_m1_n3_2(p, 0.1e1 - p->zeta_threshold, _hc0);
  const double _t1 = -p->dens_threshold + n_s <= 0;
  const double _t2 = sqrt(n_s);
  const double _t3 = (0.2e1 / 0.3e1)*_t2;
  const double _t4 = (0.1e1 / (M_PI));
  const double _t5 = (0.1e1 / (n_s * n_s * n_s));
  const double _t6 = _t4*_t5;
  const double _t7 = _t6*sigma_ss;
  const double _t8 = (sigma_ss * sigma_ss);
  const double _t9 = pow(n_s, -0.6e1);
  const double _t10 = (0.1e1 / (M_PI * M_PI));
  const double _t11 = _t10*_t9;
  const double _t12 = 0.0062207999999999986*_t11*_t8 + 1.296*_t7 + 0.1e1;
  const double _t13 = (0.1e1 / (n_s * n_s));
  const double _t14 = (0.1e1 / 0.4e1)*_t4*(-0.077200000000000046*_t13*tau_s + 0.30880000000000019*M_PI) + 0.08777142857142857*_t7;
  const double _t15 = pow(_t12, -0.1e1 / 0.5e1);
  const double _t16 = (0.2e1 / 0.5e1)*_t15;
  const double _t17 = _t14*_t16 + pow(_t12, -0.1e1 / 0.15e2);
  const double _t18 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t19 = M_SQRT2;
  const double _t20 = _hc0[0] + 0.1e1;
  const double _t21 = _t19*_t20;
  const double _t22 = _t18*_t21;
  const double _t23 = _t17*_t22;
  const double _t24 = my_piecewise3(_t1, 0, -_t23*_t3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t26 = _t21*_t25;
  const double _t27 = _t15*_t26;
  const double _t28 = pow(n_s, -0.3e1 / 0.2e1);
  const double _t29 = 0.0051466666666666692*_t28;
  const double _t30 = my_piecewise3(_t1, 0, _t27*_t29);
  const double _t31 = _t11*sigma_ss;
  const double _t32 = -0.00082943999999999976*_t31 - 0.086400000000000005*_t6;
  const double _t33 = pow(_t12, -0.16e2 / 0.15e2);
  const double _t34 = pow(_t12, -0.6e1 / 0.5e1);
  const double _t35 = -0.0024883199999999996*_t31 - 0.25920000000000004*_t6;
  const double _t36 = _t34*_t35;
  const double _t37 = (0.2e1 / 0.5e1)*_t14;
  const double _t38 = 0.035108571428571426*_t15*_t6 + _t32*_t33 + _t36*_t37;
  const double _t39 = _t22*_t3;
  const double _t40 = my_piecewise3(_t1, 0, -_t38*_t39);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = _t26*_t36;
  const double _t42 = my_piecewise3(_t1, 0, _t29*_t41);
  const double _t43 = _t14*_t34;
  const double _t44 = 0.00099532799999999997*_t11;
  const double _t45 = pow(_t12, -0.31e2 / 0.15e2);
  const double _t46 = -0.013271039999999996*_t31 - 1.3824000000000001*_t6;
  const double _t47 = _t45*_t46;
  const double _t48 = pow(_t12, -0.11e2 / 0.5e1);
  const double _t49 = -0.014929919999999996*_t31 - 1.5551999999999999*_t6;
  const double _t50 = _t48*_t49;
  const double _t51 = _t37*_t50;
  const double _t52 = -0.00082943999999999976*_t11*_t33 + _t32*_t47 + _t35*_t51 + 0.070217142857142853*_t36*_t6 - _t43*_t44;
  const double _t53 = my_piecewise3(_t1, 0, -_t39*_t52);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = (0.1e1 / (M_PI * M_PI * M_PI));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = pow(n_s, -0.8e1);
  const double _t56 = _t13*_t4;
  const double _t57 = 0.0077200000000000046*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _t35*_t50;
  const double _t59 = 1.9209830400000012e-5*_t34*_t54*_t55 - _t57*_t58;
  const double _t60 = my_piecewise3(_t1, 0, -_t39*_t59);
  const double _t61 = pow(n_s, -0.9e1);
  const double _t62 = _t34*_t54;
  const double _t63 = _t61*_t62;
  const double _t64 = 0.013271039999999996*_t11;
  const double _t65 = _t14*_t50;
  const double _t66 = 0.0019906559999999999*_t11;
  const double _t67 = _t35*_t48;
  const double _t68 = 0.0059719679999999985*_t11;
  const double _t69 = _t67*_t68;
  const double _t70 = -0.025712639999999995*_t31 - 2.6784000000000003*_t6;
  const double _t71 = pow(_t12, -0.46e2 / 0.15e2);
  const double _t72 = -0.027371519999999996*_t31 - 2.8512000000000004*_t6;
  const double _t73 = pow(_t12, -0.16e2 / 0.5e1);
  const double _t74 = -0.0016588799999999995*_t11*_t47 + (0.2e1 / 0.5e1)*_t14*_t35*_t49*_t72*_t73 - _t14*_t69 - _t32*_t45*_t64 + _t32*_t46*_t70*_t71 + 0.10532571428571427*_t35*_t4*_t48*_t49*_t5 - 0.00026208408137142852*_t63 - _t65*_t66;
  const double _t75 = my_piecewise3(_t1, 0, -_t39*_t74);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = _t54*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t77 = _t72*_t73;
  const double _t78 = _t49*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t80 = pow(n_s, -0.12e2);
  const double _t81 = _t54*_t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = _t70*_t71;
  const double _t83 = _t46*_t82;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = 0.026542079999999992*_t11;
  const double _t85 = 0.025712639999999995*_t11;
  const double _t86 = _t71*_t85;
  const double _t87 = _t14*_t78;
  const double _t88 = _t14*_t77;
  const double _t89 = 0.011943935999999997*_t11;
  const double _t90 = _t88*_t89;
  const double _t91 = 0.010948607999999999*_t11*_t14*_t73;
  const double _t92 = -0.038154239999999992*_t31 - 3.9744000000000006*_t6;
  const double _t93 = pow(_t12, -0.61e2 / 0.15e2);
  const double _t94 = -0.039813119999999994*_t31 - 4.1472000000000007*_t6;
  const double _t95 = pow(_t12, -0.21e2 / 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t96 = _t22/_t2;
  const double _t97 = (0.1e1 / 0.3e1)*_t96;
  const double _t98 = _t4/(n_s * n_s * n_s * n_s);
  const double _t99 = _t98*sigma_ss;
  const double _t100 = 0.038600000000000023*_t6*tau_s - 0.26331428571428572*_t99;
  const double _t101 = 0.25919999999999999*_t98;
  const double _t102 = pow(n_s, -0.7e1);
  const double _t103 = _t10*_t102;
  const double _t104 = _t103*_t8;
  const double _t105 = _t101*sigma_ss + 0.0024883199999999996*_t104;
  const double _t106 = 0.77760000000000007*_t98;
  const double _t107 = 0.0074649599999999988*_t104 + _t106*sigma_ss;
  const double _t108 = _t34*_t37;
  const double _t109 = _t100*_t16 + _t105*_t33 + _t107*_t108;
  const double _t110 = _t109*_t22;
  const double _t111 = my_piecewise3(_t1, 0, -_t110*_t3 - _t17*_t97);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t112 = pow(n_s, -0.5e1 / 0.2e1);
  const double _t113 = _t107*_t34;
  const double _t114 = -_t113*_t57 + 0.015440000000000009*_t15*_t4*_t5;
  const double _t115 = my_piecewise3(_t1, 0, 0.0025733333333333346*_t112*_t15*_t19*_t20*_t25 - _t114*_t39);
  const double _t116 = _t15*_t98;
  const double _t117 = _t103*sigma_ss;
  const double _t118 = _t101 + 0.0049766399999999992*_t117;
  const double _t119 = (0.2e1 / 0.5e1)*_t36;
  const double _t120 = _t106 + 0.014929919999999998*_t117;
  const double _t121 = _t100*_t119 + _t105*_t47 + _t107*_t51 + _t108*_t120 + 0.035108571428571426*_t113*_t6 - 0.1053257142857143*_t116 + _t118*_t33;
  const double _t122 = my_piecewise3(_t1, 0, -_t121*_t39 - _t38*_t97);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = _t120*_t34;
  const double _t124 = _t107*_t50;
  const double _t125 = -_t123*_t57 - _t124*_t57 + 0.015440000000000009*_t34*_t35*_t4*_t5;
  const double _t126 = my_piecewise3(_t1, 0, 0.0025733333333333346*_t112*_t19*_t20*_t25*_t34*_t35 - _t125*_t39);
  const double _t127 = 0.0049766399999999992*_t103;
  const double _t128 = 0.2106514285714286*_t98;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t129 = _t100*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = _t105*_t45;
  const double _t131 = 0.0059719679999999994*_t103;
  const double _t132 = 0.2e1*_t47;
  const double _t133 = 0.070217142857142853*_t6;
  const double _t134 = _t14*_t48;
  const double _t135 = _t107*_t134;
  const double _t136 = _t100*_t50;
  const double _t137 = (0.2e1 / 0.5e1)*_t35;
  const double _t138 = (0.4e1 / 0.5e1)*_t120;
  const double _t139 = _t37*_t78;
  const double _t140 = _t105*_t83 + _t107*_t139 + _t118*_t132 + 0.070217142857142853*_t123*_t6 + _t124*_t133 + _t127*_t33 - _t128*_t36 - _t129*_t44 - _t130*_t64 + _t131*_t43 - _t135*_t68 + _t136*_t137 + _t138*_t65;
  const double _t141 = my_piecewise3(_t1, 0, -_t140*_t39 - _t52*_t97);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t142 = _t120*_t50;
  const double _t143 = 0.015440000000000009*_t56;
  const double _t144 = _t107*_t78;
  const double _t145 = pow(n_s, -0.10e2);
  const double _t146 = _t118*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t147 = _t107*_t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t148 = _t105*_t82;
  const double _t149 = _t105*_t46;
  const double _t150 = _t107*_t49;
  const double _t151 = _t100*_t78;
  const double _t152 = _t92*_t93;
  const double _t153 = _t152*_t70;
  const double _t154 = _t94*_t95;
  const double _t155 = _t154*_t72;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t156 = (0.2e1 / 0.3e1)*_t96;
  const double _t157 = pow(n_s, -0.5e1);
  const double _t158 = 1.0532571428571429*_t157*_t4*sigma_ss - 0.11580000000000007*_t98*tau_s;
  const double _t159 = _t157*_t4;
  const double _t160 = 1.0367999999999999*_t159;
  const double _t161 = _t10*_t55;
  const double _t162 = _t161*_t8;
  const double _t163 = -_t160*sigma_ss - 0.017418239999999998*_t162;
  const double _t164 = (0.4e1 / 0.5e1)*_t107;
  const double _t165 = 4.1471999999999998*_t98;
  const double _t166 = 0.039813119999999994*_t104 + _t165*sigma_ss;
  const double _t167 = _t166*_t45;
  const double _t168 = 3.1104000000000003*_t159;
  const double _t169 = -0.052254719999999991*_t162 - _t168*sigma_ss;
  const double _t170 = 4.6655999999999995*_t98;
  const double _t171 = 0.044789759999999991*_t104 + _t170*sigma_ss;
  const double _t172 = _t171*_t37;
  const double _t173 = _t105*_t167 + _t108*_t169 + _t129*_t164 + _t147*_t172 + _t158*_t16 + _t163*_t33;
  const double _t174 = my_piecewise3(_t1, 0, -_t109*_t156 + (0.1e1 / 0.6e1)*_t17*_t18*_t19*_t20*_t28 - _t173*_t22*_t3);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t175 = pow(n_s, -0.7e1 / 0.2e1);
  const double _t176 = 0.0012866666666666673*_t175;
  const double _t177 = _t169*_t34;
  const double _t178 = _t147*_t171;
  const double _t179 = 0.030880000000000019*_t107*_t34*_t4*_t5 - 0.046320000000000028*_t116 - _t177*_t57 - _t178*_t57;
  const double _t180 = my_piecewise3(_t1, 0, -_t114*_t156 - _t176*_t27 - _t179*_t39);
  const double _t181 = _t161*sigma_ss;
  const double _t182 = -_t160 - 0.034836479999999996*_t181;
  const double _t183 = 0.079626239999999987*_t117 + _t165;
  const double _t184 = -_t168 - 0.10450943999999998*_t181;
  const double _t185 = 0.035108571428571426*_t6;
  const double _t186 = _t105*_t166;
  const double _t187 = _t120*_t48;
  const double _t188 = 0.089579519999999982*_t117 + _t170;
  const double _t189 = _t147*_t37;
  const double _t190 = _t107*_t172;
  const double _t191 = _t108*_t184 - _t113*_t128 + _t118*_t167 + _t119*_t158 + _t129*_t138 + _t130*_t183 + _t136*_t164 + 0.4213028571428572*_t15*_t159 + _t163*_t47 + _t169*_t51 + _t172*_t187 + 0.035108571428571426*_t177*_t6 + _t178*_t185 + _t182*_t33 + _t186*_t82 + _t188*_t189 + _t190*_t77;
  const double _t192 = my_piecewise3(_t1, 0, -_t121*_t156 + (0.1e1 / 0.6e1)*_t18*_t19*_t20*_t28*_t38 - _t191*_t39);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t193 = _t184*_t34;
  const double _t194 = _t171*_t187;
  const double _t195 = _t147*_t188;
  const double _t196 = _t169*_t50;
  const double _t197 = _t107*_t77;
  const double _t198 = _t171*_t197;
  const double _t199 = 0.4213028571428572*_t98;
  const double _t200 = _t163*_t45;
  const double _t201 = 0.2e1*_t183;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t202 = _t100*_t147;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t203 = _t186*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t204 = _t134*_t171;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t205 = _t118*_t166;
  const double _t206 = 0.2e1*_t82;
  const double _t207 = (0.4e1 / 0.5e1)*_t184;
  const double _t208 = _t134*_t188;
  const double _t209 = _t171*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t210 = (0.1e1 / 0.4e1)*_t112;
  const double _t211 = _t4*_t9;
  const double _t212 = _t211*sigma_ss;
  const double _t213 = 0.46320000000000028*_t159*tau_s - 5.2662857142857149*_t212;
  const double _t214 = 5.1839999999999993*_t211;
  const double _t215 = _t10*_t61;
  const double _t216 = _t215*_t8;
  const double _t217 = _t214*sigma_ss + 0.13934591999999998*_t216;
  const double _t218 = (0.6e1 / 0.5e1)*_t129;
  const double _t219 = (0.6e1 / 0.5e1)*_t158;
  const double _t220 = 16.588799999999999*_t159;
  const double _t221 = -0.27869183999999997*_t162 - _t220*sigma_ss;
  const double _t222 = 0.2e1*_t167;
  const double _t223 = 15.552000000000001*_t211;
  const double _t224 = 0.41803775999999992*_t216 + _t223*sigma_ss;
  const double _t225 = (0.6e1 / 0.5e1)*_t171;
  const double _t226 = 8.0352000000000015*_t98;
  const double _t227 = 0.077137919999999985*_t104 + _t226*sigma_ss;
  const double _t228 = _t227*_t71;
  const double _t229 = 18.662399999999998*_t159;
  const double _t230 = -0.31352831999999992*_t162 - _t229*sigma_ss;
  const double _t231 = (0.4e1 / 0.5e1)*_t169;
  const double _t232 = 8.5536000000000012*_t98;
  const double _t233 = 0.082114559999999989*_t104 + _t232*sigma_ss;
  const double _t234 = _t233*_t73;
  const double _t235 = _t108*_t224 + _t113*_t219 + _t130*_t221 + _t16*_t213 + _t163*_t222 + _t169*_t218 + _t186*_t228 + _t189*_t230 + _t190*_t234 + _t202*_t225 + _t204*_t231 + _t217*_t33;
  const double _t236 = my_piecewise3(_t1, 0, (0.1e1 / 0.2e1)*_t109*_t18*_t19*_t20*_t28 - _t173*_t96 - _t210*_t23 - _t235*_t39);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t237 = _t224*_t34;
  const double _t238 = _t147*_t230;
  const double _t239 = _t169*_t48;
  const double _t240 = _t171*_t239;
  const double _t241 = _t107*_t234;
  const double _t242 = _t171*_t241;
  const double _t243 = _t215*sigma_ss;
  const double _t244 = 0.31597714285714285*_t98;
  const double _t245 = _t100*_t225;
  const double _t246 = (0.6e1 / 0.5e1)*_t169;
  const double _t247 = _t105*_t228;
  const double _t248 = _t163*_t166;
  const double _t249 = _t230*_t37;
  const double _t250 = _t186*_t227;
  const double _t251 = _t190*_t73;
  const double _t252 = _t190*_t233;
  const double _t253 = _t102*_t4*sigma_ss;
  const double _t254 = _t10*_t145*_t8;
  const double _t255 = (0.12e2 / 0.5e1)*_t158;
  const double _t256 = _t100*_t171;
  const double _t257 = _t159*sigma_ss;
  const double _t258 = _t14*_t234;
#endif

  const double f = my_piecewise3(_t1, 0, _t24*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t1, 0, _t30*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = 0;
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = 0;
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = 0;
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = 0;
  out[5] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = 0;
  out[6] = d2f_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s_dtau_s2 = 0;
  out[7] = d3f_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s_dtau_s3 = 0;
  out[8] = d4f_dlapl_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s2 = 0;
  out[9] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s2_dtau_s = 0;
  out[10] = d3f_dlapl_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s2_dtau_s2 = 0;
  out[11] = d4f_dlapl_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s3 = 0;
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = 0;
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = 0;
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t1, 0, _t40*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t1, 0, _t42*n_s);
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = 0;
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = 0;
  out[18] = d4f_dsigma_ss_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dlapl_s = 0;
  out[19] = d2f_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s_dtau_s = 0;
  out[20] = d3f_dsigma_ss_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s_dtau_s2 = 0;
  out[21] = d4f_dsigma_ss_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s2 = 0;
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = 0;
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = 0;
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t1, 0, _t53*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t1, 0, _t60*n_s);
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = 0;
  out[27] = d4f_dsigma_ss2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dlapl_s = 0;
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = 0;
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = 0;
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t1, 0, _t75*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t1, 0, n_s*my_piecewise3(_t1, 0, -_t39*(-_t35*_t57*_t78 + 3.8419660800000025e-5*_t50*_t76 + 0.00011525898240000004*_t67*_t76)));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = 0;
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t1, 0, n_s*my_piecewise3(_t1, 0, -_t39*(-0.0024883199999999992*_t11*_t83 - 0.0029859839999999997*_t11*_t87 + (0.2e1 / 0.5e1)*_t14*_t35*_t49*_t72*_t94*_t95 + 4.4580502241279988e-5*_t14*_t48*_t79*_t80 + _t32*_t46*_t70*_t92*_t93 - _t32*_t46*_t86 - _t32*_t82*_t84 + 0.14043428571428571*_t35*_t4*_t49*_t5*_t72*_t73 - _t35*_t49*_t91 - _t35*_t90 + 3.302259425279998e-5*_t45*_t79*_t80 - 0.00069889088365714276*_t50*_t81 - 0.0020966726509714277*_t67*_t81)));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t1, 0, _t111*n_s + _t24);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t1, 0, _t115*n_s + _t30);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = 0;
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = 0;
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = 0;
  out[39] = d2f_dn_s_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s_dtau_s = 0;
  out[40] = d3f_dn_s_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s_dtau_s2 = 0;
  out[41] = d4f_dn_s_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s2 = 0;
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = 0;
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = 0;
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t1, 0, _t122*n_s + _t40);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t1, 0, _t126*n_s + _t42);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = 0;
  out[47] = d4f_dn_s_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dlapl_s = 0;
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = 0;
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = 0;
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t1, 0, _t141*n_s + _t53);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t1, 0, _t60 + n_s*my_piecewise3(_t1, 0, -_t39*(0.00011525898240000004*_t107*_t48*_t54*_t55 - _t142*_t143 - _t144*_t57 + 0.015440000000000009*_t35*_t4*_t48*_t49*_t5 - 0.00015367864320000007*_t63) - _t59*_t97));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = 0;
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t1, 0, _t75 + n_s*my_piecewise3(_t1, 0, -_t39*(-_t100*_t69 + 0.014929919999999998*_t103*_t47 + 0.017915903999999996*_t103*_t65 - _t107*_t90 - 0.017915903999999996*_t11*_t120*_t134 - 0.039813119999999987*_t11*_t146 + 0.3e1*_t118*_t83 + (0.6e1 / 0.5e1)*_t120*_t87 - _t136*_t66 + _t137*_t151 + 0.21065142857142855*_t142*_t6 + 0.10532571428571427*_t144*_t6 + 0.0023587567323428565*_t145*_t62 - 0.001572504488228571*_t147*_t81 - _t148*_t84 + _t149*_t153 - _t149*_t86 + _t150*_t155*_t37 - _t150*_t91 - 0.3159771428571429*_t58*_t98) - _t74*_t97));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t1, 0, 0.2e1*_t111 + _t174*n_s);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t1, 0, 0.2e1*_t115 + _t180*n_s);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = 0;
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = 0;
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = 0;
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = 0;
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t1, 0, 0.2e1*_t122 + _t192*n_s);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t1, 0, 0.2e1*_t126 + n_s*my_piecewise3(_t1, 0, -_t125*_t156 - _t176*_t41 - _t39*(0.030880000000000019*_t107*_t4*_t48*_t49*_t5 + 0.030880000000000019*_t120*_t34*_t4*_t5 - _t193*_t57 - _t194*_t57 - _t195*_t57 - _t196*_t57 - _t198*_t57 - 0.046320000000000028*_t36*_t98)));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = 0;
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t1, 0, 0.2e1*_t141 + n_s*my_piecewise3(_t1, 0, -_t140*_t156 + (0.1e1 / 0.6e1)*_t18*_t19*_t20*_t28*_t52 - _t39*(0.011943935999999999*_t103*_t129 + 0.079626239999999987*_t103*_t130 + 0.035831807999999993*_t103*_t135 - _t107*_t171*_t91 + (0.8e1 / 0.5e1)*_t120*_t136 - _t123*_t199 - _t124*_t199 + _t127*_t167 + _t131*_t204 + _t132*_t182 + _t133*_t193 + _t133*_t194 + _t133*_t195 + _t133*_t196 + _t133*_t198 - _t134*_t169*_t68 + _t137*_t158*_t50 + _t138*_t208 + _t138*_t209 + _t139*_t169 + _t146*_t201 + _t148*_t201 + _t151*_t164 + _t153*_t186 + _t155*_t190 - _t158*_t34*_t44 + 0.8426057142857144*_t159*_t36 - 0.034836479999999996*_t161*_t33 - 0.041803775999999994*_t161*_t43 + _t163*_t83 + _t164*_t188*_t88 - _t200*_t64 - _t202*_t89 - _t203*_t85 + _t205*_t206 + _t207*_t65)));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t1, 0, 0.3e1*_t174 + _t236*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t1, 0, 0.3e1*_t180 + n_s*my_piecewise3(_t1, 0, (0.1e1 / 0.2e1)*_t114*_t18*_t19*_t20*_t28 + 0.0019300000000000012*_t15*_t19*_t20*_t25/pow(n_s, 0.9e1 / 0.2e1) - _t179*_t96 - _t39*(0.046320000000000028*_t107*_t171*_t4*_t48*_t5 - 0.13896000000000008*_t113*_t98 - _t143*_t240 + 0.18528000000000011*_t15*_t157*_t4 + 0.046320000000000028*_t169*_t34*_t4*_t5 - _t237*_t57 - _t238*_t57 - _t242*_t57)));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = 0;
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t1, 0, 0.3e1*_t192 + n_s*my_piecewise3(_t1, 0, (0.1e1 / 0.2e1)*_t121*_t18*_t19*_t20*_t28 - _t191*_t96 - _t210*_t22*_t38 - _t39*(_t108*(_t223 + 0.83607551999999985*_t243) + 1.2639085714285714*_t113*_t159 + _t119*_t213 + _t120*_t172*_t234 + _t123*_t219 + _t124*_t219 + _t130*(-0.55738367999999994*_t181 - _t220) + _t133*_t240 + _t136*_t246 + _t146*_t221 + _t148*_t221 - 2.1065142857142862*_t15*_t211 + _t152*_t250 + _t154*_t252 - _t177*_t244 - _t178*_t244 + _t182*_t222 + _t183*_t247 + _t184*_t218 + _t185*_t237 + _t185*_t238 + _t185*_t242 + _t187*_t245 + _t187*_t249 + (0.6e1 / 0.5e1)*_t188*_t202 + _t188*_t241*_t37 + _t189*(-0.62705663999999983*_t181 - _t229) + _t197*_t245 + _t197*_t249 + _t200*_t201 + _t203*(0.15427583999999997*_t117 + _t226) + _t204*_t207 + _t205*_t228 + _t206*_t248 + _t208*_t231 + _t209*_t231 + _t217*_t47 + _t224*_t51 + _t251*(0.16422911999999998*_t117 + _t232) + _t33*(_t214 + 0.27869183999999997*_t243))));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t1, 0, 0.4e1*_t236 + n_s*my_piecewise3(_t1, 0, -_t110*_t112 + (0.5e1 / 0.8e1)*_t17*_t175*_t18*_t19*_t20 + _t173*_t18*_t19*_t20*_t28 - 0.4e1 / 0.3e1*_t235*_t96 - _t39*(_t108*(-93.312000000000012*_t253 - 3.7623398399999992*_t254) + (0.8e1 / 0.5e1)*_t113*_t213 + (0.8e1 / 0.5e1)*_t129*_t224 + _t130*(82.943999999999988*_t212 + 2.2295347199999997*_t216) + _t134*_t230*_t246 + _t16*(31.597714285714289*_t102*_t4*sigma_ss - 2.3160000000000016*_t211*tau_s) + _t164*_t230*_t258 + 0.3e1*_t167*_t217 + _t169*_t225*_t258 + _t177*_t255 + _t178*_t255 + _t189*(93.311999999999983*_t212 + 2.5082265599999993*_t216) + 0.3e1*_t200*_t221 + (0.8e1 / 0.5e1)*_t202*_t230 + _t203*(-0.53996543999999991*_t162 - 32.140800000000006*_t257) + (0.6e1 / 0.5e1)*_t204*_t224 + 0.2e1*_t221*_t247 + 0.3e1*_t228*_t248 + (0.16e2 / 0.5e1)*_t239*_t256 + (0.8e1 / 0.5e1)*_t241*_t256 + _t250*_t93*(0.11446271999999998*_t104 + 11.923200000000001*_t99) + _t251*(-0.57480191999999997*_t162 - 34.214400000000005*_t257) + _t252*_t95*(0.11943935999999998*_t104 + 12.441600000000001*_t99) + _t33*(-31.103999999999996*_t253 - 1.2541132799999999*_t254))));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_X_2D_JS17_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_x_2d_js17.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_x_2d_js17.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_x_2d_js17.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_x_2d_js17.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_x_2d_js17.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_x_2d_js17.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_x_2d_js17.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_x_2d_js17.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_x_2d_js17.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_x_2d_js17.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  double _hc0[70];
  xchan(p, _t1, _t2, 0, (0.1e1 / 0.2e1)*ta, _hc0);
  const double zk = 0.2e1*_hc0[0]/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  double _hc1[70];
  xchan(p, _t1, _t2, 0, 0, _hc1);
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dta = _hc1[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc1[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc1[16];
  const double d2F_dta2 = 0;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[61];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc1[56];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc1[46];
  const double d3F_dna_dta2 = 0;
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc1[26];
  const double d3F_dgaa_dta2 = 0;
  const double d3F_dta3 = 0;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[69];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[68];
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc1[66];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[64];
  const double d4F_dna2_dgaa_dta = (0.1e1 / 0.16e2)*_hc1[62];
  const double d4F_dna2_dta2 = 0;
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[54];
  const double d4F_dna_dgaa2_dta = (0.1e1 / 0.32e2)*_hc1[52];
  const double d4F_dna_dgaa_dta2 = 0;
  const double d4F_dna_dta3 = 0;
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[34];
  const double d4F_dgaa3_dta = (0.1e1 / 0.64e2)*_hc1[32];
  const double d4F_dgaa2_dta2 = 0;
  const double d4F_dgaa_dta3 = 0;
  const double d4F_dta4 = 0;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);
  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  double _hc2[70];
  xchan(p, na, gaa, 0, 0, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, 0, 0, _hc3);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dta = _hc2[1];
  const double dF_dtb = _hc3[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = _hc0[55];
  const double d2F_dnb2 = _hc1[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dta = _hc2[36];
  const double d2F_dnb_dtb = _hc3[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dta = _hc2[16];
  const double d2F_dgbb_dtb = _hc3[16];
  const double d2F_dta2 = 0;
  const double d2F_dtb2 = 0;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = _hc0[65];
  const double d3F_dnb3 = _hc1[65];
  const double d3F_dna2_dgaa = _hc0[61];
  const double d3F_dnb2_dgbb = _hc1[61];
  const double d3F_dna2_dta = _hc2[56];
  const double d3F_dnb2_dtb = _hc3[56];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dta = _hc2[46];
  const double d3F_dnb_dgbb_dtb = _hc3[46];
  const double d3F_dna_dta2 = 0;
  const double d3F_dnb_dtb2 = 0;
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dta = _hc2[26];
  const double d3F_dgbb2_dtb = _hc3[26];
  const double d3F_dgaa_dta2 = 0;
  const double d3F_dgbb_dtb2 = 0;
  const double d3F_dta3 = 0;
  const double d3F_dtb3 = 0;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = _hc0[69];
  const double d4F_dnb4 = _hc1[69];
  const double d4F_dna3_dgaa = _hc0[68];
  const double d4F_dnb3_dgbb = _hc1[68];
  const double d4F_dna3_dta = _hc2[66];
  const double d4F_dnb3_dtb = _hc3[66];
  const double d4F_dna2_dgaa2 = _hc0[64];
  const double d4F_dnb2_dgbb2 = _hc1[64];
  const double d4F_dna2_dgaa_dta = _hc2[62];
  const double d4F_dnb2_dgbb_dtb = _hc3[62];
  const double d4F_dna2_dta2 = 0;
  const double d4F_dnb2_dtb2 = 0;
  const double d4F_dna_dgaa3 = _hc0[54];
  const double d4F_dnb_dgbb3 = _hc1[54];
  const double d4F_dna_dgaa2_dta = _hc2[52];
  const double d4F_dnb_dgbb2_dtb = _hc3[52];
  const double d4F_dna_dgaa_dta2 = 0;
  const double d4F_dnb_dgbb_dtb2 = 0;
  const double d4F_dna_dta3 = 0;
  const double d4F_dnb_dtb3 = 0;
  const double d4F_dgaa4 = _hc0[34];
  const double d4F_dgbb4 = _hc1[34];
  const double d4F_dgaa3_dta = _hc2[32];
  const double d4F_dgbb3_dtb = _hc3[32];
  const double d4F_dgaa2_dta2 = 0;
  const double d4F_dgbb2_dtb2 = 0;
  const double d4F_dgaa_dta3 = 0;
  const double d4F_dgbb_dtb3 = 0;
  const double d4F_dta4 = 0;
  const double d4F_dtb4 = 0;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
#endif
#endif
}
#endif