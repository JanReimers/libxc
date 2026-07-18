/*
  Generated from python/mgga_exc/hyb_mgga_x_dldf.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_mgga_x_dldf
*/

#ifndef _HYB_MGGA_X_DLDF_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = _t1/M_CBRTPI;
  const double _t3 = -p->dens_threshold + n_s <= 0;
  const double _t5 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t6 = (M_PI * M_CBRTPI);
  const double _t7 = _t1/_t6;
  const double _t8 = _t5*_t7;
  const double _t9 = _t8*sigma_ss;
  const double _t10 = 0.014629699999999999*_t9 + 4.8827322999999998;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = 0.071432908729309991*_t11;
  const double _t13 = _t12*_t9 + 0.1e1;
  const double _t14 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t15 = _t14*tau_s;
  const double _t16 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t17 = (0.3e1 / 0.10e2)*_t16*_t6;
  const double _t18 = -_t15 + _t17;
  const double _t19 = _t15 + _t17;
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = 0.16375709999999999*_t20;
  const double _t22 = (0.1e1 / (_t19 * _t19));
  const double _t23 = (_t18 * _t18);
  const double _t24 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t25 = (_t18 * _t18 * _t18);
  const double _t26 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t27 = (_t18 * _t18 * _t18 * _t18);
  const double _t28 = -_t18*_t21 - 0.1880028*_t22*_t23 - 0.44906089999999999*_t24*_t25 - 0.0082359000000000009*_t26*_t27 + 0.1e1;
  const double _t29 = _t13*_t28;
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = _t18*_t22;
  const double _t32 = _t23*_t24;
  const double _t33 = _t25*_t26;
  const double _t34 = pow(_t19, -0.5e1);
  const double _t35 = _t27*_t34;
  const double _t36 = _t14*_t21 + 0.53976270000000004*_t14*_t31 + 1.7231882999999999*_t14*_t32 + 1.3801262999999999*_t14*_t33 + 0.032943600000000003*_t14*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t40 = _t18*_t24;
  const double _t41 = _t23*_t26;
  const double _t42 = _t25*_t34;
  const double _t43 = pow(_t19, -0.6e1);
  const double _t44 = _t27*_t43;
  const double _t45 = -0.70351980000000003*_t22*_t39 - 4.5259020000000003*_t39*_t40 - 9.3099437999999992*_t39*_t41 - 5.6522796*_t39*_t42 - 0.16471800000000003*_t39*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = pow(n_s, -0.5e1);
  const double _t48 = _t18*_t26;
  const double _t49 = _t23*_t34;
  const double _t50 = _t25*_t43;
  const double _t51 = pow(_t19, -0.7e1);
  const double _t52 = _t27*_t51;
  const double _t53 = 5.9329416000000004*_t24*_t47 + 32.197593599999998*_t47*_t48 + 54.196613999999997*_t47*_t49 + 28.920269999999999*_t47*_t50 + 0.98830800000000019*_t47*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t55 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t56 = _t18*_t34;
  const double _t57 = _t23*_t43;
  const double _t58 = _t25*_t51;
  const double _t59 = pow(_t19, -0.8e1);
  const double _t60 = _t27*_t59;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t61 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t62 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t63 = (0.1e1 / (_t10 * _t10));
  const double _t64 = _t16*_t62*_t63;
  const double _t65 = _t61*_t64;
  const double _t66 = _t12*_t8 - 0.0010450420248371863*_t65*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t71 = pow(n_s, -0.8e1);
  const double _t72 = 0.1e1/((M_PI * M_PI * M_PI * M_PI)*(_t10 * _t10 * _t10));
  const double _t73 = _t71*_t72;
  const double _t74 = -0.0020900840496743726*_t65 + 0.00018346381572912702*_t73*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t79 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t80 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t81 = _t1*_t79*_t80;
  const double _t82 = _t78*_t81;
  const double _t83 = 0.00055039144718738099*_t73 - 8.0520617549172286e-6*_t82*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t87 = pow(_t10, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t92 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t93 = _t11*_t7;
  const double _t94 = 0.19048775661149331*_t92*_t93;
  const double _t95 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t96 = (sigma_ss * sigma_ss);
  const double _t97 = 0.0027867787328991634*_t16*_t62*_t63*_t95*_t96 - _t94*sigma_ss;
  const double _t98 = 0.27292850000000002*_t20*_t5;
  const double _t99 = 0.89960450000000003*_t31*_t5;
  const double _t100 = 2.8719805000000003*_t32*_t5;
  const double _t101 = 2.3002104999999999*_t33*_t5;
  const double _t102 = 0.05490600000000001*_t35*_t5;
  const double _t103 = -_t100*tau_s - _t101*tau_s - _t102*tau_s - _t98*tau_s - _t99*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t105 = _t13*_t36;
  const double _t107 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t108 = -_t100 - _t101 - _t102 + 7.5431700000000008*_t107*_t18*_t24*tau_s + 1.172533*_t107*_t22*tau_s + 15.516573000000001*_t107*_t23*_t26*tau_s + 9.4204659999999993*_t107*_t25*_t34*tau_s + 0.27453000000000005*_t107*_t27*_t43*tau_s - _t98 - _t99;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t111 = pow(n_s, -0.6e1);
  const double _t112 = _t111*_t24;
  const double _t113 = _t111*_t48;
  const double _t114 = _t111*_t49;
  const double _t115 = _t111*_t50;
  const double _t116 = _t111*_t52;
  const double _t117 = 1.6471800000000003*tau_s;
  const double _t118 = 15.086340000000002*_t107*_t18*_t24 + 2.3450660000000001*_t107*_t22 + 31.033146000000002*_t107*_t23*_t26 + 18.840931999999999*_t107*_t25*_t34 + 0.5490600000000001*_t107*_t27*_t43 - 9.8882360000000009*_t112*tau_s - 53.662656000000005*_t113*tau_s - 90.327690000000004*_t114*tau_s - 48.200449999999996*_t115*tau_s - _t116*_t117;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t120 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t121 = _t28*_t66;
  const double _t122 = pow(n_s, -0.9e1);
  const double _t123 = _t122*_t72;
  const double _t124 = -0.00048923684194433867*_t123*_t96 + 0.0083603361986974902*_t16*_t62*_t63*_t95*sigma_ss - _t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t131 = -0.0024461842097216937*_t123*sigma_ss + 2.1472164679779274e-5*_t130*_t81*_t96 + 0.011147114931596654*_t64*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t134 = _t16*_t86*_t87;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t135 = 0.085686022222222213*_t29;
  const double _t137 = 0.010710752777777777*_t29;
  const double _t140 = _t28*_t97;
  const double _t142 = _t103*_t13;
  const double _t143 = (sigma_ss * sigma_ss * sigma_ss);
  const double _t144 = _t72/pow(n_s, 0.10e2);
  const double _t145 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t146 = 0.69845510757547546*_t145*_t93;
  const double _t147 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t148 = _t147*_t64;
  const double _t149 = 0.0013046315785182362*_t143*_t144 + _t146*sigma_ss - 0.025081008596092469*_t148*_t96;
  const double _t151 = _t103*_t97;
  const double _t152 = 0.72780933333333331*_t20*_t92;
  const double _t153 = (tau_s * tau_s);
  const double _t154 = _t22*_t61;
  const double _t155 = 2.3989453333333333*_t31*_t92;
  const double _t156 = _t40*_t61;
  const double _t157 = 7.6586146666666668*_t32*_t92;
  const double _t158 = 6.1338946666666665*_t33*_t92;
  const double _t159 = 0.14641600000000002*_t35*_t92;
  const double _t160 = _t41*_t61;
  const double _t161 = _t42*_t61;
  const double _t162 = _t44*_t61;
  const double _t163 = _t152*tau_s - 1.9542216666666667*_t153*_t154 - 12.571950000000001*_t153*_t156 - 25.860955000000001*_t153*_t160 - 15.700776666666666*_t153*_t161 - 0.45755000000000012*_t153*_t162 + _t155*tau_s + _t157*tau_s + _t158*tau_s + _t159*tau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t170 = pow(n_s, -0.7e1);
  const double _t171 = _t153*_t170;
  const double _t172 = -_t117*_t162 + _t152 + 16.480393333333335*_t153*_t170*_t24 - 7.0351979999999994*_t154*tau_s + _t155 - 45.259020000000007*_t156*tau_s + _t157 + _t158 + _t159 - 93.099437999999992*_t160*tau_s - 56.522796*_t161*tau_s + 89.437759999999997*_t171*_t48 + 150.54615000000001*_t171*_t49 + 80.334083333333339*_t171*_t50 + 2.7453000000000007*_t171*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t174 = _t13*_t45;
  const double _t175 = _t153/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t178 = _t81/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t179 = -5.7259105812744724e-5*_t143*_t178 + 0.0083170263130537565*_t144*_t96 + _t146 - 0.060380205879481869*_t148*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t182 = _t36*_t66;
  const double _t183 = _t28*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t187 = 0.19993405185185184*_t39;
  const double _t189 = 0.042843011111111107*_t92;
  const double _t195 = _t72/pow(n_s, 0.11e2);
  const double _t196 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t197 = 3.2594571686855525*_t196*_t93;
  const double _t198 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t199 = (sigma_ss * sigma_ss * sigma_ss * sigma_ss);
  const double _t200 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t201 = 0.00015269094883398591*_t1*_t198*_t199*_t79*_t80 - 0.024787999991846488*_t143*_t195 + 0.2111758995374699*_t16*_t200*_t62*_t63*_t96 - _t197*sigma_ss;
  const double _t204 = _t13*_t163;
  const double _t205 = _t163*_t97;
  const double _t206 = 2.6686342222222219*_t145*_t20;
  const double _t207 = (tau_s * tau_s * tau_s);
  const double _t208 = _t24*_t71;
  const double _t209 = 8.7961328888888879*_t145*_t31;
  const double _t210 = _t207*_t71;
  const double _t211 = 28.081587111111112*_t145*_t32;
  const double _t212 = 22.490947111111108*_t145*_t33;
  const double _t213 = 0.53685866666666671*_t145*_t35;
  const double _t214 = 100.57559999999999*_t153*_t18*_t24*_t95 + 15.633773333333334*_t153*_t22*_t95 + 206.88764*_t153*_t23*_t26*_t95 + 125.60621333333333*_t153*_t25*_t34*_t95 + 3.6604000000000005*_t153*_t27*_t43*_t95 - _t206*tau_s - 27.467322222222226*_t207*_t208 - _t209*tau_s - 149.06293333333335*_t210*_t48 - 250.91025000000002*_t210*_t49 - 133.89013888888888*_t210*_t50 - 4.5755000000000017*_t210*_t52 - _t211*tau_s - _t212*tau_s - _t213*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t219 = _t36*_t97;
  const double _t220 = _t108*_t13;
  const double _t221 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t222 = _t153*_t71;
  const double _t223 = _t124*_t28;
  const double _t224 = _t103*_t66;
  const double _t228 = _t149*_t28;
  const double _t234 = _t196*tau_s;
  const double _t235 = _t78*(tau_s * tau_s * tau_s * tau_s);
  const double _t236 = _t122*_t207;
  const double _t237 = _t147*_t153;
#endif
  double _hc0[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  const double _t4 = 0.38558709999999996*_hc0[0];
  const double _t30 = my_piecewise3(_t3, 0, _t29*_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = _t13*_t4;
  const double _t38 = my_piecewise3(_t3, 0, _t36*_t37);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = my_piecewise3(_t3, 0, _t37*_t45);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = my_piecewise3(_t3, 0, _t37*_t53);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t67 = _t4*_t66;
  const double _t68 = my_piecewise3(_t3, 0, _t28*_t67);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = my_piecewise3(_t3, 0, _t36*_t67);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = my_piecewise3(_t3, 0, _t45*_t67);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t75 = _t4*_t74;
  const double _t76 = my_piecewise3(_t3, 0, _t28*_t75);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t77 = my_piecewise3(_t3, 0, _t36*_t75);
  const double _t84 = _t4*_t83;
  const double _t85 = my_piecewise3(_t3, 0, _t28*_t84);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t88 = _t28*_t4;
  const double _t89 = _hc0[5]*_t2;
  const double _t90 = _t89/(n_s * POW_1_3(n_s));
  const double _t91 = 0.06426451666666666*_t90;
  const double _t104 = my_piecewise3(_t3, 0, _t103*_t37 - _t29*_t91 + _t88*_t97);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t106 = _t4*_t97;
  const double _t109 = my_piecewise3(_t3, 0, -_t105*_t91 + _t106*_t36 + _t108*_t37);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _t13*_t91;
  const double _t119 = my_piecewise3(_t3, 0, _t106*_t45 - _t110*_t45 + _t118*_t37);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t125 = my_piecewise3(_t3, 0, _t103*_t67 - _t121*_t91 + _t124*_t88);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t126 = _t66*_t91;
  const double _t127 = _t124*_t4;
  const double _t128 = my_piecewise3(_t3, 0, _t108*_t67 - _t126*_t36 + _t127*_t36);
  const double _t129 = _t74*_t91;
  const double _t132 = my_piecewise3(_t3, 0, _t103*_t75 - _t129*_t28 + _t131*_t88);
  const double _t133 = _t36*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t136 = _t89/(n_s * n_s * POW_1_3(n_s));
  const double _t138 = _hc0[9]*_t16/(M_CBRTPI * M_CBRTPI);
  const double _t139 = _t138*_t5;
  const double _t141 = 0.12852903333333332*_t90;
  const double _t150 = 0.77117419999999992*_hc0[0];
  const double _t164 = my_piecewise3(_t3, 0, _t135*_t136 + _t137*_t139 - _t140*_t141 - _t141*_t142 + _t149*_t88 + _t150*_t151 + _t163*_t37);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t165 = 0.085686022222222213*_t136;
  const double _t166 = 0.010710752777777777*_t139;
  const double _t167 = _t141*_t97;
  const double _t168 = _t13*_t141;
  const double _t169 = _t150*_t97;
  const double _t173 = my_piecewise3(_t3, 0, _t105*_t165 + _t105*_t166 - _t108*_t168 + _t108*_t169 + _t133*_t149 - _t167*_t36 + _t172*_t37);
  const double _t176 = _t124*_t141;
  const double _t177 = _t141*_t66;
  const double _t180 = _t124*_t150;
  const double _t181 = my_piecewise3(_t3, 0, -_t103*_t177 + _t103*_t180 + _t121*_t165 + _t121*_t166 + _t163*_t67 - _t176*_t28 + _t179*_t88);
  const double _t184 = _hc0[12]/M_PI;
  const double _t185 = _t184/(n_s * n_s * n_s * n_s);
  const double _t186 = _t29*_t89;
  const double _t188 = _t138*_t29;
  const double _t190 = 0.25705806666666664*_t136;
  const double _t191 = 0.03213225833333333*_t139;
  const double _t192 = 0.19279354999999998*_t90;
  const double _t193 = _t149*_t192;
  const double _t194 = 0.38558709999999996*_t90;
  const double _t202 = 1.1567612999999999*_hc0[0];
  const double _t203 = _t149*_t202;
  const double _t215 = my_piecewise3(_t3, 0, _t103*_t203 - _t137*_t185 + _t140*_t190 + _t140*_t191 + _t142*_t190 + _t142*_t191 - _t151*_t194 - _t186*_t187 - _t188*_t189 - _t192*_t204 - _t193*_t28 + _t201*_t88 + _t202*_t205 + _t214*_t37);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t216 = 0.010710752777777777*_t185;
  const double _t217 = _t187*_t89;
  const double _t218 = _t138*_t189;
  const double _t225 = 0.042843011111111107*_t185;
  const double _t226 = 0.79973620740740736*_t39*_t89;
  const double _t227 = 0.17137204444444443*_t138*_t92;
  const double _t229 = 0.51411613333333328*_t136;
  const double _t230 = 0.06426451666666666*_t139;
  const double _t231 = 0.25705806666666664*_t90;
  const double _t232 = 0.77117419999999992*_t90;
  const double _t233 = 1.5423483999999998*_hc0[0];
#endif

  const double f = my_piecewise3(_t3, 0, _t30*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t3, 0, _t38*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t3, 0, _t46*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t3, 0, _t54*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, _t37*(-49.996418399999996*_t26*_t55 - 237.18360239999998*_t55*_t56 - 357.74387999999999*_t55*_t57 - 177.474852*_t55*_t58 - 6.9181560000000015*_t55*_t60)));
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
  const double df_dsigma_ss = my_piecewise3(_t3, 0, _t68*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t3, 0, _t69*n_s);
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = my_piecewise3(_t3, 0, _t70*n_s);
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, _t53*_t67));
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
  const double d2f_dsigma_ss2 = my_piecewise3(_t3, 0, _t76*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t3, 0, _t77*n_s);
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, _t45*_t75));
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
  const double d3f_dsigma_ss3 = my_piecewise3(_t3, 0, _t85*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, _t36*_t84));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = 0;
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, _t88*(4.7119699142365028e-7*_t16*_t86*_t87*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 3.2208247019668914e-5*_t82)));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t3, 0, _t104*n_s + _t30);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t3, 0, _t109*n_s + _t38);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t3, 0, _t119*n_s + _t46);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t3, 0, _t54 + n_s*my_piecewise3(_t3, 0, _t106*_t53 - _t110*_t53 + _t37*(-29.664708000000005*_t112 - 160.98796800000002*_t113 - 270.98307*_t114 - 144.60135*_t115 - 4.9415400000000007*_t116 + 395.30600400000003*_t120*_t18*_t34*tau_s + 596.23980000000006*_t120*_t23*_t43*tau_s + 295.79142000000002*_t120*_t25*_t51*tau_s + 83.327364000000017*_t120*_t26*tau_s + 11.530260000000002*_t120*_t27*_t59*tau_s)));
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
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t3, 0, _t125*n_s + _t68);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t3, 0, _t128*n_s + _t69);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t3, 0, _t70 + n_s*my_piecewise3(_t3, 0, _t118*_t67 - _t126*_t45 + _t127*_t45));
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
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t3, 0, _t132*n_s + _t76);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t3, 0, _t77 + n_s*my_piecewise3(_t3, 0, _t108*_t75 - _t129*_t36 + _t131*_t133));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = 0;
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t3, 0, _t85 + n_s*my_piecewise3(_t3, 0, _t103*_t84 - _t28*_t83*_t91 + _t88*(0.00015030515275845494*_t1*_t130*_t79*_t80*sigma_ss - 0.0044031315774990479*_t123 - 1.2565253104630673e-6*_t134*_t96/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)))));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t3, 0, 0.2e1*_t104 + _t164*n_s);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t3, 0, 0.2e1*_t109 + _t173*n_s);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t3, 0, 0.2e1*_t119 + n_s*my_piecewise3(_t3, 0, -_t118*_t168 + _t118*_t169 + _t149*_t4*_t45 + _t165*_t174 + _t166*_t174 - _t167*_t45 + _t37*(-10.161952666666666*_t154 - 65.374140000000011*_t156 - 134.476966*_t160 - 81.64403866666666*_t161 - 2.3792600000000004*_t162 + 500.85145599999998*_t170*_t18*_t26*tau_s + 843.05844000000002*_t170*_t23*_t34*tau_s + 92.290202666666673*_t170*_t24*tau_s + 449.8708666666667*_t170*_t25*_t43*tau_s + 15.373680000000004*_t170*_t27*_t51*tau_s - 138.87894*_t175*_t26 - 658.84334000000001*_t175*_t56 - 993.73300000000006*_t175*_t57 - 492.98570000000001*_t175*_t58 - 19.217100000000006*_t175*_t60)));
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
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t3, 0, 0.2e1*_t125 + _t181*n_s);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t3, 0, 0.2e1*_t128 + n_s*my_piecewise3(_t3, 0, -_t108*_t177 + _t108*_t180 + _t133*_t179 + _t165*_t182 + _t166*_t182 + _t172*_t67 - _t176*_t36));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = 0;
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t3, 0, 0.2e1*_t132 + n_s*my_piecewise3(_t3, 0, _t103*_t131*_t150 - _t103*_t141*_t74 - _t131*_t141*_t28 + _t163*_t75 + _t165*_t183 + _t166*_t183 + _t88*(3.3507341612348459e-6*_t134*_t143/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + 0.02723418420156818*_t144*sigma_ss - 0.070598394566778799*_t148 - 0.0005368041169944818*_t178*_t96)));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t3, 0, 0.3e1*_t164 + _t215*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t3, 0, 0.3e1*_t173 + n_s*my_piecewise3(_t3, 0, -_t105*_t216 - _t105*_t217 - _t105*_t218 - _t108*_t194*_t97 + _t108*_t203 - _t13*_t172*_t192 + _t133*_t201 + _t172*_t202*_t97 + _t190*_t219 + _t190*_t220 + _t191*_t219 + _t191*_t220 - _t193*_t36 + _t37*(-214.24511333333334*_t153*_t208 + 1098.0722333333333*_t18*_t207*_t221*_t34 + 274.90663999999998*_t18*_t24*_t95*tau_s - _t206 + 1656.2216666666666*_t207*_t221*_t23*_t43 + 821.64283333333333*_t207*_t221*_t25*_t51 + 231.46490000000003*_t207*_t221*_t26 + 32.028500000000008*_t207*_t221*_t27*_t59 - _t209 - _t211 - _t212 - _t213 + 42.732313777777776*_t22*_t95*tau_s - 1162.6908800000001*_t222*_t48 - 1957.0999500000003*_t222*_t49 - 1044.3430833333334*_t222*_t50 - 35.688900000000004*_t222*_t52 + 565.49288266666667*_t23*_t26*_t95*tau_s + 343.32364977777775*_t25*_t34*_t95*tau_s + 10.005093333333335*_t27*_t43*_t95*tau_s)));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = 0;
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t3, 0, 0.3e1*_t181 + n_s*my_piecewise3(_t3, 0, -_t103*_t124*_t194 + _t103*_t179*_t202 - _t121*_t216 - _t121*_t217 - _t121*_t218 + _t124*_t163*_t202 - _t163*_t192*_t66 - _t179*_t192*_t28 + _t190*_t223 + _t190*_t224 + _t191*_t223 + _t191*_t224 + _t214*_t67 + _t88*(0.0016986868057780934*_t1*_t143*_t198*_t79*_t80 - 8.9352910966262535e-6*_t134*_t199/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + 0.47003667961565881*_t16*_t200*_t62*_t63*sigma_ss - 0.11143728066509935*_t195*_t96 - _t197)));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t3, 0, 0.4e1*_t215 + n_s*my_piecewise3(_t3, 0, 2.3135225999999998*_hc0[0]*_t149*_t163 + 0.0017851254629629627*_hc0[14]*_t29*_t61*_t7 - _t103*_t149*_t232 + _t103*_t201*_t233 + 0.66644683950617278*_t107*_t186 - _t13*_t214*_t231 + _t135*_t184*_t47 + 1.0282322666666666*_t136*_t151 + 0.12852903333333332*_t139*_t151 - _t140*_t225 - _t140*_t226 - _t140*_t227 - _t142*_t225 - _t142*_t226 - _t142*_t227 + 0.19041338271604935*_t145*_t188 - _t201*_t231*_t28 + _t204*_t229 + _t204*_t230 - _t205*_t232 + _t214*_t233*_t97 + _t228*_t229 + _t228*_t230 + _t37*(12.453626370370369*_t20*_t234 - 118.12184296296296*_t22*_t237 + 41.048620148148146*_t234*_t31 + 131.04740651851853*_t234*_t32 + 104.95775318518518*_t234*_t33 + 2.5053404444444447*_t234*_t35 - 385.77483333333339*_t235*_t26 - 1830.120388888889*_t235*_t56 - 2760.3694444444445*_t235*_t57 - 1369.4047222222223*_t235*_t58 - 53.380833333333349*_t235*_t60 + 439.47715555555556*_t236*_t24 + 2385.0069333333336*_t236*_t48 + 4014.5640000000003*_t236*_t49 + 2142.2422222222222*_t236*_t50 + 73.208000000000027*_t236*_t52 - 759.90453333333335*_t237*_t40 - 1563.1510577777776*_t237*_t41 - 949.02472296296287*_t237*_t42 - 27.656355555555557*_t237*_t44) + _t88*(2.3827442924336677e-5*_t134*pow(sigma_ss, 0.5e1)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + 0.37153008174913771*_t143*_t72/pow(n_s, 0.12e2) - 0.0049879043285768736*_t199*_t81/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) + 18.470257289218132*_t55*_t93*sigma_ss - 1.8869588442541667*_t64*_t96/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)))));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _HYB_MGGA_X_DLDF_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "hyb_mgga_x_dldf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "hyb_mgga_x_dldf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "hyb_mgga_x_dldf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "hyb_mgga_x_dldf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "hyb_mgga_x_dldf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "hyb_mgga_x_dldf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "hyb_mgga_x_dldf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "hyb_mgga_x_dldf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "hyb_mgga_x_dldf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "hyb_mgga_x_dldf.c"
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

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);
  const double zk = 0.2e1*_hc0[0]/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dta = _hc0[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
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
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc0[56];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc0[46];
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc0[26];
  const double d3F_dgaa_dta2 = (0.1e1 / 0.8e1)*_hc0[17];
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];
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
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc0[66];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[64];
  const double d4F_dna2_dgaa_dta = (0.1e1 / 0.16e2)*_hc0[62];
  const double d4F_dna2_dta2 = (0.1e1 / 0.8e1)*_hc0[57];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[54];
  const double d4F_dna_dgaa2_dta = (0.1e1 / 0.32e2)*_hc0[52];
  const double d4F_dna_dgaa_dta2 = (0.1e1 / 0.16e2)*_hc0[47];
  const double d4F_dna_dta3 = (0.1e1 / 0.8e1)*_hc0[38];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[34];
  const double d4F_dgaa3_dta = (0.1e1 / 0.64e2)*_hc0[32];
  const double d4F_dgaa2_dta2 = (0.1e1 / 0.32e2)*_hc0[27];
  const double d4F_dgaa_dta3 = (0.1e1 / 0.16e2)*_hc0[18];
  const double d4F_dta4 = (0.1e1 / 0.8e1)*_hc0[4];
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
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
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
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];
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
  const double d3F_dna2_dta = _hc0[56];
  const double d3F_dnb2_dtb = _hc1[56];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dta = _hc0[46];
  const double d3F_dnb_dgbb_dtb = _hc1[46];
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dta = _hc0[26];
  const double d3F_dgbb2_dtb = _hc1[26];
  const double d3F_dgaa_dta2 = _hc0[17];
  const double d3F_dgbb_dtb2 = _hc1[17];
  const double d3F_dta3 = _hc0[3];
  const double d3F_dtb3 = _hc1[3];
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
  const double d4F_dna3_dta = _hc0[66];
  const double d4F_dnb3_dtb = _hc1[66];
  const double d4F_dna2_dgaa2 = _hc0[64];
  const double d4F_dnb2_dgbb2 = _hc1[64];
  const double d4F_dna2_dgaa_dta = _hc0[62];
  const double d4F_dnb2_dgbb_dtb = _hc1[62];
  const double d4F_dna2_dta2 = _hc0[57];
  const double d4F_dnb2_dtb2 = _hc1[57];
  const double d4F_dna_dgaa3 = _hc0[54];
  const double d4F_dnb_dgbb3 = _hc1[54];
  const double d4F_dna_dgaa2_dta = _hc0[52];
  const double d4F_dnb_dgbb2_dtb = _hc1[52];
  const double d4F_dna_dgaa_dta2 = _hc0[47];
  const double d4F_dnb_dgbb_dtb2 = _hc1[47];
  const double d4F_dna_dta3 = _hc0[38];
  const double d4F_dnb_dtb3 = _hc1[38];
  const double d4F_dgaa4 = _hc0[34];
  const double d4F_dgbb4 = _hc1[34];
  const double d4F_dgaa3_dta = _hc0[32];
  const double d4F_dgbb3_dtb = _hc1[32];
  const double d4F_dgaa2_dta2 = _hc0[27];
  const double d4F_dgbb2_dtb2 = _hc1[27];
  const double d4F_dgaa_dta3 = _hc0[18];
  const double d4F_dgbb_dtb3 = _hc1[18];
  const double d4F_dta4 = _hc0[4];
  const double d4F_dtb4 = _hc1[4];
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